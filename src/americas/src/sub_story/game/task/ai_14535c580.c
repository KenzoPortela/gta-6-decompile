#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14535c580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/stats/stats_140467ab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14535c580(struct s_14535c580_0 *a1, struct s_14535c580_1 *a2, uint64_t a3)
{
    uint32_t v1, v2;
    int16_t v3, v4, v5, v6, v7, v8, v9;
    uint32_t local_1c;

    a1->f0x0_64 = 0xbf80000000000000;
    a1->f0x8_32 = 0xbf800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xc_8 = 0;
    }
    a1->f0xd_8 = 0;
    local_1c = 0;
    if ((uint32_t)a3 != -1) {
        sub_14535c7f0(a1, &local_1c, sub_140260900(1, 24, a3));
        v1 = local_1c;
        if (v1 != 0) {
            v2 = v1;
            goto L_b13;
        }
    }
    v3 = a2->f0x34c_16;
    if (v3 != -1) {
        sub_14535c7f0(a1, &local_1c, sub_140260900(0, 24, (uint32_t)v3));
    }
    v4 = a2->f0x374_16;
    if (v4 != -1) {
        sub_14535c7f0(a1, &local_1c, sub_140260900(0, 24, (uint32_t)v4));
    }
    v5 = a2->f0x39c_16;
    if (v5 != -1) {
        sub_14535c7f0(a1, &local_1c, sub_140260900(0, 24, (uint32_t)v5));
    }
    v6 = a2->f0x3c4_16;
    if (v6 != -1) {
        sub_14535c7f0(a1, &local_1c, sub_140260900(0, 24, (uint32_t)v6));
    }
    v7 = a2->f0x3ec_16;
    if (v7 != -1) {
        sub_14535c7f0(a1, &local_1c, sub_140260900(0, 24, (uint32_t)v7));
    }
    v8 = a2->f0x414_16;
    if (v8 != -1) {
        sub_14535c7f0(a1, &local_1c, sub_140260900(0, 24, (uint32_t)v8));
    }
    v9 = a2->f0x43c_16;
    if (v9 != -1) {
        sub_14535c7f0(a1, &local_1c, sub_140260900(0, 24, (uint32_t)v9));
    }
    v2 = local_1c;
L_b13:
    if (v2 > 1) {
        a1->f0x0_f32 = a1->f0x0_f32 / (float)(int64_t)(uint64_t)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994(); return;
        }
    }
    return;
}

void sub_14535c7f0(struct s_14535c7f0_0 *a1, void *a2, struct s_14535c7f0_2 *a3)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v5;
    struct s_14535c7f0_33 *v4;
    uint16_t v7;

    if (a3 == NULL) {
        return;
    }
    v1 = a3->f0x180_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = *(ptr_u *)((void *)a3 + (v2 << 3));
        if (v4 != NULL) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v5 = v4->f0xe8_64;
                v6 = v4->f0xf0_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v5 = v4->f0xe8_64;
                v6 = v4->f0xf0_32;
            }
            if (*(uint32_u *)a2 == 0) {
                v7 = v4->f0xf4_16;
                a1->f0x0_64 = v5;
                a1->f0x8_32 = v6;
                a1->f0xc_16 = v7;
            } else {
                a1->f0x0_f32 = as_f32((uint32_t)v5) + a1->f0x0_f32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
            v3 = a3->f0x180_32;
        }
        v2 = v2 + 1;
        if (v2 >= v3) break;
    }
    return;
}
