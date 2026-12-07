#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea95d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/frontend/frontend_1404731b0.h"

void sub_144ea95d0(void *a1, struct s_144ea9d00_0 *a2, struct s_144ea95d0_2 *a3, void *a4, uint32_t a5, uint32_t a6)
{
    sub_144ea9610(a2, a1, a3->f0x0_32, a3->f0x4_32, a4, a5, a6);
    return;
}

void sub_144ea9610(struct s_144ea9d00_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2, v5, v13, v15, v18, v19, v21, v26, v37;
    struct s_144ea9610_32 *v3;
    uint128_t v4, v8, v9, v14, v17, v20, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v36,
        v38, v39, v40, v41, v42, v43, v44, v45, v46;
    int32_t v6, v10, v11, v35;
    uint8_t v7, v12, v16;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];

    v1 = as_f32(a7);
    v2 = as_f32(a6);
    v3 = (struct s_144ea9610_32 *)a5;
    if (-1.0f > as_f32((uint32_t)a4)) {
        v4 = 0xbf800000;
    } else {
        v4 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a4))), 0, 32);
    }
    v5 = v2 / v1;
    v6 = v3->f0x98_32;
    v7 = v3->f0xa5_8;
    v8 = v_shuffle32x4(v_shuffle32x4(a3, v4, 0, 4, 2, 3), a3, 0, 1, 4, 4);
    sub_144ea9d00(a1, v5, v7, v6, &local_e8, local_f8);
    v9 = v3->f0x70_64;
    v10 = v3->f0xa0_32;
    v11 = v3->f0x94_32;
    v12 = v3->f0xa6_8;
    local_d8 = v9;
    sub_144ea9e50(a1, v5, v7, v12, v6, v10, v11, &local_d8, local_c8, local_b8);
    v13 = *(float_u *)&local_f8[4];
    if (__builtin_expect(!!(v3->f0x9c_f32 > 0.0f), 0)) {
        v14 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) == 0.0f), 0, 32) & 0x3f800000);
        v8 = v_shuffle32x4(v8, insert128(v14, as_u32(f32_fma(-f32_max_x86(0.0f, f32_min_x86(as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < -1.0f), 0, 32), 0x3f800000, v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)a4)), 0, 32), 0x3f800000, a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) - v13, 1.0f)), as_f32((uint32_t)v14), as_f32((uint32_t)v4))), 0, 32), 0, 4, 2, 3);
    }
    v15 = *(float_u *)local_f8;
    v16 = v3->f0xa4_8;
    if (((!f32_lessgreater(as_f32((uint32_t)v8), 0.0f) && !f32_unordered(as_f32((uint32_t)v8), 0.0f)) || v16 != 0) && v16 != 0) {
        v17 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32), 0xbf800000, ~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) == 0.0f), 0, 32) & 0x3f800000);
        v18 = f32_fma(-f32_max_x86(0.0f, f32_min_x86(as_f32((uint32_t)v8 & 0x7fffffff) - v15, 1.0f)), as_f32((uint32_t)v17), as_f32((uint32_t)v8));
        v19 = f32_fma(v15, v15, -(v18 * v18));
        v20 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v19) & insert128(v17, as_u32(f32_sqrt(v19)), 0, 32);
        v21 = as_f32((uint32_t)v20) * v13 / v15;
        v22 = v_shuffle32x4(v8, v8, 1, 1, 3, 3);
        v23 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < 0.0f), 0, 32), 0xbf800000, ~insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) == 0.0f), 0, 32) & 0x3f800000);
        v8 = v_shuffle32x4(v_shuffle32x4(v8, insert128(v17, as_u32(v18), 0, 32), 4, 5, 2, 3), insert128(v23, as_u32(f32_fma(-f32_max_x86(0.0f, f32_min_x86(as_f32((uint32_t)v22 & 0x7fffffff) - as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 < 0.01f), 0, 32), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v21)), 0, 32))), 10.0f)), as_f32((uint32_t)v23), as_f32((uint32_t)v22))), 0, 32), 0, 4, 2, 3);
    }
    v24 = v_shuffle32x4(v8, v8, 1, 1, 3, 3);
    if (f32_lessgreater(as_f32((uint32_t)v24), 0.0f) || f32_unordered(as_f32((uint32_t)v24), 0.0f)) {
        v25 = atanf(as_f32((uint32_t)v8) / as_f32((uint32_t)v24));
    } else {
        v25 = 0x3fc90fdb;
    }
    sub_144ea9bc0(v25, &local_e8, local_f8, local_c8, local_b8, &local_fc, &local_100, &local_104, &local_108);
    v26 = as_f32(local_104);
    if (!(v26 > 0.0f)) {
        v27 = 0x3f800000;
    } else {
        v28 = v_fmul32x4(v8, v8);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = (uint32_t)v29;
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = (uint128_t)as_u32(1.0f / v26);
        v33 = rsqrtps(v31);
        v34 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
        v27 = v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), (uint128_t)local_108, 4, 1, 2, 3), v_shuffle32x4(v32, v32, 0, 0, 0, 0)));
    }
    v35 = local_100;
    v36 = v_shuffle32x4(v27, v27, 1, 1, 3, 3);
    v37 = as_f32((uint32_t)sub_144ea9ad0(v36, v35));
    v38 = sub_144ea9b00(v36, v27, local_fc, v35, v37);
    v39 = v_fmul32x4(v9, v_shuffle32x4(v8, v24, 0, 4, 2, 3));
    v40 = v_fmul32x4(v39, v39);
    v41 = (uint128_t)as_u32(v2 * (v37 + as_f32((uint32_t)v38)));
    v42 = (uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = rsqrtps(v43);
    v45 = *(uint128_t *)local_f8;
    v46 = local_e8;
    *(uint64_u *)a2 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v39), v_shuffle32x4(v41, v41, 0, 0, 0, 0));
    *(uint64_u *)(a2 + 8) = 0;
    *(uint128_t *)(a2 + 16) = v45;
    *(uint128_t *)(a2 + 32) = v46;
    return;
}

