#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1444066b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1430bd5c0.h"
#include "americas/src/sub_story/game/system/system_144406620.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_146612d70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444066b0_33 *v1;
    uint64_t v2;
    uint8_t local_c[4];

    v1 = (struct s_1444066b0_33 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)local_c = 0;
    }
    v2 = sub_1430bd5c0(v1->f0x9c_32, local_c);
    if ((uint8_t)v2 != 0 && (*(uint8_t *)local_c & 2) != 0) {
        return 1;
    }
    return 0;
}
