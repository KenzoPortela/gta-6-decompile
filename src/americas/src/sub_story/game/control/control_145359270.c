#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145359270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1401e54c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/task/ai_1403d6380.h"
#include "americas/src/sub_story/game/peds/peds_141fa8c10.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_145359270(void *a1, uint32_t a2)
{
    struct s_145359270_33 *v1;
    uint8_t v2, v12, v15;
    void *v3, *v13;
    uint32_t v4, v5, v6, v7, v11, v14;
    uint64_t v8, v9, v10, v16, v19, v20;
    uint128_t v17, v18;

    v1 = (struct s_145359270_33 *)sub_144e8f430(a1 + 16, *(uint32_u *)&g_14999e7ac);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        if (a2 == 0) {
            v3 = NULL;
        } else {
            v4 = *(uint32_u *)&g_14999e788;
            if (v4 == 0) {
                v3 = NULL;
            } else {
                v5 = v4 - 1;
                v6 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
                v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
                v9 = ((v7 >> 16) ^ v7) & v5;
                v8 = *(uint64_u *)&g_14999e790;
                v10 = v9 * 48;
                v3 = (void *)(v8 + v10);
                v11 = *(uint32_u *)v3;
                v12 = v11 != 0;
                if (__builtin_expect(!!(v11 != 0 && v11 != a2), 1)) {
                    v13 = (void *)(v8 + 48);
                    do {
                        v9 = ((uint32_t)((v9 * 48 + (uint64_t)v13 - v8) >> 4) * 0xaaaaaaab) & v5;
                        v3 = (void *)(v8 + v9 * 48);
                        v14 = *(uint32_u *)v3;
                        v15 = v14 != 0;
                        v12 = v15;
                    } while ((v15 & (v14 != a2)) != 0);
                }
                if (v12 == 0) {
                    v3 = NULL;
                }
            }
        }
        v16 = v3 != NULL ? (uint64_t)v3 + 16 : (uint64_t)&g_14aad4060;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v17 = *(uint128_u *)v16;
            v18 = *(uint128_t *)((void *)v1 + 16);
            v19 = v1->f0x20_64;
            v20 = *(uint64_u *)(v16 + 16);
            v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v1->f0x8_8 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v1);
            }
        } else {
            v17 = *(uint128_u *)v16;
            v18 = *(uint128_t *)((void *)v1 + 16);
            v20 = *(uint64_u *)(v16 + 16);
            v19 = v1->f0x20_64;
        }
        v2 = (((uint128_t)(v20 & v19) ^ (uint128_t)*(uint64_u *)&g_14aad4070) | ((v17 & v18) ^ *(uint128_u *)&g_14aad4060)) != 0;
    }
    return v2;
}
