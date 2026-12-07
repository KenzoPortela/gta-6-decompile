#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e817d0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/animation/animation_1418e7400.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145e817d0(struct class_146698980 *a1)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v36, *v227;
    uint32_t v3, v58, v119, v123;
    struct s_145e817d0_36 *v4, *v127;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v40, v41, v42, v43, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v59, v60, v62, v63, v64, v65, v66, v67, v68, v69, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v81, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v120, v121, v122, v124, v125, v126, v128, v129,
        v131, v132, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v211, v212, v213, v214,
        v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v228, v229, v230, v231,
        v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247,
        v248, v249, v250, v251, v252, v253, v254, v255, v256;
    uint64_t v6, v39, v61, v70, v82, v133;
    uint8_t v44;
    float v55, v56, v57, v83, v130, v158, v174, v210;
    struct s_144e05fa0_0 *v80;
    uint128_t local_3d98;
    uint32_t local_3d80;
    uint32_t local_3d7c;
    uint128_t local_3d78;
    uint128_t local_3d68;
    uint128_t local_3d58;
    uint128_t local_3d48;
    uint128_t local_3d38;
    uint8_t local_3d28[16];
    uint8_t local_3d08[192];
    uint128_t local_3c48;
    uint8_t local_3c38[12];
    uint128_t local_3c28;
    uint8_t local_3c18[16];
    uint8_t local_3c08[15144];

    __chkstk();
    v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_146699460 *)((struct class_146699460 *)local_3c18))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
    v3 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c08[15136] + 8)))) + 56);
    v4 = (struct s_145e817d0_36 *)a1->f0x20_64;
    if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3c18[8])))) {
        v5 = u128(0x3f80000000000000, 0x0);
    } else {
        v6 = VCALL(local_3c18, 30)(local_3c18, v3);
        VCALL(local_3c18, 33)(local_3c18, (uint32_t)v6, local_3d08);
        v5 = *(uint128_t *)local_3d08;
    }
    VCALL(local_3c18, 17)(local_3c18, local_3d08);
    v7 = *(uint128_t *)local_3d08;
    v8 = *(uint128_t *)&local_3d08[16];
    v9 = *(uint128_t *)&local_3d08[32];
    v10 = *(uint32_u *)local_3d08;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = *(uint32_u *)&local_3d08[20];
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = *(uint32_u *)&local_3d08[40];
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = v_shuffle32x4(v9, v_shuffle32x4(v7, v8, 0, 5, 2, 3), 4, 5, 2, 3);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 6), v_shuffle32x4(v16, v16, 1, 2, 4, 5));
    v18 = v_fadd32x4(v17, v_shuffle32x4(v16, v16, 0, 1, 6, 4));
    v19 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v16, v17), v18, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = rsqrtps(v19);
    v21 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v7, 2, 0, 5, 4);
    v22 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v9, 0, 5, 2, 3);
    v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 4);
    v24 = v_fadd32x4(v21, v23);
    v25 = v_fsub32x4(v21, v23);
    v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v19, v_fmul32x4(v20, v20)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v27 = v_shuffle32x4(v24, v25, 4, 1, 2, 3);
    v28 = v_shuffle32x4(v24, v25, 0, 5, 2, 3);
    v29 = (uint32_t)v26;
    v30 = (uint32_t)v_fcmp_olt32x4(0, v18);
    v31 = v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v_shuffle32x4(v25, v19, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v11, v15) & v_fcmp_olt32x4(v13, v15), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v24, v25, 1, 0, 6, 6), v19, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v11, v13), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v28, v28, 1, 2), v19, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 2, 5, 4), v19, 4, 1, 2, 3)))));
    v32 = (uint32_t)v31;
    v33 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    v34 = v_shuffle32x4(v33, v5, 0, 5, 2, 7);
    v35 = v_shuffle32x4(v33, v5, 4, 1, 2, 7);
    v36 = ((char *)((void *)a1)) + 256;
    *(uint128_t *)v36 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_shuffle32x4(v35, v35, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_shuffle64x2(v5, v33, 1, 2), v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v34, v34, 3, 2, 5, 4), v_fmul32x4(v5, v_shuffle32x4(v31, v31, 3, 3, 7, 7)))));
    sub_1451e9330(((struct class_146696f80 *)(local_3c18)), v3, ((struct s_14031f560_33 *)(local_3d28)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3d28)), *(uint64_u *)&local_3d28[8], ((struct s_14029a420_1 *)(local_3d08)));
    v37 = *(uint128_t *)local_3d08;
    if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3c18[8])))) {
        v38 = u128(0x3f80000000000000, 0x0);
    } else {
        v39 = VCALL(local_3c18, 30)(local_3c18, v3);
        VCALL(local_3c18, 33)(local_3c18, (uint32_t)v39, local_3d08);
        v38 = *(uint128_t *)local_3d08;
    }
    v40 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v41 = v_fneg32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7));
    v42 = v_fmuladd32x4(v41, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v40, v_shuffle32x4(v37, v37, 2, 0, 5, 7)));
    v43 = v_fadd32x4(v42, v42);
    sub_1415d4170(((struct class_146699020 *)(local_3c18)), &local_3c28);
    v44 = a1->f0x166_8;
    v45 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v43, v_shuffle32x4(v38, v38, 3, 3, 7, 7), v37), v_fmuladd32x4(v41, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v40))), local_3c28), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v48 = v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v49 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v48);
    v50 = rsqrtps(v49);
    v51 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49);
    v52 = v_fmul32x4(v47, v47);
    v53 = v_fmuladd32x4(v_fmul32x4(v52, v52), v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v54 = v_select32x4(v47, v_fmuladd32x4(v_fneg32x4(v53), v51, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v53, v51));
    v55 = a1->f0x98_f32;
    v56 = v4->f0x84_f32;
    if ((v44 & 0x20) != 0) {
        if (as_f32((uint32_t)v54) > 0.5f || (v44 & 2) == 0) goto L_145e81c9f;
        v57 = a1->f0x48_f32;
        if (v57 > a1->f0x40_f32 * 3.0f || v56 > v55) goto L_145e81c9f;
        v58 = as_u32(v57);
    } else {
        if (as_f32((uint32_t)v54) > 0.5f || v56 > v55) goto L_145e81c9f;
        v58 = a1->f0x48_32;
    }
    a1->f0x166_8 = v44 | 0x20;
    a1->f0xbc_32 = v58;
    sub_1451e9330(((struct class_146696f80 *)(local_3c18)), v3, ((struct s_14031f560_33 *)(local_3d28)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3d28)), *(uint64_u *)&local_3d28[8], ((struct s_14029a420_1 *)(local_3d08)));
    v59 = *(uint128_t *)&local_3d08[32];
    if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3c18[8])))) {
        v60 = u128(0x3f80000000000000, 0x0);
    } else {
        v61 = VCALL(local_3c18, 30)(local_3c18, v3);
        VCALL(local_3c18, 33)(local_3c18, (uint32_t)v61, local_3d08);
        v60 = *(uint128_t *)local_3d08;
    }
    v62 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
    v63 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
    v64 = v_fmuladd32x4(v63, v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v62, v_shuffle32x4(v59, v59, 2, 0, 5, 7))));
    v65 = v_fadd32x4(v64, v64);
    v66 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v63), v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7), v62)), v_fmuladd32x4(v65, v_shuffle32x4(v60, v60, 3, 3, 7, 7), v_fneg32x4(v59)));
    VCALL(local_3c18, 17)(local_3c18, local_3d08, v63, v65);
    v67 = (uint32_t)v66;
    local_3d98 = v_fmuladd32x4(v_shuffle32x4(v66, v66, 2, 2, 6, 6), *(uint128_u *)&local_3d08[32], v_fmuladd32x4(v_shuffle32x4(v66, v66, 1, 1, 5, 5), *(uint128_u *)&local_3d08[16], v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_u *)local_3d08)));
    sub_1451e9330(((struct class_146696f80 *)(local_3c18)), v3, ((struct s_14031f560_33 *)(local_3d28)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3d28)), *(uint64_u *)&local_3d28[8], ((struct s_14029a420_1 *)(local_3d08)));
    v68 = *(uint128_t *)local_3d08;
    if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3c18[8])))) {
        v69 = u128(0x3f80000000000000, 0x0);
    } else {
        v70 = VCALL(local_3c18, 30)(local_3c18, v3);
        VCALL(local_3c18, 33)(local_3c18, (uint32_t)v70, local_3d08);
        v69 = *(uint128_t *)local_3d08;
    }
    v71 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
    v72 = v_fneg32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7));
    v73 = v_fmuladd32x4(v72, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v71, v_shuffle32x4(v68, v68, 2, 0, 5, 7)));
    v74 = v_fadd32x4(v73, v73);
    v75 = v_fmuladd32x4(v74, v_shuffle32x4(v69, v69, 3, 3, 7, 7), v68);
    v76 = v_fadd32x4(v75, v_fmuladd32x4(v72, v_shuffle32x4(v74, v74, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v74, v74, 2, 0, 5, 7), v71)));
    VCALL(local_3c18, 17)(local_3c18, local_3d08, v74, v75);
    v77 = (uint32_t)v76;
    v78 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v76, v76, 2, 2, 6, 6), *(uint128_u *)&local_3d08[32], v_fmuladd32x4(v_shuffle32x4(v76, v76, 1, 1, 5, 5), *(uint128_u *)&local_3d08[16], v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), *(uint128_u *)local_3d08))), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)))) {
        local_3d98 = local_3d98 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    sub_1451e9330(((struct class_146696f80 *)(local_3c18)), v3, ((struct s_14031f560_33 *)(local_3d28)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3d28)), *(uint64_u *)&local_3d28[8], ((struct s_14029a420_1 *)(local_3d08)));
    v80 = ((struct class_146699e40 *)(*(ptr_u *)&local_3c18[8]));
    *(uint128_t *)&local_3d08[176] = *(uint128_t *)&local_3d08[16];
    if (v3 == (uint32_t)sub_144e05fa0(v80)) {
        v81 = u128(0x3f80000000000000, 0x0);
    } else {
        v82 = VCALL(local_3c18, 30)(local_3c18, v3);
        VCALL(local_3c18, 33)(local_3c18, (uint32_t)v82, local_3d08);
        v81 = *(uint128_t *)local_3d08;
    }
    *(uint128_t *)&local_3d08[64] = v81;
    VCALL(local_3c18, 17)(local_3c18, local_3d08);
    local_3d68 = u128(0x100000001, 0x100000001);
    local_3d78 = u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3);
    v83 = v4->f0x90_f32;
    local_3d48 = u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3);
    local_3d38 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v84 = (uint128_t)as_u32(v83 * 0.31830987f);
    v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
    v86 = v_ftosi_rtz32x4(v_fadd32x4(v85, (v85 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v87 = v_sitof32x4(v86);
    v88 = (uint128_t)as_u32(v83 * 0.5f);
    v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
    v90 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v87, v_fmuladd32x4(v87, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v89));
    v91 = v_fmul32x4(v90, v90);
    v92 = v_fmuladd32x4(v_fmul32x4(v90, v91), v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v90);
    v93 = v_fmuladd32x4(v91, v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v94 = v86 & local_3d68;
    v95 = v_select32x4(v_eq32x4(v94, 0), v92, v93);
    v96 = v_select32x4(v_sub32x4(0, v94), v92, v93);
    v97 = v_select32x4(v_eq32x4(v_sub32x4(v86, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v96, v96 ^ u128(0x8000000080000000, 0x8000000080000000));
    v98 = (uint128_t)as_u32(as_f32(as_u32(v83) ^ 0x80000000) * 0.31830987f);
    v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
    v100 = v_ftosi_rtz32x4(v_fadd32x4(v99, (v99 & u128(0x8000000080000000, 0x8000000080000000)) | local_3d38));
    v101 = v_sitof32x4(v100);
    v102 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v101, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v101), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v89)));
    v103 = v_fmul32x4(v102, v102);
    v104 = v_fmuladd32x4(v_fmul32x4(v103, v102), v_fmuladd32x4(v103, v_fmuladd32x4(v103, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v102);
    v105 = v_fmuladd32x4(v103, v_fmuladd32x4(v103, v_fmuladd32x4(v103, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v106 = v100 & local_3d68;
    v107 = v_select32x4(v_eq32x4(v106, 0), v104, v105);
    v108 = v_select32x4(v_sub32x4(0, v106), v104, v105);
    local_3d58 = v_select32x4(v_eq32x4(v100 & u128(0x200000002, 0x200000002), 0), v107, v107 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint64_u *)&local_3d08[96] = 0x200000002;
    *(uint64_u *)&local_3d08[104] = 0x200000002;
    v109 = v_select32x4(v_eq32x4(v_sub32x4(v100, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v108, v108 ^ u128(0x8000000080000000, 0x8000000080000000));
    v110 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), local_3d78), local_3d48, 0, 1, 2, 7);
    v111 = v_fmul32x4(v_select32x4(v_eq32x4(v86 & u128(0x200000002, 0x200000002), 0), v95, v95 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x3f80000000000000));
    v112 = v110 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_3d08[80] = v110;
    v113 = v_shuffle32x4(v112, v110, 0, 5, 2, 7);
    v114 = v_shuffle64x2(v110, v112, 1, 2);
    v115 = v_shuffle32x4(v112, v110, 4, 1, 2, 7);
    v116 = v_shuffle32x4(v113, v113, 3, 2, 5, 4);
    v117 = (uint32_t)v111;
    local_3d78 = v116;
    v118 = v_shuffle32x4(v115, v115, 1, 0, 7, 6);
    local_3d48 = v118;
    v119 = v4->f0x88_32;
    *(uint128_t *)local_3d28 = v_fmuladd32x4(v118, v_shuffle32x4(v111, v111, 2, 2, 6, 6), v_fmuladd32x4(v114, v_shuffle32x4(v111, v111, 1, 1, 5, 5), v_fmuladd32x4(v116, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v97, v97, 3, 3, 7, 7), v110))));
    local_3d7c = v119;
    v120 = v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), local_3d58);
    local_3d58 = v114;
    v121 = (uint32_t)v120;
    v122 = v_fmuladd32x4(v118, v_shuffle32x4(v120, v120, 2, 2, 6, 6), v_fmuladd32x4(v114, v_shuffle32x4(v120, v120, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), local_3d78, v_fmul32x4(v_shuffle32x4(v109, v109, 3, 3, 7, 7), v110))));
    v123 = v4->f0x8c_32;
    *(uint128_t *)&local_3d08[144] = *(uint128_t *)&local_3d08[16];
    local_3c48 = v122;
    local_3d80 = v123;
    *(uint128_t *)&local_3d08[112] = *(uint128_t *)local_3d08;
    *(uint128_t *)&local_3d08[128] = *(uint128_t *)&local_3d08[32];
    ((struct class_146699e40 *)((struct class_146699e40 *)local_3c18))->vf22(local_3c38);
    v124 = *(uint32_u *)local_3c38;
    v125 = *(uint32_u *)&local_3c38[4];
    v126 = *(uint32_u *)&local_3c38[8];
    VCALL(local_3c18, 17)(local_3c18, local_3d08);
    v127 = (struct s_145e817d0_36 *)a1->f0x20_64;
    v128 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), *(uint128_u *)&local_3d08[32], v_fmuladd32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), *(uint128_u *)&local_3d08[16], v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), *(uint128_u *)local_3d08))), 0, 0, 1, 6, 3);
    *(uint128_t *)&local_3d08[160] = v128;
    v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
    v130 = v127->f0x9c_f32;
    v131 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
    v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v132) > v130 * v130)) {
        local_3d98 = 0x3f800000;
        v133 = (uint64_t)local_3d28;
    } else {
        v134 = v_shuffle32x4(0, local_3d98, 4, 5, 2, 7);
        v135 = *(uint128_t *)&local_3d08[176];
        v136 = *(uint128_t *)&local_3d08[64];
        v137 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
        v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
        v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
        v140 = rsqrtps(v139);
        v141 = v_shuffle32x4(v136, v136, 2, 0, 5, 7);
        v142 = v_shuffle32x4(v136, v136, 1, 2, 4, 7);
        v143 = v_fmuladd32x4(v141, v_shuffle32x4(v135, v135, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v142, v_shuffle32x4(v135, v135, 2, 0, 5, 7))));
        v144 = v_fadd32x4(v143, v143);
        v145 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v141), v_shuffle32x4(v144, v144, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v144, v144, 2, 0, 5, 7), v142)), v_fmuladd32x4(v144, v_shuffle32x4(v136, v136, 3, 3, 7, 7), v_fneg32x4(v135)));
        v146 = (uint32_t)v145;
        v147 = rsqrtps(v132);
        v148 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v145, v145, 2, 2, 6, 6), *(uint128_t *)&local_3d08[128], v_fmuladd32x4(v_shuffle32x4(v145, v145, 1, 1, 5, 5), *(uint128_t *)&local_3d08[144], v_fmul32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), *(uint128_u *)&local_3d08[112]))), 0, 0, 1, 6, 3);
        v149 = v_shuffle32x4(v_fmul32x4(v148, v148), 0, 0, 1, 2, 7);
        v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
        v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
        v152 = rsqrtps(v151);
        v153 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v132), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v147, v147), v132), u128(0x3f0000003f000000, 0x3f0000003f000000)), v147, v147), *(uint128_u *)&local_3d08[160]), u128(0x3f80000000000000, 0x3f800000));
        v154 = v_shuffle32x4(v_fmul32x4(v153, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v151), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v152, v152), v151), u128(0x3f0000003f000000, 0x3f0000003f000000)), v152, v152), v148), 0x3f80000000000000)), 0, 0, 1, 2, 7);
        v155 = v_shuffle32x4(v_fmul32x4(v153, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v139), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v140, v140), v139), u128(0x3f0000003f000000, 0x3f0000003f000000)), v140, v140), v134), 0x3f800000)), 0, 0, 1, 2, 7);
        v156 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
        v157 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
        local_3d98 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
        v133 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7))) >= 0.0f ? (uint64_t)local_3d28 : (uint64_t)&local_3c48;
    }
    if (as_f32((uint32_t)local_3d98) >= 0.0f) {
        v158 = as_f32(local_3d7c);
        v159 = *(uint128_t *)&local_3d08[96];
        v160 = (uint128_t)as_u32(v158 * 0.31830987f);
        v161 = v_shuffle32x4(v160, v160, 0, 0, 0, 0);
        v162 = v_ftosi_rtz32x4(v_fadd32x4(v161, (v161 & u128(0x8000000080000000, 0x8000000080000000)) | local_3d38));
        v163 = v_sitof32x4(v162);
        v164 = (uint128_t)as_u32(v158 * 0.5f);
        v165 = v_fmuladd32x4(v163, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v163, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v164, v164, 0, 0, 0, 0)));
        v166 = v_fmul32x4(v165, v165);
        v167 = v_fmuladd32x4(v_fmul32x4(v166, v165), v_fmuladd32x4(v166, v_fmuladd32x4(v166, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v165);
        v168 = v162 & local_3d68;
        v169 = v_fmuladd32x4(v166, v_fmuladd32x4(v166, v_fmuladd32x4(v166, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v170 = v_select32x4(v_eq32x4(v168, 0), v167, v169);
        v171 = v_select32x4(v_sub32x4(0, v168), v167, v169);
        v172 = v_select32x4(v_eq32x4(v159 & v_sub32x4(v162, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v171, v171 ^ u128(0x8000000080000000, 0x8000000080000000));
        v173 = v_fmul32x4(v_select32x4(v_eq32x4(v159 & v162, 0), v170, v170 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x80000000, 0x80000000bf800000));
    } else {
        v174 = as_f32(local_3d80);
        v175 = *(uint128_t *)&local_3d08[96];
        v176 = (uint128_t)as_u32(v174 * 0.31830987f);
        v177 = v_shuffle32x4(v176, v176, 0, 0, 0, 0);
        v178 = v_ftosi_rtz32x4(v_fadd32x4(v177, (v177 & u128(0x8000000080000000, 0x8000000080000000)) | local_3d38));
        v179 = v_sitof32x4(v178);
        v180 = (uint128_t)as_u32(v174 * 0.5f);
        v181 = v_fmuladd32x4(v179, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v179, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v180, v180, 0, 0, 0, 0)));
        v182 = v_fmul32x4(v181, v181);
        v183 = v_fmuladd32x4(v_fmul32x4(v182, v181), v_fmuladd32x4(v182, v_fmuladd32x4(v182, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v181);
        v184 = v178 & local_3d68;
        v185 = v_fmuladd32x4(v182, v_fmuladd32x4(v182, v_fmuladd32x4(v182, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v186 = v_select32x4(v_eq32x4(v184, 0), v183, v185);
        v187 = v_select32x4(v_sub32x4(0, v184), v183, v185);
        v172 = v_select32x4(v_eq32x4(v175 & v_sub32x4(v178, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v187, v187 ^ u128(0x8000000080000000, 0x8000000080000000));
        v173 = v_fmul32x4(v_select32x4(v_eq32x4(v175 & v178, 0), v186, v186 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000);
    }
    v188 = (uint32_t)v173;
    v189 = v_fmuladd32x4(v_shuffle32x4(v173, v173, 2, 2, 6, 6), local_3d48, v_fmuladd32x4(v_shuffle32x4(v173, v173, 1, 1, 5, 5), local_3d58, v_fmuladd32x4(v_shuffle32x4(v188, v188, 0, 0, 0, 0), local_3d78, v_fmul32x4(v_shuffle32x4(v172, v172, 3, 3, 7, 7), *(uint128_u *)&local_3d08[80]))));
    v190 = *(uint128_t *)v133;
    v191 = v_fmul32x4(v189, v190);
    v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
    v193 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7)), 0), v190 ^ u128(0x8000000080000000, 0x8000000080000000), v190);
    v194 = v_fmul32x4(v193, v189);
    v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
    v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
    v197 = rcpps(v196);
    v198 = v196 ^ u128(0x8000000080000000, 0x8000000080000000);
    v199 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v196), v196, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v200 = rsqrtps(v199);
    v201 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v199) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v200, v200), v199), u128(0x3f0000003f000000, 0x3f0000003f000000)), v200, v200), v199);
    v202 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v196, v197, u128(0xbf800000bf800000, 0xbf800000bf800000))), v197, v197), v201);
    v203 = rcpps(v202);
    v204 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v202 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v205 = v_select32x4(v204, v_fmuladd32x4(v_fmuladd32x4(v202, v203, u128(0xbf800000bf800000, 0xbf800000bf800000)), v203, v_fneg32x4(v203)), v202);
    v206 = v_fmul32x4(v205, v205);
    v207 = v_fmul32x4(v206, v206);
    v208 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v207, v207), v205), v_fmuladd32x4(v206, v_fmuladd32x4(v206, v_fmuladd32x4(v206, v_fmuladd32x4(v206, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v206, v205), v_fmuladd32x4(v206, v_fmuladd32x4(v206, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v204 & ((v202 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v205)));
    v209 = v201 ^ u128(0x8000000080000000, 0x8000000080000000);
    v210 = 1.0f - as_f32((uint32_t)local_3d98 & 0x7fffffff);
    v211 = (uint128_t)as_u32(1.0f - v210);
    v212 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v196, v198), v_select32x4(v_fcmp_olt32x4(v209, v201), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v196, v198), v_fadd32x4(v208, v_select32x4(v_fcmp_olt32x4(v201, v209), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v208)), v_shuffle32x4(v_shuffle32x4(v211, v211, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v210), (uint128_t)as_u32(v210), 0, 0, 0, 0), 0, 4, 1, 5));
    v213 = v_fround_rne32x4(v_fmul32x4(v212, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v214 = v_fmuladd32x4(v213, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v212);
    v215 = v_fmul32x4(v214, v214);
    v216 = v_fmuladd32x4(v215, v_fmuladd32x4(v215, v_fmuladd32x4(v215, v_fmuladd32x4(v215, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v217 = rcpps(v201);
    v218 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v213) & local_3d68, 0), v_fmul32x4(v216, v214), v_fmuladd32x4(v_fneg32x4(v214), v216, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v201, v217, u128(0xbf800000bf800000, 0xbf800000bf800000))), v217, v217));
    v219 = (uint32_t)v218;
    v220 = v_fmuladd32x4(v193, v_shuffle32x4(v218, v218, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v219, v219, 0, 0, 0, 0), v189));
    v221 = v_fmul32x4(v220, v220);
    v222 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
    v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
    v224 = rsqrtps(v223);
    v225 = v_fcmp_oeq32x4(v209, v201);
    v226 = v_select32x4(v225, v189, v_fmul32x4(v220, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v224, v224), v223), u128(0x3f0000003f000000, 0x3f0000003f000000)), v224, v224)));
    v227 = ((char *)((void *)a1)) + 240;
    *(uint128_t *)v227 = v226;
    VCALL(local_3c18, 17)(local_3c18, local_3d08, v225, v201);
    v228 = *(uint128_t *)local_3d08;
    v229 = *(uint128_t *)&local_3d08[16];
    v230 = *(uint128_t *)&local_3d08[32];
    v231 = *(uint32_u *)local_3d08;
    v232 = v_shuffle32x4(v231, v231, 0, 0, 0, 0);
    v233 = *(uint32_u *)&local_3d08[20];
    v234 = v_shuffle32x4(v233, v233, 0, 0, 0, 0);
    v235 = *(uint32_u *)&local_3d08[40];
    v236 = v_shuffle32x4(v235, v235, 0, 0, 0, 0);
    v237 = v_shuffle32x4(v230, v_shuffle32x4(v228, v229, 0, 5, 2, 3), 4, 5, 2, 3);
    v238 = v_fadd32x4(v_shuffle32x4(v237, v237, 2, 0, 5, 6), v_shuffle32x4(v237, v237, 1, 2, 4, 5));
    v239 = v_fadd32x4(v238, v_shuffle32x4(v237, v237, 0, 1, 6, 4));
    v240 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v237, v238), v239, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v241 = rsqrtps(v240);
    v242 = v_shuffle32x4(v_shuffle32x4(v229, v230, 4, 5, 2, 3), v228, 2, 0, 5, 4);
    v243 = v_shuffle32x4(v_shuffle32x4(v228, v229, 4, 5, 2, 3), v230, 0, 5, 2, 3);
    v244 = v_shuffle32x4(v243, v243, 1, 2, 4, 4);
    v245 = v_fadd32x4(v242, v244);
    v246 = v_fsub32x4(v242, v244);
    v247 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v241, v241), v240), u128(0x3f0000003f000000, 0x3f0000003f000000)), v241, v241), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v248 = v_shuffle32x4(v245, v246, 4, 1, 2, 3);
    v249 = v_shuffle32x4(v245, v246, 0, 5, 2, 3);
    v250 = (uint32_t)v247;
    v251 = (uint32_t)v_fcmp_olt32x4(0, v239);
    v252 = v_select32x4(v_shuffle32x4(v251, v251, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v247, v247, 3, 3, 7, 7), v_shuffle32x4(v246, v240, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v232, v236) & v_fcmp_olt32x4(v234, v236), v_fmul32x4(v_shuffle32x4(v247, v247, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v245, v246, 1, 0, 6, 6), v240, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v232, v234), v_fmul32x4(v_shuffle32x4(v247, v247, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v249, v249, 1, 2), v240, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v248, v248, 0, 2, 5, 4), v240, 4, 1, 2, 3), v_shuffle32x4(v250, v250, 0, 0, 0, 0)))));
    v253 = v226 ^ u128(0x8000000080000000, 0x8000000080000000);
    v254 = v_shuffle32x4(v253, v226, 0, 5, 2, 7);
    v255 = (uint32_t)v252;
    v256 = v_shuffle32x4(v253, v226, 4, 1, 2, 7);
    *(uint128_t *)v227 = v_fmuladd32x4(v_shuffle32x4(v252, v252, 2, 2, 6, 6), v_shuffle32x4(v256, v256, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v252, v252, 1, 1, 5, 5), v_shuffle64x2(v226, v253, 1, 2), v_fmuladd32x4(v_shuffle32x4(v255, v255, 0, 0, 0, 0), v_shuffle32x4(v254, v254, 3, 2, 5, 4), v_fmul32x4(v226, v_shuffle32x4(v252, v252, 3, 3, 7, 7)))));
    goto L_b8;
L_145e81c9f:
    a1->f0x166_8 = v44 | 0x20;
    *(uint128_t *)(((char *)((void *)a1)) + 240) = *(uint128_t *)v36;
L_b8:
    *(ptr_u *)local_3c18 = (void *)&g_146696f80;
    sub_144e2aa90(local_3c08);
    return;
}
