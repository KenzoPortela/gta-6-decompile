#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447d54e0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"

int8_t sub_1447d54e0(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_1447d54e0_32 *v1;
    float v2, v3, v14, v19, v20;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v21, v22, v23, v24, v25,
        v26;

    v1 = (struct s_1447d54e0_32 *)a7;
    v2 = as_f32(a5);
    v3 = as_f32(a6);
    if (0.0f >= v3) {
        return 0;
    }
    v4 = *(uint128_t *)a3;
    v5 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v6 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v8 = v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7));
    v9 = v_fmuladd32x4(v8, v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7), v7));
    v10 = v_fadd32x4(v9, v9);
    v11 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
    v12 = v_fadd32x4(v_fmuladd32x4(v11, v10, v5), v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v7)));
    v13 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
    if (!(as_f32((uint32_t)v13) > v3)) {
        v14 = as_f32((uint32_t)v13) + v3;
        v15 = insert128(v13, as_u32(v14), 0, 32);
        if (!(as_f32(as_u32(v3) ^ 0x80000000) > as_f32((uint32_t)v13))) {
            v15 = 0;
            a4 = insert128(v13, as_u32(v14 * (v2 - as_f32((uint32_t)a4)) / (v3 + v3) + as_f32((uint32_t)a4)), 0, 32);
        }
    } else {
        v15 = insert128(v13, as_u32(as_f32((uint32_t)v13) - v3), 0, 32);
        a4 = (uint128_t)as_u32(v2);
    }
    v16 = v_shuffle32x4(v12, v15, 0, 4, 2, 3);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    if (!(as_f32((uint32_t)a4) * as_f32((uint32_t)a4) > v19)) {
        v20 = f32_sqrt(v19);
        v21 = (uint128_t)as_u32(1.0f / (v20 + 1e-6f));
        v22 = v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v16);
        v23 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v24 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v25 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v23));
        v26 = v_fadd32x4(v25, v25);
        *(uint128_t *)v1 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v23))), v_fmuladd32x4(v_fneg32x4(v26), v11, v_fneg32x4(v22))), *(uint128_u *)v1, 0, 1, 2, 7);
        v1->f0xc_f32 = v20 - as_f32((uint32_t)a4);
        return 1;
    }
    return 0;
}
