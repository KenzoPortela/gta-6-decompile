#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145125b00.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/system/system_144e35050.h"
#include "americas/src/sub_story/game/system/system_144f527c0.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/system/system_145126350.h"
#include "americas/src/sub_story/game/animation/animation_14521f580.h"
#include "americas/src/sub_story/game/animation/animation_14521fe90.h"

void sub_145125b00(struct s_145125b00_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3, v70, v71, v151;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149;
    struct s_145125b00_33 *v48;
    struct s_144da5a50_0 *v53;
    int32_t v68, v150;
    uint32_t v69;
    uint8_t local_168[80];
    uint128_t local_118;
    uint8_t local_108[48];

    if ((a1->f0x1192_8 & 4) != 0) {
        return;
    }
    v1 = (void *)a1 + 3072;
    v2 = sub_144f53320(v1, 0);
    v3 = sub_14521fe90(v1, 0);
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)(v3 + 32);
    v6 = *(uint128_t *)(v3 + 16);
    v7 = *(uint128_t *)(v3 + 48);
    v8 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
    v9 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
    v10 = v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v11 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
    v12 = v_shuffle32x4(v8, v9, 2, 6, 3, 7);
    v13 = v_fmuladd32x4(v10, v10, v_fmuladd32x4(v12, v12, v_fmul32x4(v11, v11)));
    v14 = rsqrtps(v13);
    v15 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v13, v_fmul32x4(v14, v14)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
    v16 = (uint32_t)v15;
    v17 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v4);
    v18 = v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v6);
    v19 = v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v5);
    v20 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v19, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3);
    v22 = v_shuffle32x4(v_shuffle32x4(v17, v18, 4, 5, 2, 3), v19, 0, 5, 2, 3);
    v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v24 = v_shuffle32x4(v22, v22, 1, 2, 4, 4);
    v25 = v_fadd32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 6), v_shuffle32x4(v21, v21, 1, 2, 4, 5));
    v26 = v_fadd32x4(v25, v_shuffle32x4(v21, v21, 0, 1, 6, 4));
    v27 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v21, v25), v26, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = rsqrtps(v27);
    v29 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), 0);
    v30 = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
    v31 = v_shuffle32x4(v19, v19, 2, 2, 6, 6);
    v32 = v_shuffle32x4(v_shuffle32x4(v18, v19, 4, 5, 2, 3), v17, 2, 0, 5, 4);
    v33 = (uint32_t)v17;
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = v_fadd32x4(v32, v24);
    v36 = v_fsub32x4(v32, v24);
    v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v38 = v_shuffle32x4(v35, v36, 4, 1, 2, 3);
    v39 = v_shuffle32x4(v35, v36, 0, 5, 2, 3);
    v40 = (uint32_t)v37;
    v41 = (uint32_t)v_fcmp_olt32x4(0, v26);
    v42 = v_select32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v_shuffle32x4(v36, v27, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v34, v31) & v_fcmp_olt32x4(v30, v31), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v35, v36, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v34, v30), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v39, v39, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v38, v38, 0, 2, 5, 4), v27, 4, 1, 2, 3)))));
    v43 = v_fmul32x4(v42, v42);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = rsqrtps(v45);
    v47 = rcpps(v15);
    *(uint128_t *)local_108 = v_select32x4(v29, v_fmul32x4(v42, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46)), u128(0x3f80000000000000, 0x0));
    *(uint128_t *)&local_108[16] = v7;
    *(uint128_t *)&local_108[32] = v29 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47);
    v48 = *(ptr_u *)(sub_144e258f0(a1->f0x1160_64) + 368);
    sub_144e35050(v48->f0x144_32, v48->f0x148_64, (uint32_t)v2, local_108);
    v49 = *(uint128_t *)local_108;
    v50 = *(uint32_u *)&local_108[12];
    v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
    v52 = *(uint128_t *)&local_108[16];
    v53 = *(ptr_u *)a2;
    v54 = v_fadd32x4(v49, v49);
    v55 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
    v56 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
    v57 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
    v58 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
    v59 = v_fmuladd32x4(v56, v54, v_fmul32x4(v57, v51));
    v60 = v_fmuladd32x4(v_fneg32x4(v51), v58, v_fmul32x4(v55, v54));
    v61 = v_fmuladd32x4(v_fneg32x4(v58), v56, v_fneg32x4(v_fmuladd32x4(v55, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v62 = *(uint32_u *)&local_108[32];
    v63 = v_fmul32x4(v_shuffle32x4(v60, v_shuffle32x4(v61, v59, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v62, v62, 0, 0, 0, 0));
    v64 = *(uint32_u *)&local_108[36];
    v65 = v_fmul32x4(v_shuffle32x4(v59, v_shuffle32x4(v60, v61, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v64, v64, 0, 0, 0, 0));
    v66 = *(uint32_u *)&local_108[40];
    v67 = v_fmul32x4(v_shuffle32x4(v61, v_shuffle32x4(v59, v60, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v66, v66, 0, 0, 0, 0));
    v68 = (uint32_t)sub_144e2c200(v53, (uint32_t)v2);
    if (v68 >= 0) {
        v69 = v68;
        do {
            *(uint128_t *)&local_168[64] = v52;
            v70 = sub_144f53350(v1, v69);
            if ((uint32_t)v70 != -1) {
                v71 = sub_144e2a4f0(v1, (uint32_t)v70);
                v72 = *(uint128_t *)(v71 + 48);
                v73 = *(uint128_t *)v71;
                v74 = *(uint128_t *)(v71 + 32);
                v75 = *(uint128_t *)(v71 + 16);
            } else {
                sub_145126330(v53, local_168, v69);
                v76 = *(uint128_t *)local_168;
                v77 = *(uint32_u *)&local_168[12];
                v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
                v79 = v_fadd32x4(v76, v76);
                v80 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
                v81 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
                v82 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
                v83 = v_shuffle32x4(v79, v79, 2, 0, 5, 7);
                v84 = v_fmuladd32x4(v81, v79, v_fmul32x4(v82, v78));
                v85 = v_fmuladd32x4(v_fneg32x4(v78), v83, v_fmul32x4(v80, v79));
                v86 = v_fmuladd32x4(v_fneg32x4(v83), v81, v_fneg32x4(v_fmuladd32x4(v80, v82, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                sub_145126340(*(uint64_u *)a2, &local_118, v69);
                v72 = local_118;
                v73 = v_shuffle32x4(v85, v_shuffle32x4(v86, v84, 0, 5, 2, 3), 4, 5, 2, 3);
                v74 = v_shuffle32x4(v86, v_shuffle32x4(v84, v85, 0, 5, 2, 3), 4, 5, 2, 3);
                v75 = v_shuffle32x4(v84, v_shuffle32x4(v85, v86, 0, 5, 2, 3), 4, 5, 2, 3);
            }
            *(uint128_t *)&local_168[48] = v72;
            v87 = v_shuffle32x4(v73, v74, 0, 4, 1, 5);
            v88 = v_shuffle32x4(v75, 0, 0, 4, 1, 5);
            v89 = v_shuffle32x4(v_shuffle32x4(v73, v74, 2, 6, 3, 7), v_shuffle32x4(v75, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v90 = v_shuffle32x4(v87, v88, 0, 4, 1, 5);
            v91 = v_shuffle32x4(v87, v88, 2, 6, 3, 7);
            v92 = v_fmuladd32x4(v89, v89, v_fmuladd32x4(v91, v91, v_fmul32x4(v90, v90)));
            v93 = rsqrtps(v92);
            v94 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93);
            v95 = (uint32_t)v94;
            v96 = v_fmul32x4(v75, v_shuffle32x4(v94, v94, 1, 1, 5, 5));
            v97 = v_fmul32x4(v73, v_shuffle32x4(v95, v95, 0, 0, 0, 0));
            v98 = v_fmul32x4(v74, v_shuffle32x4(v94, v94, 2, 2, 6, 6));
            v99 = v_shuffle32x4(v98, v_shuffle32x4(v97, v96, 0, 5, 2, 3), 4, 5, 2, 3);
            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 6), v_shuffle32x4(v99, v99, 1, 2, 4, 5));
            v101 = v_fadd32x4(v100, v_shuffle32x4(v99, v99, 0, 1, 6, 4));
            v102 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v99, v100), v101, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v103 = rsqrtps(v102);
            v104 = v_shuffle32x4(v_shuffle32x4(v97, v96, 4, 5, 2, 3), v98, 0, 5, 2, 3);
            v105 = v_shuffle32x4(v104, v104, 1, 2, 4, 4);
            v106 = v_shuffle32x4(v96, v96, 1, 1, 5, 5);
            v107 = v_shuffle32x4(v98, v98, 2, 2, 6, 6);
            v108 = v_shuffle32x4(v_shuffle32x4(v96, v98, 4, 5, 2, 3), v97, 2, 0, 5, 4);
            v109 = v_fadd32x4(v108, v105);
            v110 = v_fsub32x4(v108, v105);
            v111 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v112 = v_shuffle32x4(v109, v110, 4, 1, 2, 3);
            v113 = v_shuffle32x4(v109, v110, 0, 5, 2, 3);
            v114 = (uint32_t)v111;
            v115 = (uint32_t)v97;
            v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
            v117 = (uint32_t)v_fcmp_olt32x4(0, v101);
            v118 = v_select32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v111, v111, 3, 3, 7, 7), v_shuffle32x4(v110, v102, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v116, v107) & v_fcmp_olt32x4(v106, v107), v_fmul32x4(v_shuffle32x4(v111, v111, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v109, v110, 1, 0, 6, 6), v102, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v116, v106), v_fmul32x4(v_shuffle32x4(v111, v111, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v113, v113, 1, 2), v102, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v112, v112, 0, 2, 5, 4), v102, 4, 1, 2, 3)))));
            v119 = v_fmul32x4(v118, v118);
            v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
            v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
            v122 = rsqrtps(v121);
            v123 = rcpps(v94);
            v124 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
            v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
            v126 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)), 0);
            v127 = *(uint128_t *)&local_168[48];
            *(uint128_t *)local_168 = v_select32x4(v126, v_fmul32x4(v118, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v122, v122), v121), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122)), u128(0x3f80000000000000, 0x0));
            *(uint128_t *)&local_168[16] = v127;
            *(uint128_t *)&local_168[32] = v126 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v123, v94, u128(0xbf800000bf800000, 0xbf800000bf800000))), v123, v123);
            sub_144e35050(v48->f0x144_32, v48->f0x148_64, v69, local_168);
            v128 = *(uint128_t *)local_168;
            v129 = *(uint32_u *)&local_168[12];
            v130 = v_shuffle32x4(v129, v129, 0, 0, 0, 0);
            v53 = *(ptr_u *)a2;
            v131 = v_fadd32x4(v128, v128);
            v132 = v_shuffle32x4(v128, v128, 1, 2, 4, 7);
            v133 = v_shuffle32x4(v128, v128, 2, 0, 5, 7);
            v134 = v_shuffle32x4(v131, v131, 1, 2, 4, 7);
            v135 = v_shuffle32x4(v131, v131, 2, 0, 5, 7);
            v136 = v_fmuladd32x4(v133, v131, v_fmul32x4(v134, v130));
            v137 = v_fmuladd32x4(v_fneg32x4(v130), v135, v_fmul32x4(v132, v131));
            v138 = v_fmuladd32x4(v_fneg32x4(v135), v133, v_fneg32x4(v_fmuladd32x4(v132, v134, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v139 = *(uint32_u *)&local_168[32];
            v140 = v_fmul32x4(v_shuffle32x4(v137, v_shuffle32x4(v138, v136, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v139, v139, 0, 0, 0, 0));
            v141 = *(uint32_u *)&local_168[36];
            v142 = v_fmul32x4(v_shuffle32x4(v136, v_shuffle32x4(v137, v138, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v141, v141, 0, 0, 0, 0));
            v143 = *(uint32_u *)&local_168[40];
            v144 = v_fmul32x4(v_shuffle32x4(v138, v_shuffle32x4(v136, v137, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v143, v143, 0, 0, 0, 0));
            v145 = (uint32_t)v63;
            v146 = (uint32_t)v65;
            v147 = (uint32_t)v67;
            v63 = v_fmuladd32x4(v144, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v142, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v140, v_shuffle32x4(v145, v145, 0, 0, 0, 0))));
            v148 = *(uint128_t *)&local_168[64];
            v65 = v_fmuladd32x4(v144, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v142, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v140, v_shuffle32x4(v146, v146, 0, 0, 0, 0))));
            v67 = v_fmuladd32x4(v144, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v142, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v140, v_shuffle32x4(v147, v147, 0, 0, 0, 0))));
            v149 = (uint32_t)v148;
            v52 = v_fmuladd32x4(v144, v_shuffle32x4(v148, v148, 2, 2, 6, 6), v_fmuladd32x4(v142, v_shuffle32x4(v148, v148, 1, 1, 5, 5), v_fmuladd32x4(v140, v_shuffle32x4(v149, v149, 0, 0, 0, 0), *(uint128_u *)&local_168[16])));
            v150 = (uint32_t)sub_144e2c200(v53, v69);
            v69 = v150;
        } while ((int32_t)v69 > -1);
    }
    v151 = sub_14521fe80(v1);
    *(uint128_t *)v151 = v63;
    *(uint128_t *)(v151 + 16) = v65;
    *(uint128_t *)(v151 + 32) = v67;
    *(uint128_t *)(v151 + 48) = v52;
    return;
}

uint64_t sub_145126330(void *a1, void *a2, uint32_t a3)
{
    return sub_145066270(a1, a2, a3);
}

void sub_145126340(void *a1, void *a2, uint32_t a3)
{
    sub_145126350(a1, a2, a3); return;
}
