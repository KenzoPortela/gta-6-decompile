#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ba8ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179ccb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/streaming/streaming_1452a2e50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141ba8ae0(struct s_141ba8ae0_0 *a1, struct s_1408b0940_1 *a2)
{
    uint32_t v1, v18, v27, v28, v29;
    struct s_141ba8ae0_33 *v2;
    uint16_t v3;
    uint64_t v4, v6, v11, v13, v14, v15, v16, v19, v22, v25;
    void *v5, *v7, *v9, *v10, *v20, *v21, *v23;
    int64_t v8;
    struct s_141ba8ae0_34 *v12;
    bool v17;
    struct s_141ba8ae0_37 *v24;
    struct s_141ba8ae0_38 *v26;

    v1 = a1->f0x14_32;
    if (v1 == a1->f0x10_32) {
        return;
    }
    v2 = *(ptr_u *)&g_1492c7410;
    v3 = v2->f0x80_16;
    if (v3 == 0) {
        v4 = v1;
    } else {
        v5 = (void *)v2->f0x78_64;
        v6 = v3;
        v7 = v5;
        v8 = v3;
        do {
            v6 = v6 >> 1;
            v9 = v7 + v6 * 112;
            if (*(uint32_u *)v9 <= 0xa7af5cdc) {
                v6 = ~v6 + v8;
                v7 = v9 + 112;
            }
            v8 = v6;
        } while (v8 > 0);
        if ((uint64_t)v7 == (uint64_t)v5 + (uint64_t)v3 * 112 || *(uint32_u *)v7 != 0xa7af5cdd) {
            v4 = v1;
        } else {
            v10 = (void *)sub_144fdf400(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v10 == NULL) {
                v4 = v1;
            } else {
                sub_141ba8d70(v10, 0xa7af5cdd, 3);
                v4 = a1->f0x14_32;
            }
        }
    }
    a1->f0x14_32 = v4 + 1;
    v11 = (uint64_t)a1 + ((uint64_t)(uint32_t)v4 << 3) + 24;
    *(uint64_u *)v11 = 0;
    v12 = *(ptr_u *)&g_14a02df88;
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
        v17 = v13 == v16;
        if (v13 == v16) {
            v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            v19 = v12->f0x28_64 + v14;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
            v20 = (void *)v12->f0x0_64;
            if (v20 == NULL) break;
            v21 = v20 + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v21);
            }
            *(uint64_u *)v21 = 0xffffffffffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            if (*(uint64_u *)v22 == 0) {
                *(uint32_u *)(v21 + 8) = 0;
            }
            *(uint64_u *)(v21 + 12) = 0x1ffff0001ffff;
            *(uint32_u *)(v21 + 20) = 0x1ffff;
            v23 = v21 + 24;
            *(uint8_t *)v23 = *(uint8_t *)v23 & 0xfc;
            *(ptr_u *)v11 = v21;
            sub_1452a2e50(v21, 9);
            v24 = *(ptr_u *)v11;
            v25 = a1->f0x8_64 & 0xfffffffffffffff0;
            if (v24 == NULL) {
                v24 = (struct s_141ba8ae0_37 *)sub_141551060();
                if (v24 != NULL) {
                    v24->f0x0_64 = 0xffffffffffffffff;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v22 == 0) {
                        v24->f0x8_32 = 0;
                    }
                    v24->f0xc_64 = 0x1ffff0001ffff;
                    v24->f0x14_32 = 0x1ffff;
                    v24->f0x18_8 = v24->f0x18_8 & 0xfc;
                }
                *(ptr_u *)v11 = v24;
            }
            sub_14048b180(v24, a2, *(uint32_u *)(v25 + 156), 17);
            v26 = *(ptr_u *)&g_14abb6918;
            v27 = (uint32_t)(((uint64_t)a2 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
            v28 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
            v29 = a1->f0x9c_32;
            a1->f0x9c_32 = v29 + 1;
            *(uint32_u *)((void *)a1 + ((uint64_t)v29 << 2) + 160) = v28;
            return;
        }
        v13 = v17 ? v13 : v16;
    }
    __trap("bp");
}

void sub_141ba8d70(void *a1, uint32_t a2, int32_t a3)
{
    uint64_t v1, v4, v6, v8;
    void *v2, *v5, *v7;
    struct s_141ba8d70_32 *v3;

    v1 = (uint64_t)a1 + ((int64_t)a3 << 3) + 3056;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        if (a2 == 0) {
            return;
        }
    } else {
        if (*(uint32_u *)v2 == a2) {
            return;
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 168);
    }
    v3 = (struct s_141ba8d70_32 *)sub_144f97130(0x6da8);
    if (v3 != NULL) {
        v3->f0x0_32 = a2;
        v4 = 20;
        do {
            v5 = (void *)v3 + v4;
            *(uint64_u *)(v5 - 16) = 0x1ffff00000000;
            *(uint64_u *)(v5 - 8) = 0x1ffff;
            *(uint8_t *)v5 = 0;
            v4 = v4 + 20;
        } while (v4 != 0x36d8);
        v3->f0x36c8_64 = 0;
        v3->f0x36d0_32 = 0;
        v6 = 0x36e4;
        do {
            v7 = (void *)v3 + v6;
            *(uint64_u *)(v7 - 16) = 0x1ffff00000000;
            *(uint64_u *)(v7 - 8) = 0x1ffff;
            *(uint8_t *)v7 = 0;
            v6 = v6 + 20;
        } while (v6 != 0x6da8);
        v3->f0x6d9d_64 = 0;
        v3->f0x6d98_64 = 0;
        sub_14179ccb0(v3);
    }
    *(ptr_u *)v1 = v3;
    v8 = (uint64_t)a1 + (uint64_t)(uint32_t)a3 * 24 + 3240;
    if (*(uint32_u *)v8 == a2) {
        return;
    }
    *(uint32_u *)v8 = a2;
    return;
}
