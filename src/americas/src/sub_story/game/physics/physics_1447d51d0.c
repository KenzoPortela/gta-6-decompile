#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447d51d0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"

int8_t sub_1447d51d0(void *a1, void *a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_1447d51d0_32 *v1;
    float v2, v3, v13, v14, v18, v19;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v20, v21, v22, v23, v24, v25;

    v1 = (struct s_1447d51d0_32 *)a7;
    v2 = as_f32(a5);
    v3 = as_f32(a6);
    if (!(0.0f >= v3)) {
        v4 = *(uint128_t *)a3;
        v5 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
        v6 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
        v7 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v8 = v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7));
        v9 = v_fmuladd32x4(v8, v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v7, v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
        v10 = v_fadd32x4(v9, v9);
        v11 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
        v12 = v_fadd32x4(v_fmuladd32x4(v11, v10, v5), v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v7)));
        v13 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
        if (!(as_f32(as_u32(v13) & 0x7fffffff) > v3)) {
            v14 = (v13 + v3) * (v2 - a4) / (v3 + v3) + a4;
            v15 = v_shuffle32x4(v12, 0, 0, 5, 2, 3);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
            if (!(v18 > v14 * v14)) {
                v19 = f32_sqrt(v18);
                v20 = (uint128_t)as_u32(1.0f / (v19 + 1e-6f));
                v21 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v15);
                v22 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
                v23 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
                v24 = v_fmuladd32x4(v23, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v22));
                v25 = v_fadd32x4(v24, v24);
                *(uint128_t *)v1 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v25, v11, v21), v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v22))), *(uint128_u *)v1, 0, 1, 2, 7);
                v1->f0xc_f32 = v14 - v19;
                return 1;
            }
        }
    }
    return 0;
}
