#ifndef GFX_OPENGL_H
#define GFX_OPENGL_H

#include "gfx_rendering_api.h"

extern struct GfxRenderingAPI gfx_opengl_api;

// Gamepi: draws a black screen with a progress bar; the caller swaps buffers.
void gfx_opengl_draw_loading(float fraction, uint32_t width, uint32_t height);

#endif
