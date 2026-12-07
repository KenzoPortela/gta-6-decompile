#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14067e110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/scene/scene_141d992d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14067e110(struct s_14067e110_0 *a1, struct s_14067e110_1 *a2, struct s_14067e270_1 *a3)
{
    uint128_t v1;
    uint32_t v2;
    float v3;
    uint16_t v4, v6;
    uint64_t v5, v7, v8, v10;
    struct s_14067e110_35 *v9;
    uint8_t local_98[88];

    sub_14067e270(local_98, a3);
    *(uint128_u *)a2 = v_shuffle64x2(*(uint128_t *)local_98, *(uint128_u *)&local_98[16], 0, 2);
    v1 = *(uint128_t *)&local_98[64];
    v2 = *(uint32_u *)&local_98[76];
    a2->f0x10_64 = v1;
    a2->f0x18_32 = (uint32_t)(v1 >> 64);
    if (a1->f0x2_8 == 1) {
        if ((uint8_t)sub_144fd22c0() == 0) {
            v3 = 0.0f;
        } else {
            v3 = as_f32((uint32_t)sub_141d992d0()) * 0.1f;
        }
    } else {
        v3 = 0.0f;
    }
    a2->f0x1c_32 = v2;
    *(uint128_u *)((void *)a2 + 32) = *(uint128_t *)&local_98[48];
    a2->f0x30_64 = *(uint64_u *)&local_98[32];
    a2->f0x38_f32 = v3;
    a2->f0x3c_32 = *(uint32_u *)&local_98[44];
    v4 = a1->f0x0_16;
    v5 = *(uint64_u *)&local_98[80];
    if (__builtin_expect(!!(((v5 != 0) & (v4 != 0)) != 1), 0)) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = a1->f0x0_16;
        if (v6 == 0) {
            return;
        }
        v7 = v6;
    } else {
        v7 = v4;
    }
    v8 = (uint32_t)(uint16_t)v7 >> 2;
    v9 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v10 = (uint64_t)v9 + (v8 << 3) + 64;
    if (*(uint64_u *)v10 != v5) {
        *(uint64_u *)v10 = v5;
        v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
        sub_144d9dcb0(v9, v7, 0);
        *(uint16_u *)((void *)v9 + (v8 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_14067e270(struct s_14067e270_0 *a1, struct s_14067e270_1 *a2)
{
    float v1, v2, v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v12, v13, v14;
    uint64_t v11;

    v2 = a2->f0x1c_f32 * 0.017453292f;
    v1 = a2->f0x14_f32;
    v3 = f32_max_x86(f32_min_x86(a2->f0x10_f32, v1), 1e-5f);
    v4 = v3 * v3;
    v5 = (uint128_t)as_u32(f32_max_x86(f32_fma(v1, v1, -v4), 1e-5f));
    v6 = cosf(v2);
    v7 = sinf(v2);
    v8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v6, v7 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v7, 0, 1, 4, 3), v6, 0, 1, 2, 4);
    v9 = v_shuffle32x4((uint128_t)as_u32(v4), v5, 0, 4, 2, 3);
    v10 = insert128(v9, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9), 64, 64);
    v11 = sub_14067e3b0(*(uint64_u *)&g_149aae578, a2->f0x18_32);
    sub_14067e3d0(a1);
    *(uint128_t *)a1 = *(uint128_t *)a2;
    v12 = v_fmax_x86_32x4(*(uint128_t *)((void *)a2 + 32), u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac));
    v13 = rcpps(v12);
    v14 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13);
    *(uint128_t *)((void *)a1 + 16) = v_fadd32x4(v14, v14);
    *(uint128_t *)((void *)a1 + 32) = v10;
    *(uint128_t *)((void *)a1 + 48) = v8;
    *(uint128_t *)((void *)a1 + 64) = v_shuffle32x4(v_fmul32x4(v_sitof32x4(v_zext8to32x4(a2->f0x34_32)), u128(0x3b8080813b808081, 0x3b8080813b808081)), (uint128_t)a2->f0x30_32, 0, 1, 2, 4);
    a1->f0x50_64 = v11;
    return;
}

uint64_t sub_14067e3b0(void *a1, int32_t a2)
{
    struct s_14067e3b0_32 *v1;

    v1 = *(ptr_u *)(a1 + ((int64_t)a2 << 3) + 520);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = *(ptr_u *)&g_149f361d0;
    }
    return v1->f0x28_64;
}

void sub_14067e3d0(struct s_14067e3d0_0 *a1)
{
    *(uint64_u *)a1 = 0x3f0000003f000000;
    *(uint64_u *)((void *)a1 + 8) = 0x3f0000003f000000;
    *(uint64_u *)((void *)a1 + 16) = 0x4000000040000000;
    *(uint64_u *)((void *)a1 + 24) = 0x4000000040000000;
    *(uint64_u *)((void *)a1 + 32) = 0x3f8000002edbe6ff;
    *(uint64_u *)((void *)a1 + 40) = 0x3f800000501502f9;
    *(uint64_u *)((void *)a1 + 48) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 56) = 0x3f80000000000000;
    a1->f0x50_64 = 0;
    *(uint128_t *)((void *)a1 + 64) = 0;
    return;
}
