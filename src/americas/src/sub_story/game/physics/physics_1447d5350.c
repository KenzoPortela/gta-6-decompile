#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447d5350.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

int8_t sub_1447d5350(void *a1, void *a2, struct s_1447d5350_2 *a3, float a4, uint32_t a5, uint64_t a6)
{
    struct s_1447d5350_32 *v1;
    float v2, v17, v19, v21;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v20, v22, v23, v24,
        v25, v26, v27;

    v1 = (struct s_1447d5350_32 *)a6;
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
    if (!(as_f32((uint32_t)v13) > v2)) {
        if (!(as_f32(as_u32(v2) ^ 0x80000000) > as_f32((uint32_t)v13))) {
            v14 = 0;
        } else {
            v14 = insert128(v13, as_u32(as_f32((uint32_t)v13) + v2), 0, 32);
        }
    } else {
        v14 = insert128(v13, as_u32(as_f32((uint32_t)v13) - v2), 0, 32);
    }
    v15 = v_shuffle32x4(v12, v14, 0, 4, 2, 3);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = a4 * a4;
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    if (!(v17 > v19)) {
        v20 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v21 = f32_sqrt(v19);
        v22 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v23 = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v20));
        v24 = v_fadd32x4(v23, v23);
        v25 = (uint128_t)as_u32(v21 + 1e-6f);
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = rcpps(v26);
        *(uint128_t *)v1 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v_fadd32x4(v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v20))), v_fmuladd32x4(v_fneg32x4(v24), v11, v_fneg32x4(v15)))), *(uint128_u *)v1, 0, 1, 2, 7);
        v1->f0xc_f32 = v21 - a4;
    }
    return !(v17 > v19);
}
