#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523ea30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14573bc70.h"

void sub_14523ea30(struct s_14523ea30_0 *a1, void *a2, struct s_14523ea30_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint32_t a9)
{
    struct s_14523ea30_32 *v1;
    float v2, v5, v6, v17, v21;
    void *v3;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v14, v15, v16, v18, v19, v20, v22, v23, v24, v25, v26, v27,
        v28, v29, v30;
    v256_t v13;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = (struct s_14523ea30_32 *)a3->f0x0_64;
    v2 = as_f32(a7);
    v3 = a4 + 32;
    v4 = *(uint128_t *)v3;
    v5 = v1->f0xc_f32;
    v6 = v5 * v1->f0x10_f32;
    v7 = (uint128_t)as_u32(v5 * a3->f0x14_f32 * v1->f0x8_f32);
    v8 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)a5), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fmuladd32x4(v_fneg32x4(v10), v4, v_fneg32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(a4 + 16))));
    v12 = sub_14523ede0(a3, v10, a6, a8);
    v13 = *(v256_u *)v3;
    *(v256_u *)local_a8 = *(v256_u *)a4;
    *(v256_u *)&local_a8[32] = v13;
    sub_14523f080(local_a8, v12);
    v14 = *(uint128_t *)&local_a8[16];
    local_d8 = *(uint128_t *)&local_a8[32];
    local_c8 = v14;
    local_e8 = v11;
    v15 = sub_14523ec50(&local_c8, &local_d8, &local_e8);
    v16 = sub_14523f540(v15, a1->f0x288_8);
    v17 = as_f32((uint32_t)v16) * as_f32(a9);
    local_f8 = v11;
    sub_14523ecb0(&local_b8, local_a8, &local_f8, v17, v6);
    v18 = (uint128_t)as_u32((float)*(int32_u *)a3->f0x0_64);
    v19 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), local_b8);
    if (__builtin_expect(!!(v2 > 0.0f), 0)) {
        v20 = sub_1403bf080(v2);
        v21 = as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2));
        v22 = *(uint128_t *)v3;
        v23 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v19, insert128(v20, as_u32(f32_max_x86(as_f32((uint32_t)v20) * v21, v21)), 0, 32), 0, 1, 4, 3), v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v22);
        v26 = v_shuffle64x2(v25, v25, 1, 2);
        v27 = v_shuffle32x4(v25, insert128(v26, as_u32(f32_min_x86(as_f32((uint32_t)v26) * as_f32((uint32_t)v20), as_f32((uint32_t)v26))), 0, 32), 0, 1, 4, 3);
    } else {
        v28 = *(uint128_t *)v3;
        v29 = v_shuffle32x4(v_fmul32x4(v19, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v27 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), v28);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v27 = 0;
    }
    *(uint128_t *)a2 = v27;
    return;
}

uint128_t sub_14523ec50(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_u *)a3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return as_u128(atan2f(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) ^ u128(0x8000000080000000, 0x8000000080000000);
}

void sub_14523ecb0(struct s_14523ecb0_0 *a1, void *a2, void *a3, float a4, uint32_t a5)
{
    float v1, v8;
    uint128_t v2, v3, v4, v5, v6, v7, v9, v10;

    v1 = as_f32(a5);
    v2 = v_shuffle32x4(v_fmul32x4(*(uint128_u *)a3 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)(a2 + 16)), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = *(uint128_t *)(a2 + 48);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    v7 = sub_14523ed70(v_shuffle64x2(v6, v6, 1, 2));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v9 = (uint128_t)as_u32(v8 * v8 * (a4 * v1 * as_f32((uint32_t)v7)));
    v10 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(a2 + 32));
    *(uint128_t *)a1 = v10;
    if (__builtin_expect(!!(0.0f > v8), 0)) {
        a1->f0x8_f32 = f32_min_x86(0.0f, as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2)));
    }
    return;
}

