#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_14004c940.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140668c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ede90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"

void sub_140668840(struct s_140668840_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v9;
    v256_t v2, v3, v6;
    uint128_t v7, v8;
    uint8_t local_88[96];

    v1 = sub_144e6bf20();
    *(uint8_t *)&local_88[32] = 1;
    sub_1406689e0(&local_88[16]);
    *(uint8_t *)&local_88[52] = 1;
    sub_1406689e0(&local_88[36]);
    *(uint8_t *)&local_88[72] = 1;
    sub_1406689e0(&local_88[56]);
    *(uint8_t *)&local_88[92] = 1;
    sub_1406689e0(&local_88[76]);
    sub_1406689a0(local_88);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = *(v256_u *)&g_147659e30;
        v3 = *(v256_u *)&g_147659e10;
        v4 = *(uint64_u *)&g_147659ca0;
        *(v256_u *)&local_88[64] = *(v256_u *)&g_147659e50;
        *(v256_u *)&local_88[32] = v2;
        *(v256_u *)local_88 = v3;
        *(uint64_u *)&g_147659e70 = v4;
        v5 = 464;
    } else {
        v6 = *(v256_u *)&g_14ab49fe8;
        v7 = *(uint64_u *)&g_14ab49fd0;
        v8 = *(uint128_u *)&g_14ab49fd8;
        *(uint64_u *)&local_88[76] = *(uint64_u *)&g_14ab49fe0;
        *(v256_u *)local_88 = v_shuffle64x4(v_shuffle128x2(v6, *(v256_u *)&g_14ab49fc8, 0, 2), v6, 0, 5, 2, 6);
        v9 = *(uint128_u *)&g_14ab49ff8;
        *(uint128_u *)&local_88[36] = insert128(v_shuffle64x2(v7, v7, 0, 0), v9, 64, 64);
        *(uint128_u *)&local_88[56] = insert128(v8, v9, 64, 64);
        v5 = 0;
    }
    sub_1406689f0(a1, (void *)&g_147659ca0 + v5, local_88, a2, *(uint32_u *)&g_14ab46358, (uint8_t)v1);
    if (__builtin_expect(!!(*(uint8_t *)&g_147659fe0 == 1), 0)) {
        a1->f0x54_64 = 0;
        a1->f0xa0_64 = 0;
        a1->f0xec_64 = 0;
        a1->f0x138_64 = 0;
    }
    return;
}

void sub_1406689a0(void *a1)
{
    *(uint64_u *)a1 = 0x4000000000000000;
    *(uint64_u *)(a1 + 8) = 0x3f2666663e99999a;
    sub_1406689e0(a1 + 16);
    sub_1406689e0(a1 + 36);
    sub_1406689e0(a1 + 56);
    sub_1406689e0(a1 + 76); return;
}

void sub_1406689e0(void *a1)
{
    *(uint64_u *)a1 = 0x3f80000000000000;
    *(uint64_u *)(a1 + 8) = 0;
    return;
}

void sub_1406689f0(struct s_1406689f0_0 *a1, struct s_1406689f0_1 *a2, struct s_1406689f0_2 *a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    float v2, v10, v11, v12, v13;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    void *v14;
    uint128_t local_58;

    v1 = a6;
    v2 = as_f32(a5);
    a1->f0x0_8 = v1;
    *(uint128_u *)((void *)a1 + 4) = *(uint128_u *)a2;
    sub_140668bb0(&local_58);
    v3 = a3->f0x0_32;
    v4 = v_fmuladd32x4(v_fadd32x4(u128(0x80000000bf800000, 0x8000000080000000), local_58), v_shuffle32x4(v3, v3, 0, 0, 0, 0), u128(0x3f800000, 0x0));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    *(uint128_t *)((void *)a1 + 32) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    a1->f0x30_32 = a3->f0x4_32;
    v9 = v_shuffle64x2(*(uint128_u *)((void *)a3 + 8), *(uint128_u *)((void *)a2 + 344), 0, 2);
    *(uint128_u *)((void *)a1 + 52) = v_fcmp_uge32x4(v9, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9);
    v10 = a2->f0x160_f32;
    v11 = a2->f0x164_f32;
    v12 = a2->f0x168_f32;
    v13 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < v10), (uint128_t)as_u32(v10), (uint128_t)as_u32(f32_min_x86(v11, v2)))) - v10) * (a2->f0x16c_f32 - v12) / (v11 - v10) + v12;
    sub_140668bc0((void *)a1 + 68, (void *)a2 + 16, (void *)a3 + 16, a4, v13);
    v14 = (void *)a1 + 144;
    if (v1 == 0) {
        sub_140668bc0(v14, (void *)a2 + 116, (void *)a3 + 36, a4, v13);
        sub_140668bc0((void *)a1 + 220, (void *)a2 + 216, (void *)a3 + 56, a4, v13);
    } else {
        sub_140668c70(v14);
        sub_140668c70((void *)a1 + 220);
    }
    sub_140668c30((void *)a1 + 296, (void *)a2 + 316, (void *)a3 + 76, v13); return;
}

void sub_140668bb0(void *a1)
{
    *(uint128_t *)a1 = *(uint128_t *)&g_148617e50;
    return;
}

void sub_140668bc0(struct s_140668bc0_0 *a1, struct s_140668bc0_1 *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 16) = v_fmul32x4(v_shuffle32x4((uint128_t)v1, *(uint128_u *)((void *)a2 + 16), 0, 0, 4, 5), *(uint128_u *)a3);
    a1->f0x20_64 = a2->f0x18_64;
    a1->f0x28_32 = a2->f0x20_32;
    sub_1428ede90((void *)a1 + 44, (void *)a2 + 36, a4);
    sub_1428ede90((void *)a1 + 60, (void *)a2 + 68, a4); return;
}

void sub_140668c30(struct s_140668c30_0 *a1, struct s_140668c30_1 *a2, void *a3, float a4)
{
    uint128_t v1;

    v1 = (uint128_t)as_u32(a4);
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x10_64 = v_fmul32x4((uint128_t)*(uint64_u *)a3, v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    a1->f0x18_32 = a2->f0x10_32;
    a1->f0x1c_32 = a2->f0x14_32;
    a1->f0x20_32 = a2->f0x18_32;
    return;
}
