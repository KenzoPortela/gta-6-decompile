#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443bebf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_1443bebf0(void *a1, float a2, struct s_1443bebf0_2 *a3, struct s_1443bebf0_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    v3 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), 0x3f800000));
    v4 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), 0x3f800000));
    v5 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v3, v1, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v1, 0, 4, 5, 2, 3), v3, 2, 0, 5, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v3, 0, 4, 5, 2, 3), v1, 0, 2, 4, 4);
    v12 = (uint32_t)v3;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = (uint32_t)v_fcmp_olt32x4(0, v7);
    v15 = v_fadd32x4(v10, v11);
    v16 = v_fsub32x4(v10, v11);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v8, v_fmul32x4(v9, v9)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v18 = v_shuffle32x4(v15, v16, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v15, v16, 0, 5, 2, 3);
    v20 = (uint32_t)v17;
    v21 = a3->f0x4_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_select32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v_shuffle32x4(v16, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(v13, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v15, v16, 1, 0, 6, 6), v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v13, v22), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v8, 4, 1, 2, 3)))));
    v24 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v4, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 6), v_shuffle32x4(v24, v24, 1, 2, 4, 5));
    v26 = v_fadd32x4(v25, v_shuffle32x4(v24, v24, 0, 1, 6, 4));
    v27 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v24, v25), v26, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = (uint32_t)v_fcmp_olt32x4(0, v26);
    v29 = rsqrtps(v27);
    v30 = v_shuffle32x4(v_shuffle32x4(v4, 0, 4, 5, 2, 3), v2, 0, 2, 4, 4);
    v31 = v_shuffle32x4(v_shuffle32x4(v2, 0, 4, 5, 2, 3), v4, 2, 0, 5, 4);
    v32 = (uint32_t)v4;
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = v_fadd32x4(v31, v30);
    v35 = v_fsub32x4(v31, v30);
    v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v37 = v_shuffle32x4(v34, v35, 4, 1, 2, 3);
    v38 = v_shuffle32x4(v34, v35, 0, 5, 2, 3);
    v39 = (uint32_t)v36;
    v40 = a4->f0x4_32;
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v_shuffle32x4(v35, v27, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v41, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(v33, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v34, v35, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v33, v41), v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v38, v38, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 2, 5, 4), v27, 4, 1, 2, 3)))));
    v43 = v_fmul32x4(v42, v23);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), 0), v23 ^ u128(0x8000000080000000, 0x8000000080000000), v23);
    v46 = v_fmul32x4(v45, v42);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = rcpps(v48);
    v50 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
    v51 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v48), v48, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v52 = rsqrtps(v51);
    v53 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v51) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v51);
    v54 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49), v53);
    v55 = rcpps(v54);
    v56 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
    v57 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v58 = v_select32x4(v57, v_fmuladd32x4(v_fmuladd32x4(v54, v55, u128(0xbf800000bf800000, 0xbf800000bf800000)), v55, v_fneg32x4(v55)), v54);
    v59 = v_fmul32x4(v58, v58);
    v60 = v_fmul32x4(v59, v59);
    v61 = (uint128_t)as_u32(a2);
    v62 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v60, v60), v58), v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v59, v58), v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v57 & ((v54 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v58)));
    v63 = (uint128_t)as_u32(1.0f - a2);
    v64 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v50, v48), v_select32x4(v_fcmp_olt32x4(v56, v53), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v48, v50), v_fadd32x4(v62, v_select32x4(v_fcmp_olt32x4(v53, v56), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v62)), v_shuffle32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4(v61, v61, 0, 0, 0, 0), 0, 4, 1, 5));
    v65 = v_fround_rne32x4(v_fmul32x4(v64, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v66 = v_fmuladd32x4(v65, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v64);
    v67 = v_fmul32x4(v66, v66);
    v68 = v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v69 = rcpps(v53);
    v70 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v65) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v68, v66), v_fmuladd32x4(v_fneg32x4(v66), v68, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69));
    v71 = (uint32_t)v70;
    v72 = v_fmuladd32x4(v42, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v45));
    v73 = v_fmul32x4(v72, v72);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = rsqrtps(v75);
    v77 = v_select32x4(v_fcmp_oeq32x4(v56, v53), v45, v_fmul32x4(v72, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76)));
    v78 = v_fadd32x4(v77, v77);
    v79 = v_shuffle32x4(v77, v77, 3, 3, 7, 7);
    v80 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
    v81 = v_shuffle32x4(v78, v78, 1, 2, 4, 7);
    v82 = v_shuffle32x4(v77, v77, 2, 0, 5, 7);
    v83 = v_shuffle32x4(v78, v78, 2, 0, 5, 7);
    *(uint128_t *)a1 = v_shuffle32x4(v_fmuladd32x4(v82, v78, v_fmul32x4(v81, v79)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v79), v83, v_fmul32x4(v80, v78)), v_fmuladd32x4(v_fneg32x4(v83), v82, v_fneg32x4(v_fmuladd32x4(v80, v81, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3);
    return;
}