float sub_144ea9ad0(uint128_t a1, float a2)
{
    uint32_t v1;

    if (f32_lessgreater(as_f32((uint32_t)a1), 0.0f) || f32_unordered(as_f32((uint32_t)a1), 0.0f)) {
        v1 = as_u32(as_f32((uint32_t)a1) * as_f32((uint32_t)a1) * a2 * f32_fma(as_f32((uint32_t)a1), -2.0f, 3.0f));
    } else {
        v1 = 0;
    }
    return as_f32(v1);
}

float sub_144ea9b00(uint128_t a1, uint128_t a2, float a3, float a4, uint32_t a5)
{
    float v1, v2, v10;
    uint128_t v3, v4, v6, v7, v8, v9;
    uint8_t v5;
    uint32_t v11;

    v1 = as_f32(a5);
    v2 = as_f32((uint32_t)a1) - as_f32((uint32_t)a2);
    v3 = v_fdiv32x4(v_shuffle32x4(insert128(a1, as_u32(v2), 0, 32), a1, 0, 4, 2, 3), v_shuffle32x4(insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)a2)), 0, 32), a2, 0, 4, 2, 3));
    v4 = v_fcmp_olt32x4(v3, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v5 = movemask64x2(v_shuffle32x4(v4, v4, 0, 0, 5, 5));
    if ((v5 & 1) != 0) {
        v6 = v3;
    } else {
        v6 = 0x3f800000;
    }
    if ((v5 & 2) != 0) {
        v7 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
        v8 = insert128(v7, as_u32(as_f32((uint32_t)v7) + -1.0f), 0, 32);
    } else {
        v8 = 0;
    }
    v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), insert128(v6, as_u32(f32_fma(f32_fma(as_f32((uint32_t)v6), 2.0f, -3.0f), as_f32((uint32_t)v6) * as_f32((uint32_t)v6) * (a3 - a4), a3)), 0, 32), insert128(v8, as_u32(f32_fma(-as_f32((uint32_t)v8), as_f32((uint32_t)v8), 1.0f) * a3), 0, 32));
    v10 = as_f32((uint32_t)v9) - v1;
    v11 = as_u32(v10);
    if (0.0f > v10) {
        v11 = 0;
    }
    return as_f32(v11);
}

void sub_144ea9bc0(uint128_t a1, struct s_144ea9bc0_1 *a2, struct s_144ea9bc0_2 *a3, struct s_144ea9bc0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v3, *v4, *v5;
    struct s_144ea9bc0_32 *v2;

    v1 = (void *)a6;
    v2 = (struct s_144ea9bc0_32 *)a5;
    v3 = (void *)a7;
    v4 = (void *)a8;
    v5 = (void *)a9;
    *(uint32_u *)v1 = (uint32_t)sub_144ea9c80(a1, a4->f0x0_32, a4->f0x4_32);
    *(uint32_u *)v3 = (uint32_t)sub_144ea9c80(a1, v2->f0x0_32, v2->f0x4_32);
    *(uint32_u *)v4 = (uint32_t)sub_144ea9c80(a1, a2->f0x0_32, a2->f0x4_32);
    *(uint32_u *)v5 = (uint32_t)sub_144ea9c80(a1, a3->f0x0_32, a3->f0x4_32);
    return;
}

float sub_144ea9c80(uint128_t a1, float a2, uint128_t a3)
{
    float v1, v2, v3;
    uint32_t v4;

    v1 = as_f32((uint32_t)as_u128(sinf(a1))) * as_f32((uint32_t)a3);
    v2 = as_f32((uint32_t)as_u128(cosf(a1))) * a2;
    v3 = f32_fma(v1, v1, v2 * v2);
    if (__builtin_expect(!!(!(v3 > 0.0f)), 1)) {
        v4 = 0;
    } else {
        v4 = as_u32(as_f32((uint32_t)a3) * a2 / f32_sqrt(v3));
    }
    return as_f32(v4);
}

