#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428eccc0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"

void sub_1428eccc0(struct s_1428eccc0_0 *a1, struct s_1428eccc0_1 *a2)
{
    float v1;
    int64_t v2;
    uint32_t v3, v4, v5;
    uint128_t v6, v7, v8;
    uint8_t local_e0[12];
    uint8_t local_d0[12];
    uint8_t local_c4[12];
    uint8_t local_b8[72];

    *(uint32_u *)&local_b8[8] = 0x40733333;
    *(uint64_u *)&local_b8[32] = 0x1424b793e;
    *(uint64_u *)&local_b8[40] = 0;
    *(uint32_u *)&local_b8[20] = (uint8_t)sub_144fd22c0();
    v1 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_149162c5c;
    v2 = *(uint32_u *)&g_149162c68;
    *(float_u *)local_b8 = v1;
    *(float_u *)&local_b8[24] = v1;
    *(uint64_u *)&local_b8[12] = *(uint64_u *)&g_149162c40;
    *(uint32_u *)&local_b8[28] = *(uint32_u *)&g_149162c48;
    *(uint32_u *)&local_b8[52] = *(uint32_u *)&g_149162c7c;
    v3 = *(uint8_t *)&g_149162ca5;
    *(float_u *)&local_b8[4] = (float)v2;
    *(uint32_u *)&local_b8[48] = v3;
    *(uint32_u *)&local_b8[60] = (uint32_t)sub_1401201a0();
    *(uint32_u *)&local_b8[68] = (uint32_t)sub_1401201b0();
    *(uint32_u *)&local_b8[64] = (uint32_t)sub_140120120();
    v4 = a1->f0x4_32;
    v5 = a1->f0x8_32;
    v6 = powf(a1->f0x0_32, 2.2f);
    v7 = powf(v4, 2.2f);
    v8 = powf(v5, 2.2f);
    *(uint32_u *)local_c4 = v6;
    *(uint32_u *)&local_c4[4] = v7;
    *(uint32_u *)&local_c4[8] = v8;
    sub_1428ece50(local_d0, local_c4);
    sub_1428eced0(local_e0, local_b8, local_d0);
    a2->f0x0_64 = *(uint64_u *)local_e0;
    a2->f0x8_32 = *(uint32_u *)&local_e0[8];
    return;
}

void sub_1428ece50(struct s_1428ece50_0 *a1, struct s_1428ece50_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4;
    uint8_t local_38[12];
    uint128_t local_28;

    v1 = a2->f0x8_32;
    local_28 = a2->f0x0_64;
    sub_1428ed0e0(local_38, &local_28, v1);
    v2 = *(uint64_u *)local_38;
    v3 = *(uint32_u *)&local_38[8];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    a1->f0x0_64 = v_fmuladd32x4(v4, 0xbdcc22e6be5c163b, v_fmuladd32x4((uint128_t)v2, 0x3f968eb53fb9c8c5, v_fmul32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 1, 0, 6, 7), 0xbd9cc848be722fe4)));
    a1->f0x8_f32 = f32_fma(as_f32((uint32_t)v4), 0.99771625f, f32_fma(as_f32((uint32_t)(v2 >> 32)), -0.00603245f, as_f32((uint32_t)v2) * 0.00831613f));
    return;
}

void sub_1428eced0(struct s_1428eced0_0 *a1, struct s_1428eced0_1 *a2, struct s_1428eced0_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v7, v8;
    uint128_t v6;
    float v9;
    uint128_t local_58;

    v1 = a3->f0x4_64;
    v2 = a2->f0x3c_32;
    v3 = a2->f0x1c_32;
    v4 = a2->f0x0_32;
    v5 = a2->f0x18_32;
    v6 = a3->f0x0_32;
    v7 = a2->f0x28_32;
    v8 = a2->f0x44_32;
    local_58 = v1;
    v9 = as_f32((uint32_t)sub_1428ecf80(v7, v8, v6, &local_58, v5, v4, v3, v2));
    a1->f0x0_64 = v_fmul32x4((uint128_t)a3->f0x0_64, v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0));
    a1->f0x8_f32 = as_f32((uint32_t)(v1 >> 32)) * v9;
    return;
}

