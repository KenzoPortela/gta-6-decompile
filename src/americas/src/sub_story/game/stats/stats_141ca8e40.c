#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ca8e40.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140938400.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/camera/camera_140b980e0.h"
#include "americas/src/sub_story/game/camera/camera_140b98160.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/animation/animation_1418de520.h"
#include "americas/src/sub_story/game/stats/stats_1419274d0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"

void sub_141ca8e40(struct s_141ca8e40_0 *a1, struct class_1466998a0 *a2)
{
    struct s_141ca8e40_33 *v1;
    uint32_t v2, v3, v4, v5, v9, v10, v40, v41, v48, v50, v54, v65, v83, v86, v89, v91, v207, v245, v254,
        v273, v274, v303, v311, v350;
    void *v6, *v44, *v64, *v71, *v280;
    float v7, v49, v51, v52, v131, v195, v196, v243, v244, v284, v309, v310;
    uint128_t v8, v11, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v45, v46, v47, v55,
        v56, v57, v58, v63, v66, v67, v68, v69, v70, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v158, v161, v162, v163,
        v164, v165, v166, v167, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180,
        v181, v182, v183, v184, v186, v187, v188, v189, v190, v191, v192, v193, v194, v198, v199, v200,
        v201, v202, v203, v204, v205, v206, v208, v209, v210, v211, v212, v213, v214, v215, v225, v226,
        v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242,
        v246, v247, v248, v249, v250, v251, v252, v253, v255, v256, v257, v258, v259, v260, v261, v262,
        v263, v276, v279, v281, v282, v283, v285, v287, v288, v289, v290, v291, v292, v293, v294, v295,
        v296, v297, v298, v299, v300, v301, v302, v304, v305, v306, v307, v308, v312, v313, v314, v316,
        v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v338, v339, v340,
        v341, v342, v343, v344, v345, v346, v347, v348, v349, v351, v352, v353, v354;
    struct s_141ca8e40_35 *v12;
    struct s_141ca8e40_36 *v14;
    struct class_1465e2ef0 *v26;
    struct class_1463ce850 *v27;
    struct class_1463ce850 *v28;
    uint64_t v29, v31, v33, v35, v37, v39, v59, v84, v85, v129, v156, v185, v219, v221, v223, v267, v269,
        v271, v272, v277, v315, v333, v335, v337;
    struct class_1463ce850 *v30;
    struct class_1463ce850 *v32;
    struct class_1463ce850 *v34;
    struct class_1463ce850 *v36;
    struct class_1463ce850 *v38;
    struct class_1466998a0 *v42;
    struct s_141ca8e40_38 *v43;
    struct s_1412eed20_0 *v53;
    uint8_t v60, v157;
    struct s_141ca8e40_43 *v61;
    bool v62;
    struct s_1412eed20_0 *v87;
    struct s_141ca8e40_46 *v88;
    struct s_141ca8e40_47 *v90;
    struct s_141ca8e40_48 *v92;
    struct s_141ca8e40_49 *v130;
    struct s_1412eed20_0 *v159;
    struct s_141ca8e40_50 *v160;
    struct s_141ca8e40_51 *v168;
    int64_t v197;
    struct class_1465e2ef0 *v216;
    struct class_1463ce850 *v217;
    struct class_1463ce850 *v218;
    struct class_1463ce850 *v220;
    struct class_1463ce850 *v222;
    struct class_1466998a0 *v224;
    struct class_1465e2ef0 *v264;
    struct class_1463ce850 *v265;
    struct class_1463ce850 *v266;
    struct class_1463ce850 *v268;
    struct class_1463ce850 *v270;
    uint16_t v275;
    struct s_141ca8e40_52 *v278;
    struct s_140b98260_0 *v286;
    struct class_1465e2ef0 *v330;
    struct class_1463ce850 *v331;
    struct class_1463ce850 *v332;
    struct class_1463ce850 *v334;
    struct class_1463ce850 *v336;
    uint32_t local_454;
    uint8_t local_450[8];
    uint128_t local_448;
    uint64_t local_430;
    uint8_t local_428[16];
    uint128_t local_418;
    uint8_t local_408[16];
    uint32_t local_3f4;
    uint32_t local_3f0;
    uint32_t local_3ec;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c8[16];
    uint8_t local_3b8[16];
    uint64_t local_3a0;
    uint8_t local_398[8];
    uint64_t local_390;
    uint8_t local_388[16];
    uint8_t local_378[16];
    uint128_t local_368;
    uint8_t local_358[48];
    uint8_t local_318[496];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[12];
    uint128_t local_f8;

    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
        return;
    }
    if ((a1->f0xf7a_8 & 2) == 0) {
        return;
    }
    v1 = (struct s_141ca8e40_33 *)a1->f0xf40_64;
    v2 = (uint32_t)sub_14013d470(v1->f0x24c_32);
    if (v2 == 0) {
        return;
    }
    *(ptr_u *)local_450 = v1;
    local_3a0 = (uint64_t)a2;
    *(ptr_u *)local_408 = (void *)v1 + 560;
    v3 = (uint32_t)sub_141928810(v1);
    v4 = v3 + 4;
    v5 = v2 < v4 ? v2 : v4;
    if (v3 < v5) {
        v6 = (void *)a1 + 144;
        v7 = *(float_u *)(*(uint64_u *)local_450 + 664) * 0.5f;
        v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v9 = v3;
        v10 = 30;
        v11 = 0;
        do {
            v12 = (struct s_141ca8e40_35 *)sub_1412eed00(*(uint64_u *)local_408, v9);
            if ((v12->f0x14c_32 >> 11) & 1) {
                v13 = v12->f0x13c_32;
                v11 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            }
            v14 = *(ptr_u *)local_450;
            v15 = v12->f0xf8_64;
            v16 = v12->f0x100_64;
            v17 = (uint128_t)as_u32(0.5f * v14->f0x29c_f32);
            v18 = *(uint128_t *)((void *)v14 + 1040);
            *(uint128_t *)&local_318[480] = v18;
            v19 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 0, 1, 4, 4), v_shuffle32x4(v15, v15, 0, 1, 4, 4)), 4, 5, 2, 3), v18), *(uint128_u *)&local_318[480], 0, 1, 2, 7);
            v20 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v19));
            v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
            v22 = v_shuffle32x4(v19, v19, 2, 2, 6, 6);
            v23 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v19), 0, 1, 2, 7);
            *(uint128_t *)&local_318[464] = v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v22);
            v24 = v_shuffle32x4(v23, *(uint128_u *)&local_318[464], 0, 1, 6, 3);
            *(uint128_t *)&local_318[448] = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v22);
            v25 = v_shuffle32x4(v23, *(uint128_u *)&local_318[448], 0, 1, 6, 3);
            v26 = (struct class_1465e2ef0 *)sub_140b98160(a1, v10, v6);
            *(uint128_t *)local_358 = v25;
            *(uint128_t *)local_318 = v24;
            sub_140b980e0(v26, local_318, local_358, v7);
            v27 = *(ptr_u *)&g_14a9b1b48;
            v26->f0x50_64 = v27->vt->vf39(v27, 13, local_358, v7);
            v28 = *(ptr_u *)&g_14a9b1b48;
            v29 = v28->vt->vf39(v28, 0);
            v26->f0x58_64 = v26->f0x58_64 | v29;
            v30 = *(ptr_u *)&g_14a9b1b48;
            v31 = v30->vt->vf39(v30, 3);
            v26->f0x58_64 = v26->f0x58_64 | v31;
            v32 = *(ptr_u *)&g_14a9b1b48;
            v33 = v32->vt->vf39(v32, 4);
            v26->f0x58_64 = v26->f0x58_64 | v33;
            v34 = *(ptr_u *)&g_14a9b1b48;
            v35 = v34->vt->vf39(v34, 11);
            v26->f0x58_64 = v26->f0x58_64 | v35;
            v36 = *(ptr_u *)&g_14a9b1b48;
            v37 = v36->vt->vf39(v36, 5);
            v26->f0x58_64 = v26->f0x58_64 | v37;
            v38 = *(ptr_u *)&g_14a9b1b48;
            v39 = v38->vt->vf39(v38, 12);
            v26->f0x58_64 = v26->f0x58_64 | v39;
            v40 = v9 + 1;
            v41 = v26->f0x90_32 | 8;
            v26->f0x90_16 = v41;
            v26->f0x90_16 = (v41 & 0xfffe) | (((uint32_t)v12->f0x14c_16 >> 11) & 1);
            v9 = v40;
            v10 = v10 + 1;
        } while (v5 != v9);
    }
    v42 = (struct class_1466998a0 *)local_3a0;
    v43 = (struct s_141ca8e40_38 *)sub_144f62e80(*(uint64_u *)(v42->f0x3b30_64 + 8));
    v44 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((void (*)(FD_ANYARGS))sub_1418df550)(v43->f0x30_64, *(uint64_u *)(v44 + ((uint64_t)*(uint8_t *)(v44 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32,   &v45);
    v46 = (uint32_t)v45;
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = *(uint32_u *)(sub_144f62e80(*(uint64_u *)(v42->f0x3b30_64 + 8)) + 56);
    sub_1451e9330(v42, v48, local_318, 0);
    sub_141342d00(*(uint64_u *)local_318, *(uint64_u *)&local_318[8], local_358);
    v49 = *(float_u *)&local_358[4];
    v50 = *(uint32_u *)(sub_144f62e80(*(uint64_u *)(v42->f0x3b30_64 + 8)) + 56);
    sub_1451e9330(v42, v50, local_318, 0);
    sub_141342d00(*(uint64_u *)local_318, *(uint64_u *)&local_318[8], local_358);
    v51 = *(float_u *)local_358;
    v52 = a1->f0x104c_f32;
    v53 = *(ptr_u *)local_408;
    v54 = *(uint32_u *)(a1->f0xf40_64 + 1932);
    v55 = (uint128_t)as_u32(v51 + v51 + v49);
    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    local_3d8 = v56;
    v57 = (uint128_t)as_u32(as_f32((uint32_t)v56) * 0.5f);
    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    v59 = sub_1415707e0(v53, v54);
    v60 = a1->f0x60_8;
    v61 = *(ptr_u *)local_450;
    local_390 = (uint64_t)a1;
    if (v60 < 2 || (v61->f0x4a4_8 & 1) == 0) {
        v62 = v52 != 0.0f;
        v63 = *(uint32_u *)(sub_1412eed00(v53, (uint32_t)v59) + 316);
        v64 = (void *)(uint64_t)v42->vt;
        local_3f0 = v59;
        v65 = (uint32_t)v59 + 1;
        ((struct class_1466998a0_vtbl *)v64)->vf19(v42, &local_f8, 1);
        v66 = local_f8;
        v42->vt->vf17(v42, local_358);
        v67 = *(uint128_t *)&local_358[16];
        v68 = v_fmul32x4(v66, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v67, v_shuffle32x4(v67, *(uint128_u *)&local_358[32], 3, 0, 7, 4), 3, 3, 6, 4)));
        v42->vt->vf17(v42, local_318);
        v69 = *(uint128_t *)&local_318[48];
        v70 = (uint32_t)v68;
        v71 = (void *)a1 + 144;
        v72 = v_fmuladd32x4(v_shuffle32x4(v68, v68, 2, 2, 6, 6), *(uint128_u *)&local_318[32], v_fmuladd32x4(v_shuffle32x4(v68, v68, 1, 1, 5, 5), *(uint128_u *)&local_318[16], v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), *(uint128_u *)local_318, v69)));
        v73 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v74 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v73, v73);
        v75 = v_shuffle32x4(v72, v69, 0, 1, 2, 7);
        v76 = v_fround_rtz32x4(v_fmul32x4(v74, v75));
        v77 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v76));
        v78 = v_shuffle32x4(v_shuffle32x4(v72, v_fmuladd32x4(v_fneg32x4(v76), u128(0x4200000042000000, 0x4200000042000000), v75), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v69), 0, 1, 2, 7);
        v79 = *(uint128_t *)((void *)v61 + 1040);
        *(uint128_t *)&local_318[432] = v_sub16x8(v78, v79);
        v80 = v_shuffle32x4(v_fsub32x4(v78, v79), *(uint128_u *)&local_318[432], 0, 1, 2, 7);
        local_3ec = v62;
        local_454 = as_u32(as_f32((uint32_t)v45) * 0.8f);
        *(uint64_u *)local_398 = 0;
        local_3f4 = v65;
        local_430 = v65;
        *(uint64_u *)local_388 = v62;
        v81 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v80, v80, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v82 = v_shuffle32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v81, v81, 1, 3), 0x4200000042000000, v80), 4, 5, 2, 3);
        local_3e8 = v_fmuladd32x4(v47, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v58);
        local_418 = v82;
        local_368 = u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)local_378 = local_3d8 ^ u128(0x8000000080000000, 0x8000000080000000);
        v83 = v65;
        v84 = 0;
        v85 = v62;
        for (;;) {
            v86 = (uint32_t)sub_14013d470(*(uint32_u *)(*(uint64_u *)local_450 + 588));
            if (v83 >= v86) break;
            v87 = *(ptr_u *)local_408;
            v88 = (struct s_141ca8e40_46 *)sub_1412eed00(v87, v83);
            v89 = v83 + 1;
            *(uint64_u *)local_3b8 = v83;
            if (v89 != v86) {
                local_448 = v82;
                *(uint32_u *)local_428 = v89;
                v90 = (struct s_141ca8e40_47 *)sub_1412eed00(v87, v89);
                v91 = v83 - 1;
                *(uint32_u *)local_3c8 = v91;
                v92 = (struct s_141ca8e40_48 *)sub_1412eed00(v87, v91);
                v93 = local_368;
                v94 = v92->f0x6c_32;
                v95 = (uint128_t)as_u32(0.63661975f * v92->f0x6c_f32);
                v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
                v97 = (v93 & v96) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v98 = v_ftosi_rtz32x4(v_fadd32x4(v96, v97));
                v99 = v_sitof32x4(v98);
                v100 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v99, v_fmuladd32x4(v99, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v94, v94, 0, 0, 0, 0)));
                v101 = v_fmul32x4(v100, v100);
                v102 = v_fmuladd32x4(v_fmul32x4(v101, v100), v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v100);
                v103 = v98 & u128(0x100000001, 0x100000001);
                v104 = v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v105 = v_select32x4(v_sub32x4(0, v103), v102, v104);
                v106 = v_select32x4(v_eq32x4(v103, 0), v102, v104);
                *(uint64_u *)&local_318[80] = 0x3f0000003f000000;
                *(uint64_u *)&local_318[88] = 0x3f0000003f000000;
                v107 = v88->f0x6c_32;
                v108 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v98, v_eq32x4(v97, v97)) & u128(0x200000002, 0x200000002), 0), v105, v93 ^ v105), v_select32x4(v_eq32x4(v98 & u128(0x200000002, 0x200000002), 0), v106, v93 ^ v106), 0, 0, 4, 4);
                v109 = (uint128_t)as_u32(0.63661975f * v88->f0x6c_f32);
                v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
                v111 = v_ftosi_rtz32x4(v_fadd32x4(v110, (v93 & v110) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v112 = v_sitof32x4(v111);
                v113 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v112, v_fmuladd32x4(v112, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v107, v107, 0, 0, 0, 0)));
                v114 = v_fmul32x4(v113, v113);
                v115 = v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v116 = v_fmuladd32x4(v_fmul32x4(v114, v113), v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v113);
                v117 = v111 & u128(0x100000001, 0x100000001);
                v118 = v_select32x4(v_sub32x4(0, v117), v116, v115);
                v119 = v_select32x4(v_eq32x4(v117, 0), v116, v115);
                v120 = *(uint128_t *)((void *)v88 + 240);
                v121 = v92->f0xf0_64;
                v122 = (uint64_t)v120;
                v123 = v_shuffle64x2(v122, v122, 0, 0);
                v124 = v_fmul32x4(v_shuffle32x4(v108, v108, 0, 2, 5, 7), v_fsub32x4(v123, v_shuffle64x2(v121, v121, 0, 0)));
                v125 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v111, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v118, v93 ^ v118), v_select32x4(v_eq32x4(v111 & u128(0x200000002, 0x200000002), 0), v119, v93 ^ v119), 0, 0, 4, 4);
                v126 = v90->f0xf0_64;
                v127 = v_fmul32x4(v_shuffle32x4(v125, v125, 0, 2, 5, 7), v_fsub32x4(v_shuffle64x2(v126, v126, 0, 0), v123));
                if (!((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7))) != 0) ^ (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7))) != 0))) {
                    v128 = v88->f0x13c_32;
                    v129 = local_430;
                    *(uint128_t *)&local_318[64] = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
                    v130 = (struct s_141ca8e40_49 *)sub_1412eed00(v87, (uint32_t)v129);
                    v82 = local_448;
                    v85 = *(uint64_u *)local_388;
                    v131 = 0.63661975f * v130->f0x6c_f32;
                    if ((uint32_t)(v129 + 1) >= v83) {
                        v83 = *(uint32_u *)local_428;
                        continue;
                    }
                    v132 = local_368;
                    v133 = v_shuffle32x4((uint128_t)as_u32(v131), (uint128_t)as_u32(v131), 0, 0, 0, 0);
                    v134 = v130->f0x6c_32;
                    v135 = v_ftosi_rtz32x4(v_fadd32x4(v133, (v133 & v132) | *(uint128_u *)&local_318[80]));
                    v136 = v_sitof32x4(v135);
                    v137 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v136, v_fmuladd32x4(v136, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v134, v134, 0, 0, 0, 0)));
                    v138 = v_fmul32x4(v137, v137);
                    v139 = v_shuffle32x4(v120, *(uint128_u *)&local_318[64], 0, 1, 6, 7);
                    v140 = v_fmuladd32x4(v_fmul32x4(v138, v137), v_fmuladd32x4(v138, v_fmuladd32x4(v138, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v137);
                    v141 = v_fmuladd32x4(v138, v_fmuladd32x4(v138, v_fmuladd32x4(v138, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v142 = v135 & u128(0x100000001, 0x100000001);
                    v143 = v_select32x4(v_eq32x4(v142, 0), v140, v141);
                    v144 = v_select32x4(v_sub32x4(0, v142), v140, v141);
                    v145 = v130->f0x48_64;
                    v146 = v_fmul32x4(v145, v145);
                    v147 = (uint32_t)v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                    v148 = v_shuffle32x4(v147, v147, 0, 0, 0, 0);
                    v149 = rsqrtps(v148);
                    v150 = v_fsub32x4(v139, v82);
                    v151 = v_shuffle32x4(v_fmul32x4(v150, v150), 0, 0, 1, 2, 7);
                    v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                    v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                    v154 = rsqrtps(v153);
                    v155 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v153), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v154, v154), v153), u128(0x3f0000003f000000, 0x3f0000003f000000)), v154, v154), v150), (uint128_t)(uint64_t)v_select32x4(v_fcmp_olt32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v148), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v149, v149), v148), u128(0x3f0000003f000000, 0x3f0000003f000000)), v149, v149), v145), v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v135, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v144, v144 ^ v132), v_select32x4(v_eq32x4(v135 & u128(0x200000002, 0x200000002), 0), v143, v143 ^ v132), 0, 4, 1, 5)));
                    v156 = local_430;
                    v157 = 0;
                    v158 = local_418;
                    for (;;) {
                        v159 = *(ptr_u *)local_408;
                        v160 = (struct s_141ca8e40_50 *)sub_1412eed00(v159, (uint32_t)v156);
                        v161 = v160->f0x13c_32;
                        v162 = v_shuffle32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), *(uint128_u *)((void *)v160 + 240), 4, 5, 2, 3);
                        local_118 = v155;
                        local_128 = v_fsub32x4(v162, v139);
                        sub_1416700e0(local_358, &local_128, &local_118);
                        v163 = *(uint128_t *)local_358;
                        v164 = v_shuffle32x4(v_fmul32x4(v163, v163), 0, 0, 1, 2, 7);
                        v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
                        v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
                        v167 = rsqrtps(v166);
                        if (v_fcmp_olt32x4(v58, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v166) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v167, v167), v166), u128(0x3f0000003f000000, 0x3f0000003f000000)), v167, v167), v166)) != 0) {
                            v168 = (struct s_141ca8e40_51 *)sub_1412eed00(v159, *(uint32_u *)local_3c8);
                            v169 = v168->f0x13c_32;
                            v158 = v_shuffle32x4(v_shuffle32x4(v169, v169, 0, 0, 0, 0), *(uint128_u *)((void *)v168 + 240), 4, 5, 2, 3);
                            v170 = v_fsub32x4(local_448, v158);
                            v171 = v_fmul32x4(v170, v170);
                            v172 = (uint32_t)v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                            v173 = v_shuffle32x4(v172, v172, 0, 0, 0, 0);
                            v174 = rsqrtps(v173);
                            v157 = v157 | ((v_fcmp_uge32x4(v58, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v173) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v174, v174), v173), u128(0x3f0000003f000000, 0x3f0000003f000000)), v174, v174), v173)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
                        }
                        if ((uint32_t)v156 + 2 < *(uint32_u *)local_3b8) {
                            v156 = (uint32_t)(v156 + 1);
                        } else {
                            break;
                        }
                    }
                    v82 = local_448;
                    local_418 = v158;
                    v83 = *(uint32_u *)local_428;
                    a1 = (struct s_141ca8e40_0 *)local_390;
                    if ((v157 & 1) == 0) continue;
                    v175 = v82;
                    goto L_b17;
                }
                v176 = v88->f0xf4_32;
                v82 = local_448;
                v177 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                v83 = *(uint32_u *)local_428;
            } else {
                v120 = *(uint128_t *)((void *)v88 + 240);
                v176 = v88->f0xf4_32;
                v177 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                v83 = v89;
            }
            v178 = v88->f0x13c_32;
            v85 = *(uint64_u *)local_388;
            v179 = v_shuffle32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v_shuffle32x4(v120, v176, 0, 4, 2, 3), 4, 5, 2, 3);
            local_418 = v179;
            v180 = v_fsub32x4(v82, v179);
            v181 = v_fmul32x4(v180, v180);
            v182 = (uint32_t)v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
            v183 = v_shuffle32x4(v182, v182, 0, 0, 0, 0);
            v184 = rsqrtps(v183);
            if ((v_fcmp_uge32x4(v58, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v183) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v177, v_fmul32x4(v_fmul32x4(v184, v184), v183), v_fneg32x4(v177)), v184, v184), v183)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) continue;
            v175 = v82;
        L_b17:
            v185 = *(uint64_u *)local_450;
            v82 = local_418;
            v186 = *(uint128_t *)(v185 + 1040);
            *(uint128_t *)&local_318[192] = v186;
            v187 = v_shuffle32x4(v_fadd32x4(v186, v_shuffle32x4(v82, v82, 0, 1, 6, 6)), *(uint128_u *)&local_318[192], 0, 1, 2, 7);
            *(uint128_t *)&local_318[176] = v186;
            v188 = v_fround_rtz32x4(v_fmul32x4(v74, v187));
            v189 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v188));
            v190 = v_shuffle32x4(v_shuffle32x4(v187, v_fmuladd32x4(v_fneg32x4(v188), u128(0x4200000042000000, 0x4200000042000000), v187), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v189, v189, 0, 0, 0, 0), v187), 0, 1, 2, 7);
            v191 = v_shuffle32x4(v_fadd32x4(v186, v_shuffle32x4(v175, v175, 0, 1, 6, 6)), *(uint128_u *)&local_318[176], 0, 1, 2, 7);
            v192 = v_fround_rtz32x4(v_fmul32x4(v74, v191));
            v193 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v192));
            v194 = v_shuffle32x4(v_shuffle32x4(v191, v_fmuladd32x4(v_fneg32x4(v192), u128(0x4200000042000000, 0x4200000042000000), v191), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v193, v193, 0, 0, 0, 0), v191), 0, 1, 2, 7);
            v195 = as_f32(rcpss((uint32_t)local_3d8));
            v196 = f32_fma(f32_fma(v195, as_f32((uint32_t)*(uint128_t *)local_378), 1.0f), v195, v195) * as_f32(local_454);
            *(uint128_t *)&local_318[160] = v_sub16x8(v190, v194);
            v197 = f32_to_i64_trunc(f32_round_ceil(v196));
            v198 = v_shuffle32x4(v_fsub32x4(v190, v194), *(uint128_u *)&local_318[160], 0, 1, 2, 7);
            *(uint64_u *)local_398 = (v185 & 0xffffffffffffff00) | 1;
            local_430 = *(uint64_u *)local_3b8;
            v199 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v198, v198, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v200 = v_fmuladd32x4(v_shuffle64x2(v199, v199, 1, 3), 0x4200000042000000, v198);
            if ((uint32_t)v197 == 0) continue;
            local_448 = v190;
            v201 = local_3e8;
            *(uint32_u *)local_428 = v83;
            *(uint32_u *)local_3c8 = v84 + v197;
            v202 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
            v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
            v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
            v205 = rsqrtps(v204);
            v206 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v204), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v205, v205), v204), u128(0x3f0000003f000000, 0x3f0000003f000000)), v205, v205), v200), 0x3f800000), v58);
            v207 = (uint32_t)v84 + 130;
            for (;;) {
                *(uint128_t *)&local_318[144] = v_fadd32x4(v201, v_shuffle32x4(v191, v191, 2, 2, 6, 6));
                v208 = v_shuffle32x4(v194, *(uint128_u *)&local_318[144], 0, 1, 6, 3);
                *(uint128_t *)&local_318[128] = v_fadd32x4(v201, v_shuffle32x4(v187, v187, 2, 2, 6, 6));
                v209 = v_shuffle32x4(local_448, *(uint128_u *)&local_318[128], 0, 1, 6, 3);
                *(uint128_t *)&local_318[112] = v208;
                v210 = v_shuffle32x4(v_fsub32x4(v208, v206), *(uint128_u *)&local_318[112], 0, 1, 2, 7);
                *(uint128_t *)&local_318[96] = v209;
                v211 = v_fround_rtz32x4(v_fmul32x4(v74, v210));
                v212 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v211));
                v213 = v_shuffle32x4(v_fadd32x4(v206, v209), *(uint128_u *)&local_318[96], 0, 1, 2, 7);
                v214 = v_fround_rtz32x4(v_fmul32x4(v74, v213));
                v215 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v214));
                v216 = (struct class_1465e2ef0 *)sub_140b98160(a1, v207, v71);
                *(uint128_t *)local_358 = v_shuffle32x4(v_shuffle32x4(v213, v_fmuladd32x4(v_fneg32x4(v214), u128(0x4200000042000000, 0x4200000042000000), v213), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v215, v215, 0, 0, 0, 0), v213), 0, 1, 2, 7);
                *(uint128_t *)local_318 = v_shuffle32x4(v_shuffle32x4(v210, v_fmuladd32x4(v_fneg32x4(v211), u128(0x4200000042000000, 0x4200000042000000), v210), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v212, v212, 0, 0, 0, 0), v210), 0, 1, 2, 7);
                sub_140b980e0(v216, local_318, local_358, v58);
                v217 = *(ptr_u *)&g_14a9b1b48;
                v216->f0x50_64 = v217->vt->vf39(v217, 13, local_358, v58);
                v218 = *(ptr_u *)&g_14a9b1b48;
                v219 = v218->vt->vf39(v218, 0);
                v216->f0x58_64 = v216->f0x58_64 | v219;
                v220 = *(ptr_u *)&g_14a9b1b48;
                v221 = v220->vt->vf39(v220, 3);
                v216->f0x58_64 = v216->f0x58_64 | v221;
                v222 = *(ptr_u *)&g_14a9b1b48;
                v223 = v222->vt->vf39(v222, 4);
                v216->f0x58_64 = v216->f0x58_64 | v223;
                v216->f0x90_16 = (v216->f0x90_32 & 0xfffffffa) + v85 + 4;
                if ((uint32_t)v197 != 1) {
                    v201 = v_fmuladd32x4(v58, u128(0x4000000040000000, 0x4000000040000000), v201);
                    v207 = v207 + 1;
                    v197 = (uint32_t)v197 - 1;
                } else {
                    break;
                }
            }
            v82 = local_418;
            v83 = *(uint32_u *)local_428;
            v84 = *(uint32_u *)local_3c8;
            local_430 = *(uint64_u *)local_3b8;
        }
        v61 = *(ptr_u *)local_450;
        v224 = (struct class_1466998a0 *)local_3a0;
        if ((*(uint8_t *)local_398 & 1) != 0) {
            return;
        }
        sub_141b09c80(a1, local_108, v224);
        v225 = *(uint32_u *)local_108;
        v226 = *(uint32_u *)&local_108[4];
        v227 = *(uint32_u *)&local_108[8];
        v224->vt->vf17(v224, local_358);
        v228 = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v227, v227, 0, 0, 0, 0), *(uint128_u *)&local_358[32], v_fmuladd32x4(v_shuffle32x4(v226, v226, 0, 0, 0, 0), *(uint128_u *)&local_358[16], v_fmul32x4(v_shuffle32x4(v225, v225, 0, 0, 0, 0), *(uint128_u *)local_358))), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), v82), v82, 0, 1, 6, 3);
        v229 = v_fsub32x4(v82, v228);
        v230 = v_fmul32x4(v229, v229);
        v231 = (uint32_t)v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7));
        v232 = v_shuffle32x4(v231, v231, 0, 0, 0, 0);
        v233 = rsqrtps(v232);
        if ((v_fcmp_uge32x4(v58, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v232) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v233, v233), v232), u128(0x3f0000003f000000, 0x3f0000003f000000)), v233, v233), v232)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v234 = *(uint128_t *)((void *)v61 + 1040);
            *(uint128_t *)&local_318[304] = v234;
            v235 = v_shuffle32x4(v_fadd32x4(v234, v_shuffle32x4(v228, v82, 0, 1, 6, 6)), *(uint128_u *)&local_318[304], 0, 1, 2, 7);
            *(uint128_t *)&local_318[288] = v234;
            v236 = v_fround_rtz32x4(v_fmul32x4(v74, v235));
            v237 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v236));
            v238 = v_shuffle32x4(v_shuffle32x4(v235, v_fmuladd32x4(v_fneg32x4(v236), u128(0x4200000042000000, 0x4200000042000000), v235), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v237, v237, 0, 0, 0, 0), v235), 0, 1, 2, 7);
            v239 = v_shuffle32x4(v_fadd32x4(v234, v_shuffle32x4(v82, v82, 0, 1, 6, 6)), *(uint128_u *)&local_318[288], 0, 1, 2, 7);
            local_448 = v238;
            v240 = v_fround_rtz32x4(v_fmul32x4(v74, v239));
            v241 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v240));
            v242 = v_shuffle32x4(v_shuffle32x4(v239, v_fmuladd32x4(v_fneg32x4(v240), u128(0x4200000042000000, 0x4200000042000000), v239), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v241, v241, 0, 0, 0, 0), v239), 0, 1, 2, 7);
            v243 = as_f32(rcpss((uint32_t)local_3d8));
            v244 = f32_fma(f32_fma(v243, as_f32((uint32_t)*(uint128_t *)local_378), 1.0f), v243, v243) * as_f32(local_454);
            *(uint128_t *)&local_318[272] = v_sub16x8(v238, v242);
            v245 = f32_to_i64_trunc(f32_round_ceil(v244));
            v246 = v_shuffle32x4(v_fsub32x4(v238, v242), *(uint128_u *)&local_318[272], 0, 1, 2, 7);
            if (v245 == 0) {
                return;
            }
            v247 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v246, v246, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v248 = v_fmuladd32x4(v_shuffle64x2(v247, v247, 1, 3), 0x4200000042000000, v246);
            v249 = v_shuffle32x4(v_fmul32x4(v248, v248), 0, 0, 1, 2, 7);
            v250 = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
            v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
            v252 = rsqrtps(v251);
            v253 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v251), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v252, v252), v251), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v252, v252), v248), 0x3f800000), v58);
            v254 = (uint32_t)v84 + 130;
            do {
                v255 = local_3e8;
                *(uint128_t *)&local_318[256] = v_fadd32x4(v255, v_shuffle32x4(v239, v239, 2, 2, 6, 6));
                v256 = v_shuffle32x4(v242, *(uint128_u *)&local_318[256], 0, 1, 6, 3);
                *(uint128_t *)&local_318[240] = v_fadd32x4(v255, v_shuffle32x4(v235, v235, 2, 2, 6, 6));
                v257 = v_shuffle32x4(local_448, *(uint128_u *)&local_318[240], 0, 1, 6, 3);
                *(uint128_t *)&local_318[224] = v256;
                v258 = v_shuffle32x4(v_fsub32x4(v256, v253), *(uint128_u *)&local_318[224], 0, 1, 2, 7);
                *(uint128_t *)&local_318[208] = v257;
                v259 = v_fround_rtz32x4(v_fmul32x4(v74, v258));
                v260 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v259));
                v261 = v_shuffle32x4(v_fadd32x4(v253, v257), *(uint128_u *)&local_318[208], 0, 1, 2, 7);
                v262 = v_fround_rtz32x4(v_fmul32x4(v74, v261));
                v263 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v262));
                v264 = (struct class_1465e2ef0 *)sub_140b98160(a1, v254, v71);
                *(uint128_t *)local_358 = v_shuffle32x4(v_shuffle32x4(v261, v_fmuladd32x4(v_fneg32x4(v262), u128(0x4200000042000000, 0x4200000042000000), v261), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v263, v263, 0, 0, 0, 0), v261), 0, 1, 2, 7);
                *(uint128_t *)local_318 = v_shuffle32x4(v_shuffle32x4(v258, v_fmuladd32x4(v_fneg32x4(v259), u128(0x4200000042000000, 0x4200000042000000), v258), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v260, v260, 0, 0, 0, 0), v258), 0, 1, 2, 7);
                sub_140b980e0(v264, local_318, local_358, v58);
                v265 = *(ptr_u *)&g_14a9b1b48;
                v264->f0x50_64 = v265->vt->vf39(v265, 13, local_358, v58);
                v266 = *(ptr_u *)&g_14a9b1b48;
                v267 = v266->vt->vf39(v266, 0);
                v264->f0x58_64 = v264->f0x58_64 | v267;
                v268 = *(ptr_u *)&g_14a9b1b48;
                v269 = v268->vt->vf39(v268, 3);
                v264->f0x58_64 = v264->f0x58_64 | v269;
                v270 = *(ptr_u *)&g_14a9b1b48;
                v271 = v270->vt->vf39(v270, 4);
                v264->f0x58_64 = v264->f0x58_64 | v271;
                v272 = v264->f0x90_32 & 0xfffffffa;
                local_3e8 = v_fmuladd32x4(v58, u128(0x4000000040000000, 0x4000000040000000), v255);
                v264->f0x90_16 = v272 + v85 + 4;
                v254 = v254 + 1;
                v245 = v245 - 1;
            } while (v245 != 0);
            return;
        }
        v53 = *(ptr_u *)local_408;
        v273 = local_3f0;
        v274 = local_3f4;
        v275 = local_3ec;
    } else {
        v276 = local_3d8 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_454 = as_u32(as_f32((uint32_t)v45) * 0.8f);
        *(uint128_t *)local_378 = v276;
        local_3e8 = v_fmuladd32x4(v47, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v58);
        v273 = v59;
        v274 = (uint32_t)v59 + 1;
        v275 = v52 != 0.0f;
        v84 = 0;
    }
    v277 = sub_1412eed00(v53, v273);
    v278 = (struct s_141ca8e40_52 *)sub_1412eed00(v53, v274);
    v279 = v278->f0x13c_32;
    v280 = (void *)a1 + 144;
    v281 = v_shuffle32x4(v_shuffle32x4(v279, v279, 0, 0, 0, 0), v_fmul32x4(v_fadd32x4(*(uint128_t *)((void *)v278 + 240), *(uint128_u *)(v277 + 240)), u128(0x3f0000003f000000, 0x3f0000003f000000)), 4, 5, 2, 3);
    v282 = *(uint128_t *)((void *)v61 + 1040);
    *(uint128_t *)&local_318[416] = v282;
    v283 = v_shuffle32x4(v_fadd32x4(v281, v282), *(uint128_u *)&local_318[416], 0, 1, 2, 7);
    v284 = v278->f0x6c_f32;
    v285 = v278->f0x6c_32;
    local_418 = u128(0x100000001, 0x100000001);
    v286 = (struct s_140b98260_0 *)local_390;
    *(uint64_u *)local_3c8 = 0x8000000080000000;
    *(uint64_u *)&local_3c8[8] = 0x8000000080000000;
    v287 = (uint128_t)as_u32(v284 * 0.63661975f);
    v288 = v_shuffle32x4(v287, v287, 0, 0, 0, 0);
    v289 = v_ftosi_rtz32x4(v_fadd32x4(v288, (v288 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v290 = v_sitof32x4(v289);
    v291 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v290, v_fmuladd32x4(v290, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v285, v285, 0, 0, 0, 0)));
    v292 = v_fmul32x4(v291, v291);
    v293 = v_fmuladd32x4(v_fmul32x4(v292, v291), v_fmuladd32x4(v292, v_fmuladd32x4(v292, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v291);
    *(uint64_u *)local_428 = 0x200000002;
    *(uint64_u *)&local_428[8] = 0x200000002;
    v294 = v_fmuladd32x4(v292, v_fmuladd32x4(v292, v_fmuladd32x4(v292, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v295 = v289 & u128(0x100000001, 0x100000001);
    v296 = v_select32x4(v_eq32x4(v295, 0), v293, v294);
    v297 = v_select32x4(v_sub32x4(0, v295), v293, v294);
    v298 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v299 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v298), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v298, v298);
    v300 = v_fround_rtz32x4(v_fmul32x4(v299, v283));
    v301 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v300));
    v302 = v_shuffle32x4(v_shuffle32x4(v283, v_fmuladd32x4(v_fneg32x4(v300), u128(0x4200000042000000, 0x4200000042000000), v283), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v301, v301, 0, 0, 0, 0), v283), 0, 1, 2, 7);
    *(uint64_u *)local_388 = 0x100000001;
    *(uint64_u *)&local_388[8] = 0x100000001;
    v303 = 0;
    v304 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v289, v_eq32x4(v296, v296)) & u128(0x200000002, 0x200000002), 0), v297, v297 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v289 & u128(0x200000002, 0x200000002), 0), v296, v296 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, -1, -1);
    do {
        *(uint32_u *)local_450 = v303;
        *(uint128_t *)local_3b8 = v304;
        *(uint128_t *)&local_318[400] = v302;
        v305 = v_shuffle32x4(v_fadd32x4(v304, v302), *(uint128_u *)&local_318[400], 0, 1, 2, 7);
        v306 = v_fround_rtz32x4(v_fmul32x4(v299, v305));
        v307 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v306));
        v308 = v_shuffle32x4(v_shuffle32x4(v305, v_fmuladd32x4(v306, u128(0xc2000000c2000000, 0xc2000000c2000000), v305), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v307, v307, 0, 0, 0, 0), v305), 0, 1, 2, 7);
        v309 = as_f32(rcpss((uint32_t)local_3d8));
        v310 = f32_fma(f32_fma(v309, *(float_u *)local_378, 1.0f), v309, v309) * as_f32(local_454);
        *(uint128_t *)&local_318[384] = v_sub16x8(v308, v302);
        v311 = f32_to_i64_trunc(f32_round_ceil(v310));
        v312 = v_shuffle32x4(v_fsub32x4(v308, v302), *(uint128_u *)&local_318[384], 0, 1, 2, 7);
        v313 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v312, v312, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v314 = v_fmuladd32x4(v_shuffle64x2(v313, v313, 1, 3), 0x4200000042000000, v312);
        if (v311 == 0) {
            v315 = (uint32_t)v84;
        } else {
            v316 = local_3e8;
            *(uint128_t *)local_408 = v_shuffle32x4(v305, v305, 2, 2, 6, 6);
            v317 = v_shuffle32x4(v_fmul32x4(v314, v314), 0, 0, 1, 2, 7);
            v318 = v_fadd32x4(v_shuffle32x4(v317, v317, 0, 2, 4, 6), v_shuffle32x4(v317, v317, 1, 3, 5, 7));
            v319 = v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7));
            v320 = rsqrtps(v319);
            local_448 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v319), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v320, v320), v319), u128(0x3f0000003f000000, 0x3f0000003f000000)), v320, v320), v314), 0x3f800000), v58);
            do {
                v315 = (uint32_t)(v84 + 1);
                *(uint128_t *)&local_318[368] = v_fadd32x4(v316, v_shuffle32x4(v283, v283, 2, 2, 6, 6));
                v321 = v_shuffle32x4(v302, *(uint128_u *)&local_318[368], 0, 1, 6, 3);
                *(uint128_t *)&local_318[352] = v_fadd32x4(v316, *(uint128_u *)local_408);
                v322 = v_shuffle32x4(v308, *(uint128_u *)&local_318[352], 0, 1, 6, 3);
                v323 = local_448;
                *(uint128_t *)&local_318[336] = v321;
                v324 = v_shuffle32x4(v_fsub32x4(v321, v323), *(uint128_u *)&local_318[336], 0, 1, 2, 7);
                *(uint128_t *)&local_318[320] = v322;
                v325 = v_fround_rtz32x4(v_fmul32x4(v299, v324));
                v326 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v325));
                v327 = v_shuffle32x4(v_fadd32x4(v322, v323), *(uint128_u *)&local_318[320], 0, 1, 2, 7);
                v328 = v_fround_rtz32x4(v_fmul32x4(v299, v327));
                v329 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v328));
                v330 = (struct class_1465e2ef0 *)sub_140b98160(v286, (uint32_t)v84 + 130, v280);
                *(uint128_t *)local_358 = v_shuffle32x4(v_shuffle32x4(v327, v_fmuladd32x4(v_fneg32x4(v328), u128(0x4200000042000000, 0x4200000042000000), v327), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v329, v329, 0, 0, 0, 0), v327), 0, 1, 2, 7);
                *(uint128_t *)local_318 = v_shuffle32x4(v_shuffle32x4(v324, v_fmuladd32x4(v_fneg32x4(v325), u128(0x4200000042000000, 0x4200000042000000), v324), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v326, v326, 0, 0, 0, 0), v324), 0, 1, 2, 7);
                sub_140b980e0(v330, local_318, local_358, v58);
                v331 = *(ptr_u *)&g_14a9b1b48;
                v330->f0x50_64 = v331->vt->vf39(v331, 13, local_358, v58);
                v332 = *(ptr_u *)&g_14a9b1b48;
                v333 = v332->vt->vf39(v332, 0);
                v330->f0x58_64 = v330->f0x58_64 | v333;
                v334 = *(ptr_u *)&g_14a9b1b48;
                v335 = v334->vt->vf39(v334, 3);
                v330->f0x58_64 = v330->f0x58_64 | v335;
                v336 = *(ptr_u *)&g_14a9b1b48;
                v337 = v336->vt->vf39(v336, 4);
                v330->f0x58_64 = v330->f0x58_64 | v337;
                v330->f0x90_16 = (v330->f0x90_32 & 0xfffffffa) + (uint64_t)v275 + 4;
                v316 = v_fmuladd32x4(v58, u128(0x4000000040000000, 0x4000000040000000), v316);
                v84 = v315;
                v311 = v311 - 1;
            } while (v311 != 0);
        }
        v338 = *(uint128_t *)local_388;
        v339 = *(uint128_t *)local_428;
        v340 = v_sitof32x4(v338);
        v341 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v340, v_fmuladd32x4(v340, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)));
        v342 = v_fmul32x4(v341, v341);
        v343 = v_fmuladd32x4(v342, v_fmuladd32x4(v342, v_fmuladd32x4(v342, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v344 = *(uint128_t *)local_3c8;
        v345 = v_fmuladd32x4(v_fmul32x4(v342, v341), v_fmuladd32x4(v342, v_fmuladd32x4(v342, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v341);
        v346 = v338 & local_418;
        v347 = v_select32x4(v_eq32x4(v346, 0), v345, v343);
        v348 = v_select32x4(v_sub32x4(0, v346), v345, v343);
        v349 = *(uint128_t *)local_3b8;
        v350 = *(uint32_u *)local_450;
        v351 = v_fmul32x4(v_select32x4(v_eq32x4(v338 & v339, 0), v347, v347 ^ v344), v349);
        v352 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v338, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v339, 0), v348, v348 ^ v344), v349);
        v353 = v_shuffle32x4(v352, v352, 1, 0, 7, 7);
        v354 = v_fadd32x4(v351, v353);
        v303 = v350 + 1;
        v304 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v353, v351), v354, 0, 4, 1, 5), v_shuffle32x4(v349, v354, 2, 1, 5, 7), 2, 1, 4, 6);
        v84 = (uint32_t)v315;
    } while (v350 != 3);
    return;
}