void sub_144ea9d00(struct s_144ea9d00_0 *a1, float a2, uint8_t a3, float a4, uint64_t a5, uint64_t a6)
{
    float v1, v3, v4, v7;
    struct s_144ea9d00_32 *v2;
    void *v5, *v6;
    uint128_t v8, v9;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x108_f32;
    v2 = (struct s_144ea9d00_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v3 = 0.5f;
    } else {
        v3 = f32_fma(-f32_fma(a4, 0.4f, -0.4f), v2->f0x88_f32, 1.0f);
    }
    v4 = v2->f0x84_f32;
    v5 = (void *)a6;
    v6 = (void *)a5;
    if (__builtin_expect(!!(!(5.0f > v1)), 0)) {
        v1 = 1.0f;
    }
    v7 = v1 * v3 * f32_fma(v4, f32_fma(a2, 0.2f, -0.2f), 1.0f);
    sub_144ea9e30(*(uint32_u *)(a1->f0x8_64 + 12), a1->f0xd4_32, &local_48);
    v8 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
    v9 = v_fmul32x4(v8, v_fmax_x86_32x4(local_48, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    *(uint128_t *)v6 = v9;
    sub_144ea9e30(*(uint32_u *)(a1->f0x8_64 + 4), a1->f0xd0_32, &local_58);
    *(uint128_t *)v5 = v_fmin_x86_32x4(v_fmul32x4(v8, local_58), v_fmul32x4(v9, u128(0x3f7d70a43f7d70a4, 0x3f7d70a43f7d70a4)));
    return;
}

void sub_144ea9e30(uint128_t a1, uint128_t a2, void *a3)
{
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(a2, a1, 0, 4, 2, 3), a2, 0, 1, 4, 4);
    return;
}

struct s_144ea9e50_16 *sub_144ea9e50(struct s_144ea9e50_0 *a1, float a2, uint8_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    float v1, v4, v5, v8, v10, v11, v12, v13, v14, v17;
    void *v2, *v3;
    struct s_144ea9e50_32 *v6;
    uint128_t v7, v15, v16, v18, v19;
    struct s_144ea9e50_16 *v9;

    v1 = as_f32(a5);
    v2 = (void *)a9;
    v3 = (void *)a10;
    v4 = as_f32(a6);
    v5 = as_f32(a7);
    v7 = *(uint128_t *)a8;
    v6 = (struct s_144ea9e50_32 *)a1->f0x8_64;
    v8 = *(float_u *)sub_144eaa000(v6, a1->f0x10_64);
    if (!(v5 >= 0.0f)) {
        v5 = *(float_u *)sub_144eaa020(v6, a1->f0x18_64);
    }
    v9 = (struct s_144ea9e50_16 *)a1->f0x0_64;
    if (!(a2 > 1.0f)) {
        v10 = 1.0f;
    } else {
        v11 = v9->f0x7c_f32;
        if (!(v11 > 0.0f)) {
            v10 = 1.0f;
        } else {
            v12 = f32_fma(v11, 1.0f - a2, 1.0f);
            v13 = f32_max_x86(f32_min_x86(v8, v5), 1.0f);
            v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 * a2 * v12 < v13), insert128(0x3f800000, as_u32(1.0f / a2), 0, 32), insert128(0x3f800000, as_u32(v12), 0, 32)));
        }
    }
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v14 = v4 * v9->f0xa0_f32;
    } else if (a3 != 0) {
        v14 = v4 * v9->f0x94_f32;
    } else {
        v14 = (1.0f - v1) * v4 * v9->f0x90_f32;
    }
    v15 = v_fmul32x4((uint128_t)a1->f0x28_64, (uint128_t)v6->f0x18_64);
    v16 = v_fmul32x4(v_shuffle32x4(v15, v15, 1, 0, 6, 7), v7);
    v17 = f32_max_x86(0.0f, f32_fma(-v14, v9->f0x8c_f32, 1.0f)) * v10 * a1->f0x100_f32;
    v18 = (uint128_t)as_u32(v8 * a1->f0x20_f32 * v17);
    v19 = (uint128_t)as_u32(v5 * a1->f0x24_f32 * v17);
    *(uint64_u *)v2 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v16);
    *(uint64_u *)v3 = v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v16);
    return v9;
}

void *sub_144eaa000(void *a1, void *a2)
{
    if (a2 != NULL) {
        if (__builtin_expect(!!(*(float_u *)a2 > 0.0f), 1)) {
            return a2;
        }
    }
    return a1 + 16;
}

void *sub_144eaa020(void *a1, void *a2)
{
    if (a2 != NULL) {
        if (__builtin_expect(!!(*(float_u *)a2 > 0.0f), 1)) {
            return a2;
        }
    }
    return a1 + 20;
}
