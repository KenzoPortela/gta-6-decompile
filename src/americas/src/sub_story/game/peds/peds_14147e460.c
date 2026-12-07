#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14147e460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_1400039c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a760.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_140f5c870.h"
#include "americas/src/sub_story/game/animation/animation_14147e740.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14537b1c0.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1465d2900__vf1(uint64_t a1, struct s_14147e460_1 *a2)
{
    struct s_14147e460_32 *v1;
    struct s_14147e460_33 *v2;
    uint32_t local_14;

    v1 = (struct s_14147e460_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_14147e460_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            local_14 = 0;
            if ((uint8_t)sub_140214b20(a2->f0x80_64, &local_14) != 0) {
                sub_14147e4d0((void *)v2 + 8144, local_14, (uint8_t)((v2->f0x174_32 >> 23) & 1));
            }
        }
    }
    return;
}

void sub_14147e4d0(struct s_14147e4d0_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v2, *v5, *v8, *v10, *v11;
    struct s_14147e4d0_34 *v3;
    struct s_14147e740_0 *v4, *v7;
    uint64_t v6, v12;
    uint32_t v9;
    struct s_14046dc30_0 *v13;
    uint8_t local_108[44];
    uint8_t local_d8[136];

    if (a1->f0x4329_8 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_u *)&local_108[12] = 0;
    *(uint128_t *)local_108 = 0;
    *(uint64_u *)&local_108[28] = 5;
    *(uint64_u *)&local_108[36] = 0;
    sub_14540ab70(local_d8);
    *(uint128_u *)&local_d8[8] = 0;
    *(uint32_u *)&local_d8[24] = 0xffffffff;
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[48] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_d8[80] = 3;
    *(uint8_t *)&local_d8[84] = 0;
    *(v256_u *)&local_d8[88] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_d8[120] = 3;
    *(uint8_t *)&local_d8[124] = 0;
    *(uint64_u *)&local_d8[128] = 0;
    sub_14537b1c0(local_d8, 7);
    v1 = (void *)a1 + (uint64_t)a2 * 184;
    v2 = v1 + 0x2bb0;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL || v3->f0x30_32 != 0x20000) {
        v4 = (struct s_14147e740_0 *)a1->f0x370_64;
        v5 = v1 + 0x2ba0;
        if (v4 != NULL) {
            v6 = sub_14147e740(v4, a2);
            if (v6 != 0) {
                v7 = v4;
                goto L_b11;
            }
        }
        v7 = (struct s_14147e740_0 *)a1->f0x358_64;
        if (v7 == NULL) {
            v6 = 0;
            v7 = v4;
        } else {
            v6 = sub_14147e740(v7, a2);
        }
    L_b11:
        v8 = v1 + 0x2bc0;
        v9 = *(uint32_u *)v8;
        if (a3 != 0) {
            sub_14046e350(local_108, v5);
        }
        if (v6 == 0) {
            sub_1409c4330(v5);
        } else {
            v10 = v1 + 0x2ba8;
            v11 = *(ptr_u *)v10;
            v12 = *(uint64_u *)v2;
            *(ptr_u *)v10 = v7;
            *(uint32_u *)v8 = v9;
            if (v12 != v6 || *(uint32_u *)(v1 + 0x2be8) != -1 || *(uint32_u *)(v1 + 0x2bc4) != v9) {
                *(uint32_u *)(v1 + 0x2bc4) = v9;
                *(uint32_u *)(v1 + 0x2be8) = 0xffffffff;
                *(uint64_u *)v2 = v6;
                sub_14046d550(v5, 1);
            } else if (v7 == v11) goto L_b19;
            sub_140003970(v1 + 0x2c28);
            sub_1400039c0(v1 + 0x2c00);
            *(uint32_u *)(v1 + 0x2bf4) = 0;
            v13 = *(ptr_u *)v2;
            if (v13 != NULL) {
                sub_14046d820(v1 + 0x2bf0, v13, *(uint64_u *)v10, *(uint32_u *)(v1 + 0x2bc4), 0);
            }
        L_b19:
            *(uint32_u *)(v1 + 0x2bc8) = 0;
        }
        sub_140f5c870(a1, a2);
        if (a3 != 0) {
            sub_14046e350(v5, local_108);
        }
    } else {
        sub_140f5c870(a1, a2);
    }
    sub_14094b3d0(local_108);
    return;
}
