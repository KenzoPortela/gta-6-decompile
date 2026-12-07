#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1401e54c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1401e54c0(void *a1, struct s_1401e54c0_1 *a2)
{
    uint128_t v1, v2, v5, v7, v9, v10;
    uint64_t v3, v4, v6, v8, v11, v12;

    *(uint32_u *)a1 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(uint128_t *)&g_149a9dcf0;
        v2 = *(uint128_t *)&g_149a9dd10;
        v3 = *(uint64_u *)&g_149a9dd00;
        v4 = *(uint64_u *)&g_149a9dd20;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v5 = v2 | v1;
            v6 = v4 | v3;
            v7 = *(uint128_t *)a2;
            v8 = a2->f0x10_64;
        } else {
            sub_1455db994();
            v6 = v4 | v3;
            v5 = v2 | v1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v7 = *(uint128_t *)a2;
                v8 = a2->f0x10_64;
            } else {
                sub_1455db994();
                v7 = *(uint128_t *)a2;
                v8 = a2->f0x10_64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        }
    } else {
        v9 = *(uint128_t *)&g_149a9dd10;
        v10 = *(uint128_t *)&g_149a9dcf0;
        v11 = *(uint64_u *)&g_149a9dd20;
        v12 = *(uint64_u *)&g_149a9dd00;
        v5 = v9 | v10;
        v6 = v11 | v12;
        v7 = *(uint128_t *)a2;
        v8 = a2->f0x10_64;
    }
    if ((((uint128_t)(v6 & v8) ^ (uint128_t)*(uint64_u *)&g_14aad4070) | ((v7 & v5) ^ *(uint128_u *)&g_14aad4060)) != 0) {
        *(uint8_t *)a1 = *(uint8_t *)a1 | 8;
    }
    return;
}
