#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447d5860.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

int8_t sub_1447d5860(void *a1, void *a2, struct s_1447d5860_2 *a3, float a4, uint32_t a5, uint64_t a6)
{
    struct s_1447d5860_32 *v1;
    float v2, v15, v17, v19, v20, v21;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v18, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34;

    v1 = (struct s_1447d5860_32 *)a6;
    v2 = as_f32(a5);
    v3 = *(uint128_t *)a3;
    v4 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v5 = v_shuffle32x4(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = a3->f0xc_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = v_fadd32x4(v_fmuladd32x4(v11, v9, v4), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    v13 = v_shuffle32x4(v12, 0, 0, 5, 2, 3);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = a4 * a4;
    v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    if (v15 > v17) {
        return !(v15 > v17);
    }
    v18 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
    v19 = f32_sqrt(v17);
    v20 = v19 - a4;
    v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v18)), insert128(v18, as_u32(as_f32((uint32_t)v18) - v2), 0, 32), insert128(v18, as_u32(as_f32((uint32_t)v18) + v2), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
    if (!(v20 > v21)) {
        v22 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v23 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v24 = v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v22));
        v25 = v_fadd32x4(v24, v24);
        v26 = (uint128_t)as_u32(v19 + 1e-6f);
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = rcpps(v27);
        v29 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28), v_fadd32x4(v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v22))), v_fmuladd32x4(v_fneg32x4(v25), v11, v_fneg32x4(v13))));
    } else {
        if (__builtin_expect(!!(as_f32((uint32_t)v18) > 0.0f), 1)) {
            v30 = 0x3f80000000000000;
        } else {
            v30 = u128(0x8000000080000000, 0xbf80000080000000);
        }
        v31 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v32 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v33 = v_fmuladd32x4(v_fneg32x4(v32), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v31));
        v34 = v_fadd32x4(v33, v33);
        v29 = v_fadd32x4(v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v31))), v_fmuladd32x4(v_fneg32x4(v34), v11, v_fneg32x4(v30)));
        v20 = v21;
    }
    *(uint128_t *)v1 = v_shuffle32x4(v29, *(uint128_u *)v1, 0, 1, 2, 7);
    v1->f0xc_f32 = v20;
    return !(v15 > v17);
}
