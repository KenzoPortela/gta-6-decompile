#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144911b50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/physics/physics_1416dd0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144365970.h"
#include "americas/src/sub_story/game/renderer/renderer_1443663f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144366460.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/renderer/renderer_14570e0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e84740.h"

void sub_144911b50(void *a1, struct s_144911b50_1 *a2)
{
    uint128_t local_28;

    sub_144366460(a2->f0x28_32, a1);
    local_28 = *(uint128_t *)(a1 + 48);
    sub_1443663f0(a2->f0x28_32, &local_28);
    return;
}

void sub_144911b90(void *a1, uint32_t a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    sub_144365970(a2, &local_18);
    return;
}

void sub_144911bb0(struct class_14669d2f0 *a1, uint32_t a2, struct s_144911bb0_2 *a3)
{
    struct class_146696f80 *v1, *v2, *v16, *v60;
    uint32_t v3, v12, v17, v61, v133, v212;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v14, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v130, v131, v132, v135, v136, v137, v138, v139, v140, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158,
        v159, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175,
        v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191,
        v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207,
        v208, v209, v210, v211;
    uint64_t v5, v15, v25, v160;
    struct s_144911bb0_32 *v13;
    void *v128, *v129;
    struct s_144911bb0_33 *v134;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[20];
    uint8_t local_168[64];
    uint8_t local_128[16];
    uint8_t local_118[64];

    v1 = (struct class_146696f80 *)a3->f0x0_64;
    sub_1415f93a0(a3, local_188);
    v2 = (struct class_146696f80 *)a3->f0x0_64;
    v3 = a3->f0x8_32;
    if (v3 == (uint32_t)sub_144e05fa0(v2->f0x8_64)) {
        v4 = u128(0x3f80000000000000, 0x0);
    } else {
        v5 = v2->vt->vf30(v2, v3);
        v2->vt->vf33(v2, (uint32_t)v5, local_168);
        v4 = *(uint128_t *)local_168;
    }
    v6 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v7 = *(uint128_t *)local_188;
    v8 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v9 = v_fmuladd32x4(v8, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v7, v7, 2, 0, 5, 7)));
    v10 = v_fadd32x4(v9, v9);
    v11 = v_fadd32x4(v_fmuladd32x4(v10, v_shuffle32x4(v4, v4, 3, 3, 7, 7), v7), v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v6)));
    sub_14505ef20(a3, local_188);
    v12 = *(uint32_u *)&local_188[8];
    v13 = *(ptr_u *)local_188;
    if (v12 == (uint32_t)sub_144e05fa0(v13->f0x8_64)) {
        v14 = u128(0x3f80000000000000, 0x0);
    } else {
        v15 = VCALL(v13, 30)(v13, v12);
        VCALL(v13, 33)(v13, (uint32_t)v15, local_168);
        v14 = *(uint128_t *)local_168;
    }
    v16 = (struct class_146696f80 *)a3->f0x0_64;
    v17 = a3->f0x8_32;
    local_1d8 = v11;
    v18 = v_shuffle32x4(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v14, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v20 = v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7));
    v21 = v_fmuladd32x4(v20, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v19, v_shuffle32x4(v11, v11, 2, 0, 5, 7)));
    v22 = v_fadd32x4(v21, v21);
    v23 = v_fadd32x4(v_fmuladd32x4(v22, v_shuffle32x4(v14, v14, 3, 3, 7, 7), v11), v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v19)));
    if (v17 == (uint32_t)sub_144e05fa0(v16->f0x8_64)) {
        v24 = u128(0x3f80000000000000, 0x0);
    } else {
        v25 = v16->vt->vf30(v16, v17);
        v16->vt->vf34(v16, (uint32_t)v25, local_168);
        v24 = *(uint128_t *)local_168;
    }
    v26 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v27 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v28 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    local_198 = v26;
    local_1b8 = v28;
    v29 = v_fneg32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7));
    v30 = v_fmuladd32x4(v29, v28, v_fmul32x4(v27, v26));
    v31 = v_fadd32x4(v30, v30);
    v32 = v_fadd32x4(v_fmuladd32x4(v31, v_shuffle32x4(v24, v24, 3, 3, 7, 7), v23), v_fmuladd32x4(v29, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v27)));
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32);
    v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v41 = rsqrtps(v40);
    v42 = v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41));
    local_1e8 = v42;
    v43 = v_shuffle32x4(v_fmul32x4(v42, v39), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v45, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v46 = u128(0x3f80000000000000, 0x0);
    } else {
        v47 = v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v48 = (uint32_t)v47;
        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v50 = v_shuffle32x4(v47, v47, 1, 1, 5, 5);
        v51 = v_shuffle32x4(v47, v47, 2, 2, 6, 6);
        v52 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v45, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v49, v50), v_select32x4(v_fcmp_olt32x4(v49, v51), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v50, v51), 0x3f80000000000000, u128(0x3f800000, 0x0))), local_1e8);
        v53 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7)), v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v_shuffle32x4(v39, v39, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v45), 0, 1, 2, 4);
        v54 = v_fmul32x4(v53, v53);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = rsqrtps(v56);
        v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v53);
    }
    v58 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
    v59 = (uint32_t)v46;
    v60 = (struct class_146696f80 *)a3->f0x0_64;
    v61 = a3->f0x8_32;
    v62 = v_shuffle32x4(v58, v24, 0, 5, 2, 7);
    v63 = v_shuffle32x4(v58, v24, 4, 1, 2, 7);
    v64 = v_fmuladd32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_shuffle32x4(v63, v63, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_shuffle64x2(v24, v58, 1, 2), v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v62, v62, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v24))));
    v65 = v_shuffle32x4(v64, v64, 3, 3, 7, 7);
    v66 = rcpps(v65);
    v67 = v_shuffle32x4(v_fmul32x4(v23, v64), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v65, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))), v66, v66), v69);
    v71 = rcpps(v70);
    v72 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v73 = v_select32x4(v72, v_fmuladd32x4(v_fmuladd32x4(v70, v71, u128(0xbf800000bf800000, 0xbf800000bf800000)), v71, v_fneg32x4(v71)), v70);
    local_1a8 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
    v74 = v_fmul32x4(v73, v73);
    v75 = v_fmul32x4(v74, v74);
    v76 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v75, v75), v73), v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v74, v73), v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v72 & ((v70 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v73)));
    v77 = v65 ^ u128(0x8000000080000000, 0x8000000080000000);
    v78 = v_select32x4(v_fcmp_oeq32x4(v65, v77), v_select32x4(v_fcmp_olt32x4(0, v69), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v65, v77), v_fadd32x4(v76, v_select32x4(v_fcmp_olt32x4(v69, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v76));
    v79 = v_fadd32x4(v78, v78);
    local_1c8 = v_select32x4(v_fcmp_olt32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v79), v_fadd32x4(v79, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)), v_select32x4(v_fcmp_olt32x4(v79, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), v_fadd32x4(v79, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)), v79));
    sub_1450661f0(v60, v61, local_128);
    v80 = *(uint128_t *)local_128;
    v81 = v_shuffle32x4(v80, v80, 1, 2, 4, 7);
    v82 = v_fneg32x4(v_shuffle32x4(v80, v80, 2, 0, 5, 7));
    v83 = v_fmuladd32x4(v82, local_1b8, v_fmul32x4(v81, local_198));
    v84 = v_fadd32x4(v83, v83);
    v85 = *(uint32_u *)&local_128[12];
    v86 = v_fadd32x4(v_fmuladd32x4(v84, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v23), v_fmuladd32x4(v82, v_shuffle32x4(v84, v84, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 7), v81)));
    v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = rsqrtps(v89);
    v91 = v_fmul32x4(v86, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90));
    v92 = v_shuffle32x4(v_fmul32x4(v91, local_1e8), 0, 0, 1, 2, 7);
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v94) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v95 = u128(0x3f80000000000000, 0x0);
    } else {
        v96 = v86 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v97 = (uint32_t)v96;
        v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
        v99 = v_shuffle32x4(v96, v96, 1, 1, 5, 5);
        v100 = v_shuffle32x4(v96, v96, 2, 2, 6, 6);
        v101 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v94, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v98, v99), v_select32x4(v_fcmp_olt32x4(v98, v100), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v99, v100), 0x3f80000000000000, u128(0x3f800000, 0x0))), local_1e8);
        v102 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 7)), v_shuffle32x4(v101, v101, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v101, v101, 2, 0, 5, 7), v_shuffle32x4(v91, v91, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v94), 0, 1, 2, 4);
        v103 = v_fmul32x4(v102, v102);
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        v106 = rsqrtps(v105);
        v95 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v102);
    }
    v107 = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
    v108 = (uint32_t)v95;
    v109 = v_shuffle32x4(v107, v80, 0, 5, 2, 7);
    v110 = v_shuffle32x4(v107, v80, 4, 1, 2, 7);
    v111 = v_fmuladd32x4(v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_shuffle32x4(v110, v110, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_shuffle64x2(v80, v107, 1, 2), v_fmuladd32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_shuffle32x4(v109, v109, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v95, v95, 3, 3, 7, 7), v80))));
    v112 = v_shuffle32x4(v111, v111, 3, 3, 7, 7);
    v113 = rcpps(v112);
    v114 = v_shuffle32x4(v_fmul32x4(v23, v111), 0, 0, 1, 2, 7);
    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
    v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
    v117 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v112, v113, u128(0xbf800000bf800000, 0xbf800000bf800000))), v113, v113), v116);
    v118 = rcpps(v117);
    v119 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v117 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v120 = v_select32x4(v119, v_fmuladd32x4(v_fmuladd32x4(v117, v118, u128(0xbf800000bf800000, 0xbf800000bf800000)), v118, v_fneg32x4(v118)), v117);
    v121 = v_fmul32x4(v120, v120);
    v122 = v_fmul32x4(v121, v121);
    v123 = v112 ^ u128(0x8000000080000000, 0x8000000080000000);
    v124 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v122, v122), v120), v_fmuladd32x4(v121, v_fmuladd32x4(v121, v_fmuladd32x4(v121, v_fmuladd32x4(v121, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v121, v120), v_fmuladd32x4(v121, v_fmuladd32x4(v121, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v119 & ((v117 & u128(0x8000000080000000, 0x8000000080000000)) | local_1a8), v120)));
    v125 = v_select32x4(v_fcmp_oeq32x4(v112, v123), v_select32x4(v_fcmp_olt32x4(0, v116), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v112, v123), v_fadd32x4(v124, v_select32x4(v_fcmp_olt32x4(v116, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v124));
    v126 = v_fadd32x4(v125, v125);
    v127 = v_fsub32x4(local_1c8, v_select32x4(v_fcmp_olt32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v126), v_fadd32x4(v126, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)), v_select32x4(v_fcmp_olt32x4(v126, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), v_fadd32x4(v126, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)), v126)));
    if ((v_fcmp_uge32x4(u128(0x3eb2b8c23eb2b8c2, 0x3eb2b8c23eb2b8c2), v127 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v128 = (void *)a1 + ((uint64_t)a2 << 7);
    v129 = v128 + 192;
    sub_1451e9330(a3->f0x0_64, a3->f0x8_32, local_188, 0);
    sub_14536b740(*(uint64_u *)local_188, *(uint64_u *)&local_188[8], local_168);
    v130 = *(uint128_t *)local_168;
    v131 = *(uint128_t *)&local_168[16];
    v132 = *(uint128_t *)&local_168[32];
    v133 = *(uint32_u *)&local_188[16];
    v134 = *(ptr_u *)local_188;
    v135 = v_shuffle32x4(v132, v_shuffle32x4(v130, v131, 0, 5, 2, 3), 4, 5, 2, 3);
    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 2, 0, 5, 6), v_shuffle32x4(v135, v135, 1, 2, 4, 5));
    v137 = v_fadd32x4(v136, v_shuffle32x4(v135, v135, 0, 1, 6, 4));
    v138 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v135, v136), v137, 0, 1, 2, 7));
    v139 = (uint32_t)v_fcmp_olt32x4(0, v137);
    v140 = rsqrtps(v138);
    v141 = v_shuffle32x4(v_shuffle32x4(v131, v132, 4, 5, 2, 3), v130, 2, 0, 5, 4);
    v142 = v_shuffle32x4(v_shuffle32x4(v130, v131, 4, 5, 2, 3), v132, 0, 5, 2, 3);
    v143 = v_shuffle32x4(v142, v142, 1, 2, 4, 4);
    v144 = v_fadd32x4(v141, v143);
    v145 = v_fsub32x4(v141, v143);
    v146 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v140, v140), v138), u128(0x3f0000003f000000, 0x3f0000003f000000)), v140, v140));
    v147 = *(uint32_u *)&local_168[40];
    v148 = v_shuffle32x4(v147, v147, 0, 0, 0, 0);
    v149 = v_shuffle32x4(v144, v145, 4, 1, 2, 3);
    v150 = v_shuffle32x4(v144, v145, 0, 5, 2, 3);
    v151 = (uint32_t)v146;
    v152 = *(uint32_u *)local_168;
    v153 = v_shuffle32x4(v152, v152, 0, 0, 0, 0);
    v154 = *(uint32_u *)&local_168[20];
    v155 = v_shuffle32x4(v154, v154, 0, 0, 0, 0);
    v156 = v_fcmp_olt32x4(v155, v148) & v_fcmp_olt32x4(v153, v148);
    v157 = v_select32x4(v156, v_fmul32x4(v_shuffle32x4(v146, v146, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v144, v145, 1, 0, 6, 6), v138, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v153, v155), v_fmul32x4(v_shuffle32x4(v146, v146, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v150, v150, 1, 2), v138, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v149, v149, 0, 2, 5, 4), v138, 4, 1, 2, 3))));
    v158 = v_select32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v146, v146, 3, 3, 7, 7), v_shuffle32x4(v145, v138, 0, 1, 2, 7)), v157);
    if (v133 == (uint32_t)sub_144e05fa0(v134->f0x8_64)) {
        v159 = u128(0x3f80000000000000, 0x0);
    } else {
        v160 = VCALL(v134, 30)(v134, v133, v157, v156);
        VCALL(v134, 33)(v134, (uint32_t)v160, local_168);
        v159 = *(uint128_t *)local_168;
    }
    v161 = v158 ^ u128(0x8000000080000000, 0x8000000080000000);
    v162 = (uint32_t)v159;
    v163 = v_shuffle32x4(v161, v158, 0, 5, 2, 7);
    v164 = v_shuffle32x4(v161, v158, 4, 1, 2, 7);
    v165 = v_fmuladd32x4(v_shuffle32x4(v159, v159, 2, 2, 6, 6), v_shuffle32x4(v164, v164, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v159, v159, 1, 1, 5, 5), v_shuffle64x2(v158, v161, 1, 2), v_fmuladd32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_shuffle32x4(v163, v163, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v159, v159, 3, 3, 7, 7), v158))));
    v166 = v_fmul32x4(v127, u128(0xbea2f983bea2f983, 0xbea2f983bea2f983));
    v167 = (v166 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v168 = v_ftosi_rtz32x4(v_fadd32x4(v166, v167));
    v169 = v_sitof32x4(v168);
    v170 = v_fmuladd32x4(v169, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v169, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v127)));
    v171 = v_fmul32x4(v170, v170);
    v172 = v_fmuladd32x4(v171, v_fmuladd32x4(v171, v_fmuladd32x4(v171, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v173 = v_fmuladd32x4(v_fmul32x4(v171, v170), v_fmuladd32x4(v171, v_fmuladd32x4(v171, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v170);
    v174 = v168 & u128(0x100000001, 0x100000001);
    v175 = v_select32x4(v_eq32x4(v174, 0), v173, v172);
    v176 = v_select32x4(v_sub32x4(0, v174), v173, v172);
    v177 = v_select32x4(v_eq32x4(v_sub32x4(v168, v_eq32x4(v167, v167)) & u128(0x200000002, 0x200000002), 0), v176, v176 ^ u128(0x8000000080000000, 0x8000000080000000));
    v178 = v_fmul32x4(local_1d8, v_select32x4(v_eq32x4(v168 & u128(0x200000002, 0x200000002), 0), v175, v175 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v179 = v165 ^ u128(0x8000000080000000, 0x8000000080000000);
    v180 = v_shuffle32x4(v179, v165, 0, 5, 2, 7);
    v181 = (uint32_t)v178;
    v182 = v_shuffle32x4(v179, v165, 4, 1, 2, 7);
    v183 = v_fmuladd32x4(v_shuffle32x4(v178, v178, 2, 2, 6, 6), v_shuffle32x4(v182, v182, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v178, v178, 1, 1, 5, 5), v_shuffle64x2(v165, v179, 1, 2), v_fmuladd32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), v_shuffle32x4(v180, v180, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v177, v177, 3, 3, 7, 7), v165))));
    v184 = v_fadd32x4(v183, v183);
    v185 = v_shuffle32x4(v183, v183, 3, 3, 7, 7);
    v186 = v_shuffle32x4(v183, v183, 1, 2, 4, 7);
    v187 = v_shuffle32x4(v183, v183, 2, 0, 5, 7);
    v188 = v_shuffle32x4(v184, v184, 1, 2, 4, 7);
    v189 = v_shuffle32x4(v184, v184, 2, 0, 5, 7);
    v190 = v_fmuladd32x4(v187, v184, v_fmul32x4(v188, v185));
    v191 = v_fmuladd32x4(v_fneg32x4(v185), v189, v_fmul32x4(v186, v184));
    v192 = v_fmuladd32x4(v_fneg32x4(v189), v187, v_fneg32x4(v_fmuladd32x4(v186, v188, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v193 = v_shuffle32x4(v191, v_shuffle32x4(v192, v190, 0, 5, 2, 3), 4, 5, 2, 3);
    v1->vt->vf17(v1, local_168);
    v194 = *(uint128_t *)local_168;
    v195 = *(uint128_t *)&local_168[16];
    v196 = *(uint128_t *)&local_168[32];
    v197 = v_shuffle32x4(v_fmul32x4(v193, v193), 0, 0, 1, 2, 7);
    v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
    v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
    v200 = rsqrtps(v199);
    v201 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v199) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v200, v200), v199), u128(0x3f0000003f000000, 0x3f0000003f000000)), v200, v200), v199);
    v202 = rcpps(v201);
    v203 = v_select32x4(v_fcmp_oeq32x4(v201, v201 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v201, v202, u128(0xbf800000bf800000, 0xbf800000bf800000))), v202, v202));
    v204 = v_fmul32x4(v193, v203);
    v205 = v_fmul32x4(v_shuffle32x4(v190, v_shuffle32x4(v191, v192, 0, 5, 2, 3), 4, 5, 2, 3), v203);
    v206 = v_fmul32x4(v_shuffle32x4(v192, v_shuffle32x4(v190, v191, 0, 5, 2, 3), 4, 5, 2, 3), v203);
    v207 = (uint32_t)v204;
    v208 = (uint32_t)v205;
    v209 = (uint32_t)v206;
    v210 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v201);
    *(uint64_u *)local_168 = 0x3f800000;
    *(uint64_u *)&local_168[8] = 0;
    *(uint64_u *)&local_168[16] = 0x3f80000000000000;
    *(uint64_u *)&local_168[24] = 0;
    *(uint64_u *)&local_168[32] = 0;
    *(uint64_u *)&local_168[40] = 0x3f800000;
    *(uint128_t *)&local_168[48] = 0;
    sub_1416dd0c0(v129, local_168);
    v211 = *(uint128_t *)&local_168[48];
    v212 = a1->f0x48_32;
    *(uint128_t *)local_118 = v_fmuladd32x4(v196, v_shuffle32x4(v204, v204, 2, 2, 6, 6), v_fmuladd32x4(v195, v_shuffle32x4(v204, v204, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v207, v207, 0, 0, 0, 0), v194)));
    *(uint128_t *)&local_118[16] = v_shuffle32x4(v_fmuladd32x4(v196, v_shuffle32x4(v205, v205, 2, 2, 6, 6), v_fmuladd32x4(v195, v_shuffle32x4(v205, v205, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v208, v208, 0, 0, 0, 0), v194))), v210, 0, 1, 2, 4);
    *(uint128_t *)&local_118[32] = v_shuffle32x4(v_fmuladd32x4(v196, v_shuffle32x4(v206, v206, 2, 2, 6, 6), v_fmuladd32x4(v195, v_shuffle32x4(v206, v206, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v209, v209, 0, 0, 0, 0), v194))), v210, 0, 1, 2, 6);
    *(uint128_t *)&local_118[48] = v211;
    sub_14570e550(v129, *(uint64_u *)(v128 + 272), local_118, v212);
    sub_144911b50(v129, sub_145e84740(a1, a2 + 6));
    return;
}