float sub_14523ed70(float a1)
{
    bool v1;
    uint64_t v2, v3, v5;
    float v4, v6, v7;

    if (a1 > 0.0f) {
        v1 = a1 > 800.0f;
        v2 = (uint32_t)v1 + 1;
        v3 = v2 << 2;
        v4 = *(float_u *)(g_14651c2a0 + v3);
        if (!(a1 > v4)) {
            v5 = (uint64_t)v1 << 2;
            v6 = *(float_u *)(g_14651c2a0 + v5);
            v7 = *(float_u *)(g_14651c2ac + v5);
            return (*(float_u *)(g_14651c2ac + v3) - v7) * (a1 - v6) / (v4 - v6) + v7;
        }
    } else {
        v2 = 0;
    }
    return *(float_u *)(g_14651c2ac + ((uint64_t)(uint32_t)v2 << 2));
}

float sub_14523ede0(void *a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    struct s_14523ede0_32 *v1;
    float v2, v3, v4, v6, v7;
    uint128_t v5, v8, v9;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x3c_f32;
    v3 = v1->f0x40_f32 * 0.017453292f;
    if (!(as_f32((uint32_t)a3) >= 0.0f)) {
        v4 = v1->f0x44_f32;
        v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 != 0.0f), (uint128_t)as_u32(v4 * 0.017453292f), (uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000));
        v6 = as_f32((uint32_t)v5) * f32_max_x86(as_f32((uint32_t)a3 ^ 0x80000000), as_f32((uint32_t)a3));
    } else {
        v6 = v3 * as_f32((uint32_t)a3);
    }
    v7 = f32_fma(v2, 0.017453292f, v6);
    ((struct s_14523eec0_16 * (*)(FD_ANYARGS))sub_14523eec0)(a1, a2, a3, a4,   &v8);
    ((uint128_t (*)(FD_ANYARGS))sub_14523efb0)(*(uint64_u *)a1, a2, a3, a4,   &v9);
    return v7 + (as_f32((uint32_t)v8) + as_f32((uint32_t)v9));
}

struct s_14523eec0_16 *sub_14523eec0(void *a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    struct s_14523eec0_16 *v1;

    v1 = (struct s_14523eec0_16 *)sub_14523eef0(a1, a2, a3, a4);
    return v1;
}

void *sub_14523eef0(void *a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    uint8_t v1;
    bool v2;
    void *v3;
    struct s_14523eef0_32 *v4;
    uint128_t v5, v7, v8, v9;
    struct s_14523eef0_33 *v6;
    uint8_t local_28[16];

    v1 = a4 ^ 1;
    sub_14523f330(local_28, a1, a2, a3, a4);
    if (__builtin_expect(!!((!(as_f32((uint32_t)a3) > 0.0f) & v1) != 0), 0)) {
        if (!(0.0f > as_f32((uint32_t)a3))) {
            v2 = f32_unordered(as_f32((uint32_t)a3), 0.0f);
            if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)a3), 0.0f) || v2), 0)) {
                v3 = NULL;
            } else {
                v4 = *(ptr_u *)local_28;
                if (v4 == NULL) {
                    v5 = 0;
                } else {
                    v5 = v4->f0x4_32;
                }
                v6 = *(ptr_u *)&local_28[8];
                if (v6 == NULL) {
                    v7 = 0;
                } else {
                    v7 = v6->f0x4_32;
                }
                v8 = v_shuffle32x4(v5, v7, 0, 4, 2, 3);
                v9 = v_fmax_x86_32x4(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v8);
                v3 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3)) > as_f32((uint32_t)v9) ? (void *)v4 : (void *)v6;
            }
        } else {
            v3 = *(ptr_u *)&local_28[8];
        }
    } else {
        v3 = *(ptr_u *)local_28;
    }
    return v3;
}

