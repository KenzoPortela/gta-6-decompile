#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145305350.h"

uint64_t sub_145305350(struct s_145305350_0 *a1, struct s_145305350_1 *a2, float a3, uint128_t a4)
{
    uint64_t rax;
    float v1, v2, v4, v11, v12, v13, v17, v18, v19, v20, v25, v26, v27, v31, v32, v33, v36, v37, v38,
        v41, v42, v43;
    uint64_t v3, v10;
    uint128_t v5, v7, v14, v15, v16, v21, v22, v23, v24, v28, v29, v30, v34, v39;
    bool v6, v8, v9, v35, v40, v44;
    uint32_t v45;

    v1 = a2->f0x0_f32;
    v2 = a1->f0x0_f32;
    v3 = a1->f0x4_64;
    v4 = v1 - v2;
    v5 = v_fsub32x4((uint128_t)a2->f0x4_64, (uint128_t)v3);
    v6 = f32_unordered(v4, 0.0f);
    v7 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
    if (__builtin_expect(!!(!f32_lessgreater(v4, 0.0f) && !v6), 0)) {
        v8 = f32_unordered(as_f32((uint32_t)v5), 0.0f);
        if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v5), 0.0f) && !v8), 0)) {
            v9 = f32_unordered(as_f32((uint32_t)v7), 0.0f);
            v10 = (rax & 0xffffffffffffff00) | 1;
            if (!f32_lessgreater(as_f32((uint32_t)v7), 0.0f) && !v9) {
                return v10;
            }
        }
    }
    v11 = as_f32((uint32_t)(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v12 = as_f32(as_u32(v4) & 0x7fffffff);
    v13 = as_f32((uint32_t)v5 & 0x7fffffff);
    if (!(v12 >= v13) || !(v12 >= v11)) {
        if (!(v13 >= v12) || !(v13 >= v11)) {
            v14 = (uint32_t)v5;
            v15 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), (uint128_t)as_u32(v4), 4, 1, 2, 3), v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7));
            v16 = v_fmul32x4(v15, v15);
            v17 = as_f32((uint32_t)v16) + 1.0f + as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3));
            v18 = as_f32(rsqrtss(as_u32(v17)));
            v19 = v18 * -0.5f * a3 * f32_fma(v18, v18 * v17, -3.0f);
            v20 = as_f32(as_u32(v19 * as_f32((uint32_t)v15)) & 0x7fffffff);
            v21 = v_shuffle32x4(insert128(v16, as_u32(v19 * as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), insert128(v16, as_u32(v19), 0, 32), 0, 4, -1, -1);
        } else {
            v22 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v5));
            v23 = v_fmul32x4(v_shuffle32x4(v5, (uint128_t)as_u32(v4), 4, 1, 2, 3), v_shuffle32x4(v22, v22, 0, 0, 0, 0));
            v24 = v_fmul32x4(v23, v23);
            v25 = 1.0f + as_f32((uint32_t)v24) + as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3));
            v26 = as_f32(rsqrtss(as_u32(v25)));
            v27 = v26 * -0.5f * a3 * f32_fma(v26, v26 * v25, -3.0f);
            v20 = as_f32(as_u32(v27 * as_f32((uint32_t)v23)) & 0x7fffffff);
            v21 = v_shuffle32x4(insert128(0x3f800000, as_u32(v27), 0, 32), insert128(0x3f800000, as_u32(v27 * as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0, 4, 2, 3);
        }
    } else {
        v28 = (uint128_t)as_u32(1.0f / v4);
        v29 = v_fmul32x4(v5, v_shuffle32x4(v28, v28, 0, 0, 0, 0));
        v30 = v_fmul32x4(v29, v29);
        v31 = as_f32((uint32_t)v30) + 1.0f + as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 3, 3));
        v32 = as_f32(rsqrtss(as_u32(v31)));
        v20 = a3 * (v32 * -0.5f) * f32_fma(v32, v31 * v32, -3.0f);
        v21 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), v29) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    if (__builtin_expect(!!(v1 > v2), 0)) {
        v33 = f32_fma(as_f32((uint32_t)a4), v20, v2);
        v34 = (uint128_t)as_u32(v33);
        v35 = !(v33 > v1);
    } else {
        if (!(v2 > v1)) {
            v34 = (uint128_t)as_u32(v2);
            goto L_b15;
        }
        v36 = f32_fma(-as_f32((uint32_t)a4), v20, v2);
        v34 = (uint128_t)as_u32(v36);
        v35 = !(v1 > v36);
    }
    a1->f0x0_32 = v34;
    if (!v35) {
        a1->f0x0_f32 = v1;
        v34 = (uint128_t)as_u32(v1);
    }
L_b15:
    v37 = a2->f0x4_f32;
    if (__builtin_expect(!!(v37 > as_f32((uint32_t)v3)), 1)) {
        v38 = f32_fma(as_f32((uint32_t)v21), as_f32((uint32_t)a4), as_f32((uint32_t)v3));
        v39 = insert128(a4, as_u32(v38), 0, 32);
        v40 = !(v38 > v37);
    } else {
        if (!(as_f32((uint32_t)v3) > v37)) {
            v39 = v3;
            goto L_b20;
        }
        v41 = f32_fma(-as_f32((uint32_t)v21), as_f32((uint32_t)a4), as_f32((uint32_t)v3));
        v39 = insert128(a4, as_u32(v41), 0, 32);
        v40 = !(v37 > v41);
    }
    a1->f0x4_32 = v39;
    if (!v40) {
        a1->f0x4_f32 = v37;
        v39 = (uint128_t)as_u32(v37);
    }
L_b20:
    v42 = a2->f0x8_f32;
    if (v42 > as_f32((uint32_t)(v3 >> 32))) {
        v43 = f32_fma(as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3)), as_f32((uint32_t)a4), as_f32((uint32_t)(v3 >> 32)));
        v44 = !(v43 > v42);
    } else {
        if (!(as_f32((uint32_t)(v3 >> 32)) > v42)) {
            v43 = as_f32((uint32_t)(v3 >> 32));
            v45 = v_fcmp_oeq32x4(v34, (uint128_t)as_u32(v1)) & v_fcmp_oeq32x4(v39, (uint128_t)as_u32(v37));
            return ((uint64_t)v45 & 0xffffffffffffff00) | ((uint8_t)v45 & (!f32_lessgreater(v43, v42) & !f32_unordered(v43, v42)));
        }
        v43 = f32_fma(-as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3)), as_f32((uint32_t)a4), as_f32((uint32_t)(v3 >> 32)));
        v44 = !(v42 > v43);
    }
    a1->f0x8_f32 = v43;
    if (v44) {
        v45 = v_fcmp_oeq32x4(v34, (uint128_t)as_u32(v1)) & v_fcmp_oeq32x4(v39, (uint128_t)as_u32(v37));
        return ((uint64_t)v45 & 0xffffffffffffff00) | ((uint8_t)v45 & (!f32_lessgreater(v43, v42) & !f32_unordered(v43, v42)));
    }
    a1->f0x8_f32 = v42;
    v43 = v42;
    v45 = v_fcmp_oeq32x4(v34, (uint128_t)as_u32(v1)) & v_fcmp_oeq32x4(v39, (uint128_t)as_u32(v37));
    return ((uint64_t)v45 & 0xffffffffffffff00) | ((uint8_t)v45 & (!f32_lessgreater(v43, v42) & !f32_unordered(v43, v42)));
}
