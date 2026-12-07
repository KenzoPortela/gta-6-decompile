#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452c97b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/system/system_14048dba0.h"
#include "americas/src/sub_story/game/audio/audio_1404c7c20.h"
#include "americas/src/sub_story/game/task/ai_1404c7de0.h"
#include "americas/src/sub_story/game/task/ai_1404c7f50.h"
#include "americas/src/sub_story/game/network/network_1406ca1d0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e31830.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/network/network_1452d5770.h"

int32_t sub_1452c97b0(struct s_1452c97b0_0 *a1, void *a2, void *a3)
{
    struct s_1452c98b0_0 *v1;
    uint128_t v2, v3, v4, v5;
    float v6;
    uint32_t v7;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1452c98b0_0 *)a1->f0x30_64;
    v2 = *(uint128_t *)a2;
    local_58 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_58, &local_48);
    v3 = v_fsub32x4(v2, local_48);
    local_60 = 0;
    local_5c = 0;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    sub_1452c98b0(v1, &local_60, &local_5c, a3);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    if (as_f32(local_5c) > v6) {
        v7 = 0;
    } else if (!(v6 > as_f32(local_60))) {
        v7 = a1->f0x90_32;
    } else {
        v7 = 1;
    }
    return sub_1452c9860(a1, v7);
}

int32_t sub_1452c9860(struct s_1452c9860_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t v2, v4;
    uint64_t v3;

    if (__builtin_expect(!!(a2 != 1), 0)) {
        v1 = a2;
        v2 = 0;
    } else {
        v3 = sub_1452c99b0(a1);
        v1 = (uint8_t)v3 ^ 1;
        v2 = v3;
    }
    if (v1 == 0) {
        v4 = (uint8_t)sub_1404c7de0(a1);
        if ((v2 & v4) == 1) {
            v1 = a1->f0x90_32;
        } else {
            v1 = v4;
        }
    }
    return v1;
}

void sub_1452c98b0(struct s_1452c98b0_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;
    struct s_1452c98b0_32 *v2;
    float v3, v5, v6, v7, v8, v9, v10, v11;
    struct s_1452c98b0_33 *v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1452c98b0_32 *)sub_144dc1e80(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0.0f;
    } else if ((v2->f0x11_8 & 2) == 0) {
        v3 = 0.0f;
    } else {
        v3 = 100.0f;
    }
    v4 = (struct s_1452c98b0_33 *)sub_144da0df0(v1);
    if (!(v4 == NULL || (v4->f0x62_8 == 0 && *(uint32_u *)&g_14abbef40 - v4->f0x8c_32 >= 1000))) {
        v8 = *(float_u *)&g_14a4a7690 * *(float_u *)(a1->f0x20_64 + 548);
        v9 = f32_fma(v8, *(float_u *)&g_147c747d0, v3);
        *(float_u *)a2 = v9 * v9;
        v10 = f32_fma(v8, *(float_u *)&g_147c747d4, v3);
        *(float_u *)a3 = v10 * v10;
        v11 = v8 * *(float_u *)&g_147c747d8;
        v7 = v11 * v11;
    } else {
        v5 = v3 + 25.0f;
        *(float_u *)a2 = v5 * v5;
        v6 = v3 + 15.0f;
        *(float_u *)a3 = v6 * v6;
        v7 = *(float_u *)&g_147c747e4;
    }
    *(float_u *)a4 = v7;
    return;
}

int32_t sub_1452c99b0(struct s_1452c99b0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v7, v8, v9;
    uint32_t v2, v4;
    struct s_1452c99b0_32 *v3;
    struct s_1452c99b0_33 *v5;
    int32_t v6;
    struct s_1452c99b0_34 *v10;

    v1 = sub_1404c7c20(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    v3 = (struct s_1452c99b0_32 *)a1->f0x30_64;
    v4 = v3->f0x9c_32;
    v5 = (struct s_1452c99b0_33 *)sub_144dc1e80(v4);
    if (v5 != NULL) {
        if ((uint8_t)sub_1452c9ab0(v5->f0x530_64) != 0) {
            return v2;
        }
    }
    if (__builtin_expect(!!(a1->f0x97_8 == 1), 0)) {
        if ((*(uint8_t *)(sub_144f855e0(v4) + 20) & 1) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1406ca1d0(v3, 0) != 0), 0)) {
                return v2;
            }
        }
    }
    v6 = a1->f0x6c_32;
    if (v6 < 1) {
        return 0;
    }
    v7 = (int64_t)v6 * 160 - 112;
    v8 = (int64_t)v6 + 1;
    do {
        v9 = a1->f0x70_64 + v7;
        if (*(uint32_u *)(v9 + 32) != 2) goto continue_b7;
        v10 = (struct s_1452c99b0_34 *)sub_1452d5770(*(uint64_u *)v9, *(uint32_u *)(v9 + 8));
        if (v10 == NULL || (*(uint8_t *)(v9 + 72) == 1 && (v10->f0xe8_32 & 0x3c0000) == 0x100000)) goto continue_b7;
        if (__builtin_expect(!!((uint8_t)sub_1404c7f50(a1, v10) == 0), 1)) {
            return v2;
        }
    continue_b7:
        v8 = v8 - 1;
        v7 = v7 - 160;
    } while (v8 > 1);
    return 0;
}

int8_t sub_1452c9ab0(struct s_1452c9ab0_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        if (__builtin_expect(!!(a1->f0x40_64 != 0), 0)) {
            v1 = 1;
        } else {
            v1 = a1->f0x2c_8;
        }
    } else {
        v1 = 0;
    }
    return v1;
}