uint128_t sub_14523efb0(struct s_14523efb0_0 *a1, float a2, float a3, uint8_t a4)
{
    float v1, v3, v5, v7, v9;
    bool v2, v4;
    uint128_t v6, v8;

    v1 = a1->f0x68_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v1, 0.0f) && !v2), 1)) {
        return 0;
    }
    v3 = a1->f0x6c_f32;
    v4 = f32_unordered(a3, 0.0f);
    v5 = 0.017453292f * a1->f0x60_f32;
    v6 = insert128(0x3c8efa35, as_u32(v5), 0, 32);
    v7 = 0.017453292f * a1->f0x64_f32;
    if (!f32_lessgreater(a3, 0.0f) && !v4 && a4 == 0) {
        return 0;
    }
    if ((!(0.0f > a3) | a4) == 0) {
        if (!(0.5f > a2)) {
            v8 = 0;
        } else {
            v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3 * 0.017453292f), (uint128_t)as_u32(v3 * -0.017453292f), v6 ^ u128(0x8000000080000000, 0x8000000080000000));
        }
    } else {
        v9 = a2 / v1;
        v8 = insert128(0x3c8efa35, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9))), v7 - v5, v5)), 0, 32);
    }
    return v8;
}

void sub_14523f080(void *a1, float a2)
{
    void *v1, *v3, *v6;
    uint128_t v2, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    uint64_t v41;

    v1 = a1 + 32;
    v2 = *(uint128_t *)v1;
    v3 = a1 + 48;
    v4 = *(uint128_t *)v3;
    v5 = (uint128_t)as_u32(a2);
    v6 = a1 + 16;
    v7 = *(uint128_t *)v6;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = (uint128_t)as_u32(a2 * 0.63661975f);
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v4);
    v12 = v_fadd32x4(v10, (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v13 = v_ftosi_rtz32x4(v12);
    v14 = v_sitof32x4(v13);
    v15 = v13 & u128(0x100000001, 0x100000001);
    v16 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v5, v5, 0, 0, 0, 0)));
    v17 = v_fmul32x4(v16, v16);
    v18 = v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v16);
    v20 = v_select32x4(v_eq32x4(v15, 0), v19, v18);
    v21 = v_select32x4(v_sub32x4(0, v15), v19, v18);
    v22 = v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
    v23 = v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
    v24 = v_fmuladd32x4(v_fneg32x4(v7), v23, v_fmul32x4(v22, v2));
    v25 = v_fmuladd32x4(v2, v23, v_fmul32x4(v22, v7));
    v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29));
    v31 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
    v32 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
    v33 = v_fmuladd32x4(v_fneg32x4(v32), v_shuffle32x4(v25, v25, 2, 0, 5, 7), v_fmul32x4(v31, v_shuffle32x4(v25, v25, 1, 2, 4, 7)));
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37));
    *(uint128_t *)a1 = v38;
    v39 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v40 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v39, v39), v11));
    v41 = v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
    *(uint128_t *)v3 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v41 << 64) | v41, 0, 1, 2, 4);
    *(uint128_t *)v6 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v32, v_shuffle32x4(v38, v38, 2, 0, 5, 7))), v7, 0, 1, 2, 7);
    *(uint128_t *)v1 = v_shuffle32x4(v30, v2, 0, 1, 2, 7);
    return;
}

