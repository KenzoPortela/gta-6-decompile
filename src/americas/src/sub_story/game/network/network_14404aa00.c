#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14404aa00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14404aa00(struct s_14404aa00_0 *a1, struct s_14404aa00_1 *a2)
{
    uint32_t v1, v3, v4, v7;
    struct s_14404aa00_33 *v2;
    void *v5;
    struct s_14404aa00_34 *v6;
    struct s_1412191d0_1 *v8;
    struct s_14404aa00_39 *v9;
    struct s_14404aa00_40 *v10;
    uint8_t local_14[12];

    a1->f0x13_8 = 0;
    v1 = a1->f0xc_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_14404aa00_34 *)sub_144fbbe70(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    if (a2 == NULL) {
        v7 = 0;
    } else {
        v7 = a2->f0x10_32;
    }
    v6->f0xb8_32 = v7;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v8 = (struct s_1412191d0_1 *)v6->f0x40_64;
            *(uint32_u *)local_14 = 0x180000;
            *(uint32_u *)&local_14[4] = 0x80000;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v8 = (struct s_1412191d0_1 *)v6->f0x40_64;
                *(uint32_u *)local_14 = 0x180000;
                *(uint32_u *)&local_14[4] = 0x80000;
            } else {
                sub_1455db994();
                v8 = (struct s_1412191d0_1 *)v6->f0x40_64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    *(uint32_u *)local_14 = 0x180000;
                    if (v9->f0x8_8 != 0) {
                        *(uint32_u *)&local_14[4] = 0x80000;
                        goto L_b11;
                    }
                    sub_1455db994();
                    v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    *(uint32_u *)&local_14[4] = 0x80000;
                    if (v10->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint64_u *)local_14 = 0x8000000180000;
                }
            }
        }
    } else {
        v8 = (struct s_1412191d0_1 *)v6->f0x40_64;
        *(uint32_u *)local_14 = 0x180000;
        *(uint32_u *)&local_14[4] = 0x80000;
    }
L_b11:
    *(uint32_u *)&local_14[8] = 0;
    sub_141360120(v8, 10, local_14, 0);
    return;
}
