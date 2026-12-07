#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141fb3570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

uint128_t sub_141fb3570(void *a1, struct s_141fb3570_1 *a2, struct s_141fb3570_2 *a3)
{
    struct s_144e40a00_0 *v1;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
    v2 = (struct s_144e40a00_0 *)sub_1450bb780(a3->f0x9c_32);
    if (v1 == NULL || v2 == NULL) {
        local_c8 = *(uint128_t *)((void *)a3 + 112);
        sub_144dc3790(&local_c8, &local_a8);
        v3 = v_fsub32x4(*(uint128_t *)a1, local_a8);
    } else {
        sub_144e40a00(v1, &local_e8);
        v4 = local_e8;
        v5 = v_fadd32x4(v4, v4);
        sub_144e40a00(v2, &local_e8);
        v6 = local_e8;
        v7 = v_fadd32x4(v6, v6);
        local_d8 = *(uint128_t *)((void *)a3 + 112);
        sub_144dc3790(&local_d8, &local_b8);
        v8 = *(uint128_t *)a1;
        v9 = local_b8;
        v10 = v_shuffle32x4(v_fmul32x4(v7, v5), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fsub32x4(v9, v8);
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = v_shuffle32x4(v_fmul32x4(v12, v5), 0, 0, 1, 2, 7);
        v15 = v_shuffle32x4(v_fmul32x4(v12, v7), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v19 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fmuladd32x4(v_fneg32x4(v13), v13, v_fmul32x4(v21, v24));
        v26 = v_fadd32x4(v13, v18);
        v27 = rcpps(v25);
        v28 = rcpps(v21);
        v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v27, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v27, v_fneg32x4(v27)), v_fmuladd32x4(v13, v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v24, v18))));
        v30 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28);
        v31 = v_fmul32x4(v30, v_fmin_x86_32x4(v18, v26));
        v32 = v_select32x4(v_fcmp_olt32x4(v31, v29), v_fmin_x86_32x4(v29, v_fmul32x4(v30, v_fmax_x86_32x4(v18, v26))), v31);
        v33 = v_fmuladd32x4(v5, v_fmin_x86_32x4(v32, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(0, v32), v8);
        v34 = rcpps(v24);
        v35 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v33, v9), v7), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
        v3 = v_fadd32x4(v33, v_fmuladd32x4(v_fneg32x4(v7), v_fcmp_olt32x4(0, v37) & v_fmin_x86_32x4(v37, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v9)));
    }
    v38 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
}
