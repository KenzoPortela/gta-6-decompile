#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144dd12e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1401e54c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/task/ai_1403d6380.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_144dd12e0(void *a1, struct s_144dd12e0_1 *a2)
{
    struct s_144dd12e0_33 *v1;
    uint128_t v2, v3;
    uint64_t v4, v5;
    uint8_t v6;

    v1 = (struct s_144dd12e0_33 *)sub_144e8f430(a1 + 16, *(uint32_u *)&g_14999e7ac);
    if (v1 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(uint128_t *)a2;
            v3 = *(uint128_t *)((void *)v1 + 16);
            v4 = v1->f0x20_64;
            v5 = a2->f0x10_64;
            v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v1->f0x8_8 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v1);
            }
        } else {
            v2 = *(uint128_t *)a2;
            v3 = *(uint128_t *)((void *)v1 + 16);
            v5 = a2->f0x10_64;
            v4 = v1->f0x20_64;
        }
        v6 = (((uint128_t)(v5 & v4) ^ (uint128_t)*(uint64_u *)&g_14aad4070) | ((v2 & v3) ^ *(uint128_u *)&g_14aad4060)) != 0;
    } else {
        v6 = 0;
    }
    return v6;
}
