#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14599a7d0.h"
#include "americas/src/sub_story/game/network/network_14085e800.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146203910 *class_146203910::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b5ac0 *)((struct class_1465b5ac0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