float sub_1428ecf80(uint128_t a1, uint128_t a2, uint128_t a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v3, v4;
    uint128_t v2;

    v1 = as_f32(a8);
    v2 = v_fmul32x4(*(uint128_t *)a4, 0x3d5be98b3f2c909e);
    v3 = f32_fma(as_f32((uint32_t)a3), 0.27222872f, as_f32((uint32_t)v2)) + as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3));
    v4 = as_f32((uint32_t)sub_1428ed0a0(a1, a2, sub_1428ed040(insert128(a3, as_u32(v3), 0, 32), a5, a6, a7))) / (f32_max_x86(v3, 1e-6f) * f32_max_x86(v1, 1e-6f));
    return v4;
}

float sub_1428ed040(uint128_t a1, float a2, float a3, uint128_t a4)
{
    float v1;

    v1 = (as_f32((uint32_t)v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < as_f32((uint32_t)a4)), 0, 32), a4, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a1))), 0, 32))) - as_f32((uint32_t)a4)) / (1.0f - as_f32((uint32_t)a4));
    return f32_fma(f32_fma(v1, 2.0f, -3.0f), v1 * v1 * (a2 - a3), a2) * as_f32((uint32_t)a1);
}

float sub_1428ed0a0(uint128_t a1, uint128_t a2, uint128_t a3)
{
    return sub_1428ed0c0(a2, a1, a3);
}

float sub_1428ed0c0(float a1, float a2, float a3)
{
    return (a3 - a2) / f32_max_x86(a1, 1e-6f) + a2;
}

void sub_1428ed0e0(struct s_1428ed0e0_0 *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v5, v6, v8, v9, v10;
    float v4, v7;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(v1, 0x3df41c5d3c9e5bab);
    v3 = (uint128_t)as_u32(a3);
    v4 = f32_fma(a3, 0.9505323f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))));
    v5 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), 0x3d93d9933e38cff8, v_fmuladd32x4(v1, 0x3f37154a3ed324e6, v_fmul32x4(v_shuffle32x4(v1, v1, 1, 0, 6, 7), 0x3e59be0e3eb7154a)));
    v6 = v_fmul32x4(v5, 0x3b9985f83b3a3546);
    v7 = f32_fma(v4, 0.924507f, as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)) - as_f32((uint32_t)v6));
    v8 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), 0xbba4e3babc7548ed, v_fmuladd32x4(v5, 0x3f7f87be3f81aaf8, v_fmul32x4(v_shuffle32x4(v5, v5, 1, 0, 6, 7), 0x3bfc416f3bc80f0d)));
    v9 = v_fmul32x4(v8, 0x80000000befde6fe);
    v10 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), 0xb8cc6e2d3dc93212, v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 0, 6, 7), 0x3f8660353fafc8b8, v9));
    a1->f0x0_64 = v_shuffle32x4(v10, v10, 1, 0, 6, 7);
    a1->f0x8_f32 = f32_fma(v7, 0.9912521f, f32_fma(as_f32((uint32_t)v8), 4e-8f, as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3))));
    return;
}

void sub_1428ed1b0(int32_t a1, void *a2, float a3)
{
    uint64_t v1, v2, v5;
    uint128_t v3, v4, v8, v9, v10, v11;
    float v6, v7;
    uint128_t local_58;
    uint128_t local_48;

    if (0.0f >= a3) {
        return;
    }
    v1 = (int64_t)a1 << 5;
    v2 = v1 + (uint64_t)g_14765a150;
    v3 = *(uint32_u *)v2;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v1 + (uint64_t)g_14765a140;
    v6 = as_f32((uint32_t)v4) * a3;
    v7 = as_f32((uint32_t)v4) + a3 - v6;
    v8 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
    v9 = (uint128_t)as_u32(a3 - v6);
    v10 = rcpps(v8);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)a2, v_fmul32x4(v4, *(uint128_u *)v5)));
    if ((uint8_t)sub_144fd22c0() == 0) {
        *(uint128_t *)v5 = v11;
    } else {
        local_58 = v11;
        sub_1428eccc0(&local_58, &local_48);
        *(uint128_t *)v5 = local_48;
    }
    *(float_u *)v2 = v7;
    return;
}
