#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140139620.h"
#include "americas/src/sub_story/game/physics/physics_14211d390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146681da0 *class_146681da0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
