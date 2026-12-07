#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143762950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/audio/audio_140674e00.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/network/network_1414719e0.h"
#include "americas/src/sub_story/game/audio/audio_14149de60.h"
#include "americas/src/sub_story/game/renderer/renderer_14157fc30.h"
#include "americas/src/sub_story/game/renderer/renderer_141580200.h"
#include "americas/src/sub_story/game/renderer/renderer_141831070.h"
#include "americas/src/sub_story/game/network/network_141a35240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/renderer/renderer_141f719c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143760610.h"
#include "americas/src/sub_story/game/renderer/renderer_143760710.h"
#include "americas/src/sub_story/game/renderer/renderer_143760a00.h"
#include "americas/src/sub_story/game/renderer/renderer_143760ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_143761180.h"
#include "americas/src/sub_story/game/renderer/renderer_1437614d0.h"
#include "americas/src/sub_story/game/text/text_1437620f0.h"
#include "americas/src/sub_story/game/text/text_1437623a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143768200.h"
#include "americas/src/sub_story/game/renderer/renderer_143789510.h"
#include "americas/src/sub_story/game/physics/physics_143ba2820.h"
#include "americas/src/sub_story/game/task/ai_143c5e0c0.h"
#include "americas/src/sub_story/game/scene/scene_143f3c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144117330.h"
#include "americas/src/sub_story/game/renderer/renderer_144117490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1455216c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145b318a0.h"
#include "americas/src/sub_story/game/system/system_145b31920.h"
#include "americas/src/sub_story/game/peds/peds_145b5f460.h"
#include "americas/src/sub_story/game/animation/animation_145bac980.h"

int8_t sub_143762950(uint64_t a1, struct s_143762950_1 *a2)
{
    int32_t v1;

    v1 = a2->f0x90_32;
    if (v1 > 54) {
        if (v1 == 55) {
            sub_143c5e0c0(a2);
        } else if (v1 == 66) {
            sub_143762a20(a2);
        } else if (v1 == 270) {
            sub_144117330(*(uint64_u *)&g_14ab56e30 + 4224, a2);
        }
    } else if (v1 < 46) {
        if (__builtin_expect(!!(v1 != 17), 0)) {
            if (v1 == 19) {
                sub_145b5f460(a2);
            }
        } else {
            sub_143762c00(a2);
        }
    } else if (v1 == 46) {
        sub_143ba2820(a2);
    } else if (v1 == 52) {
        sub_143f3c7e0(a2);
    }
    return 1;
}

void sub_1437629e0(uint64_t a1, struct s_1437629e0_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x90_32;
    if (__builtin_expect(!!(v1 == 52), 0)) {
        sub_143f3c8f0(a2); return;
    }
    if (v1 == 270) {
        sub_144117490(*(uint64_u *)&g_14ab56e30 + 4224, a2); return;
    }
    if (v1 == 19) {
        sub_145bac980(); return;
    }
    return;
}

void sub_143762a20(void *a1)
{
    uint64_t v1, v3, v4, v13, v14, v15;
    int64_t v2;
    struct s_14056eb30_0 *v5;
    void *v6;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v8;
    struct s_14056eb30_0 *v9;
    struct s_14056eb30_0 *v10;
    struct s_14056eb30_0 *v11;
    uint16_t v12;
    uint8_t local_148[12];
    uint8_t local_138[16];
    uint8_t local_128[272];

    *(uint64_u *)local_148 = 0;
    *(uint32_u *)&local_148[8] = 0;
    if (a1 == NULL) {
        v1 = (uint64_t)local_138;
        a1 = NULL;
        v2 = 0;
    } else {
        v2 = (uint32_t)strlen(a1);
        v1 = (uint64_t)local_138;
    }
    sub_1401bd1f0(v1, a1, v2);
    v3 = *(uint64_u *)local_138;
    v4 = *(int8_t *)&local_138[15] < 0 ? (uint64_t)local_138 : (v3 == 0 ? (uint64_t)&g_14678d1bb : v3);
    memset(local_128, 0, 260);
    if (strchr(v4, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_128, 260, v4);
        v4 = (uint64_t)local_128;
    }
    v5 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v5, v4, "zmt") != 0) {
        v6 = (void *)"zmt";
    } else {
        v7 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v7, v4, "meta") != 0) {
            v6 = (void *)"meta";
        } else {
            v8 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v8, v4, "pso.meta") != 0) {
                v6 = (void *)"pso.meta";
            } else {
                v9 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v9, v4, "xml") != 0) {
                    v6 = (void *)"xml";
                } else {
                    v10 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v10, v4, "json") != 0) {
                        v6 = (void *)"json";
                    } else {
                        v11 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v11, v4, &g_14678d1bb) == 0) {
                            __trap("bp");
                        }
                        v6 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_145b31920(v4, v6, local_148) == 0), 1)) {
        __trap("bp");
    }
    sub_141831070(local_148);
    sub_1403c9020(local_138);
    v12 = *(uint16_u *)&local_148[10];
    if (v12 == 0) {
        return;
    }
    v13 = *(uint64_u *)local_148;
    v14 = (uint64_t)((uint32_t)v12 << 7) * 3;
    v15 = 0;
    do {
        sub_143768200(v13 + v15);
        v15 = v15 + 384;
    } while (v14 != v15);
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    return;
}

