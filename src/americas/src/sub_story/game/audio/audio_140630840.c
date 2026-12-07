#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140630840.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140140e40.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/network/network_14079fc90.h"
#include "americas/src/sub_story/game/physics/physics_141fc8ad0.h"
#include "americas/src/sub_story/game/audio/audio_142b97c20.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/scene/scene_144fc3c00.h"
#include "americas/src/sub_story/game/scene/scene_144fc3ce0.h"
#include "americas/src/sub_story/game/system/system_1451fb510.h"
#include "americas/src/sub_story/game/scene/scene_14522bff0.h"
#include "americas/src/sub_story/game/task/ai_1452520d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14547a040.h"
#include "americas/src/sub_story/game/physics/physics_1455b4db0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140630840(struct s_140630840_0 *a1, uint64_t a2)
{
    struct s_140630840_32 *v1, *v100, *v164, *v165, *v185;
    void *v2, *v3, *v4, *v8, *v39, *v66, *v67, *v69, *v77, *v80, *v87, *v89, *v91, *v99, *v101, *v107,
        *v110, *v112, *v121, *v125, *v128, *v137, *v141, *v149, *v157, *v160, *v167, *v173, *v174, *v175,
        *v176, *v177, *v178, *v179, *v181, *v182, *v183, *v188, *v197, *v203, *v204, *v205, *v206, *v207,
        *v208, *v209, *v210, *v211, *v212, *v213, *v214, *v215, *v216, *v217, *v218;
    uint64_t v5, v65, v84, v85, v86, v94, v104, v106, v109, v114, v135, v136, v142, v147, v148, v152,
        v156, v168, v169, v192, v193, v195, v196, v201, v202;
    uint8_t v6, v108, v113;
    struct s_140630840_33 *v7;
    struct s_1401ef860_0 *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v74, v78, v93, v102, v105, v111, v115,
        v122, v126, v138, v153;
    uint32_t v60, v63, v64, v68, v70, v71, v72, v73, v75, v76, v79, v81, v82, v83, v88, v90, v92, v95,
        v96, v103, v116, v117, v118, v119, v120, v123, v124, v127, v129, v130, v131, v132, v133, v134,
        v139, v140, v143, v144, v145, v146, v154, v155, v161, v162, v163, v166, v180, v184, v186, v187,
        v189, v190, v191, v194, v199;
    int32_t v61;
    int64_t v62;
    bool v97, v98, v200;
    v256_t v150, v151, v158, v159, v170, v171, v172;
    struct s_142ba0560_1 *v198;
    uint8_t local_c448[48128];
    uint8_t local_248[48];
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[16];
    uint8_t local_1c8[68];
    uint8_t local_170[64];
    uint8_t local_130[72];
    uint8_t local_e8[32];

    v1 = (struct s_140630840_32 *)a1->f0xc0_64;
    *(uint64_u *)&local_170[56] = a2;
    v2 = (void *)v1->f0x8_64;
    sub_1455b4db0(v2, local_1c8);
    if (*(uint8_t *)local_1c8 > 2) {
        sub_1452520d0(a1); return;
    }
    if ((v1->f0x1f0_8 & 2) == 0) {
        sub_1452520d0(a1); return;
    }
    v3 = *(ptr_u *)v2;
    v4 = *(ptr_u *)v3;
    *(ptr_u *)&local_130[64] = v3;
    v5 = VTCALL(v4, 36)(v3, local_1c8);
    if (v5 == 0) {
        sub_1452520d0(a1); return;
    }
    v6 = *(uint8_t *)(v5 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v6 == 255) {
        sub_1452520d0(a1); return;
    }
    v7 = *(ptr_u *)(v5 + ((uint64_t)v6 << 3) + 16);
    if (v7 == NULL) {
        sub_1452520d0(a1); return;
    }
    v8 = *(ptr_u *)&local_130[64];
    v9 = (struct s_1401ef860_0 *)v7->f0x20_64;
    v10 = *(uint128_t *)(v8 + 96);
    v11 = *(uint128_t *)(v8 + 80);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v10), u128(0x3f800000, 0x0));
    v19 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v20 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v21 = v_fmuladd32x4(v_fneg32x4(v20), v13, v_fmul32x4(v12, v19));
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v24) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v25 = rsqrtps(v24);
        v26 = v_fmul32x4(v24, v_fmul32x4(v25, v25));
        v27 = v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(v26, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25));
    } else {
        v28 = v_fmuladd32x4(u128(0x3f800000, 0x0), v20 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v19));
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v31) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v32 = rsqrtps(v31);
            v33 = v_fmul32x4(v31, v_fmul32x4(v32, v32));
            v27 = v_fmul32x4(v28, v_fmuladd32x4(v_fmuladd32x4(v33, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32));
        } else {
            v34 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v13, v_fmul32x4(v12, 0x3f800000));
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v27 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v37), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34), 0x3f800000);
        }
    }
    v39 = *(ptr_u *)&local_130[64];
    v40 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v27, v27, 1, 2, 4, 7)), v19, v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v20));
    v41 = v_shuffle32x4(v18, v_shuffle32x4(v27, v40, 0, 5, 2, 3), 4, 5, 2, 3);
    v42 = v_shuffle32x4(v_shuffle32x4(v27, v40, 4, 5, 2, 3), v18, 0, 5, 2, 3);
    v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 4);
    v44 = v_fadd32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 6), v_shuffle32x4(v41, v41, 1, 2, 4, 5));
    v45 = v_fadd32x4(v44, v_shuffle32x4(v41, v41, 0, 1, 6, 4));
    v46 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v41, v44), v45, 0, 1, 2, 7));
    v47 = rsqrtps(v46);
    v48 = v_shuffle32x4(v40, v40, 1, 1, 5, 5);
    v49 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
    v50 = v_shuffle32x4(v_shuffle32x4(v40, v18, 4, 5, 2, 3), v27, 2, 0, 5, 4);
    v51 = (uint32_t)v27;
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = v_fadd32x4(v50, v43);
    v54 = v_fsub32x4(v50, v43);
    v55 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v56 = v_shuffle32x4(v53, v54, 4, 1, 2, 3);
    v57 = v_shuffle32x4(v53, v54, 0, 5, 2, 3);
    v58 = (uint32_t)v55;
    v59 = (uint32_t)v_fcmp_olt32x4(0, v45);
    *(uint128_t *)local_248 = v_select32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v55, v55, 3, 3, 7, 7), v_shuffle32x4(v54, v46, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v48, v49) & v_fcmp_olt32x4(v52, v49), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v53, v54, 1, 0, 6, 6), v46, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v52, v48), v_fmul32x4(v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v57, v57, 1, 2), v46, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v56, v56, 0, 2, 5, 4), v46, 4, 1, 2, 3)))));
    *(uint128_t *)&local_248[32] = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v11, v_shuffle32x4(v10, v11, 3, 0, 7, 4), 3, 3, 4, 6));
    *(uint128_t *)&local_248[16] = *(uint128_t *)(v39 + 112);
    __chkstk();
    *(uint128_t *)local_e8 = 0;
    *(ptr_u *)&local_e8[8] = local_c448;
    *(uint32_u *)local_e8 = 32;
    *(uint64_u *)local_c448 = 0x8080808080808080;
    *(uint64_u *)&local_c448[8] = 0x8080808080808080;
    *(uint64_u *)&local_c448[1552] = 0x8080808080808080;
    *(uint64_u *)&local_c448[1560] = 0x8080808080808080;
    *(uint64_u *)&local_c448[3104] = 0x8080808080808080;
    *(uint64_u *)&local_c448[3112] = 0x8080808080808080;
    *(uint64_u *)&local_c448[4656] = 0x8080808080808080;
    *(uint64_u *)&local_c448[4664] = 0x8080808080808080;
    *(uint64_u *)&local_c448[6208] = 0x8080808080808080;
    *(uint64_u *)&local_c448[6216] = 0x8080808080808080;
    *(uint64_u *)&local_c448[7760] = 0x8080808080808080;
    *(uint64_u *)&local_c448[7768] = 0x8080808080808080;
    *(uint64_u *)&local_c448[9312] = 0x8080808080808080;
    *(uint64_u *)&local_c448[9320] = 0x8080808080808080;
    *(uint64_u *)&local_c448[10864] = 0x8080808080808080;
    *(uint64_u *)&local_c448[10872] = 0x8080808080808080;
    *(uint64_u *)&local_c448[12416] = 0x8080808080808080;
    *(uint64_u *)&local_c448[12424] = 0x8080808080808080;
    *(uint64_u *)&local_c448[13968] = 0x8080808080808080;
    *(uint64_u *)&local_c448[13976] = 0x8080808080808080;
    *(uint64_u *)&local_c448[15520] = 0x8080808080808080;
    *(uint64_u *)&local_c448[15528] = 0x8080808080808080;
    *(uint64_u *)&local_c448[17072] = 0x8080808080808080;
    *(uint64_u *)&local_c448[17080] = 0x8080808080808080;
    *(uint64_u *)&local_c448[18624] = 0x8080808080808080;
    *(uint64_u *)&local_c448[18632] = 0x8080808080808080;
    *(uint64_u *)&local_c448[20176] = 0x8080808080808080;
    *(uint64_u *)&local_c448[20184] = 0x8080808080808080;
    *(uint64_u *)&local_c448[21728] = 0x8080808080808080;
    *(uint64_u *)&local_c448[21736] = 0x8080808080808080;
    *(uint64_u *)&local_c448[23280] = 0x8080808080808080;
    *(uint64_u *)&local_c448[23288] = 0x8080808080808080;
    *(uint64_u *)&local_c448[24832] = 0x8080808080808080;
    *(uint64_u *)&local_c448[24840] = 0x8080808080808080;
    *(uint64_u *)&local_c448[26384] = 0x8080808080808080;
    *(uint64_u *)&local_c448[26392] = 0x8080808080808080;
    *(uint64_u *)&local_c448[27936] = 0x8080808080808080;
    *(uint64_u *)&local_c448[27944] = 0x8080808080808080;
    *(uint64_u *)&local_c448[29488] = 0x8080808080808080;
    *(uint64_u *)&local_c448[29496] = 0x8080808080808080;
    *(uint64_u *)&local_c448[31040] = 0x8080808080808080;
    *(uint64_u *)&local_c448[31048] = 0x8080808080808080;
    *(uint64_u *)&local_c448[32592] = 0x8080808080808080;
    *(uint64_u *)&local_c448[32600] = 0x8080808080808080;
    *(uint64_u *)&local_c448[34144] = 0x8080808080808080;
    *(uint64_u *)&local_c448[34152] = 0x8080808080808080;
    *(uint64_u *)&local_c448[35696] = 0x8080808080808080;
    *(uint64_u *)&local_c448[35704] = 0x8080808080808080;
    *(uint64_u *)&local_c448[37248] = 0x8080808080808080;
    *(uint64_u *)&local_c448[37256] = 0x8080808080808080;
    *(uint64_u *)&local_c448[38800] = 0x8080808080808080;
    *(uint64_u *)&local_c448[38808] = 0x8080808080808080;
    *(uint64_u *)&local_c448[40352] = 0x8080808080808080;
    *(uint64_u *)&local_c448[40360] = 0x8080808080808080;
    *(uint64_u *)&local_c448[41904] = 0x8080808080808080;
    *(uint64_u *)&local_c448[41912] = 0x8080808080808080;
    *(uint64_u *)&local_c448[43456] = 0x8080808080808080;
    *(uint64_u *)&local_c448[43464] = 0x8080808080808080;
    *(uint64_u *)&local_c448[45008] = 0x8080808080808080;
    *(uint64_u *)&local_c448[45016] = 0x8080808080808080;
    *(uint64_u *)&local_c448[46560] = 0x8080808080808080;
    *(uint64_u *)&local_c448[46568] = 0x8080808080808080;
    *(uint64_u *)&local_c448[48112] = 0x8080808080808080;
    *(uint64_u *)&local_c448[48120] = 0x8080808080808080;
    sub_141fc8da0(a1, local_e8, v9, local_248);
    sub_14079fc90(a1, local_e8, local_248);
    sub_14547a040(a1, local_e8, v9, local_248);
    v60 = a1->f0x84_32;
    v61 = v60 - 1;
    if (v61 >= 0) {
        *(ptr_u *)&local_e8[24] = a1;
        v62 = (uint32_t)v61;
        v63 = v60;
        for (;;) {
            v64 = *(uint32_u *)local_e8;
            v65 = v62 * 96;
            v66 = (void *)(a1->f0x88_64 + v65);
            v67 = v66 + 52;
            v68 = *(uint32_u *)v67;
            if (v64 != 0) {
                v69 = *(ptr_u *)&local_e8[8];
                v70 = ((v68 >> 16) ^ v68) * 0x85ebca6b;
                v71 = ((v70 >> 13) ^ v70) * 0xc2b2ae35;
                v72 = (v71 >> 16) ^ v71;
                v73 = v64 - 1;
                v74 = (uint8_t)v72 & 0x7f;
                v75 = v72 >> 7;
                for (;;) {
                    v76 = v75 & v73;
                    v77 = v69 + (uint64_t)v76 * 1552;
                    v78 = *(uint128_t *)v77;
                    v79 = movemask8x16(v_eq8x16(v78, v_shuffle8x16(v74, v74, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v79 != 0) {
                        v80 = v77 + 16;
                        v81 = (uint16_t)v79;
                        do {
                            v82 = ctz32(v81);
                            if (*(uint32_u *)(v80 + v82 * 96) != v68) goto continue_140630eb3;
                            v83 = (v76 << 4) | v82;
                            v84 = (v82 & 0xf) * 96 + ((uint64_t)v69 + (uint64_t)(v83 >> 4) * 1552);
                            v85 = v83 != -1 ? v84 + 16 : 0;
                            if (v83 == -1) goto break_b57;
                            if ((*(uint8_t *)(*(uint64_u *)&local_130[64] + 52) & 1) == 0) {
                                v86 = v64;
                            } else {
                                v87 = v66 + 48;
                                v88 = *(uint32_u *)v87;
                                v89 = (void *)(v84 + 80);
                                v90 = *(uint32_u *)v89;
                                v91 = (void *)(v85 + 16);
                                v92 = *(uint32_u *)(g_14633b6ec + ((int64_t)*(int32_u *)(v84 + 92) << 4));
                                if (v88 != v90) {
                                    v93 = *(uint128_t *)v91;
                                    sub_1403e0ba0(v68, &local_218);
                                    v94 = local_218;
                                    sub_144fc3ce0(local_130, 14);
                                    *(uint64_u *)&local_130[8] = v94;
                                    *(uint32_u *)&local_130[16] = 0;
                                    *(uint32_u *)&local_130[20] = v90;
                                    *(uint8_t *)&local_130[36] = 0;
                                    *(uint32_u *)&local_130[40] = v92;
                                    *(uint64_u *)&local_130[44] = 0;
                                    *(uint64_u *)&local_130[24] = v93;
                                    *(uint32_u *)&local_130[32] = (uint32_t)(v93 >> 64);
                                    sub_144fc3c00(local_130);
                                    sub_14522bff0(a1->f0xc0_64, local_130);
                                    v95 = *(uint32_u *)v87;
                                    v96 = *(uint32_u *)v89;
                                    *(uint128_t *)v66 = *(uint128_t *)v91;
                                    *(uint32_u *)v87 = *(uint32_u *)v89;
                                    v97 = v95 == 6;
                                    if (v97 || v95 == 1) {
                                        if (v96 != 1 && v96 != 6) {
                                            sub_142ba0560(a1, v66);
                                            goto L_b31;
                                        }
                                        if (v95 == 1 || v97) goto L_b31;
                                    }
                                    v98 = v96 == 6;
                                    if (v98 || v96 == 1) {
                                        v99 = v66 + 88;
                                        if (*(uint64_u *)v99 != 0) {
                                            v100 = (struct s_140630840_32 *)a1->f0xc0_64;
                                            sub_142b97c20(*(uint32_u *)v67, &local_210);
                                            sub_1403e0bc0(v100, local_210, 0);
                                            v101 = *(ptr_u *)v99;
                                            if (v101 == NULL) goto L_b31;
                                            VCALL(v101, 2)(v101);
                                            *(uint64_u *)v99 = 0;
                                            goto L_b31;
                                        }
                                    }
                                    if (v97 || v96 == 1 || v98 || *(uint64_u *)(v66 + 88) == 0) goto L_b31;
                                    *(uint64_u *)local_1c8 = 0x7fc000007fc00000;
                                    *(uint64_u *)&local_1c8[8] = 0x7fc000007fc00000;
                                    *(uint64_u *)&local_1c8[16] = 0;
                                    *(uint64_u *)&local_1c8[24] = 0x3f80000000000000;
                                    *(uint128_u *)&local_1c8[44] = 0;
                                    *(uint128_t *)&local_1c8[32] = 0;
                                    *(uint64_u *)&local_1c8[60] = 17;
                                    sub_142ba07b0(v66, local_1c8);
                                    v102 = *(uint128_t *)local_1c8;
                                    v103 = *(uint32_u *)&local_1c8[48];
                                    sub_142b97c20(*(uint32_u *)v67, &local_208);
                                    v104 = local_208;
                                } else {
                                    v105 = *(uint128_t *)v91;
                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v105, *(uint128_u *)v66)) & 7) == 0) goto L_b31;
                                    sub_1403e0ba0(v68, &local_200);
                                    v106 = local_200;
                                    sub_144fc3ce0(local_130, 14);
                                    *(uint64_u *)&local_130[8] = v106;
                                    *(uint32_u *)&local_130[16] = 0;
                                    *(uint32_u *)&local_130[20] = v88;
                                    *(uint8_t *)&local_130[36] = 0;
                                    *(uint32_u *)&local_130[40] = v92;
                                    *(uint64_u *)&local_130[44] = 0;
                                    *(uint64_u *)&local_130[24] = v105;
                                    *(uint32_u *)&local_130[32] = (uint32_t)(v105 >> 64);
                                    sub_144fc3c00(local_130);
                                    a1 = *(ptr_u *)&local_e8[24];
                                    sub_14522bff0(*(uint64_u *)(*(uint64_u *)&local_e8[24] + 192), local_130);
                                    *(uint128_t *)v66 = *(uint128_t *)v91;
                                    *(uint64_u *)local_1c8 = 0x7fc000007fc00000;
                                    *(uint64_u *)&local_1c8[8] = 0x7fc000007fc00000;
                                    *(uint64_u *)&local_1c8[16] = 0;
                                    *(uint64_u *)&local_1c8[24] = 0x3f80000000000000;
                                    *(uint128_u *)&local_1c8[44] = 0;
                                    *(uint128_t *)&local_1c8[32] = 0;
                                    if ((uint8_t)sub_142ba07b0(v66, local_1c8) == 0 || *(uint64_u *)(v66 + 88) == 0) goto L_b31;
                                    v102 = *(uint128_t *)local_1c8;
                                    v103 = *(uint32_u *)&local_1c8[48];
                                    sub_142b97c20(*(uint32_u *)v67, &local_1f8);
                                    v104 = local_1f8;
                                }
                                sub_144fc3ce0(local_170, 14);
                                *(uint64_u *)&local_170[8] = v104;
                                *(uint32_u *)&local_170[16] = 0;
                                *(uint32_u *)&local_170[20] = v103;
                                *(uint8_t *)&local_170[36] = 0;
                                *(uint32_u *)&local_170[40] = v92;
                                *(uint64_u *)&local_170[44] = 0;
                                *(uint64_u *)&local_170[24] = v102;
                                *(uint32_u *)&local_170[32] = (uint32_t)(v102 >> 64);
                                sub_144fc3c00(local_170);
                                sub_14522bff0(a1->f0xc0_64, local_170);
                            L_b31:
                                v107 = (void *)(v84 + 98);
                                v108 = *(uint8_t *)v107;
                                sub_1403e0ba0(*(uint32_u *)v67, &local_1f0);
                                v109 = local_1f0;
                                sub_144fc3ce0(local_1c8, 13);
                                *(uint64_u *)&local_1c8[8] = v109;
                                *(uint32_u *)&local_1c8[16] = 0;
                                *(uint8_t *)&local_1c8[48] = v108;
                                v110 = (void *)(v84 + 64);
                                v111 = *(uint128_t *)v110;
                                *(uint64_u *)&local_1c8[36] = v111;
                                *(uint32_u *)&local_1c8[44] = (uint32_t)(v111 >> 64);
                                v112 = (void *)(v84 + 48);
                                *(uint128_u *)&local_1c8[20] = *(uint128_t *)v112;
                                sub_144fc3c00(local_1c8);
                                sub_14522bff0(a1->f0xc0_64, local_1c8);
                                *(v256_u *)(v66 + 16) = *(v256_u *)v112;
                                if (*(uint64_u *)(v66 + 88) != 0) {
                                    v113 = *(uint8_t *)v107;
                                    sub_142b97c20(*(uint32_u *)v67, &local_1e8);
                                    v114 = local_1e8;
                                    sub_144fc3ce0(local_130, 13);
                                    *(uint64_u *)&local_130[8] = v114;
                                    *(uint32_u *)&local_130[16] = 0;
                                    *(uint8_t *)&local_130[48] = v113;
                                    v115 = *(uint128_t *)v110;
                                    *(uint64_u *)&local_130[36] = v115;
                                    *(uint32_u *)&local_130[44] = (uint32_t)(v115 >> 64);
                                    *(uint128_u *)&local_130[20] = *(uint128_t *)v112;
                                    sub_144fc3c00(local_130);
                                    a1 = *(ptr_u *)&local_e8[24];
                                    sub_14522bff0(*(uint64_u *)(*(uint64_u *)&local_e8[24] + 192), local_130);
                                }
                                v86 = *(uint32_u *)local_e8;
                            }
                            if ((uint32_t)v86 == 0) goto continue_b86;
                            v116 = *(uint32_u *)v67;
                            v117 = v86 - 1;
                            v118 = ((v116 >> 16) ^ v116) * 0x85ebca6b;
                            v119 = ((v118 >> 13) ^ v118) * 0xc2b2ae35;
                            v120 = (v119 >> 16) ^ v119;
                            v121 = *(ptr_u *)&local_e8[8];
                            v122 = (uint8_t)v120 & 0x7f;
                            v123 = v120 >> 7;
                            for (;;) {
                                v124 = v123 & v117;
                                v125 = v121 + (uint64_t)v124 * 1552;
                                v126 = *(uint128_t *)v125;
                                v127 = movemask8x16(v_eq8x16(v126, v_shuffle8x16(v122, v122, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v127 != 0) {
                                    v128 = v125 + 16;
                                    v129 = (uint16_t)v127;
                                    do {
                                        v130 = ctz32(v129);
                                        if (*(uint32_u *)(v128 + v130 * 96) != v116) goto continue_1406312b5;
                                        v131 = (v124 << 4) | v130;
                                        if (v131 == -1) goto continue_b86;
                                        v132 = v131 >> 4;
                                        v133 = v132;
                                        v134 = v130 & 0xf;
                                        for (;;) {
                                            v135 = v132;
                                            v136 = v135 * 1552;
                                            v137 = v121 + v136;
                                            v138 = *(uint128_t *)v137;
                                            v139 = movemask8x16(v_select8x16(v138, v_neg8x16(v138), v138) & v_ne8x16(v138, 0));
                                            v140 = v139 == 0 ? 16 : ctz32(v139);
                                            if (v132 != v133) {
                                                if (v140 == 0) {
                                                    a1 = *(ptr_u *)&local_e8[24];
                                                    break;
                                                }
                                                *(uint32_u *)&local_130[60] = v86 - 1;
                                                *(uint64_u *)&local_1d8[8] = v140;
                                                v141 = v137 + 16;
                                                v142 = 0;
                                                while ((v143 = *(uint32_u *)v141, v144 = ((v143 >> 16) ^ v143) * 0x85ebca6b, v145 = ((v144 >> 13) ^ v144) * 0xc2b2ae35, v146 = ((v145 >> 7) ^ (v145 >> 23)) & *(uint32_u *)&local_130[60], (v133 < v146 ? (uint32_t)v86 : 0) + (v133 - v146) > (v132 < v146 ? (uint32_t)v86 : 0) + (v132 - v146))) {
                                                    v142 = v142 + 1;
                                                    if (*(uint64_u *)&local_1d8[8] == v142) {
                                                        v147 = v140;
                                                        a1 = *(ptr_u *)&local_e8[24];
                                                        goto L_b48;
                                                    }
                                                    v141 = v141 + 96;
                                                }
                                                v148 = v134;
                                                v149 = v121 + (uint64_t)v133 * 1552;
                                                *(uint8_t *)(v149 + v148) = *(uint8_t *)(v137 + v142);
                                                v150 = *(v256_u *)v141;
                                                v151 = *(v256_u *)(v141 + 32);
                                                a1 = *(ptr_u *)&local_e8[24];
                                                v152 = v148 * 96 + (uint64_t)v149;
                                                *(v256_u *)(v152 + 80) = *(v256_u *)(v141 + 64);
                                                *(v256_u *)(v152 + 48) = v151;
                                                *(v256_u *)(v152 + 16) = v150;
                                                v121 = *(ptr_u *)&local_e8[8];
                                                v137 = v121 + v136;
                                                v153 = *(uint128_t *)v137;
                                                v154 = movemask8x16(v_select8x16(v153, v_neg8x16(v153), v153) & v_ne8x16(v153, 0));
                                                v147 = v154 == 0 ? 16 : ctz32(v154);
                                            } else {
                                                v147 = v140;
                                                v142 = v134;
                                            }
                                            v155 = v147 - 1;
                                            if (v155 != (uint32_t)v142) {
                                                v156 = (uint32_t)v142;
                                                *(uint8_t *)(v137 + v156) = *(uint8_t *)(v137 + v155);
                                                v157 = v137 + (uint64_t)v155 * 96;
                                                v158 = *(v256_u *)(v157 + 16);
                                                v159 = *(v256_u *)(v157 + 48);
                                                v160 = v137 + v156 * 96;
                                                *(v256_u *)(v160 + 80) = *(v256_u *)(v157 + 80);
                                                *(v256_u *)(v160 + 48) = v159;
                                                *(v256_u *)(v160 + 16) = v158;
                                                v121 = *(ptr_u *)&local_e8[8];
                                                v133 = v135;
                                                v134 = v155;
                                            } else {
                                                v133 = v135;
                                                v134 = v142;
                                            }
                                        L_b48:
                                            if ((uint32_t)v147 != 16) break;
                                            v161 = *(uint32_u *)local_e8;
                                            v132 = (v132 + 1) & (v161 - 1);
                                            v86 = v161;
                                        }
                                        *(uint8_t *)(v121 + (uint64_t)v133 * 1552 + v134) = 128;
                                        *(uint32_u *)&local_e8[4] = *(uint32_u *)&local_e8[4] - 1;
                                        goto continue_b86;
                                    continue_1406312b5:
                                        v162 = (v129 - 1) & v129;
                                        v129 = v162;
                                    } while (v129 != 0);
                                }
                                if (movemask8x16(v_select8x16(v126, v_neg8x16(v126), v126) & v_ne8x16(v126, 0)) != 0) goto continue_b86;
                                v123 = v124 + 1;
                            }
                        continue_140630eb3:
                            v163 = (v81 - 1) & v81;
                            v81 = v163;
                        } while (v81 != 0);
                    }
                    if (movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0)) != 0) break;
                    v75 = v76 + 1;
                }
            }
        break_b57:
            v164 = (struct s_140630840_32 *)a1->f0xc0_64;
            sub_1403e0ba0(v68, &local_1e0);
            sub_1403e0bc0(v164, local_1e0, 0);
            if (*(uint64_u *)(v66 + 88) != 0) {
                v165 = (struct s_140630840_32 *)a1->f0xc0_64;
                sub_142b97c20(*(uint32_u *)v67, local_1d8);
                sub_1403e0bc0(v165, *(uint64_u *)local_1d8, 0);
            }
            v166 = a1->f0x84_32;
            if (v166 != v63) {
                v167 = (void *)a1->f0x88_64;
                v168 = (uint64_t)(v166 - 1) * 96 + (uint64_t)v167;
                v169 = v65 + (uint64_t)v167;
                v170 = *(v256_u *)v168;
                v171 = *(v256_u *)(v168 + 32);
                v172 = *(v256_u *)(v168 + 48);
                *(v256_u *)(v169 + 48) = v172;
                *(v256_u *)(v169 + 32) = v171;
                *(v256_u *)v169 = v170;
                v173 = (void *)(v169 + 80);
                v174 = *(ptr_u *)v173;
                v175 = (void *)(v168 + 80);
                *(uint64_u *)v173 = *(uint64_u *)v175;
                *(uint64_u *)v175 = 0;
                if (v174 != NULL) {
                    VCALL(v174, 2)(v174, trunc128_256(v171), trunc128_256(v172));
                }
                v176 = (void *)(v169 + 88);
                v177 = *(ptr_u *)v176;
                v178 = (void *)(v168 + 88);
                *(uint64_u *)v176 = *(uint64_u *)v178;
                *(uint64_u *)v178 = 0;
                if (v177 != NULL) {
                    VCALL(v177, 2)(v177);
                }
            }
            v179 = (void *)a1->f0x88_64;
            v180 = a1->f0x84_32 - 1;
            a1->f0x84_32 = v180;
            v181 = v179 + (uint64_t)v180 * 96;
            v182 = *(ptr_u *)(v181 + 88);
            if (v182 != NULL) {
                VCALL(v182, 2)(v182);
            }
            v183 = *(ptr_u *)(v181 + 80);
            if (v183 == NULL) {
                *(uint8_t *)*(uint64_u *)&local_170[56] = 1;
            } else {
                VCALL(v183, 2)(v183);
                *(uint8_t *)*(uint64_u *)&local_170[56] = 1;
            }
        continue_b86:
            if (v62 > 0) {
                v63 = v62;
                v62 = v62 - 1;
            } else {
                break;
            }
        }
    }
    v184 = *(uint32_u *)&local_e8[4];
    if (v184 != 0) {
        v185 = (struct s_140630840_32 *)a1->f0xc0_64;
        v186 = v184 + v185->f0x64_32;
        if (v185->f0x60_32 < v186) {
            sub_1451fb510((void *)v185 + 96, v186);
        }
    }
    v187 = *(uint32_u *)local_e8;
    v188 = *(ptr_u *)&local_e8[8];
    v189 = v187 << 4;
    if (v189 == 0) {
        v190 = 0;
    } else {
        v190 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v188 + (uint64_t)(v190 >> 4) * 1552 + (v190 & 0xf)))) break;
            v191 = v190 + 1;
            if (v189 == v191) {
                v190 = v189;
                break;
            }
            v190 = v191;
        }
    }
    v192 = (uint64_t)(v187 & 0xfffffff) * 1552;
    v193 = (uint64_t)(v190 >> 4) * 1552 + (v190 & 0xf) * 96;
    if (v193 == v192) {
        v194 = v187;
    } else {
        v195 = v192 + 16;
        v196 = v193 + 16;
        do {
            v197 = v188 + v196;
            v198 = (struct s_142ba0560_1 *)sub_142ba0880(a1, v197 + 16, 0, 0, 0);
            if (v198 != NULL) {
                *(uint8_t *)*(uint64_u *)&local_170[56] = 1;
                if (*(uint32_u *)(v197 + 76) != 14) {
                    sub_142ba0560(a1, v198);
                }
            }
            if (v190 == v189) {
                v199 = v189;
                goto continue_b112;
            }
            v199 = v190 + 1;
            for (;;) {
                v200 = v199 == v189;
                if (v199 >= v189) {
                    if (v200) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v188 + (uint64_t)(v199 >> 4) * 1552 + (v199 & 0xf)))) goto continue_b112;
                v199 = v199 + 1;
            }
            v199 = v189;
        continue_b112:
            v196 = (uint64_t)(v199 >> 4) * 1552 + (v199 & 0xf) * 96 + 16;
            v190 = v199;
        } while (v196 != v195);
        v194 = *(uint32_u *)local_e8;
        v188 = *(ptr_u *)&local_e8[8];
    }
    if (v194 == 0) {
        return;
    }
    v201 = (uint64_t)v194 * 1552;
    v202 = 0;
    do {
        v203 = v188 + v202;
        if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
            *(uint8_t *)v203 = 128;
        }
        v204 = v203 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
            *(uint8_t *)v204 = 128;
        }
        v205 = v203 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
            *(uint8_t *)v205 = 128;
        }
        v206 = v203 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
            *(uint8_t *)v206 = 128;
        }
        v207 = v203 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
            *(uint8_t *)v207 = 128;
        }
        v208 = v203 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
            *(uint8_t *)v208 = 128;
        }
        v209 = v203 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
            *(uint8_t *)v209 = 128;
        }
        v210 = v203 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
            *(uint8_t *)v210 = 128;
        }
        v211 = v203 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
            *(uint8_t *)v211 = 128;
        }
        v212 = v203 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
            *(uint8_t *)v212 = 128;
        }
        v213 = v203 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
            *(uint8_t *)v213 = 128;
        }
        v214 = v203 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
            *(uint8_t *)v214 = 128;
        }
        v215 = v203 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
            *(uint8_t *)v215 = 128;
        }
        v216 = v203 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
            *(uint8_t *)v216 = 128;
        }
        v217 = v203 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
            *(uint8_t *)v217 = 128;
        }
        v218 = v203 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
            *(uint8_t *)v218 = 128;
        }
        v202 = v202 + 1552;
    } while (v201 != v202);
    return;
}
