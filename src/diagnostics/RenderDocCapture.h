#pragma once

#include <filesystem>

namespace csah::diagnostics
{
    // renderDocCapture is CSAH.toml's [Diagnostics] RenderDocCapture.
    void initializeDeveloperCapture(bool renderDocCapture) noexcept;
    // Mods Config's Capture Lighting Data, on the game's main thread: asks the settings worker
    // for one capture. False when the backend did not load at startup.
    [[nodiscard]] bool requestDeveloperCapture() noexcept;
    // Existing settings-worker service; consumes only explicit Mods Config requests.
    // settingsPath (CSAH.toml) is saved beside each capture.
    void serviceDeveloperCapture(const wchar_t* settingsPath) noexcept;
    // Opt-in startup only, before installing the game's D3D creation hook.
    // Loads the installed capture backend; never queues a capture itself.
    [[nodiscard]] bool initializeRenderDocCapture(const wchar_t* modulePath) noexcept;
    [[nodiscard]] bool isRenderDocCreationHook(const void* address) noexcept;
    // Settings-worker entry point. Validates/prepares an explicit output
    // directory and queues at most one request; it performs no D3D work.
    [[nodiscard]] bool requestRenderDocCapture(const wchar_t* directory,
        const wchar_t* settingsPath = nullptr) noexcept;

    // Existing renderer pre-frame boundary; consumes a manual request once.
    // Connects to the startup-enabled or externally attached capture backend.
    void processRenderDocCapture() noexcept;
}
