#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143606340.h"
#include "americas/src/sub_story/game/physics/physics_141c6e770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14367b720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464856a0 *class_1464856a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}
