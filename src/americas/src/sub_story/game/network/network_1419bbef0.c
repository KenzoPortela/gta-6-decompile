#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419bbef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/camera/camera_1400be080.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb1160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/scene/scene_141324f70.h"
#include "americas/src/sub_story/game/audio/audio_141564c90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"

void sub_1419bbef0(struct s_1419bbef0_0 *a1, uint32_t a2, uint8_t a3, float a4)
{
    uint32_t v1;
    struct s_1419bbef0_33 *v2;
    uint64_t v3, v4;

    if (a1 == NULL) {
        return;
    }
    if (0.0f >= a4) {
        return;
    }
    v1 = *(uint32_u *)(sub_140c65040(a2) + 172);
    v2 = (struct s_1419bbef0_33 *)sub_1419bbfb0(v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0xa9_8 != 1) {
        return;
    }
    v3 = sub_1400be080(a1);
    if (__builtin_expect(!!((uint8_t)sub_144e72530(a1->f0x9c_32) != 0), 0)) {
        v4 = 188;
    } else if (a3 == 0) {
        v4 = ((uint64_t)((uint8_t)v3 ^ 1) << 3) + 176;
    } else {
        sub_1419bc0f0(a1);
        v4 = ((uint64_t)((uint8_t)v3 ^ 1) << 3) + 172;
    }
    sub_1419bc060(a1, *(uint32_u *)((void *)v2 + v4)); return;
}

uint64_t sub_1419bbfb0(uint32_t a1)
{
    int16_t v1, v10;
    struct s_1419bbfb0_32 *v2, *v4;
    uint64_t v3, v5, v9, v11;
    void *v6;
    uint32_t v7;
    struct s_1419bbfb0_33 *v8;

    v1 = *(uint16_u *)&g_1499a36e0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1499a36d8;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1419bbfb0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        v8 = (struct s_1419bbfb0_33 *)v4->f0x8_64;
        if (v8 != NULL) {
            v9 = *(uint64_u *)&g_14ab4e7c0;
            v10 = v8->f0x8_16;
            v11 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
            *(uint64_u *)&g_14ab4e7c0 = v11;
            return (uint64_t)(((uint32_t)v11 & 0x7fffffff) % v10) * 192 + v8->f0x0_64;
        }
    }
    return 0;
}

void sub_1419bc060(struct s_1419bc060_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1419bc060_33 *v2;

    if ((uint8_t)sub_140329f40(a1, 0xe4401c70) != 0) {
        return;
    }
    if (((a2 == 0) | (uint8_t)sub_140329f40(a1, 0x10b07abf)) != 0) {
        return;
    }
    v1 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v1 != 0) {
        v2 = (struct s_1419bc060_33 *)sub_144f205d0(*(uint32_u *)v1);
        if (v2 != NULL) {
            if (sub_140fb16c0(v2->f0xc_32) != 0) {
                sub_141564c90(a1, a2, 0.0, 1.0f, 0, 0, 0);
            }
        }
    }
    return;
}

void sub_1419bc0f0(struct s_1419bc0f0_0 *a1)
{
    uint64_t v1;
    struct s_1419bc0f0_33 *v2;
    int8_t v3;
    struct s_1419bc0f0_34 *v4;
    uint32_t v5, v12;
    void *v6;
    uint128_t v7, v9, v10, v13, v14;
    float v8;
    struct s_140b6c9d0_0 *v11;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1419bc0f0_33 *)sub_144f205d0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0xcc_8 == 0) {
        return;
    }
    v3 = a1->f0x30_8;
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
    v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v5 >> 5) << 2)) >> (v5 & 0x1f)) & 1)) {
        return;
    }
    v6 = (void *)a1 + 112;
    local_58 = *(uint128_t *)v6;
    sub_144dc3790(&local_58, local_28);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_28, 0,   &v7);
    v8 = v2->f0xd0_f32;
    if (!(as_f32((uint32_t)v7) > v8 * v8)) {
        v9 = *(uint128_t *)v6;
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_38 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
        if ((uint8_t)sub_141325980(v2->f0xd8_32, 0, a1, &local_38, 0x3a83126f) == 0) {
            v11 = (struct s_140b6c9d0_0 *)sub_14108d5b0(v2->f0xd8_32, 0);
            if (v11 != NULL) {
                v12 = v2->f0xd4_32;
                v13 = *(uint128_t *)v6;
                v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_48 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
                sub_14108d630(v2->f0xd8_32, 0, a1, &local_48, v12);
                sub_144e90590(v11, a1, 0xffffffff, 0, 0);
                sub_140b6c9d0(v11); return;
            }
        }
    }
    return;
}
