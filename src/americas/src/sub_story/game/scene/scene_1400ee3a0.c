#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400ee3a0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

void sub_1400ee3a0(struct s_1400ee3a0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2, v3, v16, v18, v22, v29;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v19, v20, v21, v23, v24, v25,
        v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = as_f32(a7);
    v5 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a4;
    v6 = *(uint128_t *)a2;
    *(uint128_t *)a1 = 0;
    if (0.0f >= v3) {
        return;
    }
    v7 = v_fsub32x4(v6, v5);
    v8 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v10 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
    v11 = v_fmuladd32x4(v10, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v9, v_shuffle32x4(v7, v7, 2, 0, 5, 7)));
    v12 = v_fadd32x4(v11, v11);
    v13 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
    v14 = v_fadd32x4(v_fmuladd32x4(v13, v12, v7), v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v9)));
    v15 = v_shuffle32x4(v14, v14, 1, 1, 3, 3);
    if (!(!(as_f32((uint32_t)v15) > v3 + v2))) {
        v41 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), u128(0x8000000080000000, 0xbf80000080000000), v14);
        v42 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v43 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
        v44 = v_fmuladd32x4(v43, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v42));
        v45 = v_fadd32x4(v44, v44);
        v46 = v_fadd32x4(v_fmuladd32x4(v45, v13, v41), v_fmuladd32x4(v43, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v42)));
        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = rsqrtps(v49);
        v51 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50);
        *(uint128_t *)a1 = v_shuffle32x4(v_fmul32x4(v51, v46), 0, 0, 1, 2, 7);
        v29 = v2 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v49)) & as_u32(as_f32((uint32_t)v51) * as_f32((uint32_t)v49)));
    } else {
        if (!(as_f32(as_u32(v3 + v1) ^ 0x80000000) > as_f32((uint32_t)v15))) {
            if (!(as_f32((uint32_t)v15) > v3)) {
                v16 = as_f32((uint32_t)v15) + v3;
                v17 = insert128(v15, as_u32(v16), 0, 32);
                if (!(as_f32(as_u32(v3) ^ 0x80000000) > as_f32((uint32_t)v15))) {
                    v17 = 0;
                    v18 = v16 * (v2 - v1) / (v3 + v3) + v1;
                } else {
                    v18 = v1;
                }
            } else {
                v17 = insert128(v15, as_u32(as_f32((uint32_t)v15) - v3), 0, 32);
                v18 = v2;
            }
            v19 = v_shuffle32x4(v14, v17, 0, 4, 2, 3);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))));
            v23 = (uint128_t)as_u32(1.0f / (v22 + 1e-6f));
            v24 = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v19);
            v25 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
            v26 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
            v27 = v_fmuladd32x4(v26, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v25));
            v28 = v_fadd32x4(v27, v27);
            *(uint128_t *)a1 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v28, v13, v24), v_fmuladd32x4(v26, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v25))), 0, 0, 1, 2, 7);
            v29 = v18 - v22;
        } else {
            v30 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), 0x3f80000000000000, v14);
            v31 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
            v32 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
            v33 = v_fmuladd32x4(v32, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v31));
            v34 = v_fadd32x4(v33, v33);
            v35 = v_fadd32x4(v_fmuladd32x4(v34, v13, v30), v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v31)));
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = rsqrtps(v38);
            v40 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39);
            *(uint128_t *)a1 = v_shuffle32x4(v_fmul32x4(v40, v35), 0, 0, 1, 2, 7);
            v29 = v1 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v38)) & as_u32(as_f32((uint32_t)v40) * as_f32((uint32_t)v38)));
        }
    }
    a1->f0xc_32 = as_u32(v29);
    return;
}
