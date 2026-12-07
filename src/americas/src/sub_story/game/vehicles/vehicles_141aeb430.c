#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aeb430.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"

uint64_t sub_141aeb430(void *a1, void *a2, struct s_141aeb430_2 *a3, struct s_141aeb430_3 *a4)
{
    float v1, v2, v4, v6, v7, v10, v19, v20, v22;
    bool v3, v5;
    uint128_t v8, v9, v12, v13, v14, v15, v16, v17, v18, v21, v23;
    uint64_t v11;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a4->f0xc_f32;
    v2 = a4->f0x10_f32;
    v3 = f32_unordered(v1, v2);
    v4 = v2 * 0.017453292f;
    v5 = f32_lessgreater(v1, v2);
    if (!v5 && !v3) {
        v4 = *(float_u *)&g_148765b14;
    }
    v6 = v1 * 0.017453292f;
    if (!v5 && !v3) {
        v6 = *(float_u *)&g_148765b10;
    }
    v7 = a3->f0x8_f32;
    v8 = *(uint128_t *)a2;
    v9 = *(uint128_t *)a1;
    local_78 = v8;
    local_68 = v9;
    v10 = as_f32((uint32_t)sub_141aeb600(&local_68, &local_78, v7));
    if (v10 > v4 || v6 > v10) {
        v11 = 0;
        return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & 1);
    }
    v12 = v_fsub32x4(v8, v9);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
    v18 = v_fmul32x4(v17, v17);
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = as_f32(rsqrtss(as_u32(v19)));
    v21 = atan2f(v_shuffle64x2(v17, v17, 1, 2), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32));
    if (__builtin_expect(!!(!(v7 > -1.0f)), 0)) {
        v22 = 3.1415927f;
    } else if (!(1.0f > v7)) {
        v22 = 0.0f;
    } else {
        v22 = as_f32((uint32_t)as_u128(acosf(v7)));
    }
    v23 = insert128(0xc2652ee0, as_u32(f32_fma(v22 + as_f32((uint32_t)v21), -57.295776f, 90.0f)), 0, 32);
    v11 = (uint32_t)(v_fcmp_uge32x4(v23, (uint128_t)a4->f0x4_32 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fcmp_uge32x4((uint128_t)a4->f0x8_32, v23));
    return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & 1);
}

float sub_141aeb600(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fcmp_olt32x4(0, v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    return a3 - as_f32((uint32_t)v_shuffle32x4(v6, v6, 2, 3, 4, 5));
}
