#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c12fd0.h"
#include "americas/src/sub_story/game/physics/physics_1412389b0.h"

int8_t class_14633f2b0::vf7()
{
    uint8_t v1;

    v1 = (this->f0x8_64 != 0) << 2;
    this->f0x22_8 = (this->f0x22_8 & 0xfb) | v1;
    return v1;
}
