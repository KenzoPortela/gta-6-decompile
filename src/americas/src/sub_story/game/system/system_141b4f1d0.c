#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b4f1d0.h"

void sub_141b4f1d0(void *a1, struct s_141b4f1d0_1 *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149;
    float v10;

    if (__builtin_expect(!!(a3 != 2), 0)) {
        if (__builtin_expect(!!(a3 > 5), 0)) {
            v1 = 0;
            *(uint128_t *)a1 = v1;
            return;
        }
        switch ((uint64_t)a3) {
        case 0:
            v2 = a2->f0x8_32;
            v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
            v4 = a2->f0x20_32;
            v5 = *(uint128_t *)a2;
            v6 = a2->f0x28_32;
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = rcpps(v3);
            v9 = v_fmuladd32x4(v_fmuladd32x4(v3, v8, u128(0xbf800000bf800000, 0xbf800000bf800000)), v8, v_fneg32x4(v8));
            v10 = as_f32((uint32_t)v3) * -1.5707964f;
            v11 = a2->f0x10_32;
            v12 = v_fmuladd32x4(v_fneg32x4(v5), v5, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v13 = rsqrtps(v12);
            v14 = v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v15 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v14), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v14));
            v16 = v_select32x4(v15, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v5, *(uint128_u *)&a2->f0x10_32, 1, 3), v5, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v9, v_shuffle32x4(v11, v11, 0, 0, 0, 0)));
            v17 = v_select32x4(v15, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12), v7, 1, 2), insert128(v7, (uint64_t)v5, 64, 64), 2, 0, 6, 4), v_fmul32x4(v9, v_shuffle32x4(v4, v4, 0, 0, 0, 0)));
            v18 = rcpps(v17);
            v19 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
            v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v16);
            v21 = rcpps(v20);
            v22 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v23 = v_select32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), v20);
            v24 = v_fmul32x4(v23, v23);
            v25 = v_fmul32x4(v24, v24);
            v26 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v23, v22 & ((v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
            v27 = v_select32x4(v_fcmp_oeq32x4(v17, v19), v_select32x4(v_fcmp_olt32x4(0, v16), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v17, v19), v_fadd32x4(v26, v_select32x4(v_fcmp_olt32x4(v16, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v26));
            v28 = v_select32x4(v15, v27, (uint128_t)(((uint64_t)as_u32(v10) << 32) | as_u32(v10)));
            v1 = v_shuffle32x4(v28, v27, 4, 1, 2, 3);
            break;
        case 1:
            v29 = a2->f0x4_32;
            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            v31 = *(uint128_t *)&a2->f0x10_32;
            v32 = *(uint128_t *)a2;
            v33 = rcpps(v30);
            v34 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33);
            v35 = (uint128_t)as_u32(as_f32((uint32_t)v30) * 1.5707964f);
            v36 = a2->f0x20_32;
            v37 = (uint32_t)v31;
            v38 = v_fmuladd32x4(v_fneg32x4(v32), v32, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v39 = rsqrtps(v38);
            v40 = v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v41 = v_fcmp_ugt32x4(v_fadd32x4(v40, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v40));
            v42 = v_select32x4(v41, v_shuffle32x4(v_shuffle32x4(v32, v31, 0, 5, 2, 3), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38), v31, 1, 1, 5, 5), 1, 0, 4, 6), v_fmul32x4(v34, v_shuffle32x4(v37, v37, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v43 = v_select32x4(v41, v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v32, *(uint128_u *)&a2->f0x20_32, 2, 0, 5, 4), v32, 2, 0, 5, 4), u128(0x3f800000, 0xbf800000bf800000)), v_fmul32x4(v34, v_shuffle32x4(v36, v36, 0, 0, 0, 0)));
            v44 = rcpps(v42);
            v45 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
            v46 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44), v43);
            v47 = rcpps(v46);
            v48 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v49 = v_select32x4(v48, v_fmuladd32x4(v_fmuladd32x4(v46, v47, u128(0xbf800000bf800000, 0xbf800000bf800000)), v47, v_fneg32x4(v47)), v46);
            v50 = v_fmul32x4(v49, v49);
            v51 = v_fmul32x4(v50, v50);
            v52 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v49), v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v50, v49), v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v46 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v48, v49)));
            v27 = v_select32x4(v_fcmp_oeq32x4(v42, v45), v_select32x4(v_fcmp_olt32x4(0, v43), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v42, v45), v_fadd32x4(v52, v_select32x4(v_fcmp_olt32x4(v43, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v52));
            v28 = v_select32x4(v41, v27, v_shuffle32x4(0, v_shuffle32x4(v35, v35, 0, 0, 0, 0), 0, 1, 6, 3));
            v1 = v_shuffle32x4(v28, v27, 4, 1, 2, 3);
            break;
        case 2:
            v1 = 0;
            break;
        case 3:
            v53 = a2->f0x10_32;
            v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
            v55 = *(uint128_t *)&a2->f0x10_32;
            v56 = rcpps(v54);
            v57 = v_fmuladd32x4(v_fneg32x4(v55), v55, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v58 = rsqrtps(v57);
            v59 = v_fmuladd32x4(v_fmuladd32x4(v54, v56, u128(0xbf800000bf800000, 0xbf800000bf800000)), v56, v_fneg32x4(v56));
            v60 = (uint128_t)as_u32(as_f32((uint32_t)v54) * -1.5707964f);
            v61 = a2->f0x24_32;
            v62 = a2->f0x4_32;
            v63 = v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v64 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v63), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v63));
            v65 = v_select32x4(v64, v_shuffle32x4(v_shuffle32x4(v55, *(uint128_u *)a2, 4, 1, 6, 7), v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57), v55, 0, 1, 5, 7), 1, 0, 4, 6), v_fmul32x4(v59, v_shuffle32x4(v62, v62, 0, 0, 0, 0)));
            v66 = v_select32x4(v64, v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v55, *(uint128_u *)&a2->f0x20_32, 2, 0, 4, 4), v55, 0, 2, 4, 4), u128(0xbf800000, 0x3f8000003f800000)), v_fmul32x4(v59, v_shuffle32x4(v61, v61, 0, 0, 0, 0)));
            v67 = rcpps(v65);
            v68 = v65 ^ u128(0x8000000080000000, 0x8000000080000000);
            v69 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v65, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67), v66);
            v70 = rcpps(v69);
            v71 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v69 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v72 = v_select32x4(v71, v_fmuladd32x4(v_fmuladd32x4(v69, v70, u128(0xbf800000bf800000, 0xbf800000bf800000)), v70, v_fneg32x4(v70)), v69);
            v73 = v_fmul32x4(v72, v72);
            v74 = v_fmul32x4(v73, v73);
            v75 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v74, v74), v72), v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v73, v72), v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v69 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v71, v72)));
            v76 = v_select32x4(v_fcmp_oeq32x4(v65, v68), v_select32x4(v_fcmp_olt32x4(0, v66), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v65, v68), v_fadd32x4(v75, v_select32x4(v_fcmp_olt32x4(v66, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v75));
            v1 = v_shuffle32x4(v_select32x4(v64, v76, v_shuffle32x4(0, v_shuffle32x4(v60, v60, 0, 0, 0, 0), 0, 1, 6, 3)), v76, 0, 5, 2, 3);
            break;
        case 4:
            v77 = *(uint128_t *)&a2->f0x20_32;
            v78 = a2->f0x24_32;
            v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
            v80 = a2->f0x18_32;
            v81 = a2->f0x8_32;
            v82 = rcpps(v79);
            v83 = v_fmuladd32x4(v_fneg32x4(v77), v77, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v84 = rsqrtps(v83);
            v85 = v_fmuladd32x4(v_fmuladd32x4(v79, v82, u128(0xbf800000bf800000, 0xbf800000bf800000)), v82, v_fneg32x4(v82));
            v86 = v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v87 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v86), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v86));
            v88 = v_select32x4(v87, v_shuffle32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83), v77, 1, 1, 6, 7), *(uint128_u *)&a2->f0x10_32, 0, 2, 5, 4), v_fmul32x4(v85, v_shuffle32x4(v80, v80, 0, 0, 0, 0)));
            v89 = v_select32x4(v87, v_fmul32x4(v_shuffle32x4(v77, *(uint128_u *)a2, 1, 0, 5, 4), u128(0x3f800000, 0x3f800000bf800000)), v_fmul32x4(v85, v_shuffle32x4(v81, v81, 0, 0, 0, 0)));
            v90 = rcpps(v88);
            v91 = v88 ^ u128(0x8000000080000000, 0x8000000080000000);
            v92 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v88, v90, u128(0xbf800000bf800000, 0xbf800000bf800000))), v90, v90), v89);
            v93 = rcpps(v92);
            v94 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v92 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v95 = v_select32x4(v94, v_fmuladd32x4(v_fmuladd32x4(v92, v93, u128(0xbf800000bf800000, 0xbf800000bf800000)), v93, v_fneg32x4(v93)), v92);
            v96 = v_fmul32x4(v95, v95);
            v97 = v_fmul32x4(v96, v96);
            v98 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v97, v97), v95), v_fmuladd32x4(v96, v_fmuladd32x4(v96, v_fmuladd32x4(v96, v_fmuladd32x4(v96, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v96, v95), v_fmuladd32x4(v96, v_fmuladd32x4(v96, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v94 & ((v92 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v95)));
            v99 = v_select32x4(v_fcmp_oeq32x4(v88, v91), v_select32x4(v_fcmp_olt32x4(0, v89), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v88, v91), v_fadd32x4(v98, v_select32x4(v_fcmp_olt32x4(v89, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v98));
            v1 = v_shuffle32x4(v_select32x4(v87, v99, v_shuffle32x4(0, v_fmul32x4(v79, 0xbfc90fdb), 4, 1, 2, 3)), v99, 0, 1, 6, 3);
            break;
        case 5:
            v100 = a2->f0x20_32;
            v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
            v102 = *(uint128_t *)a2;
            v103 = *(uint128_t *)&a2->f0x20_32;
            v104 = rcpps(v101);
            v105 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v101, v104, u128(0xbf800000bf800000, 0xbf800000bf800000))), v104, v104);
            v106 = (uint128_t)as_u32(as_f32((uint32_t)v101) * 1.5707964f);
            v107 = a2->f0x18_32;
            v108 = v_fmuladd32x4(v_fneg32x4(v103), v103, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v109 = rsqrtps(v108);
            v110 = a2->f0x28_32;
            v111 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
            v112 = v101 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v113 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v112), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v112));
            v114 = v_select32x4(v113, v_shuffle32x4(insert128(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v108) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), v108), (uint64_t)v111, 64, 64), insert128(v111, (uint64_t)v102, 64, 64), 2, 0, 6, 4), v_fmul32x4(v105, v_shuffle32x4(v102, v102, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v115 = v_select32x4(v113, v_fmul32x4(v_shuffle32x4(v103, *(uint128_u *)&a2->f0x10_32, 1, 0, 4, 4), u128(0xbf800000, 0x3f800000bf800000)), v_fmul32x4(v105, v_shuffle32x4(v107, v107, 0, 0, 0, 0)));
            v116 = rcpps(v114);
            v117 = v114 ^ u128(0x8000000080000000, 0x8000000080000000);
            v118 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v114, v116, u128(0xbf800000bf800000, 0xbf800000bf800000))), v116, v116), v115);
            v119 = rcpps(v118);
            v120 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v118 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v121 = v_select32x4(v120, v_fmuladd32x4(v_fmuladd32x4(v118, v119, u128(0xbf800000bf800000, 0xbf800000bf800000)), v119, v_fneg32x4(v119)), v118);
            v122 = v_fmul32x4(v121, v121);
            v123 = v_fmul32x4(v122, v122);
            v124 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v123, v123), v121), v_fmuladd32x4(v122, v_fmuladd32x4(v122, v_fmuladd32x4(v122, v_fmuladd32x4(v122, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v122, v121), v_fmuladd32x4(v122, v_fmuladd32x4(v122, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v118 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v120, v121)));
            v125 = v_select32x4(v_fcmp_oeq32x4(v114, v117), v_select32x4(v_fcmp_olt32x4(0, v115), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v114, v117), v_fadd32x4(v124, v_select32x4(v_fcmp_olt32x4(v115, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v124));
            v1 = v_shuffle32x4(v_select32x4(v113, v125, v_shuffle32x4(0, v_shuffle32x4(v106, v106, 0, 0, 0, 0), 0, 5, 2, 3)), v125, 0, 1, 6, 3);
            break;
        default:
            __unreachable();
        }
    } else {
        v126 = a2->f0x18_32;
        v127 = v_shuffle32x4(v126, v126, 0, 0, 0, 0);
        v128 = *(uint128_t *)&a2->f0x20_32;
        v129 = *(uint128_t *)&a2->f0x10_32;
        v130 = a2->f0x4_32;
        v131 = rcpps(v127);
        v132 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v127, v131, u128(0xbf800000bf800000, 0xbf800000bf800000))), v131, v131);
        v133 = v_fmuladd32x4(v_fneg32x4(v129), v129, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v134 = rsqrtps(v133);
        v135 = v_shuffle32x4(v129, *(uint128_u *)a2, 2, 0, 6, 4);
        v136 = v127 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v137 = v_fcmp_ugt32x4(v_fadd32x4(v136, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v136));
        v138 = v_select32x4(v137, v_fmul32x4(v_shuffle32x4(v135, v135, 0, 2, 5, 7), u128(0xbf800000, 0xbf8000003f800000)), v_fmul32x4(v132, v_shuffle32x4(v130, v130, 0, 0, 0, 0)));
        v139 = v_select32x4(v137, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v133) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134), v133), v128, 1, 3), v129, 0, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v128, v128, 1, 1, 5, 5) ^ u128(0x8000000080000000, 0x8000000080000000), v132));
        v140 = rcpps(v139);
        v141 = v139 ^ u128(0x8000000080000000, 0x8000000080000000);
        v142 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v139, v140, u128(0xbf800000bf800000, 0xbf800000bf800000))), v140, v140), v138);
        v143 = rcpps(v142);
        v144 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v142 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v145 = v_select32x4(v144, v_fmuladd32x4(v_fmuladd32x4(v142, v143, u128(0xbf800000bf800000, 0xbf800000bf800000)), v143, v_fneg32x4(v143)), v142);
        v146 = v_fmul32x4(v145, v145);
        v147 = v_fmul32x4(v146, v146);
        v148 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v147, v147), v145), v_fmuladd32x4(v146, v_fmuladd32x4(v146, v_fmuladd32x4(v146, v_fmuladd32x4(v146, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v146, v145), v_fmuladd32x4(v146, v_fmuladd32x4(v146, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v144 & ((v142 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v145)));
        v149 = v_select32x4(v_fcmp_oeq32x4(v139, v141), v_select32x4(v_fcmp_olt32x4(0, v138), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v139, v141), v_fadd32x4(v148, v_select32x4(v_fcmp_olt32x4(v138, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v148));
        v1 = v_shuffle32x4(v_select32x4(v137, v149, (uint128_t)(uint64_t)v_fmul32x4(v127, 0x3fc90fdb)), v149, 0, 5, 2, 3);
    }
    *(uint128_t *)a1 = v1;
    return;
}