void sub_143762c00(uint64_t a1)
{
    uint128_t xmm7;
    struct s_14056eb30_0 *v1;
    void *v2, *v12, *v14, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47, *v48,
        *v52, *v53, *v54, *v55, *v62, *v66, *v71, *v72, *v77, *v81, *v83, *v84, *v85, *v86, *v87, *v91,
        *v93, *v94, *v95, *v97, *v105, *v106, *v114, *v139, *v141, *v143, *v144, *v150, *v152, *v156,
        *v157, *v158, *v159, *v167, *v168, *v180, *v183, *v187, *v189, *v190, *v203, *v204, *v205, *v210,
        *v217, *v224, *v229, *v242, *v245, *v252, *v254, *v259, *v264, *v265, *v266, *v269, *v272, *v273,
        *v274, *v275, *v276, *v277, *v278, *v279, *v280, *v281, *v282, *v283, *v284, *v285, *v286, *v287,
        *v288, *v289, *v300, *v303, *v307, *v315, *v317, *v325, *v328, *v337, *v338, *v339, *v340, *v341,
        *v342, *v343, *v344, *v345, *v346, *v347, *v348, *v349, *v350, *v351, *v353, *v354, *v355, *v356,
        *v358, *v361, *v363, *v366, *v371, *v372, *v375, *v377, *v380, *v382, *v385, *v390, *v391, *v394,
        *v396, *v399, *v401, *v404, *v409, *v410, *v413, *v415, *v418, *v420, *v423, *v428, *v429, *v432,
        *v434, *v437, *v439, *v442, *v447, *v448, *v451, *v453, *v456, *v458, *v461, *v466, *v467, *v474,
        *v476, *v485, *v487, *v488, *v489, *v490, *v491, *v492, *v493, *v494, *v495, *v496, *v497, *v498,
        *v499, *v500, *v501, *v502, *v503, *v504, *v505, *v506, *v507, *v509, *v513, *v514, *v515, *v517,
        *v525, *v526, *v529, *v531, *v539, *v540, *v543, *v545, *v553, *v554, *v557, *v559, *v567, *v568,
        *v571, *v573, *v581, *v582, *v585, *v587, *v595, *v596, *v599, *v601, *v609, *v610, *v613, *v615,
        *v623, *v624, *v627, *v629, *v637, *v638, *v642, *v648, *v654, *v659, *v662, *v670, *v674, *v677,
        *v697, *v698, *v700, *v701, *v702, *v706, *v710, *v711, *v712, *v714, *v716, *v717, *v719, *v720,
        *v722, *v723, *v725, *v727, *v728, *v730, *v731, *v732, *v733, *v735, *v737, *v738, *v740, *v741,
        *v750, *v755, *v757, *v759, *v761, *v763, *v765, *v766, *v768, *v770;
    struct s_14056eb30_0 *v3;
    struct s_14056eb30_0 *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    uint16_t v8, v13, v67, v70, v88, v96, v98, v99, v100, v109, v113, v161, v206, v209, v213, v216, v260,
        v321, v324, v357, v359, v362, v367, v368, v376, v378, v381, v386, v387, v395, v397, v400, v405,
        v406, v414, v416, v419, v424, v425, v433, v435, v438, v443, v444, v452, v454, v457, v462, v463,
        v470, v473, v510, v516, v518, v519, v520, v530, v532, v533, v534, v544, v546, v547, v548, v558,
        v560, v561, v562, v572, v574, v575, v576, v586, v588, v589, v590, v600, v602, v603, v604, v614,
        v616, v617, v618, v628, v630, v631, v632;
    uint128_t v9, v24, v29, v36, v40, v44, v49, v56, v60, v153, v200, v255, v318, v656, v660, v675, v707;
    uint64_t v10, v11, v15, v16, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58, v68, v69,
        v74, v76, v78, v80, v82, v89, v90, v92, v101, v102, v103, v104, v107, v108, v110, v111, v115,
        v117, v119, v121, v122, v129, v130, v131, v132, v133, v134, v135, v136, v137, v140, v142, v151,
        v155, v160, v163, v164, v173, v174, v175, v176, v177, v178, v179, v181, v182, v184, v185, v188,
        v198, v199, v202, v207, v211, v212, v214, v215, v219, v222, v223, v231, v232, v233, v234, v235,
        v236, v237, v238, v239, v240, v243, v244, v246, v253, v257, v262, v263, v270, v271, v293, v294,
        v295, v296, v297, v298, v299, v301, v302, v304, v305, v308, v309, v316, v320, v322, v323, v326,
        v329, v331, v335, v336, v352, v360, v364, v365, v369, v370, v373, v374, v379, v383, v384, v388,
        v389, v392, v393, v398, v402, v403, v407, v408, v411, v412, v417, v421, v422, v426, v427, v430,
        v431, v436, v440, v441, v445, v446, v449, v450, v455, v459, v460, v464, v465, v468, v469, v471,
        v472, v477, v479, v482, v484, v486, v508, v512, v521, v522, v523, v524, v527, v528, v535, v536,
        v537, v538, v541, v542, v549, v550, v551, v552, v555, v556, v563, v564, v565, v566, v569, v570,
        v577, v578, v579, v580, v583, v584, v591, v592, v593, v594, v597, v598, v605, v606, v607, v608,
        v611, v612, v619, v620, v621, v622, v625, v626, v633, v634, v635, v636, v639, v640, v646, v647,
        v650, v666, v683, v688, v689, v690, v691, v692, v693, v694, v695, v696, v699, v705, v709, v718,
        v729, v739, v743, v744, v745, v746, v747, v754, v758, v764, v769, v772;
    uint32_t v17, v19, v75, v79, v118, v120, v126, v127, v128, v138, v145, v146, v147, v148, v149, v154,
        v169, v170, v171, v172, v186, v191, v192, v193, v194, v195, v197, v201, v221, v227, v228, v230,
        v241, v247, v248, v249, v250, v251, v256, v267, v268, v290, v291, v292, v306, v310, v311, v312,
        v313, v314, v319, v330, v334, v478, v483, v641, v643, v644, v645, v651, v653, v655, v657, v658,
        v661, v663, v664, v665, v668, v669, v671, v673, v676, v678, v679, v680, v681, v682, v684, v685,
        v686, v687, v703, v704, v708, v713, v715, v724, v726, v734, v736, v748, v749, v751, v752, v753,
        v756, v762, v767, v773, v774, v775;
    v256_t v30, v39, v41, v50, v59, v61, v63, v64, v65, v125, v166, v721, v742, v760, v771;
    bool v73, v116, v220, v327, v475, v667, v776;
    struct s_143762c00_33 *v112, *v124;
    struct s_143762c00_34 *v123;
    struct s_143762c00_35 *v162;
    struct s_143762c00_36 *v165;
    uint8_t v196, v672;
    struct s_143762c00_37 *v208;
    struct s_143762c00_38 *v218, *v226, *v258;
    struct s_143762c00_39 *v225;
    struct s_143762c00_40 *v261;
    struct s_143768030_0 *v332, *v333;
    struct s_1437623a0_0 *v480, *v481, *v511;
    struct s_143762c00_41 *v649;
    struct s_143762c00_42 *v652;
    uint8_t local_338[8];
    uint64_t local_330;
    uint64_t local_328;
    uint8_t local_320[8];
    uint8_t local_318[8];
    uint32_t local_30c;
    uint64_t local_308;
    uint8_t local_300[108];
    uint8_t local_290[276];
    uint8_t local_178[272];

    *(uint64_u *)local_300 = 0;
    *(uint32_u *)&local_300[8] = 0;
    *(uint64_u *)&local_300[16] = 0;
    *(uint32_u *)&local_300[24] = 0;
    *(uint64_u *)&local_300[32] = 0;
    *(uint32_u *)&local_300[40] = 0;
    *(uint64_u *)&local_300[48] = 0;
    *(uint32_u *)&local_300[56] = 0;
    *(uint64_u *)&local_300[64] = 0;
    *(uint32_u *)&local_300[72] = 0;
    *(uint64_u *)&local_300[80] = 0;
    *(uint32_u *)&local_300[88] = 0;
    *(uint64_u *)&local_300[96] = 0;
    *(uint32_u *)&local_300[104] = 0;
    *(uint32_u *)&local_290[272] = 0;
    memset(local_290, 0, 268);
    memset(local_178, 0, 260);
    if (strchr(a1, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_178, 260, a1);
        a1 = (uint64_t)local_178;
    }
    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v1, a1, "zmt") != 0) {
        v2 = (void *)"zmt";
    } else {
        v3 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v3, a1, "meta") != 0) {
            v2 = (void *)"meta";
        } else {
            v4 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v4, a1, "pso.meta") != 0) {
                v2 = (void *)"pso.meta";
            } else {
                v5 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v5, a1, "xml") != 0) {
                    v2 = (void *)"xml";
                } else {
                    v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v6, a1, "json") != 0) {
                        v2 = (void *)"json";
                    } else {
                        v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v7, a1, &g_14678d1bb) == 0) {
                            sub_143766090(local_300);
                            return;
                        }
                        v2 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_145b318a0(a1, v2, local_300) == 0), 1)) {
        sub_143766090(local_300);
        return;
    }
    v8 = *(uint16_u *)&local_300[56];
    if (v8 != 0) {
        v9 = v_eq32x4(xmm7, xmm7);
        v10 = *(uint16_u *)&g_14a0316d0;
        v11 = 0;
        v12 = *(ptr_u *)&g_14a0316c8;
        v13 = v8;
        do {
            v14 = *(ptr_u *)&local_300[48];
            v15 = (uint16_t)v10;
            if ((uint16_t)v10 != 0) {
                v16 = v15 * 112;
                v17 = *(uint32_u *)(v14 + v11 * 112);
                v18 = 0;
                do {
                    if (*(uint32_u *)(v12 + v18) == v17) goto continue_b54;
                    v18 = v18 + 112;
                } while (v16 != v18);
            }
            if ((uint16_t)v10 == *(uint16_u *)&g_14a0316d2) {
                v19 = v15 + 16;
                v20 = (void *)sub_144d9c140(4, v19 * 112);
                v21 = v15 * 112;
                memcpy(v20, v12, v21);
                v22 = v20 + v21;
                v23 = v22 + 112;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v9);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 224;
                v28 = v22 + 336;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v9);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 672;
                v33 = v22 + 784;
                v34 = v22 + 448;
                v35 = v22 + 560;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v9);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v9) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v9) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 896;
                v43 = v22 + 1008;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v9);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 1120;
                v48 = v22 + 1232;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v9);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 1344;
                v53 = v22 + 1568;
                v54 = v22 + 1456;
                v55 = v22 + 1680;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v9);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v9) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v9) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v12 != NULL) {
                    sub_144d9c130(v12);
                }
                *(uint16_u *)&g_14a0316d2 = v19;
                *(ptr_u *)&g_14a0316c8 = v20;
                v10 = *(uint16_u *)&g_14a0316d0;
                v12 = v20;
            }
            v62 = v14 + v11 * 112;
            *(uint16_u *)&g_14a0316d0 = v10 + 1;
            v63 = *(v256_u *)v62;
            v64 = *(v256_u *)(v62 + 32);
            v65 = *(v256_u *)(v62 + 64);
            v66 = v12 + (uint64_t)(uint16_t)v10 * 112;
            *(v256_u *)(v66 + 80) = *(v256_u *)(v62 + 80);
            *(v256_u *)(v66 + 64) = v65;
            *(v256_u *)(v66 + 32) = v64;
            *(v256_u *)v66 = v63;
            v13 = *(uint16_u *)&local_300[56];
            v10 = *(uint16_u *)&g_14a0316d0;
            v12 = *(ptr_u *)&g_14a0316c8;
        continue_b54:
            v11 = v11 + 1;
        } while (v11 < v13);
    }
    v67 = *(uint16_u *)&local_300[72];
    if (v67 != 0) {
        v68 = *(uint16_u *)&g_14a0316e0;
        v69 = 0;
        v70 = v67;
        do {
            v71 = *(ptr_u *)&local_300[64];
            v72 = *(ptr_u *)&g_14a0316d8;
            v73 = (uint16_t)v68 == 0;
            if (!v73) {
                v74 = (uint64_t)(uint16_t)v68 * 560;
                v75 = *(uint32_u *)(v71 + v69 * 560);
                v76 = 0;
                do {
                    if (*(uint32_u *)(v72 + v76) == v75) goto continue_b98;
                    v76 = v76 + 560;
                } while (v74 != v76);
            }
            if (__builtin_expect(!!((uint16_t)v68 != *(uint16_u *)&g_14a0316e2), 0)) {
                v77 = v72;
            } else {
                local_330 = (uint64_t)v71;
                v78 = (uint16_t)v68;
                v79 = v78 + 16;
                *(uint32_u *)local_338 = v79;
                v77 = (void *)sub_144d9c140(8, v79 * 560);
                if (!v73) {
                    v80 = v78 * 560;
                    v81 = v72 + 554;
                    v82 = 0;
                    do {
                        v83 = v77 + v82;
                        if (v83 != NULL) {
                            v84 = v81 + v82;
                            memcpy(v83, v84 - 554, 537);
                            v85 = v84 - 10;
                            *(uint64_u *)(v83 + 544) = *(uint64_u *)v85;
                            v86 = v84 - 2;
                            *(uint32_u *)(v83 + 552) = *(uint32_u *)v86;
                            *(uint64_u *)v85 = 0;
                            *(uint32_u *)v86 = 0;
                        }
                        v82 = v82 + 560;
                    } while (v80 != v82);
                }
                v87 = v77 + v78 * 560;
                if (v77 != NULL) {
                    sub_141a35240(v87);
                }
                sub_141a35240(v87 + 560);
                sub_141a35240(v87 + 1120);
                sub_141a35240(v87 + 1680);
                sub_141a35240(v87 + 2240);
                sub_141a35240(v87 + 2800);
                sub_141a35240(v87 + 3360);
                sub_141a35240(v87 + 3920);
                sub_141a35240(v87 + 4480);
                sub_141a35240(v87 + 5040);
                sub_141a35240(v87 + 5600);
                sub_141a35240(v87 + 6160);
                sub_141a35240(v87 + 6720);
                sub_141a35240(v87 + 7280);
                sub_141a35240(v87 + 7840);
                sub_141a35240(v87 + 8400);
                v88 = *(uint16_u *)&g_14a0316e2;
                v71 = (void *)local_330;
                if (v88 != 0) {
                    v89 = (uint64_t)v88 * 560;
                    v90 = 0;
                    do {
                        v91 = v72 + v90;
                        if (*(uint16_u *)(v91 + 554) == 0) goto continue_b74;
                        v92 = *(uint64_u *)(v91 + 544);
                        if (v92 != 0) {
                            sub_144d9c130(v92);
                        }
                    continue_b74:
                        v90 = v90 + 560;
                    } while (v89 != v90);
                }
                if (v72 != NULL) {
                    sub_144d9c130(v72);
                }
                *(uint16_u *)&g_14a0316e2 = *(uint32_u *)local_338;
                *(ptr_u *)&g_14a0316d8 = v77;
                v68 = *(uint16_u *)&g_14a0316e0;
            }
            v93 = v71 + v69 * 560;
            *(uint16_u *)&g_14a0316e0 = v68 + 1;
            v94 = v77 + (uint64_t)(uint16_t)v68 * 560;
            memcpy(v94, v93, 537);
            if (v94 == v93) {
                v70 = *(uint16_u *)&local_300[72];
                v68 = *(uint16_u *)&g_14a0316e0;
            } else {
                v95 = v94 + 552;
                v96 = *(uint16_u *)v95;
                v97 = v93 + 552;
                v98 = *(uint16_u *)v97;
                if (__builtin_expect(!!(v96 == v98 || *(uint16_u *)(v94 + 554) == 0), 0)) {
                    v99 = v96;
                    v100 = v98;
                } else {
                    v101 = *(uint64_u *)(v94 + 544);
                    if (v101 == 0) {
                        v99 = v96;
                        v100 = v98;
                    } else {
                        sub_144d9c130(v101);
                        v99 = *(uint16_u *)v95;
                        v100 = *(uint16_u *)v97;
                    }
                }
                if (v99 != v100) {
                    *(uint16_u *)v95 = v100;
                    *(uint16_u *)(v94 + 554) = v100;
                    if (v100 == 0) {
                        *(uint64_u *)(v94 + 544) = 0;
                        v70 = *(uint16_u *)&local_300[72];
                        v68 = *(uint16_u *)&g_14a0316e0;
                        goto continue_b98;
                    }
                    v102 = (uint32_t)v100 << 5;
                    v103 = sub_144d9c140(4, v102);
                    v104 = 0;
                    do {
                        v105 = (void *)(v103 + v104);
                        if (v105 != NULL) {
                            sub_1414719e0(v105);
                        }
                        v104 = v104 + 32;
                    } while (v102 != v104);
                    *(uint64_u *)(v94 + 544) = v103;
                    v100 = *(uint16_u *)v95;
                } else {
                    v103 = *(uint64_u *)(v94 + 544);
                }
                if (v100 == 0) {
                    v70 = *(uint16_u *)&local_300[72];
                    v68 = *(uint16_u *)&g_14a0316e0;
                } else {
                    v106 = *(ptr_u *)(v93 + 544);
                    v107 = (uint32_t)v100 << 5;
                    v108 = 0;
                    do {
                        *(v256_u *)(v103 + v108) = *(v256_u *)(v106 + v108);
                        v108 = v108 + 32;
                    } while (v107 != v108);
                    v70 = *(uint16_u *)&local_300[72];
                    v68 = *(uint16_u *)&g_14a0316e0;
                }
            }
        continue_b98:
            v69 = v69 + 1;
        } while (v69 < v70);
    }
    v109 = *(uint16_u *)&local_300[104];
    if (__builtin_expect(!!(v109 != 0), 1)) {
        v110 = *(uint16_u *)&g_14a031700;
        v111 = 0;
        v112 = *(ptr_u *)&g_14a0316f8;
        v113 = v109;
        do {
            v114 = *(ptr_u *)&local_300[96];
            v115 = (uint16_t)v110;
            v116 = (uint16_t)v110 == 0;
            if (__builtin_expect(!!(!v116), 1)) {
                v117 = v115 * 88;
                v118 = *(uint32_u *)(v114 + v111 * 88);
                v119 = 0;
                do {
                    if (*(uint32_u *)((void *)v112 + v119) == v118) goto continue_b174;
                    v119 = v119 + 88;
                } while (v117 != v119);
            }
            if ((uint16_t)v110 == *(uint16_u *)&g_14a031702) {
                v120 = v115 + 16;
                local_328 = (uint64_t)v114;
                *(uint64_u *)local_320 = v111;
                *(uint32_u *)local_318 = v120;
                v121 = sub_144d9c140(8, v120 * 88);
                v122 = v115 * 88;
                *(uint64_u *)local_338 = v121;
                if (!v116) {
                    v123 = *(ptr_u *)local_338;
                    local_330 = (uint64_t)v112 + v122;
                    v124 = v112;
                    do {
                        if (v123 == NULL) goto continue_b128;
                        v125 = *(v256_u *)v124;
                        *(v256_u *)((void *)v123 + 32) = *(v256_u *)((void *)v124 + 32);
                        *(v256_u *)v123 = v125;
                        *(uint128_u *)&v123->f0x40_32 = 0;
                        v126 = v124->f0x44_32;
                        v127 = v124->f0x40_32;
                        if ((((v127 & 0xfffffff) == 0) & (v126 != 0)) != 1) {
                            v123->f0x40_32 = v127;
                            v123->f0x44_32 = v126;
                            v124->f0x44_32 = 0;
                            v123->f0x48_64 = v124->f0x48_64;
                            v124->f0x48_64 = 0;
                            v124->f0x40_32 = 0;
                        } else {
                            if (v126 < 14) {
                                v128 = 1;
                            } else {
                                v129 = mulhi_u64((uint64_t)v126 * 100 + 86, 0x2f149902f149903) - 1;
                                v130 = (v129 >> 1) | v129;
                                v131 = (v130 >> 2) | v130;
                                v132 = (v131 >> 4) | v131;
                                v133 = (v132 >> 8) | v132;
                                v134 = (v133 >> 16) | v133;
                                v128 = (((v134 >> 32) | v134) + 1) >> 4;
                            }
                            v135 = (uint64_t)v128 * 400;
                            v136 = sub_144d9c140(16, v135);
                            v123->f0x48_64 = v136;
                            if (v136 == 0) {
                                __trap("bp");
                            }
                            v123->f0x40_32 = v128;
                            v137 = 0;
                            do {
                                *(uint64_u *)(v136 + v137) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v136 + v137) + 8) = 0x8080808080808080;
                                v137 = v137 + 400;
                            } while (v135 != v137);
                            v138 = v124->f0x40_32;
                            if (v138 != 0) {
                                v139 = (void *)v124->f0x48_64;
                                v140 = (uint64_t)v138 * 400 + (uint64_t)v139;
                                do {
                                    v141 = v139 + 16;
                                    v142 = 0;
                                    do {
                                        v143 = v139 + v142;
                                        if (sub_overflow_s8(0, *(uint8_t *)v143)) goto continue_b123;
                                        v144 = v141 + v142 * 24;
                                        v145 = *(uint32_u *)v144;
                                        v146 = v123->f0x40_32 - 1;
                                        v147 = ((v145 >> 16) ^ v145) * 0x85ebca6b;
                                        v148 = ((v147 >> 13) ^ v147) * 0xc2b2ae35;
                                        v149 = (v148 >> 16) ^ v148;
                                        v150 = (void *)v123->f0x48_64;
                                        v151 = (v149 >> 7) & v146;
                                        for (;;) {
                                            v152 = v150 + v151 * 400;
                                            v153 = *(uint128_t *)v152;
                                            v154 = movemask8x16(v_select8x16(v153, v_neg8x16(v153), v153) & v_ne8x16(v153, 0));
                                            if (v154 != 0) break;
                                            v151 = ((uint32_t)v151 + 1) & v146;
                                        }
                                        v155 = ctz32(v154);
                                        *(uint8_t *)(v152 + v155) = (uint8_t)v149 & 0x7f;
                                        v156 = v152 + v155 * 24;
                                        *(uint32_u *)(v156 + 16) = *(uint32_u *)v144;
                                        v157 = v144 + 8;
                                        *(uint64_u *)(v156 + 24) = *(uint64_u *)v157;
                                        v158 = v144 + 16;
                                        *(uint32_u *)(v156 + 32) = *(uint32_u *)v158;
                                        *(uint64_u *)v157 = 0;
                                        *(uint32_u *)v158 = 0;
                                        *(uint8_t *)v143 = 128;
                                    continue_b123:
                                        v142 = v142 + 1;
                                    } while (v142 != 16);
                                    v139 = v139 + 400;
                                } while ((uint64_t)v139 != v140);
                            }
                            v123->f0x44_32 = v124->f0x44_32;
                            v124->f0x44_32 = 0;
                        }
                        v123->f0x50_64 = v124->f0x50_64;
                    continue_b128:
                        v124 = (void *)v124 + 88;
                        v123 = (void *)v123 + 88;
                    } while ((uint64_t)v124 != local_330);
                }
                v159 = *(ptr_u *)local_338;
                v160 = v122 + (uint64_t)v159;
                if (v159 != NULL) {
                    *(uint32_u *)v160 = 0;
                    *(uint128_u *)(v160 + 64) = 0;
                }
                *(uint32_u *)(v160 + 88) = 0;
                *(uint128_u *)(v160 + 152) = 0;
                *(uint32_u *)(v160 + 176) = 0;
                *(uint128_u *)(v160 + 240) = 0;
                *(uint32_u *)(v160 + 264) = 0;
                *(uint128_u *)(v160 + 328) = 0;
                *(uint32_u *)(v160 + 352) = 0;
                *(uint128_u *)(v160 + 416) = 0;
                *(uint32_u *)(v160 + 440) = 0;
                *(uint128_u *)(v160 + 504) = 0;
                *(uint32_u *)(v160 + 528) = 0;
                *(uint128_u *)(v160 + 592) = 0;
                *(uint32_u *)(v160 + 616) = 0;
                *(uint128_u *)(v160 + 680) = 0;
                *(uint32_u *)(v160 + 704) = 0;
                *(uint128_u *)(v160 + 768) = 0;
                *(uint32_u *)(v160 + 792) = 0;
                *(uint128_u *)(v160 + 856) = 0;
                *(uint32_u *)(v160 + 880) = 0;
                *(uint128_u *)(v160 + 944) = 0;
                *(uint32_u *)(v160 + 968) = 0;
                *(uint128_u *)(v160 + 1032) = 0;
                *(uint32_u *)(v160 + 1056) = 0;
                *(uint128_u *)(v160 + 1120) = 0;
                *(uint32_u *)(v160 + 1144) = 0;
                *(uint128_u *)(v160 + 1208) = 0;
                *(uint32_u *)(v160 + 1232) = 0;
                *(uint128_u *)(v160 + 1296) = 0;
                *(uint32_u *)(v160 + 1320) = 0;
                *(uint128_u *)(v160 + 1384) = 0;
                v111 = *(uint64_u *)local_320;
                v114 = (void *)local_328;
                v161 = *(uint16_u *)&g_14a031702;
                if (v161 != 0) {
                    v162 = (void *)v112 + 64;
                    v163 = (uint64_t)v161 * 88;
                    do {
                        sub_1410c2ea0(v162);
                        v164 = v162->f0x8_64;
                        if (v164 != 0) {
                            sub_144d9c130(v164);
                        }
                        v162->f0x0_32 = 0;
                        v162->f0x8_64 = 0;
                        v162 = (void *)v162 + 88;
                        v163 = v163 - 88;
                    } while (v163 != 0);
                }
                if (v112 != NULL) {
                    sub_144d9c130(v112);
                }
                v112 = *(ptr_u *)local_338;
                *(uint16_u *)&g_14a031702 = *(uint32_u *)local_318;
                *(ptr_u *)&g_14a0316f8 = v112;
                v110 = *(uint16_u *)&g_14a031700;
            }
            v165 = v114 + v111 * 88;
            *(uint16_u *)&g_14a031700 = v110 + 1;
            v166 = *(v256_u *)v165;
            v167 = (void *)v112 + (uint64_t)(uint16_t)v110 * 88;
            *(v256_u *)(v167 + 32) = *(v256_u *)((void *)v165 + 32);
            *(v256_u *)v167 = v166;
            if (v167 == v165) {
                *(uint64_u *)(v167 + 80) = v165->f0x50_64;
                v113 = *(uint16_u *)&local_300[104];
                v110 = *(uint16_u *)&g_14a031700;
                v112 = *(ptr_u *)&g_14a0316f8;
            } else {
                v168 = v167 + 64;
                sub_1410c2ea0(v168);
                v169 = *(uint32_u *)v168;
                v170 = v165->f0x44_32;
                if (v170 <= v169 * 1392 / 100) {
                    v171 = v170;
                } else {
                    if (v170 < 14) {
                        v172 = 1;
                    } else {
                        v173 = mulhi_u64((uint64_t)v170 * 100 + 86, 0x2f149902f149903) - 1;
                        v174 = (v173 >> 1) | v173;
                        v175 = (v174 >> 2) | v174;
                        v176 = (v175 >> 4) | v175;
                        v177 = (v176 >> 8) | v176;
                        v178 = (v177 >> 16) | v177;
                        v172 = (((v178 >> 32) | v178) + 1) >> 4;
                    }
                    if (v169 >= v172) {
                        v179 = v169;
                    } else {
                        v180 = v167 + 72;
                        v181 = *(uint64_u *)v180;
                        if (__builtin_expect(!!(v181 != 0), 1)) {
                            sub_144d9c130(v181);
                        }
                        v179 = v172;
                        *(uint64_u *)v180 = 0;
                        *(uint32_u *)v168 = 0;
                        v182 = sub_144d9c140(16, v179 * 400);
                        *(uint64_u *)v180 = v182;
                        if (v182 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v168 = v172;
                    }
                    v183 = *(ptr_u *)(v167 + 72);
                    v184 = v179 * 400;
                    v185 = 0;
                    do {
                        *(uint64_u *)(v183 + v185) = 0x8080808080808080;
                        *(uint64_u *)(v183 + v185 + 8) = 0x8080808080808080;
                        v185 = v185 + 400;
                    } while (v184 != v185);
                    v171 = v165->f0x44_32;
                }
                if (v171 == 0) {
                    v186 = 0;
                } else {
                    v187 = *(ptr_u *)((void *)v165 + 72);
                    *(uint64_u *)local_320 = v111;
                    local_328 = (uint64_t)v165;
                    do {
                        v188 = 0;
                        v189 = v187 + 16;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(v187 + v188))) goto continue_b158;
                            v190 = v189 + v188 * 24;
                            v191 = *(uint32_u *)v190;
                            v192 = ((v191 >> 16) ^ v191) * 0x85ebca6b;
                            v193 = ((v192 >> 13) ^ v192) * 0xc2b2ae35;
                            v194 = (v193 >> 16) ^ v193;
                            v195 = *(uint32_u *)v168;
                            v196 = (uint8_t)v194 & 0x7f;
                            v197 = (v195 - 1) & (v194 >> 7);
                            v198 = v195;
                            do {
                                v199 = *(uint64_u *)(v167 + 72) + (uint64_t)v197 * 400;
                                v200 = *(uint128_t *)v199;
                                v201 = movemask8x16(v_select8x16(v200, v_neg8x16(v200), v200) & v_ne8x16(v200, 0));
                                if (v201 == 0) goto continue_b164;
                                v202 = ctz32(v201);
                                *(uint8_t *)(v199 + v202) = v196;
                                v203 = (void *)(v199 + v202 * 24);
                                v204 = v203 + 16;
                                *(uint32_u *)v204 = *(uint32_u *)v190;
                                *(uint64_u *)(v203 + 24) = 0;
                                v205 = v203 + 32;
                                *(uint32_u *)v205 = 0;
                                v206 = *(uint16_u *)(v190 + 16);
                                if (__builtin_expect(!!(v206 != 0), 0)) {
                                    local_330 = (uint64_t)v187;
                                    *(ptr_u *)local_338 = v189;
                                    *(uint16_u *)v205 = v206;
                                    *(uint16_u *)(v203 + 34) = v206;
                                    *(ptr_u *)local_318 = v204;
                                    v207 = sub_144d9c140(4, (uint32_t)v206 << 2);
                                    v208 = *(ptr_u *)local_318;
                                    v189 = *(ptr_u *)local_338;
                                    v187 = (void *)local_330;
                                    v208->f0x8_64 = v207;
                                    v209 = v208->f0x10_16;
                                    if (v209 != 0) {
                                        v210 = *(ptr_u *)(v190 + 8);
                                        v211 = (uint32_t)v209 << 2;
                                        v212 = 0;
                                        do {
                                            *(uint32_u *)(v207 + v212) = *(uint32_u *)(v210 + v212);
                                            v212 = v212 + 4;
                                        } while (v211 != v212);
                                    }
                                }
                                v198 = *(uint32_u *)v168;
                                v171 = v171 - 1;
                            continue_b164:
                                v197 = (v197 + 1) & (uint32_t)(v198 - 1);
                            } while ((uint16_t)v201 == 0);
                        continue_b158:
                            v188 = v188 + 1;
                        } while (v188 != 16);
                        v187 = v187 + 400;
                    } while (v171 != 0);
                    v165 = (struct s_143762c00_36 *)local_328;
                    v186 = v165->f0x44_32;
                    v111 = *(uint64_u *)local_320;
                }
                *(uint32_u *)(v167 + 68) = v186;
                *(uint64_u *)(v167 + 80) = v165->f0x50_64;
                v113 = *(uint16_u *)&local_300[104];
                v110 = *(uint16_u *)&g_14a031700;
                v112 = *(ptr_u *)&g_14a0316f8;
            }
        continue_b174:
            v111 = v111 + 1;
        } while (v111 < v113);
    }
    v213 = *(uint16_u *)&local_300[40];
    if (v213 != 0) {
        v214 = *(uint16_u *)&g_14a0316c0;
        v215 = 0;
        v216 = v213;
        do {
            v217 = *(ptr_u *)&local_300[32];
            v218 = *(ptr_u *)&g_14a0316b8;
            v219 = (uint16_t)v214;
            v220 = (uint16_t)v214 == 0;
            if (__builtin_expect(!!(!v220), 1)) {
                v221 = *(uint32_u *)(v217 + v215 * 24);
                v222 = (v219 << 3) + (v219 << 4);
                v223 = 0;
                do {
                    if (*(uint32_u *)((void *)v218 + v223) == v221) goto continue_b283;
                    v223 = v223 + 24;
                } while (v222 != v223);
            }
            if ((uint16_t)v214 == *(uint16_u *)&g_14a0316c2) {
                *(ptr_u *)local_320 = v217;
                *(uint64_u *)local_318 = v215;
                local_330 = sub_144d9c140(8, ((v219 << 3) + 128) * 3);
                local_328 = v219;
                *(uint64_u *)local_338 = v219 * 3;
                if (!v220) {
                    v224 = (void *)v218 + (*(uint64_u *)local_338 << 3);
                    v225 = (struct s_143762c00_39 *)local_330;
                    v226 = v218;
                    do {
                        if (v225 == NULL) goto continue_b206;
                        v225->f0x0_32 = v226->f0x0_32;
                        *(uint128_u *)&v225->f0x8_32 = 0;
                        v227 = v226->f0xc_32;
                        v228 = v226->f0x8_32;
                        if ((((v228 & 0xfffffff) == 0) & (v227 != 0)) != 1) {
                            v225->f0x8_32 = v228;
                            v225->f0xc_32 = v227;
                            v226->f0xc_32 = 0;
                            v225->f0x10_64 = v226->f0x10_64;
                            v226->f0x10_64 = 0;
                            v229 = (void *)v226 + 8;
                        } else {
                            if (v227 < 14) {
                                v230 = 1;
                            } else {
                                v231 = mulhi_u64((uint64_t)v227 * 100 + 86, 0x2f149902f149903) - 1;
                                v232 = (v231 >> 1) | v231;
                                v233 = (v232 >> 2) | v232;
                                v234 = (v233 >> 4) | v233;
                                v235 = (v234 >> 8) | v234;
                                v236 = (v235 >> 16) | v235;
                                v230 = (((v236 >> 32) | v236) + 1) >> 4;
                            }
                            v237 = v230;
                            v238 = (v237 << 4) + (v237 << 7);
                            v239 = sub_144d9c140(16, v238);
                            v225->f0x10_64 = v239;
                            if (v239 == 0) {
                                __trap("bp");
                            }
                            v225->f0x8_32 = v230;
                            v240 = 0;
                            do {
                                *(uint64_u *)(v239 + v240) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v239 + v240) + 8) = 0x8080808080808080;
                                v240 = v240 + 144;
                            } while (v238 != v240);
                            v241 = v226->f0x8_32;
                            if (v241 != 0) {
                                v242 = (void *)v226->f0x10_64;
                                v243 = (uint64_t)v241 * 144 + (uint64_t)v242;
                                do {
                                    v244 = 0;
                                    do {
                                        v245 = v242 + v244;
                                        if (sub_overflow_s8(0, *(uint8_t *)v245)) goto continue_b201;
                                        v246 = (uint64_t)v242 + (v244 << 3) + 16;
                                        v247 = *(uint32_u *)v246;
                                        v248 = v225->f0x8_32 - 1;
                                        v249 = ((v247 >> 16) ^ v247) * 0x85ebca6b;
                                        v250 = ((v249 >> 13) ^ v249) * 0xc2b2ae35;
                                        v251 = (v250 >> 16) ^ v250;
                                        v252 = (void *)v225->f0x10_64;
                                        v253 = (v251 >> 7) & v248;
                                        for (;;) {
                                            v254 = v252 + v253 * 144;
                                            v255 = *(uint128_t *)v254;
                                            v256 = movemask8x16(v_select8x16(v255, v_neg8x16(v255), v255) & v_ne8x16(v255, 0));
                                            if (v256 != 0) break;
                                            v253 = ((uint32_t)v253 + 1) & v248;
                                        }
                                        v257 = ctz32(v256);
                                        *(uint8_t *)(v254 + v257) = (uint8_t)v251 & 0x7f;
                                        *(uint64_u *)(v254 + (v257 << 3) + 16) = *(uint64_u *)v246;
                                        *(uint8_t *)v245 = 128;
                                    continue_b201:
                                        v244 = v244 + 1;
                                    } while (v244 != 16);
                                    v242 = v242 + 144;
                                } while ((uint64_t)v242 != v243);
                            }
                            v225->f0xc_32 = v226->f0xc_32;
                            v229 = (void *)v226 + 12;
                        }
                        *(uint32_u *)v229 = 0;
                    continue_b206:
                        v226 = (void *)v226 + 24;
                        v225 = (void *)v225 + 24;
                    } while (v226 != v224);
                }
                v258 = (struct s_143762c00_38 *)local_330;
                v259 = (void *)v258 + (*(uint64_u *)local_338 << 3);
                if (v258 != NULL) {
                    *(uint32_u *)v259 = 0;
                    *(uint128_u *)(v259 + 8) = 0;
                }
                *(uint32_u *)(v259 + 24) = 0;
                *(uint128_u *)(v259 + 32) = 0;
                *(uint32_u *)(v259 + 48) = 0;
                *(uint128_u *)(v259 + 56) = 0;
                *(uint32_u *)(v259 + 72) = 0;
                *(uint128_u *)(v259 + 80) = 0;
                *(uint32_u *)(v259 + 96) = 0;
                *(uint128_u *)(v259 + 104) = 0;
                *(uint32_u *)(v259 + 120) = 0;
                *(uint128_u *)(v259 + 128) = 0;
                *(uint32_u *)(v259 + 144) = 0;
                *(uint128_u *)(v259 + 152) = 0;
                *(uint32_u *)(v259 + 168) = 0;
                *(uint128_u *)(v259 + 176) = 0;
                *(uint32_u *)(v259 + 192) = 0;
                *(uint128_u *)(v259 + 200) = 0;
                *(uint32_u *)(v259 + 216) = 0;
                *(uint128_u *)(v259 + 224) = 0;
                *(uint32_u *)(v259 + 240) = 0;
                *(uint128_u *)(v259 + 248) = 0;
                *(uint32_u *)(v259 + 264) = 0;
                *(uint128_u *)(v259 + 272) = 0;
                *(uint32_u *)(v259 + 288) = 0;
                *(uint128_u *)(v259 + 296) = 0;
                *(uint32_u *)(v259 + 312) = 0;
                *(uint128_u *)(v259 + 320) = 0;
                *(uint32_u *)(v259 + 336) = 0;
                *(uint128_u *)(v259 + 344) = 0;
                *(uint32_u *)(v259 + 360) = 0;
                *(uint128_u *)(v259 + 368) = 0;
                v215 = *(uint64_u *)local_318;
                v260 = *(uint16_u *)&g_14a0316c2;
                if (v260 != 0) {
                    v261 = (void *)v218 + 8;
                    v262 = (uint64_t)((uint32_t)v260 << 3) * 3;
                    do {
                        sub_14087d240(v261);
                        v263 = v261->f0x8_64;
                        if (v263 != 0) {
                            sub_144d9c130(v263);
                        }
                        v261->f0x8_64 = 0;
                        v261 = (void *)v261 + 24;
                        v262 = v262 - 24;
                    } while (v262 != 0);
                }
                if (v218 != NULL) {
                    sub_144d9c130(v218);
                }
                v217 = *(ptr_u *)local_320;
                *(uint16_u *)&g_14a0316c2 = (uint32_t)local_328 + 16;
                *(ptr_u *)&g_14a0316b8 = v258;
                v214 = *(uint16_u *)&g_14a0316c0;
                v218 = v258;
            }
            v264 = v217 + v215 * 24;
            *(uint16_u *)&g_14a0316c0 = v214 + 1;
            v265 = (void *)v218 + (uint64_t)(uint16_t)v214 * 24;
            *(uint32_u *)v265 = *(uint32_u *)v264;
            if (v264 == v265) {
                v216 = *(uint16_u *)&local_300[40];
                v214 = *(uint16_u *)&g_14a0316c0;
            } else {
                v266 = v265 + 8;
                v267 = *(uint32_u *)v266;
                if (v267 == 0) {
                    v268 = 0;
                } else {
                    v269 = *(ptr_u *)(v265 + 16);
                    v270 = ((uint64_t)v267 << 4) + ((uint64_t)v267 << 7);
                    v271 = 0;
                    do {
                        v272 = v269 + v271;
                        if (!sub_overflow_s8(0, *(uint8_t *)v272)) {
                            *(uint8_t *)v272 = 128;
                        }
                        v273 = v272 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v273)) {
                            *(uint8_t *)v273 = 128;
                        }
                        v274 = v272 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v274)) {
                            *(uint8_t *)v274 = 128;
                        }
                        v275 = v272 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v275)) {
                            *(uint8_t *)v275 = 128;
                        }
                        v276 = v272 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v276)) {
                            *(uint8_t *)v276 = 128;
                        }
                        v277 = v272 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v277)) {
                            *(uint8_t *)v277 = 128;
                        }
                        v278 = v272 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v278)) {
                            *(uint8_t *)v278 = 128;
                        }
                        v279 = v272 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v279)) {
                            *(uint8_t *)v279 = 128;
                        }
                        v280 = v272 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v280)) {
                            *(uint8_t *)v280 = 128;
                        }
                        v281 = v272 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v281)) {
                            *(uint8_t *)v281 = 128;
                        }
                        v282 = v272 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v282)) {
                            *(uint8_t *)v282 = 128;
                        }
                        v283 = v272 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v283)) {
                            *(uint8_t *)v283 = 128;
                        }
                        v284 = v272 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v284)) {
                            *(uint8_t *)v284 = 128;
                        }
                        v285 = v272 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v285)) {
                            *(uint8_t *)v285 = 128;
                        }
                        v286 = v272 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v286)) {
                            *(uint8_t *)v286 = 128;
                        }
                        v287 = v272 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v287)) {
                            *(uint8_t *)v287 = 128;
                        }
                        v271 = v271 + 144;
                    } while (v270 != v271);
                    v268 = *(uint32_u *)v266;
                }
                v288 = v265 + 12;
                *(uint32_u *)v288 = 0;
                v289 = v264 + 12;
                v290 = *(uint32_u *)v289;
                if (v290 <= v268 * 1392 / 100) {
                    v291 = v290;
                } else {
                    if (v290 < 14) {
                        v292 = 1;
                    } else {
                        v293 = mulhi_u64((uint64_t)v290 * 100 + 86, 0x2f149902f149903) - 1;
                        v294 = (v293 >> 1) | v293;
                        v295 = (v294 >> 2) | v294;
                        v296 = (v295 >> 4) | v295;
                        v297 = (v296 >> 8) | v296;
                        v298 = (v297 >> 16) | v297;
                        v292 = (((v298 >> 32) | v298) + 1) >> 4;
                    }
                    if (v268 >= v292) {
                        v299 = v268;
                    } else {
                        v300 = v265 + 16;
                        v301 = *(uint64_u *)v300;
                        if (v301 != 0) {
                            sub_144d9c130(v301);
                        }
                        v299 = v292;
                        *(uint64_u *)v300 = 0;
                        *(uint32_u *)v266 = 0;
                        v302 = sub_144d9c140(16, (v299 << 4) + (v299 << 7));
                        *(uint64_u *)v300 = v302;
                        if (v302 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v266 = v292;
                    }
                    v303 = *(ptr_u *)(v265 + 16);
                    v304 = (v299 << 4) + (v299 << 7);
                    v305 = 0;
                    do {
                        *(uint64_u *)(v303 + v305) = 0x8080808080808080;
                        *(uint64_u *)(v303 + v305 + 8) = 0x8080808080808080;
                        v305 = v305 + 144;
                    } while (v304 != v305);
                    v291 = *(uint32_u *)v289;
                }
                if (v291 == 0) {
                    v306 = 0;
                } else {
                    v307 = *(ptr_u *)(v264 + 16);
                    do {
                        v308 = 0;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(v307 + v308))) goto continue_b277;
                            v309 = (uint64_t)v307 + (v308 << 3) + 16;
                            v310 = *(uint32_u *)v309;
                            v311 = *(uint32_u *)v266 - 1;
                            v312 = ((v310 >> 16) ^ v310) * 0x85ebca6b;
                            v313 = ((v312 >> 13) ^ v312) * 0xc2b2ae35;
                            v314 = (v313 >> 16) ^ v313;
                            v315 = *(ptr_u *)(v265 + 16);
                            v316 = (v314 >> 7) & v311;
                            for (;;) {
                                v317 = v315 + v316 * 144;
                                v318 = *(uint128_t *)v317;
                                v319 = movemask8x16(v_select8x16(v318, v_neg8x16(v318), v318) & v_ne8x16(v318, 0));
                                if (v319 != 0) break;
                                v316 = ((uint32_t)v316 + 1) & v311;
                            }
                            v320 = ctz32(v319);
                            *(uint8_t *)(v317 + v320) = (uint8_t)v314 & 0x7f;
                            *(uint64_u *)(v317 + (v320 << 3) + 16) = *(uint64_u *)v309;
                            v291 = v291 - 1;
                        continue_b277:
                            v308 = v308 + 1;
                        } while (v308 != 16);
                        v307 = v307 + 144;
                    } while (v291 != 0);
                    v306 = *(uint32_u *)v289;
                }
                *(uint32_u *)v288 = v306;
                v216 = *(uint16_u *)&local_300[40];
                v214 = *(uint16_u *)&g_14a0316c0;
            }
        continue_b283:
            v215 = v215 + 1;
        } while (v215 < v216);
    }
    v321 = *(uint16_u *)&local_300[8];
    if (v321 != 0) {
        v322 = *(uint16_u *)&g_14a0316a0;
        v323 = 0;
        v324 = v321;
        do {
            v325 = *(ptr_u *)local_300;
            v326 = (uint16_t)v322;
            v327 = (uint16_t)v322 == 0;
            if (!v327) {
                v328 = *(ptr_u *)&g_14a031698;
                v329 = v326 * 104;
                v330 = *(uint32_u *)(v325 + v323 * 104);
                v331 = 0;
                do {
                    if (*(uint32_u *)(v328 + v331) == v330) goto continue_b385;
                    v331 = v331 + 104;
                } while (v329 != v331);
            }
            v332 = *(ptr_u *)&g_14a031698;
            if ((uint16_t)v322 != *(uint16_u *)&g_14a0316a2) {
                v333 = v332;
            } else {
                v334 = v326 + 16;
                v333 = (struct s_143768030_0 *)sub_144d9c140(8, v334 * 104);
                if (!v327) {
                    v335 = v326 * 104;
                    v336 = 0;
                    do {
                        v337 = (void *)v333 + v336;
                        if (v337 != NULL) {
                            v338 = (void *)v332 + v336;
                            *(uint32_u *)v337 = *(uint32_u *)v338;
                            v339 = v338 + 8;
                            *(uint64_u *)(v337 + 8) = *(uint64_u *)v339;
                            v340 = v338 + 16;
                            *(uint32_u *)(v337 + 16) = *(uint32_u *)v340;
                            *(uint64_u *)v339 = 0;
                            *(uint32_u *)v340 = 0;
                            v341 = v338 + 24;
                            *(uint64_u *)(v337 + 24) = *(uint64_u *)v341;
                            v342 = v338 + 32;
                            *(uint32_u *)(v337 + 32) = *(uint32_u *)v342;
                            *(uint64_u *)v341 = 0;
                            *(uint32_u *)v342 = 0;
                            v343 = v338 + 40;
                            *(uint64_u *)(v337 + 40) = *(uint64_u *)v343;
                            v344 = v338 + 48;
                            *(uint32_u *)(v337 + 48) = *(uint32_u *)v344;
                            *(uint64_u *)v343 = 0;
                            *(uint32_u *)v344 = 0;
                            v345 = v338 + 56;
                            *(uint64_u *)(v337 + 56) = *(uint64_u *)v345;
                            v346 = v338 + 64;
                            *(uint32_u *)(v337 + 64) = *(uint32_u *)v346;
                            *(uint64_u *)v345 = 0;
                            *(uint32_u *)v346 = 0;
                            v347 = v338 + 72;
                            *(uint64_u *)(v337 + 72) = *(uint64_u *)v347;
                            v348 = v338 + 80;
                            *(uint32_u *)(v337 + 80) = *(uint32_u *)v348;
                            *(uint64_u *)v347 = 0;
                            *(uint32_u *)v348 = 0;
                            v349 = v338 + 88;
                            *(uint64_u *)(v337 + 88) = *(uint64_u *)v349;
                            v350 = v338 + 96;
                            *(uint32_u *)(v337 + 96) = *(uint32_u *)v350;
                            *(uint64_u *)v349 = 0;
                            *(uint32_u *)v350 = 0;
                        }
                        v336 = v336 + 104;
                    } while (v335 != v336);
                }
                v351 = (void *)v333 + v326 * 104;
                v352 = 0;
                do {
                    v353 = v351 + v352;
                    if (v353 != NULL) {
                        *(uint32_u *)v353 = 0;
                        *(uint64_u *)(v353 + 8) = 0;
                        *(uint32_u *)(v353 + 16) = 0;
                        *(uint64_u *)(v353 + 24) = 0;
                        *(uint32_u *)(v353 + 32) = 0;
                        *(uint64_u *)(v353 + 40) = 0;
                        *(uint32_u *)(v353 + 48) = 0;
                        *(uint64_u *)(v353 + 56) = 0;
                        *(uint32_u *)(v353 + 64) = 0;
                        *(uint64_u *)(v353 + 72) = 0;
                        *(uint32_u *)(v353 + 80) = 0;
                        *(uint64_u *)(v353 + 88) = 0;
                        *(uint32_u *)(v353 + 96) = 0;
                    }
                    v352 = v352 + 104;
                } while (v352 != 1664);
                sub_143768030(v332, *(uint16_u *)&g_14a0316a2);
                *(uint16_u *)&g_14a0316a2 = v334;
                *(ptr_u *)&g_14a031698 = v333;
                v322 = *(uint16_u *)&g_14a0316a0;
            }
            v354 = v325 + v323 * 104;
            *(uint16_u *)&g_14a0316a0 = v322 + 1;
            v355 = (void *)v333 + (uint64_t)(uint16_t)v322 * 104;
            *(uint32_u *)v355 = *(uint32_u *)v354;
            if (v355 == v354) {
                v324 = *(uint16_u *)&local_300[8];
                v322 = *(uint16_u *)&g_14a0316a0;
            } else {
                v356 = v355 + 16;
                v357 = *(uint16_u *)v356;
                v358 = v354 + 16;
                if (v357 == *(uint16_u *)v358) {
                    v359 = v357;
                    v360 = *(uint64_u *)(v355 + 8);
                } else {
                    v361 = v355 + 18;
                    v362 = *(uint16_u *)v361;
                    if (v362 != 0) {
                        v363 = *(ptr_u *)(v355 + 8);
                        v364 = (uint32_t)v362 << 4;
                        v365 = 0;
                        do {
                            v366 = *(ptr_u *)(v363 + v365);
                            if (v366 != NULL) {
                                VCALL(v366, 0)(v366, 1);
                            }
                            v365 = v365 + 16;
                        } while (v364 != v365);
                        if (v363 != NULL) {
                            sub_144d9c130(v363);
                        }
                    }
                    v367 = *(uint16_u *)v358;
                    v368 = *(uint16_u *)v356;
                    if (v368 != v367) {
                        *(uint16_u *)v356 = v367;
                        *(uint16_u *)v361 = v367;
                        if (v367 == 0) {
                            *(uint64_u *)(v355 + 8) = 0;
                            goto L_b319;
                        }
                        v369 = (uint32_t)v367 << 4;
                        v360 = sub_144d9c140(8, v369);
                        v370 = 0;
                        do {
                            v371 = (void *)(v360 + v370);
                            if (v371 != NULL) {
                                *(uint64_u *)v371 = 0;
                                *(uint32_u *)(v371 + 8) = 0;
                            }
                            v370 = v370 + 16;
                        } while (v369 != v370);
                        *(uint64_u *)(v355 + 8) = v360;
                        v359 = *(uint16_u *)v356;
                    } else {
                        v359 = v368;
                        v360 = *(uint64_u *)(v355 + 8);
                    }
                }
                if (v359 != 0) {
                    v372 = *(ptr_u *)(v354 + 8);
                    v373 = (uint32_t)v359 << 4;
                    v374 = 0;
                    do {
                        *(uint128_u *)(v360 + v374) = *(uint128_u *)(v372 + v374);
                        v374 = v374 + 16;
                    } while (v373 != v374);
                }
            L_b319:
                v375 = v355 + 32;
                v376 = *(uint16_u *)v375;
                v377 = v354 + 32;
                if (v376 == *(uint16_u *)v377) {
                    v378 = v376;
                    v379 = *(uint64_u *)(v355 + 24);
                } else {
                    v380 = v355 + 34;
                    v381 = *(uint16_u *)v380;
                    if (v381 != 0) {
                        v382 = *(ptr_u *)(v355 + 24);
                        v383 = (uint32_t)v381 << 4;
                        v384 = 0;
                        do {
                            v385 = *(ptr_u *)(v382 + v384);
                            if (v385 != NULL) {
                                VCALL(v385, 0)(v385, 1);
                            }
                            v384 = v384 + 16;
                        } while (v383 != v384);
                        if (v382 != NULL) {
                            sub_144d9c130(v382);
                        }
                    }
                    v386 = *(uint16_u *)v377;
                    v387 = *(uint16_u *)v375;
                    if (v387 != v386) {
                        *(uint16_u *)v375 = v386;
                        *(uint16_u *)v380 = v386;
                        if (v386 == 0) {
                            *(uint64_u *)(v355 + 24) = 0;
                            goto L_b332;
                        }
                        v388 = (uint32_t)v386 << 4;
                        v379 = sub_144d9c140(8, v388);
                        v389 = 0;
                        do {
                            v390 = (void *)(v379 + v389);
                            if (v390 != NULL) {
                                *(uint64_u *)v390 = 0;
                                *(uint32_u *)(v390 + 8) = 0;
                            }
                            v389 = v389 + 16;
                        } while (v388 != v389);
                        *(uint64_u *)(v355 + 24) = v379;
                        v378 = *(uint16_u *)v375;
                    } else {
                        v378 = v387;
                        v379 = *(uint64_u *)(v355 + 24);
                    }
                }
                if (v378 != 0) {
                    v391 = *(ptr_u *)(v354 + 24);
                    v392 = (uint32_t)v378 << 4;
                    v393 = 0;
                    do {
                        *(uint128_u *)(v379 + v393) = *(uint128_u *)(v391 + v393);
                        v393 = v393 + 16;
                    } while (v392 != v393);
                }
            L_b332:
                v394 = v355 + 48;
                v395 = *(uint16_u *)v394;
                v396 = v354 + 48;
                if (v395 == *(uint16_u *)v396) {
                    v397 = v395;
                    v398 = *(uint64_u *)(v355 + 40);
                } else {
                    v399 = v355 + 50;
                    v400 = *(uint16_u *)v399;
                    if (v400 != 0) {
                        v401 = *(ptr_u *)(v355 + 40);
                        v402 = (uint32_t)v400 << 4;
                        v403 = 0;
                        do {
                            v404 = *(ptr_u *)(v401 + v403);
                            if (v404 != NULL) {
                                VCALL(v404, 0)(v404, 1);
                            }
                            v403 = v403 + 16;
                        } while (v402 != v403);
                        if (v401 != NULL) {
                            sub_144d9c130(v401);
                        }
                    }
                    v405 = *(uint16_u *)v396;
                    v406 = *(uint16_u *)v394;
                    if (v406 != v405) {
                        *(uint16_u *)v394 = v405;
                        *(uint16_u *)v399 = v405;
                        if (v405 == 0) {
                            *(uint64_u *)(v355 + 40) = 0;
                            goto L_b345;
                        }
                        v407 = (uint32_t)v405 << 4;
                        v398 = sub_144d9c140(8, v407);
                        v408 = 0;
                        do {
                            v409 = (void *)(v398 + v408);
                            if (v409 != NULL) {
                                *(uint64_u *)v409 = 0;
                                *(uint32_u *)(v409 + 8) = 0;
                            }
                            v408 = v408 + 16;
                        } while (v407 != v408);
                        *(uint64_u *)(v355 + 40) = v398;
                        v397 = *(uint16_u *)v394;
                    } else {
                        v397 = v406;
                        v398 = *(uint64_u *)(v355 + 40);
                    }
                }
                if (v397 != 0) {
                    v410 = *(ptr_u *)(v354 + 40);
                    v411 = (uint32_t)v397 << 4;
                    v412 = 0;
                    do {
                        *(uint128_u *)(v398 + v412) = *(uint128_u *)(v410 + v412);
                        v412 = v412 + 16;
                    } while (v411 != v412);
                }
            L_b345:
                v413 = v355 + 64;
                v414 = *(uint16_u *)v413;
                v415 = v354 + 64;
                if (v414 == *(uint16_u *)v415) {
                    v416 = v414;
                    v417 = *(uint64_u *)(v355 + 56);
                } else {
                    v418 = v355 + 66;
                    v419 = *(uint16_u *)v418;
                    if (v419 != 0) {
                        v420 = *(ptr_u *)(v355 + 56);
                        v421 = (uint32_t)v419 << 4;
                        v422 = 0;
                        do {
                            v423 = *(ptr_u *)(v420 + v422);
                            if (v423 != NULL) {
                                VCALL(v423, 0)(v423, 1);
                            }
                            v422 = v422 + 16;
                        } while (v421 != v422);
                        if (v420 != NULL) {
                            sub_144d9c130(v420);
                        }
                    }
                    v424 = *(uint16_u *)v415;
                    v425 = *(uint16_u *)v413;
                    if (v425 != v424) {
                        *(uint16_u *)v413 = v424;
                        *(uint16_u *)v418 = v424;
                        if (v424 == 0) {
                            *(uint64_u *)(v355 + 56) = 0;
                            goto L_b358;
                        }
                        v426 = (uint32_t)v424 << 4;
                        v417 = sub_144d9c140(8, v426);
                        v427 = 0;
                        do {
                            v428 = (void *)(v417 + v427);
                            if (v428 != NULL) {
                                *(uint64_u *)v428 = 0;
                                *(uint32_u *)(v428 + 8) = 0;
                            }
                            v427 = v427 + 16;
                        } while (v426 != v427);
                        *(uint64_u *)(v355 + 56) = v417;
                        v416 = *(uint16_u *)v413;
                    } else {
                        v416 = v425;
                        v417 = *(uint64_u *)(v355 + 56);
                    }
                }
                if (v416 != 0) {
                    v429 = *(ptr_u *)(v354 + 56);
                    v430 = (uint32_t)v416 << 4;
                    v431 = 0;
                    do {
                        *(uint128_u *)(v417 + v431) = *(uint128_u *)(v429 + v431);
                        v431 = v431 + 16;
                    } while (v430 != v431);
                }
            L_b358:
                v432 = v355 + 80;
                v433 = *(uint16_u *)v432;
                v434 = v354 + 80;
                if (v433 == *(uint16_u *)v434) {
                    v435 = v433;
                    v436 = *(uint64_u *)(v355 + 72);
                } else {
                    v437 = v355 + 82;
                    v438 = *(uint16_u *)v437;
                    if (v438 != 0) {
                        v439 = *(ptr_u *)(v355 + 72);
                        v440 = (uint32_t)v438 << 4;
                        v441 = 0;
                        do {
                            v442 = *(ptr_u *)(v439 + v441);
                            if (v442 != NULL) {
                                VCALL(v442, 0)(v442, 1);
                            }
                            v441 = v441 + 16;
                        } while (v440 != v441);
                        if (v439 != NULL) {
                            sub_144d9c130(v439);
                        }
                    }
                    v443 = *(uint16_u *)v434;
                    v444 = *(uint16_u *)v432;
                    if (v444 != v443) {
                        *(uint16_u *)v432 = v443;
                        *(uint16_u *)v437 = v443;
                        if (v443 == 0) {
                            *(uint64_u *)(v355 + 72) = 0;
                            goto L_b371;
                        }
                        v445 = (uint32_t)v443 << 4;
                        v436 = sub_144d9c140(8, v445);
                        v446 = 0;
                        do {
                            v447 = (void *)(v436 + v446);
                            if (v447 != NULL) {
                                *(uint64_u *)v447 = 0;
                                *(uint32_u *)(v447 + 8) = 0;
                            }
                            v446 = v446 + 16;
                        } while (v445 != v446);
                        *(uint64_u *)(v355 + 72) = v436;
                        v435 = *(uint16_u *)v432;
                    } else {
                        v435 = v444;
                        v436 = *(uint64_u *)(v355 + 72);
                    }
                }
                if (v435 != 0) {
                    v448 = *(ptr_u *)(v354 + 72);
                    v449 = (uint32_t)v435 << 4;
                    v450 = 0;
                    do {
                        *(uint128_u *)(v436 + v450) = *(uint128_u *)(v448 + v450);
                        v450 = v450 + 16;
                    } while (v449 != v450);
                }
            L_b371:
                v451 = v355 + 96;
                v452 = *(uint16_u *)v451;
                v453 = v354 + 96;
                if (v452 == *(uint16_u *)v453) {
                    v454 = v452;
                    v455 = *(uint64_u *)(v355 + 88);
                } else {
                    v456 = v355 + 98;
                    v457 = *(uint16_u *)v456;
                    if (v457 != 0) {
                        v458 = *(ptr_u *)(v355 + 88);
                        v459 = (uint32_t)v457 << 4;
                        v460 = 0;
                        do {
                            v461 = *(ptr_u *)(v458 + v460);
                            if (v461 != NULL) {
                                VCALL(v461, 0)(v461, 1);
                            }
                            v460 = v460 + 16;
                        } while (v459 != v460);
                        if (v458 != NULL) {
                            sub_144d9c130(v458);
                        }
                    }
                    v462 = *(uint16_u *)v453;
                    v463 = *(uint16_u *)v451;
                    if (v463 != v462) {
                        *(uint16_u *)v451 = v462;
                        *(uint16_u *)v456 = v462;
                        if (v462 == 0) {
                            *(uint64_u *)(v355 + 88) = 0;
                            v324 = *(uint16_u *)&local_300[8];
                            v322 = *(uint16_u *)&g_14a0316a0;
                            goto continue_b385;
                        }
                        v464 = (uint32_t)v462 << 4;
                        v455 = sub_144d9c140(8, v464);
                        v465 = 0;
                        do {
                            v466 = (void *)(v455 + v465);
                            if (v466 != NULL) {
                                *(uint64_u *)v466 = 0;
                                *(uint32_u *)(v466 + 8) = 0;
                            }
                            v465 = v465 + 16;
                        } while (v464 != v465);
                        *(uint64_u *)(v355 + 88) = v455;
                        v454 = *(uint16_u *)v451;
                    } else {
                        v454 = v463;
                        v455 = *(uint64_u *)(v355 + 88);
                    }
                }
                if (v454 == 0) {
                    v324 = *(uint16_u *)&local_300[8];
                    v322 = *(uint16_u *)&g_14a0316a0;
                } else {
                    v467 = *(ptr_u *)(v354 + 88);
                    v468 = (uint32_t)v454 << 4;
                    v469 = 0;
                    do {
                        *(uint128_u *)(v455 + v469) = *(uint128_u *)(v467 + v469);
                        v469 = v469 + 16;
                    } while (v468 != v469);
                    v324 = *(uint16_u *)&local_300[8];
                    v322 = *(uint16_u *)&g_14a0316a0;
                }
            }
        continue_b385:
            v323 = v323 + 1;
        } while (v323 < v324);
    }
    v470 = *(uint16_u *)&local_300[24];
    if (v470 != 0) {
        v471 = *(uint16_u *)&g_14a0316b0;
        v472 = 0;
        v473 = v470;
        do {
            v474 = *(ptr_u *)&local_300[16];
            v475 = (uint16_t)v471 == 0;
            if (!v475) {
                v476 = *(ptr_u *)&g_14a0316a8;
                v477 = (uint64_t)(uint16_t)v471 * 152;
                v478 = *(uint32_u *)(v474 + v472 * 152);
                v479 = 0;
                do {
                    if (*(uint32_u *)(v476 + v479) == v478) goto continue_b607;
                    v479 = v479 + 152;
                } while (v477 != v479);
            }
            v480 = *(ptr_u *)&g_14a0316a8;
            if ((uint16_t)v471 != *(uint16_u *)&g_14a0316b2) {
                v481 = v480;
            } else {
                v482 = (uint16_t)v471;
                v483 = v482 + 16;
                v481 = (struct s_1437623a0_0 *)sub_144d9c140(8, v483 * 152);
                if (!v475) {
                    v484 = v482 * 152;
                    v485 = (void *)v480 + 146;
                    v486 = 0;
                    do {
                        v487 = (void *)v481 + v486;
                        if (v487 != NULL) {
                            v488 = v485 + v486;
                            *(uint32_u *)v487 = *(uint32_u *)(v488 - 146);
                            v489 = v488 - 138;
                            *(uint64_u *)(v487 + 8) = *(uint64_u *)v489;
                            v490 = v488 - 130;
                            *(uint32_u *)(v487 + 16) = *(uint32_u *)v490;
                            *(uint64_u *)v489 = 0;
                            *(uint32_u *)v490 = 0;
                            v491 = v488 - 122;
                            *(uint64_u *)(v487 + 24) = *(uint64_u *)v491;
                            v492 = v488 - 114;
                            *(uint32_u *)(v487 + 32) = *(uint32_u *)v492;
                            *(uint64_u *)v491 = 0;
                            *(uint32_u *)v492 = 0;
                            v493 = v488 - 106;
                            *(uint64_u *)(v487 + 40) = *(uint64_u *)v493;
                            v494 = v488 - 98;
                            *(uint32_u *)(v487 + 48) = *(uint32_u *)v494;
                            *(uint64_u *)v493 = 0;
                            *(uint32_u *)v494 = 0;
                            v495 = v488 - 90;
                            *(uint64_u *)(v487 + 56) = *(uint64_u *)v495;
                            v496 = v488 - 82;
                            *(uint32_u *)(v487 + 64) = *(uint32_u *)v496;
                            *(uint64_u *)v495 = 0;
                            *(uint32_u *)v496 = 0;
                            v497 = v488 - 74;
                            *(uint64_u *)(v487 + 72) = *(uint64_u *)v497;
                            v498 = v488 - 66;
                            *(uint32_u *)(v487 + 80) = *(uint32_u *)v498;
                            *(uint64_u *)v497 = 0;
                            *(uint32_u *)v498 = 0;
                            v499 = v488 - 58;
                            *(uint64_u *)(v487 + 88) = *(uint64_u *)v499;
                            v500 = v488 - 50;
                            *(uint32_u *)(v487 + 96) = *(uint32_u *)v500;
                            *(uint64_u *)v499 = 0;
                            *(uint32_u *)v500 = 0;
                            v501 = v488 - 42;
                            *(uint64_u *)(v487 + 104) = *(uint64_u *)v501;
                            v502 = v488 - 34;
                            *(uint32_u *)(v487 + 112) = *(uint32_u *)v502;
                            *(uint64_u *)v501 = 0;
                            *(uint32_u *)v502 = 0;
                            v503 = v488 - 26;
                            *(uint64_u *)(v487 + 120) = *(uint64_u *)v503;
                            v504 = v488 - 18;
                            *(uint32_u *)(v487 + 128) = *(uint32_u *)v504;
                            *(uint64_u *)v503 = 0;
                            *(uint32_u *)v504 = 0;
                            v505 = v488 - 10;
                            *(uint64_u *)(v487 + 136) = *(uint64_u *)v505;
                            v506 = v488 - 2;
                            *(uint32_u *)(v487 + 144) = *(uint32_u *)v506;
                            *(uint64_u *)v505 = 0;
                            *(uint32_u *)v506 = 0;
                        }
                        v486 = v486 + 152;
                    } while (v484 != v486);
                }
                v507 = (void *)v481 + v482 * 152;
                v508 = 0;
                do {
                    v509 = v507 + v508;
                    if (v509 != NULL) {
                        *(uint32_u *)v509 = 0;
                        *(uint64_u *)(v509 + 8) = 0;
                        *(uint32_u *)(v509 + 16) = 0;
                        *(uint64_u *)(v509 + 24) = 0;
                        *(uint32_u *)(v509 + 32) = 0;
                        *(uint64_u *)(v509 + 40) = 0;
                        *(uint32_u *)(v509 + 48) = 0;
                        *(uint64_u *)(v509 + 56) = 0;
                        *(uint32_u *)(v509 + 64) = 0;
                        *(uint64_u *)(v509 + 72) = 0;
                        *(uint32_u *)(v509 + 80) = 0;
                        *(uint64_u *)(v509 + 88) = 0;
                        *(uint32_u *)(v509 + 96) = 0;
                        *(uint64_u *)(v509 + 104) = 0;
                        *(uint32_u *)(v509 + 112) = 0;
                        *(uint64_u *)(v509 + 120) = 0;
                        *(uint32_u *)(v509 + 128) = 0;
                        *(uint64_u *)(v509 + 136) = 0;
                        *(uint32_u *)(v509 + 144) = 0;
                    }
                    v508 = v508 + 152;
                } while (v508 != 2432);
                v510 = *(uint16_u *)&g_14a0316b2;
                if (v510 != 0) {
                    v511 = v480;
                    v512 = (uint64_t)v510 * 152;
                    do {
                        sub_1437623a0(v511);
                        v511 = (void *)v511 + 152;
                        v512 = v512 - 152;
                    } while (v512 != 0);
                }
                if (v480 != NULL) {
                    sub_144d9c130(v480);
                }
                *(uint16_u *)&g_14a0316b2 = v483;
                *(ptr_u *)&g_14a0316a8 = v481;
                v471 = *(uint16_u *)&g_14a0316b0;
            }
            v513 = v474 + v472 * 152;
            *(uint16_u *)&g_14a0316b0 = v471 + 1;
            v514 = (void *)v481 + (uint64_t)(uint16_t)v471 * 152;
            *(uint32_u *)v514 = *(uint32_u *)v513;
            if (v514 == v513) {
                v473 = *(uint16_u *)&local_300[24];
                v471 = *(uint16_u *)&g_14a0316b0;
            } else {
                v515 = v514 + 16;
                v516 = *(uint16_u *)v515;
                v517 = v513 + 16;
                v518 = *(uint16_u *)v517;
                if (v516 == v518 || *(uint16_u *)(v514 + 18) == 0) {
                    v519 = v516;
                    v520 = v518;
                } else {
                    v521 = *(uint64_u *)(v514 + 8);
                    if (v521 == 0) {
                        v519 = v516;
                        v520 = v518;
                    } else {
                        sub_144d9c130(v521);
                        v519 = *(uint16_u *)v515;
                        v520 = *(uint16_u *)v517;
                    }
                }
                if (v519 != v520) {
                    *(uint16_u *)v515 = v520;
                    *(uint16_u *)(v514 + 18) = v520;
                    if (v520 == 0) {
                        *(uint64_u *)(v514 + 8) = 0;
                        goto L_b470;
                    }
                    v522 = (uint32_t)v520 << 3;
                    v523 = sub_144d9c140(4, v522);
                    v524 = 0;
                    do {
                        v525 = (void *)(v523 + v524);
                        if (v525 != NULL) {
                            *(uint64_u *)v525 = 0;
                        }
                        v524 = v524 + 8;
                    } while (v522 != v524);
                    *(uint64_u *)(v514 + 8) = v523;
                    v520 = *(uint16_u *)v515;
                } else {
                    v523 = *(uint64_u *)(v514 + 8);
                }
                if (v520 != 0) {
                    v526 = *(ptr_u *)(v513 + 8);
                    v527 = (uint32_t)v520 << 3;
                    v528 = 0;
                    do {
                        *(uint64_u *)(v523 + v528) = *(uint64_u *)(v526 + v528);
                        v528 = v528 + 8;
                    } while (v527 != v528);
                }
            L_b470:
                v529 = v514 + 32;
                v530 = *(uint16_u *)v529;
                v531 = v513 + 32;
                v532 = *(uint16_u *)v531;
                if (v530 == v532 || *(uint16_u *)(v514 + 34) == 0) {
                    v533 = v530;
                    v534 = v532;
                } else {
                    v535 = *(uint64_u *)(v514 + 24);
                    if (v535 == 0) {
                        v533 = v530;
                        v534 = v532;
                    } else {
                        sub_144d9c130(v535);
                        v533 = *(uint16_u *)v529;
                        v534 = *(uint16_u *)v531;
                    }
                }
                if (v533 != v534) {
                    *(uint16_u *)v529 = v534;
                    *(uint16_u *)(v514 + 34) = v534;
                    if (v534 == 0) {
                        *(uint64_u *)(v514 + 24) = 0;
                        goto L_b487;
                    }
                    v536 = (uint32_t)v534 << 3;
                    v537 = sub_144d9c140(4, v536);
                    v538 = 0;
                    do {
                        v539 = (void *)(v537 + v538);
                        if (v539 != NULL) {
                            *(uint64_u *)v539 = 0;
                        }
                        v538 = v538 + 8;
                    } while (v536 != v538);
                    *(uint64_u *)(v514 + 24) = v537;
                    v534 = *(uint16_u *)v529;
                } else {
                    v537 = *(uint64_u *)(v514 + 24);
                }
                if (v534 != 0) {
                    v540 = *(ptr_u *)(v513 + 24);
                    v541 = (uint32_t)v534 << 3;
                    v542 = 0;
                    do {
                        *(uint64_u *)(v537 + v542) = *(uint64_u *)(v540 + v542);
                        v542 = v542 + 8;
                    } while (v541 != v542);
                }
            L_b487:
                v543 = v514 + 48;
                v544 = *(uint16_u *)v543;
                v545 = v513 + 48;
                v546 = *(uint16_u *)v545;
                if (v544 == v546 || *(uint16_u *)(v514 + 50) == 0) {
                    v547 = v544;
                    v548 = v546;
                } else {
                    v549 = *(uint64_u *)(v514 + 40);
                    if (v549 == 0) {
                        v547 = v544;
                        v548 = v546;
                    } else {
                        sub_144d9c130(v549);
                        v547 = *(uint16_u *)v543;
                        v548 = *(uint16_u *)v545;
                    }
                }
                if (v547 != v548) {
                    *(uint16_u *)v543 = v548;
                    *(uint16_u *)(v514 + 50) = v548;
                    if (v548 == 0) {
                        *(uint64_u *)(v514 + 40) = 0;
                        goto L_b504;
                    }
                    v550 = (uint32_t)v548 << 3;
                    v551 = sub_144d9c140(4, v550);
                    v552 = 0;
                    do {
                        v553 = (void *)(v551 + v552);
                        if (v553 != NULL) {
                            *(uint64_u *)v553 = 0;
                        }
                        v552 = v552 + 8;
                    } while (v550 != v552);
                    *(uint64_u *)(v514 + 40) = v551;
                    v548 = *(uint16_u *)v543;
                } else {
                    v551 = *(uint64_u *)(v514 + 40);
                }
                if (v548 != 0) {
                    v554 = *(ptr_u *)(v513 + 40);
                    v555 = (uint32_t)v548 << 3;
                    v556 = 0;
                    do {
                        *(uint64_u *)(v551 + v556) = *(uint64_u *)(v554 + v556);
                        v556 = v556 + 8;
                    } while (v555 != v556);
                }
            L_b504:
                v557 = v514 + 64;
                v558 = *(uint16_u *)v557;
                v559 = v513 + 64;
                v560 = *(uint16_u *)v559;
                if (v558 == v560 || *(uint16_u *)(v514 + 66) == 0) {
                    v561 = v558;
                    v562 = v560;
                } else {
                    v563 = *(uint64_u *)(v514 + 56);
                    if (v563 == 0) {
                        v561 = v558;
                        v562 = v560;
                    } else {
                        sub_144d9c130(v563);
                        v561 = *(uint16_u *)v557;
                        v562 = *(uint16_u *)v559;
                    }
                }
                if (v561 != v562) {
                    *(uint16_u *)v557 = v562;
                    *(uint16_u *)(v514 + 66) = v562;
                    if (v562 == 0) {
                        *(uint64_u *)(v514 + 56) = 0;
                        goto L_b521;
                    }
                    v564 = (uint32_t)v562 << 3;
                    v565 = sub_144d9c140(4, v564);
                    v566 = 0;
                    do {
                        v567 = (void *)(v565 + v566);
                        if (v567 != NULL) {
                            *(uint64_u *)v567 = 0;
                        }
                        v566 = v566 + 8;
                    } while (v564 != v566);
                    *(uint64_u *)(v514 + 56) = v565;
                    v562 = *(uint16_u *)v557;
                } else {
                    v565 = *(uint64_u *)(v514 + 56);
                }
                if (v562 != 0) {
                    v568 = *(ptr_u *)(v513 + 56);
                    v569 = (uint32_t)v562 << 3;
                    v570 = 0;
                    do {
                        *(uint64_u *)(v565 + v570) = *(uint64_u *)(v568 + v570);
                        v570 = v570 + 8;
                    } while (v569 != v570);
                }
            L_b521:
                v571 = v514 + 80;
                v572 = *(uint16_u *)v571;
                v573 = v513 + 80;
                v574 = *(uint16_u *)v573;
                if (v572 == v574 || *(uint16_u *)(v514 + 82) == 0) {
                    v575 = v572;
                    v576 = v574;
                } else {
                    v577 = *(uint64_u *)(v514 + 72);
                    if (v577 == 0) {
                        v575 = v572;
                        v576 = v574;
                    } else {
                        sub_144d9c130(v577);
                        v575 = *(uint16_u *)v571;
                        v576 = *(uint16_u *)v573;
                    }
                }
                if (v575 != v576) {
                    *(uint16_u *)v571 = v576;
                    *(uint16_u *)(v514 + 82) = v576;
                    if (v576 == 0) {
                        *(uint64_u *)(v514 + 72) = 0;
                        goto L_b538;
                    }
                    v578 = (uint32_t)v576 << 3;
                    v579 = sub_144d9c140(4, v578);
                    v580 = 0;
                    do {
                        v581 = (void *)(v579 + v580);
                        if (v581 != NULL) {
                            *(uint64_u *)v581 = 0;
                        }
                        v580 = v580 + 8;
                    } while (v578 != v580);
                    *(uint64_u *)(v514 + 72) = v579;
                    v576 = *(uint16_u *)v571;
                } else {
                    v579 = *(uint64_u *)(v514 + 72);
                }
                if (v576 != 0) {
                    v582 = *(ptr_u *)(v513 + 72);
                    v583 = (uint32_t)v576 << 3;
                    v584 = 0;
                    do {
                        *(uint64_u *)(v579 + v584) = *(uint64_u *)(v582 + v584);
                        v584 = v584 + 8;
                    } while (v583 != v584);
                }
            L_b538:
                v585 = v514 + 96;
                v586 = *(uint16_u *)v585;
                v587 = v513 + 96;
                v588 = *(uint16_u *)v587;
                if (v586 == v588 || *(uint16_u *)(v514 + 98) == 0) {
                    v589 = v586;
                    v590 = v588;
                } else {
                    v591 = *(uint64_u *)(v514 + 88);
                    if (v591 == 0) {
                        v589 = v586;
                        v590 = v588;
                    } else {
                        sub_144d9c130(v591);
                        v589 = *(uint16_u *)v585;
                        v590 = *(uint16_u *)v587;
                    }
                }
                if (v589 != v590) {
                    *(uint16_u *)v585 = v590;
                    *(uint16_u *)(v514 + 98) = v590;
                    if (v590 == 0) {
                        *(uint64_u *)(v514 + 88) = 0;
                        goto L_b555;
                    }
                    v592 = (uint32_t)v590 << 3;
                    v593 = sub_144d9c140(4, v592);
                    v594 = 0;
                    do {
                        v595 = (void *)(v593 + v594);
                        if (v595 != NULL) {
                            *(uint64_u *)v595 = 0;
                        }
                        v594 = v594 + 8;
                    } while (v592 != v594);
                    *(uint64_u *)(v514 + 88) = v593;
                    v590 = *(uint16_u *)v585;
                } else {
                    v593 = *(uint64_u *)(v514 + 88);
                }
                if (v590 != 0) {
                    v596 = *(ptr_u *)(v513 + 88);
                    v597 = (uint32_t)v590 << 3;
                    v598 = 0;
                    do {
                        *(uint64_u *)(v593 + v598) = *(uint64_u *)(v596 + v598);
                        v598 = v598 + 8;
                    } while (v597 != v598);
                }
            L_b555:
                v599 = v514 + 112;
                v600 = *(uint16_u *)v599;
                v601 = v513 + 112;
                v602 = *(uint16_u *)v601;
                if (v600 == v602 || *(uint16_u *)(v514 + 114) == 0) {
                    v603 = v600;
                    v604 = v602;
                } else {
                    v605 = *(uint64_u *)(v514 + 104);
                    if (v605 == 0) {
                        v603 = v600;
                        v604 = v602;
                    } else {
                        sub_144d9c130(v605);
                        v603 = *(uint16_u *)v599;
                        v604 = *(uint16_u *)v601;
                    }
                }
                if (v603 != v604) {
                    *(uint16_u *)v599 = v604;
                    *(uint16_u *)(v514 + 114) = v604;
                    if (v604 == 0) {
                        *(uint64_u *)(v514 + 104) = 0;
                        goto L_b572;
                    }
                    v606 = (uint32_t)v604 << 3;
                    v607 = sub_144d9c140(4, v606);
                    v608 = 0;
                    do {
                        v609 = (void *)(v607 + v608);
                        if (v609 != NULL) {
                            *(uint64_u *)v609 = 0;
                        }
                        v608 = v608 + 8;
                    } while (v606 != v608);
                    *(uint64_u *)(v514 + 104) = v607;
                    v604 = *(uint16_u *)v599;
                } else {
                    v607 = *(uint64_u *)(v514 + 104);
                }
                if (v604 != 0) {
                    v610 = *(ptr_u *)(v513 + 104);
                    v611 = (uint32_t)v604 << 3;
                    v612 = 0;
                    do {
                        *(uint64_u *)(v607 + v612) = *(uint64_u *)(v610 + v612);
                        v612 = v612 + 8;
                    } while (v611 != v612);
                }
            L_b572:
                v613 = v514 + 128;
                v614 = *(uint16_u *)v613;
                v615 = v513 + 128;
                v616 = *(uint16_u *)v615;
                if (v614 == v616 || *(uint16_u *)(v514 + 130) == 0) {
                    v617 = v614;
                    v618 = v616;
                } else {
                    v619 = *(uint64_u *)(v514 + 120);
                    if (v619 == 0) {
                        v617 = v614;
                        v618 = v616;
                    } else {
                        sub_144d9c130(v619);
                        v617 = *(uint16_u *)v613;
                        v618 = *(uint16_u *)v615;
                    }
                }
                if (v617 != v618) {
                    *(uint16_u *)v613 = v618;
                    *(uint16_u *)(v514 + 130) = v618;
                    if (v618 == 0) {
                        *(uint64_u *)(v514 + 120) = 0;
                        goto L_b589;
                    }
                    v620 = (uint32_t)v618 << 3;
                    v621 = sub_144d9c140(4, v620);
                    v622 = 0;
                    do {
                        v623 = (void *)(v621 + v622);
                        if (v623 != NULL) {
                            *(uint64_u *)v623 = 0;
                        }
                        v622 = v622 + 8;
                    } while (v620 != v622);
                    *(uint64_u *)(v514 + 120) = v621;
                    v618 = *(uint16_u *)v613;
                } else {
                    v621 = *(uint64_u *)(v514 + 120);
                }
                if (v618 != 0) {
                    v624 = *(ptr_u *)(v513 + 120);
                    v625 = (uint32_t)v618 << 3;
                    v626 = 0;
                    do {
                        *(uint64_u *)(v621 + v626) = *(uint64_u *)(v624 + v626);
                        v626 = v626 + 8;
                    } while (v625 != v626);
                }
            L_b589:
                v627 = v514 + 144;
                v628 = *(uint16_u *)v627;
                v629 = v513 + 144;
                v630 = *(uint16_u *)v629;
                if (v628 == v630 || *(uint16_u *)(v514 + 146) == 0) {
                    v631 = v628;
                    v632 = v630;
                } else {
                    v633 = *(uint64_u *)(v514 + 136);
                    if (v633 == 0) {
                        v631 = v628;
                        v632 = v630;
                    } else {
                        sub_144d9c130(v633);
                        v631 = *(uint16_u *)v627;
                        v632 = *(uint16_u *)v629;
                    }
                }
                if (v631 != v632) {
                    *(uint16_u *)v627 = v632;
                    *(uint16_u *)(v514 + 146) = v632;
                    if (v632 == 0) {
                        *(uint64_u *)(v514 + 136) = 0;
                        v473 = *(uint16_u *)&local_300[24];
                        v471 = *(uint16_u *)&g_14a0316b0;
                        goto continue_b607;
                    }
                    v634 = (uint32_t)v632 << 3;
                    v635 = sub_144d9c140(4, v634);
                    v636 = 0;
                    do {
                        v637 = (void *)(v635 + v636);
                        if (v637 != NULL) {
                            *(uint64_u *)v637 = 0;
                        }
                        v636 = v636 + 8;
                    } while (v634 != v636);
                    *(uint64_u *)(v514 + 136) = v635;
                    v632 = *(uint16_u *)v627;
                } else {
                    v635 = *(uint64_u *)(v514 + 136);
                }
                if (v632 == 0) {
                    v473 = *(uint16_u *)&local_300[24];
                    v471 = *(uint16_u *)&g_14a0316b0;
                } else {
                    v638 = *(ptr_u *)(v513 + 136);
                    v639 = (uint32_t)v632 << 3;
                    v640 = 0;
                    do {
                        *(uint64_u *)(v635 + v640) = *(uint64_u *)(v638 + v640);
                        v640 = v640 + 8;
                    } while (v639 != v640);
                    v473 = *(uint16_u *)&local_300[24];
                    v471 = *(uint16_u *)&g_14a0316b0;
                }
            }
        continue_b607:
            v472 = v472 + 1;
        } while (v472 < v473);
    }
    v641 = *(uint32_u *)local_290;
    v642 = *(ptr_u *)&local_290[8];
    v643 = v641 << 4;
    if (v643 == 0) {
        v644 = 0;
    } else {
        v644 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v642 + (uint64_t)(v644 >> 4) * 3728 + (v644 & 0xf)))) break;
            v645 = v644 + 1;
            if (v643 == v645) {
                v644 = v643;
                break;
            }
            v644 = v645;
        }
    }
    v646 = (uint64_t)(v641 & 0xfffffff) * 3728;
    local_328 = v646;
    v647 = (uint64_t)(v644 >> 4) * 3728 + (v644 & 0xf) * 232;
    if (v647 != v646) {
        v648 = (void *)*(uint64_t __seg_gs *)0x58;
        local_328 = local_328 + 16;
        v649 = *(ptr_u *)v648;
        local_30c = v643;
        local_308 = (uint64_t)v642;
        v650 = v647 + 16;
        do {
            v651 = *(uint32_u *)&g_14a031708;
            v652 = v642 + v650;
            *(uint32_u *)local_320 = v644;
            if (v651 != 0) {
                v653 = v652->f0x0_32;
                v654 = *(ptr_u *)&g_14a031710;
                v655 = v651 - 1;
                v656 = (uint8_t)v653 & 0x7f;
                v657 = v653 >> 7;
                for (;;) {
                    v658 = v657 & v655;
                    v659 = v654 + (uint64_t)v658 * 3728;
                    v660 = *(uint128_t *)v659;
                    v661 = movemask8x16(v_eq8x16(v660, v_shuffle8x16(v656, v656, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v661 != 0) {
                        v662 = v659 + 16;
                        v663 = (uint16_t)v661;
                        do {
                            v664 = ctz32(v663);
                            if (*(uint32_u *)(v662 + (uint64_t)v664 * 232) == v653) {
                                if ((v664 | (v658 << 4)) != -1) goto L_b711;
                                goto break_b626;
                            }
                            v665 = (v663 - 1) & v663;
                            v663 = v665;
                        } while (v663 != 0);
                    }
                    if (movemask8x16(v_select8x16(v660, v_neg8x16(v660), v660) & v_ne8x16(v660, 0)) != 0) break;
                    v657 = v658 + 1;
                }
            }
        break_b626:
            *(ptr_u *)local_318 = v652;
            v666 = v651;
            for (;;) {
                v667 = (uint32_t)v666 == 0;
                if (v667) {
                    v668 = 0;
                } else {
                    v669 = v652->f0x0_32;
                    v670 = *(ptr_u *)&g_14a031710;
                    v671 = v666 - 1;
                    v672 = (uint8_t)v669 & 0x7f;
                    v673 = (v669 >> 7) & v671;
                    for (;;) {
                        v674 = v670 + (uint64_t)v673 * 3728;
                        v675 = *(uint128_t *)v674;
                        v676 = movemask8x16(v_eq8x16(v675, v_shuffle8x16((uint128_t)v672, (uint128_t)v672, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v676 != 0) {
                            v677 = v674 + 16;
                            v678 = (uint16_t)v676;
                            do {
                                v679 = ctz32(v678);
                                if (*(uint32_u *)(v677 + (uint64_t)v679 * 232) != v669) goto continue_14376575b;
                                v680 = (uint32_t)v666 << 4;
                                v681 = v679 | (v673 << 4);
                                if (v681 == v680) goto L_b711;
                                v682 = v680 - 1;
                                v683 = v681;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v670 + (uint64_t)((uint32_t)v683 >> 4) * 3728 + ((uint32_t)v683 & 0xf)))) goto L_b711;
                                    if (v682 == (uint32_t)v683) goto L_b711;
                                    v683 = (uint32_t)(v683 + 1);
                                }
                            continue_14376575b:
                                v684 = (v678 - 1) & v678;
                                v678 = v684;
                            } while (v678 != 0);
                        }
                        v685 = movemask8x16(v_select8x16(v675, v_neg8x16(v675), v675) & v_ne8x16(v675, 0));
                        if (v685 != 0) break;
                        v673 = (v673 + 1) & v671;
                    }
                    v686 = *(uint32_u *)&g_14a03170c;
                    if (v686 != (uint32_t)v666 * 1392 / 100) break;
                    v668 = v686;
                }
                v687 = v668 << 1;
                *(uint64_u *)local_338 = *(uint64_u *)&g_14a031710;
                v688 = mulhi_u64((uint64_t)(v687 < 17 ? 16 : v687) * 100 + 86, 0x2f149902f149903) - 1;
                v689 = (v688 >> 1) | v688;
                v690 = (v689 >> 2) | v689;
                v691 = (v690 >> 4) | v690;
                v692 = (v691 >> 8) | v691;
                v693 = ((v692 >> 16) | v692) + 1;
                v694 = (v693 >> 4) * 3728;
                v695 = sub_144d9c140(16, v694);
                *(uint64_u *)&g_14a031710 = v695;
                *(uint32_u *)&g_14a031708 = (uint32_t)(v693 >> 4);
                v696 = 0;
                do {
                    *(uint64_u *)(v695 + v696) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v695 + v696) + 8) = 0x8080808080808080;
                    v696 = v696 + 3728;
                } while (v694 != v696);
                if (!v667) {
                    v697 = *(ptr_u *)local_338;
                    local_330 = (uint64_t)(uint32_t)v666 * 3728 + (uint64_t)v697;
                    do {
                        v698 = v697 + 16;
                        v699 = 0;
                        do {
                            v700 = v697 + v699;
                            if (sub_overflow_s8(0, *(uint8_t *)v700)) goto continue_b677;
                            v701 = *(ptr_u *)&g_14a031710;
                            v702 = v698 + v699 * 232;
                            v703 = *(uint32_u *)v702;
                            v704 = *(uint32_u *)&g_14a031708 - 1;
                            v705 = (v703 >> 7) & v704;
                            for (;;) {
                                v706 = v701 + v705 * 3728;
                                v707 = *(uint128_t *)v706;
                                v708 = movemask8x16(v_select8x16(v707, v_neg8x16(v707), v707) & v_ne8x16(v707, 0));
                                if (v708 != 0) break;
                                v705 = ((uint32_t)v705 + 1) & v704;
                            }
                            v709 = ctz32(v708);
                            *(uint8_t *)(v706 + v709) = (uint8_t)v703 & 0x7f;
                            v710 = v706 + v709 * 232;
                            *(uint32_u *)(v710 + 16) = *(uint32_u *)v702;
                            *(uint64_u *)(v710 + 24) = *(uint64_u *)(v702 + 8);
                            v711 = v710 + 32;
                            *(uint128_u *)v711 = 0;
                            v712 = v702 + 20;
                            v713 = *(uint32_u *)v712;
                            v714 = v702 + 16;
                            v715 = *(uint32_u *)v714;
                            if (((v715 != 0) | (v713 == 0)) != 1) {
                                v716 = (void *)sub_144d9c140(4, (uint64_t)v713 << 2);
                                v717 = v710 + 40;
                                *(ptr_u *)v717 = v716;
                                if (v716 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v711 = v713;
                                memcpy(v716, *(uint64_u *)(v702 + 24), (uint64_t)*(uint32_u *)v712 << 2);
                                v718 = *(uint64_u *)v717;
                                *(uint64_u *)v711 = *(uint64_u *)v714;
                                *(uint64_u *)v714 = 0;
                                if (v718 != 0) {
                                    sub_144d9c130(v718);
                                }
                            } else {
                                *(uint32_u *)v711 = v715;
                                *(uint32_u *)(v710 + 36) = v713;
                                *(uint32_u *)v712 = 0;
                            }
                            v719 = v710 + 40;
                            *(uint64_u *)v719 = 0;
                            v720 = v702 + 24;
                            *(uint64_u *)v719 = *(uint64_u *)v720;
                            *(uint64_u *)v720 = 0;
                            *(uint32_u *)v714 = 0;
                            *(uint64_u *)(v710 + 112) = *(uint64_u *)(v702 + 96);
                            v721 = *(v256_u *)(v702 + 32);
                            *(v256_u *)(v710 + 80) = *(v256_u *)(v702 + 64);
                            *(v256_u *)(v710 + 48) = v721;
                            *(uint32_u *)(v710 + 120) = *(uint32_u *)(v702 + 104);
                            *(uint32_u *)(v710 + 124) = *(uint32_u *)(v702 + 108);
                            *(uint64_u *)(v710 + 128) = *(uint64_u *)(v702 + 112);
                            *(uint32_u *)(v710 + 136) = *(uint32_u *)(v702 + 120);
                            *(uint32_u *)(v710 + 140) = *(uint32_u *)(v702 + 124);
                            v722 = v710 + 144;
                            *(uint128_u *)v722 = 0;
                            v723 = v702 + 132;
                            v724 = *(uint32_u *)v723;
                            v725 = v702 + 128;
                            v726 = *(uint32_u *)v725;
                            if (((v726 != 0) | (v724 == 0)) != 1) {
                                v727 = (void *)sub_144d9c140(4, (uint64_t)v724 << 2);
                                v728 = v710 + 152;
                                *(ptr_u *)v728 = v727;
                                if (v727 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v722 = v724;
                                memcpy(v727, *(uint64_u *)(v702 + 136), (uint64_t)*(uint32_u *)v723 << 2);
                                v729 = *(uint64_u *)v728;
                                *(uint64_u *)v722 = *(uint64_u *)v725;
                                *(uint64_u *)v725 = 0;
                                if (v729 != 0) {
                                    sub_144d9c130(v729);
                                }
                            } else {
                                *(uint32_u *)v722 = v726;
                                *(uint32_u *)(v710 + 148) = v724;
                                *(uint32_u *)v723 = 0;
                            }
                            v730 = v710 + 152;
                            *(uint64_u *)v730 = 0;
                            v731 = v702 + 136;
                            *(uint64_u *)v730 = *(uint64_u *)v731;
                            *(uint64_u *)v731 = 0;
                            *(uint32_u *)v725 = 0;
                            v732 = v710 + 160;
                            *(uint128_u *)v732 = 0;
                            v733 = v702 + 148;
                            v734 = *(uint32_u *)v733;
                            v735 = v702 + 144;
                            v736 = *(uint32_u *)v735;
                            if (((v736 != 0) | (v734 == 0)) != 1) {
                                v737 = (void *)sub_144d9c140(4, (uint64_t)v734 << 2);
                                v738 = v710 + 168;
                                *(ptr_u *)v738 = v737;
                                if (v737 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v732 = v734;
                                memcpy(v737, *(uint64_u *)(v702 + 152), (uint64_t)*(uint32_u *)v733 << 2);
                                v739 = *(uint64_u *)v738;
                                *(uint64_u *)v732 = *(uint64_u *)v735;
                                *(uint64_u *)v735 = 0;
                                if (v739 != 0) {
                                    sub_144d9c130(v739);
                                }
                            } else {
                                *(uint32_u *)v732 = v736;
                                *(uint32_u *)(v710 + 164) = v734;
                                *(uint32_u *)v733 = 0;
                            }
                            v740 = v710 + 168;
                            *(uint64_u *)v740 = 0;
                            v741 = v702 + 152;
                            *(uint64_u *)v740 = *(uint64_u *)v741;
                            *(uint64_u *)v741 = 0;
                            *(uint32_u *)v735 = 0;
                            *(uint32_u *)(v710 + 176) = *(uint32_u *)(v702 + 160);
                            v742 = *(v256_u *)(v702 + 164);
                            *(v256_u *)(v710 + 204) = *(v256_u *)(v702 + 188);
                            *(v256_u *)(v710 + 180) = v742;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v743 = v649->f0x1448_64;
                            if (v743 == 0) {
                                *(uint32_u *)(v710 + 236) = 0;
                            }
                            *(uint32_u *)(v710 + 236) = *(uint32_u *)(v702 + 220);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v743 = v649->f0x1448_64;
                            }
                            if (v743 == 0) {
                                *(uint32_u *)(v710 + 240) = 0;
                            }
                            *(uint32_u *)(v710 + 240) = *(uint32_u *)(v702 + 224);
                            *(uint32_u *)(v710 + 244) = *(uint32_u *)(v702 + 228);
                            *(uint8_t *)v700 = 128;
                            *(uint32_u *)v733 = 0;
                            v744 = *(uint64_u *)v741;
                            if (v744 != 0) {
                                sub_144d9c130(v744);
                            }
                            *(uint32_u *)v735 = 0;
                            *(uint64_u *)v741 = 0;
                            *(uint32_u *)v723 = 0;
                            v745 = *(uint64_u *)v731;
                            if (v745 != 0) {
                                sub_144d9c130(v745);
                            }
                            *(uint32_u *)v725 = 0;
                            *(uint64_u *)v731 = 0;
                            *(uint32_u *)v712 = 0;
                            v746 = *(uint64_u *)v720;
                            if (v746 != 0) {
                                sub_144d9c130(v746);
                            }
                            *(uint32_u *)v714 = 0;
                            *(uint64_u *)v720 = 0;
                        continue_b677:
                            v699 = v699 + 1;
                        } while (v699 != 16);
                        v697 = v697 + 3728;
                    } while ((uint64_t)v697 != local_330);
                }
                v747 = *(uint64_u *)local_338;
                if (v747 != 0) {
                    sub_144d9c130(v747);
                }
                v666 = *(uint32_u *)&g_14a031708;
                v652 = *(ptr_u *)local_318;
            }
            v748 = ctz32(v685);
            *(uint8_t *)(v674 + v748) = v672;
            *(uint32_u *)&g_14a03170c = *(uint32_u *)&g_14a03170c + 1;
            v749 = (v673 << 4) | v748;
            v750 = *(ptr_u *)&g_14a031710;
            v751 = *(uint32_u *)&g_14a031708 << 4;
            if (v749 == v751) {
                v752 = v749;
            } else {
                v752 = v749;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v750 + (uint64_t)(v752 >> 4) * 3728 + (v752 & 0xf)))) break;
                    v753 = v752 + 1;
                    if (v751 == v753) {
                        v752 = v751;
                        break;
                    }
                    v752 = v753;
                }
            }
            v754 = (uint64_t)(v752 & 0xf) * 232 + ((uint64_t)v750 + (uint64_t)(v752 >> 4) * 3728);
            *(uint32_u *)(v754 + 16) = v652->f0x0_32;
            *(uint64_u *)(v754 + 24) = v652->f0x8_64;
            v755 = (void *)(v754 + 32);
            *(uint128_u *)v755 = 0;
            v756 = v652->f0x14_32;
            if (v756 != 0) {
                v757 = (void *)v652->f0x18_64;
                v758 = (uint64_t)v756 << 2;
                v759 = (void *)sub_144d9c140(4, v758);
                *(ptr_u *)(v754 + 40) = v759;
                if (v759 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v755 = v756;
                memcpy(v759, v757, v758);
                *(uint32_u *)(v754 + 36) = v756;
            }
            *(uint64_u *)(v754 + 112) = v652->f0x60_64;
            v760 = *(v256_u *)((void *)v652 + 32);
            *(v256_u *)(v754 + 80) = *(v256_u *)((void *)v652 + 64);
            *(v256_u *)(v754 + 48) = v760;
            *(uint32_u *)(v754 + 120) = v652->f0x68_32;
            *(uint32_u *)(v754 + 124) = v652->f0x6c_32;
            *(uint64_u *)(v754 + 128) = v652->f0x70_64;
            *(uint32_u *)(v754 + 136) = v652->f0x78_32;
            *(uint32_u *)(v754 + 140) = v652->f0x7c_32;
            v761 = (void *)(v754 + 144);
            *(uint128_u *)v761 = 0;
            v762 = v652->f0x84_32;
            if (v762 != 0) {
                v763 = (void *)v652->f0x88_64;
                v764 = (uint64_t)v762 << 2;
                v765 = (void *)sub_144d9c140(4, v764);
                *(ptr_u *)(v754 + 152) = v765;
                if (v765 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v761 = v762;
                memcpy(v765, v763, v764);
                *(uint32_u *)(v754 + 148) = v762;
            }
            v766 = (void *)(v754 + 160);
            *(uint128_u *)v766 = 0;
            v767 = v652->f0x94_32;
            if (v767 != 0) {
                v768 = (void *)v652->f0x98_64;
                v769 = (uint64_t)v767 << 2;
                v770 = (void *)sub_144d9c140(4, v769);
                *(ptr_u *)(v754 + 168) = v770;
                if (v770 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v766 = v767;
                memcpy(v770, v768, v769);
                *(uint32_u *)(v754 + 164) = v767;
            }
            *(uint32_u *)(v754 + 176) = v652->f0xa0_32;
            v771 = *(v256_u *)((void *)v652 + 164);
            *(v256_u *)(v754 + 204) = *(v256_u *)((void *)v652 + 188);
            *(v256_u *)(v754 + 180) = v771;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v772 = v649->f0x1448_64;
            if (v772 == 0) {
                *(uint32_u *)(v754 + 236) = 0;
            }
            *(uint32_u *)(v754 + 236) = v652->f0xdc_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v772 = v649->f0x1448_64;
            }
            if (v772 == 0) {
                *(uint32_u *)(v754 + 240) = 0;
            }
            *(uint32_u *)(v754 + 240) = v652->f0xe0_32;
            *(uint32_u *)(v754 + 244) = v652->f0xe4_32;
        L_b711:
            v773 = local_30c;
            v774 = *(uint32_u *)local_320;
            v642 = (void *)local_308;
            if (v774 == v773) {
                v775 = v773;
                goto continue_b719;
            }
            v775 = v774 + 1;
            for (;;) {
                v776 = v775 == v773;
                if (v775 >= v773) {
                    if (v776) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v642 + (uint64_t)(v775 >> 4) * 3728 + (v775 & 0xf)))) goto continue_b719;
                v775 = v775 + 1;
            }
            v775 = v773;
        continue_b719:
            v650 = (uint64_t)(v775 >> 4) * 3728 + (v775 & 0xf) * 232 + 16;
            v644 = v775;
        } while (v650 != local_328);
    }
    sub_1455216c0();
    sub_143766090(local_300);
    return;
}

