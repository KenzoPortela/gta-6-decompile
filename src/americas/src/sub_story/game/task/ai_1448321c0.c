#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1448321c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"

void sub_1448321c0(struct s_1448321c0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69;
    uint8_t local_78[36];

    VCALL(a2, 1)(a2, local_78, a1->f0x34_32);
    v1 = *(uint128_u *)&local_78[20];
    v3 = *(uint32_u *)&local_78[12];
    v2 = *(uint32_u *)&local_78[16];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint128_t *)local_78;
    v6 = v_fadd32x4(v5, v5);
    v7 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v4));
    v12 = v_fmuladd32x4(v_fneg32x4(v4), v10, v_fmul32x4(v7, v6));
    v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v14 = v_shuffle32x4(v11, v12, 0, 5, 2, 3);
    *(uint128_t *)((void *)a1 + 80) = v_shuffle32x4(v12, v_shuffle32x4(v13, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)((void *)a1 + 96) = v_shuffle32x4(v11, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)((void *)a1 + 112) = v_shuffle32x4(v13, v14, 4, 5, 2, 3);
    *(uint128_t *)((void *)a1 + 128) = v_shuffle32x4(v_shuffle32x4(insert128(v2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    VCALL(a2, 1)(a2, local_78, a1->f0x38_32, v14);
    v15 = *(uint128_u *)&local_78[20];
    v17 = *(uint32_u *)&local_78[12];
    v16 = *(uint32_u *)&local_78[16];
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = *(uint128_t *)local_78;
    v20 = v_fadd32x4(v19, v19);
    v21 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v22 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    v23 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v24 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v25 = v_fmuladd32x4(v22, v20, v_fmul32x4(v23, v18));
    v26 = v_fmuladd32x4(v_fneg32x4(v18), v24, v_fmul32x4(v21, v20));
    v27 = v_fmuladd32x4(v_fneg32x4(v24), v22, v_fneg32x4(v_fmuladd32x4(v21, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v28 = v_shuffle32x4(v25, v26, 0, 5, 2, 3);
    *(uint128_t *)((void *)a1 + 144) = v_shuffle32x4(v26, v_shuffle32x4(v27, v25, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)((void *)a1 + 160) = v_shuffle32x4(v25, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)((void *)a1 + 176) = v_shuffle32x4(v27, v28, 4, 5, 2, 3);
    *(uint128_t *)((void *)a1 + 192) = v_shuffle32x4(v_shuffle32x4(insert128(v16, (uint64_t)v15, 64, 64), v15, 0, 2, 5, 7), v16, 0, 1, 2, 4);
    VCALL(a2, 1)(a2, local_78, a1->f0x3c_32, v28);
    v29 = *(uint128_u *)&local_78[20];
    v31 = *(uint32_u *)&local_78[12];
    v30 = *(uint32_u *)&local_78[16];
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = *(uint128_t *)local_78;
    v34 = v_fadd32x4(v33, v33);
    v35 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
    v36 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
    v37 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
    v38 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
    v39 = v_fmuladd32x4(v36, v34, v_fmul32x4(v37, v32));
    v40 = v_fmuladd32x4(v_fneg32x4(v32), v38, v_fmul32x4(v35, v34));
    v41 = v_fmuladd32x4(v_fneg32x4(v38), v36, v_fneg32x4(v_fmuladd32x4(v35, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v42 = v_shuffle32x4(v39, v40, 0, 5, 2, 3);
    *(uint128_t *)((void *)a1 + 208) = v_shuffle32x4(v40, v_shuffle32x4(v41, v39, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)((void *)a1 + 224) = v_shuffle32x4(v39, v_shuffle32x4(v40, v41, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)((void *)a1 + 240) = v_shuffle32x4(v41, v42, 4, 5, 2, 3);
    *(uint128_t *)((void *)a1 + 256) = v_shuffle32x4(v_shuffle32x4(insert128(v30, (uint64_t)v29, 64, 64), v29, 0, 2, 5, 7), v30, 0, 1, 2, 4);
    VCALL(a2, 1)(a2, local_78, a1->f0x40_32, v42);
    v43 = *(uint128_u *)&local_78[20];
    v45 = *(uint32_u *)&local_78[12];
    v44 = *(uint32_u *)&local_78[16];
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = *(uint128_t *)local_78;
    v48 = v_fadd32x4(v47, v47);
    v49 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
    v50 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
    v51 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
    v52 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
    v53 = v_fmuladd32x4(v50, v48, v_fmul32x4(v51, v46));
    v54 = v_fmuladd32x4(v_fneg32x4(v46), v52, v_fmul32x4(v49, v48));
    v55 = v_fmuladd32x4(v_fneg32x4(v52), v50, v_fneg32x4(v_fmuladd32x4(v49, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v56 = v_shuffle32x4(v53, v54, 0, 5, 2, 3);
    *(uint128_t *)((void *)a1 + 272) = v_shuffle32x4(v54, v_shuffle32x4(v55, v53, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)((void *)a1 + 288) = v_shuffle32x4(v53, v_shuffle32x4(v54, v55, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)((void *)a1 + 304) = v_shuffle32x4(v55, v56, 4, 5, 2, 3);
    *(uint128_t *)((void *)a1 + 320) = v_shuffle32x4(v_shuffle32x4(insert128(v44, (uint64_t)v43, 64, 64), v43, 0, 2, 5, 7), v44, 0, 1, 2, 4);
    VCALL(a2, 1)(a2, local_78, a1->f0x44_32, v56);
    v57 = *(uint128_u *)&local_78[20];
    v59 = *(uint32_u *)&local_78[12];
    v58 = *(uint32_u *)&local_78[16];
    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    v61 = *(uint128_t *)local_78;
    v62 = v_fadd32x4(v61, v61);
    v63 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
    v64 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
    v65 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
    v66 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
    v67 = v_fmuladd32x4(v64, v62, v_fmul32x4(v65, v60));
    v68 = v_fmuladd32x4(v_fneg32x4(v60), v66, v_fmul32x4(v63, v62));
    v69 = v_fmuladd32x4(v_fneg32x4(v66), v64, v_fneg32x4(v_fmuladd32x4(v63, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)((void *)a1 + 336) = v_shuffle32x4(v68, v_shuffle32x4(v69, v67, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)((void *)a1 + 352) = v_shuffle32x4(v67, v_shuffle32x4(v68, v69, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)((void *)a1 + 368) = v_shuffle32x4(v69, v_shuffle32x4(v67, v68, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)((void *)a1 + 384) = v_shuffle32x4(v_shuffle32x4(insert128(v58, (uint64_t)v57, 64, 64), v57, 0, 2, 5, 7), v58, 0, 1, 2, 4);
    return;
}
