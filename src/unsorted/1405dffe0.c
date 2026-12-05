#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405dffe0.h"
#include "unsorted/1405dfe30.h"

float sub_1405dffe0(struct s_1405dffe0_0 *a1, float a2)
{
    float v1, v2, v4, v5, v7, v8, v9;
    uint64_t v3;
    uint128_t v6;

    v1 = a1->f0x0_f32;
    if (v1 != a2) {
        v2 = a1->f0xc_f32;
        if (__builtin_expect(!!(v2 != a2), 1)) {
            v3 = a1->f0x4_64;
            v4 = v1 * 3.0f;
            v5 = as_f32((uint32_t)v3) * 3.0f;
            v6 = v_fmul32x4((uint128_t)v3, 0x40400000c0c00000);
            v7 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3));
            v8 = as_f32((uint32_t)sub_1405e00c0(v2 + v5 - (v1 + v7), insert128(v6, as_u32(as_f32((uint32_t)v6) + v4 + v7), 0, 32), insert128((uint128_t)v3, as_u32(v5 - v4), 0, 32), v1 - a2));
        } else {
            v8 = 1.0f;
        }
    } else {
        v8 = 0.0f;
    }
    v9 = 1.0f - v8;
    return f32_fma(v8 * v8, f32_fma(v8, a1->f0x1c_f32, v9 * 3.0f * a1->f0x18_f32), v9 * v9 * f32_fma(v9, a1->f0x10_f32, v8 * 3.0f * a1->f0x14_f32));
}

uint128_t sub_1405e00c0(float a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v3, v4, v5, v6, v8, v15, v18, v21, v25, v28, v32, v33;
    float v2, v7, v9, v10, v11, v12, v13, v14, v16, v17, v19, v20, v22, v23, v24, v26, v27, v29, v30,
        v31;

    if (!(1e-5f > f32_max_x86(as_f32(as_u32(a1) ^ 0x80000000), a1))) {
        if (__builtin_expect(!!(1e-5f > f32_max_x86(as_f32((uint32_t)a4 ^ 0x80000000), as_f32((uint32_t)a4))), 0)) {
            v1 = 0;
        } else {
            v2 = 1.0f / a1;
            v3 = v_fmul32x4(v_shuffle32x4(a3, a2, 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0));
            v4 = v_fmul32x4(v3, v_shuffle32x4(v3, 0x40400000, 4, 1, 2, 3));
            v5 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
            v6 = v_fsub32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v6) * 0.11111111f;
            v8 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
            v9 = as_f32((uint32_t)v8) * 0.33333334f;
            v10 = v7 * v7;
            v11 = f32_fma(-as_f32((uint32_t)v8), f32_fma(-as_f32((uint32_t)v3), 9.0f, as_f32((uint32_t)v5) + as_f32((uint32_t)v5)), as_f32((uint32_t)a4) * -27.0f * v2) * 0.018518519f;
            v12 = f32_fma(v11, v11, v10 * v7);
            if (__builtin_expect(!!(v12 > 0.0f), 0)) {
                v13 = f32_sqrt(v12);
                v14 = v13 + v11;
                if (__builtin_expect(!!(0.0f > v14), 0)) {
                    v15 = as_u128(powf(insert128(v6, as_u32(v14), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), 0.33333334f)) ^ u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v15 = powf(v14, 0.33333334f);
                }
                v16 = v11 - v13;
                if (!(0.0f > v16)) {
                    v17 = as_f32((uint32_t)as_u128(powf(v16, 0.33333334f)));
                } else {
                    v17 = as_f32((uint32_t)as_u128(powf(insert128(v5, as_u32(v16), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), 0.33333334f)) ^ 0x80000000);
                }
                v1 = insert128(v15, as_u32(as_f32((uint32_t)v15) - v9 + v17), 0, 32);
            } else if (v12 != 0.0f) {
                v18 = insert128(v6, as_u32(v7), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                v19 = v10 * as_f32((uint32_t)v18);
                v20 = as_f32(rsqrtss(as_u32(v19)));
                v21 = acosf(v11 * (v20 * -0.5f) * f32_fma(v20, v19 * v20, -3.0f));
                v22 = f32_sqrt(as_f32((uint32_t)v18));
                v23 = as_f32((uint32_t)v21) * 0.33333334f;
                v24 = v22 + v22;
                v25 = cosf(v23);
                v26 = -v9;
                v27 = f32_fma(v24, as_f32((uint32_t)v25), v26);
                if (__builtin_expect(!!(!(v27 >= 0.0f) || !(1.0f >= v27)), 1)) {
                    v28 = cosf(v23 + 2.0943952f);
                    v29 = f32_fma(v24, as_f32((uint32_t)v28), v26);
                    if (__builtin_expect(!!(!(v29 >= 0.0f) || !(1.0f >= v29)), 1)) {
                        v1 = insert128(v18, as_u32(f32_fma(as_f32((uint32_t)as_u128(cosf(v23 + 4.1887903f))), v24, v26)), 0, 32);
                    } else {
                        v1 = insert128(v28, as_u32(v29), 0, 32);
                    }
                } else {
                    v1 = insert128(v25, as_u32(v27), 0, 32);
                }
            } else {
                if (__builtin_expect(!!(!(0.0f > v11)), 0)) {
                    v30 = as_f32((uint32_t)as_u128(powf(v11, 0.33333334f)));
                } else {
                    v30 = as_f32((uint32_t)as_u128(powf(insert128(v5, as_u32(v11), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), 0.33333334f)) ^ 0x80000000);
                }
                v31 = f32_fma(v30, 2.0f, -v9);
                v32 = insert128(v8, as_u32(v9 + v30), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31), v_select32x4(insert128(0x40000000, (uint32_t)-(int32_t)(v31 <= 1.0f), 0, 32), insert128(0x40000000, as_u32(v31), 0, 32), v32), v32);
            }
        }
    } else {
        if (!(1e-5f > f32_max_x86(as_f32((uint32_t)a2 ^ 0x80000000), as_f32((uint32_t)a2)))) {
            return sub_1405e03e0(a2, a3, a4);
        }
        if (1e-5f > f32_max_x86(as_f32((uint32_t)a3 ^ 0x80000000), as_f32((uint32_t)a3))) {
            v1 = 0xbf800000;
        } else {
            v33 = a4 ^ u128(0x8000000080000000, 0x8000000080000000);
            v1 = insert128(v33, as_u32(as_f32((uint32_t)v33) / as_f32((uint32_t)a3)), 0, 32);
        }
    }
    return v1;
}

float sub_1405e03e0(uint128_t a1, float a2, float a3)
{
    float v1, v2, v3, v4;
    uint32_t v5;

    v1 = f32_sqrt(f32_fma(a2, a2, as_f32((uint32_t)a1) * -4.0f * a3));
    v2 = 0.5f / as_f32((uint32_t)a1);
    v3 = (v1 - a2) * v2;
    if (!(v3 >= 0.0f) || !(1.0f >= v3)) {
        v4 = (v1 + a2) * as_f32(as_u32(v2) ^ 0x80000000);
        v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), v_select32x4(insert128(a1, (uint32_t)-(int32_t)(v4 <= 1.0f), 0, 32), insert128(a1, as_u32(v4), 0, 32), 0xbf800000), 0xbf800000);
    } else {
        v5 = as_u32(v3);
    }
    return as_f32(v5);
}
