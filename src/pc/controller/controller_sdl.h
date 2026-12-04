#ifndef CONTROLLER_SDL_H
#define CONTROLLER_SDL_H

#include "controller_api.h"

#define VK_BASE_SDL_GAMEPAD 0x1000

extern struct ControllerAPI controller_sdl;

// Gamepi: put the "quit game?" question on screen; the player's answer decides.
void gamepi_ask_quit(void);

#endif
