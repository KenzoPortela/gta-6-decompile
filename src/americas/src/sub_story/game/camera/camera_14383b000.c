#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383b000.h"

void sub_14383b000(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v4;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;

    v1 = (void *)a5;
    v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(a1 + 48));
    v3 = a1 + 16;
    v4 = a1 + 32;
    v5 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)v3), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)v4), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 2, 4, 6), v_shuffle32x4(v7, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v5, v6, 0, 2, 4, 6), v_shuffle32x4(v5, v6, 1, 3, 5, 7));
    *(uint128_t *)a4 = v_fadd32x4(v_shuffle32x4(v9, v8, 0, 2, 4, 6), v_shuffle32x4(v9, v8, 1, 3, 5, 7));
    v10 = *(uint128_t *)v3;
    v11 = *(uint128_t *)a1;
    v12 = *(uint128_t *)v4;
    v13 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
    v14 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
    v15 = v_shuffle32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v16 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
    v17 = v_shuffle32x4(v13, v14, 2, 6, 3, 7);
    v18 = v_fmuladd32x4(v15, v15, v_fmuladd32x4(v17, v17, v_fmul32x4(v16, v16)));
    v19 = rsqrtps(v18);
    v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19);
    v23 = (uint32_t)v22;
    v24 = v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v10);
    v25 = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v11);
    v26 = v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v12);
    v27 = v_shuffle32x4(v26, v_shuffle32x4(v25, v24, 0, 5, 2, 3), 4, 5, 2, 3);
    v28 = v_shuffle32x4(v_shuffle32x4(v25, v24, 4, 5, 2, 3), v26, 0, 5, 2, 3);
    v29 = v_shuffle32x4(v28, v28, 1, 2, 4, 4);
    v30 = v_fadd32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 6), v_shuffle32x4(v27, v27, 1, 2, 4, 5));
    v31 = v_fadd32x4(v30, v_shuffle32x4(v27, v27, 0, 1, 6, 4));
    v32 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v27, v30), v31, 0, 1, 2, 7));
    v33 = rsqrtps(v32);
    v34 = v_shuffle32x4(v24, v24, 1, 1, 5, 5);
    v35 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
    v36 = v_shuffle32x4(v_shuffle32x4(v24, v26, 4, 5, 2, 3), v25, 2, 0, 5, 4);
    v37 = (uint32_t)v25;
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = v_fadd32x4(v36, v29);
    v40 = v_fsub32x4(v36, v29);
    v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v42 = v_shuffle32x4(v39, v40, 4, 1, 2, 3);
    v43 = v_shuffle32x4(v39, v40, 0, 5, 2, 3);
    v44 = (uint32_t)v41;
    v45 = *(uint128_t *)a3;
    v46 = (uint32_t)v_fcmp_olt32x4(0, v31);
    v47 = v_select32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v_shuffle32x4(v40, v32, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v38, v35) & v_fcmp_olt32x4(v34, v35), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v39, v40, 1, 0, 6, 6), v32, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v38, v34), v_fmul32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v43, v43, 1, 2), v32, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v42, v42, 0, 2, 5, 4), v32, 4, 1, 2, 3)))));
    v48 = v_fmul32x4(v47, v47);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = v_fcmp_oeq32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), 0) | v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51));
    v53 = (uint32_t)v52;
    v54 = v45 ^ u128(0x8000000080000000, 0x8000000080000000);
    v55 = v_shuffle32x4(v54, v45, 0, 5, 2, 7);
    v56 = v_shuffle32x4(v54, v45, 4, 1, 2, 7);
    *(uint128_t *)v1 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6)), v_shuffle32x4(v56, v56, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_shuffle64x2(v45, v54, 1, 2), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v45))))));
    return;
}
