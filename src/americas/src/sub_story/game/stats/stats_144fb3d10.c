#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144fb3d10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0100.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4270.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

float sub_144fb3d10(struct class_146629a40 *a1, uint64_t a2)
{
    struct s_144fb3d10_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint32_t)a2 > 3), 0)) {
        return 0.0f;
    }
    switch ((uint64_t)(uint32_t)a2) {
    case 0:
        return sub_144fb3d70(a1->f0xb0_64);
    case 1:
        return sub_144fb3d90(a1->f0xb0_64);
    case 2:
        v1 = (struct s_144fb3d10_32 *)a1->f0xb0_64;
        v2 = 0;
        break;
    case 3:
        v1 = (struct s_144fb3d10_32 *)a1->f0xb0_64;
        v2 = (a2 & 0xffffffffffffff00) | 1;
        break;
    default:
        __unreachable();
    }
    return ((float (*)(FD_ANYARGS))sub_144fb3e60)(v1->f0x9c_32, v2, 56);
}

float sub_144fb3d70(struct s_144fb3fc0_0 *a1)
{
    float v1;

    v1 = f32_fma(-0.001f, as_f32((uint32_t)sub_144fb3fc0(a1)), 1.0f);
    return v1;
}

float sub_144fb3d90(struct s_144fb3d90_0 *a1)
{
    float v1;
    uint128_t v2;

    v1 = f32_fma(as_f32((uint32_t)sub_144fb3de0(a1->f0x9c_32)), -0.001f, 1.0f);
    ((void (*)(FD_ANYARGS))sub_144fb4270)(a1, 13,   &v2);
    return f32_max_x86(as_f32((uint32_t)v2), v1);
}

uint128_t sub_144fb3de0(uint32_t a1)
{
    uint128_t v1, v3;
    float v2;

    ((void (*)(FD_ANYARGS))sub_144fb3e40)(a1,   &v1);
    v2 = 1.0f - as_f32((uint32_t)v1);
    v3 = insert128(0x3f800000, as_u32(v2 * 1000.0f), 0, 32);
    if (v2 > 1.0f || 0.0f > v2) {
        v3 = insert128(0x3f800000, (uint32_t)-(int32_t)!(v2 < 0.0f), 0, 32) & v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < v2), 0, 32), v3, u128(0x447a0000447a0000, 0x447a0000447a0000));
    }
    return v3;
}

void sub_144fb3e40(uint32_t a1)
{
    (void)(sub_144db7b80(a1) != 0);
    return;
}

float sub_144fb3e60(uint32_t a1, uint8_t a2)
{
    struct s_144fb3e60_32 *v1;
    float v2, v6;
    int32_t v3;
    void *v4;
    uint64_t v5, v8;
    struct s_144fb3e60_33 *v7;
    struct s_144fb3e60_34 *v9;

    v1 = (struct s_144fb3e60_32 *)sub_14515d910(a1);
    if (v1 == NULL) {
        v2 = 1000.0f;
        return f32_max_x86(0.0f, f32_fma(v2, -0.001f, 1.0f));
    }
    v3 = v1->f0x94_32;
    if (v3 < 1) {
        v2 = 1000.0f;
        return f32_max_x86(0.0f, f32_fma(v2, -0.001f, 1.0f));
    }
    v4 = (void *)v1->f0x98_64;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v5 = 0;
        v6 = 0.0f;
        v2 = 1000.0f;
        for (;;) {
            v7 = *(ptr_u *)(v4 + (v5 << 3));
            if (v7 != NULL) {
                v6 = f32_max_x86(v6, v7->f0x12ac_f32);
                v2 = f32_min_x86(as_f32((uint32_t)sub_144fb3f40(v7->f0x1310_64)), v2);
            }
            v5 = v5 + 1;
            if ((uint64_t)v3 == v5) {
                return f32_max_x86(v6, f32_fma(v2, -0.001f, 1.0f));
            }
        }
    }
    v8 = 0;
    v6 = 0.0f;
    v2 = 1000.0f;
    do {
        v9 = *(ptr_u *)(v4 + (v8 << 3));
        if (v9 != NULL && (v9->f0x1198_8 & 8) != 0) {
            v6 = f32_max_x86(v6, v9->f0x12ac_f32);
            v2 = f32_min_x86(as_f32((uint32_t)sub_144fb3f40(v9->f0x1310_64)), v2);
        }
        v8 = v8 + 1;
    } while ((uint64_t)v3 != v8);
    return f32_max_x86(v6, f32_fma(v2, -0.001f, 1.0f));
}

float sub_144fb3f40(struct s_144fb3f40_0 *a1)
{
    float v1, v3, v4, v5;
    int64_t v2;
    uint128_t v6;

    v1 = a1->f0x10_f32;
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        v2 = *(uint64_u *)(a1->f0x0_64 + 16) + 8;
    }
    v3 = v1 / *(float_u *)v2;
    if (v3 > 1.0f) {
        v4 = 1.0f;
    } else {
        v4 = v3;
    }
    if (0.0f > v3) {
        v5 = 1.0f;
    } else {
        v5 = 1.0f - v4;
    }
    ((void (*)(FD_ANYARGS))sub_144fb3fa0)(a1,   &v6);
    return v5 * as_f32((uint32_t)v6);
}

