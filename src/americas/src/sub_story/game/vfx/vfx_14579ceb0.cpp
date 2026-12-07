#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14579ceb0.h"
#include "americas/src/sub_story/game/peds/peds_1436530c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_1465c5c40 *class_1465c5c40::deleting_dtor(uint32_t a2)
{
    ((struct class_14647db40 *)((struct class_14647db40 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
