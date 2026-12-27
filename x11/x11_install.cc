// SPDX-License-Identifier: AGPL-3.0-or-later
// Installs the X11 surface as the renderer's fallback in every program that links manito_x11.
#include "manito/render/surface.hh"
#include "x11_surface.hh"

namespace {
[[maybe_unused]] const bool installed = [] {
  manito::render::fallback_surface() = [](uint32_t w, uint32_t h) -> std::unique_ptr<SurfaceProvider> {
    if (!manito::render::x11_available()) return nullptr;
    return std::make_unique<manito::render::X11Surface>(w, h);
  };
  return true;
}();
}  // namespace
