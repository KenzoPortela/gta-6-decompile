#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141077b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_140f15550.h"
#include "americas/src/sub_story/game/audio/audio_14136bc50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141077b70(struct s_141077b70_0 *a1)
{
    return sub_141077b90((void *)a1 + 304, a1->f0x8_64 & 0xfffffffffffffff0);
}

uint64_t sub_141077b90(struct s_140f15f20_0 *a1, struct s_141077b90_1 *a2)
{
    uint64_t v1;
    uint32_t local_1c;

    sub_140f15f20(a1);
    v1 = sub_144e238f0(a2->f0x9c_32);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    sub_141077bf0(&local_1c, a2, 0);
    return sub_141077c90(*(uint64_u *)&g_14ab56e38, a2, local_1c, a1);
}

void sub_141077bf0(void *a1, struct s_141077bf0_1 *a2, uint8_t a3)
{
    uint32_t v1, v3, v4, v6;
    struct s_141077bf0_32 *v2;
    struct s_141077bf0_33 *v5;
    struct s_141077bf0_35 *v7;
    uint8_t local_48[40];

    if (a2 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v1 = a2->f0x9c_32;
    if (a3 != 0) {
        v2 = (struct s_141077bf0_32 *)sub_144f013e0(v1);
        if (v2 != NULL) {
            v3 = v2->f0x148_32;
            if (v3 != 0) {
                v4 = v3;
                *(uint32_u *)a1 = v4;
                return;
            }
        }
    }
    v5 = (struct s_141077bf0_33 *)sub_144e59150(v1);
    if (v5 != NULL) {
        sub_144ef63d0(local_48, v5);
        v6 = *(uint32_u *)(sub_144ef6450(v5->f0x15c_16) + 44);
        v7 = (struct s_141077bf0_35 *)sub_14136c410(a2->f0xf8_16, v6, local_48);
        if (v7 == NULL) {
            v4 = 0;
            *(uint32_u *)a1 = v4;
            return;
        }
        v4 = v7->f0x4_32;
        *(uint32_u *)a1 = v4;
        return;
    }
    *(uint32_u *)a1 = 0;
    return;
}

uint64_t sub_141077c90(uint64_t a1, void *a2, uint64_t a3, struct s_141077c90_3 *a4)
{
    uint64_t v1, v2, v3, v5, v6, v8, v12, v14, v15;
    int32_t v4;
    uint32_t v7, v10, v11;
    void *v9, *v13;
    uint8_t local_198[40];
    uint8_t local_170[44];
    uint8_t local_140[244];

    *(uint64_u *)local_170 = a1;
    *(uint32_u *)&local_170[8] = 0xffffffff;
    *(uint64_u *)&local_170[24] = 25;
    *(uint32_u *)&local_170[32] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint32_u *)&local_170[32] = 0;
    }
    *(uint32_u *)&local_170[36] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
        a3 = (uint32_t)a3;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_170[36] = 0;
    }
    *(uint32_u *)local_140 = 0;
    *(uint32_u *)&local_170[40] = 0;
    *(ptr_u *)&local_170[16] = a2;
    *(uint128_u *)&local_140[8] = 0;
    *(uint32_u *)&local_140[24] = 0;
    *(uint128_u *)&local_140[32] = 0;
    *(uint32_u *)&local_140[48] = 0;
    *(uint128_u *)&local_140[56] = 0;
    *(uint32_u *)&local_140[72] = 0;
    *(uint128_u *)&local_140[80] = 0;
    *(uint32_u *)&local_140[96] = 0;
    *(uint128_u *)&local_140[104] = 0;
    *(uint32_u *)&local_140[120] = 0;
    *(uint128_u *)&local_140[128] = 0;
    *(uint32_u *)&local_140[144] = 0;
    *(uint128_u *)&local_140[152] = 0;
    *(uint32_u *)&local_140[168] = 0;
    *(uint32_u *)&local_140[192] = 0;
    *(uint128_u *)&local_140[176] = 0;
    *(uint32_u *)&local_140[216] = 0;
    *(uint128_u *)&local_140[200] = 0;
    *(uint32_u *)&local_140[240] = 0;
    *(uint128_u *)&local_140[224] = 0;
    if ((uint32_t)a3 != 0) {
        sub_141c0ffa0(*(uint64_u *)&g_1499a9f98, local_170, a3, local_140);
    }
    a4->f0x4_32 = 0;
    v3 = a4->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a4->f0x8_64 = 0;
    a4->f0x0_32 = 0;
    v4 = *(uint32_u *)&local_140[240];
    if (v4 == 0) {
        return v4;
    }
    v5 = ((int64_t)v4 << 3) + ((int64_t)v4 << 4);
    v6 = 0;
    do {
        v7 = a4->f0x4_32;
        if (v7 != a4->f0x0_32) {
            v8 = v7;
            v9 = (void *)a4->f0x8_64;
        } else {
            v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
            v9 = (void *)sub_144d9c140(8, ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4));
            v11 = a4->f0x4_32;
            if (v11 != 0) {
                memcpy(v9, a4->f0x8_64, ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4));
            }
            v12 = a4->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a4->f0x8_64 = (uint64_t)v9;
            a4->f0x0_32 = v10;
            v8 = a4->f0x4_32;
        }
        a4->f0x4_32 = v8 + 1;
        v13 = v9 + (uint64_t)(uint32_t)v8 * 24;
        if (v9 != NULL) {
            *(uint32_u *)v13 = 0;
            *(uint128_u *)(v13 + 8) = 0;
        }
        v14 = (uint64_t)local_198 + v6;
        v15 = v14 + 88;
        v6 = v6 + 24;
        *(uint64_u *)(v13 + 16) = *(uint64_u *)(v14 + 104);
        *(uint128_u *)v13 = *(uint128_u *)v15;
    } while (v5 != v6);
    return v15;
}
