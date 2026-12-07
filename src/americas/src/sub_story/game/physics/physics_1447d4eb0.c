#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447d4eb0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

int8_t sub_1447d4eb0(void *a1, float a2, void *a3, struct s_1447d4eb0_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_1447d4eb0_32 *v1;
    float v2, v3, v15, v16, v20, v21, v22, v23, v38, v43, v44;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57;

    v1 = (struct s_1447d4eb0_32 *)a7;
    v2 = as_f32(a5);
    v3 = as_f32(a6);
    v4 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3);
    v5 = *(uint128_t *)a4;
    v6 = v_shuffle32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v8 = v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7));
    v9 = v_fmuladd32x4(v8, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v7, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v10 = v_fadd32x4(v9, v9);
    v11 = a4->f0xc_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = v_fadd32x4(v_fmuladd32x4(v12, v10, v4), v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v7)));
    v14 = v_shuffle32x4(v13, v13, 1, 1, 3, 3);
    v15 = as_f32((uint32_t)v14 & 0x7fffffff);
    if (v15 > v3 + a2) {
        return 0;
    }
    if (!(v15 > v3)) {
        v16 = v2 + a2;
        v17 = v_shuffle32x4(v13, 0, 0, 5, 2, 3);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        if (v20 > v16 * v16) {
            return 0;
        }
        v21 = f32_sqrt(v20);
        v22 = f32_min_x86(as_f32((uint32_t)v14 ^ 0x80000000), as_f32((uint32_t)v14)) + v3;
        v23 = v16 - v21;
        if (!(v23 > v22)) {
            v24 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
            v25 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
            v26 = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v24));
            v27 = v_fadd32x4(v26, v26);
            v28 = (uint128_t)as_u32(v21 + 1e-6f);
            v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
            v30 = rcpps(v29);
            *(uint128_t *)v1 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v30, v29, u128(0xbf800000bf800000, 0xbf800000bf800000)), v30, v_fneg32x4(v30)), v_fadd32x4(v_fmuladd32x4(v25, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v24))), v_fmuladd32x4(v_fneg32x4(v27), v12, v_fneg32x4(v17)))), *(uint128_u *)v1, 0, 1, 2, 7);
            v1->f0xc_f32 = v23;
        } else {
            if (__builtin_expect(!!(as_f32((uint32_t)v14) > 0.0f), 1)) {
                v31 = 0x3f80000000000000;
            } else {
                v31 = u128(0x8000000080000000, 0xbf80000080000000);
            }
            v32 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
            v33 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
            v34 = v_fmuladd32x4(v33, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v32));
            v35 = v_fadd32x4(v34, v34);
            *(uint128_t *)v1 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v35, v_shuffle32x4(v5, v5, 3, 3, 7, 7), v31), v_fmuladd32x4(v33, v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v32))), *(uint128_u *)v1, 0, 1, 2, 7);
            v1->f0xc_f32 = v22 + a2;
        }
    } else {
        v36 = v_fmul32x4(v13, v13);
        v37 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v3), 0, 4, 2, 3), (uint128_t)as_u32(v2), 0, 1, 4, 4);
        v38 = f32_sqrt(as_f32((uint32_t)v36) + as_f32((uint32_t)v_shuffle64x2(v36, v36, 1, 2)));
        v39 = insert128(v36, as_u32(v38), 0, 32);
        v40 = v_shuffle32x4(v_shuffle32x4(v39, v14, 0, 4, 2, 3), v39, 0, 1, 4, 4);
        v41 = v_fsub32x4(v40, v_fmin_x86_32x4(v_fmax_x86_32x4(v40, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), v37));
        v42 = v_fmul32x4(v41, v41);
        v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
        if (!(a2 * a2 >= v43)) {
            return 0;
        }
        v44 = f32_sqrt(v43);
        v45 = (uint32_t)v41;
        v1->f0xc_f32 = a2 - v44;
        v46 = (uint128_t)as_u32(v44 + 1e-6f);
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v48 = (uint128_t)as_u32(1.0f / (v38 + 1e-6f));
        v49 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 2, 0, 6, 7)), v_shuffle32x4(v48, v48, 0, 0, 0, 0));
        v50 = insert128(v_shuffle32x4(v41, v49, 5, 1, -1, -1), (uint64_t)v49, 64, 64);
        v51 = *(uint128_t *)a4;
        v52 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
        v53 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
        v54 = v_fmuladd32x4(v_fneg32x4(v53), v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v52, v_shuffle32x4(v50, v50, 2, 0, 5, 7)));
        v55 = v_fadd32x4(v54, v54);
        v56 = a4->f0xc_32;
        v57 = rcpps(v47);
        *(uint128_t *)v1 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v53, v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7), v52))), v_fmuladd32x4(v_fneg32x4(v55), v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fneg32x4(v50))), v_fmuladd32x4(v_fmuladd32x4(v57, v47, u128(0xbf800000bf800000, 0xbf800000bf800000)), v57, v_fneg32x4(v57))), *(uint128_u *)v1, 0, 1, 2, 7);
    }
    return 1;
}
