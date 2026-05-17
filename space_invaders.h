#ifndef __SPACE_INVADERS
#define __SPACE_INVADERS

#include "display.h"
#include "controller.h"
#include "menu.h"

class SpaceInvaders {
  public:
  Display& disp;
  Controller *controllers;
  int controller_count;

  SpaceInvaders(Display& disp, Controller *controllers, int controller_count):
    disp(disp), controllers(controllers), controller_count(controller_count) {}

  static MenuOption menuOption();
  static void setPalette(Display& disp);
  static bool run(Display& disp, Controller *controllers, uint8_t controller_count);

  bool play();

  private:
  int8_t player_x;
  bool prev_fire;
  bool handle_input(bool &fire);
};

#endif