void sub_14523f330(struct s_14523f330_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    uint128_t v1;
    struct s_14523f330_33 *v2;
    uint16_t v3;
    uint64_t v4, v5, v6, v7, v8, v13, v16, v17, v18, v20;
    bool v9, v11, v12, v15;
    float v10, v19;
    uint8_t v14;

    v1 = sub_14523f510(*(uint32_u *)(*(uint64_u *)a2 + 72), a5);
    if (__builtin_expect(!!(*(int32_u *)&g_1490903e0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1490903e0);
        if (*(uint32_u *)&g_1490903e0 == -1) {
            sub_14573bc70(&g_1490903d8);
            sub_1455db934(&g_1490903e0);
        }
    }
    v2 = *(ptr_u *)a2;
    *(uint64_u *)&g_1490903d8 = 0;
    v3 = v2->f0x58_16;
    if (v3 != 0) {
        v4 = v2->f0x50_64;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = v3;
        for (;;) {
            v9 = 0.0f > *(float_u *)(v4 + 4);
            v10 = *(float_u *)v4;
            v11 = f32_lessgreater(0.0f, v10);
            v12 = f32_unordered(0.0f, v10);
            v5 = v12 ? v5 : (v11 ? v5 : (v9 ? v5 : v4));
            v6 = v12 ? v7 : (v11 ? v7 : (v9 ? v4 : v6));
            v4 = v4 + 8;
            v13 = v8 - 1;
            if (v8 == 1) break;
            v7 = v6;
            v8 = v13;
        }
    } else {
        v5 = 0;
        v6 = 0;
    }
    *(uint128_u *)a1 = 0;
    if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)a4)) || !(as_f32((uint32_t)v1) >= as_f32((uint32_t)a3))), 0)) {
        v14 = (uint8_t)(v_fcmp_ole32x4(0, a4) & v_fcmp_olt32x4(a3, v1 ^ u128(0x8000000080000000, 0x8000000080000000))) & 1;
        v15 = v14 != 0;
        v16 = v15 ? (uint64_t)&g_1490903d8 : v5;
        v6 = v14 == 0 ? (uint64_t)&g_1490903d8 : v6;
        if (!v15 && v3 != 0) {
            v17 = v2->f0x50_64;
            v18 = v3;
            v6 = (uint64_t)&g_1490903d8;
            for (;;) {
                v19 = *(float_u *)v17;
                if (v19 != 0.0f && as_f32((uint32_t)a3) >= v19 && (v5 == 0 || v19 > *(float_u *)v5)) {
                    v6 = v5;
                    v5 = v17;
                }
                v17 = v17 + 8;
                v20 = v18 - 1;
                if (v18 == 1) {
                    v16 = v5;
                    break;
                }
                v18 = v20;
            }
        }
    } else {
        v16 = (uint64_t)&g_1490903d8;
    }
    a1->f0x0_64 = v16;
    a1->f0x8_64 = v6;
    return;
}

uint128_t sub_14523f510(uint128_t a1, uint8_t a2)
{
    uint128_t v1;

    if (a2 != 0) {
        v1 = 0x3f000000;
    } else {
        v1 = a1;
    }
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)a1)), u128(0x3f0000003f000000, 0x3f0000003f000000), v1);
}

