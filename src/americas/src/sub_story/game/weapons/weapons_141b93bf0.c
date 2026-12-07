#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141b93bf0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"

void sub_141b93bf0(void *a1, void *a2, struct class_14655f2f0 *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    uint8_t local_128[64];
    uint8_t local_e8[64];

    if (a3 == NULL) {
        v1 = 0x3f800000;
        v2 = u128(0x3f800000, 0x0);
        v3 = 0x3f80000000000000;
        v4 = 0;
        v5 = 0x3f800000;
        v6 = 0;
        v7 = 0x3f80000000000000;
        v8 = u128(0x3f800000, 0x0);
    } else {
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_e8 = 0x3f800000;
        *(uint32_u *)&local_e8[20] = 0x3f800000;
        *(uint32_u *)&local_e8[40] = 0x3f800000;
        sub_140e569f0(a3, 0.0, a4, local_e8, 1);
        v9 = *(uint128_t *)local_e8;
        v10 = *(uint128_t *)&local_e8[16];
        v11 = *(uint128_t *)&local_e8[32];
        v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v14 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v15 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v16 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v17 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v18 = v_fmuladd32x4(v_fneg32x4(v15), v14, v_fmul32x4(v12, v13));
        v19 = v_fmuladd32x4(v_fneg32x4(v12), v16, v_fmul32x4(v14, v17));
        v20 = v_fmuladd32x4(v_fneg32x4(v17), v13, v_fmul32x4(v15, v16));
        v21 = *(uint32_u *)&local_e8[56];
        v22 = v_shuffle32x4(v_fmul32x4(v18, v11), 0, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
        v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rcpps(v25);
        v27 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26);
        v28 = v_shuffle32x4(v20, v18, 0, 4, 1, 5);
        v29 = *(uint32_u *)&local_e8[52];
        v30 = v_shuffle32x4(v28, v23, 0, 4, 1, 5);
        v31 = v_shuffle32x4(v28, v23, 2, 6, 3, 7);
        v32 = *(uint32_u *)&local_e8[48];
        v33 = v_shuffle32x4(v_shuffle32x4(v20, v18, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        *(v256_u *)local_128 = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_128 = 0x3f800000;
        *(uint32_u *)&local_128[20] = 0x3f800000;
        *(uint32_u *)&local_128[40] = 0x3f800000;
        sub_141b93fe0(a3, local_128);
        v34 = *(uint128_t *)local_128;
        v35 = *(uint128_t *)&local_128[16];
        v36 = *(uint128_t *)&local_128[32];
        v37 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
        v38 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
        v39 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
        v40 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
        v41 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
        v42 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
        v43 = v_fmuladd32x4(v_fneg32x4(v40), v39, v_fmul32x4(v37, v38));
        v44 = v_fmuladd32x4(v_fneg32x4(v42), v38, v_fmul32x4(v41, v40));
        v45 = v_fmuladd32x4(v_fneg32x4(v37), v41, v_fmul32x4(v42, v39));
        v46 = v_shuffle32x4(v_fmul32x4(v43, v36), 0, 0, 1, 2, 7);
        v47 = v_shuffle32x4(v45, 0, 0, 4, 1, 5);
        v48 = *(uint32_u *)&local_128[56];
        v49 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = rcpps(v50);
        v52 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v51, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v51, v51);
        v53 = v_shuffle32x4(v44, v43, 0, 4, 1, 5);
        v54 = *(uint32_u *)&local_128[52];
        v55 = v_shuffle32x4(v_shuffle32x4(v44, v43, 2, 6, 3, 7), v_shuffle32x4(v45, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v56 = v_shuffle32x4(v53, v47, 0, 4, 1, 5);
        v57 = v_shuffle32x4(v53, v47, 2, 6, 3, 7);
        v58 = *(uint32_u *)&local_128[48];
        v1 = v_fmul32x4(v30, v27);
        v2 = v_fmul32x4(v33, v27);
        v3 = v_fmul32x4(v31, v27);
        v4 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v33), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v31, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0))))), v27);
        v5 = v_fmul32x4(v56, v52);
        v6 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v55), v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v57, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmul32x4(v56, v_shuffle32x4(v58, v58, 0, 0, 0, 0))))), v52);
        v7 = v_fmul32x4(v57, v52);
        v8 = v_fmul32x4(v55, v52);
    }
    v59 = *(uint128_t *)a2;
    v60 = *(uint128_t *)(a2 + 16);
    v61 = (uint32_t)v1;
    v62 = *(uint128_t *)(a2 + 32);
    v63 = (uint32_t)v3;
    v64 = v_fmuladd32x4(v62, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmul32x4(v59, v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
    v65 = v_fmuladd32x4(v62, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v59, v_shuffle32x4(v63, v63, 0, 0, 0, 0))));
    v66 = (uint32_t)v2;
    v67 = (uint32_t)v4;
    v68 = v_fmuladd32x4(v62, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v59, v_shuffle32x4(v66, v66, 0, 0, 0, 0))));
    v69 = (uint32_t)v5;
    v70 = (uint32_t)v6;
    v71 = v_fmuladd32x4(v64, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v62, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmuladd32x4(v59, v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_u *)(a2 + 48)))));
    v72 = (uint32_t)v7;
    *(uint128_t *)a1 = v_fmuladd32x4(v68, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v64, v_shuffle32x4(v69, v69, 0, 0, 0, 0))));
    v73 = (uint32_t)v8;
    *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v68, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v64, v_shuffle32x4(v72, v72, 0, 0, 0, 0))));
    *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v68, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v64, v_shuffle32x4(v73, v73, 0, 0, 0, 0))));
    *(uint128_t *)(a1 + 48) = v_fmuladd32x4(v68, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v71));
    return;
}
