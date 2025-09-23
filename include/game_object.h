#ifndef GAME_OBJECT_H_

#define GAME_OBJECT_H_

#include "SDL3/SDL.h"

class GameObject {
 public:
  GameObject();
  ~GameObject();

  //Getter and setter for position
  SDL_Point getPosition() const {
    return position_;
  }
 private:
  SDL_Point position_;
};

#endif  // !GAME_OBJECT_H_