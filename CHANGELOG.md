# Changelog

## 0.1.0

The first release since 0.0.6 Alpha. CSAH VR is still experimental: several of the features below
are off by default, and their results vary by scene. The README says which ones are unconfirmed.

### Added

- **A settings page in Mods Config FO4 VR.** Every setting is on CSAH's page there, grouped as
  Features, Linear, Optics, Tuning and Engine. A change shows in the game as you make it, before
  you save. Its Developer page has the lighting capture button.
- **Settings move to `CSAH.toml`.** The first start carries every value you changed in `CSAH.ini`,
  or in the older `FO4VRCommunityShaders.ini`, into the new file and deletes the INI.
- **Screen-space GI.** Ambient occlusion and indirect light in both eyes, with direction, sample,
  adaptive sampling and cull distance options. While it is on, it replaces the game's own ambient
  occlusion. Off by default.
- **Water effects.** Parallax, caustics under water, screen-space reflections and reflections of
  the captured scene. Off by default.
- **Terrain shadows.** Hills and mountains shade the land behind them, from a height map of each
  worldspace. Off by default.
- **Terrain variation.** Breaks up the repeating pattern of terrain textures. Off by default.
- **LOD blending.** Separate colour controls for distant terrain and distant objects.
- **Height fog** with weather shading, in both eyes, as an option of Volumetric lighting. Off by
  default; Volumetric lighting itself is still not confirmed to work.
- **Inverse-square lighting.** Local lights fall off as real lights do. Off by default.
- **Colour grading.** Colour tables and controls in the output pass. Each subfolder of
  `Data\F4SE\Plugins\CSAH\ColorGrading` is one look, found at game start and switched live.
- **Skylighting** gathers soft sunlight visibility in world space and shares it with reflections.
- **Contact shadows** treat direct light and light passing through thin surfaces separately.
- **DLAA** gains a texture sharpness bias for the reconstructed frame.

### Changed

- **Wrapped grass lighting, hair specular and subsurface scattering are removed.** They never
  worked.
- Dynamic cubemaps keep their history across both eyes and keep each material's own look.
- Water reflections of the captured scene are their own option, separate from the other water
  effects.

### Fixed

- DLAA and DLSS: the picture no longer smears after the camera changes, jitter matches each eye's
  projection, late draws get full-resolution depth, and DLAA and Bloom stay out of weapon scopes.
- RenderDoc is no longer loaded unless you ask for it.
- Physical materials: metal reflections no longer depend on diffuse light, old cubemap strength
  is kept, and authored roughness and metalness textures load reliably.
- Linear Lighting no longer converts colour that was already linear a second time.
- Skylighting captures what is above you with the right orientation and position.
- Shadows: distance limits match in two-cascade rendering, and Tiled Deferred Lighting switches the
  game's path off as well as on.
- Water reflections pop less and cost less.
- Lower cost while features are idle, and for glare, cloud capture and the GI filter.
- Works with Inventory 3D Fix's material restore.
- Several crashes where a material had no colour or a cleared property.

### Requirements

- Fallout 4 VR 1.2.72.0 and F4SEVR 0.6.21. An NVIDIA RTX GPU for DLAA and DLSS.
- Mods Config FO4 VR is recommended, for the in-game settings. Without it, edit `CSAH.toml`.
