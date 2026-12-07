#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447d49f0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

void sub_1447d49f0(void *a1, void *a2, struct s_1447d49f0_2 *a3, float a4, uint32_t a5, uint64_t a6)
{
    struct s_1447d49f0_32 *v1;
    float v2, v15, v19, v25, v26, v36;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v20, v21, v22, v23,
        v24, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38;

    v1 = (struct s_1447d49f0_32 *)a6;
    v2 = as_f32(a5);
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)a1;
    v5 = *(uint128_t *)a3;
    v6 = v_fsub32x4(v4, v3);
    v7 = v_shuffle32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v9 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
    v10 = v_fmuladd32x4(v9, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v8));
    v11 = v_fadd32x4(v10, v10);
    v12 = a3->f0xc_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = v_fadd32x4(v_fmuladd32x4(v13, v11, v6), v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v8)));
    if (as_f32((uint32_t)v14 & 0x7fffffff) > v2) {
        return;
    }
    v15 = v2 + a4;
    v16 = v_shuffle32x4(v14, 0, 4, 1, 2, 3);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v19 > v15 * v15), 1)) {
        return;
    }
    if (!(v19 > a4 * a4)) {
        v20 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v21 = (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
        v22 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
        v23 = v_fmuladd32x4(v22, v_shuffle32x4(0, v21, 0, 1, 4, 4), v_fmul32x4(pshufb(v21, u128(0x302010080808080, 0x302010080808080)), v20));
        v24 = v_fadd32x4(v23, v23);
        *(uint128_t *)v1 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v24, v13, v_shuffle32x4(0, v21, 4, 1, 2, 3)), v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v20, v_shuffle32x4(v24, v24, 2, 0, 5, 7)))), *(uint128_u *)v1, 0, 1, 2, 7);
        v25 = f32_max_x86(as_f32((uint32_t)v14 ^ 0x80000000), as_f32((uint32_t)v14));
    } else {
        v26 = as_f32(rsqrtss(as_u32(v19)));
        v27 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v28 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v29 = (uint128_t)as_u32(f32_fma(v26, v19 * v26, -3.0f) * (a4 * (v26 * -0.5f)));
        v30 = v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v16);
        v31 = v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v27));
        v32 = v_fadd32x4(v31, v31);
        v33 = v_fadd32x4(v_fadd32x4(v4, v_fmuladd32x4(v_fneg32x4(v32), v13, v_fneg32x4(v_fadd32x4(v30, v3)))), v_fmuladd32x4(v28, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v27))));
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
        if (v36 > v2 * v2) {
            return;
        }
        v25 = f32_sqrt(v36);
        v37 = v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0);
        v38 = rcpps(v37);
        *(uint128_t *)v1 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38), v33), *(uint128_u *)v1, 0, 1, 2, 7);
    }
    v1->f0xc_f32 = v2 - v25;
    return;
}