void sub_143766090(struct s_143766090_0 *a1)
{
    uint16_t v1, v295, v302, v306, v312, v319, v324, v325;
    uint64_t v2, v3, v4, v7, v8, v27, v28, v47, v48, v67, v68, v87, v88, v107, v108, v127, v128, v147,
        v148, v167, v168, v187, v188, v205, v206, v209, v210, v229, v230, v249, v250, v285, v287, v290,
        v292, v294, v297, v298, v301, v308, v309, v311, v314, v315, v317, v318, v322, v323, v326, v327,
        v328;
    void *v5, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42,
        *v43, *v44, *v45, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61,
        *v62, *v63, *v64, *v65, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80,
        *v81, *v82, *v83, *v84, *v85, *v89, *v90, *v91, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99,
        *v100, *v101, *v102, *v103, *v104, *v105, *v109, *v110, *v111, *v112, *v113, *v114, *v115, *v116,
        *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v129, *v130, *v131, *v132, *v133,
        *v134, *v135, *v136, *v137, *v138, *v139, *v140, *v141, *v142, *v143, *v144, *v145, *v149, *v150,
        *v151, *v152, *v153, *v154, *v155, *v156, *v157, *v158, *v159, *v160, *v161, *v162, *v163, *v164,
        *v165, *v169, *v170, *v171, *v172, *v173, *v174, *v175, *v176, *v177, *v178, *v179, *v180, *v181,
        *v182, *v183, *v184, *v185, *v189, *v190, *v191, *v192, *v193, *v194, *v195, *v196, *v197, *v198,
        *v199, *v200, *v201, *v202, *v203, *v204, *v207, *v211, *v212, *v213, *v214, *v215, *v216, *v217,
        *v218, *v219, *v220, *v221, *v222, *v223, *v224, *v225, *v226, *v227, *v231, *v232, *v233, *v234,
        *v235, *v236, *v237, *v238, *v239, *v240, *v241, *v242, *v243, *v244, *v245, *v246, *v247, *v251,
        *v252, *v253, *v254, *v255, *v256, *v257, *v258, *v259, *v260, *v261, *v262, *v263, *v264, *v265,
        *v266, *v267, *v268, *v269, *v270, *v271, *v272, *v273, *v274, *v275, *v276, *v277, *v278, *v279,
        *v280, *v281, *v282, *v283, *v286, *v288, *v289, *v291, *v293, *v296, *v299, *v300, *v304, *v307,
        *v310, *v313, *v316, *v320;
    uint32_t v6, v26, v46, v66, v86, v106, v126, v146, v166, v186, v208, v228, v248, v284;
    struct s_143766090_32 *v303, *v305;
    struct s_143766090_33 *v321;

    v1 = a1->f0x17a_16;
    if (v1 != 0) {
        v2 = a1->f0x170_64;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            sub_143789520(v2 + v4);
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v5 = (void *)a1->f0x168_64;
    v6 = a1->f0x160_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 * 400;
        v8 = 0;
        do {
            v9 = v5 + v8;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_143760a10(v9 + 24);
            }
            v10 = v9 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_143760a10(v9 + 48);
            }
            v11 = v9 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_143760a10(v9 + 72);
            }
            v12 = v9 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_143760a10(v9 + 96);
            }
            v13 = v9 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_143760a10(v9 + 120);
            }
            v14 = v9 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_143760a10(v9 + 144);
            }
            v15 = v9 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_143760a10(v9 + 168);
            }
            v16 = v9 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_143760a10(v9 + 192);
            }
            v17 = v9 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_143760a10(v9 + 216);
            }
            v18 = v9 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_143760a10(v9 + 240);
            }
            v19 = v9 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_143760a10(v9 + 264);
            }
            v20 = v9 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_143760a10(v9 + 288);
            }
            v21 = v9 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                sub_143760a10(v9 + 312);
            }
            v22 = v9 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                sub_143760a10(v9 + 336);
            }
            v23 = v9 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                sub_143760a10(v9 + 360);
            }
            v24 = v9 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                sub_143760a10(v9 + 384);
            }
            v8 = v8 + 400;
        } while (v7 != v8);
        v5 = (void *)a1->f0x168_64;
    }
    a1->f0x164_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x160_32 = 0;
    a1->f0x168_64 = 0;
    v25 = (void *)a1->f0x158_64;
    v26 = a1->f0x150_32;
    if (v26 != 0) {
        v27 = (uint64_t)v26 * 400;
        v28 = 0;
        do {
            v29 = v25 + v28;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                sub_143760610(v29 + 24);
            }
            v30 = v29 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                sub_143760610(v29 + 48);
            }
            v31 = v29 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                sub_143760610(v29 + 72);
            }
            v32 = v29 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                sub_143760610(v29 + 96);
            }
            v33 = v29 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                sub_143760610(v29 + 120);
            }
            v34 = v29 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                sub_143760610(v29 + 144);
            }
            v35 = v29 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                sub_143760610(v29 + 168);
            }
            v36 = v29 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                sub_143760610(v29 + 192);
            }
            v37 = v29 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                sub_143760610(v29 + 216);
            }
            v38 = v29 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                sub_143760610(v29 + 240);
            }
            v39 = v29 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                sub_143760610(v29 + 264);
            }
            v40 = v29 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                sub_143760610(v29 + 288);
            }
            v41 = v29 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                sub_143760610(v29 + 312);
            }
            v42 = v29 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                sub_143760610(v29 + 336);
            }
            v43 = v29 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                sub_143760610(v29 + 360);
            }
            v44 = v29 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                sub_143760610(v29 + 384);
            }
            v28 = v28 + 400;
        } while (v27 != v28);
        v25 = (void *)a1->f0x158_64;
    }
    a1->f0x154_32 = 0;
    if (v25 != NULL) {
        sub_144d9c130(v25);
    }
    a1->f0x150_32 = 0;
    a1->f0x158_64 = 0;
    v45 = (void *)a1->f0x148_64;
    v46 = a1->f0x140_32;
    if (v46 != 0) {
        v47 = (uint64_t)v46 * 400;
        v48 = 0;
        do {
            v49 = v45 + v48;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                sub_143760cf0(v49 + 24);
            }
            v50 = v49 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
                sub_143760cf0(v49 + 48);
            }
            v51 = v49 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                sub_143760cf0(v49 + 72);
            }
            v52 = v49 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
                sub_143760cf0(v49 + 96);
            }
            v53 = v49 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
                sub_143760cf0(v49 + 120);
            }
            v54 = v49 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
                sub_143760cf0(v49 + 144);
            }
            v55 = v49 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
                sub_143760cf0(v49 + 168);
            }
            v56 = v49 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                sub_143760cf0(v49 + 192);
            }
            v57 = v49 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                sub_143760cf0(v49 + 216);
            }
            v58 = v49 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
                sub_143760cf0(v49 + 240);
            }
            v59 = v49 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
                sub_143760cf0(v49 + 264);
            }
            v60 = v49 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                sub_143760cf0(v49 + 288);
            }
            v61 = v49 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
                sub_143760cf0(v49 + 312);
            }
            v62 = v49 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
                sub_143760cf0(v49 + 336);
            }
            v63 = v49 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
                sub_143760cf0(v49 + 360);
            }
            v64 = v49 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
                sub_143760cf0(v49 + 384);
            }
            v48 = v48 + 400;
        } while (v47 != v48);
        v45 = (void *)a1->f0x148_64;
    }
    a1->f0x144_32 = 0;
    if (v45 != NULL) {
        sub_144d9c130(v45);
    }
    a1->f0x140_32 = 0;
    a1->f0x148_64 = 0;
    v65 = (void *)a1->f0x138_64;
    v66 = a1->f0x130_32;
    if (v66 != 0) {
        v67 = (uint64_t)v66 * 400;
        v68 = 0;
        do {
            v69 = v65 + v68;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
                sub_143760710(v69 + 24);
            }
            v70 = v69 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
                sub_143760710(v69 + 48);
            }
            v71 = v69 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
                sub_143760710(v69 + 72);
            }
            v72 = v69 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
                sub_143760710(v69 + 96);
            }
            v73 = v69 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
                sub_143760710(v69 + 120);
            }
            v74 = v69 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
                sub_143760710(v69 + 144);
            }
            v75 = v69 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
                sub_143760710(v69 + 168);
            }
            v76 = v69 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
                sub_143760710(v69 + 192);
            }
            v77 = v69 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
                sub_143760710(v69 + 216);
            }
            v78 = v69 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
                sub_143760710(v69 + 240);
            }
            v79 = v69 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
                sub_143760710(v69 + 264);
            }
            v80 = v69 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
                sub_143760710(v69 + 288);
            }
            v81 = v69 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
                sub_143760710(v69 + 312);
            }
            v82 = v69 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
                sub_143760710(v69 + 336);
            }
            v83 = v69 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
                sub_143760710(v69 + 360);
            }
            v84 = v69 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
                sub_143760710(v69 + 384);
            }
            v68 = v68 + 400;
        } while (v67 != v68);
        v65 = (void *)a1->f0x138_64;
    }
    a1->f0x134_32 = 0;
    if (v65 != NULL) {
        sub_144d9c130(v65);
    }
    a1->f0x130_32 = 0;
    a1->f0x138_64 = 0;
    v85 = (void *)a1->f0x128_64;
    v86 = a1->f0x120_32;
    if (v86 != 0) {
        v87 = (uint64_t)v86 * 400;
        v88 = 0;
        do {
            v89 = v85 + v88;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
                sub_143760710(v89 + 24);
            }
            v90 = v89 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
                sub_143760710(v89 + 48);
            }
            v91 = v89 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
                sub_143760710(v89 + 72);
            }
            v92 = v89 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
                sub_143760710(v89 + 96);
            }
            v93 = v89 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
                sub_143760710(v89 + 120);
            }
            v94 = v89 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
                sub_143760710(v89 + 144);
            }
            v95 = v89 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
                sub_143760710(v89 + 168);
            }
            v96 = v89 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
                sub_143760710(v89 + 192);
            }
            v97 = v89 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
                sub_143760710(v89 + 216);
            }
            v98 = v89 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
                sub_143760710(v89 + 240);
            }
            v99 = v89 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
                sub_143760710(v89 + 264);
            }
            v100 = v89 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
                sub_143760710(v89 + 288);
            }
            v101 = v89 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
                sub_143760710(v89 + 312);
            }
            v102 = v89 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
                sub_143760710(v89 + 336);
            }
            v103 = v89 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
                sub_143760710(v89 + 360);
            }
            v104 = v89 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
                sub_143760710(v89 + 384);
            }
            v88 = v88 + 400;
        } while (v87 != v88);
        v85 = (void *)a1->f0x128_64;
    }
    a1->f0x124_32 = 0;
    if (v85 != NULL) {
        sub_144d9c130(v85);
    }
    a1->f0x120_32 = 0;
    a1->f0x128_64 = 0;
    v105 = (void *)a1->f0x118_64;
    v106 = a1->f0x110_32;
    if (v106 != 0) {
        v107 = (uint64_t)v106 * 400;
        v108 = 0;
        do {
            v109 = v105 + v108;
            if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                *(uint8_t *)v109 = 128;
                sub_143760610(v109 + 24);
            }
            v110 = v109 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
                sub_143760610(v109 + 48);
            }
            v111 = v109 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
                sub_143760610(v109 + 72);
            }
            v112 = v109 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
                sub_143760610(v109 + 96);
            }
            v113 = v109 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
                sub_143760610(v109 + 120);
            }
            v114 = v109 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
                sub_143760610(v109 + 144);
            }
            v115 = v109 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                *(uint8_t *)v115 = 128;
                sub_143760610(v109 + 168);
            }
            v116 = v109 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
                sub_143760610(v109 + 192);
            }
            v117 = v109 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
                sub_143760610(v109 + 216);
            }
            v118 = v109 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
                sub_143760610(v109 + 240);
            }
            v119 = v109 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
                sub_143760610(v109 + 264);
            }
            v120 = v109 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
                sub_143760610(v109 + 288);
            }
            v121 = v109 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
                sub_143760610(v109 + 312);
            }
            v122 = v109 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
                sub_143760610(v109 + 336);
            }
            v123 = v109 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
                sub_143760610(v109 + 360);
            }
            v124 = v109 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
                sub_143760610(v109 + 384);
            }
            v108 = v108 + 400;
        } while (v107 != v108);
        v105 = (void *)a1->f0x118_64;
    }
    a1->f0x114_32 = 0;
    if (v105 != NULL) {
        sub_144d9c130(v105);
    }
    a1->f0x110_32 = 0;
    a1->f0x118_64 = 0;
    v125 = (void *)a1->f0x108_64;
    v126 = a1->f0x100_32;
    if (v126 != 0) {
        v127 = (uint64_t)v126 * 400;
        v128 = 0;
        do {
            v129 = v125 + v128;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
                sub_1437614e0(v129 + 24);
            }
            v130 = v129 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                *(uint8_t *)v130 = 128;
                sub_1437614e0(v129 + 48);
            }
            v131 = v129 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
                sub_1437614e0(v129 + 72);
            }
            v132 = v129 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
                sub_1437614e0(v129 + 96);
            }
            v133 = v129 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                *(uint8_t *)v133 = 128;
                sub_1437614e0(v129 + 120);
            }
            v134 = v129 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                *(uint8_t *)v134 = 128;
                sub_1437614e0(v129 + 144);
            }
            v135 = v129 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                *(uint8_t *)v135 = 128;
                sub_1437614e0(v129 + 168);
            }
            v136 = v129 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                *(uint8_t *)v136 = 128;
                sub_1437614e0(v129 + 192);
            }
            v137 = v129 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                *(uint8_t *)v137 = 128;
                sub_1437614e0(v129 + 216);
            }
            v138 = v129 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                *(uint8_t *)v138 = 128;
                sub_1437614e0(v129 + 240);
            }
            v139 = v129 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                *(uint8_t *)v139 = 128;
                sub_1437614e0(v129 + 264);
            }
            v140 = v129 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
                sub_1437614e0(v129 + 288);
            }
            v141 = v129 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
                sub_1437614e0(v129 + 312);
            }
            v142 = v129 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                *(uint8_t *)v142 = 128;
                sub_1437614e0(v129 + 336);
            }
            v143 = v129 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
                sub_1437614e0(v129 + 360);
            }
            v144 = v129 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
                sub_1437614e0(v129 + 384);
            }
            v128 = v128 + 400;
        } while (v127 != v128);
        v125 = (void *)a1->f0x108_64;
    }
    a1->f0x104_32 = 0;
    if (v125 != NULL) {
        sub_144d9c130(v125);
    }
    a1->f0x100_32 = 0;
    a1->f0x108_64 = 0;
    v145 = (void *)a1->f0xf8_64;
    v146 = a1->f0xf0_32;
    if (v146 != 0) {
        v147 = (uint64_t)v146 * 400;
        v148 = 0;
        do {
            v149 = v145 + v148;
            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                *(uint8_t *)v149 = 128;
                sub_143761190(v149 + 24);
            }
            v150 = v149 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                *(uint8_t *)v150 = 128;
                sub_143761190(v149 + 48);
            }
            v151 = v149 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
                sub_143761190(v149 + 72);
            }
            v152 = v149 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
                sub_143761190(v149 + 96);
            }
            v153 = v149 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
                sub_143761190(v149 + 120);
            }
            v154 = v149 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                *(uint8_t *)v154 = 128;
                sub_143761190(v149 + 144);
            }
            v155 = v149 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
                sub_143761190(v149 + 168);
            }
            v156 = v149 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
                sub_143761190(v149 + 192);
            }
            v157 = v149 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                *(uint8_t *)v157 = 128;
                sub_143761190(v149 + 216);
            }
            v158 = v149 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                *(uint8_t *)v158 = 128;
                sub_143761190(v149 + 240);
            }
            v159 = v149 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
                sub_143761190(v149 + 264);
            }
            v160 = v149 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                *(uint8_t *)v160 = 128;
                sub_143761190(v149 + 288);
            }
            v161 = v149 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
                sub_143761190(v149 + 312);
            }
            v162 = v149 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
                sub_143761190(v149 + 336);
            }
            v163 = v149 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
                sub_143761190(v149 + 360);
            }
            v164 = v149 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
                sub_143761190(v149 + 384);
            }
            v148 = v148 + 400;
        } while (v147 != v148);
        v145 = (void *)a1->f0xf8_64;
    }
    a1->f0xf4_32 = 0;
    if (v145 != NULL) {
        sub_144d9c130(v145);
    }
    a1->f0xf0_32 = 0;
    a1->f0xf8_64 = 0;
    v165 = (void *)a1->f0xe8_64;
    v166 = a1->f0xe0_32;
    if (v166 != 0) {
        v167 = (uint64_t)v166 * 400;
        v168 = 0;
        do {
            v169 = v165 + v168;
            if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                *(uint8_t *)v169 = 128;
                sub_143760610(v169 + 24);
            }
            v170 = v169 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                *(uint8_t *)v170 = 128;
                sub_143760610(v169 + 48);
            }
            v171 = v169 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
                sub_143760610(v169 + 72);
            }
            v172 = v169 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                *(uint8_t *)v172 = 128;
                sub_143760610(v169 + 96);
            }
            v173 = v169 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
                sub_143760610(v169 + 120);
            }
            v174 = v169 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
                sub_143760610(v169 + 144);
            }
            v175 = v169 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                *(uint8_t *)v175 = 128;
                sub_143760610(v169 + 168);
            }
            v176 = v169 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
                sub_143760610(v169 + 192);
            }
            v177 = v169 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
                sub_143760610(v169 + 216);
            }
            v178 = v169 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                *(uint8_t *)v178 = 128;
                sub_143760610(v169 + 240);
            }
            v179 = v169 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                *(uint8_t *)v179 = 128;
                sub_143760610(v169 + 264);
            }
            v180 = v169 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                *(uint8_t *)v180 = 128;
                sub_143760610(v169 + 288);
            }
            v181 = v169 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                *(uint8_t *)v181 = 128;
                sub_143760610(v169 + 312);
            }
            v182 = v169 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
                sub_143760610(v169 + 336);
            }
            v183 = v169 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
                sub_143760610(v169 + 360);
            }
            v184 = v169 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
                sub_143760610(v169 + 384);
            }
            v168 = v168 + 400;
        } while (v167 != v168);
        v165 = (void *)a1->f0xe8_64;
    }
    a1->f0xe4_32 = 0;
    if (v165 != NULL) {
        sub_144d9c130(v165);
    }
    a1->f0xe0_32 = 0;
    a1->f0xe8_64 = 0;
    v185 = (void *)a1->f0xd8_64;
    v186 = a1->f0xd0_32;
    if (v186 != 0) {
        v187 = (uint64_t)v186 * 400;
        v188 = 0;
        do {
            v189 = v185 + v188;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
                sub_143760610(v189 + 24);
            }
            v190 = v189 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                *(uint8_t *)v190 = 128;
                sub_143760610(v189 + 48);
            }
            v191 = v189 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                *(uint8_t *)v191 = 128;
                sub_143760610(v189 + 72);
            }
            v192 = v189 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                *(uint8_t *)v192 = 128;
                sub_143760610(v189 + 96);
            }
            v193 = v189 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                *(uint8_t *)v193 = 128;
                sub_143760610(v189 + 120);
            }
            v194 = v189 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                *(uint8_t *)v194 = 128;
                sub_143760610(v189 + 144);
            }
            v195 = v189 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                *(uint8_t *)v195 = 128;
                sub_143760610(v189 + 168);
            }
            v196 = v189 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                *(uint8_t *)v196 = 128;
                sub_143760610(v189 + 192);
            }
            v197 = v189 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                *(uint8_t *)v197 = 128;
                sub_143760610(v189 + 216);
            }
            v198 = v189 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                *(uint8_t *)v198 = 128;
                sub_143760610(v189 + 240);
            }
            v199 = v189 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                *(uint8_t *)v199 = 128;
                sub_143760610(v189 + 264);
            }
            v200 = v189 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                *(uint8_t *)v200 = 128;
                sub_143760610(v189 + 288);
            }
            v201 = v189 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                *(uint8_t *)v201 = 128;
                sub_143760610(v189 + 312);
            }
            v202 = v189 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                *(uint8_t *)v202 = 128;
                sub_143760610(v189 + 336);
            }
            v203 = v189 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                *(uint8_t *)v203 = 128;
                sub_143760610(v189 + 360);
            }
            v204 = v189 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                *(uint8_t *)v204 = 128;
                sub_143760610(v189 + 384);
            }
            v188 = v188 + 400;
        } while (v187 != v188);
        v185 = (void *)a1->f0xd8_64;
    }
    a1->f0xd4_32 = 0;
    if (v185 != NULL) {
        sub_144d9c130(v185);
    }
    a1->f0xd0_32 = 0;
    a1->f0xd8_64 = 0;
    sub_143767ea0((void *)a1 + 192);
    v205 = a1->f0xc8_64;
    if (v205 != 0) {
        sub_144d9c130(v205);
    }
    a1->f0xc8_64 = 0;
    sub_143767ea0((void *)a1 + 176);
    v206 = a1->f0xb8_64;
    if (v206 != 0) {
        sub_144d9c130(v206);
    }
    a1->f0xb8_64 = 0;
    v207 = (void *)a1->f0xa8_64;
    v208 = a1->f0xa0_32;
    if (v208 != 0) {
        v209 = (uint64_t)v208 * 400;
        v210 = 0;
        do {
            v211 = v207 + v210;
            if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                *(uint8_t *)v211 = 128;
                sub_143760610(v211 + 24);
            }
            v212 = v211 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                *(uint8_t *)v212 = 128;
                sub_143760610(v211 + 48);
            }
            v213 = v211 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                *(uint8_t *)v213 = 128;
                sub_143760610(v211 + 72);
            }
            v214 = v211 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                *(uint8_t *)v214 = 128;
                sub_143760610(v211 + 96);
            }
            v215 = v211 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                *(uint8_t *)v215 = 128;
                sub_143760610(v211 + 120);
            }
            v216 = v211 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                *(uint8_t *)v216 = 128;
                sub_143760610(v211 + 144);
            }
            v217 = v211 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                *(uint8_t *)v217 = 128;
                sub_143760610(v211 + 168);
            }
            v218 = v211 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                *(uint8_t *)v218 = 128;
                sub_143760610(v211 + 192);
            }
            v219 = v211 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                *(uint8_t *)v219 = 128;
                sub_143760610(v211 + 216);
            }
            v220 = v211 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                *(uint8_t *)v220 = 128;
                sub_143760610(v211 + 240);
            }
            v221 = v211 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                *(uint8_t *)v221 = 128;
                sub_143760610(v211 + 264);
            }
            v222 = v211 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                *(uint8_t *)v222 = 128;
                sub_143760610(v211 + 288);
            }
            v223 = v211 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                *(uint8_t *)v223 = 128;
                sub_143760610(v211 + 312);
            }
            v224 = v211 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                *(uint8_t *)v224 = 128;
                sub_143760610(v211 + 336);
            }
            v225 = v211 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                *(uint8_t *)v225 = 128;
                sub_143760610(v211 + 360);
            }
            v226 = v211 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                *(uint8_t *)v226 = 128;
                sub_143760610(v211 + 384);
            }
            v210 = v210 + 400;
        } while (v209 != v210);
        v207 = (void *)a1->f0xa8_64;
    }
    a1->f0xa4_32 = 0;
    if (v207 != NULL) {
        sub_144d9c130(v207);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    v227 = (void *)a1->f0x98_64;
    v228 = a1->f0x90_32;
    if (v228 != 0) {
        v229 = (uint64_t)v228 * 400;
        v230 = 0;
        do {
            v231 = v227 + v230;
            if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                *(uint8_t *)v231 = 128;
                sub_143760610(v231 + 24);
            }
            v232 = v231 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                *(uint8_t *)v232 = 128;
                sub_143760610(v231 + 48);
            }
            v233 = v231 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                *(uint8_t *)v233 = 128;
                sub_143760610(v231 + 72);
            }
            v234 = v231 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                *(uint8_t *)v234 = 128;
                sub_143760610(v231 + 96);
            }
            v235 = v231 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                *(uint8_t *)v235 = 128;
                sub_143760610(v231 + 120);
            }
            v236 = v231 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                *(uint8_t *)v236 = 128;
                sub_143760610(v231 + 144);
            }
            v237 = v231 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                *(uint8_t *)v237 = 128;
                sub_143760610(v231 + 168);
            }
            v238 = v231 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                *(uint8_t *)v238 = 128;
                sub_143760610(v231 + 192);
            }
            v239 = v231 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                *(uint8_t *)v239 = 128;
                sub_143760610(v231 + 216);
            }
            v240 = v231 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                *(uint8_t *)v240 = 128;
                sub_143760610(v231 + 240);
            }
            v241 = v231 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v241)) {
                *(uint8_t *)v241 = 128;
                sub_143760610(v231 + 264);
            }
            v242 = v231 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v242)) {
                *(uint8_t *)v242 = 128;
                sub_143760610(v231 + 288);
            }
            v243 = v231 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v243)) {
                *(uint8_t *)v243 = 128;
                sub_143760610(v231 + 312);
            }
            v244 = v231 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v244)) {
                *(uint8_t *)v244 = 128;
                sub_143760610(v231 + 336);
            }
            v245 = v231 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v245)) {
                *(uint8_t *)v245 = 128;
                sub_143760610(v231 + 360);
            }
            v246 = v231 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v246)) {
                *(uint8_t *)v246 = 128;
                sub_143760610(v231 + 384);
            }
            v230 = v230 + 400;
        } while (v229 != v230);
        v227 = (void *)a1->f0x98_64;
    }
    a1->f0x94_32 = 0;
    if (v227 != NULL) {
        sub_144d9c130(v227);
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    v247 = (void *)a1->f0x88_64;
    v248 = a1->f0x80_32;
    if (v248 != 0) {
        v249 = (uint64_t)v248 * 656;
        v250 = 0;
        do {
            v251 = v247 + v250;
            if (!sub_overflow_s8(0, *(uint8_t *)v251)) {
                v252 = v251 + 24;
                *(uint8_t *)v251 = 128;
                sub_143760610(v251 + 40);
                sub_143760710(v252);
            }
            v253 = v251 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v253)) {
                v254 = v251 + 64;
                *(uint8_t *)v253 = 128;
                sub_143760610(v251 + 80);
                sub_143760710(v254);
            }
            v255 = v251 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v255)) {
                v256 = v251 + 104;
                *(uint8_t *)v255 = 128;
                sub_143760610(v251 + 120);
                sub_143760710(v256);
            }
            v257 = v251 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v257)) {
                v258 = v251 + 144;
                *(uint8_t *)v257 = 128;
                sub_143760610(v251 + 160);
                sub_143760710(v258);
            }
            v259 = v251 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v259)) {
                v260 = v251 + 184;
                *(uint8_t *)v259 = 128;
                sub_143760610(v251 + 200);
                sub_143760710(v260);
            }
            v261 = v251 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v261)) {
                v262 = v251 + 224;
                *(uint8_t *)v261 = 128;
                sub_143760610(v251 + 240);
                sub_143760710(v262);
            }
            v263 = v251 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v263)) {
                v264 = v251 + 264;
                *(uint8_t *)v263 = 128;
                sub_143760610(v251 + 280);
                sub_143760710(v264);
            }
            v265 = v251 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v265)) {
                v266 = v251 + 304;
                *(uint8_t *)v265 = 128;
                sub_143760610(v251 + 320);
                sub_143760710(v266);
            }
            v267 = v251 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v267)) {
                v268 = v251 + 344;
                *(uint8_t *)v267 = 128;
                sub_143760610(v251 + 360);
                sub_143760710(v268);
            }
            v269 = v251 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v269)) {
                v270 = v251 + 384;
                *(uint8_t *)v269 = 128;
                sub_143760610(v251 + 400);
                sub_143760710(v270);
            }
            v271 = v251 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v271)) {
                v272 = v251 + 424;
                *(uint8_t *)v271 = 128;
                sub_143760610(v251 + 440);
                sub_143760710(v272);
            }
            v273 = v251 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v273)) {
                v274 = v251 + 464;
                *(uint8_t *)v273 = 128;
                sub_143760610(v251 + 480);
                sub_143760710(v274);
            }
            v275 = v251 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v275)) {
                v276 = v251 + 504;
                *(uint8_t *)v275 = 128;
                sub_143760610(v251 + 520);
                sub_143760710(v276);
            }
            v277 = v251 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v277)) {
                v278 = v251 + 544;
                *(uint8_t *)v277 = 128;
                sub_143760610(v251 + 560);
                sub_143760710(v278);
            }
            v279 = v251 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v279)) {
                v280 = v251 + 584;
                *(uint8_t *)v279 = 128;
                sub_143760610(v251 + 600);
                sub_143760710(v280);
            }
            v281 = v251 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v281)) {
                v282 = v251 + 624;
                *(uint8_t *)v281 = 128;
                sub_143760610(v251 + 640);
                sub_143760710(v282);
            }
            v250 = v250 + 656;
        } while (v249 != v250);
        v247 = (void *)a1->f0x88_64;
    }
    a1->f0x84_32 = 0;
    if (v247 != NULL) {
        sub_144d9c130(v247);
    }
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    v283 = (void *)a1->f0x78_64;
    v284 = a1->f0x70_32;
    if (v284 != 0) {
        v285 = (uint64_t)v284 * 3728 + (uint64_t)v283;
        v286 = v283 + 168;
        do {
            v287 = 0;
            v288 = v286;
            do {
                v289 = v283 + v287;
                if (sub_overflow_s8(0, *(uint8_t *)v289)) goto continue_b514;
                *(uint8_t *)v289 = 128;
                *(uint32_u *)(v288 - 4) = 0;
                v290 = *(uint64_u *)v288;
                if (v290 != 0) {
                    sub_144d9c130(v290);
                }
                *(uint32_u *)(v288 - 8) = 0;
                *(uint64_u *)v288 = 0;
                *(uint32_u *)(v288 - 20) = 0;
                v291 = v288 - 16;
                v292 = *(uint64_u *)v291;
                if (v292 != 0) {
                    sub_144d9c130(v292);
                }
                *(uint32_u *)(v288 - 24) = 0;
                *(uint64_u *)v291 = 0;
                *(uint32_u *)(v288 - 132) = 0;
                v293 = v288 - 128;
                v294 = *(uint64_u *)v293;
                if (v294 != 0) {
                    sub_144d9c130(v294);
                }
                *(uint32_u *)(v288 - 136) = 0;
                *(uint64_u *)v293 = 0;
            continue_b514:
                v287 = v287 + 1;
                v288 = v288 + 232;
            } while (v287 != 16);
            v283 = v283 + 3728;
            v286 = v286 + 3728;
        } while ((uint64_t)v283 != v285);
        v283 = (void *)a1->f0x78_64;
    }
    a1->f0x74_32 = 0;
    if (v283 != NULL) {
        sub_144d9c130(v283);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    v295 = a1->f0x6a_16;
    if (v295 != 0) {
        v296 = (void *)a1->f0x60_64;
        v297 = (uint64_t)v295 * 0xffffffffffffffa8;
        v298 = 64;
        for (;;) {
            v299 = v296 + v298;
            sub_1410c2ea0(v299);
            v300 = v299 + 8;
            v301 = *(uint64_u *)v300;
            if (v301 != 0) {
                sub_144d9c130(v301);
            }
            *(uint32_u *)v299 = 0;
            *(uint64_u *)v300 = 0;
            if (v297 + v298 != -24) {
                v298 = v298 + 88;
            } else {
                break;
            }
        }
        if (v296 != NULL) {
            sub_144d9c130(v296);
        }
    }
    v302 = a1->f0x5a_16;
    if (v302 != 0) {
        v303 = (struct s_143766090_32 *)a1->f0x50_64;
        v304 = (void *)v303 + (uint64_t)v302 * 24;
        v305 = v303;
        do {
            v306 = v305->f0x10_16;
            if (v306 != 0) {
                v307 = (void *)v305->f0x8_64;
                v308 = (uint32_t)v306 << 3;
                v309 = 0;
                do {
                    v310 = *(ptr_u *)(v307 + v309);
                    if (v310 != NULL) {
                        VCALL(v310, 3)(v310, 1);
                    }
                    v309 = v309 + 8;
                } while (v308 != v309);
            }
            if (v305->f0x12_16 == 0) goto continue_b536;
            v311 = v305->f0x8_64;
            if (v311 != 0) {
                sub_144d9c130(v311);
            }
        continue_b536:
            v305 = (void *)v305 + 24;
        } while (v305 != v304);
        if (v303 != NULL) {
            sub_144d9c130(v303);
        }
    }
    v312 = a1->f0x4a_16;
    if (v312 != 0) {
        v313 = (void *)a1->f0x40_64;
        v314 = (uint64_t)v312 * 560;
        v315 = 0;
        do {
            v316 = v313 + v315;
            if (*(uint16_u *)(v316 + 554) == 0) goto continue_b544;
            v317 = *(uint64_u *)(v316 + 544);
            if (v317 != 0) {
                sub_144d9c130(v317);
            }
        continue_b544:
            v315 = v315 + 560;
        } while (v314 != v315);
        if (v313 != NULL) {
            sub_144d9c130(v313);
        }
    }
    if (a1->f0x3a_16 != 0) {
        v318 = a1->f0x30_64;
        if (v318 != 0) {
            sub_144d9c130(v318);
        }
    }
    v319 = a1->f0x2a_16;
    if (v319 != 0) {
        v320 = (void *)a1->f0x20_64;
        v321 = v320 + 8;
        v322 = (uint64_t)((uint32_t)v319 << 3) * 3;
        do {
            sub_14087d240(v321);
            v323 = v321->f0x8_64;
            if (v323 != 0) {
                sub_144d9c130(v323);
            }
            v321->f0x8_64 = 0;
            v321 = (void *)v321 + 24;
            v322 = v322 - 24;
        } while (v322 != 0);
        if (v320 != NULL) {
            sub_144d9c130(v320);
        }
    }
    v324 = a1->f0x1a_16;
    if (v324 == 0) {
        v325 = a1->f0xa_16;
        if (v325 == 0) {
            return;
        }
        sub_143768030(a1->f0x0_64, v325); return;
    }
    v326 = a1->f0x10_64;
    v327 = (uint64_t)v324 * 152;
    v328 = 0;
    do {
        sub_1437623a0(v326 + v328);
        v328 = v328 + 152;
    } while (v327 != v328);
    if (v326 != 0) {
        sub_144d9c130(v326);
    }
    v325 = a1->f0xa_16;
    if (v325 == 0) {
        return;
    }
    sub_143768030(a1->f0x0_64, v325); return;
}

