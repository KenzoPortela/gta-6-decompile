#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447d4c50.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

int8_t sub_1447d4c50(void *a1, void *a2, struct s_1447d4c50_2 *a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    struct s_1447d4c50_32 *v1;
    float v2, v13, v14, v15, v18, v19, v20, v21, v22, v23, v25;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v16, v17, v24, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40;

    v1 = (struct s_1447d4c50_32 *)a6;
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
    v13 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
    if (as_f32(as_u32(v13) & 0x7fffffff) > v2) {
        return 0;
    }
    v14 = v13 + v2;
    v15 = v2 + v2;
    v16 = v_fmul32x4(v12, v12);
    v17 = v_shuffle32x4(v16, v16, 0, 2, 4, 6);
    v18 = (1.0f - v14 / v15) * as_f32((uint32_t)a4);
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    if (v19 > v18 * v18) {
        return 0;
    }
    v20 = f32_sqrt(v19);
    v21 = v18 - v20;
    if (!(v21 > v14)) {
        v22 = as_f32((uint32_t)a4) / v20;
        v23 = f32_fma(v2 * v2, 4.0f, as_f32((uint32_t)a4) * as_f32((uint32_t)a4));
        v24 = insert128(a4, as_u32(v22 * as_f32((uint32_t)v12)), 0, 32);
        v25 = as_f32(rsqrtss(as_u32(v23)));
        v26 = v_shuffle32x4(v_shuffle32x4(v24, (uint128_t)as_u32(v15), 0, 4, 2, 3), insert128(a4, as_u32(v22 * as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2))), 0, 32), 0, 1, 4, 3);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v_shuffle32x4(v26, v24, 0, 1, 2, 4));
        v32 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v33 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
        v34 = v_fmuladd32x4(v33, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v32));
        v35 = v_fadd32x4(v34, v34);
        v36 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v35, v11, v31), v_fmuladd32x4(v33, v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v32))), *(uint128_u *)v1, 0, 1, 2, 7);
        v14 = v15 * v21 * (v25 * -0.5f * f32_fma(v25, v23 * v25, -3.0f));
    } else {
        v37 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v38 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v39 = v_fmuladd32x4(v38, 0x3f800000, v_fmul32x4(v37, u128(0x80000000bf800000, 0x8000000080000000)));
        v40 = v_fadd32x4(v39, v39);
        v36 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v40, v11, u128(0x80000000, 0xbf80000080000000)), v_fmuladd32x4(v_fneg32x4(v38), v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v37))), *(uint128_u *)v1, 0, 1, 2, 7);
    }
    *(uint128_t *)v1 = v36;
    v1->f0xc_f32 = v14;
    return 1;
}