float sub_14523f540(float a1, uint8_t a2)
{
    float v1, v4, v5, v8, v11;
    bool v2, v12;
    uint64_t v3, v6, v7;
    uint32_t v9, v10;

    v1 = a1 * 57.295776f;
    v2 = a2 != 0;
    v3 = v2 ? (uint64_t)&g_14651c220 : (uint64_t)&g_14651c1f0;
    if (v2) {
        v4 = -90.0f;
    } else {
        v4 = -60.0f;
    }
    if (v4 >= v1) {
        return *(float_u *)(v3 + ((uint64_t)0 << 2));
    }
    if (v2) {
        v5 = -60.0f;
    } else {
        v5 = -30.0f;
    }
    if (v5 > v1) {
        v6 = 0;
        v7 = 1;
        v8 = *(float_u *)(v3 + (v6 << 2));
        return (*(float_u *)(v3 + (v7 << 2)) - v8) * (v1 - v4) / (v5 - v4) + v8;
    }
    if (v5 >= v1) {
        return *(float_u *)(v3 + ((uint64_t)1 << 2));
    }
    if (v2) {
        v4 = -30.0f;
    } else {
        v4 = -26.0f;
    }
    if (v4 > v1) {
        v6 = 1;
        v7 = 2;
        v9 = as_u32(v4);
        v4 = v5;
        v5 = as_f32(v9);
        v8 = *(float_u *)(v3 + (v6 << 2));
        return (*(float_u *)(v3 + (v7 << 2)) - v8) * (v1 - v4) / (v5 - v4) + v8;
    }
    if (v4 >= v1) {
        return *(float_u *)(v3 + ((uint64_t)2 << 2));
    }
    if (-19.5f > v1) {
        v5 = -19.5f;
        v6 = 2;
        v7 = 3;
        v8 = *(float_u *)(v3 + (v6 << 2));
        return (*(float_u *)(v3 + (v7 << 2)) - v8) * (v1 - v4) / (v5 - v4) + v8;
    }
    if (-19.5f >= v1) {
        return *(float_u *)(v3 + ((uint64_t)3 << 2));
    }
    if (-13.0f > v1) {
        v5 = -13.0f;
        v4 = -19.5f;
        v6 = 3;
        v7 = 4;
        v8 = *(float_u *)(v3 + (v6 << 2));
        return (*(float_u *)(v3 + (v7 << 2)) - v8) * (v1 - v4) / (v5 - v4) + v8;
    }
    if (-13.0f >= v1) {
        return *(float_u *)(v3 + ((uint64_t)4 << 2));
    }
    if (0.0f > v1) {
        v5 = 0.0f;
        v4 = -13.0f;
        v6 = 4;
        v7 = 5;
        v8 = *(float_u *)(v3 + (v6 << 2));
        return (*(float_u *)(v3 + (v7 << 2)) - v8) * (v1 - v4) / (v5 - v4) + v8;
    }
    if (0.0f >= v1) {
        return *(float_u *)(v3 + ((uint64_t)5 << 2));
    }
    if (13.0f > v1) {
        v5 = 13.0f;
        v4 = 0.0f;
        v6 = 5;
        v7 = 6;
        v8 = *(float_u *)(v3 + (v6 << 2));
        return (*(float_u *)(v3 + (v7 << 2)) - v8) * (v1 - v4) / (v5 - v4) + v8;
    }
    if (13.0f >= v1) {
        return *(float_u *)(v3 + ((uint64_t)6 << 2));
    }
    if (__builtin_expect(!!(19.5f > v1), 0)) {
        v5 = 19.5f;
        v4 = 13.0f;
        v6 = 6;
        v7 = 7;
        v8 = *(float_u *)(v3 + (v6 << 2));
        return (*(float_u *)(v3 + (v7 << 2)) - v8) * (v1 - v4) / (v5 - v4) + v8;
    }
    if (19.5f >= v1) {
        return *(float_u *)(v3 + ((uint64_t)7 << 2));
    }
    if (v2) {
        v4 = 30.0f;
    } else {
        v4 = 26.0f;
    }
    if (v4 > v1) {
        v5 = 19.5f;
        v6 = 7;
        v7 = 8;
        v10 = as_u32(v4);
        v4 = v5;
        v5 = as_f32(v10);
        v8 = *(float_u *)(v3 + (v6 << 2));
        return (*(float_u *)(v3 + (v7 << 2)) - v8) * (v1 - v4) / (v5 - v4) + v8;
    }
    if (v4 >= v1) {
        return *(float_u *)(v3 + ((uint64_t)8 << 2));
    }
    if (v2) {
        v5 = 60.0f;
    } else {
        v5 = 30.0f;
    }
    if (v5 > v1) {
        v6 = 8;
        v7 = 9;
        v8 = *(float_u *)(v3 + (v6 << 2));
        return (*(float_u *)(v3 + (v7 << 2)) - v8) * (v1 - v4) / (v5 - v4) + v8;
    }
    if (v5 >= v1) {
        return *(float_u *)(v3 + ((uint64_t)9 << 2));
    }
    if (v2) {
        v11 = 90.0f;
    } else {
        v11 = 60.0f;
    }
    v12 = !(v11 >= v1);
    if (v11 > v1) {
        v4 = v5;
        v6 = 9;
        v7 = 10;
        v5 = v11;
        v8 = *(float_u *)(v3 + (v6 << 2));
        return (*(float_u *)(v3 + (v7 << 2)) - v8) * (v1 - v4) / (v5 - v4) + v8;
    }
    if (v12) {
        return 0.0f;
    }
    return *(float_u *)(v3 + ((uint64_t)10 << 2));
}
