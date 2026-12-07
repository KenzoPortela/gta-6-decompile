#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416b4130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"

void sub_1416b4130(struct s_1416b4130_0 *a1, struct s_1416b4130_1 *a2, void *a3)
{
    uint16_t v1;
    bool v2;
    uint128_t v3, v7, v8, v9, v10, v11, v12, v13, v14, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    void *v4, *v15, *v16;
    uint64_t v5, v6, v17, v19, v20, v21;
    float v18, v32, v33;

    v1 = a2->f0x8_16;
    v2 = v1 == 0;
    if (v2) {
        v3 = 0;
    } else {
        v4 = (void *)a2->f0x0_64;
        v5 = (uint32_t)v1 << 4;
        v3 = 0;
        v6 = 0;
        do {
            v3 = v_fadd32x4(v_fadd32x4(v3, *(uint128_u *)(a3 + v6)), *(uint128_u *)(v4 + v6));
            v6 = v6 + 16;
        } while (v5 != v6);
    }
    v7 = (uint128_t)as_u32((float)(int32_t)((uint64_t)v1 << 1));
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rcpps(v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v3);
    if (v2) {
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0;
    } else {
        v15 = (void *)a2->f0x0_64;
        v16 = (void *)a2->f0x10_64;
        v17 = (uint32_t)v1 << 2;
        v18 = 1.0f / a2->f0x40_f32;
        v19 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        do {
            v20 = v19 << 2;
            v21 = v19 + 4;
            v22 = v_fsub32x4(*(uint128_t *)(v15 + v20), v10);
            v23 = v_fsub32x4(*(uint128_t *)(a3 + v20), v10);
            v24 = (uint128_t)as_u32(v18 * *(float_u *)(v16 + v19));
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = v_shuffle32x4(v22, v22, 1, 1, 5, 5);
            v27 = (uint32_t)v23;
            v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
            v29 = v_shuffle32x4(v23, v23, 1, 1, 5, 5);
            v30 = (uint32_t)v22;
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            v11 = v_fmuladd32x4(v25, v22, v11);
            v12 = v_fmuladd32x4(v23, v25, v12);
            v13 = v_fmuladd32x4(v_fneg32x4(v25), v_fmuladd32x4(v_fneg32x4(v29), v31, v_fmul32x4(v28, v26)), v13);
            v14 = v_fmuladd32x4(v25, v_fmuladd32x4(v28, v31, v_fmul32x4(v29, v26)), v14);
            v19 = v21;
        } while (v17 != v19);
    }
    v32 = as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3));
    v33 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
    v34 = atan2f(f32_fma(-as_f32((uint32_t)v11), v33, f32_fma(as_f32((uint32_t)v12), v32, as_f32((uint32_t)v13))), as_f32((uint32_t)v14) - f32_fma(v32, v33, as_f32((uint32_t)v11) * as_f32((uint32_t)v12)));
    v35 = (uint32_t)as_u128(cosf(v34));
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = sinf(v34);
    v38 = v_fadd32x4(v10, v12);
    v39 = (uint32_t)v37;
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = v_fadd32x4(v11, v10);
    v42 = (uint32_t)v38;
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = v_shuffle32x4(v38, v38, 1, 1, 5, 5);
    a1->f0x18_32 = (uint32_t)v34 ^ 0x80000000;
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v41, v_fmuladd32x4(v_fneg32x4(v36), v43, v_fneg32x4(v_fmul32x4(v40, v44)))), *(uint128_u *)a1, 0, 1, 6, 7), v_fmuladd32x4(v_fneg32x4(v44), v36, v_fmuladd32x4(v40, v43, v41)), 0, 5, 2, 3), v_fsub32x4(v11, v12), 0, 1, 6, 3);
    return;
}
