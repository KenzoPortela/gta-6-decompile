#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140cf8030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"

void sub_140cf8030(void *a1, struct s_140cf8030_1 *a2, struct s_140cf8030_2 *a3, struct s_140cf8030_3 *a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)((void *)a2 + 16);
    v3 = *(uint128_t *)((void *)a2 + 32);
    v4 = a2->f0x28_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = a3->f0x28_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = *(uint128_t *)((void *)a2 + 48);
    v9 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 6), v_shuffle32x4(v9, v9, 1, 2, 4, 5));
    v11 = v_fadd32x4(v10, v_shuffle32x4(v9, v9, 0, 1, 6, 4));
    v12 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v9, v10), v11, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v15 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 4);
    v17 = v_fadd32x4(v14, v16);
    v18 = v_fsub32x4(v14, v16);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v20 = v_shuffle32x4(v17, v18, 4, 1, 2, 3);
    v21 = v_shuffle32x4(v17, v18, 0, 5, 2, 3);
    v22 = (uint32_t)v19;
    v23 = a2->f0x0_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = a2->f0x14_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = *(uint128_t *)((void *)a3 + 32);
    v28 = *(uint128_t *)((void *)a3 + 16);
    v29 = *(uint128_t *)a3;
    v30 = (uint32_t)v_fcmp_olt32x4(0, v11);
    v31 = v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_shuffle32x4(v18, v12, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v5) & v_fcmp_olt32x4(v24, v5), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v17, v18, 1, 0, 6, 6), v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v21, v21, 1, 2), v12, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 2, 5, 4), v12, 4, 1, 2, 3), v_shuffle32x4(v22, v22, 0, 0, 0, 0)))));
    v32 = v_shuffle32x4(v27, v_shuffle32x4(v29, v28, 0, 5, 2, 3), 4, 5, 2, 3);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 6), v_shuffle32x4(v32, v32, 1, 2, 4, 5));
    v34 = v_fsub32x4(*(uint128_t *)((void *)a3 + 48), v8);
    v35 = v_fadd32x4(v33, v_shuffle32x4(v32, v32, 0, 1, 6, 4));
    v36 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v32, v33), v35, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v37 = (uint32_t)v_fcmp_olt32x4(0, v35);
    v38 = rsqrtps(v36);
    v39 = v_shuffle32x4(v_shuffle32x4(v28, v27, 4, 5, 2, 3), v29, 2, 0, 5, 4);
    v40 = v_shuffle32x4(v_shuffle32x4(v29, v28, 4, 5, 2, 3), v27, 0, 5, 2, 3);
    v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 4);
    v42 = v_fadd32x4(v39, v41);
    v43 = v_fsub32x4(v39, v41);
    v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v45 = v_shuffle32x4(v42, v43, 4, 1, 2, 3);
    v46 = v_shuffle32x4(v42, v43, 0, 5, 2, 3);
    v47 = (uint32_t)v44;
    v48 = a3->f0x0_32;
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = a3->f0x14_32;
    v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
    v52 = a4->f0x4_32;
    v53 = v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v_shuffle32x4(v43, v36, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v49, v7) & v_fcmp_olt32x4(v51, v7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v42, v43, 1, 0, 6, 6), v36, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v49, v51), v_fmul32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v46, v46, 1, 2), v36, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v45, v45, 0, 2, 5, 4), v36, 4, 1, 2, 3)))));
    v54 = v_fmul32x4(v53, v31);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), 0), v53 ^ u128(0x8000000080000000, 0x8000000080000000), v53);
    v57 = a2->f0x34_32;
    v58 = a2->f0x38_32;
    v59 = a4->f0x8_32;
    v60 = v_fmul32x4(v56, v31);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
    v64 = v_fmax_x86_32x4(v63, v62);
    v65 = rcpps(v64);
    v66 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v64), v64, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v67 = rsqrtps(v66);
    v68 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v66) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v66);
    v69 = v_fmul32x4(v68, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65));
    v70 = rcpps(v69);
    v71 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v69 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v72 = v_select32x4(v71, v_fmuladd32x4(v_fmuladd32x4(v69, v70, u128(0xbf800000bf800000, 0xbf800000bf800000)), v70, v_fneg32x4(v70)), v69);
    v73 = v_fmul32x4(v72, v72);
    v74 = v_fmul32x4(v73, v73);
    v75 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v74, v74), v72), v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v73, v72), v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v72, v71 & ((v69 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
    v76 = v68 ^ u128(0x8000000080000000, 0x8000000080000000);
    v77 = a5;
    v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
    v79 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v78));
    v80 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v62, v63), v_select32x4(v_fcmp_olt32x4(v76, v68), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v75, v_select32x4(v_fcmp_olt32x4(v68, v76), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v75)), v_shuffle32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v78, 0, 4, 1, 5));
    v81 = v_fround_rne32x4(v_fmul32x4(v80, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v82 = v_fmuladd32x4(v81, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v80);
    v83 = v_fmul32x4(v82, v82);
    v84 = v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v85 = rcpps(v68);
    v86 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v81) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v84, v82), v_fmuladd32x4(v_fneg32x4(v82), v84, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))), v85, v85));
    v87 = v_shuffle32x4(v86, v86, 1, 1, 5, 5);
    v88 = (uint32_t)v86;
    v89 = v_fmuladd32x4(v56, v_select32x4(v_fcmp_olt32x4(v62, v63), v87 ^ u128(0x8000000080000000, 0x8000000080000000), v87), v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v31));
    v90 = v_fmul32x4(v89, v89);
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = rsqrtps(v92);
    v94 = v_select32x4(v_fcmp_oeq32x4(v68, v76), v31, v_fmul32x4(v89, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93)));
    v95 = v_fadd32x4(v94, v94);
    v96 = v_shuffle32x4(v94, v94, 3, 3, 7, 7);
    v97 = v_shuffle32x4(v94, v94, 1, 2, 4, 7);
    v98 = v_shuffle32x4(v94, v94, 2, 0, 5, 7);
    v99 = v_shuffle32x4(v95, v95, 1, 2, 4, 7);
    v100 = v_fmuladd32x4(v98, v95, v_fmul32x4(v99, v96));
    v101 = v_shuffle32x4(v95, v95, 2, 0, 5, 7);
    v102 = v_fmuladd32x4(v_fneg32x4(v96), v101, v_fmul32x4(v97, v95));
    v103 = v_fmuladd32x4(v_fneg32x4(v101), v98, v_fneg32x4(v_fmuladd32x4(v97, v99, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v104 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v34, (uint128_t)a4->f0x0_32, v8), v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_shuffle32x4(v57, v57, 0, 0, 0, 0)), 0, 5, 2, -1), v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_shuffle32x4(v58, v58, 0, 0, 0, 0)), 0, 1, 6, 3);
    *(uint128_t *)a1 = v_shuffle32x4(v102, v_shuffle32x4(v103, v100, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(a1 + 16) = v_shuffle32x4(v100, v_shuffle32x4(v102, v103, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(a1 + 32) = v_shuffle32x4(v103, v_shuffle32x4(v100, v102, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(a1 + 48) = v104;
    return;
}
