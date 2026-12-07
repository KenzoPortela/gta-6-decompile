#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c96c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_141c975c0.h"
#include "americas/src/sub_story/game/system/system_1452291b0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"

void sub_141c96c90(struct s_141c96c90_0 *a1, struct s_141c975c0_0 *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v155, v156;
    uint64_t v71, v154;
    uint128_t local_c8;

    if (a4 == 0) {
        a2 = (struct s_141c975c0_0 *)sub_141c975c0(a2);
    }
    if (a2 != NULL) {
        v1 = *(uint128_t *)((void *)a2 + 96);
        v2 = *(uint128_t *)((void *)a2 + 80);
        v3 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v4 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v5 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v1), u128(0x3f800000, 0x0));
        v10 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v12 = v_fmuladd32x4(v_fneg32x4(v11), v4, v_fmul32x4(v3, v10));
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v15) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v16 = v_fmuladd32x4(u128(0x3f800000, 0x0), v11 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v10));
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v19) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v20 = rsqrtps(v19);
                v21 = v_fmul32x4(v_fmul32x4(v20, v20), v19);
                v22 = v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v21, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20));
            } else {
                v23 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v4, v_fmul32x4(v3, 0x3f800000));
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = rsqrtps(v26);
                v22 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v26), v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27)), 0x3f800000);
            }
        } else {
            v28 = rsqrtps(v15);
            v29 = v_fmul32x4(v_fmul32x4(v28, v28), v15);
            v22 = v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(v29, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28));
        }
        v30 = *(uint128_t *)((void *)a2 + 112);
        v31 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7)), v10, v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v11));
        v32 = v_shuffle32x4(v9, v_shuffle32x4(v22, v31, 0, 5, 2, 3), 4, 5, 2, 3);
        v33 = v_shuffle32x4(v_shuffle32x4(v22, v31, 4, 5, 2, 3), v9, 0, 5, 2, 3);
        v34 = v_shuffle32x4(v33, v33, 1, 2, 4, 4);
        v35 = v_fadd32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 6), v_shuffle32x4(v32, v32, 1, 2, 4, 5));
        v36 = v_fadd32x4(v35, v_shuffle32x4(v32, v32, 0, 1, 6, 4));
        v37 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v32, v35), v36, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v1, v2, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v39 = rsqrtps(v37);
        v40 = v_shuffle32x4(v31, v31, 1, 1, 5, 5);
        v41 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
        v42 = v_shuffle32x4(v_shuffle32x4(v31, v9, 4, 5, 2, 3), v22, 2, 0, 5, 4);
        v43 = (uint32_t)v22;
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = v_fadd32x4(v42, v34);
        v46 = v_fsub32x4(v42, v34);
        v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v48 = v_shuffle32x4(v45, v46, 4, 1, 2, 3);
        v49 = v_shuffle32x4(v45, v46, 0, 5, 2, 3);
        v50 = (uint32_t)v47;
        v51 = (uint32_t)v_fcmp_olt32x4(0, v36);
        v52 = v_select32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 3, 3, 7, 7), v_shuffle32x4(v46, v37, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v40, v41) & v_fcmp_olt32x4(v44, v41), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v45, v46, 1, 0, 6, 6), v37, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v44, v40), v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v49, v49, 1, 2), v37, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 2, 5, 4), v37, 4, 1, 2, 3)))));
        v53 = *(uint128_t *)(a3 + 16);
        v54 = v_sub16x8(v53, v30);
        local_c8 = v54;
        v55 = v_shuffle32x4(v_fsub32x4(v53, v30), v54, 0, 1, 2, 7);
        v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v57 = v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v55);
        v58 = v_shuffle32x4(v52 ^ u128(0x8000000080000000, 0x8000000080000000), v52, 0, 1, 2, 7);
        v59 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
        v60 = v_fneg32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7));
        v61 = v_fmuladd32x4(v60, v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fmul32x4(v59, v_shuffle32x4(v57, v57, 2, 0, 5, 7)));
        v62 = v_fadd32x4(v61, v61);
        v63 = v_shuffle32x4(v52, v52, 3, 3, 7, 7);
        v64 = *(uint128_t *)a3;
        v65 = rcpps(v38);
        v66 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v65, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65);
        v67 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v63, v62, v57), v_fmuladd32x4(v60, v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7), v59))), v66);
        v68 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v69 = v_fround_rtz32x4(v_fmul32x4(v67, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v68), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v68, v68)));
        v70 = (uint32_t)v52;
        v71 = v_truncsats32to16x4(v_ftosi_rtz32x4(v69));
        v72 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
        v73 = v_shuffle32x4(v72, v64, 0, 5, 2, 7);
        v74 = v_shuffle32x4(v72, v64, 4, 1, 2, 7);
        v75 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6)), v_shuffle32x4(v74, v74, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_shuffle64x2(v64, v72, 1, 2), v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v73, v73, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v63, v64))))));
        v76 = v_fmul32x4(v66, *(uint128_u *)(a3 + 32));
        v77 = v_shuffle32x4(v_shuffle32x4(v67, v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), v67), 4, 5, 2, 3), ((uint128_t)v71 << 64) | v71, 0, 1, 2, 4);
    } else {
        v75 = *(uint128_t *)a3;
        v76 = *(uint128_t *)(a3 + 32);
        v77 = *(uint128_t *)(a3 + 16);
    }
    v78 = v_fmul32x4(v75, v75);
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = rsqrtps(v80);
    v82 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v75);
    v83 = v_fadd32x4(v82, v82);
    v84 = v_shuffle32x4(v82, v82, 3, 3, 7, 7);
    v85 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
    v86 = v_shuffle32x4(v82, v82, 2, 0, 5, 7);
    v87 = v_shuffle32x4(v83, v83, 1, 2, 4, 7);
    v88 = v_shuffle32x4(v83, v83, 2, 0, 5, 7);
    v89 = v_fmuladd32x4(v86, v83, v_fmul32x4(v87, v84));
    v90 = v_fmuladd32x4(v_fneg32x4(v84), v88, v_fmul32x4(v85, v83));
    v91 = v_fmuladd32x4(v_fneg32x4(v88), v86, v_fneg32x4(v_fmuladd32x4(v85, v87, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v92 = v_fmul32x4(v_shuffle32x4(v91, v_shuffle32x4(v89, v90, 0, 5, 2, 3), 4, 5, 2, 3), v76);
    v93 = v_fmul32x4(v_shuffle32x4(v89, v_shuffle32x4(v90, v91, 0, 5, 2, 3), 4, 5, 2, 3), v76);
    v94 = v_fmul32x4(v_shuffle32x4(v90, v_shuffle32x4(v91, v89, 0, 5, 2, 3), 4, 5, 2, 3), v76);
    v95 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
    v96 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
    v97 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
    v98 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
    v99 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v100 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
    v101 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
    v104 = rsqrtps(v103);
    v105 = rsqrtps(v100);
    v106 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v103, v_fmul32x4(v104, v104)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), v94);
    v107 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v93);
    v108 = rsqrtps(v99);
    v109 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v92);
    v110 = v_shuffle32x4(v_fmul32x4(v109, v107), 0, 0, 1, 2, 7);
    v111 = v_shuffle32x4(v_fmul32x4(v109, v106), 0, 0, 1, 2, 7);
    v112 = v_shuffle32x4(v_fmul32x4(v107, v106), 0, 0, 1, 2, 7);
    v113 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
    v114 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
    v115 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
    v116 = v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v103, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v100, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v99, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v116), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v_eq32x4(v116, v116)) != 0) {
        v117 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v118 = v_fmuladd32x4(v_shuffle64x2(v117, v117, 1, 3), 0x4200000042000000, v77);
        v119 = v_shuffle32x4(v93, v93, 2, 0, 5, 7);
        v120 = v_shuffle32x4(v93, v93, 1, 2, 4, 7);
        v121 = v_fmuladd32x4(v_fneg32x4(v120), v_shuffle32x4(v94, v94, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v94, v94, 1, 2, 4, 7), v119));
        v122 = v_fmuladd32x4(v_fneg32x4(v119), v_shuffle32x4(v121, v121, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 7), v120));
        v123 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
        v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
        v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
        v126 = rsqrtps(v125);
        v127 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), v121);
        v128 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
        v129 = v_shuffle32x4(v127, v127, 2, 2, 6, 6);
        v130 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
        v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
        v132 = rsqrtps(v131);
        v133 = v_fmul32x4(v122, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132));
        v134 = v_shuffle32x4(v127, v_shuffle32x4(v133, v107, 0, 5, 2, 3), 4, 5, 2, 3);
        v135 = v_shuffle32x4(v_shuffle32x4(v133, v107, 4, 5, 2, 3), v127, 0, 5, 2, 3);
        v136 = v_shuffle32x4(v135, v135, 1, 2, 4, 4);
        v137 = v_fadd32x4(v_shuffle32x4(v134, v134, 2, 0, 5, 6), v_shuffle32x4(v134, v134, 1, 2, 4, 5));
        v138 = v_fadd32x4(v137, v_shuffle32x4(v134, v134, 0, 1, 6, 4));
        v139 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v134, v137), v138, 0, 1, 2, 7));
        v140 = (uint32_t)v_fcmp_olt32x4(0, v138);
        v141 = rsqrtps(v139);
        v142 = v_shuffle32x4(v_shuffle32x4(v107, v127, 4, 5, 2, 3), v133, 2, 0, 5, 4);
        v143 = v_fadd32x4(v136, v142);
        v144 = v_fsub32x4(v142, v136);
        v145 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v139), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v146 = v_shuffle32x4(v143, v144, 4, 1, 2, 3);
        v147 = v_shuffle32x4(v143, v144, 0, 5, 2, 3);
        v148 = (uint32_t)v145;
        v149 = (uint32_t)v133;
        v150 = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
        v151 = v_shuffle32x4(v107, v107, 1, 1, 5, 5);
        v152 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v153 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v152), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v152, v152), v118));
        v154 = v_truncsats32to16x4(v_ftosi_rtz32x4(v153));
        v155 = v_fmuladd32x4(v133, v133, v_fmuladd32x4(v127, v127, v_fmul32x4(v107, v107)));
        v156 = rsqrtps(v155);
        v82 = v_select32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v145, v145, 3, 3, 7, 7), v_shuffle32x4(v144, v139, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v150, v129) & v_fcmp_olt32x4(v151, v129), v_fmul32x4(v_shuffle32x4(v145, v145, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v143, v144, 1, 0, 6, 6), v139, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v150, v151), v_fmul32x4(v_shuffle32x4(v145, v145, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v147, v147, 1, 2), v139, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v146, v146, 0, 2, 5, 4), v139, 4, 1, 2, 3), v_shuffle32x4(v148, v148, 0, 0, 0, 0)))));
        v77 = v_shuffle32x4(v_shuffle32x4(v118, v_fmuladd32x4(v_fneg32x4(v153), u128(0x4200000042000000, 0x4200000042000000), v118), 4, 5, 2, 3), ((uint128_t)v154 << 64) | v154, 0, 1, 2, 4);
        v76 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v155) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v156, v156), v155), u128(0x3f0000003f000000, 0x3f0000003f000000)), v156, v156), v155);
    }
    *(uint128_t *)a1 = v82;
    *(uint128_t *)((void *)a1 + 16) = v77;
    *(uint128_t *)((void *)a1 + 32) = v76;
    *(uint128_t *)((void *)a1 + 48) = 0;
    a1->f0x40_32 = 0x1ffff;
    a1->f0x44_64 = 0;
    a1->f0x4c_16 = 255;
    a1->f0x4e_8 = 0;
    sub_1452291b0(a1, a2);
    sub_1453b2ce0(a1);
    a1->f0x4e_8 = 1;
    return;
}
