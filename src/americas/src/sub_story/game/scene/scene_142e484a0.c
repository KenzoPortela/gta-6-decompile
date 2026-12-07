#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e484a0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed86f0.h"

void sub_142e484a0(struct s_144ed86f0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm8;
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    uint64_t v11, v12;
    uint8_t local_148[32];
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint8_t *)v1 = 0;
    v3 = *(uint128_t *)a2;
    local_128 = v3;
    if ((uint8_t)sub_144ed86f0(a1, &local_128) == 0) {
        v4 = (uint64_t)v3;
        v5 = v_fsub32x4((uint128_t)*(uint64_u *)a3, v4);
        sub_144dc8a90(a1, local_118, 1.0f);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rcpps(v8);
        v10 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9);
        v11 = 1;
        v12 = (uint64_t)local_118;
        v13 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        do {
            v14 = *(uint128_t *)v12;
            v15 = v_fsub32x4(*(uint128_t *)(local_148 + ((v11 == 4 ? 0 : v11) << 4) + 48), v14);
            v16 = v_fsub32x4(v14, v4);
            v17 = v_shuffle32x4(v_fmul32x4(v15, v5), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_shuffle32x4(v_fmul32x4(v16, v5), 0, 0, 1, 2, 7);
            v21 = v_shuffle32x4(v_fmul32x4(v15, v16), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v25 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fmuladd32x4(v_fneg32x4(v19), v19, v_fmul32x4(v27, v8));
            v29 = rcpps(v28);
            v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v29, v28, u128(0xbf800000bf800000, 0xbf800000bf800000)), v29, v_fneg32x4(v29)), v_fmuladd32x4(v19, v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v27, v24))));
            v31 = v_fadd32x4(v24, v19);
            v32 = v_fmul32x4(v10, v_fmin_x86_32x4(v24, v31));
            v33 = v_select32x4(v_fcmp_olt32x4(v32, v30), v_fmin_x86_32x4(v30, v_fmul32x4(v_fmax_x86_32x4(v24, v31), v10)), v32);
            v34 = rcpps(v27);
            v35 = v_fmuladd32x4(v5, v_fcmp_olt32x4(0, v33) & v_fmin_x86_32x4(v33, u128(0x3f8000003f800000, 0x3f8000003f800000)), v4);
            v36 = v_shuffle32x4(v_fmul32x4(v15, v_fsub32x4(v35, v14)), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
            v39 = v_fmuladd32x4(v15, v_fcmp_olt32x4(0, v38) & v_fmin_x86_32x4(v38, u128(0x3f8000003f800000, 0x3f8000003f800000)), v14);
            v40 = v_fsub32x4(v39, v35);
            v41 = v_fmul32x4(v40, v40);
            v42 = (uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            if ((v_fcmp_uge32x4(v43, v13) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint128_t *)a4 = v35;
                *(uint128_t *)v2 = v39;
                *(uint8_t *)v1 = (~(v_fcmp_ole32x4(v_fadd32x4(v43, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v43, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & v_eq32x4(xmm8, xmm8)) == 0;
            } else {
                if ((v_fcmp_une32x4(v43, v13) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b12;
                v44 = v_fsub32x4(v4, v35);
                v45 = v_fmul32x4(v44, v44);
                v46 = (uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
                v48 = v_fsub32x4(v4, *(uint128_u *)a4);
                v49 = v_fmul32x4(v48, v48);
                v50 = (uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
                if (*(uint8_t *)v1 != 1) {
                    v52 = v_fcmp_uge32x4(v51, v47);
                } else {
                    v52 = v_fcmp_uge32x4(v47, v51);
                }
                if ((v52 & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b12;
                *(uint128_t *)a4 = v35;
                *(uint128_t *)v2 = v39;
            }
            v13 = v43;
        continue_b12:
            v11 = v11 + 1;
            v12 = v12 + 16;
        } while (v11 != 5);
    } else {
        *(uint128_t *)a4 = *(uint128_t *)a2;
        *(uint128_t *)v2 = *(uint128_t *)a2;
        *(uint8_t *)v1 = 1;
    }
    return;
}
