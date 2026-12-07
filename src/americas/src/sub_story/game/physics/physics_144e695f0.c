#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e695f0.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"

int8_t sub_144e695f0(struct s_144e695f0_0 *a1, void *a2, float a3, uint128_t a4)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v19, v20, v21, v23, v24, v26,
        v27, v30, v31, v32, v33, v34, v35, v36, v40, v41;
    uint32_t v2;
    float v3, v4, v13, v18, v25, v28, v29, v37, v38, v39;
    uint8_t v22;

    v1 = *(uint128_t *)a2;
    v2 = a1->f0x84_32;
    v3 = as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) == -1.0f), 0, 32), (uint128_t)a1->f0x40_32, a4)) + a3;
    if (__builtin_expect(!!(v2 == 2), 1)) {
        v4 = a1->f0x54_f32;
        if (__builtin_expect(!!(!(v4 >= 0.01f)), 0)) {
            v5 = v_fsub32x4(v1, *(uint128_u *)a1);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            return v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        }
        v8 = *(uint128_t *)a1;
        v9 = v_fsub32x4(v8, v1);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > v3 * v3) {
            return 0;
        }
        v12 = *(uint128_t *)((void *)a1 + 32);
        v13 = v4 * a1->f0x60_f32 / a1->f0x64_f32;
        v14 = (uint128_t)as_u32(a3 / v13);
        v15 = v_fadd32x4(v1, v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fneg32x4(v8)));
        v16 = v_shuffle32x4(v_fmul32x4(v15, v12), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        if (v18 > 0.0f && (v19 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7), v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v18 * v18 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) * (v4 * v4))) {
            v21 = v_fsub32x4(v1, v8);
            v22 = 1;
            v23 = v_shuffle32x4(v_fmul32x4(v12, v21), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
            if (!(0.0f > v25)) {
                return v22;
            }
            v26 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
            if (!(v25 * v25 >= v13 * v13 * v28)) {
                return v22;
            }
            return a3 * a3 >= v28;
        }
        return 0;
    }
    if (v2 != 4) {
        v5 = v_fsub32x4(v1, *(uint128_u *)a1);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        return v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    }
    v29 = a1->f0x70_f32;
    if (v29 > 0.0f) {
        v30 = *(uint128_t *)a1;
        v31 = (uint128_t)as_u32(f32_fma(v29, 0.5f, v3));
        v32 = v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 32));
        v33 = v_fadd32x4(v30, v32);
        v34 = v_fsub32x4(v1, v33);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v_fsub32x4(v30, v_fadd32x4(v32, v33))), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
        if (!(v37 >= 0.0f)) {
            return 0;
        }
        v38 = f32_fma(v3, 2.0f, v29);
        v39 = v38 * v38;
        if (!(v39 >= v37)) {
            return 0;
        }
        v40 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        return v3 * v3 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) - v37 * v37 / v39;
    }
    v5 = v_fsub32x4(v1, *(uint128_u *)a1);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
}
