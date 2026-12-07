#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f92be0.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146203b30 *class_146203b30::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b5ac0 *)((struct class_1465b5ac0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
