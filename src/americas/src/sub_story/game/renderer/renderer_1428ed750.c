#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ed750.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_1401f2540.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ede40.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/renderer/roughnessLow.h"

void sub_1428ed750(void *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    void *v1, *v2, *v3, *v5, *v12;
    v256_t v4, v6, v7, v8;
    uint8_t v9, v10, v11;
    uint8_t local_58[37];

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint128_t *)local_58 = 0;
    *(uint32_u *)&local_58[16] = 0;
    *(uint8_t *)&local_58[36] = 1;
    sub_141d715a0(a1 + 216, 1, a2, a3, a4, local_58, 32);
    v3 = a1 + 128;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_145786330(v3);
    } else {
        v4 = *(v256_u *)v2;
        *(v256_u *)(a1 + 152) = *(v256_u *)(v2 + 24);
        *(v256_u *)v3 = v4;
    }
    v5 = (void *)a7;
    if (v1 == NULL) {
        sub_1428ed880(a1);
    } else {
        v6 = *(v256_u *)v1;
        v7 = *(v256_u *)(v1 + 32);
        v8 = *(v256_u *)(v1 + 64);
        *(v256_u *)(a1 + 96) = *(v256_u *)(v1 + 96);
        *(v256_u *)(a1 + 64) = v8;
        *(v256_u *)(a1 + 32) = v7;
        *(v256_u *)a1 = v6;
    }
    v9 = a10;
    v10 = a9;
    v11 = a8;
    v12 = a1 + 184;
    if (v5 == NULL) {
        sub_1428ed8b0(v12);
    } else {
        *(v256_u *)v12 = *(v256_u *)v5;
    }
    *(uint8_t *)(a1 + 312) = v11;
    *(uint8_t *)(a1 + 313) = v10;
    *(uint8_t *)(a1 + 314) = v9;
    return;
}

void sub_1428ed880(void *a1)
{
    sub_1428ed8e0(a1 + 96);
    sub_1428ed900(a1);
    sub_1428ed920(a1 + 48); return;
}

void sub_1428ed8b0(struct s_1428ed8b0_0 *a1)
{
    *(uint64_u *)a1 = 0x3fa666663e99999a;
    *(uint64_u *)((void *)a1 + 8) = 0x3f19999a3f000000;
    a1->f0x10_64 = 0x3f19999a3fe66666;
    a1->f0x18_32 = 0x43fa0000;
    return;
}

void sub_1428ed8e0(struct s_1428ed8e0_0 *a1)
{
    a1->f0x10_32 = 0x3f800000;
    *(uint64_u *)a1 = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 8) = 0x3f8000003f800000;
    return;
}

void sub_1428ed900(void *a1)
{
    *(v256_u *)a1 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(uint64_u *)(a1 + 32) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 40) = 0x3f8000003f800000;
    return;
}

void sub_1428ed920(void *a1)
{
    *(uint128_u *)a1 = 0;
    *(v256_u *)(a1 + 16) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    return;
}

void sub_1428ed940(void *a1)
{
    sub_1428ed950(a1 + 216); return;
}

void sub_1428ed950(struct s_1428ed950_0 *a1)
{
    struct s_141b78860_0 *v1;
    struct class_146197d60 *v2;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_141b78860_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_141b78860(v1);
    }
    v2 = (struct class_146197d60 *)a1->f0x0_64;
    if (v2 != NULL) {
        sub_14529c130(v2);
    }
    *(uint128_u *)a1 = 0;
    return;
}

void sub_1428ed990(struct s_1428ed990_0 *a1, void *a2, struct s_1428ed990_2 *a3, struct s_1428ed990_3 *a4, uint64_t a5)
{
    struct s_1428ed990_32 *v1;
    uint64_t v2, v18, v19;
    int32_t v3, v4, v5;
    float v6, v7, v14, v16;
    uint128_t v8, v9, v10, v11, v12, v13, v15, v17, v20;

    v1 = (struct s_1428ed990_32 *)a5;
    v2 = a1->f0x8_64;
    v3 = a1->f0x0_32;
    v4 = a1->f0x10_32;
    v5 = a1->f0x1c_32;
    v6 = a1->f0x28_f32;
    v7 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 1, 1, 3, 3)) * as_f32((uint32_t)v2);
    v8 = powf(v3, (uint32_t)v2);
    v9 = powf(v4, v7);
    v10 = powf(v4, (uint32_t)v2);
    v11 = powf(v3, v7);
    v12 = a1->f0x4_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = (as_f32((uint32_t)v2) + a1->f0x34_f32) / v6;
    v15 = v_fmul32x4(v_shuffle32x4(v11, insert128(v9, as_u32(as_f32((uint32_t)v9) - as_f32((uint32_t)v11)), 0, 32), 0, 4, 2, 3), v13);
    v16 = f32_fma(as_f32((uint32_t)v9), as_f32((uint32_t)v8), -(as_f32((uint32_t)v10) * as_f32((uint32_t)v15)));
    v17 = (uint32_t)v2;
    v18 = a1->f0x20_64;
    v19 = a1->f0x14_64;
    v20 = v_fdiv32x4(v_fadd32x4((uint128_t)a1->f0x2c_64, v_shuffle32x4(v17, v17, 0, 0, 0, 0)), (uint128_t)v18);
    *(uint64_u *)a2 = v2;
    *(uint64_u *)(a2 + 8) = v_fdiv32x4(v_shuffle32x4(insert128(v8, as_u32(as_f32((uint32_t)v8) + v16 * as_f32((uint32_t)v13) / f32_fma(-as_f32((uint32_t)v9), as_f32((uint32_t)v13), as_f32((uint32_t)v15))), 0, 32), insert128(v10, as_u32(v16), 0, 32), 0, 4, 2, 3), v15);
    a3->f0x0_64 = v20;
    a3->f0x8_f32 = v14;
    a3->f0xc_32 = 0;
    a4->f0x0_64 = v19;
    a4->f0x8_32 = v5;
    a4->f0xc_32 = 0;
    v1->f0x0_64 = v18;
    v1->f0x8_f32 = v6;
    v1->f0xc_32 = 0;
    return;
}

