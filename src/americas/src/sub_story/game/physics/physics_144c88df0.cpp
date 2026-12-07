#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c88df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1406e1b50.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0af0.h"
#include "americas/src/sub_story/game/physics/physics_144c88d30.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/scene/scene_14530f020.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1467003b0::vf40()
{
    struct s_144c88df0_33 *v1, *v2;
    uint64_t v3;
    uint64_t local_20;

    v1 = (struct s_144c88df0_33 *)this->f0x8_64;
    if (v1->f0x38_64 == 0 && v1->f0x40_64 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144c88df0_33 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 != NULL) {
        sub_14530f020(&local_20, ((struct s_1400016d0_33 *)(v1)));
        v2 = (struct s_144c88df0_33 *)this->f0x8_64;
        v3 = local_20 | v2->f0x38_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = (struct s_144c88df0_33 *)sub_141ff0af0(((struct s_1400016d0_33 *)(v1)), ~v2->f0x40_64 & v3 & 0x1fffffffffffffff);
    }
    return (uint64_t)v1;
}
