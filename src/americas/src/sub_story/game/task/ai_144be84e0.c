#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be84e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144be84e0(struct s_144be84e0_0 *a1, uint32_t a2)
{
    struct s_144be84e0_33 *v1;
    uint64_t v2, v3;
    uint8_t local_48[32];
    uint128_t local_28;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144be84e0_33 *)sub_144f013e0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_28 = 0;
    }
    v2 = (uint64_t)local_48 + ((uint64_t)(a2 >> 5) << 2) + 32;
    *(uint32_u *)v2 = *(uint32_u *)v2 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    v3 = sub_144fdf380(*(uint32_u *)(v1->f0x58_64 + 156), &local_28);
    return v3;
}