void sub_1428edb20(struct s_1428edb20_0 *a1)
{
    *(uint128_u *)((void *)a1 + 12) = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x44_16 = 257;
    *(uint128_u *)((void *)a1 + 32) = 0;
    a1->f0x30_64 = 0;
    a1->f0x40_32 = 32;
    return;
}

void sub_1428edb50(struct s_1428edb50_0 *a1)
{
    sub_1428edb20(a1);
    a1->f0x190_64 = 0;
    a1->f0x19e_8 = 255;
    a1->f0x198_32 = 0;
    a1->f0x19c_16 = 0;
    a1->f0x188_8 = 0;
    return;
}

void sub_1428edb90(struct s_1428edb90_0 *a1, struct s_1428edb90_1 *a2)
{
    void *v1;
    v256_t v2;
    uint64_t v3, v4, v9, v10;
    uint8_t v5, v7, v8;
    uint32_t v6, v11;
    uint128_t local_48;

    sub_1428edb50(a1);
    v1 = (void *)a2 + 32;
    v2 = *(v256_u *)v1;
    v3 = a2->f0x40_64;
    v4 = a1->f0x0_64;
    *(v256_u *)a1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 32) = v2;
    a1->f0x40_64 = v3;
    a1->f0x190_64 = v4;
    sub_1428edc20(a1);
    v5 = a2->f0x45_8;
    v6 = a1->f0x1c_32;
    v7 = a2->f0x46_8;
    v8 = a2->f0x44_8;
    v9 = a2->f0x30_64;
    v10 = a2->f0x38_64;
    v11 = a2->f0x40_32;
    local_48 = *(uint128_u *)v1;
    sub_1428ed750((void *)a1 + 72, v6, v11, v10, __unset(stack_28), __unset(stack_30), v9, v8, v5, v7);
    return;
}

void sub_1428edc20(struct s_1428edc20_0 *a1)
{
    struct s_1428edc20_32 *v1;
    void *v2;

    v1 = (struct s_1428edc20_32 *)a1->f0x190_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0xc80_64;
        a1->f0x19e_8 = (uint8_t)sub_144f28cd0(v2, v1->f0xcf8_16, a1->f0x8_32);
        a1->f0x19a_16 = (uint16_t)sub_1408e8930(a1->f0x10_32, 3);
        a1->f0x198_16 = (uint16_t)sub_1408e8930(a1->f0x14_32, 1);
        a1->f0x19c_16 = (uint16_t)sub_1408e8930(a1->f0x18_32, 0);
    }
    return;
}

void sub_1428edc90(struct s_1428edb50_0 *a1)
{
    sub_1428ed940((void *)a1 + 72);
    sub_1428edb50(a1); return;
}

void sub_1428edcb0(struct s_1428edcb0_0 *a1, struct s_140004430_0 *a2)
{
    uint128_t v1, v2, v4;
    uint32_t v3;
    int64_t v5;
    uint16_t v6;
    uint64_t v7;
    uint128_t local_118;
    uint8_t local_108[32];
    uint8_t local_e8[192];

    v1 = *(uint32_u *)&g_1492d7924;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    v2 = v_sitof32x4(insert128(v1, *(uint32_u *)&g_1492d7928, 32, 32));
    local_118 = insert128(v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v2), (uint64_t)v2, 64, 64);
    sub_1428ed990((void *)a1 + 200, local_108, &local_108[16], local_e8, &local_e8[16]);
    v3 = a1->f0x138_32;
    *(uint128_t *)&local_e8[32] = *(uint128_u *)((void *)a1 + 72);
    *(uint128_t *)&local_e8[48] = *(uint128_u *)((void *)a1 + 88);
    *(uint128_t *)&local_e8[64] = *(uint128_u *)((void *)a1 + 104);
    *(uint128_t *)&local_e8[80] = *(uint128_u *)((void *)a1 + 120);
    *(uint128_t *)&local_e8[96] = *(uint128_u *)((void *)a1 + 152);
    *(uint128_t *)&local_e8[112] = *(uint128_u *)((void *)a1 + 136);
    v4 = *(uint128_u *)((void *)a1 + 168);
    *(uint128_t *)&local_e8[128] = v_shuffle64x2(v4, *(uint128_u *)((void *)a1 + 180), 0, 2);
    *(uint32_u *)&local_e8[144] = (uint32_t)(v4 >> 64);
    *(uint32_u *)&local_e8[188] = (uint32_t)sub_1428ede40(a1->f0x120_64);
    *(uint32_u *)&local_e8[184] = v3;
    v5 = *(uint32_u *)&g_149162c68;
    *(uint64_u *)&local_e8[148] = a1->f0x13c_64;
    *(float_u *)&local_e8[156] = (float)v5;
    *(uint128_t *)&local_e8[160] = *(uint128_u *)((void *)a1 + 256);
    *(uint64_u *)&local_e8[176] = a1->f0x110_64;
    v6 = a1->f0x19a_16;
    if (v6 != 0) {
        v7 = (uint32_t)v6 >> 2;
        sub_144da8e20(a2, v6, sub_144e3d460(a2, v6, &local_118, 240));
        *(uint16_u *)((void *)a2 + (v7 << 1) + 0x70c0) = 0;
    }
    sub_14011f850(a2);
    return;
}
