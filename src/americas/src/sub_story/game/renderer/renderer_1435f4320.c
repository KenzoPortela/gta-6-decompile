#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435f4320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/peds/peds_1400f18a0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/network/network_1402897c0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f1550.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/task/ai_140fda0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412814f0.h"
#include "americas/src/sub_story/game/physics/physics_1413bc930.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/text/text_1418927b0.h"
#include "americas/src/sub_story/game/text/text_141892950.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/animation/animation_1435f6580.h"
#include "americas/src/sub_story/game/animation/animation_1435f6640.h"
#include "americas/src/sub_story/game/animation/animation_1435f6680.h"
#include "americas/src/sub_story/game/camera/camera_143867f90.h"
#include "americas/src/sub_story/game/renderer/renderer_143d6ce10.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72c70.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/renderer/renderer_144faf320.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1451332f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d3b0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/peds/peds_145232c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14552acc0.h"

void sub_1435f4320(struct s_1435f4320_0 *a1)
{
    uint32_t v1, v11, v19, v39, v50, v52, v104, v383;
    struct s_1435f4320_32 *v2;
    uint8_t v3, v45, v46, v53, v81, v111, v112, v113, v114, v116, v124, v142, v396;
    struct s_1435f4320_34 *v4;
    struct s_1435f4320_35 *v5;
    void *v6, *v7, *v30, *v32, *v34, *v361, *v374, *v387;
    uint128_t v8, v9, v10, v29, v31, v33, v35, v36, v37, v41, v42, v43, v47, v48, v49, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v73, v74, v75, v77,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v108, v110, v118, v119, v120,
        v121, v122, v123, v127, v130, v131, v136, v137, v138, v140, v141, v143, v144, v146, v148, v149,
        v150, v151, v152, v153, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v180, v181, v182, v183,
        v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199,
        v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215,
        v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231,
        v236, v238, v239, v240, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253,
        v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269,
        v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285,
        v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301,
        v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317,
        v318, v319, v320, v321, v322, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334,
        v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v347, v348, v349, v351, v356,
        v357, v358, v359, v366, v367, v368, v369, v370, v371, v372, v373, v375, v378, v381, v382, v384,
        v385, v386, v388, v391, v394, v395, v399, v400, v401, v402, v403, v404, v405, v406, v407, v412,
        v413, v414;
    struct s_1435f4320_36 *v12;
    struct s_1435f4320_37 *v13;
    struct s_1435f4320_38 *v14;
    struct s_1435f4320_39 *v15;
    struct s_14552acc0_0 *v16;
    struct s_1435f4320_40 *v17;
    int32_t v18, v102, v360;
    uint64_t v20, v21, v22, v23, v24, v25, v27, v38, v40, v44, v72, v78, v79, v82, v101, v105, v106, v107,
        v109, v115, v125, v126, v346, v353, v363, v397;
    struct s_1435f4320_41 *v26;
    struct s_1435f4320_42 *v28;
    struct s_1435f4320_44 *v51;
    struct s_1435f4320_45 *v76;
    struct s_1435f4320_46 *v80;
    struct s_140fda0c0_1 *v83;
    struct s_1435f4320_48 *v84;
    struct s_1435f4320_50 *v98;
    struct s_1435f4320_51 *v99;
    struct s_1435f4320_53 *v100;
    struct s_14513a0e0_0 *v103;
    bool v117, v154, v241, v411;
    struct s_1435f4320_55 *v128;
    struct s_1435f4320_56 *v129;
    struct s_1435f4320_59 *v132;
    float v133, v135, v139, v145, v147, v232, v233, v234, v235, v237, v376, v377, v379, v380, v389, v390,
        v392, v393, v408, v409, v410, v415, v416;
    struct s_1435f4320_61 *v134;
    struct s_145232c20_0 *v179;
    struct s_1402897c0_0 *v323;
    struct s_1435f4320_63 *v350;
    int16_t v352, v362;
    v256_t v354, v355, v364, v365;
    struct s_1435f4320_65 *v398;
    uint8_t local_c98[192];
    uint8_t local_bd8[128];
    uint8_t local_b58[96];
    uint8_t local_af8[208];
    uint8_t local_a28[80];
    uint128_t local_9d8;
    uint128_t local_9c8;
    uint128_t local_9b8;
    uint128_t local_9a8;
    uint128_t local_998;
    uint128_t local_988;
    uint128_t local_978;
    uint8_t local_968[12];
    uint8_t local_958[12];
    uint8_t local_948[16];
    uint128_t local_938;
    uint8_t local_928[32];
    uint8_t local_908[32];
    uint8_t local_8d8[272];
    uint8_t local_7c8[64];
    uint128_t local_508;
    uint8_t local_248[352];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1435f4320_32 *)sub_144dc3fe0(v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x78_8 != 1) {
        return;
    }
    if ((*(uint8_t *)(sub_144da0df0(v1) + 40) & 4) == 0) {
        return;
    }
    v3 = a1->f0x31_8;
    if ((((((v3 & 0x41) | (a1->f0x36_8 & 6)) == 0) | v3) & 1) == 0) {
        return;
    }
    v4 = (struct s_1435f4320_34 *)sub_144eb34d0(v1);
    if (v4 != NULL && (v4->f0x10_8 & 2) != 0) {
        return;
    }
    v5 = (struct s_1435f4320_35 *)sub_14000b810(v1);
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)a1 + 112;
    local_998 = *(uint128_t *)v6;
    sub_144dc3790(&local_998, &local_508);
    v7 = (void *)v5 + 112;
    local_9a8 = *(uint128_t *)v7;
    sub_144dc3790(&local_9a8, &local_938);
    v8 = v_fsub32x4(local_508, local_938);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 900.0f) {
        v11 = v5->f0x9c_32;
        v12 = (struct s_1435f4320_36 *)sub_144e4f2e0(v11);
        if (v12 != NULL) {
            v13 = (struct s_1435f4320_37 *)v12->f0x88_64;
            if (v13 != NULL && v13->f0x180_32 != -1 && v13->f0x110_8 == 0) {
                sub_143867f90(v11); return;
            }
        }
    }
    v14 = (struct s_1435f4320_38 *)sub_144e72c70(a1);
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_1435f4320_39 *)sub_14522be80(v14->f0x9c_32);
    if (v15 == NULL) {
        return;
    }
    if ((int32_t)v15->f0x15f0_32 < 1) {
        return;
    }
    v16 = (struct s_14552acc0_0 *)sub_14515d910(v5->f0x9c_32);
    if (v16 == NULL) {
        return;
    }
    v17 = (struct s_1435f4320_40 *)sub_14515d910(v1);
    if (v17 == NULL) {
        return;
    }
    v18 = (uint32_t)sub_143d6ce10(v17->f0x94_32, v17->f0x98_64);
    v19 = v18 < 22 ? v18 : 22;
    if (v19 > 6 || !(((uint32_t)84 >> (v19 & 0x1f)) & 1)) {
        return;
    }
    *(uint32_u *)&local_c98[160] = v18;
    v20 = sub_14552acc0(v17, 34);
    *(uint64_u *)&local_c98[80] = v20;
    *(uint64_u *)&local_af8[32] = v20;
    v21 = sub_14552acc0(v17, 32);
    *(uint64_u *)&local_c98[144] = v21;
    *(uint64_u *)&local_af8[40] = v21;
    v22 = sub_14552acc0(v17, 35);
    *(uint64_u *)&local_af8[48] = v22;
    v23 = sub_14552acc0(v17, 33);
    *(uint64_u *)&local_bd8[96] = v23;
    *(uint64_u *)&local_af8[56] = v23;
    v24 = sub_14552acc0(v17, 30);
    *(uint64_u *)&local_c98[96] = v24;
    *(uint64_u *)&local_af8[64] = v24;
    *(uint64_u *)&local_af8[72] = sub_14552acc0(v17, 31);
    *(uint64_u *)&local_af8[80] = sub_14552acc0(v17, 36);
    *(uint64_u *)&local_af8[88] = sub_14552acc0(v17, 37);
    *(uint64_u *)&local_af8[96] = sub_14552acc0(v17, 38);
    *(uint64_u *)&local_af8[104] = sub_14552acc0(v17, 39);
    *(uint64_u *)&local_af8[112] = sub_14552acc0(v17, 40);
    *(uint64_u *)&local_af8[120] = sub_14552acc0(v17, 41);
    *(uint64_u *)&local_af8[128] = sub_14552acc0(v17, 42);
    *(uint64_u *)&local_af8[136] = sub_14552acc0(v17, 43);
    *(uint64_u *)&local_af8[144] = sub_14552acc0(v17, 44);
    *(uint64_u *)&local_af8[152] = sub_14552acc0(v17, 45);
    *(uint64_u *)&local_af8[160] = sub_14552acc0(v17, 46);
    *(uint64_u *)&local_af8[168] = sub_14552acc0(v17, 47);
    *(uint64_u *)&local_af8[176] = sub_14552acc0(v17, 48);
    *(uint64_u *)&local_af8[184] = sub_14552acc0(v17, 49);
    *(uint64_u *)&local_af8[192] = sub_14552acc0(v17, 50);
    *(ptr_u *)&local_bd8[120] = v17;
    *(uint64_u *)&local_af8[200] = sub_14552acc0(v17, 51);
    *(uint64_u *)&local_bd8[80] = sub_14552acc0(v16, 32);
    v25 = sub_14552acc0(v16, 33);
    v26 = (struct s_1435f4320_41 *)a1->f0x20_64;
    *(uint64_u *)&local_c98[176] = v25;
    v27 = 0;
    do {
        v28 = *(ptr_u *)(local_c98 + v27 + 448);
        if (v28 != NULL) {
            sub_140453350(&local_508, v26->f0xf8_64, (uint32_t)(int16_t)v28->f0x11a0_16);
            *(uint128_t *)(local_c98 + (v27 << 1) + 1584) = local_508;
        }
        v27 = v27 + 8;
    } while (v27 != 176);
    v29 = *(uint128_t *)v6;
    v30 = (void *)a1 + 64;
    v31 = *(uint128_t *)v30;
    v32 = (void *)a1 + 80;
    v33 = *(uint128_t *)v32;
    v34 = (void *)a1 + 96;
    v35 = *(uint128_t *)v34;
    v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v37 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v29);
    v38 = 0;
    v39 = 0;
    do {
        if (*(uint64_u *)(local_c98 + v38 + 448) != 0) {
            v40 = (uint64_t)local_c98 + (v38 << 1);
            v41 = *(uint32_u *)(v40 + 1584);
            v42 = *(uint32_u *)(v40 + 1588);
            v43 = *(uint32_u *)(v40 + 1592);
            *(uint128_t *)(local_c98 + ((int64_t)(int32_t)v39 << 4) + 2640) = v_fmuladd32x4(v35, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v37)));
            v39 = v39 + 1;
        }
        v38 = v38 + 8;
    } while (v38 != 176);
    *(uint8_t *)&local_c98[120] = v22 == 0;
    v44 = *(uint64_u *)&local_c98[80];
    local_9b8 = v29;
    v45 = v44 == 0;
    v46 = v45;
    sub_144dc3790(&local_9b8, local_948);
    if ((uint8_t)sub_1412814f0(v15, local_948, local_248, v39, &local_508) == 0) {
        return;
    }
    v47 = *(uint128_t *)v7;
    v48 = *(uint128_t *)((void *)v5 + 80);
    *(uint64_u *)local_a28 = 0x3f800000;
    *(uint64_u *)&local_a28[8] = 0;
    *(uint64_u *)&local_a28[16] = 0x3f80000000000000;
    *(uint64_u *)&local_a28[24] = 0;
    v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint64_u *)&local_a28[32] = 0;
    *(uint64_u *)&local_a28[40] = 0x3f800000;
    *(uint128_t *)&local_a28[48] = 0;
    v50 = v5->f0x9c_32;
    v51 = (struct s_1435f4320_44 *)sub_144faf160(v50);
    if (v51 == NULL || v51->f0xb0_8 != 1) {
        v52 = v50;
        v53 = 0;
        v54 = 0x3f800000;
        v55 = v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v47);
    } else {
        sub_144faf320(v51, local_928);
        v56 = *(uint128_t *)local_928;
        v57 = *(uint32_u *)&local_928[12];
        v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
        v59 = *(uint128_t *)&local_928[16];
        v60 = *(uint128_t *)local_908;
        v61 = v_fadd32x4(v56, v56);
        v62 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
        v63 = v_shuffle32x4(v56, v56, 2, 0, 5, 7);
        v64 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
        v65 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
        v66 = v_fmuladd32x4(v_fneg32x4(v58), v65, v_fmul32x4(v62, v61));
        v67 = v_fmuladd32x4(v63, v61, v_fmul32x4(v64, v58));
        v68 = v_fmuladd32x4(v_fneg32x4(v65), v63, v_fneg32x4(v_fmuladd32x4(v62, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v48 = v_fmul32x4(v_shuffle32x4(v67, v_shuffle32x4(v66, v68, 0, 5, 2, 3), 4, 5, 2, 3), v60);
        v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)local_a28 = v_fmul32x4(v_shuffle32x4(v66, v_shuffle32x4(v68, v67, 0, 5, 2, 3), 4, 5, 2, 3), v60);
        v55 = v_fmuladd32x4(v_shuffle64x2(v69, v69, 1, 3), 0x4200000042000000, v59);
        v70 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v71 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v70, v70), v55));
        v72 = v_truncsats32to16x4(v_ftosi_rtz32x4(v71));
        v54 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v68, v_shuffle32x4(v67, v66, 0, 5, 2, 3), 4, 5, 2, 3), v60), 0, 0, 1, 2, 7);
        *(uint128_t *)&local_a28[16] = v_shuffle32x4(v48, 0, 0, 1, 2, 7);
        *(uint128_t *)&local_a28[32] = v54;
        *(uint128_t *)&local_a28[48] = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), v55), 4, 5, 2, 3), ((uint128_t)v72 << 64) | v72, 0, 1, 2, 4);
        v52 = v5->f0x9c_32;
        v53 = 1;
    }
    v73 = *(uint128_t *)v6;
    v74 = *(uint128_t *)v32;
    v75 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_b58[80] = v_fmuladd32x4(v_shuffle64x2(v75, v75, 1, 3), 0x4200000042000000, v73);
    v76 = (struct s_1435f4320_45 *)sub_144e4f2e0(v52);
    if (v76 == NULL) {
        v77 = 0;
        v78 = 0;
    } else {
        *(uint64_u *)local_928 = 0x3f800000;
        *(uint64_u *)&local_928[8] = 0;
        *(uint64_u *)&local_928[16] = 0x3f80000000000000;
        *(uint64_u *)&local_928[24] = 0;
        *(uint64_u *)local_908 = 0;
        *(uint64_u *)&local_908[8] = 0x3f800000;
        *(uint128_t *)&local_908[16] = 0;
        v79 = v76->f0x88_64;
        *(uint64_u *)&local_c98[128] = v79;
        if (v79 == 0) {
            v77 = 0;
            v78 = 0;
        } else {
            v80 = (struct s_1435f4320_46 *)sub_144db7a10(v52);
            *(uint8_t *)&local_c98[80] = v45;
            if (v80 == NULL || (v80->f0x229_8 & 2) == 0) {
                v81 = 0;
            } else {
                *(uint8_t *)(*(uint64_u *)&local_c98[128] + 272) = 1;
                v81 = 1;
            }
            v82 = v53 == 0 ? 0 : (uint64_t)local_a28;
            v83 = (struct s_140fda0c0_1 *)VCALL(v5, 18)(v5, u128(0x3f800000, 0x0), v54);
            v84 = *(ptr_u *)&local_c98[128];
            sub_140fda0c0(v84, v83, local_928, v82);
            v85 = *(uint128_t *)&local_908[16];
            v48 = *(uint128_t *)&local_928[16];
            *(uint64_u *)local_7c8 = 0x3f800000;
            *(uint64_u *)&local_7c8[8] = 0;
            *(uint64_u *)&local_7c8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_7c8[24] = 0;
            *(uint64_u *)&local_7c8[32] = 0;
            *(uint64_u *)&local_7c8[40] = 0x3f800000;
            *(uint128_t *)&local_7c8[48] = 0;
            v86 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            sub_1418927b0(v2->f0x18_32, v2->f0x20_64, local_bd8, v84->f0x38_32, 0);
            if ((uint8_t)sub_141892950(v2, local_7c8, *(uint32_u *)local_bd8, 0) == 0) {
                v77 = 0;
            } else {
                v87 = *(uint128_t *)&local_7c8[48];
                v74 = *(uint128_t *)&local_7c8[16];
                v88 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v87, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v89 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v88, v88, 1, 3), v87);
                v90 = *(uint128_t *)v6;
                *(uint128_t *)&local_b58[80] = v89;
                v91 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v90, v90, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v92 = v_fadd32x4(v89, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v91, v91, 1, 3), v_fneg32x4(v90)));
                v93 = v_shuffle32x4(v_fmul32x4(v92, *(uint128_u *)v30), 0, 0, 1, 2, 7);
                v94 = v_shuffle32x4(v_fmul32x4(v92, *(uint128_u *)v32), 0, 0, 1, 2, 7);
                v95 = v_shuffle32x4(v_fmul32x4(v92, *(uint128_u *)v34), 0, 0, 1, 2, 7);
                v96 = v_fadd32x4(v_shuffle32x4(v95, v94, 0, 2, 4, 6), v_shuffle32x4(v95, v94, 1, 3, 5, 7));
                v97 = v_fadd32x4(v_shuffle32x4(v93, v94, 0, 2, 4, 6), v_shuffle32x4(v93, v94, 1, 3, 5, 7));
                v77 = v_fadd32x4(v_shuffle32x4(v97, v96, 0, 2, 4, 6), v_shuffle32x4(v97, v96, 1, 3, 5, 7));
            }
            v55 = v_fmuladd32x4(v_shuffle64x2(v86, v86, 1, 3), 0x4200000042000000, v85);
            if ((v81 | *(uint8_t *)(*(uint64_u *)&local_c98[128] + 272)) != 1) {
                v46 = *(uint8_t *)&local_c98[80];
                v78 = 0;
            } else {
                v98 = (struct s_1435f4320_50 *)sub_144dc3fe0(v5->f0x9c_32);
                v46 = *(uint8_t *)&local_c98[80];
                v78 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                if (v98 != NULL) {
                    v99 = (struct s_1435f4320_51 *)v98->f0x40_64;
                    if (v99 != NULL) {
                        v100 = *(ptr_u *)(sub_144e4f2e0(v99->f0x9c_32) + 136);
                        if (v100 != NULL && v100->f0x110_8 != 0) {
                            return;
                        }
                    }
                }
            }
        }
    }
    *(uint8_t *)&local_c98[80] = v46 | *(uint8_t *)&local_c98[120];
    v101 = 0;
    v102 = 0;
    do {
        v103 = *(ptr_u *)(local_c98 + v101 + 448);
        if (v103 != NULL) {
            v104 = v102 + 1;
            v105 = v101 << 1;
            v106 = (uint64_t)local_c98 + v105;
            v107 = v106 + 1232;
            *(uint128_t *)v107 = *(uint128_t *)(local_c98 + ((int64_t)v102 << 5) + 1936);
            *(uint128_t *)(&local_928[8] + v105 - 8) = *(uint128_t *)v107;
            v108 = sub_14513a0e0(v103);
            v109 = v106 + 888;
            *(float_u *)v109 = *(float_u *)v109 - as_f32((uint32_t)v108);
            v102 = v104;
        }
        v101 = v101 + 8;
    } while (v101 != 176);
    *(uint64_u *)&local_c98[120] = v78;
    v110 = *(uint32_u *)&g_14abbef4c;
    v111 = *(uint8_t *)&local_c98[80];
    v112 = *(uint8_t *)(a1->f0x38_64 + 342);
    v113 = v112;
    v114 = *(uint32_u *)&local_c98[160] != 2;
    v115 = *(uint64_u *)&local_c98[96];
    *(uint128_t *)&local_c98[96] = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
    *(uint128_t *)&local_c98[160] = v55;
    *(uint128_t *)&local_c98[128] = v77;
    *(uint128_t *)&local_b58[64] = v48;
    *(uint128_t *)&local_a28[64] = v74;
    v116 = (v115 == 0) & v111;
    v117 = (v114 | v116) == 0;
    if (v117) {
        v118 = *(uint128_t *)(local_c98 + ((uint32_t)v111 << 6) + 880);
        v119 = v_fmul32x4(v_fadd32x4(v118, *(uint128_u *)&local_928[16]), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v120 = v_fsub32x4(v118, v119);
        v121 = 0;
    } else {
        v122 = *(uint128_t *)&local_928[16];
        *(uint8_t *)&local_c98[79] = v112;
        v119 = v_fmul32x4(v_fadd32x4(v122, *(uint128_u *)&local_908[16]), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v123 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_7c8[16], *(uint128_u *)&local_7c8[48]), u128(0x3f0000003f000000, 0x3f0000003f000000));
        if (v116 == 0) {
            v124 = *(uint8_t *)&local_c98[80];
            v125 = (uint64_t)local_c98 + ((uint32_t)v124 << 6);
            v126 = (uint64_t)local_c98 + (v124 != 0 ? (uint64_t)80 : 32);
            v123 = v_fmul32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(*(uint128_t *)(v125 + 1232), *(uint128_u *)(v126 + 1232)), v123), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v119 = v_fmul32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(*(uint128_t *)(v125 + 880), *(uint128_u *)(v126 + 880)), v119), u128(0x3f0000003f000000, 0x3f0000003f000000));
        }
        v127 = *(uint128_t *)v7;
        v128 = *(ptr_u *)&local_bd8[80];
        v129 = *(ptr_u *)&local_c98[176];
        v130 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v127, v127, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v131 = v_fmul32x4(v_fadd32x4(v55, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v130, v130, 1, 3)), 0x4200000042000000, v_fneg32x4(v127))), *(uint128_u *)((void *)v5 + 96));
        sub_14518e030(v128, local_bd8, *(uint32_u *)(v128->f0x1180_64 + 60));
        sub_14518e030(v129, local_958, *(uint32_u *)(v129->f0x1180_64 + 60));
        v132 = *(ptr_u *)&local_c98[144];
        v133 = *(float_u *)&local_bd8[8] + *(float_u *)&local_958[8];
        sub_14518e030(v132, local_bd8, *(uint32_u *)(v132->f0x1180_64 + 60));
        v134 = *(ptr_u *)&local_bd8[96];
        sub_14518e030(v134, local_968, *(uint32_u *)(v134->f0x1180_64 + 60));
        v135 = *(float_u *)&local_bd8[8] + *(float_u *)&local_968[8];
        v136 = v_fsub32x4(*(uint128_t *)((void *)v128 + 176), *(uint128_u *)((void *)v132 + 176));
        v137 = v_fmul32x4(v136, v136);
        v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
        v139 = as_f32(rsqrtss((uint32_t)v138));
        v140 = tanf(atan2f(v_shuffle64x2(v136, v136, 1, 2), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v138)), 0, 32) & insert128(v138, as_u32(f32_fma(f32_fma(v139 * v139 * as_f32((uint32_t)v138), -0.5f, 0.5f), v139, v139) * as_f32((uint32_t)v138)), 0, 32)));
        v141 = *(uint128_u *)&local_c98[128];
        v142 = *(uint8_t *)&local_c98[79];
        v113 = v142;
        v143 = v_shuffle32x4(v131, 0, 0, 1, 2, 7);
        v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
        v145 = f32_fma(0.5f, v135, -as_f32((uint32_t)v_shuffle64x2(v141, v141, 1, 0)));
        v146 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
        v147 = f32_fma(0.5f, v133, -as_f32((uint32_t)v146));
        v148 = *(uint128_t *)&local_c98[160];
        v149 = insert128(v146, as_u32(v147), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v150 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v148, v123), *(uint128_u *)&local_b58[64]), 0, 0, 1, 2, 7);
        v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
        v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
        v153 = v_shuffle32x4(v148, insert128(v149, as_u32(f32_fma(as_f32((uint32_t)v140), f32_max_x86(as_f32((uint32_t)(v152 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v152)), f32_max_x86(as_f32((uint32_t)v149), v147) + (as_f32((uint32_t)v_shuffle64x2(v119, v119, 1, 2)) + f32_min_x86(v145, as_f32(as_u32(v145) ^ 0x80000000))))), 0, 32), 0, 1, 4, 3);
        v154 = v142 != 1;
        if (!v154) {
            sub_144faf080(a1, local_bd8, 0);
            v148 = v_fmuladd32x4(*(uint128_t *)local_bd8, *(uint128_u *)&local_c98[96], v148);
        }
        v155 = v_fsub32x4(v148, v119);
        v156 = v_fsub32x4(*(uint128_t *)&local_b58[80], v119);
        v157 = v_fmul32x4(v155, v155);
        v158 = v_fmul32x4(v156, v156);
        v159 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7))));
        v160 = v_shuffle32x4(v159, v159, 0, 0, 0, 0);
        v161 = rsqrtps(v160);
        v162 = v_fmul32x4(v155, v156);
        v163 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v156, v156, 2, 0, 5, 7)), v_shuffle32x4(v155, v155, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v155, v155, 2, 0, 5, 7), v_shuffle32x4(v156, v156, 1, 2, 4, 7))));
        v164 = (uint32_t)v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
        v165 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v161, v161), v160), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161), v_shuffle32x4(v164, v164, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v166 = v165 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v167 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v166);
        v168 = rsqrtps(v167);
        v169 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v167) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v168, v168), v167), u128(0x3f0000003f000000, 0x3f0000003f000000)), v168, v168), v167);
        v170 = v_fmul32x4(v165, v165);
        v171 = v_fmuladd32x4(v_fmul32x4(v170, v170), v_fmuladd32x4(v166, v_fmuladd32x4(v166, v_fmuladd32x4(v166, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v166, v_fmuladd32x4(v166, v_fmuladd32x4(v166, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v172 = v_select32x4(v165, v_fmuladd32x4(v_fneg32x4(v171), v169, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v171, v169));
        v173 = (uint32_t)v_select32x4(v_shl32x4(v_shuffle64x2(v163, v163, 1, 3), 31), v172, v172 ^ u128(0x8000000080000000, 0x8000000080000000));
        v174 = v_shuffle32x4(v173, v173, 0, 0, 0, 0);
        v175 = v_fcmp_olt32x4(v174, 0);
        v121 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v174, v_select32x4(v175, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v175, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v174);
        if (!v154) {
            v176 = (uint128_t)as_u32(0.2f / *(float_u *)&g_14abbef4c);
            v121 = v_fmul32x4(v_shuffle32x4(v176, v176, 0, 0, 0, 0), v121);
        }
        v120 = v_fsub32x4(v153, v119);
    }
    v177 = v_shuffle32x4(v120, v120, 0, 1, -1, 4);
    v178 = v_fmul32x4(v177, v177);
    if (1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7)))) {
        v179 = (struct s_145232c20_0 *)sub_1450bb780(a1->f0x9c_32);
        local_978 = 0;
        local_988 = 0;
        sub_145232c20(v179, &local_988, &local_978);
    } else {
        *(uint128_t *)&local_c98[144] = v121;
        v180 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
        v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
        v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
        v183 = rsqrtps(v182);
        v184 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v182), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v183, v183), v182), u128(0x3f0000003f000000, 0x3f0000003f000000)), v183, v183), v120), v33);
        v185 = v_shuffle32x4(v178, 0, 0, 1, 2, 7);
        v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
        v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
        v188 = rsqrtps(v187);
        v189 = v_shuffle32x4(v_fmul32x4(v184, v_fcmp_olt32x4(0, v187) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v188, v188), v187), u128(0x3f0000003f000000, 0x3f0000003f000000)), v188, v188), v177)), 0, 0, 1, 2, 7);
        v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
        v191 = v_shuffle32x4(v_fmul32x4(v184, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
        v193 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
        v194 = acosf(v_select32x4(insert128(v193, (uint32_t)-(int32_t)(as_f32((uint32_t)v193) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v193))), 0, 32)));
        *(uint64_u *)&local_bd8[96] = 0x8000000080000000;
        *(uint64_u *)&local_bd8[104] = 0x8000000080000000;
        *(uint128_t *)&local_bd8[80] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7)))), v194, v194 ^ u128(0x8000000080000000, 0x8000000080000000));
        if (v117) {
            v195 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v184, v184, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v184, v184, 1, 2, 4, 7), 0x3f800000));
            v196 = v_shuffle32x4(v_fmul32x4(v195, v195), 0, 0, 1, 2, 7);
            v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
            if (1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7)))) {
                v198 = *(uint128_t *)v34;
                v199 = v_shuffle32x4(v_fmul32x4(v198, v198), 0, 0, 1, 2, 7);
                v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
                v202 = rsqrtps(v201);
                v203 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v202, v202), v201), u128(0x3f0000003f000000, 0x3f0000003f000000)), v202, v202), v198);
                v195 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v203, v203, 2, 0, 5, 7)), 0x3f80000000000000, v_fmul32x4(v_shuffle32x4(v203, v203, 1, 2, 4, 7), 0x3f800000));
            }
        } else {
            if (v116 == 0) {
                v204 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(*(uint8_t *)&local_c98[80] == 0 ? (uint64_t)local_908 : (uint64_t)local_8d8), *(uint128_u *)&local_908[16]), u128(0x3f0000003f000000, 0x3f0000003f000000));
            } else {
                v204 = *(uint128_t *)&local_908[16];
            }
            v195 = v_fsub32x4(v204, v119);
        }
        v205 = v_shuffle32x4(v_fmul32x4(v195, v195), 0, 0, 1, 2, 7);
        v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
        v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
        v208 = rsqrtps(v207);
        v209 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v207), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v208, v208), v207), u128(0x3f0000003f000000, 0x3f0000003f000000)), v208, v208), v195), 0x3f800000);
        v210 = v_shuffle32x4(v_fmul32x4(v31, v209), 0, 0, 1, 2, 7);
        v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
        v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
        v213 = acosf(v_select32x4(insert128(v212, (uint32_t)-(int32_t)(as_f32((uint32_t)v212) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v212))), 0, 32)));
        sub_144faf080(v5, local_bd8, 0);
        v214 = *(uint128_t *)&local_bd8[96];
        v215 = v_shuffle32x4(v_fmul32x4(v184, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v209, v209, 2, 0, 5, 7)), v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v209, v209, 1, 2, 4, 7), v_shuffle32x4(v31, v31, 2, 0, 5, 7)))), 0, 0, 1, 2, 7);
        v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
        v217 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
        v218 = *(uint128_t *)v32;
        v219 = v_fmul32x4(v218, v218);
        v220 = (uint32_t)v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
        v221 = v_shuffle32x4(v220, v220, 0, 0, 0, 0);
        v222 = rsqrtps(v221);
        v223 = a1->f0x58_32;
        v224 = v_shuffle32x4(v223, v223, 0, 0, 0, 0);
        v225 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v221) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v222, v222), v221), u128(0x3f0000003f000000, 0x3f0000003f000000)), v222, v222), v221);
        v226 = v_fcmp_olt32x4(*(uint128_t *)v34, 0);
        v227 = v_select32x4(v_shuffle32x4(v226, v226, 2, 2, 6, 6), v214 ^ v225, v225);
        v228 = rcpps(v227);
        *(uint64_u *)&local_c98[80] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_c98[88] = 0x7fffffff7fffffff;
        v229 = v_fmul32x4(v224, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v227, v228, u128(0xbf800000bf800000, 0xbf800000bf800000))), v228, v228));
        v230 = rcpps(v229);
        v231 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v229 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        *(uint64_u *)&local_c98[176] = 0x3fc90fdb3fc90fdb;
        *(uint64_u *)&local_c98[184] = 0x3fc90fdb3fc90fdb;
        v232 = as_f32((uint32_t)v_select32x4(v231, v_fmuladd32x4(v_fmuladd32x4(v229, v230, u128(0xbf800000bf800000, 0xbf800000bf800000)), v230, v_fneg32x4(v230)), v229));
        v233 = v232 * v232;
        v234 = v233 * v233;
        v235 = f32_fma(v234 * v234 * v232, f32_fma(v233, f32_fma(v233, f32_fma(v233, f32_fma(v233, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v233 * v232, f32_fma(v233, f32_fma(v233, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v231 & (((uint32_t)v214 & (uint32_t)v229) | 0x3fc90fdb)) + v232));
        v236 = *(uint128_t *)&local_bd8[80];
        v237 = as_f32((uint32_t)v236) - as_f32((uint32_t)v_select32x4(insert128(v225, (uint32_t)-(int32_t)(as_f32((uint32_t)v225) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v224)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v227, (uint32_t)-(int32_t)(as_f32((uint32_t)v227) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v235 + as_f32((uint32_t)v_select32x4(insert128(v224, (uint32_t)-(int32_t)(as_f32((uint32_t)v224) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v235), 0, 32))));
        v238 = insert128(v236, as_u32(v237), 0, 32);
        v239 = v_shuffle32x4(v238, v_select32x4(insert128(v217, (uint32_t)-(int32_t)(as_f32((uint32_t)v217) < 0.0f), 0, 32), v213, v214 ^ v213), 0, 4, 2, 3);
        if (v113 != 1) {
            v240 = v_shuffle32x4(v_shuffle64x2(v239, *(uint128_u *)&local_c98[144], 0, 2), v238, 0, 1, 2, 4);
            v241 = (uint8_t)*(uint64_u *)&local_c98[120] == 0;
            if (v241) {
                v242 = *(uint128_t *)&local_c98[96];
                v243 = v_fmin_x86_32x4(v_fmax_x86_32x4(v240, v_fmul32x4(v242, u128(0xbcf5c28fc2c80000, 0xc0000000bcf5c28f))), v_fmul32x4(v242, u128(0x3cf5c28f42c80000, 0x400000003cf5c28f)));
            } else {
                v244 = *(uint128_t *)&local_b58[64];
                v245 = *(uint128_t *)&local_a28[64];
                v246 = v_fmul32x4(v244, v244);
                v247 = v_fmul32x4(v245, v245);
                v248 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7))));
                v249 = v_shuffle32x4(v248, v248, 0, 0, 0, 0);
                v250 = rsqrtps(v249);
                v251 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v245, v245, 2, 0, 5, 7)), v_shuffle32x4(v244, v244, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v244, v244, 2, 0, 5, 7), v_shuffle32x4(v245, v245, 1, 2, 4, 7))));
                v252 = v_fmul32x4(v245, v244);
                *(uint128_t *)&local_c98[96] = v_shl32x4(v_shuffle64x2(v251, v251, 1, 3), 31);
                v253 = (uint32_t)v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
                v254 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v250, v250), v249), u128(0x3f0000003f000000, 0x3f0000003f000000)), v250, v250), v_shuffle32x4(v253, v253, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v255 = v254 & *(uint128_u *)&local_c98[80];
                v256 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v255);
                v257 = rsqrtps(v256);
                v258 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v256) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v257, v257), v256), u128(0x3f0000003f000000, 0x3f0000003f000000)), v257, v257), v256);
                v259 = v_fmul32x4(v254, v254);
                v260 = v_fmuladd32x4(v_fmul32x4(v259, v259), v_fmuladd32x4(v255, v_fmuladd32x4(v255, v_fmuladd32x4(v255, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v255, v_fmuladd32x4(v255, v_fmuladd32x4(v255, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v261 = v_select32x4(v254, v_fmuladd32x4(v_fneg32x4(v260), v258, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v258, v260));
                v243 = v_shuffle32x4(v240, v_select32x4(*(uint128_t *)&local_c98[96], v261, v214 ^ v261), 0, 1, 4, 3);
            }
            *(uint128_t *)&local_c98[96] = v243;
            v262 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v263 = v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7));
            v264 = v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7));
            v265 = rsqrtps(v264);
            v266 = v_fmul32x4(v35, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v265, v265), v264), u128(0x3f0000003f000000, 0x3f0000003f000000)), v265, v265));
            v267 = v_shuffle32x4(v266, v266, 2, 0, 5, 7);
            v268 = v_shuffle32x4(v266, v266, 1, 2, 4, 7);
            v269 = v_fmuladd32x4(v_fneg32x4(v268), v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v267, v_shuffle32x4(v33, v33, 1, 2, 4, 7)));
            v270 = v_shuffle32x4(v_fmul32x4(v269, v269), 0, 0, 1, 2, 7);
            v271 = v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7));
            v272 = v_fadd32x4(v_shuffle32x4(v271, v271, 0, 2, 4, 6), v_shuffle32x4(v271, v271, 1, 3, 5, 7));
            v273 = rsqrtps(v272);
            v274 = (uint32_t)v266;
            v275 = v_fmul32x4(v269, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v273, v273), v272), u128(0x3f0000003f000000, 0x3f0000003f000000)), v273, v273));
            v276 = v_shuffle32x4(v275, v275, 2, 2, 6, 6);
            v277 = v_fmuladd32x4(v_fneg32x4(v267), v_shuffle32x4(v275, v275, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v275, v275, 2, 0, 5, 7), v268));
            v278 = rcpps(v276);
            v279 = v_fmuladd32x4(v_fmuladd32x4(v276, v278, u128(0xbf800000bf800000, 0xbf800000bf800000)), v278, v_fneg32x4(v278));
            v280 = (uint32_t)v277;
            v281 = v_fmuladd32x4(v_fneg32x4(v275), v275, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v282 = rsqrtps(v281);
            v283 = *(uint128_t *)&local_c98[80];
            v284 = v276 & v283;
            v285 = v_fcmp_ugt32x4(v_fadd32x4(v284, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v284, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
            v286 = v_select32x4(v285, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v282, v282), v281), u128(0x3f0000003f000000, 0x3f0000003f000000)), v282, v282), v281) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v281), v266, 1, 3), v_shuffle64x2(v266, v275, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v274, v274, 0, 0, 0, 0), v279));
            v287 = v_select32x4(v285, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v277, v275, 1, 3), v275, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v280, v280, 0, 0, 0, 0), v279));
            v288 = rcpps(v286);
            v289 = v_fmul32x4(v287, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v286, v288, u128(0xbf800000bf800000, 0xbf800000bf800000))), v288, v288));
            v290 = rcpps(v289);
            v291 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v289 & v283);
            v292 = v_select32x4(v291, v_fmuladd32x4(v_fmuladd32x4(v289, v290, u128(0xbf800000bf800000, 0xbf800000bf800000)), v290, v_fneg32x4(v290)), v289);
            v293 = v_fmul32x4(v292, v292);
            v294 = v_fmul32x4(v293, v293);
            v295 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v294, v294), v292), v_fmuladd32x4(v293, v_fmuladd32x4(v293, v_fmuladd32x4(v293, v_fmuladd32x4(v293, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v293, v292), v_fmuladd32x4(v293, v_fmuladd32x4(v293, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v291 & ((v214 & v289) | *(uint128_u *)&local_c98[176]), v292)));
            v296 = v286 ^ v214;
            v297 = v_select32x4(v_fcmp_oeq32x4(v286, v296), v_select32x4(v_fcmp_olt32x4(0, v287), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v286, v296), v_fadd32x4(v295, v_select32x4(v_fcmp_olt32x4(v287, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v295));
            v298 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v_select32x4(v285, v297, (uint128_t)(uint64_t)v_fmul32x4(v276, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v297, 4, 1, 2, 3), *(uint128_u *)&local_c98[96]), 0, 0, 1, 2, 7);
            v299 = v_fmul32x4(v298, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v300 = v_ftosi_rtz32x4(v_fadd32x4(v299, (v214 & v299) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v301 = v_sitof32x4(v300);
            v302 = v_fmuladd32x4(v301, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v301, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v298));
            v303 = v_fmul32x4(v302, v302);
            v304 = v_fmuladd32x4(v303, v_fmuladd32x4(v303, v_fmuladd32x4(v303, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v305 = v_fmuladd32x4(v_fmul32x4(v303, v302), v_fmuladd32x4(v303, v_fmuladd32x4(v303, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v302);
            v306 = v300 & u128(0x100000001, 0x100000001);
            v307 = v_select32x4(v_eq32x4(v306, 0), v305, v304);
            v308 = v_select32x4(v_sub32x4(0, v306), v305, v304);
            v309 = v_eq32x4(v300 & u128(0x200000002, 0x200000002), 0);
            v310 = v_select32x4(v309, v307, v214 ^ v307);
            v311 = v_select32x4(v_eq32x4(v_sub32x4(v300, v_eq32x4(v309, v309)) & u128(0x200000002, 0x200000002), 0), v308, v214 ^ v308);
            v312 = v214 ^ v310;
            v313 = v_shuffle32x4(v311, v310, 2, 6, 3, 7);
            v314 = (uint32_t)v310;
            v315 = v_shuffle32x4(v314, v314, 0, 0, 0, 0);
            v316 = (uint32_t)v311;
            v317 = v_shuffle32x4(v316, v316, 0, 0, 0, 0);
            v318 = v_fmul32x4(v313, v_shuffle32x4(v310, v311, 1, 1, 5, 4));
            v31 = v_fmul32x4(v313, v_shuffle32x4(v311, v312, 1, 1, 5, 4));
            v319 = *(uint128_t *)&local_c98[128];
            v320 = v_shuffle32x4(v_shuffle32x4(v312, v311, 2, 6, 3, 7), 0, 0, 1, 2, 7);
            *(uint128_t *)local_b58 = v31;
            v33 = v_fmuladd32x4(v320, v317, v_fmul32x4(v318, v315));
            v35 = v_fmuladd32x4(v_fneg32x4(v315), v320, v_fmul32x4(v318, v317));
            v321 = (uint32_t)v319;
            *(uint128_t *)&local_b58[16] = v33;
            *(uint128_t *)&local_b58[32] = v35;
            v322 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4(v319, v319, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v33, v_shuffle32x4(v319, v319, 1, 1, 5, 5), v_fmul32x4(v31, v_shuffle32x4(v321, v321, 0, 0, 0, 0))))), *(uint128_u *)&local_c98[160]);
            *(uint128_t *)&local_c98[80] = v322;
            *(uint128_t *)&local_b58[48] = v322;
            if (v241) {
                sub_14515d3b0(a1, local_b58, 150.0f, 0);
            } else {
                v323 = (struct s_1402897c0_0 *)sub_144faf160(a1->f0x9c_32);
                if (v323 != NULL) {
                    v324 = v_shuffle32x4(v35, v35, 2, 2, 6, 6);
                    v325 = v_shuffle32x4(v35, v_shuffle32x4(v31, v33, 0, 5, 2, 3), 4, 5, 2, 3);
                    v326 = v_shuffle32x4(v_shuffle32x4(v31, v33, 4, 5, 2, 3), v35, 0, 5, 2, 3);
                    v327 = v_shuffle32x4(v326, v326, 1, 2, 4, 4);
                    v328 = v_fadd32x4(v_shuffle32x4(v325, v325, 2, 0, 5, 6), v_shuffle32x4(v325, v325, 1, 2, 4, 5));
                    v329 = v_fadd32x4(v328, v_shuffle32x4(v325, v325, 0, 1, 6, 4));
                    v330 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v325, v328), v329, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v331 = rsqrtps(v330);
                    v332 = v_shuffle32x4(v_shuffle32x4(v33, v35, 4, 5, 2, 3), v31, 2, 0, 5, 4);
                    v333 = v_fadd32x4(v332, v327);
                    v334 = v_fsub32x4(v332, v327);
                    v335 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v331, v331), v330), u128(0x3f0000003f000000, 0x3f0000003f000000)), v331, v331), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v336 = v_shuffle32x4(v333, v334, 4, 1, 2, 3);
                    v337 = v_shuffle32x4(v333, v334, 0, 5, 2, 3);
                    v338 = (uint32_t)v335;
                    v339 = (uint32_t)v31;
                    v340 = v_shuffle32x4(v339, v339, 0, 0, 0, 0);
                    v341 = v_shuffle32x4(v33, v33, 1, 1, 5, 5);
                    v342 = (uint32_t)v_fcmp_olt32x4(0, v329);
                    v343 = *(uint128_t *)&local_c98[80];
                    *(uint128_t *)local_bd8 = v_select32x4(v_shuffle32x4(v342, v342, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v335, v335, 3, 3, 7, 7), v_shuffle32x4(v334, v330, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v341, v324) & v_fcmp_olt32x4(v340, v324), v_fmul32x4(v_shuffle32x4(v335, v335, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v333, v334, 1, 0, 6, 6), v330, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v340, v341), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v337, v337, 1, 2), v330, 0, 5, 2, 3), v_shuffle32x4(v335, v335, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v338, v338, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v336, v336, 0, 2, 5, 4), v330, 4, 1, 2, 3)))));
                    v344 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v345 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v344), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v344, v344), v343));
                    v346 = v_truncsats32to16x4(v_ftosi_rtz32x4(v345));
                    *(uint128_t *)&local_bd8[16] = v_shuffle32x4(v_shuffle32x4(v343, v_fmuladd32x4(v_fneg32x4(v345), u128(0x4200000042000000, 0x4200000042000000), v343), 4, 5, 2, 3), ((uint128_t)v346 << 64) | v346, 0, 1, 2, 4);
                    v347 = v_fmuladd32x4(v35, v35, v_fmuladd32x4(v33, v33, v_fmul32x4(v31, v31)));
                    v348 = rsqrtps(v347);
                    *(uint128_t *)&local_bd8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v347) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v348, v348), v347), u128(0x3f0000003f000000, 0x3f0000003f000000)), v348, v348), v347);
                    sub_1402897c0(v323, 0.0f, local_bd8, 1, 0, 0, 0);
                }
            }
        } else {
            v349 = *(uint128_t *)local_bd8;
            *(uint128_t *)local_b58 = v31;
            *(uint128_t *)&local_b58[16] = v33;
            *(uint128_t *)&local_b58[32] = v35;
            v350 = (struct s_1435f4320_63 *)VCALL(a1, 21)(a1, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v225);
            v351 = *(uint128_t *)&local_c98[160];
            v352 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 1124);
            if (v352 == -1) {
                v353 = v350->f0x0_64 + (uint64_t)v350->f0x1d8_32 * 48;
                v354 = *(v256_u *)v353;
                v355 = *(v256_u *)(v353 + 16);
                v356 = trunc128_256(v355);
                v357 = extract128_256(v355, 128);
                v358 = trunc128_256(v354);
                v359 = extract128_256(v354, 128);
            } else {
                v360 = v350->f0x1d8_32;
                v361 = (void *)v350->f0x0_64;
                v362 = *(uint16_u *)(v361 + (int64_t)v360 * 96 + ((int64_t)v352 << 1) + 48);
                if (v362 == -1) {
                    sub_144da5ae0(v350, local_bd8, (uint32_t)v352);
                    goto L_b85;
                }
                v363 = (int64_t)v362 * 48 + ((uint64_t)v361 + (uint64_t)(uint32_t)v360 * 48);
                v364 = *(v256_u *)(v363 + 48);
                v365 = *(v256_u *)(v363 + 64);
                v356 = trunc128_256(v365);
                v357 = extract128_256(v365, 128);
                v358 = trunc128_256(v364);
                v359 = extract128_256(v364, 128);
            }
            *(v256_u *)&local_bd8[16] = concat256_128(v357, v356);
            *(v256_u *)local_bd8 = concat256_128(v359, v358);
        L_b85:
            v366 = *(uint32_u *)&local_bd8[16];
            v367 = *(uint32_u *)&local_bd8[20];
            v368 = *(uint32_u *)&local_bd8[24];
            *(ptr_u *)local_bd8 = a1;
            *(ptr_u *)local_af8 = local_bd8;
            *(ptr_u *)&local_af8[8] = (void *)sub_1435f6580;
            *(ptr_u *)&local_af8[16] = (void *)sub_1424eb140;
            *(ptr_u *)&local_af8[24] = (void *)sub_140004380;
            v369 = v_fadd32x4(v351, v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4(v368, v368, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v33, v_shuffle32x4(v367, v367, 0, 0, 0, 0), v_fmul32x4(v31, v_shuffle32x4(v366, v366, 0, 0, 0, 0))))));
            *(uint128_t *)&local_b58[48] = v369;
            *(uint128_t *)&local_c98[80] = v369;
            v370 = *(uint128_u *)&local_b58[32];
            v371 = *(uint128_u *)&local_b58[48];
            *(v256_u *)&local_bd8[16] = *(v256_u *)local_b58;
            *(uint128_u *)&local_bd8[48] = v370;
            *(uint128_u *)&local_bd8[64] = v371;
            sub_1402e5b80(4, local_af8);
            v372 = v_shuffle32x4(v_fmul32x4(v349, v349), 0, 0, 1, 2, 7);
            v373 = v_fadd32x4(v_shuffle32x4(v372, v372, 0, 2, 4, 6), v_shuffle32x4(v372, v372, 1, 3, 5, 7));
            v374 = *(ptr_u *)(a1->f0x38_64 + 8);
            v375 = v_fadd32x4(v_shuffle32x4(v373, v373, 0, 2, 4, 6), v_shuffle32x4(v373, v373, 1, 3, 5, 7));
            v376 = as_f32(rsqrtss((uint32_t)v375));
            v377 = f32_fma(f32_fma(-0.5f, v376 * v376 * as_f32((uint32_t)v375), 0.5f), v376, v376);
            v378 = insert128(v375, as_u32(v377 * as_f32((uint32_t)v375)), 0, 32);
            v379 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v375)), 0, 32) & v378));
            v380 = v379 / as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v374, 16))(v374, v378, insert128(v375, as_u32(v377), 0, 32), 1.1754944e-38f));
            if (v380 > 1.0f) {
                v381 = v_shuffle32x4((uint128_t)as_u32(v380), (uint128_t)as_u32(v380), 0, 0, 0, 0);
                v382 = rcpps(v381);
                v349 = v_fmul32x4(v349, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v382, v381, u128(0xbf800000bf800000, 0xbf800000bf800000))), v382, v382));
            }
            v383 = *(uint128_t *)&local_c98[144];
            *(ptr_u *)local_af8 = a1;
            *(uint128_t *)&local_af8[16] = v349;
            *(ptr_u *)local_bd8 = local_af8;
            *(ptr_u *)&local_bd8[8] = (void *)sub_1435f6640;
            *(ptr_u *)&local_bd8[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_bd8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_bd8);
            v384 = v383;
            v385 = v_fmul32x4(v_fmuladd32x4(v35, v_shuffle32x4(v384, v384, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v239, v239, 1, 1, 5, 5), v_fmul32x4(v31, v_shuffle32x4((uint128_t)as_u32(v237), (uint128_t)as_u32(v237), 0, 0, 0, 0)))), u128(0x40a0000040a00000, 0x40a0000040a00000));
            v386 = v_shuffle32x4(v_fmul32x4(v385, v385), 0, 0, 1, 2, 7);
            v387 = *(ptr_u *)(a1->f0x38_64 + 8);
            v388 = v_fadd32x4(v_shuffle32x4(v386, v386, 0, 2, 4, 6), v_shuffle32x4(v386, v386, 1, 3, 5, 7));
            v389 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v388, v388, 0, 2, 4, 6), v_shuffle32x4(v388, v388, 1, 3, 5, 7)));
            v390 = as_f32(rsqrtss(as_u32(v389)));
            v391 = insert128(0xbf000000, as_u32(f32_fma(f32_fma(v390 * v390 * v389, -0.5f, 0.5f), v390, v390) * v389), 0, 32);
            v392 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v389), 0, 32) & v391));
            v393 = v392 / as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v387, 17))(v387, v391, 1.1754944e-38f));
            if (v393 > 1.0f) {
                v394 = v_shuffle32x4((uint128_t)as_u32(v393), (uint128_t)as_u32(v393), 0, 0, 0, 0);
                v395 = rcpps(v394);
                v385 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v395, v394, u128(0xbf800000bf800000, 0xbf800000bf800000))), v395, v395), v385);
            }
            *(ptr_u *)local_af8 = a1;
            *(uint128_t *)&local_af8[16] = v385;
            *(ptr_u *)local_bd8 = local_af8;
            *(ptr_u *)&local_bd8[8] = (void *)sub_1435f6680;
            *(ptr_u *)&local_bd8[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_bd8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_bd8);
        }
        v396 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v37, 0)) & 7;
        v397 = 0;
        do {
            v398 = *(ptr_u *)(local_c98 + v397 + 448);
            if (v398 == NULL) goto continue_b97;
            sub_1413bcb60(v398, local_bd8);
            v399 = *(uint128_t *)(v398->f0x1180_64 + 16);
            v400 = (uint32_t)sub_14518e2a0(v398, 0.0f);
            v401 = v_fmuladd32x4(v399, v_shuffle32x4(v400, v400, 0, 0, 0, 0), *(uint128_u *)local_bd8);
            v402 = *(uint128_t *)(local_c98 + (v397 << 1) + 880);
            v403 = (uint32_t)v401;
            v404 = v_fmuladd32x4(v35, v_shuffle32x4(v401, v401, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v401, v401, 1, 1, 5, 5), v_fmuladd32x4(v31, v_shuffle32x4(v403, v403, 0, 0, 0, 0), *(uint128_u *)&local_c98[80])));
            v405 = v_fsub32x4(v402, v404);
            v406 = v_shuffle32x4(v_fmul32x4(v405, v405), 0, 0, 1, 2, 7);
            v407 = v_fadd32x4(v_shuffle32x4(v406, v406, 0, 2, 4, 6), v_shuffle32x4(v406, v406, 1, 3, 5, 7));
            v408 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v407, v407, 0, 2, 4, 6), v_shuffle32x4(v407, v407, 1, 3, 5, 7)));
            v409 = as_f32(rsqrtss(as_u32(v408)));
            v410 = f32_fma(f32_fma(-0.5f, v409 * v409 * v408, 0.5f), v409, v409) * v408;
            v411 = 1.1754944e-38f <= v408;
            class_1462e6510__vf70((struct class_1462e6510 *)a1, local_bd8);
            v412 = v_fsub32x4(*(uint128_t *)&local_bd8[16], *(uint128_u *)local_bd8);
            v413 = v_shuffle32x4(v_fmul32x4(v412, v412), 0, 0, 1, 2, 7);
            v414 = v_fadd32x4(v_shuffle32x4(v413, v413, 0, 2, 4, 6), v_shuffle32x4(v413, v413, 1, 3, 5, 7));
            v415 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v414, v414, 0, 2, 4, 6), v_shuffle32x4(v414, v414, 1, 3, 5, 7)));
            v416 = as_f32(rsqrtss(as_u32(v415)));
            if (as_f32((uint32_t)-(int32_t)v411 & as_u32(v410)) >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v415) & as_u32(f32_fma(f32_fma(-0.5f, v416 * v416 * v415, 0.5f), v416, v416) * v415)) * 1.5f) {
                v402 = v404;
            }
            if (v396 != 7) {
                v404 = v402;
            }
            local_9d8 = v404;
            local_9c8 = u128(0x3f800000, 0x0);
            sub_1405f1550(v398, local_b58, &local_9d8, 1, &local_9c8, 0xffffffff00000000, 0, 1);
        continue_b97:
            v397 = v397 + 8;
        } while (v397 != 176);
        sub_1402c34a0(*(uint64_u *)&local_bd8[120], 0);
    }
    return;
}
