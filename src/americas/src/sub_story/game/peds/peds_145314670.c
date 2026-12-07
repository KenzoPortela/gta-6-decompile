#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145314670.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"

void sub_145314670(void *a1, struct s_145314670_1 *a2, struct s_145314670_2 *a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)((void *)a2 + 16);
    v3 = *(uint128_t *)((void *)a2 + 32);
    v4 = a2->f0x28_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = a3->f0x28_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
    v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
    v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v14 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
    v16 = v_fadd32x4(v13, v15);
    v17 = v_fsub32x4(v13, v15);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
    v20 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
    v21 = (uint32_t)v18;
    v22 = a2->f0x0_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = a2->f0x14_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = *(uint128_t *)((void *)a3 + 32);
    v27 = *(uint128_t *)((void *)a3 + 16);
    v28 = (uint32_t)v_fcmp_olt32x4(0, v10);
    v29 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v5) & v_fcmp_olt32x4(v23, v5), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v25), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v11, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v11, 4, 1, 2, 3), v_shuffle32x4(v21, v21, 0, 0, 0, 0)))));
    v30 = *(uint128_t *)a3;
    v31 = v_shuffle32x4(v26, v_shuffle32x4(v30, v27, 0, 5, 2, 3), 4, 5, 2, 3);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 6), v_shuffle32x4(v31, v31, 1, 2, 4, 5));
    v33 = v_fadd32x4(v32, v_shuffle32x4(v31, v31, 0, 1, 6, 4));
    v34 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v31, v32), v33, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = (uint32_t)v_fcmp_olt32x4(0, v33);
    v36 = rsqrtps(v34);
    v37 = v_shuffle32x4(v_shuffle32x4(v27, v26, 4, 5, 2, 3), v30, 2, 0, 5, 4);
    v38 = v_shuffle32x4(v_shuffle32x4(v30, v27, 4, 5, 2, 3), v26, 0, 5, 2, 3);
    v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 4);
    v40 = v_fadd32x4(v37, v39);
    v41 = v_fsub32x4(v37, v39);
    v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v43 = v_shuffle32x4(v40, v41, 4, 1, 2, 3);
    v44 = v_shuffle32x4(v40, v41, 0, 5, 2, 3);
    v45 = (uint32_t)v42;
    v46 = a3->f0x0_32;
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = a3->f0x14_32;
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = v_select32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v_shuffle32x4(v41, v34, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v47, v7) & v_fcmp_olt32x4(v49, v7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v40, v41, 1, 0, 6, 6), v34, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v47, v49), v_fmul32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v44, v44, 1, 2), v34, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v43, v43, 0, 2, 5, 4), v34, 4, 1, 2, 3)))));
    v51 = v_fmul32x4(v50, v29);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)), 0), v29 ^ u128(0x8000000080000000, 0x8000000080000000), v29);
    v54 = v_fmul32x4(v50, v53);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = rcpps(v56);
    v58 = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
    v59 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v56), v56, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v60 = rsqrtps(v59);
    v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v59) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59);
    v62 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v57, v57), v61);
    v63 = rcpps(v62);
    v64 = v61 ^ u128(0x8000000080000000, 0x8000000080000000);
    v65 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v62 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v66 = v_select32x4(v65, v_fmuladd32x4(v_fmuladd32x4(v62, v63, u128(0xbf800000bf800000, 0xbf800000bf800000)), v63, v_fneg32x4(v63)), v62);
    v67 = v_fmul32x4(v66, v66);
    v68 = v_fmul32x4(v67, v67);
    v69 = (uint128_t)as_u32(a4);
    v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
    v71 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v68, v68), v66), v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v67, v66), v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v65 & ((v62 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v66)));
    v72 = (uint128_t)as_u32(1.0f - a4);
    v73 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v58, v56), v_select32x4(v_fcmp_olt32x4(v64, v61), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v56, v58), v_fadd32x4(v71, v_select32x4(v_fcmp_olt32x4(v61, v64), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v71)), v_shuffle32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v70, 0, 4, 1, 5));
    v74 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v73));
    v75 = v_fmuladd32x4(v74, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v73);
    v76 = v_fmul32x4(v75, v75);
    v77 = v_fmuladd32x4(v76, v_fmuladd32x4(v76, v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v78 = rcpps(v61);
    v79 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v61, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))), v78, v78), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v74) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v77, v75), v_fmuladd32x4(v_fneg32x4(v75), v77, u128(0x8000000080000000, 0x8000000080000000))));
    v80 = (uint32_t)v79;
    v81 = v_fmuladd32x4(v50, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v53));
    v82 = v_fmul32x4(v81, v81);
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v85 = rsqrtps(v84);
    v86 = v_select32x4(v_fcmp_oeq32x4(v64, v61), v53, v_fmul32x4(v81, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85)));
    v87 = v_fadd32x4(v86, v86);
    v88 = v_shuffle32x4(v86, v86, 3, 3, 7, 7);
    v89 = v_shuffle32x4(v86, v86, 1, 2, 4, 7);
    v90 = v_shuffle32x4(v87, v87, 1, 2, 4, 7);
    v91 = v_shuffle32x4(v86, v86, 2, 0, 5, 7);
    v92 = v_fmuladd32x4(v91, v87, v_fmul32x4(v90, v88));
    v93 = v_shuffle32x4(v87, v87, 2, 0, 5, 7);
    v94 = v_fmuladd32x4(v_fneg32x4(v88), v93, v_fmul32x4(v89, v87));
    v95 = v_fmuladd32x4(v_fneg32x4(v93), v91, v_fneg32x4(v_fmuladd32x4(v89, v90, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a1 = v_shuffle32x4(v94, v_shuffle32x4(v95, v92, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(a1 + 16) = v_shuffle32x4(v92, v_shuffle32x4(v94, v95, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(a1 + 32) = v_shuffle32x4(v95, v_shuffle32x4(v92, v94, 0, 5, 2, 3), 4, 5, 2, 3);
    v96 = *(uint128_t *)((void *)a2 + 48);
    *(uint128_t *)(a1 + 48) = v_fmuladd32x4(v70, v_fsub32x4(*(uint128_t *)((void *)a3 + 48), v96), v96);
    return;
}
