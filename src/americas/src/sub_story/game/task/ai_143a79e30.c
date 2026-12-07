#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a79e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005c4d0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/renderer/renderer_140349120.h"
#include "americas/src/sub_story/game/renderer/renderer_140349160.h"
#include "americas/src/sub_story/game/renderer/renderer_1403491b0.h"
#include "americas/src/sub_story/game/script/script_14044a690.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/task/ai_14104c000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/peds/peds_142071420.h"
#include "americas/src/sub_story/game/peds/peds_1420714d0.h"
#include "americas/src/sub_story/game/peds/peds_142071620.h"
#include "americas/src/sub_story/game/peds/peds_142071660.h"
#include "americas/src/sub_story/game/peds/peds_142071780.h"
#include "americas/src/sub_story/game/task/ai_1420717d0.h"
#include "americas/src/sub_story/game/peds/peds_142071f40.h"
#include "americas/src/sub_story/game/peds/peds_1420721a0.h"
#include "americas/src/sub_story/game/task/ai_143a73b30.h"
#include "americas/src/sub_story/game/task/ai_143a743c0.h"
#include "americas/src/sub_story/game/task/ai_143a7cb90.h"
#include "americas/src/sub_story/game/task/ai_143a7cbb0.h"
#include "americas/src/sub_story/game/task/ai_143a7cc90.h"
#include "americas/src/sub_story/game/task/ai_143a7cd70.h"
#include "americas/src/sub_story/game/task/ai_143a7cdd0.h"
#include "americas/src/sub_story/game/task/ai_143a7cfa0.h"
#include "americas/src/sub_story/game/task/ai_143a7d080.h"
#include "americas/src/sub_story/game/task/ai_143a7d160.h"
#include "americas/src/sub_story/game/task/ai_143a7d180.h"
#include "americas/src/sub_story/game/task/ai_143a7d4e0.h"
#include "americas/src/sub_story/game/task/ai_143a7d630.h"
#include "americas/src/sub_story/game/task/ai_143a7d690.h"
#include "americas/src/sub_story/game/task/ai_143a7d760.h"
#include "americas/src/sub_story/game/task/ai_143a7d990.h"
#include "americas/src/sub_story/game/task/ai_143a7d9a0.h"
#include "americas/src/sub_story/game/task/ai_143a7d9e0.h"
#include "americas/src/sub_story/game/task/ai_143a7d9f0.h"
#include "americas/src/sub_story/game/task/ai_143a7dbf0.h"
#include "americas/src/sub_story/game/task/ai_143a7dc00.h"
#include "americas/src/sub_story/game/task/ai_143a7dc10.h"
#include "americas/src/sub_story/game/task/ai_143a7dc30.h"
#include "americas/src/sub_story/game/task/ai_143a7dca0.h"
#include "americas/src/sub_story/game/task/ai_143a7dd30.h"
#include "americas/src/sub_story/game/task/ai_143a7dd60.h"
#include "americas/src/sub_story/game/task/ai_143a7dd80.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/task/ai_145052960.h"
#include "americas/src/sub_story/game/task/ai_1450de4f0.h"
#include "americas/src/sub_story/game/task/ai_145200f60.h"
#include "americas/src/sub_story/game/peds/peds_1452f0710.h"
#include "americas/src/sub_story/game/task/ai_145440620.h"
#include "americas/src/sub_story/game/system/system_1454e8bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145548730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145548be0.h"
#include "americas/src/sub_story/game/network/network_1455c3d00.h"
#include "americas/src/sub_story/game/animation/animation_1456e7ce0.h"

