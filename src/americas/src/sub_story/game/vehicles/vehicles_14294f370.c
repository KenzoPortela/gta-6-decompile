#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294f370.h"

int32_t sub_14294f370(struct s_14294f370_0 *a1, void *a2)
{
    float v1, v6, v7, v8, v9, v10, v11, v15, v16, v22, v23, v30, v31, v37, v38, v43, v44;
    uint128_t v2, v3, v4, v5, v12, v13, v14, v17, v18, v19, v20, v21, v24, v26, v28, v29, v32, v33, v34,
        v35, v36, v39, v40, v41, v42, v45, v46, v47;
    uint8_t v25;
    uint32_t v27;

    v1 = a1->f0x3c_f32;
    v2 = *(uint128_t *)a2;
    v3 = a1->f0x0_64;
    v4 = v_fsub32x4(v3, v2);
    v5 = v_fmul32x4(v4, v4);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    if (__builtin_expect(!!(!(v1 * v1 > v6)), 1)) {
        return 5;
    }
    v7 = a1->f0x2c_f32;
    v8 = v7 * v7;
    if (!(v8 > v6) || (v9 = a1->f0x28_f32, v9 * v9 > v6)) {
        v10 = a1->f0x38_f32;
        if (v10 * v10 > v6) {
            if (v8 > v6) {
                return 5;
            }
            v11 = a1->f0x24_f32;
            v12 = a1->f0x10_64;
            v13 = v_fadd32x4(v_fsub32x4((uint128_t)a1->f0x18_64, v3), v2);
            v14 = v_fmul32x4(v13, v13);
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            v17 = (uint128_t)as_u32(v16 * -0.5f * f32_fma(v16, v15 * v16, -3.0f));
            v18 = v15 > 0.0f;
            v19 = v_fmul32x4(v_ashr32x4(v_shl32x4(v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v13), v12);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > v11)) {
                return 5;
            }
            v20 = v_fsub32x4(v2, v3);
            v21 = v_fmul32x4(v20, v20);
            v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
            v23 = as_f32(rsqrtss(as_u32(v22)));
            v24 = (uint128_t)as_u32(v23 * -0.5f * f32_fma(v23, v22 * v23, -3.0f));
            v25 = v22 > 0.0f;
            v26 = v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v20);
            v27 = 4;
        } else {
            v12 = a1->f0x10_64;
            v11 = a1->f0x24_f32;
            v28 = v_fadd32x4(v_fsub32x4((uint128_t)a1->f0x18_64, v3), v2);
            v29 = v_fmul32x4(v28, v28);
            v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
            v31 = as_f32(rsqrtss(as_u32(v30)));
            v32 = (uint128_t)as_u32(v31 * -0.5f * f32_fma(v31, v30 * v31, -3.0f));
            v33 = v30 > 0.0f;
            v34 = v_fmul32x4(v_ashr32x4(v_shl32x4(v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v28), v12);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > v11)) {
                return 7;
            }
            v35 = v_fsub32x4(v2, v3);
            v36 = v_fmul32x4(v35, v35);
            v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
            v38 = as_f32(rsqrtss(as_u32(v37)));
            v39 = (uint128_t)as_u32(v38 * -0.5f * f32_fma(v38, v37 * v38, -3.0f));
            v25 = v37 > 0.0f;
            v26 = v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v35);
            v27 = 1;
        }
        v40 = v_fmul32x4(v12, v_ashr32x4(v_shl32x4(v_shuffle8x16((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v26);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) > v11)) {
            v27 = 2;
        }
    } else {
        v41 = v_fsub32x4(v2, v3);
        v42 = v_fmul32x4(v41, v41);
        v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
        v44 = as_f32(rsqrtss(as_u32(v43)));
        v45 = (uint128_t)as_u32(v44 * -0.5f * f32_fma(v44, v43 * v44, -3.0f));
        v46 = v43 > 0.0f;
        v47 = v_fmul32x4((uint128_t)a1->f0x10_64, v_ashr32x4(v_shl32x4(v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v41));
        v27 = (uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) > a1->f0x24_f32) << 2;
    }
    return v27;
}