void sub_143767ea0(struct s_143767ea0_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v15, *v16, *v18, *v20, *v22;
    uint32_t v2, v12;
    uint64_t v3, v5, v13, v14, v17, v19, v21, v23;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        local_50 = (uint64_t)a1;
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        local_48 = v3;
        do {
            v4 = v1 + 16;
            v5 = 0;
            do {
                v6 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b19;
                *(uint8_t *)v6 = 128;
                v7 = v4 + v5 * 24;
                v8 = v7 + 8;
                v9 = v7 + 16;
                v10 = *(ptr_u *)v9;
                v11 = v7 + 12;
                v12 = *(uint32_u *)v11;
                if (v12 != 0) {
                    v13 = (uint64_t)v12 * 88;
                    v14 = 0;
                    do {
                        v15 = v10 + v14;
                        *(uint32_u *)(v15 + 68) = 0;
                        v16 = v15 + 72;
                        v17 = *(uint64_u *)v16;
                        if (v17 != 0) {
                            sub_144d9c130(v17);
                        }
                        *(uint32_u *)(v15 + 64) = 0;
                        *(uint64_u *)v16 = 0;
                        *(uint32_u *)(v15 + 52) = 0;
                        v18 = v15 + 56;
                        v19 = *(uint64_u *)v18;
                        if (v19 != 0) {
                            sub_144d9c130(v19);
                        }
                        *(uint32_u *)(v15 + 48) = 0;
                        *(uint64_u *)v18 = 0;
                        *(uint32_u *)(v15 + 36) = 0;
                        v20 = v15 + 40;
                        v21 = *(uint64_u *)v20;
                        if (v21 != 0) {
                            sub_144d9c130(v21);
                        }
                        *(uint32_u *)(v15 + 32) = 0;
                        *(uint64_u *)v20 = 0;
                        *(uint32_u *)(v15 + 20) = 0;
                        v22 = v15 + 24;
                        v23 = *(uint64_u *)v22;
                        if (v23 != 0) {
                            sub_144d9c130(v23);
                        }
                        *(uint32_u *)(v15 + 16) = 0;
                        *(uint64_u *)v22 = 0;
                        v14 = v14 + 88;
                    } while (v13 != v14);
                    v10 = *(ptr_u *)v9;
                }
                *(uint32_u *)v11 = 0;
                if (v10 != NULL) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)v8 = 0;
                *(uint64_u *)v9 = 0;
            continue_b19:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = v1 + 400;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_143768030(struct s_143768030_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v6, v10, v11, v15, v16, v20, v21, v25, v26, v30, v31;
    struct s_143768030_0 *v2;
    uint16_t v3, v8, v13, v18, v23, v28;
    void *v4, *v7, *v9, *v12, *v14, *v17, *v19, *v22, *v24, *v27, *v29, *v32;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(a1); return;
    }
    v1 = (uint64_t)a2 * 104 + (uint64_t)a1;
    v2 = a1;
    do {
        v3 = v2->f0x62_16;
        if (v3 != 0) {
            v4 = (void *)v2->f0x58_64;
            v5 = (uint32_t)v3 << 4;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v4 + v6);
                if (v7 != NULL) {
                    VCALL(v7, 0)(v7, 1);
                }
                v6 = v6 + 16;
            } while (v5 != v6);
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
        }
        v8 = v2->f0x52_16;
        if (v8 != 0) {
            v9 = (void *)v2->f0x48_64;
            v10 = (uint32_t)v8 << 4;
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v9 + v11);
                if (v12 != NULL) {
                    VCALL(v12, 0)(v12, 1);
                }
                v11 = v11 + 16;
            } while (v10 != v11);
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
        }
        v13 = v2->f0x42_16;
        if (v13 != 0) {
            v14 = (void *)v2->f0x38_64;
            v15 = (uint32_t)v13 << 4;
            v16 = 0;
            do {
                v17 = *(ptr_u *)(v14 + v16);
                if (v17 != NULL) {
                    VCALL(v17, 0)(v17, 1);
                }
                v16 = v16 + 16;
            } while (v15 != v16);
            if (v14 != NULL) {
                sub_144d9c130(v14);
            }
        }
        v18 = v2->f0x32_16;
        if (v18 != 0) {
            v19 = (void *)v2->f0x28_64;
            v20 = (uint32_t)v18 << 4;
            v21 = 0;
            do {
                v22 = *(ptr_u *)(v19 + v21);
                if (v22 != NULL) {
                    VCALL(v22, 0)(v22, 1);
                }
                v21 = v21 + 16;
            } while (v20 != v21);
            if (v19 != NULL) {
                sub_144d9c130(v19);
            }
        }
        v23 = v2->f0x22_16;
        if (v23 != 0) {
            v24 = (void *)v2->f0x18_64;
            v25 = (uint32_t)v23 << 4;
            v26 = 0;
            do {
                v27 = *(ptr_u *)(v24 + v26);
                if (v27 != NULL) {
                    VCALL(v27, 0)(v27, 1);
                }
                v26 = v26 + 16;
            } while (v25 != v26);
            if (v24 != NULL) {
                sub_144d9c130(v24);
            }
        }
        v28 = v2->f0x12_16;
        if (v28 == 0) goto continue_b44;
        v29 = (void *)v2->f0x8_64;
        v30 = (uint32_t)v28 << 4;
        v31 = 0;
        do {
            v32 = *(ptr_u *)(v29 + v31);
            if (v32 != NULL) {
                VCALL(v32, 0)(v32, 1);
            }
            v31 = v31 + 16;
        } while (v30 != v31);
        if (v29 != NULL) {
            sub_144d9c130(v29);
        }
    continue_b44:
        v2 = (void *)v2 + 104;
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
