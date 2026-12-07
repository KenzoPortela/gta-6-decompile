#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1451d26c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140314400.h"
#include "americas/src/sub_story/game/streaming/streaming_140314430.h"
#include "americas/src/sub_story/game/streaming/streaming_140314510.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/vfx/vfx_140410be0.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/system/system_140b033a0.h"
#include "americas/src/sub_story/game/task/ai_141522d20.h"
#include "americas/src/sub_story/game/task/ai_141edf030.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1451d26c0(void)
{
    uint32_t v1, v2, v4;
    struct s_1451d26c0_32 *v3, *v5;
    struct s_1451d26c0_33 *v6;
    struct s_1451d26c0_36 *v7;
    struct s_1451d26c0_38 *v8;
    struct s_1451d26c0_34 *v9;
    struct s_1451d26c0_35 *v10;

    *(uint32_u *)&g_149e254c8 = 0;
    v1 = *(uint32_u *)&g_149e250e8;
    v2 = v1 < 10 ? v1 : 10;
    if (v1 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_149e250d8;
    if (v3 == NULL) {
        return;
    }
    v4 = 1;
    do {
        sub_1451d2820(v3);
        v5 = (struct s_1451d26c0_32 *)v3->f0x48_64;
        v6 = *(ptr_u *)&g_149e250d8;
        if (__builtin_expect(!!((void *)v6 != v3), 0)) {
            v7 = *(ptr_u *)&g_149e250e0;
            if ((void *)v7 == v3) {
                *(uint64_u *)&g_149e250e0 = v7->f0x50_64;
                v3->f0x50_64 = 0;
                v8 = *(ptr_u *)&g_149e250e0;
                if (v8 == NULL) goto L_b15;
                v8->f0x48_64 = 0;
            } else {
                *(ptr_u *)(v3->f0x50_64 + 72) = v5;
                v5->f0x50_64 = v3->f0x50_64;
                *(uint128_u *)&v3->f0x48_64 = 0;
            }
        } else {
            *(uint64_u *)&g_149e250d8 = v6->f0x48_64;
            v3->f0x48_64 = 0;
            v9 = *(ptr_u *)&g_149e250d8;
            if (v9 == NULL) goto L_b15;
            v9->f0x50_64 = 0;
        }
        v10 = *(ptr_u *)&g_149e250e0;
        *(uint64_u *)&g_149e250e8 = *(uint64_u *)&g_149e250e8 - 1;
        if (v10 != NULL) {
            v10->f0x48_64 = (uint64_t)v3;
            v3->f0x50_64 = *(uint64_u *)&g_149e250e0;
            *(ptr_u *)&g_149e250e0 = v3;
            if (*(uint64_u *)&g_149e250d8 == 0) goto L_b17;
            goto L_b8;
        L_b15:
            *(uint64_u *)&g_149e250e8 = *(uint64_u *)&g_149e250e8 - 1;
        }
        *(ptr_u *)&g_149e250e0 = v3;
    L_b17:
        *(ptr_u *)&g_149e250d8 = v3;
    L_b8:
        *(uint64_u *)&g_149e250e8 = *(uint64_u *)&g_149e250e8 + 1;
        if (v4 >= v2) break;
        v3 = v5;
        v4 = v4 + 1;
    } while (v3 != NULL);
    return;
}

void sub_1451d2820(struct s_1451d2820_0 *a1)
{
    uint32_t v1, v2, v3;
    struct s_1451d2820_33 *v4;
    uint128_t v5;
    uint8_t v6;
    struct s_140314900_1 *v7;
    struct s_140314900_1 *v8;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint128_t local_28;

    sub_140314400(&local_2c, a1->f0x8_64, *(uint32_u *)(a1->f0x10_64 + 16));
    v1 = local_2c;
    *(ptr_u *)&g_149e255e0 = a1;
    a1->f0x20_64 = sub_1451d29c0(sub_140314430(v1));
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x10_64 + 30) != 1), 1)) {
        return;
    }
    v2 = a1->f0x4_32;
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(*(uint64_u *)&g_149e254c0 == 0), 0)) {
        v3 = 0;
    } else {
        local_38 = 0x7f7fffff;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        v4 = (struct s_1451d2820_33 *)a1->f0x10_64;
        v5 = *(uint128_t *)&g_149e25610;
        local_34 = v4->f0x24_32;
        local_30 = v4->f0x28_32;
        v6 = v4->f0x21_8;
        local_28 = v5;
        sub_140314510(&local_28, a1, &local_34, &local_30, &local_38, (void *)a1 + 4, v6);
        v3 = a1->f0x4_32;
    }
    if (v2 == v3) {
        return;
    }
    if (v2 != 0) {
        v7 = (struct s_140314900_1 *)sub_141522d20(*(uint32_u *)&g_149e25070, *(uint64_u *)&g_149e25078, v2);
        if (v7 != NULL) {
            sub_140314900(&g_149e24fe0, v7, 0, 0, 0);
            v3 = a1->f0x4_32;
        }
    }
    if (v3 != 0) {
        v8 = (struct s_140314900_1 *)sub_141522d20(*(uint32_u *)&g_149e25070, *(uint64_u *)&g_149e25078, v3);
        if (v8 != NULL) {
            sub_140314900(&g_149e24fe0, v8, 0, 0, 0);
        }
    }
    return;
}

void *sub_1451d29c0(struct s_1451d29c0_0 *a1)
{
    struct s_1451d29c0_0 *v1, *v2, *v5;
    int32_t v3;
    void *v4;
    uint32_t local_1c;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        for (;;) {
            v2 = (struct s_1451d29c0_0 *)a1->f0x10_64;
            if (((v2 != NULL) & (a1 != v2)) != 0) {
                a1 = v2;
                continue;
            }
            v3 = *(uint32_u *)&g_149e254c8;
            v4 = (void *)a1->f0x8_64;
            if (__builtin_expect(!!((*(uint32_u *)(v4 + ((uint64_t)(v3 >> 5) << 2) + 8) >> (v3 & 0x1f)) & 1), 0)) {
                v1 = a1;
                break;
            }
            VCALL(v4, 3)(v4, &local_1c, &g_149e254c0);
            v5 = (struct s_1451d29c0_0 *)sub_140314430(local_1c);
            v1 = v5 == NULL ? a1 : v5;
            if (((v5 != NULL) & (a1 != v5)) == 0) break;
            a1 = v1;
        }
    }
    return (void *)v1;
}
