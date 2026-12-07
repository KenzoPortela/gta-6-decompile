#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14579e240.h"
#include "americas/src/sub_story/game/scene/scene_140070920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a8f90.h"

struct class_146646620 *class_146646620::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
