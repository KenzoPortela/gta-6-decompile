#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14353ab10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_140688910.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14353ab10(struct s_14353ab10_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14353ab10_33 *v2;
    void *v5;
    struct s_14353ab10_34 *v6;
    struct s_1412191d0_1 *v7;
    struct s_14353ab10_39 *v8;
    struct s_14353ab10_40 *v9;
    uint8_t v10;
    uint8_t local_34[12];
    uint128_t local_28;

    v1 = a1->f0x0_32;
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
    v6 = (struct s_14353ab10_34 *)sub_144fbbe70(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v7 = (struct s_1412191d0_1 *)v6->f0x40_64;
            *(uint32_u *)local_34 = 1;
            *(uint32_u *)&local_34[4] = 0;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v7 = (struct s_1412191d0_1 *)v6->f0x40_64;
                *(uint32_u *)local_34 = 1;
                *(uint32_u *)&local_34[4] = 0;
            } else {
                sub_1455db994();
                v7 = (struct s_1412191d0_1 *)v6->f0x40_64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    *(uint32_u *)local_34 = 1;
                    if (v8->f0x8_8 != 0) {
                        *(uint32_u *)&local_34[4] = 0;
                        goto L_b8;
                    }
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    *(uint32_u *)&local_34[4] = 0;
                    if (v9->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint64_u *)local_34 = 1;
                }
            }
        }
    } else {
        v7 = (struct s_1412191d0_1 *)v6->f0x40_64;
        *(uint32_u *)local_34 = 1;
        *(uint32_u *)&local_34[4] = 0;
    }
L_b8:
    *(uint32_u *)&local_34[8] = 0;
    sub_141360120(v7, 9, local_34, 0);
    if (a1->f0x4_8 == 1) {
        v10 = (a1->f0x5_8 ^ 1) << 1;
        local_28 = *(uint128_t *)((void *)a1 + 16);
        sub_140688910(v6, 1.0f, 0, &local_28, v10);
    }
    return;
}
