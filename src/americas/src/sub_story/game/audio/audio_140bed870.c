#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140bed870.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/physics/physics_14004c940.h"
#include "americas/src/sub_story/game/audio/audio_1411c1420.h"

uint64_t sub_140bed870(struct s_140bed870_0 *a1)
{
    float v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v17;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(float_u *)&g_14ab4ba68;
    v2 = *(float_u *)&g_14ab4ba6c;
    *(uint64_u *)&g_1492acb50 = ror64(*(uint64_u *)&g_14ab4a6e0, 32);
    if (__builtin_expect(!!(!(v1 > v2)), 0)) {
        local_78 = 0;
        sub_140bedaa0(&local_c8, &local_78);
    } else {
        local_88 = 0;
        sub_140beda80(&local_c8, &local_88);
    }
    v3 = local_c8;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000))), v7, v_fneg32x4(v7)), v3);
    v9 = v_shuffle32x4(v8, v8, 0, 1, -1, 4);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmuladd32x4(v8, u128(0xbf000000bf000000, 0x3f000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_98 = v14;
    sub_140bedae0(local_b8, &local_98, 0.0f);
    *(uint128_u *)a1 = *(uint128_u *)local_b8;
    local_a8 = v14;
    sub_140bedae0(local_b8, &local_a8, 3.1415927f);
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)local_b8;
    v15 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v_fmul32x4(v9, v8)), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    a1->f0x28_32 = (uint32_t)as_u128(acosf(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))));
    sub_140beda60(local_b8, *(uint32_u *)&g_1492acb54);
    v17 = *(uint64_u *)local_b8;
    a1->f0x20_64 = v17;
    a1->f0x2c_32 = *(uint32_u *)&g_1492acb54;
    a1->f0x30_f32 = 1.0f - *(float_u *)&g_1492acb50;
    return v17;
}

void sub_140beda60(struct s_140beda60_0 *a1, float a2)
{
    float v1;

    v1 = 1.0f / a2;
    a1->f0x4_f32 = v1 * -0.0f;
    a1->f0x0_f32 = v1;
    return;
}

void sub_140beda80(void *a1, void *a2)
{
    *(uint128_t *)a1 = v_fmuladd32x4(*(uint128_t *)&g_148617e50, u128(0x469c4000469c4000, 0x469c4000469c4000), *(uint128_u *)a2);
    return;
}

void sub_140bedaa0(void *a1, void *a2)
{
    uint128_t local_28;

    sub_1411c1420(&local_28);
    *(uint128_t *)a1 = v_fmuladd32x4(local_28, u128(0x469c4000469c4000, 0x469c4000469c4000), *(uint128_u *)a2);
    return;
}

void sub_140bedae0(void *a1, void *a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v14, v15, v16, v17, v20, v22, v23, v24, v25, v28,
        v30, v31, v32, v33, v34, v35, v36, v39, v40;
    float v11, v12, v13, v18, v19, v21, v26, v27, v29, v37, v38;

    v1 = v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)a2);
    v2 = v_fmul32x4(v1, v1);
    v3 = (uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    v7 = sinf(a3);
    v8 = cosf(a3);
    v9 = v_fmul32x4(v6, v6);
    v10 = v_shuffle32x4(v8, v7, 0, 4, 2, 3);
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    if (__builtin_expect(!!(1e-6f >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * v11, 0.5f), v12, v12) * v11))), 0)) {
        v6 = v_shuffle32x4(v10, v8, 0, 1, 4, 4);
    }
    v13 = as_f32((uint32_t)a3) + 0.7853982f;
    v14 = sinf(v13);
    v15 = cosf(v13);
    v16 = v_fmul32x4(v6, v6);
    v17 = v_shuffle32x4(v15, v14, 0, 4, 2, 3);
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    v19 = as_f32(rsqrtss(as_u32(v18)));
    if (!(1e-6f >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * v18, 0.5f), v19, v19) * v18)))) {
        v20 = v6;
    } else {
        v20 = v_shuffle32x4(v17, v15, 0, 1, 4, 4);
    }
    v21 = as_f32((uint32_t)a3) + 1.5707964f;
    v22 = sinf(v21);
    v23 = cosf(v21);
    v24 = v_fmul32x4(v20, v20);
    v25 = v_shuffle32x4(v23, v22, 0, 4, 2, 3);
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    v27 = as_f32(rsqrtss(as_u32(v26)));
    if (!(1e-6f >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(-0.5f, v27 * v27 * v26, 0.5f), v27, v27) * v26)))) {
        v28 = v20;
    } else {
        v28 = v_shuffle32x4(v25, v23, 0, 1, 4, 4);
    }
    v29 = as_f32((uint32_t)a3) + 2.3561945f;
    v30 = v_fmul32x4(v28, v25);
    v31 = v_fmul32x4(v6, v10);
    v32 = v_fmul32x4(v20, v17);
    v33 = sinf(v29);
    v34 = cosf(v29);
    v35 = v_fmul32x4(v28, v28);
    v36 = v_shuffle32x4(v34, v33, 0, 4, 2, 3);
    v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
    v38 = as_f32(rsqrtss(as_u32(v37)));
    if (__builtin_expect(!!(1e-6f >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v37) & as_u32(f32_fma(f32_fma(v38 * v38 * v37, -0.5f, 0.5f), v38, v38) * v37))), 0)) {
        v28 = v36;
    }
    v39 = v_fmul32x4(v28, v36);
    v40 = v_fmuladd32x4(v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v31, v32, 0, 2, 4, 6), v_shuffle32x4(v31, v32, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), 0, 2, 4, 4), v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), 0, 1, 2, 4), 0), u128(0x4036db6d4036db6d, 0x4036db6d4036db6d), u128(0xbfedb6dabfedb6da, 0xbfedb6dabfedb6da));
    *(uint128_u *)a1 = v_fcmp_uge32x4(v40, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v40);
    return;
}
