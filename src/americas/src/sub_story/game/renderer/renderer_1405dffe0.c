#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1405dffe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1405dfe30.h"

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
    uint128_t v1, v3, v4, v5, v6, v8, v9, v13, v17, v18, v20, v22, v25, v29, v32, v36, v37;
    float v2, v7, v10, v11, v12, v14, v15, v16, v19, v21, v23, v24, v26, v27, v28, v30, v31, v33, v34,
        v35;

    if (!(1e-5f > f32_max_x86(as_f32(as_u32(a1) ^ 0x80000000), a1))) {
        if (1e-5f > f32_max_x86(as_f32((uint32_t)a4 ^ 0x80000000), as_f32((uint32_t)a4))) {
            v1 = 0;
        } else {
            v2 = 1.0f / a1;
            v3 = v_fmul32x4(v_shuffle32x4(a3, a2, 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0));
            v4 = v_fmul32x4(v3, v_shuffle32x4(v3, 0x40400000, 4, 1, 2, 3));
            v5 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
            v6 = v_fsub32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v6) * 0.11111111f;
            v8 = insert128(v6, as_u32(v7), 0, 32);
            v9 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
            v10 = as_f32((uint32_t)v9) * 0.33333334f;
            v11 = v7 * v7;
            v12 = f32_fma(-as_f32((uint32_t)v9), f32_fma(-as_f32((uint32_t)v3), 9.0f, as_f32((uint32_t)v5) + as_f32((uint32_t)v5)), as_f32((uint32_t)a4) * -27.0f * v2) * 0.018518519f;
            v13 = insert128(v5, as_u32(v12), 0, 32);
            v14 = f32_fma(v12, v12, v11 * v7);
            if (__builtin_expect(!!(v14 > 0.0f), 0)) {
                v15 = f32_sqrt(v14);
                v16 = v15 + v12;
                v17 = insert128(v6, as_u32(v16), 0, 32);
                if (0.0f > v16) {
                    v18 = as_u128(powf(v17 ^ u128(0x8000000080000000, 0x8000000080000000), 0.33333334f)) ^ u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v18 = powf(v16, 0.33333334f);
                }
                v19 = v12 - v15;
                v20 = insert128(v5, as_u32(v19), 0, 32);
                if (!(0.0f > v19)) {
                    v21 = as_f32((uint32_t)as_u128(powf(v19, 0.33333334f)));
                } else {
                    v21 = as_f32((uint32_t)as_u128(powf(v20 ^ u128(0x8000000080000000, 0x8000000080000000), 0.33333334f)) ^ 0x80000000);
                }
                v1 = insert128(v18, as_u32(as_f32((uint32_t)v18) - v10 + v21), 0, 32);
            } else if (v14 != 0.0f) {
                v22 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
                v23 = v11 * as_f32((uint32_t)v22);
                v24 = as_f32(rsqrtss(as_u32(v23)));
                v25 = acosf(v12 * (v24 * -0.5f) * f32_fma(v24, v23 * v24, -3.0f));
                v26 = f32_sqrt(as_f32((uint32_t)v22));
                v27 = as_f32((uint32_t)v25) * 0.33333334f;
                v28 = v26 + v26;
                v29 = cosf(v27);
                v30 = -v10;
                v31 = f32_fma(v28, as_f32((uint32_t)v29), v30);
                v1 = insert128(v29, as_u32(v31), 0, 32);
                if (__builtin_expect(!!(!(v31 >= 0.0f) || !(1.0f >= v31)), 1)) {
                    v32 = cosf(v27 + 2.0943952f);
                    v33 = f32_fma(v28, as_f32((uint32_t)v32), v30);
                    v1 = insert128(v32, as_u32(v33), 0, 32);
                    if (__builtin_expect(!!(!(v33 >= 0.0f) || !(1.0f >= v33)), 1)) {
                        v1 = insert128(v22, as_u32(f32_fma(as_f32((uint32_t)as_u128(cosf(v27 + 4.1887903f))), v28, v30)), 0, 32);
                    }
                }
            } else {
                if (__builtin_expect(!!(!(0.0f > v12)), 0)) {
                    v34 = as_f32((uint32_t)as_u128(powf(v12, 0.33333334f)));
                } else {
                    v34 = as_f32((uint32_t)as_u128(powf(v13 ^ u128(0x8000000080000000, 0x8000000080000000), 0.33333334f)) ^ 0x80000000);
                }
                v35 = f32_fma(v34, 2.0f, -v10);
                v36 = insert128(v9, as_u32(v10 + v34), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35), v_select32x4(insert128(0x40000000, (uint32_t)-(int32_t)(v35 <= 1.0f), 0, 32), insert128(0x40000000, as_u32(v35), 0, 32), v36), v36);
            }
        }
    } else {
        if (!(1e-5f > f32_max_x86(as_f32((uint32_t)a2 ^ 0x80000000), as_f32((uint32_t)a2)))) {
            return sub_1405e03e0(a2, a3, a4);
        }
        if (1e-5f > f32_max_x86(as_f32((uint32_t)a3 ^ 0x80000000), as_f32((uint32_t)a3))) {
            v1 = 0xbf800000;
        } else {
            v37 = a4 ^ u128(0x8000000080000000, 0x8000000080000000);
            v1 = insert128(v37, as_u32(as_f32((uint32_t)v37) / as_f32((uint32_t)a3)), 0, 32);
        }
    }
    return v1;
}

float sub_1405e03e0(uint128_t a1, float a2, float a3)
{
    float v1, v2, v3, v5;
    uint32_t v4;

    v1 = f32_sqrt(f32_fma(a2, a2, as_f32((uint32_t)a1) * -4.0f * a3));
    v2 = 0.5f / as_f32((uint32_t)a1);
    v3 = (v1 - a2) * v2;
    v4 = as_u32(v3);
    if (!(v3 >= 0.0f) || !(1.0f >= v3)) {
        v5 = (v1 + a2) * as_f32(as_u32(v2) ^ 0x80000000);
        v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), v_select32x4(insert128(a1, (uint32_t)-(int32_t)(v5 <= 1.0f), 0, 32), insert128(a1, as_u32(v5), 0, 32), 0xbf800000), 0xbf800000);
    }
    return as_f32(v4);
}
