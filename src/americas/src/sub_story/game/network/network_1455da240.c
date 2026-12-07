#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455da240.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"

int32_t sub_1455da240(struct s_1455da240_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135;
    struct s_1455da240_32 *v2;
    struct s_1455da240_33 *v3;
    struct s_1455da240_34 *v58;
    struct s_1455da240_35 *v59;
    uint32_t v114;

    v1 = *(uint128_t *)a3;
    v2 = (struct s_1455da240_32 *)a1->f0x10_64;
    v3 = (struct s_1455da240_33 *)v2->f0x40_64;
    if (v3->f0xc_32 == 0) {
        v4 = *(uint128_t *)v2;
        v5 = *(uint128_t *)((void *)v2 + 32);
        v6 = *(uint128_t *)((void *)v2 + 16);
        v7 = *(uint128_t *)((void *)v2 + 48);
    } else {
        v8 = *(uint128_t *)((void *)v3 + 96);
        v9 = v_fmul32x4(v8, u128(0x3f80000000000000, 0x0));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rcpps(v11);
        v13 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
        v14 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v11), v11, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v15 = rsqrtps(v14);
        v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
        v17 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v16);
        v18 = rcpps(v17);
        v19 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v20 = v_select32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v17);
        v21 = v_fmul32x4(v20, v20);
        v22 = v_fmul32x4(v21, v21);
        v23 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v19 & ((v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v20)));
        v24 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        v25 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v1);
        v26 = v_fmul32x4(v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v25), v25, 0, 4, 1, 5), v_select32x4(v_fcmp_oeq32x4(v11, v13), v_select32x4(v_fcmp_olt32x4(v24, v16), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v11, v13), v_fadd32x4(v23, v_select32x4(v_fcmp_olt32x4(v16, v24), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v23)));
        v27 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v26));
        v28 = v_fmuladd32x4(v27, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v26);
        v29 = v_fmul32x4(v28, v28);
        v30 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v31 = rcpps(v16);
        v32 = *(uint128_t *)((void *)v2 + 32);
        v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v27) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v30, v28), v_fmuladd32x4(v_fneg32x4(v28), v30, u128(0x8000000080000000, 0x8000000080000000))));
        v34 = (uint32_t)v33;
        v35 = v_fmuladd32x4(v8, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), u128(0x3f80000000000000, 0x0)));
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = rsqrtps(v38);
        v40 = v3->f0x70_32;
        v41 = v_select32x4(v_fcmp_oeq32x4(v24, v16), u128(0x3f80000000000000, 0x0), v_fmul32x4(v35, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39)));
        v42 = v_fadd32x4(v41, v41);
        v43 = v_shuffle32x4(v41, v41, 3, 3, 7, 7);
        v44 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
        v45 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
        v46 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
        v47 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
        v48 = v3->f0x74_32;
        v49 = v_fmuladd32x4(v_fneg32x4(v43), v47, v_fmul32x4(v44, v42));
        v50 = *(uint128_t *)((void *)v2 + 16);
        v51 = v_fmuladd32x4(v45, v42, v_fmul32x4(v43, v46));
        v52 = v_fmuladd32x4(v_fneg32x4(v47), v45, v_fneg32x4(v_fmuladd32x4(v44, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v53 = *(uint128_t *)v2;
        v54 = (uint32_t)v52;
        v4 = v_fmuladd32x4(v32, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
        v55 = (uint32_t)v49;
        v6 = v_fmuladd32x4(v32, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
        v56 = (uint32_t)v51;
        v57 = v3->f0x78_32;
        v5 = v_fmuladd32x4(v32, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
        v7 = v_fmuladd32x4(v_fsub32x4(v32, v5), v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v50, v6), v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v53, v4), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v25, *(uint128_t *)((void *)v3 + 80), v_fneg32x4(*(uint128_u *)((void *)v2 + 48)))))));
    }
    v58 = (struct s_1455da240_34 *)a1->f0x18_64;
    v59 = (struct s_1455da240_35 *)v58->f0x40_64;
    if (v59->f0xc_32 == 0) {
        v60 = *(uint128_t *)v58;
        v61 = *(uint128_t *)((void *)v58 + 48);
        v62 = *(uint128_t *)((void *)v58 + 16);
        v63 = *(uint128_t *)((void *)v58 + 32);
    } else {
        v64 = *(uint128_t *)((void *)v59 + 96);
        v65 = v_fmul32x4(v64, u128(0x3f80000000000000, 0x0));
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = rcpps(v67);
        v69 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
        v70 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v67), v67, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v71 = rsqrtps(v70);
        v72 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v70) & v_fmul32x4(v70, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71));
        v73 = v_fmul32x4(v72, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v68, u128(0xbf800000bf800000, 0xbf800000bf800000))), v68, v68));
        v74 = rcpps(v73);
        v75 = v72 ^ u128(0x8000000080000000, 0x8000000080000000);
        v76 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v77 = v_select32x4(v76, v_fmuladd32x4(v_fmuladd32x4(v73, v74, u128(0xbf800000bf800000, 0xbf800000bf800000)), v74, v_fneg32x4(v74)), v73);
        v78 = v_fmul32x4(v77, v77);
        v79 = v_fmul32x4(v78, v78);
        v80 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v79, v79), v77), v_fmuladd32x4(v78, v_fmuladd32x4(v78, v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v78, v77), v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v77, v76 & ((v73 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
        v81 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v1);
        v82 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v67, v69), v_select32x4(v_fcmp_olt32x4(v75, v72), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v67, v69), v_fadd32x4(v80, v_select32x4(v_fcmp_olt32x4(v72, v75), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v80)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v81), v81, 0, 4, 1, 5));
        v83 = v_fround_rne32x4(v_fmul32x4(v82, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v84 = v_fmuladd32x4(v83, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v82);
        v85 = v_fmul32x4(v84, v84);
        v86 = v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v87 = rcpps(v72);
        v88 = *(uint128_t *)((void *)v58 + 16);
        v89 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v83) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v86, v84), v_fmuladd32x4(v_fneg32x4(v84), v86, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v72, v87, u128(0xbf800000bf800000, 0xbf800000bf800000))), v87, v87));
        v90 = (uint32_t)v89;
        v91 = v_fmuladd32x4(v64, v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), u128(0x3f80000000000000, 0x0)));
        v92 = v_fmul32x4(v91, v91);
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        v95 = rsqrtps(v94);
        v96 = *(uint128_t *)v58;
        v97 = v_select32x4(v_fcmp_oeq32x4(v72, v75), u128(0x3f80000000000000, 0x0), v_fmul32x4(v91, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95)));
        v98 = v_fadd32x4(v97, v97);
        v99 = v_shuffle32x4(v97, v97, 3, 3, 7, 7);
        v100 = v_shuffle32x4(v97, v97, 1, 2, 4, 7);
        v101 = v_shuffle32x4(v97, v97, 2, 0, 5, 7);
        v102 = v_shuffle32x4(v98, v98, 1, 2, 4, 7);
        v103 = v_shuffle32x4(v98, v98, 2, 0, 5, 7);
        v104 = v_fmuladd32x4(v101, v98, v_fmul32x4(v102, v99));
        v105 = v_fmuladd32x4(v_fneg32x4(v99), v103, v_fmul32x4(v100, v98));
        v106 = v_fmuladd32x4(v_fneg32x4(v103), v101, v_fneg32x4(v_fmuladd32x4(v100, v102, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v107 = *(uint128_t *)((void *)v58 + 32);
        v108 = (uint32_t)v106;
        v109 = v59->f0x70_32;
        v60 = v_fmuladd32x4(v107, v_shuffle32x4(v105, v105, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fmul32x4(v96, v_shuffle32x4(v108, v108, 0, 0, 0, 0))));
        v110 = (uint32_t)v105;
        v111 = v59->f0x74_32;
        v62 = v_fmuladd32x4(v107, v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_fmul32x4(v96, v_shuffle32x4(v110, v110, 0, 0, 0, 0))));
        v112 = (uint32_t)v104;
        v113 = v59->f0x78_32;
        v63 = v_fmuladd32x4(v107, v_shuffle32x4(v106, v106, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_fmul32x4(v96, v_shuffle32x4(v112, v112, 0, 0, 0, 0))));
        v61 = v_fmuladd32x4(v_fsub32x4(v107, v63), v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v88, v62), v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v96, v60), v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v81, *(uint128_t *)((void *)v59 + 80), v_fneg32x4(*(uint128_u *)((void *)v58 + 48)))))));
    }
    v114 = a1->f0x50_32;
    if (__builtin_expect(!!(v114 != 1), 0)) {
        if (__builtin_expect(!!(v114 != 2), 1)) {
            if (__builtin_expect(!!(v114 != 0), 0)) {
                v115 = 0;
                *(uint128_t *)a2 = v115;
                return v114;
            }
            v116 = a1->f0x30_32;
            v117 = a1->f0x34_32;
            v118 = a1->f0x38_32;
            v119 = a1->f0x44_32;
            v120 = a1->f0x48_32;
            v121 = a1->f0x40_32;
            v122 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0)), v5, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v6, v_fmuladd32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v4, v7)))), v_fmuladd32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v63, v_fmuladd32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v62, v_fmuladd32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v60, v61))));
            v123 = v_shuffle32x4(v_fmul32x4(v122, *(uint128_u *)((void *)a1 + 32)), 0, 0, 1, 2, 7);
            v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
            v115 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
            *(uint128_t *)a2 = v115;
            return v114;
        }
        v125 = a1->f0x40_32;
        v126 = a1->f0x44_32;
        v127 = a1->f0x48_32;
        v128 = v_shuffle32x4(v60, v63, 0, 4, 1, 5);
        v129 = v_shuffle32x4(v62, 0, 0, 4, 1, 5);
        v130 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v5, v_fmuladd32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v6, v_fmuladd32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v4, v7))), v61);
        v131 = v_shuffle32x4(v_shuffle32x4(v60, v63, 2, 6, 3, 7), v_shuffle32x4(v62, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    } else {
        v132 = a1->f0x40_32;
        v133 = a1->f0x44_32;
        v134 = a1->f0x48_32;
        v128 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
        v129 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
        v130 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v63, v_fmuladd32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), v62, v_fmuladd32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v60, v61))), v7);
        v131 = v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    }
    v135 = (uint32_t)v130;
    v122 = v_fsub32x4(v_fmuladd32x4(v131, v_shuffle32x4(v130, v130, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v128, v129, 2, 6, 3, 7), v_shuffle32x4(v130, v130, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_shuffle32x4(v128, v129, 0, 4, 1, 5)))), *(uint128_u *)&a1->f0x30_32);
    v123 = v_shuffle32x4(v_fmul32x4(v122, *(uint128_u *)((void *)a1 + 32)), 0, 0, 1, 2, 7);
    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
    v115 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    *(uint128_t *)a2 = v115;
    return v114;
}
