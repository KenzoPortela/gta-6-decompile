#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14511f2b0.h"

uint64_t sub_14511f2b0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13)
{
    struct s_14511f530_0 *v1;
    void *v2, *v5, *v9;
    float v3, v8, v24;
    struct s_14511f530_0 *v4;
    uint32_t v6, v7, v21;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38;
    bool v19;
    uint8_t v22;
    uint64_t v23;

    v1 = (struct s_14511f530_0 *)a10;
    v2 = (void *)a12;
    v3 = as_f32(a9);
    v4 = (struct s_14511f530_0 *)a11;
    v5 = (void *)a13;
    v6 = a7;
    v7 = a8;
    v8 = as_f32(a6);
    v9 = (void *)a5;
    v10 = *(uint128_t *)a3;
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(rsqrtps(v13), v10);
    v15 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)v9), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
    v19 = !(1.0f > as_f32((uint32_t)v17));
    if (__builtin_expect(!!(v19 || !(as_f32((uint32_t)v17) > -1.0f)), 0)) {
        v20 = ~insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 1.0f), 0, 32) & 0x40490fdb;
        if (__builtin_expect(!!(!v19), 0)) {
            if (__builtin_expect(!!(as_f32((uint32_t)v17) > -1.0f), 1)) {
                v20 = acosf(v18);
            }
        }
    } else {
        v20 = acosf(v18);
    }
    v21 = movemask32x4(v_fcmp_oeq32x4(v14, 0));
    v22 = ~(uint8_t)v21;
    if ((v22 & 7) == 0) {
        v23 = ((uint64_t)v21 & 0xffffffffffffff00) | v22;
    } else {
        v24 = as_f32((uint32_t)v13) * (v8 * 500.0f);
        v25 = ((float (*)(FD_ANYARGS))sub_14511f530)(v4, v20, v5,   &v23);
        v26 = (uint128_t)as_u32(v24 * as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)!(as_f32((uint32_t)v17) <= 0.0f), 0, 32), (uint128_t)v7, (uint128_t)v6)) * as_f32((uint32_t)v25));
        *(uint128_t *)a2 = v_fmuladd32x4(v14, v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)a2);
        if (0.0f >= as_f32((uint32_t)v17)) {
            v27 = ((float (*)(FD_ANYARGS))sub_14511f530)(v1, v20, v2,   &v23);
            v28 = (uint32_t)v14;
            v29 = *(uint128_t *)v9;
            v30 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), *(uint128_u *)(a4 + 32), v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), *(uint128_u *)(a4 + 16), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)a4)));
            v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
            v32 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
            v33 = v_fmuladd32x4(v32, v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v31, v_shuffle32x4(v29, v29, 2, 0, 5, 7))));
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v36) & v_fmul32x4(v33, rsqrtps(v36));
            v38 = (uint128_t)as_u32(v24 * v3 * as_f32((uint32_t)v27));
            *(uint128_t *)a1 = v_fmuladd32x4(v_fmuladd32x4(v32, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v31))), v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)a1);
        }
    }
    return v23;
}

float sub_14511f530(struct s_14511f530_0 *a1, uint128_t a2, void *a3)
{
    uint32_t v1;
    float v2, v4, v5, v7, v8, v13, v14, v15;
    uint32_t v3;
    uint64_t v6, v9, v10, v11, v12;

    v1 = a1->f0x108_32;
    v2 = a1->f0x0_f32;
    v3 = *(uint32_u *)a3;
    v4 = *(float_u *)((void *)a1 + ((int64_t)v1 << 3) - 8);
    if (__builtin_expect(!!(!(as_f32((uint32_t)a2) > v4) && !(v2 > as_f32((uint32_t)a2))), 0)) {
        v5 = *(float_u *)((void *)a1 + ((uint64_t)v3 << 3));
        if (as_f32((uint32_t)a2) >= v5) {
            v6 = v3 + 1;
            v7 = *(float_u *)((void *)a1 + (v6 << 3));
            if (v7 >= as_f32((uint32_t)a2)) {
                v8 = as_f32((uint32_t)a2);
                v9 = v3;
                v10 = v3;
                goto L_b5;
            }
        }
        v10 = (uint32_t)((v1 > 2 ? v1 : 2) - 2);
        v11 = 0xffffffffffffffff;
        while (v11 - v10 != -1) {
            v9 = v11 + 1;
            if (*(float_u *)((void *)a1 + (v11 << 3) + 16) >= as_f32((uint32_t)a2)) {
                v8 = as_f32((uint32_t)a2);
                v10 = (uint32_t)v9;
                goto L_b13;
            }
            v11 = v9;
        }
        v8 = as_f32((uint32_t)a2);
        v9 = (uint32_t)v10;
        goto L_b23;
    }
    v5 = *(float_u *)((void *)a1 + ((uint64_t)v3 << 3));
    v8 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(as_f32((uint32_t)a2) < v2), 0, 32), (uint128_t)as_u32(f32_min_x86(v4, as_f32((uint32_t)a2))), (uint128_t)as_u32(v2)));
    if (__builtin_expect(!!(v8 >= v5), 1)) {
        v6 = v3 + 1;
        v7 = *(float_u *)((void *)a1 + (v6 << 3));
        if (__builtin_expect(!!(v7 >= v8), 1)) {
            v9 = v3;
            v10 = v3;
            goto L_b5;
        }
    }
    v10 = (uint32_t)((v1 > 2 ? v1 : 2) - 2);
    v12 = 0xffffffffffffffff;
    for (;;) {
        if (__builtin_expect(!!(v12 - v10 == -1), 0)) {
            v9 = (uint32_t)v10;
            goto L_b23;
        }
        v9 = v12 + 1;
        if (!(*(float_u *)((void *)a1 + (v12 << 3) + 16) >= v8)) {
            v12 = v9;
        } else {
            break;
        }
    }
    v10 = (uint32_t)v9;
L_b13:
    v6 = (uint32_t)(v9 + 1);
    v7 = *(float_u *)((void *)a1 + (v6 << 3));
    v5 = *(float_u *)((void *)a1 + (v10 << 3));
    goto L_b5;
L_b23:
    v6 = (uint32_t)(v9 + 1);
    v7 = *(float_u *)((void *)a1 + (v6 << 3));
    v5 = *(float_u *)((void *)a1 + (v10 << 3));
L_b5:
    v13 = v7 - v5;
    *(uint32_u *)a3 = v9;
    if (__builtin_expect(!!(v13 != 0.0f), 0)) {
        v14 = (v8 - v5) / v13;
    } else {
        v14 = 0.0f;
    }
    v15 = *(float_u *)((void *)a1 + (v10 << 3) + 4);
    return f32_fma(v14, *(float_u *)((void *)a1 + (v6 << 3) + 4) - v15, v15);
}