int32_t sub_143a79e30(struct s_143a79e30_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v29, v40, v45, v48, v51, v56, v66, v68, v69, v78, v80, v81, v82, v86, v89, v92,
        v95, v99, v100, v108, v112, v119, v134, v136, v138, v139, v144, v145, v146, v148, v150, v170,
        v172, v188, v189, v195, v199, v202, v203, v204, v210, v212, v213, v238, v264, v265, v266, v269,
        v270, v288, v289, v292, v294, v298, v306, v308, v309, v310, v311, v314, v315, v321, v325, v327,
        v328, v329, v335, v338, v358, v359, v362, v365, v369, v370, v376, v380, v382, v383, v384, v390,
        v394, v411;
    uint64_t v3, v7, v14, v30, v33, v34, v35, v52, v63, v67, v96, v98, v102, v106, v117, v121, v123, v124,
        v140, v141, v143, v147, v158, v159, v163, v168, v174, v177, v178, v179, v180, v181, v182, v185,
        v190, v192, v211, v217, v271, v272, v293, v307, v316, v318, v337, v340, v341, v342, v372, v375,
        v393, v396, v397, v398, v399;
    struct s_143a79e30_35 *v4, *v176;
    uint8_t v6, v32, v65, v74, v77, v103, v107, v128, v151, v167, v183, v263, v291, v301;
    struct s_143a79e30_32 *v8;
    struct s_143a79e30_33 *v9;
    struct s_143a79e30_34 *v10;
    float v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v55, v75, v76, v79, v101, v105, v120,
        v125, v126, v127, v129, v132, v135, v152, v164, v169, v171, v267, v268, v282, v283, v284, v287,
        v355, v366, v367, v408;
    uint128_t v12, v13, v36, v37, v38, v42, v43, v44, v46, v47, v49, v53, v54, v58, v59, v70, v71, v72,
        v91, v97, v104, v116, v118, v130, v131, v156, v160, v161, v162, v187, v191, v196, v197, v198,
        v206, v208, v209, v216, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229,
        v230, v231, v232, v233, v234, v235, v236, v237, v239, v240, v241, v242, v243, v244, v245, v246,
        v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v274, v275,
        v276, v277, v278, v279, v280, v281, v286, v313, v317, v322, v323, v324, v331, v333, v334, v344,
        v346, v347, v348, v349, v350, v351, v352, v353, v354, v356, v357, v361, v363, v368, v371, v377,
        v378, v379, v386, v388, v389, v401, v402, v403, v404, v405, v406, v407, v409, v410;
    bool v25, v26, v27, v28, v85, v122, v149;
    struct s_143a79e30_84 *v31;
    struct s_144e9fbf0_0 *v39;
    struct s_143a79e30_36 *v41;
    void *v50, *v83, *v87, *v88, *v93, *v94, *v110, *v113, *v114, *v115, *v137, *v142, *v155, *v165, *v193,
        *v194, *v201, *v205, *v207, *v214, *v296, *v302, *v305, *v312, *v319, *v320, *v326, *v330, *v332,
        *v343, *v360, *v373, *v374, *v381, *v385, *v387;
    struct s_143a79e30_37 *v57;
    struct s_145053980_0 *v60;
    struct s_143a79e30_38 *v61;
    struct s_143a79e30_39 *v62;
    struct s_143a79e30_53 *v64, *v73, *v166, *v290;
    uint16_t v84, v90, v109, v153, v285;
    struct s_143a79e30_80 *v111;
    struct s_143a79e30_82 *v133;
    struct s_143a79e30_77 *v154;
    int32_t v157, v173;
    struct s_143a79e30_47 *v175;
    struct s_143a79e30_49 *v184;
    struct s_143a79e30_50 *v186;
    struct s_143a79e30_44 *v200;
    struct s_143a79e30_45 *v215;
    struct s_143a79e30_40 *v261;
    struct s_143a79e30_51 *v262;
    struct s_143a79e30_52 *v273;
    struct s_143a79e30_54 *v295;
    struct s_143a79e30_55 *v297;
    struct s_143a79e30_56 *v299;
    struct s_143a79e30_57 *v300;
    struct s_143a79e30_58 *v303;
    struct s_143a79e30_59 *v304;
    struct s_143a79e30_72 *v336;
    struct s_143a79e30_73 *v339;
    struct s_143a79e30_74 *v345;
    struct s_143a79e30_64 *v364;
    struct s_144e9fbf0_0 *v391;
    struct s_143a79e30_65 *v392;
    struct s_143a79e30_66 *v395;
    struct s_143a79e30_67 *v400;
    struct s_143a79e30_85 *v412;
    uint8_t local_688[144];
    uint8_t local_5f8[32];
    uint8_t local_5d8[16];
    uint8_t local_5c8[160];
    uint8_t local_528[124];
    uint8_t local_4a0[24];
    uint8_t local_488[16];
    uint8_t local_478[16];
    uint8_t local_468[40];
    uint64_t local_440;
    uint64_t local_438;
    uint8_t local_42c[20];
    uint8_t local_418[124];
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[72];
    uint8_t local_320[56];
    uint8_t local_2e8[512];

    local_438 = (uint64_t)a2;
    *(uint64_u *)&local_5c8[14] = 0;
    *(uint64_u *)&local_5c8[8] = 0;
    *(uint64_u *)local_4a0 = 0;
    local_440 = 0;
    *(uint64_u *)&local_5c8[32] = 0x3f800000;
    *(uint64_u *)&local_5c8[40] = 0;
    *(uint64_u *)&local_5c8[48] = 0x3f80000000000000;
    *(uint64_u *)&local_5c8[56] = 0;
    *(uint64_u *)&local_5c8[64] = 0;
    *(uint64_u *)&local_5c8[72] = 0x3f800000;
    *(uint128_t *)&local_5c8[80] = 0;
    *(ptr_u *)local_5c8 = a2;
    *(ptr_u *)local_5d8 = a1;
    *(ptr_u *)&local_5d8[8] = a2;
    v1 = a1->f0x28_32;
    v2 = a1->f0xe0_32;
    if (v2 != -1) {
        v3 = sub_144f0eb80(v2, v1);
        *(uint64_u *)local_4a0 = v3;
        if (v3 == 0) {
            a1->f0x18_32 = 5;
            v4 = NULL;
            sub_1407e9e10(a2);
            return (uint64_t)v4;
        }
    }
    v5 = a1->f0x15c_32;
    if (((uint8_t)v5 & 1) == 0) {
        v6 = v5;
    } else {
        sub_143a73c80(*(uint64_u *)&g_14924f9a0);
        sub_1452f0710(*(uint64_u *)&g_14924f9a0, a2);
        sub_1407e9eb0(a2, (uint8_t)((a1->f0x15c_32 & 4) >> 2), 0, 0.25f);
        v6 = a1->f0x15c_32;
    }
    *(ptr_u *)&local_688[96] = a2;
    *(uint64_u *)local_320 = 0;
    *(uint8_t *)&local_320[17] = 0;
    *(uint64_u *)&local_320[24] = 0x4120000000000000;
    *(uint64_u *)&local_320[32] = 0;
    *(uint64_u *)&local_320[48] = 0xffffffff00000000;
    *(uint64_u *)&local_320[41] = 0;
    *(uint64_u *)&local_320[8] = 0x40400000;
    *(uint32_u *)&local_320[20] = a1->f0xec_32;
    *(uint8_t *)&local_320[45] = v6 & 1;
    *(uint8_t *)&local_320[40] = 1;
    *(uint8_t *)&local_320[16] = a1->f0xe0_32 != -1;
    *(uint8_t *)&local_320[46] = (v6 >> 2) & 1;
    local_378 = *(uint128_t *)((void *)a1 + 208);
    v7 = sub_14005c700(&local_438, &local_378, local_4a0, &local_440, 0, local_320);
    v8 = *(ptr_u *)local_4a0;
    v9 = (struct s_143a79e30_33 *)local_440;
    v10 = *(ptr_u *)local_5d8;
    if (((v9 != NULL) & (v8 != NULL) & ((uint32_t)v7 == 0)) != 0) {
        v10->f0x15d_8 = v10->f0x15d_8 & 0xfe;
        *(uint32_u *)&local_688[68] = v1;
        v11 = v10->f0xe8_f32;
        v12 = v10->f0xe4_32;
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = v10->f0xd0_64;
        v15 = as_f32((uint32_t)v14) + as_f32((uint32_t)v13);
        v16 = v10->f0xd8_f32;
        v10->f0x148_64 = 0;
        v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v11), (uint128_t)as_u32(v11), v13));
        v18 = v16 + v17;
        v19 = v16 - v17;
        v20 = as_f32((uint32_t)v13) + as_f32((uint32_t)(v14 >> 32));
        v21 = f32_round_ceil(v19);
        v22 = f32_round_ceil(v15);
        v23 = f32_round_ceil(v18);
        v24 = f32_round_ceil(v20);
        v25 = v21 > v19;
        v26 = v15 > v22;
        v27 = v20 > v24;
        v28 = v18 > v23;
        v29 = v10->f0xfc_32 - 1;
        if (v29 > 20) {
            v4 = NULL;
            a2 = *(ptr_u *)&local_5d8[8];
            sub_1407e9e10(a2);
            return (uint64_t)v4;
        }
        switch ((uint64_t)v29) {
        case 0:
            v10->f0x130_64 = (uint64_t)sub_1456e7ce0;
            v30 = (uint64_t)sub_142071420;
            goto L_b13;
        case 1:
            v10->f0x130_64 = (uint64_t)sub_140004870;
            v30 = (uint64_t)sub_143a7cbb0;
            goto L_b13;
        case 2:
            v10->f0x130_64 = (uint64_t)sub_140004870;
            v10->f0x140_64 = (uint64_t)sub_143a7cc90;
            v31 = (struct s_143a79e30_84 *)v8->f0x98_64;
            v32 = v9->f0x24_8;
            v10->f0x170_32 = (uint32_t)(((uint64_t)v9 - *(uint64_u *)(v31->f0x10_64 + ((uint32_t)v32 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v31->f0x18_64 + ((uint64_t)v32 << 2));
            v10->f0x174_32 = v9->f0x0_32;
            v10->f0x16c_32 = 0x7f7fffff;
            goto L_b21;
        case 3:
            v10->f0x130_64 = (uint64_t)sub_140004870;
            v10->f0x140_64 = (uint64_t)sub_143a7cd70;
            v10->f0x160_32 = 0;
            goto L_b21;
        case 4:
            v10->f0x130_64 = (uint64_t)sub_140004870;
            v30 = (uint64_t)sub_143a7cdd0;
            goto L_b13;
        case 5:
            v10->f0x130_64 = (uint64_t)sub_140004870;
            v30 = (uint64_t)sub_143a7cfa0;
            goto L_b13;
        case 6:
            v10->f0x130_64 = (uint64_t)sub_140004870;
            v30 = (uint64_t)sub_143a7d080;
            goto L_b13;
        case 7:
            v10->f0x130_64 = 0;
            v10->f0x140_64 = (uint64_t)sub_143a7d160;
            v10->f0x160_8 = 0;
            goto L_b21;
        case 8:
            v10->f0x130_64 = (uint64_t)sub_142071620;
            v10->f0x140_64 = (uint64_t)sub_145440620;
            v10->f0x148_64 = (uint64_t)sub_1403491b0;
            v10->f0x3160_32 = 0;
            v10->f0x3200_32 = 0;
            goto L_b21;
        case 9:
            v10->f0x660_32 = 0;
            v33 = (uint64_t)sub_144f6f700;
            v34 = (uint64_t)sub_142071660;
            goto L_b16;
        case 10:
            v10->f0x1b4_32 = 0;
            v10->f0x9d0_64 = 0;
            v10->f0x9d6_64 = 0;
            v10->f0x130_64 = (uint64_t)sub_14104c000;
            v10->f0x140_64 = (uint64_t)sub_141c0b130;
            v35 = (uint64_t)sub_140349160;
            break;
        case 11:
            v10->f0x45a0_64 = 0;
            *(uint64_u *)((void *)v10 + 384) = 0x7f8000007f800000;
            *(uint64_u *)((void *)v10 + 392) = 0x7f8000007f800000;
            *(uint64_u *)((void *)v10 + 400) = 0xff800000ff800000;
            *(uint64_u *)((void *)v10 + 408) = 0xff800000ff800000;
            v10->f0x130_64 = (uint64_t)sub_142071780;
            v10->f0x140_64 = (uint64_t)sub_1455c3d00;
            v35 = (uint64_t)sub_140349120;
            break;
        case 12:
            v10->f0x4a4_32 = 0;
            v10->f0x4a8_8 = 0;
            v10->f0x130_64 = (uint64_t)sub_143a7d180;
            v10->f0x140_64 = (uint64_t)sub_143a7d4e0;
            v35 = (uint64_t)sub_143a7d630;
            break;
        case 13:
            v10->f0x130_64 = (uint64_t)sub_140004870;
            v30 = (uint64_t)sub_143a7d690;
            goto L_b13;
        case 14:
            v10->f0x130_64 = (uint64_t)sub_143a7cb90;
            v30 = (uint64_t)sub_1420714d0;
            goto L_b13;
        case 15:
            v10->f0xc68_32 = 0;
            v10->f0x130_64 = (uint64_t)sub_140004870;
            v10->f0x150_64 = (uint64_t)sub_143a7d760;
            v10->f0x140_64 = (uint64_t)sub_143a7d990;
            v35 = (uint64_t)sub_143a7d9a0;
            break;
        case 16:
            v10->f0xb68_32 = 0;
            v10->f0x130_64 = (uint64_t)sub_143a7d9e0;
            v10->f0x150_64 = (uint64_t)sub_143a7d9f0;
            v10->f0x140_64 = (uint64_t)sub_143a7dbf0;
            v35 = (uint64_t)sub_143a7d9a0;
            break;
        case 17:
            v10->f0x660_32 = 0;
            v10->f0x664_16 = 256;
            v10->f0x130_64 = (uint64_t)sub_1420717d0;
            v10->f0x140_64 = (uint64_t)sub_143a7dc00;
            v35 = (uint64_t)sub_143a7d9a0;
            break;
        case 18:
            sub_1407e9e30(*(uint64_u *)&local_5d8[8], 0x6000);
            v10 = *(ptr_u *)local_5d8;
            v10->f0x300_32 = 0;
            v10->f0x130_64 = (uint64_t)sub_142071f40;
            v10->f0x140_64 = (uint64_t)sub_143a7dc10;
            v10->f0x138_64 = (uint64_t)sub_143a7dc30;
            goto L_b21;
        case 19:
            v10->f0x178_64 = 0;
            *(uint128_u *)((void *)v10 + 360) = 0;
            v33 = (uint64_t)sub_143a7dca0;
            v34 = (uint64_t)sub_143a7dd30;
            goto L_b16;
        case 20:
            v10->f0x1b4_32 = 0;
            v10->f0x9d0_64 = 0;
            v10->f0x9d6_64 = 0;
            v10->f0x130_64 = (uint64_t)sub_143a7dd60;
            v10->f0x140_64 = (uint64_t)sub_143a7dd80;
            v35 = (uint64_t)sub_143a7df20;
            break;
        default:
            __unreachable();
        }
        v10->f0x148_64 = v35;
        goto L_b21;
    L_b16:
        v10->f0x130_64 = v33;
        v10->f0x140_64 = v34;
        goto L_b21;
    L_b13:
        v10->f0x140_64 = v30;
        v10->f0x160_8 = 0;
        v10->f0x170_32 = 0x7f7fffff;
    L_b21:
        v36 = cosf(v10->f0xf0_32);
        *(uint32_u *)(*(uint64_u *)&local_688[96] + 0x1df118) = v36;
        sub_144e9fea0(v8, v9, local_5f8);
        v37 = *(uint128_t *)local_5f8;
        v38 = v_fsub32x4(v37, *(uint128_u *)(*(uint64_u *)local_5d8 + 208));
        sub_14044a690(*(uint64_u *)(*(uint64_u *)&local_5d8[8] + 0x1ca058));
        v39 = *(ptr_u *)&local_5d8[8];
        v40 = *(uint32_u *)((uint64_t)v39 + 0x168060);
        v41 = (struct s_143a79e30_36 *)sub_144e9fbf0(v39, v9, 0);
        if (v41 != NULL) {
            v42 = v_fsub32x4((uint128_t)v14, v13);
            *(uint32_u *)&local_688[80] = v40;
            v41->f0x10_8 = v41->f0x10_8 | 1;
            *(uint64_u *)local_418 = v37;
            *(uint32_u *)&local_418[8] = (uint32_t)(v37 >> 64);
            *(uint64_u *)&local_418[76] = 0;
            *(uint32_u *)&local_418[84] = 0;
            *(uint64_u *)&local_418[28] = 0;
            *(uint32_u *)&local_688[128] = f32_to_i32_trunc(v21) - v25;
            v43 = v_ftosi_rtz32x4(v_fround_rup32x4(v42));
            v44 = v_fcmp_olt32x4(v42, v_sitof32x4(v_sext16to32x4(v_truncsats32to16x4(v43))));
            *(uint128_u *)&local_418[12] = 0;
            *(ptr_u *)&local_418[96] = v9;
            *(uint128_u *)&local_418[104] = 0;
            *(uint32_u *)&local_418[120] = 0xffff0000;
            v45 = movemask64x2(v_shuffle32x4(v44, v44, 0, 0, 5, 5));
            v46 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            *(uint32_u *)&local_688[136] = (uint32_t)v43 - (v45 & 1);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = (uint16_t)(v43 >> 32) - (uint32_t)((uint8_t)v45 >> 1);
            *(uint32_u *)&local_688[132] = v48;
            *(uint32_u *)&local_688[124] = v26 + f32_to_i32_trunc(v22);
            *(uint32_u *)&local_688[120] = v27 + f32_to_i32_trunc(v24);
            v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            *(uint32_u *)&local_688[116] = v28 + f32_to_i32_trunc(v23);
            *(uint32_u *)&local_418[88] = v49;
            if ((v9->f0x19_8 & 2) != 0) {
                *(uint16_u *)&local_418[120] = 1;
            }
            sub_144f0e390(*(uint64_u *)(*(uint64_u *)&local_5d8[8] + 0x1ca058), v49, local_418);
            v4 = (struct s_143a79e30_35 *)(uint64_t)v48;
            v50 = *(ptr_u *)&local_688[96];
            v51 = *(uint32_u *)&local_688[68];
            for (;;) {
                v52 = sub_144f0f5c0(*(uint64_u *)(*(uint64_u *)&local_5d8[8] + 0x1ca058), local_42c, local_418);
                v4 = (struct s_143a79e30_35 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
                if ((uint8_t)v52 == 0) {
                    a2 = *(ptr_u *)&local_5d8[8];
                    sub_1407e9e10(a2);
                    return (uint64_t)v4;
                }
                v53 = *(uint128_u *)&local_418[4];
                v54 = *(uint32_u *)local_418;
                v55 = *(float_u *)&local_418[76];
                v56 = *(uint32_u *)&local_418[80];
                v57 = *(ptr_u *)&local_418[96];
                v58 = *(uint32_u *)&local_418[12];
                *(uint128_t *)((uint64_t)v50 + 0x1dc780) = v_shuffle32x4(v_shuffle32x4(insert128(v54, (uint64_t)v53, 64, 64), v53, 0, 2, 5, 7), v54, 0, 1, 2, 4);
                v59 = *(uint128_u *)&local_418[16];
                *(uint128_t *)((uint64_t)v50 + 0x1dc790) = v_shuffle32x4(v_shuffle32x4(insert128(v_shuffle32x4(v58, v58, 0, 0, 0, 0), (uint64_t)v59, 64, 64), v59, 0, 2, 5, 7), v53, 0, 1, 2, 6);
                if (v57 == NULL) continue;
                v60 = *(ptr_u *)local_5d8;
                *(uint32_u *)&local_688[140] = *(uint16_u *)&local_418[120];
                if ((uint8_t)sub_145053980(v60) != 0) {
                    v4 = NULL;
                    a2 = *(ptr_u *)&local_5d8[8];
                    sub_1407e9e10(a2);
                    return (uint64_t)v4;
                }
                v61 = (struct s_143a79e30_38 *)sub_144f0eb80(v57->f0x0_32, v51);
                if (v61 == NULL) continue;
                v62 = *(ptr_u *)local_5d8;
                v63 = v62->f0x140_64;
                if (v63 == 0) {
                    a2 = *(ptr_u *)&local_5d8[8];
                    sub_1407e9e10(a2);
                    return (uint64_t)v4;
                }
                *(ptr_u *)&local_688[72] = v57;
                *(ptr_u *)&local_688[88] = v61;
                if (v63 != (uint64_t)sub_142071420) {
                    if (v63 == (uint64_t)sub_141c0b130) {
                        if (v62->f0x1cc_8 == 1 && (v62->f0x15d_8 & 1) != 0) {
                            a2 = *(ptr_u *)&local_5d8[8];
                            sub_1407e9e10(a2);
                            return (uint64_t)v4;
                        }
                        v64 = (struct s_143a79e30_53 *)v61->f0x98_64;
                        v65 = v57->f0x24_8;
                        v66 = v61->f0xc8_32;
                        v67 = (uint64_t)v57 - *(uint64_u *)(v64->f0x10_64 + ((uint32_t)v65 << 4));
                        v68 = (uint32_t)(v67 >> 2) * 0xba2e8ba3 + *(uint32_u *)(v64->f0x18_64 + ((uint64_t)v65 << 2));
                        v69 = *(uint32_u *)(v61->f0xe0_64 + 24);
                        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1454e8bd0)((void *)v62 + 446, (uint8_t)v57->f0x8_32, v57->f0x18_32, v67 >> 2)   == 0) {
                            v50 = *(ptr_u *)&local_688[96];
                        } else {
                            sub_144e9fea0(v61, v57, local_528);
                            v70 = v_fsub32x4(*(uint128_t *)local_528, *(uint128_u *)(*(uint64_u *)local_5d8 + 208));
                            v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                            v62->f0x9d8_32 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                            v73 = (struct s_143a79e30_53 *)v61->f0x98_64;
                            v74 = v57->f0x24_8;
                            v75 = as_f32((uint32_t)sub_1450dead0(v61, (uint32_t)(((uint64_t)v57 - *(uint64_u *)(v73->f0x10_64 + ((uint32_t)v74 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v73->f0x18_64 + ((uint64_t)v74 << 2))));
                            v62->f0x9d4_f32 = v75 + v62->f0x9d4_f32;
                            v76 = v62->f0x1ac_f32;
                            v77 = v62->f0x1ca_8;
                            *(uint128_t *)&local_42c[4] = v_shuffle32x4(insert128(*(uint128_t *)&local_42c[4], v62->f0x190_64, 0, 64), (uint128_t)v62->f0x198_32, 0, 1, 4, 3);
                            if (!(0.0f >= v76) || (v77 & 1) != 0) {
                                v78 = v57->f0x4_32;
                                local_388 = *(uint128_t *)&local_42c[4];
                                if ((uint8_t)sub_145548730(v61, v78, v76, ((0.0f >= v76) | v77) & 1, &local_388) == 0) {
                                    v50 = *(ptr_u *)&local_688[96];
                                    goto L_b31;
                                }
                            }
                            v79 = v62->f0x1b4_f32 - v75;
                            if (0.0f >= v79) {
                                v80 = v57->f0x4_32;
                                v81 = v80 & 0xf;
                                if (v81 < 3) {
                                    v51 = *(uint32_u *)&local_688[68];
                                    v62->f0x1b4_f32 = v79;
                                    v50 = *(ptr_u *)&local_688[96];
                                } else {
                                    v82 = v80 >> 4;
                                    v83 = *(ptr_u *)(v61->f0x80_64 + 16);
                                    v84 = *(uint16_u *)(*(uint64_u *)(v83 + ((v80 >> 13) & 0x7f0)) + ((uint64_t)(v82 & 0x1fff) << 1));
                                    v85 = ((uint8_t)v61->f0x10_32 & 1) == 0;
                                    if (v85) {
                                        *(uint128_t *)&local_5c8[112] = *(uint128_t *)(v61->f0x78_64 + ((uint32_t)v84 << 4));
                                    } else {
                                        v86 = (((uint32_t)v84 >> 1) * 0xc00d) >> 26;
                                        v87 = *(ptr_u *)(*(uint64_u *)(v61->f0x70_64 + 16) + (v86 << 4));
                                        if (v87 == NULL) {
                                            *(uint128_t *)&local_5c8[112] = *(uint128_t *)(v61->f0x78_64 + ((uint32_t)v84 << 4));
                                        } else {
                                            v88 = v87 + (uint64_t)(v84 + v86 * 0xfffff556) * 6;
                                            *(uint128_t *)&local_5c8[112] = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v88, *(uint16_u *)(v88 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v61 + 96)), *(uint128_u *)v61->f0xe0_64);
                                        }
                                    }
                                    v89 = (v82 & 0xfffff) + 1;
                                    v90 = *(uint16_u *)(*(uint64_u *)(v83 + (v89 >> 13 << 4)) + ((uint64_t)(v89 & 0x1fff) << 1));
                                    if (v85) {
                                        v91 = *(uint128_t *)(v61->f0x78_64 + ((uint32_t)v90 << 4));
                                    } else {
                                        v92 = (((uint32_t)v90 >> 1) * 0xc00d) >> 26;
                                        v93 = *(ptr_u *)(*(uint64_u *)(v61->f0x70_64 + 16) + (v92 << 4));
                                        if (v93 == NULL) {
                                            v91 = *(uint128_t *)(v61->f0x78_64 + ((uint32_t)v90 << 4));
                                        } else {
                                            v94 = v93 + (uint64_t)(v90 + v92 * 0xfffff556) * 6;
                                            v91 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v94, *(uint16_u *)(v94 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v61 + 96)), *(uint128_u *)v61->f0xe0_64);
                                        }
                                    }
                                    *(uint32_u *)&local_5c8[128] = 0;
                                    *(ptr_u *)&local_468[32] = (void *)v62 + 464;
                                    v4 = (struct s_143a79e30_35 *)(uint64_t)-v81;
                                    *(ptr_u *)&local_468[24] = (void *)v62 + 1232;
                                    *(float_u *)&local_5c8[108] = v75 * 3.051851e-5f;
                                    v95 = v81;
                                    while (0.0f >= v79) {
                                        v96 = *(uint64_u *)&g_146df5b88;
                                        v97 = *(uint128_t *)&local_5c8[112];
                                        v98 = (uint64_t)(uint32_t)v96 * 0x5cdcfaa7 + (v96 >> 32);
                                        *(uint64_u *)&g_146df5b88 = v98;
                                        *(uint64_u *)&local_688[104] = v98;
                                        v99 = v61->f0x10_32;
                                        v100 = v57->f0x4_32;
                                        v101 = (float)(int32_t)((uint32_t)v98 & 0x7fff) * *(float_u *)&local_5c8[108];
                                        *(uint32_u *)&local_5c8[144] = v99;
                                        *(float_u *)&local_5c8[104] = v101;
                                        v102 = 3;
                                        v103 = v99;
                                        v104 = v91;
                                        v105 = 0.0f;
                                        v106 = 0;
                                        v107 = 1;
                                        for (;;) {
                                            *(uint64_u *)&local_5f8[24] = v102;
                                            v108 = v102 + ((v100 >> 4) & 0xfffff) - 1;
                                            v109 = *(uint16_u *)(*(uint64_u *)(v83 + (v108 >> 13 << 4)) + ((uint64_t)(v108 & 0x1fff) << 1));
                                            if ((v103 & 1) == 0) {
                                                v110 = *(ptr_u *)(*(uint64_u *)&local_688[88] + 120);
                                                v91 = *(uint128_t *)(v110 + ((uint32_t)v109 << 4));
                                            } else {
                                                v111 = *(ptr_u *)&local_688[88];
                                                v112 = (((uint32_t)v109 >> 1) * 0xc00d) >> 26;
                                                v113 = *(ptr_u *)(*(uint64_u *)(v111->f0x70_64 + 16) + (v112 << 4));
                                                if (v113 == NULL) {
                                                    v114 = (void *)v111->f0x78_64;
                                                    v91 = *(uint128_t *)(v114 + ((uint32_t)v109 << 4));
                                                } else {
                                                    v115 = v113 + (uint64_t)(v109 + v112 * 0xfffff556) * 6;
                                                    v91 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v115, *(uint16_u *)(v115 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v111 + 96)), *(uint128_u *)v111->f0xe0_64);
                                                }
                                            }
                                            v116 = v_fsub32x4(v91, v97);
                                            v117 = *(uint64_u *)&local_5f8[24];
                                            v118 = v_fmul32x4(v_shuffle32x4(v116, v116, 1, 0, 6, 7), v_fsub32x4(v104, v97));
                                            v119 = (uint64_t)v4 + v117;
                                            v120 = f32_fma(as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7)) & 0x7fffffff), 0.5f, v105);
                                            v105 = v120;
                                            if (v120 > v101 || v119 == 0) {
                                                v121 = *(uint64_u *)&local_688[104];
                                                v122 = v119 == 0;
                                                v123 = (uint64_t)(uint32_t)v121 * 0x5cdcfaa7 + (v121 >> 32);
                                                v124 = (uint64_t)(uint32_t)v123 * 0x5cdcfaa7 + (v123 >> 32);
                                                *(uint64_u *)&g_146df5b88 = v124;
                                                v125 = (float)(int32_t)((uint32_t)v123 & 0x7fff) * 3.051851e-5f;
                                                v126 = (float)(int32_t)((uint32_t)v124 & 0x7fff) * 3.051851e-5f;
                                                v127 = v126 + v125;
                                                if (v127 > 1.0f) {
                                                    v126 = 1.0f - v126;
                                                }
                                                v128 = v62->f0x1ce_8;
                                                *(uint8_t *)&local_4a0[8] = v107;
                                                *(uint32_u *)&local_688[84] = (v106 & 0xffffffffffffff00) | ((uint8_t)v106 | v122);
                                                v129 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v127), 0, 32), insert128(0x3f800000, as_u32(1.0f - v125), 0, 32), (uint128_t)as_u32(v125)));
                                                v130 = (uint128_t)as_u32(1.0f - (v129 + v126));
                                                v131 = v_fmuladd32x4(v97, v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_fmuladd32x4(v91, v_shuffle32x4((uint128_t)as_u32(v126), (uint128_t)as_u32(v126), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v129), (uint128_t)as_u32(v129), 0, 0, 0, 0), v104)));
                                                v132 = v62->f0x1b0_f32;
                                                if (v128 != 0 || v132 >= 0.0f) {
                                                    v133 = *(ptr_u *)&local_688[72];
                                                    *(uint64_u *)&local_688[104] = v124;
                                                    v134 = v133->f0x4_32;
                                                    local_398 = v131;
                                                    v135 = as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_145548be0)(*(uint64_u *)&local_688[88], v134, &local_398, 255));
                                                    v95 = v95;
                                                    v66 = v66;
                                                    v69 = v69;
                                                    if (v132 > v135) {
                                                        v117 = *(uint64_u *)&local_5f8[24];
                                                        v107 = v134;
                                                        v100 = v134;
                                                        v97 = *(uint128_t *)&local_5c8[112];
                                                        v101 = *(float_u *)&local_5c8[104];
                                                        v106 = *(uint32_u *)&local_688[84];
                                                        goto continue_b296;
                                                    }
                                                } else {
                                                    v135 = 0.0f;
                                                }
                                                v136 = v62->f0x9d0_32;
                                                v137 = *(ptr_u *)&local_468[32];
                                                v138 = *(uint32_u *)&local_5c8[128];
                                                v57 = *(ptr_u *)&local_688[72];
                                                v139 = v136 & 0x3f;
                                                v140 = v139 << 2;
                                                v62->f0x9d0_32 = v136 + 1;
                                                v141 = v140 * 3;
                                                v142 = v137 + v141;
                                                *(uint64_u *)v142 = v131;
                                                *(uint32_u *)(v142 + 8) = (uint32_t)(v131 >> 64);
                                                v143 = *(uint64_u *)&local_468[24] + v141;
                                                *(uint32_u *)v143 = v66;
                                                *(uint32_u *)(v143 + 4) = v68;
                                                *(uint32_u *)(v143 + 8) = v69;
                                                *(float_u *)((void *)v62 + v140 + 2000) = v135;
                                                if (v138 != 0) {
                                                    v144 = v138;
                                                } else {
                                                    v145 = v57->f0x18_32;
                                                    v146 = v145 & 0xe0000;
                                                    v147 = !((v145 >> 9) & 1) + ((uint64_t)((v145 >> 30) & 1) << 2);
                                                    v148 = v147 + 1;
                                                    v149 = (int8_t)v57->f0x8_8 > -1;
                                                    v150 = v149 ? v148 : (v146 > 0x5ffff ? v148 : (uint32_t)(v147 + 9));
                                                    v144 = ((v145 >> 5) & 0x20) | (v149 ? v150 : (v146 < 0x60000 ? v150 : v150 + 16));
                                                }
                                                *(uint32_u *)&local_5c8[128] = v144;
                                                *(uint32_u *)((void *)v62 + ((uint64_t)v139 << 2) + 2256) = v144;
                                                v61 = *(ptr_u *)&local_688[88];
                                                if (v136 != 63) break;
                                                if (v62->f0x1cb_8 != 0) {
                                                    v4 = (struct s_143a79e30_35 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
                                                    a2 = *(ptr_u *)&local_5d8[8];
                                                    sub_1407e9e10(a2);
                                                    return (uint64_t)v4;
                                                }
                                                break;
                                            }
                                            v100 = v100;
                                        continue_b296:
                                            v151 = (uint32_t)v117 < v95;
                                            if ((uint32_t)((uint64_t)v4 + v117 + 1) == 1) {
                                                *(uint8_t *)&local_4a0[8] = v151;
                                                v57 = *(ptr_u *)&local_688[72];
                                                v61 = *(ptr_u *)&local_688[88];
                                                *(uint32_u *)&local_688[84] = v106;
                                                break;
                                            }
                                            v102 = (uint32_t)v117 + 1;
                                            v103 = *(uint32_u *)&local_5c8[144];
                                            v104 = v91;
                                            v107 = v151;
                                        }
                                        if ((*(uint8_t *)&local_4a0[8] & 1) != 0) {
                                            v152 = v62->f0x1a4_f32;
                                        } else {
                                            v152 = 0.0f;
                                        }
                                        v79 = v152 + v79;
                                        if ((*(uint8_t *)&local_688[84] & 1) == 0) continue;
                                        v51 = *(uint32_u *)&local_688[68];
                                        v62->f0x1b4_f32 = v79;
                                        v50 = *(ptr_u *)&local_688[96];
                                        goto L_b31;
                                    }
                                    v51 = *(uint32_u *)&local_688[68];
                                    v62->f0x1b4_f32 = v79;
                                    v50 = *(ptr_u *)&local_688[96];
                                }
                            } else {
                                v51 = *(uint32_u *)&local_688[68];
                                v62->f0x1b4_f32 = v79;
                                v50 = *(ptr_u *)&local_688[96];
                            }
                        }
                    } else {
                        v153 = *(uint16_u *)&local_688[140];
                        if (v63 == (uint64_t)sub_142071660) {
                            if ((v57->f0x1b_8 & 8) != 0) {
                                sub_144e9fea0(v61, v57, local_528);
                                v154 = *(ptr_u *)local_5d8;
                                v155 = (void *)v154 + 352;
                                if (((uint8_t)v153 & 1) == 0 || (v57->f0x18_32 & 0x10000000) == 0) {
                                    v156 = *(uint128_t *)local_528;
                                    v157 = v154->f0x660_32;
                                    if (v157 >= 1) {
                                        v158 = ((int64_t)v157 << 2) + ((int64_t)v157 << 4);
                                        v159 = 0;
                                        do {
                                            v160 = v_fsub32x4(*(uint128_u *)(v155 + v159), v156);
                                            v161 = v_shuffle32x4(v_fmul32x4(v160, v160), 0, 0, 1, 2, 7);
                                            v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                                            if (4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7)))) goto L_b31;
                                            v159 = v159 + 20;
                                        } while (v158 != v159);
                                    }
                                    v163 = v157;
                                    v164 = 1000.0f;
                                } else {
                                    v163 = v154->f0x660_32;
                                    v156 = *(uint128_t *)local_528;
                                    v164 = 0.0f;
                                }
                                v154->f0x660_32 = v163 + 1;
                                v165 = v155 + (int64_t)(int32_t)v163 * 20;
                                *(uint64_u *)v165 = v156;
                                *(uint32_u *)(v165 + 8) = (uint32_t)(v156 >> 64);
                                *(float_u *)(v165 + 12) = v55 + v164;
                                *(float_u *)(v165 + 16) = v55;
                                if ((int32_t)v163 >= 63) {
                                    a2 = *(ptr_u *)&local_5d8[8];
                                    sub_1407e9e10(a2);
                                    return (uint64_t)v4;
                                }
                            }
                        } else if (((uint8_t (*)(FD_ANYARGS))((fn_t)v63))(v57, v61, local_5d8, v55, v153)   != 0) {
                            a2 = *(ptr_u *)&local_5d8[8];
                            sub_1407e9e10(a2);
                            return (uint64_t)v4;
                        }
                    }
                } else if ((v57->f0x19_8 & 1) != 0) {
                    v166 = (struct s_143a79e30_53 *)v61->f0x98_64;
                    v167 = v57->f0x24_8;
                    v168 = (uint64_t)v57 - *(uint64_u *)(v166->f0x10_64 + ((uint32_t)v167 << 4));
                    ((int32_t (*)(FD_ANYARGS))sub_1450deea0)(v61, (uint32_t)(v168 >> 2) * 0xba2e8ba3 + *(uint32_u *)(v166->f0x18_64 + ((uint64_t)v167 << 2)), local_528, v168 >> 2);
                    v169 = v55 * v55;
                    if (v62->f0x170_f32 > v169) {
                        v62->f0x170_f32 = v169;
                        v170 = *(uint32_u *)&local_528[8];
                        v62->f0x164_64 = *(uint64_u *)local_528;
                        v62->f0x16c_32 = v170;
                        v62->f0x160_8 = 1;
                    }
                }
            L_b31:
                if ((v57->f0x4_8 & 0xf) == 0) {
                    v171 = v55;
                } else {
                    *(uint32_u *)&local_5f8[24] = *(uint32_u *)&local_688[140] & 0xfffe;
                    v172 = 0;
                    v171 = v55;
                    do {
                        v173 = (uint32_t)sub_144f0e7b0(*(uint64_u *)&local_5d8[8], v57, v61, v172, local_2e8, local_368, 1, v51);
                        if (v173 < 1) goto continue_b136;
                        v174 = 0;
                        do {
                            v175 = *(ptr_u *)(local_688 + (v174 << 3) + 928);
                            v176 = (struct s_143a79e30_35 *)sub_144f0eb80(v175->f0x0_32, v51);
                            if (v176 == NULL) goto continue_b135;
                            if ((int16_t)*(uint32_u *)&local_688[136] >= (int16_t)v175->f0xe_16) {
                                v177 = *(uint64_u *)local_5d8 + 348;
                                *(uint32_u *)v177 = *(uint32_u *)v177 | 0x100;
                                v4 = v176;
                            } else if ((int16_t)*(uint32_u *)&local_688[132] >= (int16_t)v175->f0x12_16) {
                                v178 = *(uint64_u *)local_5d8 + 348;
                                *(uint32_u *)v178 = *(uint32_u *)v178 | 0x100;
                                v4 = v176;
                            } else if ((int16_t)*(uint32_u *)&local_688[128] >= (int16_t)v175->f0x16_16) {
                                v179 = *(uint64_u *)local_5d8 + 348;
                                *(uint32_u *)v179 = *(uint32_u *)v179 | 0x100;
                                v4 = v176;
                            } else if ((int16_t)v175->f0xc_16 >= (int16_t)*(uint32_u *)&local_688[124]) {
                                v180 = *(uint64_u *)local_5d8 + 348;
                                *(uint32_u *)v180 = *(uint32_u *)v180 | 0x100;
                                v4 = v176;
                            } else if ((int16_t)v175->f0x10_16 >= (int16_t)*(uint32_u *)&local_688[120]) {
                                v181 = *(uint64_u *)local_5d8 + 348;
                                *(uint32_u *)v181 = *(uint32_u *)v181 | 0x100;
                                v4 = v176;
                            } else if ((int16_t)v175->f0x14_16 >= (int16_t)*(uint32_u *)&local_688[116]) {
                                v182 = *(uint64_u *)local_5d8 + 348;
                                *(uint32_u *)v182 = *(uint32_u *)v182 | 0x100;
                                v4 = v176;
                            } else {
                                v183 = *(uint32_u *)(*(uint64_u *)local_5d8 + 348);
                                if (((v183 & 0x10) == 0 && (v175->f0x2a_8 & 0x20) != 0) || ((v183 & 0x20) == 0 && (int8_t)v175->f0x2a_8 < 0)) {
                                    v4 = v176;
                                    goto continue_b135;
                                }
                                v184 = (struct s_143a79e30_49 *)sub_144e9fbf0(*(uint64_u *)&local_5d8[8], v175, 0);
                                if (v184 == NULL) {
                                    v185 = *(uint64_u *)local_5d8 + 348;
                                    *(uint32_u *)v185 = *(uint32_u *)v185 | 0x200;
                                    v4 = v176;
                                } else {
                                    if ((v184->f0x10_8 & 1) != 0) {
                                        v4 = v176;
                                        goto continue_b135;
                                    }
                                    sub_144e9fea0(v176, v175, local_5f8);
                                    v186 = *(ptr_u *)local_5d8;
                                    v187 = *(uint128_t *)((void *)v186 + 288);
                                    if ((v_fcmp_une32x4(0, v187) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                        v188 = v175->f0x4_32;
                                        v189 = v188 & 0xf;
                                        if (v189 == 0) {
                                            v190 = 0;
                                        } else {
                                            v191 = v_shuffle32x4(v187, v187, 3, 3, 7, 7);
                                            v192 = (v188 >> 4) & 0xfffff;
                                            v193 = *(ptr_u *)(v176->f0x80_64 + 16);
                                            if ((v176->f0x10_8 & 1) == 0) {
                                                v194 = (void *)v176->f0x78_64;
                                                v190 = 0;
                                                do {
                                                    v195 = v192 + v190;
                                                    v196 = v_fmul32x4(v187, *(uint128_u *)(v194 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v193 + (v195 >> 13 << 4)) + ((uint64_t)(v195 & 0x1fff) << 1)) << 4)));
                                                    v197 = v_shuffle32x4(v196, 0, 0, 1, 2, 7);
                                                    v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
                                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7))) - as_f32((uint32_t)v191) > 0.0f) {
                                                        v50 = *(ptr_u *)&local_688[96];
                                                        goto L_b95;
                                                    }
                                                    v199 = (uint32_t)v190 + 1;
                                                    v190 = v199;
                                                } while (v189 != v199);
                                                v50 = *(ptr_u *)&local_688[96];
                                                v51 = *(uint32_u *)&local_688[68];
                                                v4 = v176;
                                                goto continue_b135;
                                            }
                                            v200 = (struct s_143a79e30_44 *)v176->f0x70_64;
                                            *(uint64_u *)&local_688[104] = v192;
                                            v201 = (void *)v200->f0x10_64;
                                            v190 = 0;
                                            for (;;) {
                                                v202 = v192 + v190;
                                                v203 = *(uint16_u *)(*(uint64_u *)(v193 + (v202 >> 13 << 4)) + ((uint64_t)(v202 & 0x1fff) << 1));
                                                v204 = ((v203 >> 1) * 0xc00d) >> 26;
                                                v205 = *(ptr_u *)(v201 + (v204 << 4));
                                                if (v205 == NULL) {
                                                    v206 = *(uint128_t *)(v176->f0x78_64 + (v203 << 4));
                                                } else {
                                                    v207 = v205 + (uint64_t)(v203 + v204 * 0xfffff556) * 6;
                                                    v206 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v207, *(uint16_u *)(v207 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v176 + 96)), *(uint128_u *)v176->f0xe0_64);
                                                }
                                                v208 = v_shuffle32x4(v_fmul32x4(v206, v187), 0, 0, 1, 2, 7);
                                                v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
                                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7))) - as_f32((uint32_t)v191) > 0.0f) {
                                                    v50 = *(ptr_u *)&local_688[96];
                                                    break;
                                                }
                                                v210 = (uint32_t)v190 + 1;
                                                if (v189 == v210) {
                                                    v50 = *(ptr_u *)&local_688[96];
                                                    v51 = *(uint32_u *)&local_688[68];
                                                    v4 = v176;
                                                    goto continue_b135;
                                                }
                                                v192 = *(uint64_u *)&local_688[104];
                                                v190 = v210;
                                            }
                                        }
                                    L_b95:
                                        if ((uint32_t)v190 == v189) {
                                            v51 = *(uint32_u *)&local_688[68];
                                            v4 = v176;
                                            goto continue_b135;
                                        }
                                    }
                                    v184->f0x10_8 = v184->f0x10_8 | 1;
                                    v211 = v186->f0x130_64;
                                    if (((v211 == (uint64_t)sub_1456e7ce0) | (v211 == 0)) == 0) {
                                        if (v211 == (uint64_t)sub_14104c000) {
                                            v212 = v175->f0x8_32;
                                            v213 = v175->f0x18_32;
                                            v214 = (void *)v186 + 440;
                                            *(uint32_u *)&local_688[84] = v212;
                                            *(uint32_u *)&local_688[104] = v213;
                                            if ((uint8_t)sub_1454e8bd0(v214, (uint8_t)v212, v213) == 0) {
                                                v215 = *(ptr_u *)&local_688[72];
                                                if ((uint8_t)sub_1454e8bd0(v214, (uint8_t)v215->f0x8_32, v215->f0x18_32) != 0) {
                                                    v50 = *(ptr_u *)&local_688[96];
                                                    v51 = *(uint32_u *)&local_688[68];
                                                    v4 = v176;
                                                    goto continue_b135;
                                                }
                                            }
                                            if (v186->f0x1cd_8 == 1 && (*(uint32_u *)&local_688[104] & 0x2000) != 0 && (*(uint8_t *)&local_688[84] & 4) == 0) {
                                                v50 = *(ptr_u *)&local_688[96];
                                                v51 = *(uint32_u *)&local_688[68];
                                                v4 = v176;
                                                goto continue_b135;
                                            }
                                            v50 = *(ptr_u *)&local_688[96];
                                            if (v186->f0x1cf_8 == 1 && !((*(uint32_u *)&local_688[104] >> 25) & 1) && (*(uint8_t *)(*(uint64_u *)&local_688[72] + 27) & 2) != 0) {
                                                v51 = *(uint32_u *)&local_688[68];
                                                v4 = v176;
                                                goto continue_b135;
                                            }
                                            if (v186->f0x19c_f32 > 0.0f) {
                                                sub_144e9fea0(*(uint64_u *)&local_688[88], *(uint64_u *)&local_688[72], local_528);
                                                sub_144e9fea0(v176, v175, local_488);
                                                v216 = v186->f0x16c_64;
                                                v217 = v186->f0x164_64;
                                                v218 = v_shuffle32x4(v216, (uint128_t)v186->f0x174_32, 0, 1, 4, 3);
                                                v219 = insert128((uint128_t)v186->f0x160_32, v217, 64, 64);
                                                *(uint128_t *)&local_5c8[128] = v218;
                                                v220 = v_shuffle32x4(v219, (uint128_t)v217, 0, 2, 5, 7);
                                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v218)) & 7) == 0) {
                                                    v221 = *(uint128_t *)local_528;
                                                    v222 = v_fsub32x4(*(uint128_t *)local_488, v221);
                                                    v223 = v_shuffle32x4(v_fmul32x4(v222, v222), 0, 0, 1, 2, 7);
                                                    v224 = v_shuffle32x4(v_fmul32x4(v222, v_fsub32x4(v220, v221)), 0, 0, 1, 2, 7);
                                                    v225 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
                                                    v226 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
                                                    v227 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
                                                    v228 = rcpps(v227);
                                                    v229 = v_fsub32x4(v_fmuladd32x4(v222, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v227) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v227, v228, u128(0xbf800000bf800000, 0xbf800000bf800000))), v228, v228), v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v221), v220);
                                                    v230 = v_fmul32x4(v229, v229);
                                                    if (!(v186->f0x19c_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7)))) || !(v186->f0x1a0_f32 > as_f32((uint32_t)v_shuffle64x2(v229, v229, 1, 2) & 0x7fffffff))) {
                                                        v50 = *(ptr_u *)&local_688[96];
                                                        v186->f0x9dd_8 = 1;
                                                        goto L_b126;
                                                    }
                                                    v50 = *(ptr_u *)&local_688[96];
                                                    if (v186->f0x9dd_8 == 0) goto L_b126;
                                                } else {
                                                    v231 = v186->f0x178_64;
                                                    v232 = *(uint128_t *)local_528;
                                                    v233 = *(uint128_t *)local_488;
                                                    v234 = v186->f0x184_64;
                                                    v235 = v_shuffle32x4(v231, (uint128_t)v186->f0x180_32, 0, 1, 4, 3);
                                                    v236 = v_shuffle32x4(v234, (uint128_t)v186->f0x18c_32, 0, 1, 4, 3);
                                                    v237 = v_fsub32x4(v232, v220);
                                                    *(uint32_u *)&local_688[104] = v186->f0x19c_32;
                                                    *(uint128_t *)&local_5c8[112] = v235;
                                                    v238 = v186->f0x1a0_32;
                                                    *(uint128_t *)&local_4a0[8] = v236;
                                                    *(uint32_u *)&local_688[84] = v238;
                                                    v239 = v_fmul32x4(v237, v216);
                                                    v240 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
                                                    v241 = v_fsub32x4(v233, v220);
                                                    v242 = v_fmul32x4(v241, v216);
                                                    v243 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
                                                    *(uint128_t *)&local_5c8[144] = v243;
                                                    if (((uint8_t)((uint32_t)v_fcmp_uge32x4(0, v243) ^ (uint32_t)v_fcmp_olt32x4(0, v240)) & 1) == 0) {
                                                        v244 = (uint128_t)as_u32(as_f32((uint32_t)v240) / (as_f32((uint32_t)v240) - *(float_u *)&local_5c8[144]));
                                                        v245 = v_fmuladd32x4(v_shuffle32x4(v244, v244, 0, 0, 0, 0), v_fsub32x4(v232, v233), v_fsub32x4(v220, v232));
                                                        v246 = v_fmul32x4(v245, v245);
                                                        if (*(float_u *)&local_688[104] > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7))) && *(float_u *)&local_688[84] > as_f32((uint32_t)v_shuffle64x2(v245, v245, 1, 2) & 0x7fffffff)) {
                                                            if (as_f32((uint32_t)v240) > 0.0f || ((uint8_t)movemask32x4(v_fcmp_ord32x4(0, *(uint128_u *)&local_5c8[128])) & 7) == 7) goto L_b92;
                                                            if (as_f32((uint32_t)*(uint128_t *)&local_5c8[144]) > 0.0f) goto L_b92;
                                                        }
                                                    }
                                                    v247 = v_fmul32x4(v237, v234);
                                                    v248 = v_fmul32x4(v241, v234);
                                                    v249 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
                                                    v250 = v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7));
                                                    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v249) ^ (uint32_t)v_fcmp_uge32x4(0, v250)) & 1) == 0) {
                                                        v251 = (uint128_t)as_u32(as_f32((uint32_t)v249) / (as_f32((uint32_t)v249) - as_f32((uint32_t)v250)));
                                                        v252 = v_fmuladd32x4(v_shuffle32x4(v251, v251, 0, 0, 0, 0), v_fsub32x4(v232, v233), v_fsub32x4(v220, v232));
                                                        v253 = v_fmul32x4(v252, v252);
                                                        if (*(float_u *)&local_688[104] > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7))) && *(float_u *)&local_688[84] > as_f32((uint32_t)v_shuffle64x2(v252, v252, 1, 2) & 0x7fffffff)) {
                                                            if (as_f32((uint32_t)v240) > 0.0f || ((uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_4a0[8], *(uint128_u *)&local_5c8[128])) & 7) == 7) goto L_b92;
                                                            if (as_f32((uint32_t)*(uint128_t *)&local_5c8[144]) > 0.0f) goto L_b92;
                                                        }
                                                    }
                                                    v254 = v_fmul32x4(v237, v231);
                                                    v255 = v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7));
                                                    v256 = v_fmul32x4(v231, v241);
                                                    v257 = v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7));
                                                    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v255) ^ (uint32_t)v_fcmp_uge32x4(0, v257)) & 1) != 0) goto L_b126;
                                                    v258 = (uint128_t)as_u32(as_f32((uint32_t)v255) / (as_f32((uint32_t)v255) - as_f32((uint32_t)v257)));
                                                    v259 = v_fmuladd32x4(v_shuffle32x4(v258, v258, 0, 0, 0, 0), v_fsub32x4(v232, v233), v_fsub32x4(v220, v232));
                                                    v260 = v_fmul32x4(v259, v259);
                                                    if (!(*(float_u *)&local_688[104] > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7))))) goto L_b126;
                                                    if (!(*(float_u *)&local_688[84] > as_f32((uint32_t)v_shuffle64x2(v259, v259, 1, 2) & 0x7fffffff))) goto L_b126;
                                                    if (!(as_f32((uint32_t)v240) > 0.0f) && ((uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_5c8[112], *(uint128_u *)&local_5c8[128])) & 7) != 7 && !(as_f32((uint32_t)*(uint128_t *)&local_5c8[144]) > 0.0f)) goto L_b126;
                                                }
                                            L_b92:
                                                v186->f0x9dc_8 = 1;
                                                v51 = *(uint32_u *)&local_688[68];
                                                v4 = v176;
                                                goto continue_b135;
                                            }
                                        } else if (v211 == (uint64_t)sub_142071780) {
                                            if ((uint8_t)sub_1454e8bd0((void *)v186 + 356, (uint8_t)v175->f0x8_32, v175->f0x18_32) == 0) {
                                                v261 = *(ptr_u *)&local_688[72];
                                                if ((uint8_t)sub_1454e8bd0((void *)v186 + 356, (uint8_t)v261->f0x8_32, v261->f0x18_32) != 0) {
                                                    v51 = *(uint32_u *)&local_688[68];
                                                    v4 = v176;
                                                    goto continue_b135;
                                                }
                                            }
                                        } else if (((uint8_t (*)(FD_ANYARGS))((fn_t)v211))(v175, v176, *(uint64_u *)&local_688[72], *(uint64_u *)&local_688[88], local_688 + v174 + 800, local_5d8)   == 0) {
                                            v51 = *(uint32_u *)&local_688[68];
                                            v4 = v176;
                                            goto continue_b135;
                                        }
                                    }
                                L_b126:
                                    v262 = *(ptr_u *)local_5d8;
                                    v51 = *(uint32_u *)&local_688[68];
                                    v263 = v262->f0x15c_32;
                                    if ((v263 & 1) != 0) {
                                        v264 = v175->f0x28_32;
                                        v265 = (v263 & 4) == 0 ? (uint32_t)62 : 1984;
                                        v266 = (v264 >> 11) & 0x1f;
                                        if (v266 != 0) {
                                            if (v266 == ((v264 >> 1) & 0x1f)) {
                                                if (v262->f0x110_f32 > v171 || (v264 & v265) == 0) goto L_143a7a78c;
                                                v4 = v176;
                                                goto continue_b135;
                                            }
                                        }
                                        if ((v264 & v265) != 0) {
                                            v4 = v176;
                                            goto continue_b135;
                                        }
                                    L_143a7a78c:
                                        v267 = 0.25f + *(float_u *)&local_5f8[8];
                                        v268 = 0.25f + *(float_u *)((uint64_t)v50 + 0x1dc788);
                                        v269 = *(uint32_u *)((uint64_t)v50 + 0x1dc78c);
                                        v270 = *(uint32_u *)&local_5f8[12];
                                        v271 = *(uint64_u *)((uint64_t)v50 + 0x1dc780);
                                        v272 = v262->f0x100_64;
                                        *(uint64_u *)local_468 = *(uint64_u *)local_5f8;
                                        *(uint64_u *)local_478 = v271;
                                        *(float_u *)&local_468[8] = v267;
                                        *(float_u *)&local_478[8] = v268;
                                        *(uint32_u *)&local_468[12] = v270;
                                        *(uint32_u *)&local_478[12] = v269;
                                        if ((uint8_t)sub_145200f60(local_5c8, local_478, local_468, sub_1420721a0, v272, 0, v175, 0x3e99999a) == 0) {
                                            v4 = v176;
                                            goto continue_b135;
                                        }
                                    }
                                    v184->f0x0_64 = *(uint64_u *)&local_688[72];
                                    v273 = *(ptr_u *)local_5d8;
                                    v274 = *(uint128_t *)local_5f8;
                                    v275 = v_fsub32x4(v274, *(uint128_u *)((void *)v273 + 208));
                                    v276 = v_shuffle32x4(v_fmul32x4(v275, v275), 0, 0, 1, 2, 7);
                                    v277 = v_fadd32x4(v_shuffle32x4(v276, v276, 0, 2, 4, 6), v_shuffle32x4(v276, v276, 1, 3, 5, 7));
                                    v278 = v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7));
                                    v279 = v_fsub32x4(*(uint128_t *)((uint64_t)v50 + 0x1dc780), v274);
                                    v280 = v_shuffle32x4(v_fmul32x4(v279, v279), 0, 0, 1, 2, 7);
                                    v281 = v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7));
                                    v282 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7)));
                                    v283 = as_f32(rsqrtss(as_u32(v282)));
                                    v171 = v55 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v282) & as_u32(f32_fma(f32_fma(-0.5f, v283 * v283 * v282, 0.5f), v283, v283) * v282));
                                    v284 = v273->f0x108_f32;
                                    v273->f0x10c_f32 = f32_max_x86(v273->f0x10c_f32, as_f32((uint32_t)v278));
                                    if (0.0f >= v284 || v284 > v171) {
                                        *(uint64_u *)local_528 = v274;
                                        *(uint32_u *)&local_528[8] = (uint32_t)(v274 >> 64);
                                        *(uint64_u *)&local_528[28] = 0;
                                        *(uint128_u *)&local_528[12] = 0;
                                        v285 = *(uint32_u *)&local_688[140];
                                        *(float_u *)&local_528[76] = v171;
                                        *(uint32_u *)&local_528[80] = v56;
                                        *(uint32_u *)&local_528[84] = 0;
                                        *(ptr_u *)&local_528[96] = v175;
                                        *(ptr_u *)&local_528[104] = v184;
                                        *(uint16_u *)&local_528[120] = v285;
                                        *(uint16_u *)&local_528[122] = 0xffff;
                                        *(uint32_u *)&local_528[88] = v278;
                                        *(uint64_u *)&local_528[112] = 0;
                                        if ((v175->f0x19_8 & 2) == 0) {
                                            *(uint16_u *)&local_528[120] = *(uint32_u *)&local_5f8[24];
                                        }
                                        if ((v273->f0x15c_32 >> 11) & 1) {
                                            v286 = (uint128_t)as_u32(v171);
                                        } else {
                                            v286 = v278;
                                        }
                                        sub_144f0e390(*(uint64_u *)(*(uint64_u *)&local_5d8[8] + 0x1ca058), v286, local_528);
                                        v273 = *(ptr_u *)local_5d8;
                                    } else {
                                        v273->f0x15d_8 = v273->f0x15d_8 | 1;
                                    }
                                    v287 = v273->f0xe4_f32;
                                    if (as_f32((uint32_t)v278) >= v287 * v287) {
                                        v273->f0x15d_8 = v273->f0x15d_8 | 1;
                                        v4 = v176;
                                    } else {
                                        v4 = v176;
                                    }
                                }
                            }
                        continue_b135:
                            v174 = v174 + 1;
                        } while (v174 != (uint32_t)v173);
                        v57 = *(ptr_u *)&local_688[72];
                        v61 = *(ptr_u *)&local_688[88];
                    continue_b136:
                        v288 = v172 + 1;
                        v172 = v288;
                    } while (v172 < (v57->f0x4_32 & 0xf));
                }
                v289 = v57->f0x20_32;
                if (((uint8_t)v289 & 0x3f) == 0) continue;
                v290 = (struct s_143a79e30_53 *)v61->f0x98_64;
                v291 = v57->f0x24_8;
                v292 = (uint32_t)(((uint64_t)v57 - *(uint64_u *)(v290->f0x10_64 + ((uint32_t)v291 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v290->f0x18_64 + ((uint64_t)v291 << 2));
                v293 = (v289 >> 6) & 0x1ffff;
                v4 = (struct s_143a79e30_35 *)(uint64_t)*(uint32_u *)&local_688[80];
                v294 = 0;
                do {
                    v295 = *(ptr_u *)&local_688[88];
                    v296 = (void *)(v295->f0xa8_64 + ((uint32_t)*(uint16_u *)(v295->f0xb0_64 + (v293 << 1)) << 5));
                    if ((*(uint8_t *)(v296 + 27) & 4) != 0) goto continue_b179;
                    v297 = (struct s_143a79e30_55 *)sub_144f0f480(*(uint64_u *)&local_5d8[8], v296);
                    if (v297 == NULL) goto continue_b179;
                    if ((v297->f0x0_8 & 1) != 0) {
                        v298 = (uint32_t)(uint64_t)v4;
                    } else {
                        v298 = *(uint32_u *)(v296 + 16);
                    }
                    v299 = *(ptr_u *)&local_688[88];
                    if (v298 != v299->f0xc8_32) goto continue_b179;
                    v300 = (struct s_143a79e30_57 *)v299->f0x98_64;
                    v301 = v57->f0x24_8;
                    if ((uint32_t)(((uint64_t)v57 - *(uint64_u *)(v300->f0x10_64 + ((uint32_t)v301 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v300->f0x18_64 + ((uint64_t)v301 << 2)) != v297->f0x4_16) goto continue_b179;
                    v302 = v296 + 24;
                    if ((*(uint8_t *)v302 & 4) != 0) goto continue_b179;
                    v303 = (struct s_143a79e30_58 *)sub_144f0eb80(*(uint32_u *)(v296 + 20), v51);
                    if (v303 == NULL) {
                        v57 = *(ptr_u *)&local_688[72];
                    } else {
                        v304 = *(ptr_u *)&local_688[88];
                        if (*(uint32_u *)(v304->f0xe0_64 + 20) != *(uint32_u *)(v303->f0xe0_64 + 20)) {
                            v57 = *(ptr_u *)&local_688[72];
                        } else if ((uint8_t)sub_144f0edb0(v304, v303) == 0) {
                            v57 = *(ptr_u *)&local_688[72];
                        } else {
                            v305 = v296 + 14;
                            v306 = *(uint16_u *)v305;
                            if (v303->f0xc4_32 <= v306) {
                                v57 = *(ptr_u *)&local_688[72];
                            } else {
                                v307 = *(uint64_u *)(*(uint64_u *)local_5d8 + 336);
                                if (v307 != 0) {
                                    v308 = ((v306 >> 2) * 0x5817) >> 21;
                                    ((fn_t)v307)((uint64_t)(v308 * 0xfffffe8c + v306) * 44 + *(uint64_u *)(*(uint64_u *)(v303->f0x98_64 + 16) + (v308 << 4)), v303, *(uint64_u *)&local_688[72], *(uint64_u *)&local_688[88], v296, local_5d8);
                                }
                                if (v292 == *(uint16_u *)(v296 + 12)) {
                                    v309 = (*(uint32_u *)v302 >> 20) & 0xf;
                                    if (v309 - 3 > 3) {
                                        if (v309 - 1 > 1) {
                                            v4 = (struct s_143a79e30_35 *)(uint64_t)*(uint32_u *)&local_688[80];
                                            v51 = *(uint32_u *)&local_688[68];
                                            goto L_b373;
                                        }
                                        v51 = *(uint32_u *)&local_688[68];
                                        if ((*(uint8_t *)(*(uint64_u *)local_5d8 + 348) & 8) != 0) {
                                            v310 = *(uint16_u *)v305;
                                            v311 = ((v310 >> 2) * 0x5817) >> 21;
                                            v312 = (void *)((uint64_t)(v311 * 0xfffffe8c + v310) * 44 + *(uint64_u *)(*(uint64_u *)(v303->f0x98_64 + 16) + (v311 << 4)));
                                            sub_144e9fea0(v303, v312, local_5f8);
                                            v313 = *(uint128_t *)(*(uint64_u *)local_5d8 + 288);
                                            if ((v_fcmp_une32x4(0, v313) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                                v314 = *(uint32_u *)(v312 + 4);
                                                v315 = v314 & 0xf;
                                                if (v315 == 0) {
                                                    v316 = 0;
                                                } else {
                                                    v317 = v_shuffle32x4(v313, v313, 3, 3, 7, 7);
                                                    v318 = (v314 >> 4) & 0xfffff;
                                                    v319 = *(ptr_u *)(v303->f0x80_64 + 16);
                                                    if ((v303->f0x10_8 & 1) == 0) {
                                                        v320 = (void *)v303->f0x78_64;
                                                        v316 = 0;
                                                        do {
                                                            v321 = v318 + v316;
                                                            v322 = v_fmul32x4(v313, *(uint128_u *)(v320 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v319 + (v321 >> 13 << 4)) + ((uint64_t)(v321 & 0x1fff) << 1)) << 4)));
                                                            v323 = v_shuffle32x4(v322, 0, 0, 1, 2, 7);
                                                            v324 = v_fadd32x4(v_shuffle32x4(v323, v323, 0, 2, 4, 6), v_shuffle32x4(v323, v323, 1, 3, 5, 7));
                                                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v324, v324, 0, 2, 4, 6), v_shuffle32x4(v324, v324, 1, 3, 5, 7))) - as_f32((uint32_t)v317) > 0.0f) {
                                                                v51 = *(uint32_u *)&local_688[68];
                                                                goto L_b233;
                                                            }
                                                            v325 = (uint32_t)v316 + 1;
                                                            v316 = v325;
                                                        } while (v315 != v325);
                                                        v4 = (struct s_143a79e30_35 *)(uint64_t)*(uint32_u *)&local_688[80];
                                                        v51 = *(uint32_u *)&local_688[68];
                                                        goto L_b374;
                                                    }
                                                    v326 = *(ptr_u *)(v303->f0x70_64 + 16);
                                                    v316 = 0;
                                                    for (;;) {
                                                        v327 = v318 + v316;
                                                        v328 = *(uint16_u *)(*(uint64_u *)(v319 + (v327 >> 13 << 4)) + ((uint64_t)(v327 & 0x1fff) << 1));
                                                        v329 = ((v328 >> 1) * 0xc00d) >> 26;
                                                        v330 = *(ptr_u *)(v326 + (v329 << 4));
                                                        if (v330 == NULL) {
                                                            v331 = *(uint128_t *)(v303->f0x78_64 + (v328 << 4));
                                                        } else {
                                                            v332 = v330 + (uint64_t)(v328 + v329 * 0xfffff556) * 6;
                                                            v331 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v332, *(uint16_u *)(v332 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v303 + 96)), *(uint128_u *)v303->f0xe0_64);
                                                        }
                                                        v333 = v_shuffle32x4(v_fmul32x4(v331, v313), 0, 0, 1, 2, 7);
                                                        v334 = v_fadd32x4(v_shuffle32x4(v333, v333, 0, 2, 4, 6), v_shuffle32x4(v333, v333, 1, 3, 5, 7));
                                                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v334, v334, 0, 2, 4, 6), v_shuffle32x4(v334, v334, 1, 3, 5, 7))) - as_f32((uint32_t)v317) > 0.0f) {
                                                            v51 = *(uint32_u *)&local_688[68];
                                                            break;
                                                        }
                                                        v335 = (uint32_t)v316 + 1;
                                                        if (v315 == v335) {
                                                            v51 = *(uint32_u *)&local_688[68];
                                                            goto L_b206;
                                                        }
                                                        v316 = v335;
                                                    }
                                                }
                                            L_b233:
                                                if ((uint32_t)v316 == v315) goto L_b206;
                                            }
                                            v336 = (struct s_143a79e30_72 *)sub_144e9fbf0(*(uint64_u *)&local_5d8[8], v312, 0);
                                            if (v336 == NULL) {
                                                v337 = *(uint64_u *)local_5d8 + 348;
                                                *(uint32_u *)v337 = *(uint32_u *)v337 | 0x200;
                                            } else {
                                                v338 = v336->f0x10_32;
                                                if (((uint8_t)v338 & 1) == 0) {
                                                    v336->f0x10_32 = v338 | 1;
                                                    if ((int16_t)*(uint32_u *)&local_688[136] < *(int16_u *)(v312 + 14) && (int16_t)*(uint32_u *)&local_688[132] < *(int16_u *)(v312 + 18) && (int16_t)*(uint32_u *)&local_688[128] < *(int16_u *)(v312 + 22) && *(int16_u *)(v312 + 12) < (int16_t)*(uint32_u *)&local_688[124] && *(int16_u *)(v312 + 16) < (int16_t)*(uint32_u *)&local_688[120] && *(int16_u *)(v312 + 20) < (int16_t)*(uint32_u *)&local_688[116]) {
                                                        v339 = *(ptr_u *)local_5d8;
                                                        v340 = v339->f0x130_64;
                                                        v341 = v339->f0x138_64;
                                                        if (v340 == 0) {
                                                            v57 = *(ptr_u *)&local_688[72];
                                                            if (v341 == 0) {
                                                                v342 = 1;
                                                                goto L_b216;
                                                            }
                                                        } else {
                                                            v57 = *(ptr_u *)&local_688[72];
                                                            if (v341 == 0) {
                                                                v342 = ((fn_t)v340)(v312, v303, v57, *(uint64_u *)&local_688[88], 0, local_5d8);
                                                                goto L_b216;
                                                            }
                                                        }
                                                        v342 = ((fn_t)v341)(v312, v303, v57, *(uint64_u *)&local_688[88], v296, local_5d8);
                                                    L_b216:
                                                        if ((uint8_t)v342 == 0) {
                                                            v4 = (struct s_143a79e30_35 *)(uint64_t)*(uint32_u *)&local_688[80];
                                                            v51 = *(uint32_u *)&local_688[68];
                                                            goto continue_b179;
                                                        }
                                                        v343 = *(ptr_u *)&local_688[96];
                                                        v336->f0x0_64 = (uint64_t)v57;
                                                        v344 = *(uint128_t *)local_5f8;
                                                        v345 = *(ptr_u *)local_5d8;
                                                        v346 = *(uint128_t *)((uint64_t)v343 + 0x1dc780);
                                                        v347 = v_fsub32x4(v344, *(uint128_u *)((void *)v345 + 208));
                                                        *(uint64_u *)local_528 = v344;
                                                        *(uint32_u *)&local_528[8] = (uint32_t)(v344 >> 64);
                                                        *(uint64_u *)&local_528[28] = 0;
                                                        *(uint128_u *)&local_528[12] = 0;
                                                        v348 = v_fsub32x4(v346, v344);
                                                        v349 = v_shuffle32x4(v_fmul32x4(v348, v348), 0, 0, 1, 2, 7);
                                                        v350 = v_shuffle32x4(v_fmul32x4(v347, v347), 0, 0, 1, 2, 7);
                                                        v351 = v_fadd32x4(v_shuffle32x4(v349, v349, 0, 2, 4, 6), v_shuffle32x4(v349, v349, 1, 3, 5, 7));
                                                        v352 = v_fadd32x4(v_shuffle32x4(v350, v350, 0, 2, 4, 6), v_shuffle32x4(v350, v350, 1, 3, 5, 7));
                                                        v353 = v_fadd32x4(v_shuffle32x4(v351, v351, 0, 2, 4, 6), v_shuffle32x4(v351, v351, 1, 3, 5, 7));
                                                        v354 = v_fadd32x4(v_shuffle32x4(v352, v352, 0, 2, 4, 6), v_shuffle32x4(v352, v352, 1, 3, 5, 7));
                                                        v355 = as_f32(rsqrtss((uint32_t)v353));
                                                        v356 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v353)), 0, 32) & insert128(v353, as_u32(f32_fma(f32_fma(-0.5f, v355 * v355 * as_f32((uint32_t)v353), 0.5f), v355, v355) * as_f32((uint32_t)v353)), 0, 32);
                                                        v171 = as_f32((uint32_t)v356) + v171;
                                                        v357 = insert128(v356, as_u32(v171), 0, 32);
                                                        *(float_u *)&local_528[76] = v171;
                                                        *(uint32_u *)&local_528[80] = v56;
                                                        *(uint32_u *)&local_528[84] = 0;
                                                        *(ptr_u *)&local_528[96] = v312;
                                                        *(ptr_u *)&local_528[104] = v336;
                                                        *(uint32_u *)&local_528[120] = 0xffff0000;
                                                        *(uint32_u *)&local_528[88] = v354;
                                                        *(uint64_u *)&local_528[112] = 0;
                                                        if ((v345->f0x15c_32 >> 11) & 1) {
                                                            v354 = v357;
                                                        }
                                                        sub_144f0e390(*(uint64_u *)(*(uint64_u *)&local_5d8[8] + 0x1ca058), v354, local_528);
                                                        v4 = (struct s_143a79e30_35 *)(uint64_t)*(uint32_u *)&local_688[80];
                                                        v51 = *(uint32_u *)&local_688[68];
                                                        goto continue_b179;
                                                    }
                                                }
                                            }
                                        }
                                    L_b206:
                                        v4 = (struct s_143a79e30_35 *)(uint64_t)*(uint32_u *)&local_688[80];
                                        v57 = *(ptr_u *)&local_688[72];
                                        goto continue_b179;
                                    }
                                    v358 = *(uint16_u *)v305;
                                    v359 = ((v358 >> 2) * 0x5817) >> 21;
                                    v360 = (void *)((uint64_t)(v359 * 0xfffffe8c + v358) * 44 + *(uint64_u *)(*(uint64_u *)(v303->f0x98_64 + 16) + (v359 << 4)));
                                    sub_144e9fea0(v303, v360, local_5f8);
                                    v361 = *(uint128_t *)local_5f8;
                                    v362 = *(uint32_u *)v302;
                                    v363 = v_fsub32x4(v361, *(uint128_u *)(*(uint64_u *)&local_688[96] + 0x1dc780));
                                    v364 = *(ptr_u *)local_5d8;
                                    v365 = (v362 >> 20) & 0xf;
                                    if (v365 == 5) {
                                        v366 = v364->f0xf4_f32;
                                        if (0.0f >= v366 || 0.25f * (float)(int32_t)((v362 >> 9) & 0x3f) > v366) goto L_b176;
                                    } else if (v365 == 6) {
                                        if ((v364->f0x15d_8 & 4) == 0) goto L_b176;
                                    } else {
                                        v367 = v364->f0xf8_f32;
                                        if (0.0f >= v367) goto L_b176;
                                        if ((float)(int32_t)((v362 >> 3) & 0x3f) * 0.0625f > v367) goto L_b176;
                                        if (0.25f * (float)(int32_t)((v362 >> 9) & 0x3f) > v364->f0xf4_f32) goto L_b176;
                                    }
                                    v368 = *(uint128_t *)((void *)v364 + 288);
                                    if ((v_fcmp_une32x4(0, v368) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                        v369 = *(uint32_u *)(v360 + 4);
                                        v370 = v369 & 0xf;
                                        if (v370 != 0) {
                                            v371 = v_shuffle32x4(v368, v368, 3, 3, 7, 7);
                                            v372 = (v369 >> 4) & 0xfffff;
                                            v373 = *(ptr_u *)(v303->f0x80_64 + 16);
                                            if ((v303->f0x10_8 & 1) == 0) {
                                                v374 = (void *)v303->f0x78_64;
                                                v375 = 0;
                                                do {
                                                    v376 = v372 + v375;
                                                    v377 = v_fmul32x4(v368, *(uint128_u *)(v374 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v373 + (v376 >> 13 << 4)) + ((uint64_t)(v376 & 0x1fff) << 1)) << 4)));
                                                    v378 = v_shuffle32x4(v377, 0, 0, 1, 2, 7);
                                                    v379 = v_fadd32x4(v_shuffle32x4(v378, v378, 0, 2, 4, 6), v_shuffle32x4(v378, v378, 1, 3, 5, 7));
                                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v379, v379, 0, 2, 4, 6), v_shuffle32x4(v379, v379, 1, 3, 5, 7))) - as_f32((uint32_t)v371) > 0.0f) {
                                                        v4 = (struct s_143a79e30_35 *)(uint64_t)*(uint32_u *)&local_688[80];
                                                        goto L_b194;
                                                    }
                                                    v380 = (uint32_t)v375 + 1;
                                                    v375 = v380;
                                                } while (v370 != v380);
                                                v4 = (struct s_143a79e30_35 *)(uint64_t)*(uint32_u *)&local_688[80];
                                                v51 = *(uint32_u *)&local_688[68];
                                                goto L_b374;
                                            }
                                            v381 = *(ptr_u *)(v303->f0x70_64 + 16);
                                            v375 = 0;
                                            do {
                                                v382 = v372 + v375;
                                                v383 = *(uint16_u *)(*(uint64_u *)(v373 + (v382 >> 13 << 4)) + ((uint64_t)(v382 & 0x1fff) << 1));
                                                v384 = ((v383 >> 1) * 0xc00d) >> 26;
                                                v385 = *(ptr_u *)(v381 + (v384 << 4));
                                                if (v385 == NULL) {
                                                    v386 = *(uint128_t *)(v303->f0x78_64 + (v383 << 4));
                                                } else {
                                                    v387 = v385 + (uint64_t)(v383 + v384 * 0xfffff556) * 6;
                                                    v386 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v387, *(uint16_u *)(v387 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v303 + 96)), *(uint128_u *)v303->f0xe0_64);
                                                }
                                                v388 = v_shuffle32x4(v_fmul32x4(v386, v368), 0, 0, 1, 2, 7);
                                                v389 = v_fadd32x4(v_shuffle32x4(v388, v388, 0, 2, 4, 6), v_shuffle32x4(v388, v388, 1, 3, 5, 7));
                                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v389, v389, 0, 2, 4, 6), v_shuffle32x4(v389, v389, 1, 3, 5, 7))) - as_f32((uint32_t)v371) > 0.0f) {
                                                    v4 = (struct s_143a79e30_35 *)(uint64_t)*(uint32_u *)&local_688[80];
                                                    goto L_b194;
                                                }
                                                v390 = (uint32_t)v375 + 1;
                                                v375 = v390;
                                            } while (v370 != v390);
                                            v4 = (struct s_143a79e30_35 *)(uint64_t)*(uint32_u *)&local_688[80];
                                            v51 = *(uint32_u *)&local_688[68];
                                            goto L_b373;
                                        }
                                        v375 = 0;
                                    L_b194:
                                        if ((uint32_t)v375 == v370) goto L_b176;
                                    }
                                    v391 = *(ptr_u *)&local_5d8[8];
                                    *(uint8_t *)local_488 = 0;
                                    v392 = (struct s_143a79e30_65 *)sub_144e9fbf0(v391, v360, local_488);
                                    if (v392 == NULL) {
                                        v393 = *(uint64_u *)local_5d8 + 348;
                                        *(uint32_u *)v393 = *(uint32_u *)v393 | 0x200;
                                        goto L_b176;
                                    }
                                    v394 = v392->f0x10_32;
                                    if (((uint8_t)v394 & 1) != 0) goto L_b176;
                                    v392->f0x10_32 = v394 | 1;
                                    if ((int16_t)*(uint32_u *)&local_688[136] >= *(int16_u *)(v360 + 14) || (int16_t)*(uint32_u *)&local_688[132] >= *(int16_u *)(v360 + 18) || (int16_t)*(uint32_u *)&local_688[128] >= *(int16_u *)(v360 + 22) || *(int16_u *)(v360 + 12) >= (int16_t)*(uint32_u *)&local_688[124] || *(int16_u *)(v360 + 16) >= (int16_t)*(uint32_u *)&local_688[120] || *(int16_u *)(v360 + 20) >= (int16_t)*(uint32_u *)&local_688[116]) goto L_b176;
                                    v395 = *(ptr_u *)local_5d8;
                                    v396 = v395->f0x130_64;
                                    v397 = v395->f0x138_64;
                                    if (v396 == 0) {
                                        if (v397 == 0) goto L_b173;
                                    } else if (v397 == 0) {
                                        if (v396 == (uint64_t)sub_1456e7ce0) goto L_b173;
                                        if (v396 != (uint64_t)sub_14104c000) {
                                            v398 = ((fn_t)v396)(v360, v303, *(uint64_u *)&local_688[72], *(uint64_u *)&local_688[88], 0, local_5d8);
                                        } else {
                                            v398 = sub_14104c000(v360, v303, *(uint64_u *)&local_688[72], *(uint64_u *)&local_688[88], __noarg, local_5d8);
                                        }
                                        v4 = (struct s_143a79e30_35 *)(uint64_t)*(uint32_u *)&local_688[80];
                                        if ((uint8_t)v398 != 0) goto L_b173;
                                        goto L_b176;
                                    }
                                    v399 = ((fn_t)v397)(v360, v303, *(uint64_u *)&local_688[72], *(uint64_u *)&local_688[88], v296, local_5d8);
                                    v4 = (struct s_143a79e30_35 *)(uint64_t)*(uint32_u *)&local_688[80];
                                    if ((uint8_t)v399 == 0) goto L_b176;
                                L_b173:
                                    v400 = *(ptr_u *)local_5d8;
                                    v401 = v_fsub32x4(v361, *(uint128_u *)((void *)v400 + 208));
                                    *(uint64_u *)local_528 = v361;
                                    *(uint32_u *)&local_528[8] = (uint32_t)(v361 >> 64);
                                    *(uint64_u *)&local_528[28] = 0;
                                    *(uint128_u *)&local_528[12] = 0;
                                    v402 = v_shuffle32x4(v_fmul32x4(v401, v401), 0, 0, 1, 2, 7);
                                    v403 = v_fadd32x4(v_shuffle32x4(v402, v402, 0, 2, 4, 6), v_shuffle32x4(v402, v402, 1, 3, 5, 7));
                                    v404 = v_fadd32x4(v_shuffle32x4(v403, v403, 0, 2, 4, 6), v_shuffle32x4(v403, v403, 1, 3, 5, 7));
                                    v405 = v_shuffle32x4(v_fmul32x4(v363, v363), 0, 0, 1, 2, 7);
                                    v406 = v_fadd32x4(v_shuffle32x4(v405, v405, 0, 2, 4, 6), v_shuffle32x4(v405, v405, 1, 3, 5, 7));
                                    v407 = v_fadd32x4(v_shuffle32x4(v406, v406, 0, 2, 4, 6), v_shuffle32x4(v406, v406, 1, 3, 5, 7));
                                    v408 = as_f32(rsqrtss((uint32_t)v407));
                                    v409 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v407)), 0, 32) & insert128(v407, as_u32(f32_fma(f32_fma(-0.5f, v408 * v408 * as_f32((uint32_t)v407), 0.5f), v408, v408) * as_f32((uint32_t)v407)), 0, 32);
                                    v171 = as_f32((uint32_t)v409) + v171;
                                    v410 = insert128(v409, as_u32(v171), 0, 32);
                                    *(float_u *)&local_528[76] = v171;
                                    *(uint32_u *)&local_528[80] = v56;
                                    *(uint32_u *)&local_528[84] = 0;
                                    *(ptr_u *)&local_528[96] = v360;
                                    *(ptr_u *)&local_528[104] = v392;
                                    *(uint32_u *)&local_528[120] = 0xffff0000;
                                    *(uint32_u *)&local_528[88] = v404;
                                    *(uint64_u *)&local_528[112] = 0;
                                    if ((v400->f0x15c_32 >> 11) & 1) {
                                        v404 = v410;
                                    }
                                    sub_144f0e390(*(uint64_u *)(*(uint64_u *)&local_5d8[8] + 0x1ca058), v404, local_528);
                                    goto L_b176;
                                L_b374:
                                    v57 = *(ptr_u *)&local_688[72];
                                    goto continue_b179;
                                L_b373:
                                    v57 = *(ptr_u *)&local_688[72];
                                    goto continue_b179;
                                }
                            L_b176:
                                v51 = *(uint32_u *)&local_688[68];
                                v57 = *(ptr_u *)&local_688[72];
                            }
                        }
                    }
                continue_b179:
                    v411 = v294 + 1;
                    v293 = v293 + 1;
                    v294 = v411;
                } while (v294 < (v57->f0x20_32 & 0x3f));
                v50 = *(ptr_u *)&local_688[96];
            }
        }
        v412 = *(ptr_u *)local_5d8;
        v412->f0x15c_32 = v412->f0x15c_32 | 0x200;
        v412->f0x18_32 = 1;
    } else {
        v10->f0x18_32 = v7;
    }
    v4 = NULL;
    a2 = *(ptr_u *)&local_5d8[8];
    sub_1407e9e10(a2);
    return (uint64_t)v4;
}
