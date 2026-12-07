#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447d5690.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

int8_t sub_1447d5690(void *a1, void *a2, struct s_1447d5690_2 *a3, float a4, uint32_t a5, uint64_t a6)
{
    struct s_1447d5690_32 *v1;
    float v2, v14, v16, v19, v21, v22, v23, v24;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v18, v20, v25, v26, v27, v28,
        v29, v30;

    v1 = (struct s_1447d5690_32 *)a6;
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
    v13 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
    v14 = as_f32((uint32_t)v13) + v2;
    v15 = insert128(v13, as_u32(v14), 0, 32);
    v16 = (1.0f - v14 / (v2 + v2)) * a4;
    v17 = v_shuffle32x4(v12, 0, 0, 5, 2, 3);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v16 * v16;
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
    if (v19 > v21) {
        return !(v19 > v21);
    }
    v22 = f32_sqrt(v21);
    v23 = v22 - v16;
    v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v13)), insert128(v13, as_u32(as_f32((uint32_t)v13) - v2), 0, 32), v15 ^ u128(0x8000000080000000, 0x8000000080000000)));
    if (!(v23 > v24)) {
        v25 = (uint128_t)as_u32(1.0f / (v22 + 1e-6f));
        v26 = v_fmul32x4(v17, v_shuffle32x4(v25, v25, 0, 0, 0, 0));
    } else {
        if (as_f32((uint32_t)v13) > 0.0f) {
            v26 = 0x3f80000000000000;
        } else {
            v26 = u128(0x8000000080000000, 0xbf80000080000000);
        }
        v23 = v24;
    }
    v27 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v28 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v29 = v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v27));
    v30 = v_fadd32x4(v29, v29);
    *(uint128_t *)v1 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v28, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v27))), v_fmuladd32x4(v_fneg32x4(v30), v11, v_fneg32x4(v26))), *(uint128_u *)v1, 0, 1, 2, 7);
    v1->f0xc_f32 = v23;
    return !(v19 > v21);
}
