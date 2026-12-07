#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cb7500.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/stats/stats_14262dd60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146203ac0 *class_146203ac0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b5ac0 *)((struct class_1465b5ac0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
