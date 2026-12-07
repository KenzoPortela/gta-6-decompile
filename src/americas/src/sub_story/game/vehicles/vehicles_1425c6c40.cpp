#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146202400 *class_146202400::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
