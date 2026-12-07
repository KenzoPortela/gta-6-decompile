#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a2d20.h"

int8_t sub_1443a2d20(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;

    v1 = *(uint128_t *)a1;
    v2 = v_fsub32x4(*(uint128_t *)a2, v1);
    v3 = v_fsub32x4(*(uint128_t *)(a2 + 32), v1);
    v4 = v_fsub32x4(*(uint128_t *)(a2 + 16), v1);
    v5 = v_fmul32x4(v1, v1);
    v6 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v4, 0, 2, 6, 3, 7);
    v9 = v_shuffle32x4(v2, v3, 2, 6, 3, 7);
    v10 = v_shuffle32x4(v5, v5, 3, 3, 7, 7);
    v11 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
    v12 = v_shuffle32x4(v6, v7, 2, 6, 3, 7);
    v13 = v_shuffle32x4(v9, v8, 0, 4, 1, 5);
    v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v17 = v_fsub32x4(v14, v11);
    v18 = v_fsub32x4(v15, v12);
    v19 = v_fmuladd32x4(v13, v13, v_fmuladd32x4(v12, v12, v_fmul32x4(v11, v11)));
    v20 = v_fmuladd32x4(v13, v16, v_fmuladd32x4(v12, v15, v_fmul32x4(v11, v14)));
    v21 = v_fsub32x4(v16, v13);
    v22 = v_fmuladd32x4(v21, v21, v_fmuladd32x4(v18, v18, v_fmul32x4(v17, v17)));
    v23 = v_fsub32x4(v20, v19);
    v24 = v_fneg32x4(v23);
    v25 = v_fmuladd32x4(v24, v17, v_fmul32x4(v11, v22));
    v26 = v_fmuladd32x4(v24, v18, v_fmul32x4(v12, v22));
    v27 = v_fmuladd32x4(v_fneg32x4(v21), v23, v_fmul32x4(v13, v22));
    v28 = v_fneg32x4(v27);
    v29 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = (v_fcmp_olt32x4(v_fmuladd32x4(v28, v_fmuladd32x4(v22, v_shuffle32x4(v9, v8, 1, 0, 4, 5), v28), v_fneg32x4(v_fmuladd32x4(v26, v_fmuladd32x4(v22, v_shuffle32x4(v6, v7, 3, 2, 6, 7), v_fneg32x4(v26)), v_fmul32x4(v25, v_fmuladd32x4(v22, v_shuffle32x4(v6, v7, 1, 0, 4, 5), v_fneg32x4(v25)))))), 0) & v_fcmp_olt32x4(v_fmul32x4(v_fmul32x4(v22, v22), v10), v_fmuladd32x4(v27, v27, v_fmuladd32x4(v26, v26, v_fmul32x4(v25, v25))))) | (v_fcmp_olt32x4(v10, v19) & v_fcmp_olt32x4(v19, v_fmin_x86_32x4(v20, v_shuffle32x4(v20, v20, 2, 0, 5, 7))));
    v33 = (uint32_t)v32;
    return (v_shuffle32x4(v32, v32, 2, 2, 6, 6) | v_shuffle32x4(v32, v32, 1, 1, 5, 5) | (v_fcmp_olt32x4(v10, v_fmul32x4(v31, v31)) | v_shuffle32x4(v33, v33, 0, 0, 0, 0))) == 0;
}