void sub_144fb3fa0(struct s_144fb3fa0_0 *a1)
{
    return;
}

float sub_144fb3fc0(struct s_144fb3fc0_0 *a1)
{
    uint32_t v1, v13;
    struct s_1400f0100_0 *v2;
    float v3, v10, v12, v17, v18, v19, v20, v22;
    uint128_t v4, v9, v21, v23;
    uint64_t v5, v6, v8, v14, v16;
    void *v7, *v11;
    struct s_144fb3fc0_32 *v15;
    uint8_t local_2d8[48];
    uint8_t local_2a8[16];
    uint8_t local_298[512];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1400f0100_0 *)sub_144db7b80(v1);
    if (v2 == NULL) {
        v3 = 1000.0f;
        ((void (*)(FD_ANYARGS))sub_144fb4270)(a1, 14,   &v4);
        return f32_min_x86(f32_fma(-as_f32((uint32_t)v4), 1000.0f, 1000.0f), v3);
    }
    v5 = sub_1450572a0(v1);
    v6 = sub_140252c30(v2, 0x1324c9da);
    if (v5 == 0 || v6 == 0) {
        v3 = 1000.0f;
        ((void (*)(FD_ANYARGS))sub_144fb4270)(a1, 14,   &v4);
        return f32_min_x86(f32_fma(-as_f32((uint32_t)v4), 1000.0f, 1000.0f), v3);
    }
    *(ptr_u *)&local_2a8[8] = local_298;
    *(uint64_u *)local_2a8 = 64;
    sub_1400f0100(v2, 0xc647b0e0, local_2a8);
    v7 = *(ptr_u *)&local_2a8[8];
    if (__builtin_expect(!!(*(uint32_u *)&local_2a8[4] == 0), 0)) {
        v8 = 0;
        v9 = 0;
        v10 = 0.0f;
        v11 = v7;
    } else {
        v12 = 0.0f;
        v9 = 0;
        do {
            v13 = *(uint32_u *)*(uint64_u *)*(uint64_u *)v7;
            *(uint128_t *)local_2d8 = 0;
            *(uint32_u *)&local_2d8[16] = 0;
            *(uint128_u *)&local_2d8[24] = 0;
            *(uint64_u *)&local_2d8[40] = 0;
            sub_140178040(local_2d8, &g_14a020cb0, a1, v13);
            v14 = sub_144fb42c0(&g_149e48950, local_2d8);
            v15 = *(ptr_u *)v7;
            v16 = v15->f0x8_64;
            if (v16 == 0) {
                v16 = *(uint64_u *)(v15->f0x0_64 + 16) + 8;
            }
            v17 = 1.0f / *(float_u *)v16;
            v7 = v7 + 8;
            v18 = v17 * v15->f0x10_f32;
            v10 = f32_fma(v17, *(float_u *)v14, v12);
            v11 = *(ptr_u *)&local_2a8[8];
            v8 = *(uint32_u *)&local_2a8[4];
            v9 = insert128(v9, as_u32(as_f32((uint32_t)v9) + as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18)), 0, 32)))), 0, 32);
            v12 = v10;
        } while ((uint64_t)v7 != (uint64_t)v11 + (v8 << 3));
    }
    v19 = (float)(int32_t)((uint32_t)v8 + ((uint32_t)v8 == 0));
    v20 = as_f32((uint32_t)v9) / v19;
    if (a1->f0xfa_8 == 1) {
        v21 = insert128(v9, as_u32(v20), 0, 32);
    } else {
        v22 = v10 / v19;
        v21 = insert128(v9, as_u32(f32_min_x86(v20, v22) / v22), 0, 32);
    }
    v3 = f32_fma(-as_f32((uint32_t)v21), 1000.0f, 1000.0f);
    v23 = insert128(0x447a0000, as_u32(v3), 0, 32);
    if (__builtin_expect(!!((void *)local_298 != v11 || as_f32((uint32_t)v21) > 1.0f || 0.0f > as_f32((uint32_t)v21)), 0)) {
        *(uint32_u *)&local_2a8[4] = 0;
        v3 = as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)!(as_f32((uint32_t)v21) < 0.0f), 0, 32), insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < as_f32((uint32_t)v21)), 0, 32) & v23, u128(0x447a0000447a0000, 0x447a0000447a0000)));
        if (__builtin_expect(!!((void *)local_298 != v11 && v11 != NULL), 1)) {
            sub_144d9c130(v11);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144fb4270)(a1, 14,   &v4);
    return f32_min_x86(f32_fma(-as_f32((uint32_t)v4), 1000.0f, 1000.0f), v3);
}
