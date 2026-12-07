#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455d0f90.h"

void sub_1455d0f90(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84;
    void *v3, *v45;

    v1 = *(uint128_t *)(a3 + 16);
    v2 = *(uint128_t *)a3;
    v3 = *(ptr_u *)(a2 + ((uint64_t)*(uint8_t *)(a1 + 908) << 3) + 16);
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)(v3 + 16);
    v6 = *(uint128_t *)(v3 + 32);
    v7 = v_fsub32x4(*(uint128_t *)(a3 + 48), *(uint128_u *)(v3 + 48));
    v8 = v_shuffle32x4(v_fmul32x4(v6, v1), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v4, v2), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v5, v2), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v6, v2), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v5, v1), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v4, v1), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v8, v12, 0, 2, 4, 6), v_shuffle32x4(v8, v12, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v9, v10, 0, 2, 4, 6), v_shuffle32x4(v9, v10, 1, 3, 5, 7));
    v17 = v_shuffle32x4(v_fmul32x4(v4, v7), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v5, v7), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v7, v6), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v17, v18, 0, 2, 4, 6), v_shuffle32x4(v17, v18, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v10, v11, 0, 2, 4, 6), v_shuffle32x4(v10, v11, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v11, v9, 0, 2, 4, 6), v_shuffle32x4(v11, v9, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v26 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v12, v8, 0, 2, 4, 6), v_shuffle32x4(v12, v8, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v15, 0, 2, 4, 6), v_shuffle32x4(v27, v15, 1, 3, 5, 7));
    v29 = v_fmuladd32x4(v_fneg32x4(v28), v_fadd32x4(v_shuffle32x4(v23, v25, 0, 2, 4, 6), v_shuffle32x4(v23, v25, 1, 3, 5, 7)), v_fmul32x4(v26, v_fadd32x4(v_shuffle32x4(v22, v16, 0, 2, 4, 6), v_shuffle32x4(v22, v16, 1, 3, 5, 7))));
    v30 = v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v28));
    v31 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rsqrtps(v37);
    v39 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = rsqrtps(v41);
    *(uint128_t *)(a1 + 768) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v30);
    *(uint128_t *)(a1 + 784) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v24);
    *(uint128_t *)(a1 + 800) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v29);
    *(uint128_t *)(a1 + 816) = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
    v43 = *(uint128_t *)a4;
    v44 = *(uint128_t *)(a4 + 16);
    v45 = *(ptr_u *)(a2 + ((uint64_t)*(uint8_t *)(a1 + 909) << 3) + 16);
    v46 = *(uint128_t *)(v45 + 16);
    v47 = *(uint128_t *)v45;
    v48 = *(uint128_t *)(v45 + 32);
    v49 = v_fsub32x4(*(uint128_t *)(a4 + 48), *(uint128_u *)(v45 + 48));
    v50 = v_shuffle32x4(v_fmul32x4(v48, v43), 0, 0, 1, 2, 7);
    v51 = v_shuffle32x4(v_fmul32x4(v46, v44), 0, 0, 1, 2, 7);
    v52 = v_shuffle32x4(v_fmul32x4(v47, v43), 0, 0, 1, 2, 7);
    v53 = v_shuffle32x4(v_fmul32x4(v46, v43), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v52, v53, 0, 2, 4, 6), v_shuffle32x4(v52, v53, 1, 3, 5, 7));
    v55 = v_shuffle32x4(v_fmul32x4(v46, v49), 0, 0, 1, 2, 7);
    v56 = v_shuffle32x4(v_fmul32x4(v47, v44), 0, 0, 1, 2, 7);
    v57 = v_shuffle32x4(v_fmul32x4(v47, v49), 0, 0, 1, 2, 7);
    v58 = v_shuffle32x4(v_fmul32x4(v49, v48), 0, 0, 1, 2, 7);
    v59 = v_shuffle32x4(v_fmul32x4(v48, v44), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v56, v51, 0, 2, 4, 6), v_shuffle32x4(v56, v51, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v58, v55, 0, 2, 4, 6), v_shuffle32x4(v58, v55, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v57, v55, 0, 2, 4, 6), v_shuffle32x4(v57, v55, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v59, v51, 0, 2, 4, 6), v_shuffle32x4(v59, v51, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v51, v59, 0, 2, 4, 6), v_shuffle32x4(v51, v59, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v53, v50, 0, 2, 4, 6), v_shuffle32x4(v53, v50, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v60, v63, 0, 2, 4, 6), v_shuffle32x4(v60, v63, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v64, v60, 0, 2, 4, 6), v_shuffle32x4(v64, v60, 1, 3, 5, 7));
    v68 = v_shuffle32x4(v66, v66, 2, 0, 5, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v50, v52, 0, 2, 4, 6), v_shuffle32x4(v50, v52, 1, 3, 5, 7));
    v71 = v_fmuladd32x4(v_fneg32x4(v67), v_fadd32x4(v_shuffle32x4(v70, v69, 0, 2, 4, 6), v_shuffle32x4(v70, v69, 1, 3, 5, 7)), v_fmul32x4(v68, v_fadd32x4(v_shuffle32x4(v65, v54, 0, 2, 4, 6), v_shuffle32x4(v65, v54, 1, 3, 5, 7))));
    v72 = v_fmuladd32x4(v_fneg32x4(v68), v_shuffle32x4(v71, v71, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 7), v67));
    v73 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = rsqrtps(v75);
    v77 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = rsqrtps(v79);
    v81 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = rsqrtps(v83);
    *(uint128_t *)(a1 + 832) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v72);
    *(uint128_t *)(a1 + 848) = v_fmul32x4(v66, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76));
    *(uint128_t *)(a1 + 864) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v71);
    *(uint128_t *)(a1 + 880) = v_fadd32x4(v_shuffle32x4(v62, v61, 0, 2, 4, 6), v_shuffle32x4(v62, v61, 1, 3, 5, 7));
    return;
}
