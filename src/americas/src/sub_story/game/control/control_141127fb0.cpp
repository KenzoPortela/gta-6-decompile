#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141127fb0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/script/script_1403d0d60.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/peds/peds_14082afb0.h"
#include "americas/src/sub_story/game/network/network_1409ffe50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/system/system_140b60410.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa20.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/audio/audio_14115c2a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fe570.h"
#include "americas/src/sub_story/game/text/text_1412aedc0.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/physics/physics_1413c31f0.h"
#include "americas/src/sub_story/game/task/ai_14144c5a0.h"
#include "americas/src/sub_story/game/network/network_1416e5d20.h"
#include "americas/src/sub_story/game/network/network_1416e5e30.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/control_141826ff0.h"
#include "americas/src/sub_story/game/control/control_141827150.h"
#include "americas/src/sub_story/game/script/script_14196ca50.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/renderer/renderer_141a32140.h"
#include "americas/src/sub_story/3rdparty/scaleform/addEventListener.h"
#include "americas/src/sub_story/game/network/network_141b67370.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd2180.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_142100520.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1421005d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_142100810.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1421009e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_142100e60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_142101020.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1421010e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dc640.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dc9c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dcba0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dcdd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dcf10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dcfc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dd070.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dd130.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dd1f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dd430.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dd4e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dd790.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445ddbe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445ddf80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445de2f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445de4c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445de660.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445de730.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dea10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dea60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445debf0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dede0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df010.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df040.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df220.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df400.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df550.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df750.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df840.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df8e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df980.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dfa40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dfc40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dfc90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dff00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e0560.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e0870.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e0b00.h"
#include "americas/src/sub_story/3rdparty/scaleform/localName.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d1bfe0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/network/network_14587a310.h"
#include "americas/src/sub_story/game/audio/audio_1458f5cf0.h"
#include "americas/src/sub_story/game/audio/audio_1458f5d50.h"

int32_t sub_141127fb0(struct s_141127fb0_0 *a1, uint64_t a2)
{
    uint128_t xmm2;
    uint64_t v1, v3, v4, v5, v9, v11, v13, v16, v24, v25, v26, v27, v28, v29, v33, v35, v38, v39, v40,
        v41, v44, v45, v46, v49, v50, v51, v52, v55, v56, v57, v59, v62, v64, v65, v67, v70, v72, v73,
        v74, v75, v79, v81, v83, v85, v86, v87, v91, v93, v95, v97, v98, v99, v100, v103, v104, v105,
        v107, v109, v110, v111, v112, v115, v116, v117, v118, v120, v121, v124, v125, v126, v127, v128,
        v129, v130, v131, v133, v135, v138, v139, v140, v142, v144, v147, v149, v150, v152, v154, v157,
        v159, v160, v168, v169, v170, v171, v173, v174, v175, v176, v177, v178, v179, v181, v182, v185,
        v187, v188, v189, v191, v193, v194, v195, v196, v197, v198, v200, v201, v203, v204, v206, v207,
        v209, v212, v214, v222, v224, v225, v228, v230, v232, v234, v238, v240, v241, v242, v250, v252,
        v253, v257, v259, v260, v263, v265, v266, v270, v272, v276, v277, v287, v289, v294, v296, v297,
        v299, v300, v302, v303, v305, v306, v308, v309, v311, v312, v314, v316, v317, v328, v329, v330,
        v338, v344, v347, v348, v350, v353, v354, v355, v357, v365, v366, v367, v368, v370, v371, v373,
        v375, v377, v384, v386, v388, v391, v397, v402, v404, v407, v409, v412, v414, v417, v422, v424,
        v426, v431, v433, v435, v440, v442, v444, v449, v451, v453, v458, v460, v462, v467, v469, v471,
        v472, v474, v477, v481, v482, v483, v484, v489, v491, v492, v494, v497, v501, v502, v503, v504,
        v505, v507, v508, v509, v510, v513, v514, v517, v518, v519, v520, v521, v522, v523, v528, v531,
        v532, v535, v536, v543, v545, v546, v547, v550, v551, v557, v558, v562, v563, v564, v572, v573,
        v577, v578, v581, v585, v586, v589, v590, v592, v594, v598, v600, v601, v606, v607, v608, v609,
        v618, v619, v620, v625, v627, v629, v634, v636, v638, v643, v645, v647, v649, v651, v653, v656,
        v658, v661, v663, v667, v671, v673, v676, v678, v681, v682, v685, v686, v688, v690, v691, v692,
        v694, v696, v697, v699, v701, v703;
    void *v2, *v6, *v23, *v63, *v71, *v148, *v158, *v184, *v231, *v244, *v254, *v255, *v262, *v264, *v267,
        *v268, *v286, *v364, *v401, *v411, *v421, *v430, *v439, *v448, *v457, *v466, *v473, *v493, *v539,
        *v567, *v588, *v624, *v633, *v642, *v670, *v687, *v698;
    struct s_141127fb0_32 *v7, *v19, *v20, *v21, *v32, *v199, *v215, *v216, *v217, *v233, *v235, *v236,
        *v237, *v245, *v247, *v248, *v249, *v271, *v273, *v275, *v278, *v279, *v280, *v281, *v282, *v283,
        *v284, *v285, *v315, *v318, *v319, *v576, *v602, *v603, *v605, *v683, *v705;
    struct s_141127fb0_33 *v8;
    uint8_t v10, v202, v205, v398, v400, v403, v408, v410, v413, v418, v419, v420, v423, v427, v428, v429,
        v432, v436, v437, v438, v441, v445, v447, v450, v454, v456, v459, v463, v465, v468, v487, v488,
        v525, v541, v560, v621, v623, v626, v630, v632, v635, v639, v641, v644;
    int32_t v12, v18, v31, v58, v66, v141, v151, v161, v165, v226, v515, v516, v537, v538, v548, v549,
        v574, v575, v672, v689, v704, v706;
    uint32_t v14, v15, v60, v68, v78, v80, v82, v84, v90, v92, v94, v96, v106, v108, v132, v134, v143,
        v145, v153, v155, v162, v163, v164, v167, v172, v180, v183, v186, v190, v192, v220, v223, v227,
        v243, v256, v258, v261, v269, v288, v290, v293, v295, v298, v301, v321, v322, v323, v325, v326,
        v327, v333, v334, v335, v340, v341, v342, v346, v349, v351, v352, v356, v358, v359, v362, v363,
        v369, v372, v374, v379, v383, v385, v387, v392, v396, v405, v415, v425, v434, v443, v446, v452,
        v455, v461, v464, v470, v475, v476, v480, v485, v486, v490, v495, v496, v500, v506, v511, v512,
        v533, v534, v540, v542, v544, v552, v553, v565, v566, v568, v569, v570, v582, v584, v587, v591,
        v596, v611, v612, v613, v615, v616, v617, v622, v628, v631, v637, v640, v646, v650, v654, v659,
        v664, v669, v674, v675, v677, v679, v680, v693, v695, v700, v702, v707;
    struct s_141127fb0_76 *v17;
    struct s_141127fb0_60 *v22;
    struct s_141127fb0_34 *v30;
    bool v34, v61, v69, v119, v146, v156, v229, v527, v556, v571;
    double v36, v37, v42, v43, v47, v48, v53, v54, v76, v77, v88, v89, v101, v102, v113, v114, v122, v123,
        v136, v137, v210, v213, v304, v307, v310, v313, v331, v336, v337, v339, v343, v376, v378, v380,
        v382, v389, v390, v393, v395, v399, v406, v478, v479, v498, v499, v524, v526, v529, v530, v554,
        v555, v559, v561;
    struct s_141127fb0_61 *v166;
    struct s_141127fb0_38 *v208, *v211, *v251, *v648, *v652, *v655, *v657, *v660, *v662, *v665;
    struct s_141127fb0_36 *v218;
    struct s_141127fb0_85 *v219;
    struct s_140596110_0 *v221;
    struct class_14663e320 *v239;
    struct s_141127fb0_72 *v246;
    struct s_141127fb0_59 *v274;
    struct s_141127fb0_46 *v291, *v593, *v597;
    struct s_141127fb0_78 *v292;
    struct s_141127fb0_45 *v320, *v610;
    struct s_141127fb0_50 *v324, *v614;
    struct s_141127fb0_42 *v332;
    struct s_141127fb0_51 *v345;
    struct s_141127fb0_83 *v360;
    struct s_141127fb0_82 *v361;
    struct s_141127fb0_79 *v381;
    struct s_141127fb0_75 *v394;
    uint128_t v416;
    struct s_141127fb0_52 *v579;
    struct s_141127fb0_53 *v580;
    struct s_141127fb0_55 *v583;
    struct s_141127fb0_81 *v595;
    struct s_141127fb0_48 *v599;
    struct s_141127fb0_56 *v604;
    struct s_140596110_0 *v666;
    struct s_141127fb0_49 *v668;
    struct s_141127fb0_80 *v684;
    uint8_t local_138[32];
    uint64_t local_118;
    uint8_t local_110[40];
    uint8_t local_e1[17];
    uint8_t local_d0[16];
    uint8_t local_b9;
    uint8_t local_b8[80];

    v1 = a1->f0x108_64;
    if (v1 == 0) {
        return a2;
    }
    *(ptr_u *)&local_b8[56] = ((char *)((void *)a1)) + 688;
    *(ptr_u *)&local_b8[40] = ((char *)((void *)a1)) + 192;
    *(ptr_u *)&local_b8[48] = ((char *)((void *)a1)) + 208;
    do {
        v2 = (void *)a1->f0x120_64;
        v3 = v1 - 1;
        *(uint32_u *)&local_b8[36] = a2;
        *(uint64_u *)&local_e1[9] = v1;
        v4 = v3 >> 6;
        v5 = (uint64_t)((uint32_t)v3 & 0x3f) * 5;
        *(uint64_u *)&local_b8[64] = v5;
        *(uint64_u *)&local_b8[72] = v4;
        v6 = (void *)(*(uint64_u *)(((char *)(v2)) + (v4 << 3)) + ((uint32_t)v5 << 5));
        v7 = ((struct s_141127fb0_32 *)(*(ptr_u *)(((char *)(v6)) + 8)));
        v8 = ((struct s_1400b6b50_32 *)(*(ptr_u *)(((char *)(v6)) + 24)));
        local_118 = (uint64_t)v6;
        *(ptr_u *)&local_e1[1] = v8;
        v9 = v8->f0xa0_64;
        prefetch_t1((uint64_t)v7);
        v10 = a1->f0xb8_8;
        *(uint64_u *)&local_d0[8] = v9;
        if (v10 == 1) {
            v11 = *(uint64_u *)*(uint64_u *)(((char *)(v6)) + 16);
            v12 = (uint32_t)sub_1445dc640(a1, ((int64_t)((uint64_t)v7 - v11) >> 3) - 1, ((struct s_1445dc640_2 *)(v6)));
            if (v12 < 0) goto L_b875;
            v7 = (struct s_141127fb0_32 *)(v11 + ((uint64_t)(uint32_t)v12 << 3));
            xmm2 = __clobbered_xmm2;
        }
        for (;;) {
            v13 = v7->f0x0_64;
            v14 = (uint32_t)(uint8_t)v13 - 1;
            if (v14 > 240) {
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            }
            switch ((uint64_t)v14) {
            case 0:
                a2 = *(uint32_u *)&local_b8[36];
                *(ptr_u *)(local_118 + 8) = ((char *)((void *)v7)) + 16;
                return a2;
            case 1: case 8: case 56: case 57: case 58: case 59: case 60: case 61: case 74: case 76: case 80: case 90: case 91: case 94: case 130: case 131: case 137: case 138: case 139: case 140: case 141: case 142: case 154: case 155: case 156: case 157: case 158: case 187: case 188: case 189: case 190: case 199: case 200: case 201: case 202: case 203: case 204: case 206: case 211: case 215: case 216: case 217: case 218: case 219: case 220: case 221: case 222: case 223: case 224: case 225: case 226: case 227: case 228: case 229: case 230: case 231: case 232: case 233: case 234: case 235: case 236: case 237:
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 2:
                v15 = *(uint32_u *)*(uint64_u *)&local_b8[40];
                if ((v15 & 0x1e) >= 10) {
                    if ((v15 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(*(uint64_u *)&local_b8[40])));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(*(uint64_u *)&local_b8[40])));
                    }
                }
                v16 = a1->f0x58_64;
                v17 = (struct s_141127fb0_76 *)local_118;
                a1->f0xc0_32 = *(uint32_u *)v16;
                a1->f0xc8_64 = *(uint64_u *)(v16 + 8);
                *(uint128_u *)*(uint64_u *)&local_b8[48] = *(uint128_u *)(v16 + 16);
                a1->f0x58_64 = v16 - 32;
                a1->f0xe0_64 = v17->f0x28_64;
                v18 = (uint32_t)sub_1445dc640(a1, ((int64_t)((uint64_t)&v7->f0x8_8 - *(uint64_u *)v17->f0x10_64) >> 3) - 1, ((struct s_1445dc640_2 *)(v17)));
                if (v18 < 0) goto L_b875;
                v7 = (struct s_141127fb0_32 *)(((uint64_t)(uint32_t)v18 << 3) + *(uint64_u *)*(uint64_u *)(local_118 + 16));
                xmm2 = __clobbered_xmm2;
                continue;
            case 3:
                v19 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_1445dc9c0(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), *(uint64_u *)(local_118 + 40), ((struct s_140307320_34 *)(((int64_t)(int32_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))));
                v7 = v19;
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 4:
                v20 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_1445dcba0(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), *(uint64_u *)(local_118 + 40), ((struct s_140307320_34 *)(((int64_t)(int32_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))));
                v7 = v20;
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 5:
                v21 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                v22 = (struct s_141127fb0_60 *)sub_140d3eba0(((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), v7->f0x8_32);
                v23 = *(ptr_u *)&local_b8[56];
                *(ptr_u *)local_110 = v22;
                v22->f0x8_32 = (((v22->f0x8_32 + 1) & 0x8fffffff) + 1) & 0x8fffffff;
                sub_140d3d810(v23);
                *(ptr_u *)v23 = v22;
                sub_140d3d810(local_110);
                v7 = v21;
                xmm2 = __clobbered_xmm2;
                continue;
            case 6:
                sub_1445dcdd0(((struct s_1445dcdd0_0 *)(a1)));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 7:
                v24 = v7->f0x8_32;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_140d3d9e0();
                sub_145490090(((struct s_14041fc70_0 *)((v24 << 5) + a1->f0x78_64)), ((struct s_140d5fa90_0 *)(&g_149e31260)));
                xmm2 = __clobbered_xmm2;
                continue;
            case 9:
                v25 = a1->f0x78_64 + ((uint64_t)v7->f0x8_32 << 5) + 16;
                *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                continue;
            case 10:
                v26 = a1->f0x78_64 + ((uint64_t)v7->f0x8_32 << 5) + 16;
                *(uint32_u *)v26 = *(uint32_u *)v26 - 1;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                continue;
            case 11:
                v27 = v7->f0x8_64;
                v28 = a1->f0x58_64;
                v29 = v13 >> 8;
                if (v29 == 2) {
                    v30 = (struct s_141127fb0_34 *)local_118;
                    v31 = *(int32_u *)(v28 - 16) < *(int32_u *)(v28 + 16) ? 0 : v27;
                    a1->f0x58_64 = v28 - 64;
                    v32 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    goto L_b613;
                }
                v30 = (struct s_141127fb0_34 *)local_118;
                if (v29 == 3) {
                    v31 = *(uint32_u *)(v28 - 16) < *(uint32_u *)(v28 + 16) ? 0 : v27;
                    a1->f0x58_64 = v28 - 64;
                    goto L_b612;
                }
                if (v29 != 4) {
                    v33 = v28 - 32;
                    sub_14115c2a0(local_b8, local_110, ((struct s_140aa0d40_1 *)(v33)), ((struct s_140aa0d40_1 *)(v28)));
                    v34 = *(uint32_u *)local_110 == 1;
                    v35 = (uint64_t)local_b8;
                    goto L_b444;
                }
                v36 = *(double_u *)(v28 - 16);
                if ((((~as_u64(v36) & 0x7ff0000000000000) == 0) & ((as_u64(v36) & 0xfffffffffffff) != 0)) != 0) {
                    v31 = 0;
                    a1->f0x58_64 = v28 - 64;
                    goto L_b612;
                }
                v37 = *(double_u *)(v28 + 16);
                v38 = !(v36 >= v37) ? 0 : v27;
                v31 = (~as_u64(v37) & 0x7ff0000000000000) == 0 ? ((as_u64(v37) & 0xfffffffffffff) == 0 ? v38 : 0) : v38;
                a1->f0x58_64 = v28 - 64;
                goto L_b612;
            case 12:
                v27 = v7->f0x8_64;
                v39 = a1->f0x58_64;
                v40 = v13 >> 8;
                if (v40 == 2) {
                    v30 = (struct s_141127fb0_34 *)local_118;
                    v31 = *(int32_u *)(v39 - 16) <= *(int32_u *)(v39 + 16) ? 0 : v27;
                    a1->f0x58_64 = v39 - 64;
                    goto L_b612;
                }
                v30 = (struct s_141127fb0_34 *)local_118;
                if (v40 == 3) {
                    v31 = *(uint32_u *)(v39 - 16) <= *(uint32_u *)(v39 + 16) ? 0 : v27;
                    a1->f0x58_64 = v39 - 64;
                    goto L_b612;
                }
                if (v40 != 4) {
                    v41 = v39 - 32;
                    sub_14115c2a0(local_b8, local_110, ((struct s_140aa0d40_1 *)(v39)), ((struct s_140aa0d40_1 *)(v41)));
                    v34 = *(uint32_u *)local_110 == 2;
                    v35 = (uint64_t)local_b8;
                    goto L_b444;
                }
                v42 = *(double_u *)(v39 - 16);
                if ((((~as_u64(v42) & 0x7ff0000000000000) == 0) & ((as_u64(v42) & 0xfffffffffffff) != 0)) == 0) {
                    v43 = *(double_u *)(v39 + 16);
                    v44 = !(v42 > v43) ? 0 : v27;
                    v31 = (~as_u64(v43) & 0x7ff0000000000000) == 0 ? ((as_u64(v43) & 0xfffffffffffff) == 0 ? v44 : 0) : v44;
                } else {
                    v31 = 0;
                }
                a1->f0x58_64 = v39 - 64;
                v30 = (struct s_141127fb0_34 *)local_118;
                v32 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                goto L_b613;
            case 13:
                v27 = v7->f0x8_64;
                v45 = a1->f0x58_64;
                v46 = v13 >> 8;
                if (v46 == 4) {
                    v47 = *(double_u *)(v45 - 16);
                    v30 = (struct s_141127fb0_34 *)local_118;
                    if ((((~as_u64(v47) & 0x7ff0000000000000) == 0) & ((as_u64(v47) & 0xfffffffffffff) != 0)) != 0) {
                        v31 = 0;
                        a1->f0x58_64 = v45 - 64;
                        goto L_b612;
                    }
                    v48 = *(double_u *)(v45 + 16);
                    v49 = !(v48 >= v47) ? 0 : v27;
                    v31 = (~as_u64(v48) & 0x7ff0000000000000) == 0 ? ((as_u64(v48) & 0xfffffffffffff) == 0 ? v49 : 0) : v49;
                    a1->f0x58_64 = v45 - 64;
                    goto L_b612;
                }
                v30 = (struct s_141127fb0_34 *)local_118;
                if (v46 == 2) {
                    v31 = *(int32_u *)(v45 - 16) > *(int32_u *)(v45 + 16) ? 0 : v27;
                    a1->f0x58_64 = v45 - 64;
                    goto L_b612;
                }
                if (v46 == 3) {
                    v31 = *(uint32_u *)(v45 - 16) > *(uint32_u *)(v45 + 16) ? 0 : v27;
                    a1->f0x58_64 = v45 - 64;
                    goto L_b612;
                }
                v50 = v45 - 32;
                sub_14115c2a0(local_b8, local_110, ((struct s_140aa0d40_1 *)(v45)), ((struct s_140aa0d40_1 *)(v50)));
                v34 = *(uint32_u *)local_110 == 1;
                v35 = (uint64_t)local_b8;
                goto L_b444;
            case 14:
                v27 = v7->f0x8_64;
                v51 = a1->f0x58_64;
                v52 = v13 >> 8;
                if (v52 == 4) {
                    v53 = *(double_u *)(v51 - 16);
                    if ((((~as_u64(v53) & 0x7ff0000000000000) == 0) & ((as_u64(v53) & 0xfffffffffffff) != 0)) == 0) {
                        v54 = *(double_u *)(v51 + 16);
                        v55 = !(v54 > v53) ? 0 : v27;
                        v31 = (~as_u64(v54) & 0x7ff0000000000000) == 0 ? ((as_u64(v54) & 0xfffffffffffff) == 0 ? v55 : 0) : v55;
                    } else {
                        v31 = 0;
                    }
                    a1->f0x58_64 = v51 - 64;
                    v30 = (struct s_141127fb0_34 *)local_118;
                    v32 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    goto L_b613;
                }
                v30 = (struct s_141127fb0_34 *)local_118;
                if (v52 == 3) {
                    v31 = *(uint32_u *)(v51 - 16) >= *(uint32_u *)(v51 + 16) ? 0 : v27;
                    a1->f0x58_64 = v51 - 64;
                    goto L_b612;
                }
                if (v52 == 2) {
                    v31 = *(int32_u *)(v51 - 16) >= *(int32_u *)(v51 + 16) ? 0 : v27;
                    a1->f0x58_64 = v51 - 64;
                    goto L_b612;
                }
                v56 = v51 - 32;
                sub_14115c2a0(local_b8, local_110, ((struct s_140aa0d40_1 *)(v56)), ((struct s_140aa0d40_1 *)(v51)));
                v34 = *(uint32_u *)local_110 == 2;
                v35 = (uint64_t)local_b8;
                goto L_b444;
            case 15:
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + ((int64_t)(int32_t)v7->f0x8_32 << 3) + 16));
                continue;
            case 16:
                v57 = a1->f0x58_64;
                v58 = v7->f0x8_64;
                v59 = sub_140d04ef0(((struct s_140d04ef0_0 *)(v57)));
                v60 = *(uint32_u *)v57;
                if ((v60 & 0x1e) >= 10) {
                    if ((v60 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v57)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v57)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                *(uint32_u *)v57 = (*(uint32_u *)v57 & 0xffffffe0) + 1;
                *(uint8_t *)(v57 + 16) = v59;
                a1->f0x58_64 = a1->f0x58_64 - 32;
                v61 = (uint8_t)v59 == 0;
                v62 = v58;
                v63 = ((char *)((void *)v7)) + 16;
                v64 = v61 ? 0 : v62;
                v7 = ((struct s_141127fb0_32 *)(((char *)(v63)) + (v64 << 3)));
                continue;
            case 17:
                v65 = a1->f0x58_64;
                v66 = v7->f0x8_64;
                v67 = sub_140d04ef0(((struct s_140d04ef0_0 *)(v65)));
                v68 = *(uint32_u *)v65;
                if ((v68 & 0x1e) >= 10) {
                    if ((v68 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v65)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v65)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                *(uint32_u *)v65 = (*(uint32_u *)v65 & 0xffffffe0) + 1;
                *(uint8_t *)(v65 + 16) = v67;
                a1->f0x58_64 = a1->f0x58_64 - 32;
                v69 = (uint8_t)v67 == 0;
                v70 = v66;
                v71 = ((char *)((void *)v7)) + 16;
                v72 = v69 ? v70 : 0;
                v7 = ((struct s_141127fb0_32 *)(((char *)(v71)) + (v72 << 3)));
                continue;
            case 18:
                v73 = v7->f0x8_64;
                v74 = a1->f0x58_64;
                v75 = (v13 >> 8) - 2;
                if (v75 <= 8) {
                    switch (v75) {
                    case 0: case 1:
                        v31 = *(uint32_u *)(v74 - 16) == *(uint32_u *)(v74 + 16) ? v73 : 0;
                        a1->f0x58_64 = v74 - 64;
                        break;
                    case 2:
                        v76 = *(double_u *)(v74 - 16);
                        v77 = *(double_u *)(v74 + 16);
                        a1->f0x58_64 = v74 - 64;
                        v31 = f64_unordered(v76, v77) ? 0 : (f64_lessgreater(v76, v77) ? 0 : v73);
                        break;
                    case 3: case 4: case 5: case 6: case 7:
                        goto L_141129d6e;
                    case 8:
                        v78 = *(uint32_u *)v74;
                        v31 = *(uint64_u *)(v74 - 16) == *(uint64_u *)(v74 + 16) ? v73 : 0;
                        if ((v78 & 0x1e) >= 10) {
                            if ((v78 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(v74)));
                                xmm2 = __clobbered_xmm2;
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(v74)));
                                xmm2 = __clobbered_xmm2;
                            }
                        }
                        v79 = a1->f0x58_64 - 32;
                        a1->f0x58_64 = v79;
                        v80 = *(uint32_u *)v79;
                        if ((v80 & 0x1e) >= 10) {
                            if ((v80 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(v79)));
                                xmm2 = __clobbered_xmm2;
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(v79)));
                                xmm2 = __clobbered_xmm2;
                            }
                        }
                        a1->f0x58_64 = a1->f0x58_64 - 32;
                        v30 = (struct s_141127fb0_34 *)local_118;
                        v32 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                        goto L_b613;
                    default:
                        __unreachable();
                    }
                    v30 = (struct s_141127fb0_34 *)local_118;
                    v32 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    goto L_b613;
                }
            L_141129d6e:
                sub_1413c31f0(local_b8, local_110, v74 - 32, v74);
                v81 = a1->f0x58_64;
                v82 = *(uint32_u *)v81;
                v31 = (*(uint8_t *)local_b8 & *(uint8_t *)local_110) != 0 ? v73 : 0;
                if ((v82 & 0x1e) >= 10) {
                    if ((v82 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v81)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v81)));
                    }
                }
                v30 = (struct s_141127fb0_34 *)local_118;
                v83 = a1->f0x58_64 - 32;
                a1->f0x58_64 = v83;
                v84 = *(uint32_u *)v83;
                if ((v84 & 0x1e) < 10) {
                    a1->f0x58_64 = a1->f0x58_64 - 32;
                    xmm2 = __clobbered_xmm2;
                    v32 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    goto L_b613;
                }
                if ((v84 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v83)));
                    a1->f0x58_64 = a1->f0x58_64 - 32;
                    xmm2 = __clobbered_xmm2;
                    goto L_b612;
                }
                sub_145282af0(((struct s_14041fc70_0 *)(v83)));
                a1->f0x58_64 = a1->f0x58_64 - 32;
                xmm2 = __clobbered_xmm2;
                goto L_b612;
            case 19:
                v85 = v7->f0x8_64;
                v86 = a1->f0x58_64;
                v87 = (v13 >> 8) - 2;
                if (v87 <= 8) {
                    switch (v87) {
                    case 0: case 1:
                        v31 = *(uint32_u *)(v86 - 16) == *(uint32_u *)(v86 + 16) ? 0 : v85;
                        break;
                    case 2:
                        v88 = *(double_u *)(v86 - 16);
                        v89 = *(double_u *)(v86 + 16);
                        v31 = !f64_unordered(v88, v89) ? (f64_lessgreater(v88, v89) ? v85 : 0) : v85;
                        break;
                    case 3: case 4: case 5: case 6: case 7:
                        goto L_14112a7e8;
                    case 8:
                        v90 = *(uint32_u *)v86;
                        v31 = *(uint64_u *)(v86 - 16) == *(uint64_u *)(v86 + 16) ? 0 : v85;
                        if ((v90 & 0x1e) >= 10) {
                            if ((v90 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(v86)));
                                xmm2 = __clobbered_xmm2;
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(v86)));
                                xmm2 = __clobbered_xmm2;
                            }
                        }
                        v91 = a1->f0x58_64 - 32;
                        a1->f0x58_64 = v91;
                        v92 = *(uint32_u *)v91;
                        if ((v92 & 0x1e) >= 10) {
                            if ((v92 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(v91)));
                                xmm2 = __clobbered_xmm2;
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(v91)));
                                xmm2 = __clobbered_xmm2;
                            }
                        }
                        a1->f0x58_64 = a1->f0x58_64 - 32;
                        v30 = (struct s_141127fb0_34 *)local_118;
                        v32 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                        goto L_b434;
                    default:
                        __unreachable();
                    }
                    v30 = (struct s_141127fb0_34 *)local_118;
                    a1->f0x58_64 = v86 - 64;
                    v32 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    goto L_b434;
                }
            L_14112a7e8:
                sub_1413c31f0(local_b8, local_110, v86 - 32, v86);
                v93 = a1->f0x58_64;
                v31 = *(uint8_t *)local_b8 == 0 ? 0 : ((*(uint8_t *)local_110 & 1) != 0 ? 0 : v85);
                v94 = *(uint32_u *)v93;
                if ((v94 & 0x1e) > 9) {
                    if ((v94 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v93)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v93)));
                    }
                }
                v30 = (struct s_141127fb0_34 *)local_118;
                v95 = a1->f0x58_64 - 32;
                a1->f0x58_64 = v95;
                v96 = *(uint32_u *)v95;
                if ((v96 & 0x1e) <= 9) {
                    a1->f0x58_64 = a1->f0x58_64 - 32;
                    xmm2 = __clobbered_xmm2;
                    v32 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    goto L_b434;
                }
                if ((v96 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v95)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(v95)));
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                xmm2 = __clobbered_xmm2;
                v32 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                goto L_b434;
            case 20:
                v97 = v7->f0x8_64;
                v98 = a1->f0x58_64;
                v99 = v13 >> 8;
                if (v99 == 3) {
                    v30 = (struct s_141127fb0_34 *)local_118;
                    v31 = *(uint32_u *)(v98 - 16) >= *(uint32_u *)(v98 + 16) ? 0 : v97;
                    v100 = v98 - 64;
                } else {
                    v30 = (struct s_141127fb0_34 *)local_118;
                    if (v99 != 2) {
                        if (v99 == 4) {
                            v101 = *(double_u *)(v98 - 16);
                            if ((((~as_u64(v101) & 0x7ff0000000000000) == 0) & ((as_u64(v101) & 0xfffffffffffff) != 0)) == 0) {
                                v102 = *(double_u *)(v98 + 16);
                                v103 = !(v102 > v101) ? 0 : v97;
                                v31 = (~as_u64(v102) & 0x7ff0000000000000) == 0 ? ((as_u64(v102) & 0xfffffffffffff) == 0 ? v103 : 0) : v103;
                            } else {
                                v31 = 0;
                            }
                            v104 = v98 - 64;
                            v30 = (struct s_141127fb0_34 *)local_118;
                            a1->f0x58_64 = v104;
                            v32 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                            goto L_b613;
                        }
                        sub_14115c2a0(local_b8, local_110, ((struct s_140aa0d40_1 *)(v98 - 32)), ((struct s_140aa0d40_1 *)(v98)));
                        v105 = a1->f0x58_64;
                        v31 = *(uint8_t *)local_b8 == 0 ? 0 : (*(uint32_u *)local_110 != 1 ? 0 : v97);
                        v106 = *(uint32_u *)v105;
                        if ((v106 & 0x1e) > 9) {
                            if ((v106 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(v105)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(v105)));
                            }
                            v30 = (struct s_141127fb0_34 *)local_118;
                        }
                        v107 = a1->f0x58_64 - 32;
                        a1->f0x58_64 = v107;
                        v108 = *(uint32_u *)v107;
                        if ((v108 & 0x1e) > 9) {
                            if ((v108 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(v107)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(v107)));
                            }
                            v30 = (struct s_141127fb0_34 *)local_118;
                        }
                        v109 = a1->f0x58_64 - 32;
                        xmm2 = __clobbered_xmm2;
                        a1->f0x58_64 = v109;
                        v32 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                        goto L_b613;
                    }
                    v31 = *(int32_u *)(v98 - 16) >= *(int32_u *)(v98 + 16) ? 0 : v97;
                    v100 = v98 - 64;
                }
                a1->f0x58_64 = v100;
                v32 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                goto L_b613;
            case 21:
                v110 = v7->f0x8_64;
                v111 = a1->f0x58_64;
                v112 = v13 >> 8;
                if (v112 == 4) {
                    v113 = *(double_u *)(v111 - 16);
                    if ((((~as_u64(v113) & 0x7ff0000000000000) == 0) & ((as_u64(v113) & 0xfffffffffffff) != 0)) != 0) {
                        v31 = 0;
                        goto L_b786;
                    }
                    v114 = *(double_u *)(v111 + 16);
                    v115 = !(v114 >= v113) ? 0 : v110;
                    v116 = ~as_u64(v114) & 0x7ff0000000000000;
                    v31 = v116 == 0 ? ((as_u64(v114) & 0xfffffffffffff) == 0 ? v115 : 0) : v115;
                    v117 = v111 - 64;
                    v30 = (struct s_141127fb0_34 *)local_118;
                    goto L_b922;
                }
                v30 = (struct s_141127fb0_34 *)local_118;
                if (v112 == 3) {
                    v31 = *(uint32_u *)(v111 - 16) > *(uint32_u *)(v111 + 16) ? 0 : v110;
                    v118 = v111 - 64;
                    a1->f0x58_64 = v118;
                    v32 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    goto L_b613;
                }
                if (v112 != 2) {
                    sub_14115c2a0(local_b8, local_110, ((struct s_140aa0d40_1 *)(v111)), ((struct s_140aa0d40_1 *)(v111 - 32)));
                    v119 = *(uint32_u *)local_110 == 2;
                    v120 = (uint64_t)local_b8;
                    goto L_b367;
                }
                v31 = *(int32_u *)(v111 - 16) > *(int32_u *)(v111 + 16) ? 0 : v110;
                v117 = v111 - 64;
                goto L_b922;
            case 22:
                v110 = v7->f0x8_64;
                v111 = a1->f0x58_64;
                v121 = v13 >> 8;
                if (v121 == 4) {
                    v122 = *(double_u *)(v111 - 16);
                    if ((((~as_u64(v122) & 0x7ff0000000000000) == 0) & ((as_u64(v122) & 0xfffffffffffff) != 0)) != 0) {
                        v31 = 0;
                        goto L_b786;
                    }
                    v123 = *(double_u *)(v111 + 16);
                    v124 = !(v122 > v123) ? 0 : v110;
                    v125 = ~as_u64(v123) & 0x7ff0000000000000;
                    v31 = v125 == 0 ? ((as_u64(v123) & 0xfffffffffffff) == 0 ? v124 : 0) : v124;
                    goto L_b786;
                }
                v30 = (struct s_141127fb0_34 *)local_118;
                if (v121 == 3) {
                    v31 = *(uint32_u *)(v111 - 16) <= *(uint32_u *)(v111 + 16) ? 0 : v110;
                    v126 = v111 - 64;
                    a1->f0x58_64 = v126;
                    v32 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    goto L_b613;
                }
                if (v121 != 2) {
                    sub_14115c2a0(local_b8, local_110, ((struct s_140aa0d40_1 *)(v111)), ((struct s_140aa0d40_1 *)(v111 - 32)));
                    v119 = *(uint32_u *)local_110 == 1;
                    v120 = (uint64_t)local_b8;
                    goto L_b367;
                }
                v31 = *(int32_u *)(v111 - 16) <= *(int32_u *)(v111 + 16) ? 0 : v110;
                v117 = v111 - 64;
                goto L_b922;
            case 23:
                v127 = v7->f0x8_64;
                v128 = a1->f0x58_64;
                v129 = v13 >> 8;
                if (v129 == 2) {
                    v130 = v128 - 64;
                    v31 = *(int32_u *)(v128 - 16) < *(int32_u *)(v128 + 16) ? 0 : v127;
                    v30 = (struct s_141127fb0_34 *)local_118;
                    a1->f0x58_64 = v130;
                    v32 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    goto L_b434;
                }
                if (v129 != 3) {
                    if (v129 != 4) {
                        sub_14115c2a0(local_b8, local_110, ((struct s_140aa0d40_1 *)(v128 - 32)), ((struct s_140aa0d40_1 *)(v128)));
                        v131 = a1->f0x58_64;
                        v31 = *(uint8_t *)local_b8 == 0 ? 0 : (*(uint32_u *)local_110 != 2 ? 0 : v127);
                        v132 = *(uint32_u *)v131;
                        if ((v132 & 0x1e) >= 10) {
                            if ((v132 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(v131)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(v131)));
                            }
                        }
                        v133 = a1->f0x58_64 - 32;
                        a1->f0x58_64 = v133;
                        v134 = *(uint32_u *)v133;
                        if ((v134 & 0x1e) >= 10) {
                            if ((v134 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(v133)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(v133)));
                            }
                        }
                        v135 = a1->f0x58_64 - 32;
                        xmm2 = __clobbered_xmm2;
                        v30 = (struct s_141127fb0_34 *)local_118;
                        a1->f0x58_64 = v135;
                        v32 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                        goto L_b434;
                    }
                    v136 = *(double_u *)(v128 - 16);
                    if ((((~as_u64(v136) & 0x7ff0000000000000) == 0) & ((as_u64(v136) & 0xfffffffffffff) != 0)) == 0) {
                        v137 = *(double_u *)(v128 + 16);
                        v138 = !(v136 >= v137) ? 0 : v127;
                        v31 = (~as_u64(v137) & 0x7ff0000000000000) == 0 ? ((as_u64(v137) & 0xfffffffffffff) == 0 ? v138 : 0) : v138;
                        v139 = v128 - 64;
                    } else {
                        v31 = 0;
                        v139 = v128 - 64;
                    }
                } else {
                    v31 = *(uint32_u *)(v128 - 16) < *(uint32_u *)(v128 + 16) ? 0 : v127;
                    v139 = v128 - 64;
                }
                v30 = (struct s_141127fb0_34 *)local_118;
                a1->f0x58_64 = v139;
                v32 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                goto L_b434;
            case 24:
                v140 = a1->f0x58_64;
                v141 = v7->f0x8_64;
                v142 = sub_141b42800(((struct s_141b42800_0 *)(v140)), ((struct s_141a1b740_2 *)(v140 - 32)));
                v143 = *(uint32_u *)v140;
                if ((v143 & 0x1e) >= 10) {
                    if ((v143 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v140)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v140)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                v144 = a1->f0x58_64 - 32;
                a1->f0x58_64 = v144;
                v145 = *(uint32_u *)v144;
                if ((v145 & 0x1e) >= 10) {
                    if ((v145 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v144)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v144)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                v146 = (uint8_t)v142 == 0;
                v147 = v141;
                v148 = ((char *)((void *)v7)) + 16;
                v149 = v146 ? 0 : v147;
                v7 = ((struct s_141127fb0_32 *)(((char *)(v148)) + (v149 << 3)));
                continue;
            case 25:
                v150 = a1->f0x58_64;
                v151 = v7->f0x8_64;
                v152 = sub_141b42800(((struct s_141b42800_0 *)(v150)), ((struct s_141a1b740_2 *)(v150 - 32)));
                v153 = *(uint32_u *)v150;
                if ((v153 & 0x1e) >= 10) {
                    if ((v153 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v150)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v150)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                v154 = a1->f0x58_64 - 32;
                a1->f0x58_64 = v154;
                v155 = *(uint32_u *)v154;
                if ((v155 & 0x1e) >= 10) {
                    if ((v155 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v154)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v154)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                v156 = (uint8_t)v152 == 0;
                v157 = v151;
                v158 = ((char *)((void *)v7)) + 16;
                v159 = v156 ? v157 : 0;
                v7 = ((struct s_141127fb0_32 *)(((char *)(v158)) + (v159 << 3)));
                continue;
            case 26:
                v160 = a1->f0x58_64;
                v161 = v7->f0x8_64;
                v162 = v7->f0x10_32;
                v163 = *(uint32_u *)v160;
                v164 = *(uint32_u *)(v160 + 16);
                if ((v163 & 0x1e) >= 10) {
                    if ((v163 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v160)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v160)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                if ((int32_t)v164 < 0) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + ((int64_t)v161 << 3)));
                    continue;
                }
                if (v164 > v162) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + ((int64_t)v161 << 3)));
                    continue;
                }
                v165 = *(uint64_u *)(((char *)((void *)v7)) + ((uint64_t)v164 << 3) + 24);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + ((int64_t)v165 << 3)));
                continue;
            case 27:
                sub_1445dcf10(a1);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 28:
                v166 = (struct s_141127fb0_61 *)a1->f0x98_64;
                v167 = v166->f0x0_32;
                if ((v167 & 0x1e) >= 10) {
                    if ((v167 >> 9) & 1) {
                        sub_141a1bbd0(v166);
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(v166);
                        xmm2 = __clobbered_xmm2;
                    }
                }
                a1->f0x98_64 = a1->f0x98_64 - 32;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 29:
                sub_1445dcfc0(((struct s_1416e5d20_0 *)(a1)));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 30:
                sub_1445dd070(((struct s_1416e5d20_0 *)(a1)));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 31:
                v168 = a1->f0x58_64;
                v169 = v168 + 32;
                a1->f0x58_64 = v169;
                *(uint64_u *)v169 = 12;
                *(uint64_u *)(v168 + 48) = 0;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 32:
                v170 = a1->f0x58_64 + 32;
                a1->f0x58_64 = v170;
                *(uint64_u *)v170 = 0;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 33:
                v171 = a1->f0x58_64 + 16;
                *(uint8_t *)v171 = *(uint8_t *)v171 ^ 1;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 34:
                sub_1416e5d20(((struct s_1416e5d20_0 *)(a1)));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 35:
                v172 = (int8_t)v7->f0x8_8;
                goto L_b336;
            case 36: case 44:
                v172 = v7->f0x8_32;
                goto L_b336;
            case 37:
                v173 = a1->f0x58_64;
                v174 = v173 + 32;
                a1->f0x58_64 = v174;
                *(uint64_u *)v174 = 1;
                *(uint8_t *)(v173 + 48) = 1;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 38:
                v175 = a1->f0x58_64;
                v176 = v175 + 32;
                a1->f0x58_64 = v176;
                *(uint64_u *)v176 = 1;
                *(uint8_t *)(v175 + 48) = 0;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 39:
                v177 = a1->f0x58_64;
                v178 = v177 + 32;
                a1->f0x58_64 = v178;
                *(uint64_u *)v178 = 4;
                *(uint64_u *)(v177 + 48) = 0xfff8000000000000;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 40:
                v179 = a1->f0x58_64;
                v180 = *(uint32_u *)v179;
                if ((v180 & 0x1e) < 10) {
                    a1->f0x58_64 = a1->f0x58_64 - 32;
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                if ((v180 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v179)));
                    xmm2 = __clobbered_xmm2;
                    a1->f0x58_64 = a1->f0x58_64 - 32;
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                sub_145282af0(((struct s_14041fc70_0 *)(v179)));
                xmm2 = __clobbered_xmm2;
                a1->f0x58_64 = a1->f0x58_64 - 32;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 41:
                v181 = a1->f0x58_64;
                v182 = v181 + 32;
                a1->f0x58_64 = v182;
                v183 = *(uint32_u *)v181;
                *(uint32_u *)v182 = v183;
                v184 = *(ptr_u *)(v181 + 8);
                *(ptr_u *)(v181 + 40) = v184;
                *(uint128_u *)(v181 + 48) = *(uint128_u *)(v181 + 16);
                if ((v183 & 0x1e) < 10) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                if ((v183 >> 9) & 1) {
                    sub_140d069b0(v184);
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                sub_145490100(((struct s_14041fc70_0 *)(v181)));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 42:
                v185 = a1->f0x58_64;
                *(uint32_u *)local_110 = *(uint32_u *)v185;
                *(uint64_u *)&local_110[8] = *(uint64_u *)(v185 + 8);
                *(uint128_u *)&local_110[16] = *(uint128_u *)(v185 + 16);
                *(uint32_u *)v185 = 0;
                sub_140b60410(((void *)(v185)), ((void *)(v185 - 32)));
                sub_140b60410(((void *)(a1->f0x58_64 - 32)), local_110);
                v186 = *(uint32_u *)local_110;
                goto L_b538;
            case 43:
                v187 = v7->f0x8_64;
                v188 = a1->f0x58_64 + 32;
                a1->f0x58_64 = v188;
                *(uint64_u *)v188 = 0;
                v189 = v187 + 24;
                *(uint32_u *)v189 = *(uint32_u *)v189 + 1;
                sub_140a86ad0(((struct s_14041fc70_0 *)(v188)), ((struct s_1402bd670_32 *)(v187)));
                v190 = *(uint32_u *)v189;
                *(uint32_u *)v189 = v190 - 1;
                if (v190 != 1) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    continue;
                }
                sub_140d0a190(((struct s_1402bd670_32 *)(v187)), v187);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                continue;
            case 45:
                v191 = a1->f0x58_64;
                v192 = v7->f0x8_32;
                v193 = v191 + 32;
                a1->f0x58_64 = v193;
                *(uint64_u *)v193 = 3;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                *(uint32_u *)(v191 + 48) = v192;
                continue;
            case 46:
                v194 = v7->f0x8_64;
                v195 = a1->f0x58_64;
                v196 = v195 + 32;
                a1->f0x58_64 = v196;
                *(uint64_u *)v196 = 4;
                *(uint64_u *)(v195 + 48) = v194;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                continue;
            case 47:
                sub_142100520(a1);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 48:
                v197 = v7->f0x8_64;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                v198 = a1->f0x58_64 + 32;
                a1->f0x58_64 = v198;
                *(uint64_u *)v198 = 0;
                sub_144d1a2c0(((struct s_140dc9340_0 *)(v198)), ((struct s_140dc9370_1 *)(v197)));
                continue;
            case 49:
                v199 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 24));
                sub_14196ca50(a1, v7->f0x8_32, v7->f0x10_64);
                v7 = v199;
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 50:
                v200 = a1->f0x58_64;
                v201 = (int32_t)v7->f0x8_32;
                v202 = *(uint8_t *)(v200 + 16);
                a1->f0x58_64 = v200 - 32;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + ((v202 != 0 ? v201 : 0) << 3) + 16));
                continue;
            case 51:
                v203 = a1->f0x58_64;
                v204 = (int32_t)v7->f0x8_32;
                v205 = *(uint8_t *)(v203 + 16);
                a1->f0x58_64 = v203 - 32;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + ((v205 == 0 ? v204 : 0) << 3) + 16));
                continue;
            case 52:
                v206 = a1->f0x58_64 + 16;
                *(double_u *)v206 = *(double_u *)v206 + 1.0;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 53:
                v207 = a1->f0x58_64 + 16;
                *(double_u *)v207 = *(double_u *)v207 + -1.0;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 54:
                v208 = (struct s_141127fb0_38 *)a1->f0x78_64;
                v209 = (uint64_t)v7->f0x8_32 << 5;
                v210 = *(double_u *)(((char *)((void *)v208)) + v209 + 16) + 1.0;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                *(double_u *)(((char *)((void *)v208)) + v209 + 16) = v210;
                continue;
            case 55:
                v211 = (struct s_141127fb0_38 *)a1->f0x78_64;
                v212 = (uint64_t)v7->f0x8_32 << 5;
                v213 = *(double_u *)(((char *)((void *)v211)) + v212 + 16) + -1.0;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                *(double_u *)(((char *)((void *)v211)) + v212 + 16) = v213;
                continue;
            case 62:
                v214 = a1->f0x58_64 + 16;
                *(uint32_u *)v214 = -*(uint32_u *)v214;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 63:
                v215 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_1445dd130(a1, ((struct s_1445dd130_1 *)(local_118)), v7->f0x8_32);
                v7 = v215;
                xmm2 = __clobbered_xmm2;
                continue;
            case 64:
                v216 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_1421005d0(a1, v7->f0x8_32);
                goto L_b318;
            case 65:
                v216 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_1445dd1f0(a1, v7->f0x8_32);
                goto L_b318;
            case 66:
                v216 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 32));
                sub_14082afb0(a1, v7->f0x8_32, v7->f0x10_64, v7->f0x18_64);
                goto L_b318;
            case 67:
                v217 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 24));
                sub_1445dd430(a1, ((struct s_1445dd430_1 *)(local_118)), ((struct s_1445dd430_2 *)(v7->f0x8_64)), v7->f0x10_64);
                v7 = v217;
                xmm2 = __clobbered_xmm2;
                continue;
            case 68:
                v218 = (struct s_141127fb0_36 *)local_118;
                v216 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 24));
                sub_1445dd4e0(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), v218->f0x28_64, ((struct s_140307320_34 *)(((uint64_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))), v7->f0x10_64);
                goto L_b196;
            case 69:
                v216 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 24));
                sub_1411fe570(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), ((struct s_140307320_34 *)(((uint64_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))), v7->f0x10_64);
                goto L_b318;
            case 70:
                v219 = ((struct s_14041fc70_0 *)(*(ptr_u *)(local_118 + 64)));
                if (v219 == NULL) goto L_b875;
                v220 = v219->f0x0_32;
                if ((v220 & 0x1e) > 9) {
                    if ((v220 >> 9) & 1) {
                        sub_141a1bbd0(v219);
                    } else {
                        sub_145282af0(v219);
                    }
                }
                v219->f0x0_8 = v219->f0x0_8 & 0xe0;
                goto L_b875;
            case 71:
                v221 = ((struct s_14041fc70_0 *)(*(ptr_u *)(local_118 + 64)));
                if (v221 == NULL) goto L_b875;
                sub_140596110(v221, ((struct s_140057970_32 *)(a1->f0x58_64)));
                v222 = a1->f0x58_64;
                v223 = *(uint32_u *)v222;
                if ((v223 & 0x1e) >= 10) {
                    if ((v223 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v222)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v222)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                goto L_b875;
            case 72:
                v218 = (struct s_141127fb0_36 *)local_118;
                v216 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_142100810(a1, ((struct s_140096f50_160 *)(v218->f0x28_64)), v7->f0x8_32);
                goto L_b196;
            case 73:
                v216 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 24));
                sub_1445dd790(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), ((struct s_140307320_34 *)(((uint64_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))), v7->f0x10_64);
                goto L_b318;
            case 75:
                v216 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 24));
                sub_1445ddbe0(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), ((struct s_140307320_34 *)(((uint64_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))), v7->f0x10_64);
                goto L_b318;
            case 77:
                v218 = (struct s_141127fb0_36 *)local_118;
                v216 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 24));
                sub_1445ddf80(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), v218->f0x28_64, ((struct s_140307320_34 *)(((uint64_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))), v7->f0x10_64);
                goto L_b196;
            case 78:
                v216 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 24));
                sub_1421009e0(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), ((struct s_140307320_34 *)(((uint64_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))), v7->f0x10_64);
                goto L_b318;
            case 79:
                v216 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_142100e60(a1, v7->f0x8_32);
                goto L_b318;
            case 81:
                v224 = a1->f0x58_64;
                v225 = v7->f0x8_64;
                v226 = v7->f0x10_64;
                v227 = *(uint32_u *)v224;
                *(uint32_u *)local_110 = v227;
                *(uint64_u *)&local_110[8] = *(uint64_u *)(v224 + 8);
                *(uint128_u *)&local_110[16] = *(uint128_u *)(v224 + 16);
                a1->f0x58_64 = v224 - 32;
                v228 = sub_141827150(a1, ((struct s_14110be40_32 *)(local_110)), ((struct class_146732990 *)(v225)));
                if ((v227 & 0x1e) >= 10) {
                    if ((v227 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_110)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_110)));
                    }
                }
                v229 = (uint8_t)v228 == 0;
                v230 = v226;
                v231 = ((char *)((void *)v7)) + 24;
                xmm2 = __clobbered_xmm2;
                v232 = v229 ? 0 : v230;
                v7 = ((struct s_141127fb0_32 *)(((char *)(v231)) + (v232 << 3)));
                continue;
            case 82:
                v233 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_1445de2f0(a1, v7->f0x8_32);
                v7 = v233;
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 83:
                v234 = a1->f0x58_64 + 16;
                *(uint64_u *)v234 = (uint128_t)*(uint64_u *)v234 ^ u128(0x8000000000000000, 0x8000000000000000);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 84:
                v235 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_1445de4c0(a1, v7->f0x8_32);
                v7 = v235;
                xmm2 = __clobbered_xmm2;
                continue;
            case 85:
                v236 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_1412aedc0(a1, v7->f0x8_32);
                v7 = v236;
                xmm2 = __clobbered_xmm2;
                continue;
            case 86:
                v237 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_1445de660(a1, ((struct class_14663e220 *)(v7->f0x8_64)));
                v7 = v237;
                xmm2 = __clobbered_xmm2;
                continue;
            case 87:
                v216 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_1445de730(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), v7->f0x8_32);
                goto L_b318;
            case 88:
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_1445dea10(a1);
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 89:
                v238 = v7->f0x8_64;
                v239 = (struct class_14663e320 *)sub_140d04ce0(*(uint32_u *)(v238 + 128), ((void *)(*(uint64_u *)(*(uint64_u *)(v238 + 152) + 72))));
                if (v239 == NULL) {
                    v240 = (uint64_t)local_110;
                    v239 = NULL;
                } else {
                    ((struct class_14663e320 *)(v239))->ctor_5(((struct class_14663e220 *)(v238)));
                    v240 = (uint64_t)local_110;
                }
                *(uint32_u *)v240 = 0;
                *(uint64_u *)(v240 + 8) = 0;
                sub_140d04cd0(((struct s_1409d5650_0 *)(v240)), v239);
                v241 = a1->f0x58_64;
                v242 = v241 + 32;
                a1->f0x58_64 = v242;
                v243 = *(uint32_u *)local_110;
                *(uint32_u *)v242 = v243;
                v244 = *(ptr_u *)&local_110[8];
                *(ptr_u *)(v241 + 40) = v244;
                *(uint128_u *)(v241 + 48) = *(uint128_u *)&local_110[16];
                if ((v243 & 0x1e) < 10) {
                    xmm2 = __clobbered_xmm2;
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    continue;
                }
                if ((v243 >> 9) & 1) {
                    sub_140d069b0(v244);
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_110)));
                    xmm2 = __clobbered_xmm2;
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    continue;
                }
                sub_145490100(((struct s_14041fc70_0 *)(local_110)));
                sub_145282af0(((struct s_14041fc70_0 *)(local_110)));
                xmm2 = __clobbered_xmm2;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                continue;
            case 92:
                v245 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_1445dea60(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), ((struct s_140307320_34 *)(((int64_t)(int32_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))), *(uint64_u *)(local_118 + 48));
                v7 = v245;
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 93:
                v246 = (struct s_141127fb0_72 *)local_118;
                v247 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_1445debf0(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), ((struct s_140307320_34 *)(((int64_t)(int32_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))), v246->f0x30_64, v246->f0x38_64);
                v7 = v247;
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 95:
                v248 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_1445dede0(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), ((struct s_140307320_34 *)(((int64_t)(int32_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))), *(uint64_u *)(local_118 + 48));
                v7 = v248;
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 96:
                v249 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_14144c5a0(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), ((struct s_140307320_34 *)(((int64_t)(int32_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))));
                v7 = v249;
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 97:
                v250 = a1->f0x58_64;
                v251 = (struct s_141127fb0_38 *)a1->f0x78_64;
                v252 = v250 + 32;
                v253 = (uint64_t)v7->f0x8_32 << 5;
                a1->f0x58_64 = v252;
                v254 = ((char *)((void *)v251)) + v253;
                *(uint32_u *)v252 = *(uint32_u *)v254;
                v255 = ((char *)(v254)) + 8;
                *(uint64_u *)(v250 + 40) = *(uint64_u *)v255;
                *(uint128_u *)(v250 + 48) = *(uint128_u *)(((char *)(v254)) + 16);
                v256 = *(uint32_u *)v254;
                if ((v256 & 0x1e) < 10) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    continue;
                }
                if ((v256 >> 9) & 1) {
                    sub_140d069b0(((void *)(*(uint64_u *)v255)));
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    continue;
                }
                sub_145490100(((struct s_14041fc70_0 *)(v254)));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                continue;
            case 98:
                sub_140596110(((struct s_14041fc70_0 *)(((uint64_t)v7->f0x8_32 << 5) + a1->f0x78_64)), ((struct s_140057970_32 *)(a1->f0x58_64)));
                v257 = a1->f0x58_64;
                v258 = *(uint32_u *)v257;
                if ((v258 & 0x1e) >= 10) {
                    if ((v258 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v257)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v257)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                continue;
            case 99:
                sub_1405960e0(((struct s_14041fc70_0 *)(local_110)), ((struct class_14663e700 *)(sub_1445df010(a1->f0x108_64, ((void *)(a1->f0x120_64))))));
                v259 = a1->f0x58_64;
                v260 = v259 + 32;
                a1->f0x58_64 = v260;
                v261 = *(uint32_u *)local_110;
                *(uint32_u *)v260 = v261;
                v262 = *(ptr_u *)&local_110[8];
                *(ptr_u *)(v259 + 40) = v262;
                *(uint128_u *)(v259 + 48) = *(uint128_u *)&local_110[16];
                if ((v261 & 0x1e) >= 10) {
                    if ((v261 >> 9) & 1) {
                        sub_140d069b0(v262);
                    } else {
                        sub_145490100(((struct s_14041fc70_0 *)(local_110)));
                    }
                }
                v186 = *(uint32_u *)local_110;
                goto L_b538;
            case 100:
                v263 = a1->f0x58_64;
                v264 = (void *)a1->f0xa0_64;
                v265 = v263 + 32;
                v266 = (int64_t)(int32_t)v7->f0x8_32 << 5;
                a1->f0x58_64 = v265;
                v267 = ((char *)(v264)) + v266;
                *(uint32_u *)v265 = *(uint32_u *)v267;
                v268 = ((char *)(v267)) + 8;
                *(uint64_u *)(v263 + 40) = *(uint64_u *)v268;
                *(uint128_u *)(v263 + 48) = *(uint128_u *)(((char *)(v267)) + 16);
                v269 = *(uint32_u *)v267;
                if ((v269 & 0x1e) >= 10) {
                    if ((v269 >> 9) & 1) {
                        sub_140d069b0(((void *)(*(uint64_u *)v268)));
                    } else {
                        sub_145490100(((struct s_14041fc70_0 *)(v267)));
                    }
                }
                v270 = a1->f0x58_64;
                *(uint32_u *)v270 = *(uint32_u *)v270 & 0xfffffeff;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                continue;
            case 101:
                v271 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 48));
                v272 = ((int64_t)(int32_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328);
                *(v256_u *)local_138 = *(v256_u *)&v7->f0x10_32;
                sub_141bd2180(a1, ((uint64_t)(v271)), ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), ((struct s_140307320_34 *)(v272)), *(uint64_u *)local_138, __unset(stack_30), __unset(stack_38), __unset(stack_40));
                v7 = v271;
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 102:
                v273 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                v274 = ((struct s_14030c430_0 *)(*(ptr_u *)(local_118 + 48)));
                sub_142101020(a1, v274->f0x0_64, ((void *)(v274->f0x8_64)), v7->f0x8_32);
                v7 = v273;
                xmm2 = __clobbered_xmm2;
                continue;
            case 103:
                v275 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_1445df040(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), ((struct s_140307320_34 *)(((int64_t)(int32_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))));
                v7 = v275;
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 104:
                v276 = a1->f0x58_64;
                v277 = v276 + 32;
                a1->f0x58_64 = v277;
                *(uint32_u *)v277 = *(uint32_u *)v276;
                *(uint64_u *)(v276 + 40) = *(uint64_u *)(v276 + 8);
                *(uint128_u *)(v276 + 48) = *(uint128_u *)(v276 + 16);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 105:
                v278 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_1445df220(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), ((struct s_140307320_34 *)(((int64_t)(int32_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))));
                v7 = v278;
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 106:
                a1->f0x58_64 = a1->f0x58_64 - 32;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 107:
                v279 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_1445df400(a1, v7->f0x8_32);
                v7 = v279;
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 108:
                v280 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_1445df550(a1, v7->f0x8_32);
                v7 = v280;
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 109:
                v281 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_1445df6c0(a1, v7->f0x8_32);
                v7 = v281;
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 110:
                v282 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_1445df750(a1, v7->f0x8_32);
                v7 = v282;
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 111:
                sub_1458f5d50(((struct s_140ea9c60_2 *)(a1->f0x58_64)), local_110, ((struct s_140596330_39 *)(a1->f0x10_64)));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 112:
                sub_1445dea10(a1);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 113:
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                goto L_b628;
            case 114:
                v283 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_1416e5e30(((struct s_140242ce0_33 *)(a1->f0x58_64 - ((uint32_t)v7->f0x8_16 << 5))), local_110);
                v7 = v283;
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 115:
                v284 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_140d5fa20(((struct s_140242ce0_33 *)(a1->f0x58_64 - ((uint32_t)v7->f0x8_16 << 5))), local_110);
                v7 = v284;
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 116:
                v285 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_141b676a0(((struct s_140aa0d40_1 *)(a1->f0x58_64 - ((uint32_t)v7->f0x8_16 << 5))), local_110);
                v7 = v285;
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 117:
                v286 = (void *)(a1->f0x58_64 - ((uint32_t)v7->f0x8_16 << 5));
                v287 = sub_140d04ef0(((struct s_140d04ef0_0 *)(v286)));
                v288 = *(uint32_u *)v286;
                if ((v288 & 0x1e) >= 10) {
                    if ((v288 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v286)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v286)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                *(uint32_u *)v286 = (*(uint32_u *)v286 & 0xffffffe0) + 1;
                *(uint8_t *)(((char *)(v286)) + 16) = v287;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                continue;
            case 118:
                v289 = a1->f0x58_64;
                v290 = *(uint32_u *)v289 & 0x1f;
                if (v290 != 0) {
                    if (v290 == 10) {
                        v291 = ((struct s_141127fb0_46 *)(*(ptr_u *)(v289 + 16)));
                        if (v291->f0x8_64 + 128 != (uint64_t)v291) {
                            v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                            goto L_b628;
                        }
                    } else if (v290 != 12 || *(uint64_u *)(v289 + 16) != 0) {
                        v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                        goto L_b628;
                    }
                }
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_110)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
                sub_1445df7b0(a1, local_110);
                v292 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_110[8]));
                v293 = v292->f0x18_32;
                v292->f0x18_32 = v293 - 1;
                if (v293 != 1) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                sub_140d0a190(v292, __noarg);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 119:
                sub_1445df7c0(a1);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                continue;
            case 120:
                v294 = a1->f0x58_64;
                v295 = *(uint32_u *)(v294 + 16);
                a1->f0x58_64 = v294 - 32;
                v296 = v294 - 16;
                *(uint32_u *)v296 = *(uint32_u *)v296 + v295;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 121:
                v297 = a1->f0x58_64;
                v298 = *(uint32_u *)(v297 + 16);
                a1->f0x58_64 = v297 - 32;
                v299 = v297 - 16;
                *(uint32_u *)v299 = *(uint32_u *)v299 - v298;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 122:
                v300 = a1->f0x58_64;
                v301 = *(uint32_u *)(v300 + 16);
                a1->f0x58_64 = v300 - 32;
                v302 = v300 - 16;
                *(uint32_u *)v302 = v301 * *(uint32_u *)v302;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 123:
                v303 = a1->f0x58_64;
                v304 = *(double_u *)(v303 + 16);
                a1->f0x58_64 = v303 - 32;
                v305 = v303 - 16;
                *(double_u *)v305 = v304 + *(double_u *)v305;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 124:
                v306 = a1->f0x58_64;
                v307 = *(double_u *)(v306 + 16);
                a1->f0x58_64 = v306 - 32;
                v308 = v306 - 16;
                *(double_u *)v308 = *(double_u *)v308 - v307;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 125:
                v309 = a1->f0x58_64;
                v310 = *(double_u *)(v309 + 16);
                a1->f0x58_64 = v309 - 32;
                v311 = v309 - 16;
                *(double_u *)v311 = v310 * *(double_u *)v311;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 126:
                v312 = a1->f0x58_64;
                v313 = *(double_u *)(v312 + 16);
                a1->f0x58_64 = v312 - 32;
                v314 = v312 - 16;
                *(double_u *)v314 = *(double_u *)v314 / v313;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 127:
                v315 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 24));
                sub_1445df840(a1, ((void *)(v7->f0x8_64)), v7->f0x10_64);
                v7 = v315;
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 128:
                v316 = a1->f0x78_64 + ((uint64_t)v7->f0x8_32 << 5) + 16;
                *(uint32_u *)v316 = *(uint32_u *)v316 + 1;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                continue;
            case 129:
                v317 = a1->f0x78_64 + ((uint64_t)v7->f0x8_32 << 5) + 16;
                *(uint32_u *)v317 = *(uint32_u *)v317 - 1;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                continue;
            case 132:
                v318 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_1458f5cf0(a1, v7->f0x8_32);
                v7 = v318;
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 133:
                v319 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_1445df8e0(a1, v7->f0x8_64);
                v7 = v319;
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 134:
                sub_141826ff0(a1);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 135:
                v320 = (struct s_141127fb0_45 *)(a1->f0x78_64 + ((uint64_t)v7->f0x8_32 << 5));
                v321 = v320->f0x0_32;
                v322 = v321 & 0x1f;
                if (v322 == 3) {
                    v320->f0x10_32 = v320->f0x10_32 + 1;
                    goto L_b643;
                }
                if (v322 != 2) {
                    sub_140d5fa20(v320, local_110);
                    if (*(uint8_t *)local_110 != 1) {
                        xmm2 = __clobbered_xmm2;
                        goto L_b643;
                    }
                    xmm2 = __clobbered_xmm2;
                    v320->f0x10_32 = v320->f0x10_32 + 1;
                    goto L_b643;
                }
                v323 = (v321 & 0xffffffe0) | 3;
                v320->f0x0_32 = v323;
                v320->f0x10_32 = v320->f0x10_32 + 1;
                goto L_b643;
            case 136:
                v324 = (struct s_141127fb0_50 *)(a1->f0x78_64 + ((uint64_t)v7->f0x8_32 << 5));
                v325 = v324->f0x0_32;
                v326 = v325 & 0x1f;
                if (v326 == 3) {
                    v324->f0x10_32 = v324->f0x10_32 - 1;
                    goto L_b643;
                }
                if (v326 != 2) {
                    sub_140d5fa20(v324, local_110);
                    if (*(uint8_t *)local_110 == 1) {
                        xmm2 = __clobbered_xmm2;
                        v324->f0x10_32 = v324->f0x10_32 - 1;
                        goto L_b643;
                    }
                    xmm2 = __clobbered_xmm2;
                    goto L_b643;
                }
                v327 = (v325 & 0xffffffe0) | 3;
                v324->f0x0_32 = v327;
                v324->f0x10_32 = v324->f0x10_32 - 1;
                goto L_b643;
            case 143:
                v328 = a1->f0x58_64;
                sub_141b676a0(((struct s_140aa0d40_1 *)(v328)), local_110);
                if (*(uint8_t *)local_110 != 1) goto L_b532;
                v329 = v328 + 16;
                *(uint64_u *)v329 = (uint128_t)*(uint64_u *)v329 ^ u128(0x8000000000000000, 0x8000000000000000);
                goto L_b532;
            case 144:
                v330 = a1->f0x58_64;
                sub_141b676a0(((struct s_140aa0d40_1 *)(v330)), local_110);
                if (*(uint8_t *)local_110 != 1) goto L_b532;
                v331 = *(double_u *)(v330 + 16) + 1.0;
                *(double_u *)(v330 + 16) = v331;
                goto L_b532;
            case 145:
                v332 = (struct s_141127fb0_42 *)(a1->f0x78_64 + ((uint64_t)v7->f0x8_32 << 5));
                v333 = v332->f0x0_32;
                v334 = v333 & 0x1f;
                if (v334 > 4) {
                    sub_140d41040(v332, local_b8, local_110, v334);
                    if ((*(uint8_t *)local_b8 & 1) == 0) {
                        xmm2 = __clobbered_xmm2;
                        goto L_b643;
                    }
                    v335 = v332->f0x0_32;
                    xmm2 = __clobbered_xmm2;
                    v336 = *(double_u *)local_110;
                } else {
                    switch ((uint64_t)v334) {
                    case 0:
                        *(uint64_u *)local_110 = 0xfff8000000000000;
                        v335 = v333;
                        v336 = as_f64(0xfff8000000000000);
                        break;
                    case 1:
                        if (*(uint8_t *)&v332->f0x10_64 != 0) {
                            v336 = 1.0;
                            *(double_u *)local_110 = v336;
                            v335 = v333;
                        } else {
                            v336 = 0.0;
                            *(double_u *)local_110 = v336;
                            v335 = v333;
                        }
                        break;
                    case 2:
                        v336 = (double)*(int32_u *)&v332->f0x10_64;
                        *(double_u *)local_110 = v336;
                        v335 = v333;
                        break;
                    case 3:
                        v336 = (double)(int64_t)(uint64_t)*(uint32_u *)&v332->f0x10_64;
                        *(double_u *)local_110 = v336;
                        v335 = v333;
                        break;
                    case 4:
                        v336 = as_f64(v332->f0x10_64);
                        *(double_u *)local_110 = v336;
                        v335 = v333;
                        break;
                    default:
                        __unreachable();
                    }
                }
                if ((v335 & 0x1e) > 9) {
                    if ((v335 >> 9) & 1) {
                        sub_141a1bbd0(v332);
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(v332);
                        xmm2 = __clobbered_xmm2;
                    }
                }
                v337 = v336 + 1.0;
                goto L_b642;
            case 146:
                v338 = a1->f0x58_64;
                sub_141b676a0(((struct s_140aa0d40_1 *)(v338)), local_110);
                if (*(uint8_t *)local_110 != 1) goto L_b532;
                v339 = *(double_u *)(v338 + 16) + -1.0;
                *(double_u *)(v338 + 16) = v339;
                goto L_b532;
            case 147:
                v332 = (struct s_141127fb0_42 *)(a1->f0x78_64 + ((uint64_t)v7->f0x8_32 << 5));
                v340 = v332->f0x0_32;
                v341 = v340 & 0x1f;
                if (v341 > 4) {
                    sub_140d41040(v332, local_b8, local_110, v341);
                    if ((*(uint8_t *)local_b8 & 1) == 0) {
                        xmm2 = __clobbered_xmm2;
                        goto L_b643;
                    }
                    v342 = v332->f0x0_32;
                    xmm2 = __clobbered_xmm2;
                    v343 = *(double_u *)local_110;
                } else {
                    switch ((uint64_t)v341) {
                    case 0:
                        *(uint64_u *)local_110 = 0xfff8000000000000;
                        v342 = v340;
                        v343 = as_f64(0xfff8000000000000);
                        break;
                    case 1:
                        if (*(uint8_t *)&v332->f0x10_64 != 0) {
                            v343 = 1.0;
                            *(double_u *)local_110 = v343;
                            v342 = v340;
                        } else {
                            v343 = 0.0;
                            *(double_u *)local_110 = v343;
                            v342 = v340;
                        }
                        break;
                    case 2:
                        v343 = (double)*(int32_u *)&v332->f0x10_64;
                        *(double_u *)local_110 = v343;
                        v342 = v340;
                        break;
                    case 3:
                        v343 = (double)(int64_t)(uint64_t)*(uint32_u *)&v332->f0x10_64;
                        *(double_u *)local_110 = v343;
                        v342 = v340;
                        break;
                    case 4:
                        v343 = as_f64(v332->f0x10_64);
                        *(double_u *)local_110 = v343;
                        v342 = v340;
                        break;
                    default:
                        __unreachable();
                    }
                }
                if ((v342 & 0x1e) > 9) {
                    if ((v342 >> 9) & 1) {
                        sub_141a1bbd0(v332);
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(v332);
                        xmm2 = __clobbered_xmm2;
                    }
                }
                v337 = v343 + -1.0;
                goto L_b642;
            case 148:
                v344 = a1->f0x58_64;
                sub_1445df980(a1, local_110, *(uint32_u *)v344, ((struct s_141127fb0_46 *)(*(uint64_u *)(v344 + 16))));
                sub_1412c7770(((struct s_140ea9c60_2 *)(v344)), local_110);
                v345 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_110));
                v346 = v345->f0x18_32;
                v345->f0x18_32 = v346 - 1;
                if (v346 != 1) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    continue;
                }
                sub_140d0a190(v345, __noarg);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                continue;
            case 149:
                v347 = a1->f0x58_64;
                v348 = sub_140d04ef0(((struct s_140d04ef0_0 *)(v347)));
                v349 = *(uint32_u *)v347;
                if ((v349 & 0x1e) >= 10) {
                    if ((v349 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v347)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v347)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                *(uint32_u *)v347 = (*(uint32_u *)v347 & 0xffffffe0) + 1;
                *(uint8_t *)(v347 + 16) = (uint8_t)v348 ^ 1;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 150:
                v350 = a1->f0x58_64;
                sub_140d3fc30(((struct s_140d3fc30_0 *)(v350)), local_b8, local_110);
                if (*(uint8_t *)local_b8 != 1) goto L_b532;
                v351 = *(uint32_u *)v350;
                v352 = *(uint32_u *)local_110;
                if ((v351 & 0x1e) >= 10) {
                    if ((v351 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v350)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v350)));
                    }
                }
                *(uint32_u *)v350 = (*(uint32_u *)v350 & 0xffffffe0) | 2;
                *(uint32_u *)(v350 + 16) = ~v352;
                goto L_b532;
            case 151:
                v353 = a1->f0x58_64 + 16;
                *(uint32_u *)v353 = *(uint32_u *)v353 + 1;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 152:
                v354 = a1->f0x58_64 + 16;
                *(uint32_u *)v354 = *(uint32_u *)v354 - 1;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 153:
                v355 = a1->f0x58_64;
                v356 = *(uint32_u *)v355;
                *(uint32_u *)local_110 = v356;
                *(uint64_u *)&local_110[8] = *(uint64_u *)(v355 + 8);
                v357 = v355 - 32;
                *(uint128_u *)&local_110[16] = *(uint128_u *)(v355 + 16);
                a1->f0x58_64 = v357;
                *(uint64_u *)&local_110[32] = v357;
                v358 = *(uint32_u *)v357;
                v359 = v358 & 0x1f;
                if (v359 != 12) {
                    if (v359 != 0 && (v359 != 10 || (v360 = ((struct s_140001140_32 *)(*(uint64_u *)(v355 - 16))), v360->f0x8_64 + 128 != (uint64_t)v360))) goto L_1411299e7;
                } else if (*(uint64_u *)(v355 - 16) != 0) goto L_1411299e7;
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_b8)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
                sub_1445df7b0(a1, local_b8);
                v361 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_b8[8]));
                v362 = v361->f0x18_32;
                v361->f0x18_32 = v362 - 1;
                if (v362 != 1) {
                    v363 = v356;
                } else {
                    sub_140d0a190(v361, __noarg);
                    v363 = v356;
                    goto L_b262;
                L_1411299e7:
                    *(uint32_u *)local_b8 = v358;
                    *(uint64_u *)&local_b8[8] = *(uint64_u *)(v355 - 24);
                    *(uint128_u *)&local_b8[16] = *(uint128_u *)(v355 - 16);
                    *(uint32_u *)v357 = 0;
                    *(uint32_u *)local_d0 = 0;
                    v364 = *(ptr_u *)&local_b8[16];
                    sub_140d5fa90(((struct s_140d5fa90_0 *)(local_110)), local_e1, local_d0);
                    VCALL(v364, 5)(v364, local_e1, *(uint32_u *)local_d0, *(uint64_u *)&local_110[32]);
                    if ((v358 & 0x1e) < 10) {
                        v363 = *(uint32_u *)local_110;
                    } else if ((v358 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
                        v363 = *(uint32_u *)local_110;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
                        v363 = *(uint32_u *)local_110;
                    }
                }
            L_b262:
                if ((v363 & 0x1e) < 10) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                if ((v363 >> 9) & 1) {
                    v365 = (uint64_t)local_110;
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v365)));
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                v366 = (uint64_t)local_110;
                sub_145282af0(((struct s_14041fc70_0 *)(v366)));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 159:
                v367 = a1->f0x58_64;
                *(uint32_u *)local_110 = *(uint32_u *)v367;
                *(uint64_u *)&local_110[8] = *(uint64_u *)(v367 + 8);
                v368 = v367 - 32;
                *(uint128_u *)&local_110[16] = *(uint128_u *)(v367 + 16);
                a1->f0x58_64 = v368;
                *(uint64_u *)&local_110[32] = v368;
                sub_141a32140(local_b8, ((struct s_141a32140_1 *)(a1->f0x10_64)), ((struct s_141127fb0_75 *)(v368)), ((struct s_141a32140_3 *)(v368)), ((uint64_t)(local_110)));
                v369 = *(uint32_u *)local_110;
                if ((v369 & 0x1e) < 10) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                v370 = (uint64_t)local_110;
                goto L_b897;
            case 160:
                *(uint64_u *)local_d0 = 0;
                v371 = a1->f0x58_64;
                v372 = *(uint32_u *)v371;
                *(uint32_u *)local_110 = v372;
                *(uint64_u *)&local_110[8] = *(uint64_u *)(v371 + 8);
                v373 = v371 - 32;
                *(uint128_u *)&local_110[16] = *(uint128_u *)(v371 + 16);
                a1->f0x58_64 = v373;
                *(uint64_u *)&local_110[32] = v373;
                v374 = *(uint32_u *)v373 & 0x1f;
                if (v374 != 2) {
                    if (v374 <= 4) {
                        switch ((uint64_t)v374) {
                        case 0:
                            *(uint64_u *)local_b8 = 0xfff8000000000000;
                            goto L_b562;
                        case 1:
                            if (*(uint8_t *)(v371 - 16) != 0) {
                                v375 = 0x3ff0000000000000;
                            } else {
                                v375 = 0;
                            }
                            *(uint64_u *)local_b8 = v375;
                            goto L_b562;
                        case 2:
                            break;
                        case 3:
                            v376 = (double)(int64_t)(uint64_t)*(uint32_u *)(v371 - 16);
                            *(double_u *)local_b8 = v376;
                            goto L_b562;
                        case 4:
                            v377 = *(uint64_u *)(v371 - 16);
                            *(uint64_u *)local_b8 = v377;
                            goto L_b562;
                        default:
                            __unreachable();
                        }
                    }
                    sub_140d41040(((struct s_14041fc70_0 *)(v373)), local_e1, local_b8, v374);
                    if ((*(uint8_t *)local_e1 & 1) == 0) {
                        xmm2 = __clobbered_xmm2;
                        goto L_b570;
                    }
                    xmm2 = __clobbered_xmm2;
                } else {
                    v378 = (double)*(int32_u *)(v371 - 16);
                    *(double_u *)local_b8 = v378;
                }
            L_b562:
                v379 = v372 & 0x1f;
                if (v379 != 4) {
                    if (v379 > 3) {
                        sub_140d41040(((struct s_14041fc70_0 *)(local_110)), &local_b9, local_d0, v379);
                        if ((local_b9 & 1) == 0) {
                            xmm2 = __clobbered_xmm2;
                            goto L_b570;
                        }
                        xmm2 = __clobbered_xmm2;
                        v380 = *(double_u *)local_d0;
                    } else {
                        switch ((uint64_t)v379) {
                        case 0:
                            *(uint64_u *)local_d0 = 0xfff8000000000000;
                            v380 = as_f64(0xfff8000000000000);
                            break;
                        case 1:
                            if (*(uint8_t *)&local_110[16] != 0) {
                                v380 = 1.0;
                            } else {
                                v380 = 0.0;
                            }
                            *(double_u *)local_d0 = v380;
                            break;
                        case 2:
                            v380 = (double)*(int32_u *)&local_110[16];
                            *(double_u *)local_d0 = v380;
                            break;
                        case 3:
                            v380 = (double)(int64_t)(uint64_t)*(uint32_u *)&local_110[16];
                            *(double_u *)local_d0 = v380;
                            break;
                        default:
                            __unreachable();
                        }
                    }
                } else {
                    v380 = *(double_u *)&local_110[16];
                    *(double_u *)local_d0 = v380;
                }
                v381 = ((struct s_141127fb0_75 *)(*(ptr_u *)&local_110[32]));
                v382 = *(double_u *)local_b8;
                v383 = v381->f0x0_32;
                if ((v383 & 0x1e) > 9) {
                    if ((v383 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v381)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v381)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                v381->f0x0_32 = (v381->f0x0_32 & 0xffffffe0) | 4;
                v381->f0x10_f64 = v382 - v380;
                goto L_b570;
            case 161:
                *(uint64_u *)local_d0 = 0;
                v384 = a1->f0x58_64;
                v385 = *(uint32_u *)v384;
                *(uint32_u *)local_110 = v385;
                *(uint64_u *)&local_110[8] = *(uint64_u *)(v384 + 8);
                v386 = v384 - 32;
                *(uint128_u *)&local_110[16] = *(uint128_u *)(v384 + 16);
                a1->f0x58_64 = v386;
                *(uint64_u *)&local_110[32] = v386;
                v387 = *(uint32_u *)v386 & 0x1f;
                if (v387 > 4) {
                    sub_140d41040(((struct s_14041fc70_0 *)(v386)), local_e1, local_b8, v387);
                    if ((*(uint8_t *)local_e1 & 1) == 0) {
                        xmm2 = __clobbered_xmm2;
                        goto L_b570;
                    }
                    xmm2 = __clobbered_xmm2;
                } else {
                    switch ((uint64_t)v387) {
                    case 0:
                        *(uint64_u *)local_b8 = 0xfff8000000000000;
                        break;
                    case 1:
                        if (*(uint8_t *)(v384 - 16) != 0) {
                            v388 = 0x3ff0000000000000;
                        } else {
                            v388 = 0;
                        }
                        *(uint64_u *)local_b8 = v388;
                        break;
                    case 2:
                        v389 = (double)*(int32_u *)(v384 - 16);
                        *(double_u *)local_b8 = v389;
                        break;
                    case 3:
                        v390 = (double)(int64_t)(uint64_t)*(uint32_u *)(v384 - 16);
                        *(double_u *)local_b8 = v390;
                        break;
                    case 4:
                        v391 = *(uint64_u *)(v384 - 16);
                        *(uint64_u *)local_b8 = v391;
                        break;
                    default:
                        __unreachable();
                    }
                }
                v392 = v385 & 0x1f;
                if (v392 > 4) {
                    sub_140d41040(((struct s_14041fc70_0 *)(local_110)), &local_b9, local_d0, v392);
                    if ((local_b9 & 1) == 0) {
                        xmm2 = __clobbered_xmm2;
                        goto L_b570;
                    }
                    v393 = *(double_u *)local_d0;
                    xmm2 = __clobbered_xmm2;
                } else {
                    switch ((uint64_t)v392) {
                    case 0:
                        *(uint64_u *)local_d0 = 0xfff8000000000000;
                        v393 = as_f64(0xfff8000000000000);
                        break;
                    case 1:
                        if (*(uint8_t *)&local_110[16] != 0) {
                            v393 = 1.0;
                        } else {
                            v393 = 0.0;
                        }
                        *(double_u *)local_d0 = v393;
                        break;
                    case 2:
                        v393 = (double)*(int32_u *)&local_110[16];
                        *(double_u *)local_d0 = v393;
                        break;
                    case 3:
                        v393 = (double)(int64_t)(uint64_t)*(uint32_u *)&local_110[16];
                        *(double_u *)local_d0 = v393;
                        break;
                    case 4:
                        v393 = *(double_u *)&local_110[16];
                        *(double_u *)local_d0 = v393;
                        break;
                    default:
                        __unreachable();
                    }
                }
                v394 = ((struct s_141127fb0_75 *)(*(ptr_u *)&local_110[32]));
                v395 = v393 * *(double_u *)local_b8;
                v396 = v394->f0x0_32;
                if ((v396 & 0x1e) > 9) {
                    if ((v396 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v394)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v394)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                v394->f0x0_32 = (v394->f0x0_32 & 0xffffffe0) | 4;
                v394->f0x10_f64 = v395;
                goto L_b570;
            case 162:
                v397 = a1->f0x58_64;
                sub_141b676a0(((struct s_140aa0d40_1 *)(v397)), local_110);
                v398 = *(uint8_t *)local_110;
                v399 = *(double_u *)(v398 == 0 ? (uint64_t)&g_149e312f8 : v397 + 16);
                if (v398 != 1) {
                    v400 = 0;
                    v401 = (void *)&g_149e312f8;
                } else {
                    v402 = a1->f0x58_64;
                    sub_141b676a0(((struct s_140aa0d40_1 *)(v402 - 32)), local_110);
                    v403 = *(uint8_t *)local_110;
                    v400 = v403;
                    v401 = (void *)(v403 != 0 ? v402 - 16 : (uint64_t)&g_149e312f8);
                }
                v404 = a1->f0x58_64;
                v405 = *(uint32_u *)v404;
                if ((v405 & 0x1e) >= 10) {
                    if ((v405 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v404)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v404)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                if (v400 == 0) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                v406 = *(double_u *)v401 / v399;
                *(double_u *)v401 = v406;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 163:
                v407 = a1->f0x58_64;
                sub_141b676a0(((struct s_140aa0d40_1 *)(v407)), local_110);
                v408 = *(uint8_t *)local_110;
                v409 = *(uint64_u *)(v408 == 0 ? (uint64_t)&g_149e312f8 : v407 + 16);
                if (v408 != 1) {
                    v410 = 0;
                    v411 = (void *)&g_149e312f8;
                } else {
                    v412 = a1->f0x58_64;
                    sub_141b676a0(((struct s_140aa0d40_1 *)(v412 - 32)), local_110);
                    v413 = *(uint8_t *)local_110;
                    v410 = v413;
                    v411 = (void *)(v413 != 0 ? v412 - 16 : (uint64_t)&g_149e312f8);
                }
                v414 = a1->f0x58_64;
                v415 = *(uint32_u *)v414;
                if ((v415 & 0x1e) >= 10) {
                    if ((v415 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v414)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v414)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                if (v410 == 0) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                v416 = fmod(*(uint64_u *)v411, v409);
                *(uint64_u *)v411 = v416;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 164:
                v417 = a1->f0x58_64;
                sub_140d5fa20(((struct s_140242ce0_33 *)(v417)), local_110);
                v418 = *(uint8_t *)local_110;
                v419 = *(uint32_u *)(v418 != 0 ? v417 + 16 : (uint64_t)&g_149e31300);
                if (v418 != 1) {
                    v420 = 0;
                    v421 = (void *)&g_149e31304;
                } else {
                    v422 = a1->f0x58_64;
                    sub_1416e5e30(((struct s_140242ce0_33 *)(v422 - 32)), local_110);
                    v423 = *(uint8_t *)local_110;
                    v420 = v423;
                    v421 = (void *)(v423 != 0 ? v422 - 16 : (uint64_t)&g_149e31304);
                }
                v424 = a1->f0x58_64;
                v425 = *(uint32_u *)v424;
                if ((v425 & 0x1e) >= 10) {
                    if ((v425 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v424)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v424)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                if (v420 == 0) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                *(uint32_u *)v421 = *(uint32_u *)v421 << (v419 & 0x1f);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 165:
                v426 = a1->f0x58_64;
                sub_140d5fa20(((struct s_140242ce0_33 *)(v426)), local_110);
                v427 = *(uint8_t *)local_110;
                v428 = *(uint32_u *)(v427 != 0 ? v426 + 16 : (uint64_t)&g_149e31300);
                if (v427 != 1) {
                    v429 = 0;
                    v430 = (void *)&g_149e31304;
                } else {
                    v431 = a1->f0x58_64;
                    sub_1416e5e30(((struct s_140242ce0_33 *)(v431 - 32)), local_110);
                    v432 = *(uint8_t *)local_110;
                    v429 = v432;
                    v430 = (void *)(v432 != 0 ? v431 - 16 : (uint64_t)&g_149e31304);
                }
                v433 = a1->f0x58_64;
                v434 = *(uint32_u *)v433;
                if ((v434 & 0x1e) >= 10) {
                    if ((v434 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v433)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v433)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                if (v429 == 0) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                *(uint32_u *)v430 = *(int32_u *)v430 >> (v428 & 0x1f);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 166:
                v435 = a1->f0x58_64;
                sub_140d5fa20(((struct s_140242ce0_33 *)(v435)), local_110);
                v436 = *(uint8_t *)local_110;
                v437 = *(uint32_u *)(v436 == 0 ? (uint64_t)&g_149e31300 : v435 + 16);
                if (v436 != 1) {
                    v438 = 0;
                    v439 = (void *)&g_149e31300;
                } else {
                    v440 = a1->f0x58_64;
                    sub_140d5fa20(((struct s_140242ce0_33 *)(v440 - 32)), local_110);
                    v441 = *(uint8_t *)local_110;
                    v438 = v441;
                    v439 = (void *)(v441 != 0 ? v440 - 16 : (uint64_t)&g_149e31300);
                }
                v442 = a1->f0x58_64;
                v443 = *(uint32_u *)v442;
                if ((v443 & 0x1e) >= 10) {
                    if ((v443 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v442)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v442)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                if (v438 == 0) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                *(uint32_u *)v439 = *(uint32_u *)v439 >> (v437 & 0x1f);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 167:
                v444 = a1->f0x58_64;
                sub_1416e5e30(((struct s_140242ce0_33 *)(v444)), local_110);
                v445 = *(uint8_t *)local_110;
                v446 = *(uint32_u *)(v445 == 0 ? (uint64_t)&g_149e31304 : v444 + 16);
                if (v445 != 1) {
                    v447 = 0;
                    v448 = (void *)&g_149e31304;
                } else {
                    v449 = a1->f0x58_64;
                    sub_1416e5e30(((struct s_140242ce0_33 *)(v449 - 32)), local_110);
                    v450 = *(uint8_t *)local_110;
                    v447 = v450;
                    v448 = (void *)(v450 != 0 ? v449 - 16 : (uint64_t)&g_149e31304);
                }
                v451 = a1->f0x58_64;
                v452 = *(uint32_u *)v451;
                if ((v452 & 0x1e) >= 10) {
                    if ((v452 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v451)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v451)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                if (v447 == 0) goto L_b532;
                *(uint32_u *)v448 = *(uint32_u *)v448 & v446;
                goto L_b532;
            case 168:
                v453 = a1->f0x58_64;
                sub_1416e5e30(((struct s_140242ce0_33 *)(v453)), local_110);
                v454 = *(uint8_t *)local_110;
                v455 = *(uint32_u *)(v454 == 0 ? (uint64_t)&g_149e31304 : v453 + 16);
                if (v454 != 1) {
                    v456 = 0;
                    v457 = (void *)&g_149e31304;
                } else {
                    v458 = a1->f0x58_64;
                    sub_1416e5e30(((struct s_140242ce0_33 *)(v458 - 32)), local_110);
                    v459 = *(uint8_t *)local_110;
                    v456 = v459;
                    v457 = (void *)(v459 != 0 ? v458 - 16 : (uint64_t)&g_149e31304);
                }
                v460 = a1->f0x58_64;
                v461 = *(uint32_u *)v460;
                if ((v461 & 0x1e) >= 10) {
                    if ((v461 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v460)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v460)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                if (v456 == 0) goto L_b532;
                *(uint32_u *)v457 = *(uint32_u *)v457 | v455;
                goto L_b532;
            case 169:
                v462 = a1->f0x58_64;
                sub_1416e5e30(((struct s_140242ce0_33 *)(v462)), local_110);
                v463 = *(uint8_t *)local_110;
                v464 = *(uint32_u *)(v463 == 0 ? (uint64_t)&g_149e31304 : v462 + 16);
                if (v463 != 1) {
                    v465 = 0;
                    v466 = (void *)&g_149e31304;
                } else {
                    v467 = a1->f0x58_64;
                    sub_1416e5e30(((struct s_140242ce0_33 *)(v467 - 32)), local_110);
                    v468 = *(uint8_t *)local_110;
                    v465 = v468;
                    v466 = (void *)(v468 != 0 ? v467 - 16 : (uint64_t)&g_149e31304);
                }
                v469 = a1->f0x58_64;
                v470 = *(uint32_u *)v469;
                if ((v470 & 0x1e) >= 10) {
                    if ((v470 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v469)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v469)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                if (v465 == 0) goto L_b532;
                *(uint32_u *)v466 = *(uint32_u *)v466 ^ v464;
                goto L_b532;
            case 170:
                v471 = a1->f0x58_64;
                v472 = (v13 >> 8) - 2;
                v473 = (void *)(v471 - 32);
                if (v472 <= 8) {
                    switch (v472) {
                    case 0: case 1:
                        v474 = v471 - 16;
                        v475 = *(uint32_u *)v474;
                        v476 = *(uint32_u *)(v471 + 16);
                        *(uint32_u *)v473 = (*(uint32_u *)v473 & 0xffffffe0) + 1;
                        *(uint8_t *)v474 = v475 == v476;
                        a1->f0x58_64 = a1->f0x58_64 - 32;
                        v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                        continue;
                    case 2:
                        v477 = v471 - 16;
                        v478 = *(double_u *)v477;
                        v479 = *(double_u *)(v471 + 16);
                        *(uint32_u *)v473 = (*(uint32_u *)v473 & 0xffffffe0) + 1;
                        *(uint8_t *)v477 = !f64_lessgreater(v478, v479) & !f64_unordered(v478, v479);
                        a1->f0x58_64 = a1->f0x58_64 - 32;
                        v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                        continue;
                    case 3: case 4: case 5: case 6: case 7:
                        break;
                    case 8:
                        v480 = *(uint32_u *)v473;
                        v481 = v471 - 16;
                        v482 = *(uint64_u *)v481;
                        v483 = *(uint64_u *)(v471 + 16);
                        if ((v480 & 0x1e) >= 10) {
                            if ((v480 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(v473)));
                                xmm2 = __clobbered_xmm2;
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(v473)));
                                xmm2 = __clobbered_xmm2;
                            }
                        }
                        *(uint32_u *)v473 = (*(uint32_u *)v473 & 0xffffffe0) + 1;
                        *(uint8_t *)v481 = v482 == v483;
                        v484 = a1->f0x58_64;
                        v485 = *(uint32_u *)v484;
                        if ((v485 & 0x1e) < 10) {
                            a1->f0x58_64 = a1->f0x58_64 - 32;
                            v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                            continue;
                        }
                        if ((v485 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(v484)));
                            xmm2 = __clobbered_xmm2;
                            a1->f0x58_64 = a1->f0x58_64 - 32;
                            v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                            continue;
                        }
                        sub_145282af0(((struct s_14041fc70_0 *)(v484)));
                        xmm2 = __clobbered_xmm2;
                        a1->f0x58_64 = a1->f0x58_64 - 32;
                        v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                        continue;
                    default:
                        __unreachable();
                    }
                }
                sub_1413c31f0(local_b8, local_110, ((uint64_t)(v473)), v471);
                v486 = *(uint32_u *)v473;
                v487 = *(uint8_t *)local_b8;
                v488 = *(uint8_t *)local_110;
                if ((v486 & 0x1e) >= 10) {
                    if ((v486 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v473)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v473)));
                    }
                }
                *(uint32_u *)v473 = (*(uint32_u *)v473 & 0xffffffe0) + 1;
                *(uint8_t *)(v471 - 16) = v488;
                v489 = a1->f0x58_64;
                v490 = *(uint32_u *)v489;
                if ((v490 & 0x1e) > 9) {
                    if ((v490 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v489)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v489)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                if (v487 != 0) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    continue;
                }
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 171:
                v491 = a1->f0x58_64;
                v492 = (v13 >> 8) - 2;
                v493 = (void *)(v491 - 32);
                if (v492 <= 8) {
                    switch (v492) {
                    case 0: case 1:
                        v494 = v491 - 16;
                        v495 = *(uint32_u *)v494;
                        v496 = *(uint32_u *)(v491 + 16);
                        *(uint32_u *)v493 = (*(uint32_u *)v493 & 0xffffffe0) + 1;
                        *(uint8_t *)v494 = v495 == v496;
                        goto L_b575;
                    case 2:
                        v497 = v491 - 16;
                        v498 = *(double_u *)v497;
                        v499 = *(double_u *)(v491 + 16);
                        *(uint32_u *)v493 = (*(uint32_u *)v493 & 0xffffffe0) + 1;
                        *(uint8_t *)v497 = !f64_lessgreater(v498, v499) & !f64_unordered(v498, v499);
                        goto L_b575;
                    case 3: case 4: case 5: case 6: case 7:
                        break;
                    case 8:
                        v500 = *(uint32_u *)v493;
                        v501 = v491 - 16;
                        v502 = *(uint64_u *)v501;
                        v503 = *(uint64_u *)(v491 + 16);
                        if ((v500 & 0x1e) >= 10) {
                            if ((v500 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(v493)));
                                xmm2 = __clobbered_xmm2;
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(v493)));
                                xmm2 = __clobbered_xmm2;
                            }
                        }
                        *(uint32_u *)v493 = (*(uint32_u *)v493 & 0xffffffe0) + 1;
                        *(uint8_t *)v501 = v502 == v503;
                        v504 = a1->f0x58_64;
                        goto L_b163;
                    default:
                        __unreachable();
                    }
                }
                v505 = sub_141b42800(((struct s_141b42800_0 *)(v493)), ((struct s_141a1b740_2 *)(v491)));
                v506 = *(uint32_u *)v493;
                if ((v506 & 0x1e) >= 10) {
                    if ((v506 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v493)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v493)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                *(uint32_u *)v493 = (*(uint32_u *)v493 & 0xffffffe0) + 1;
                *(uint8_t *)(v491 - 16) = v505;
                v504 = a1->f0x58_64;
                goto L_b163;
            case 172:
                v507 = a1->f0x58_64;
                v508 = v13 >> 8;
                if (v508 == 3) {
                    v509 = v507 - 32;
                    v510 = v507 - 16;
                    v511 = *(uint32_u *)v510;
                    v512 = *(uint32_u *)(v507 + 16);
                    *(uint32_u *)v509 = (*(uint32_u *)v509 & 0xffffffe0) + 1;
                    *(uint8_t *)v510 = v511 < v512;
                    goto L_b575;
                }
                if (v508 != 4) {
                    if (v508 == 2) {
                        v513 = v507 - 32;
                        v514 = v507 - 16;
                        v515 = *(uint32_u *)v514;
                        v516 = *(uint32_u *)(v507 + 16);
                        *(uint32_u *)v513 = (*(uint32_u *)v513 & 0xffffffe0) + 1;
                        *(uint8_t *)v514 = v515 < v516;
                        goto L_b575;
                    }
                    v517 = v507 - 32;
                    v518 = (uint64_t)local_b8;
                    v519 = (uint64_t)local_110;
                    v520 = v507;
                    v521 = (uint64_t)local_b8;
                    v522 = (uint64_t)local_110;
                    v523 = v517;
                    goto L_b621;
                }
                v524 = *(double_u *)(v507 - 16);
                if ((((~as_u64(v524) & 0x7ff0000000000000) == 0) & ((as_u64(v524) & 0xfffffffffffff) != 0)) != 0) {
                    v517 = v507;
                    v525 = 0;
                    goto L_b231;
                }
                v526 = *(double_u *)(v507 + 16);
                if ((((~as_u64(v526) & 0x7ff0000000000000) == 0) & ((as_u64(v526) & 0xfffffffffffff) != 0)) != 0) {
                    v517 = v507;
                    v525 = 0;
                    goto L_b231;
                }
                v527 = !(v526 > v524);
                v517 = v507;
                v525 = !v527;
                goto L_b231;
            case 173:
                v517 = a1->f0x58_64;
                v528 = v13 >> 8;
                if (v528 == 4) {
                    v529 = *(double_u *)(v517 - 16);
                    if ((((~as_u64(v529) & 0x7ff0000000000000) == 0) & ((as_u64(v529) & 0xfffffffffffff) != 0)) != 0) {
                        v525 = 0;
                        goto L_b231;
                    }
                    v530 = *(double_u *)(v517 + 16);
                    if ((((~as_u64(v530) & 0x7ff0000000000000) == 0) & ((as_u64(v530) & 0xfffffffffffff) != 0)) == 0) {
                        v525 = v530 >= v529;
                        goto L_b231;
                    }
                    v525 = 0;
                    goto L_b231;
                }
                if (v528 == 3) {
                    v531 = v517 - 32;
                    v532 = v517 - 16;
                    v533 = *(uint32_u *)v532;
                    v534 = *(uint32_u *)(v517 + 16);
                    *(uint32_u *)v531 = (*(uint32_u *)v531 & 0xffffffe0) + 1;
                    *(uint8_t *)v532 = v533 <= v534;
                    goto L_b575;
                }
                if (v528 == 2) {
                    v535 = v517 - 32;
                    v536 = v517 - 16;
                    v537 = *(uint32_u *)v536;
                    v538 = *(uint32_u *)(v517 + 16);
                    *(uint32_u *)v535 = (*(uint32_u *)v535 & 0xffffffe0) + 1;
                    *(uint8_t *)v536 = v537 <= v538;
                    goto L_b575;
                }
                v539 = (void *)(v517 - 32);
                sub_14115c2a0(local_b8, local_110, ((struct s_140aa0d40_1 *)(v517)), ((struct s_140aa0d40_1 *)(v539)));
                v540 = *(uint32_u *)v539;
                v541 = *(uint8_t *)local_b8;
                v542 = *(uint32_u *)local_110;
                if ((v540 & 0x1e) >= 10) {
                    if ((v540 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v539)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v539)));
                    }
                }
                *(uint32_u *)v539 = (*(uint32_u *)v539 & 0xffffffe0) + 1;
                *(uint8_t *)(v517 - 16) = v542 == 2;
                v543 = a1->f0x58_64;
                v544 = *(uint32_u *)v543;
                if ((v544 & 0x1e) >= 10) {
                    if ((v544 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v543)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v543)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                goto L_b627;
            case 174:
                v517 = a1->f0x58_64;
                v545 = v13 >> 8;
                if (v545 != 4) {
                    if (v545 == 2) {
                        v546 = v517 - 32;
                        v547 = v517 - 16;
                        v548 = *(uint32_u *)v547;
                        v549 = *(uint32_u *)(v517 + 16);
                        *(uint32_u *)v546 = (*(uint32_u *)v546 & 0xffffffe0) + 1;
                        *(uint8_t *)v547 = v548 > v549;
                        goto L_b575;
                    }
                    if (v545 == 3) {
                        v550 = v517 - 32;
                        v551 = v517 - 16;
                        v552 = *(uint32_u *)v551;
                        v553 = *(uint32_u *)(v517 + 16);
                        *(uint32_u *)v550 = (*(uint32_u *)v550 & 0xffffffe0) + 1;
                        *(uint8_t *)v551 = v552 > v553;
                        goto L_b575;
                    }
                    v507 = v517 - 32;
                    v518 = (uint64_t)local_b8;
                    v519 = (uint64_t)local_110;
                    v520 = v517;
                    v521 = (uint64_t)local_b8;
                    v522 = (uint64_t)local_110;
                    v523 = v507;
                    goto L_b621;
                }
                v554 = *(double_u *)(v517 - 16);
                if ((((~as_u64(v554) & 0x7ff0000000000000) == 0) & ((as_u64(v554) & 0xfffffffffffff) != 0)) != 0) {
                    v525 = 0;
                    goto L_b231;
                }
                v555 = *(double_u *)(v517 + 16);
                if ((((~as_u64(v555) & 0x7ff0000000000000) == 0) & ((as_u64(v555) & 0xfffffffffffff) != 0)) != 0) {
                    v525 = 0;
                    goto L_b231;
                }
                v556 = !(v554 > v555);
                v525 = !v556;
                goto L_b231;
            case 175:
                v520 = a1->f0x58_64;
                v557 = v13 >> 8;
                if (v557 == 4) {
                    v558 = v520 - 16;
                    v559 = *(double_u *)v558;
                    if ((((~as_u64(v559) & 0x7ff0000000000000) == 0) & ((as_u64(v559) & 0xfffffffffffff) != 0)) != 0) {
                        v560 = 0;
                    } else {
                        v561 = *(double_u *)(v520 + 16);
                        if ((((~as_u64(v561) & 0x7ff0000000000000) == 0) & ((as_u64(v561) & 0xfffffffffffff) != 0)) == 0) {
                            v560 = v559 >= v561;
                        } else {
                            v560 = 0;
                        }
                    }
                    v562 = v520 - 32;
                    *(uint32_u *)v562 = (*(uint32_u *)v562 & 0xffffffe0) + 1;
                    *(uint8_t *)v558 = v560;
                    a1->f0x58_64 = a1->f0x58_64 - 32;
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                if (v557 == 3) {
                    v563 = v520 - 32;
                    v564 = v520 - 16;
                    v565 = *(uint32_u *)v564;
                    v566 = *(uint32_u *)(v520 + 16);
                    *(uint32_u *)v563 = (*(uint32_u *)v563 & 0xffffffe0) + 1;
                    *(uint8_t *)v564 = v565 >= v566;
                    goto L_b575;
                }
                if (v557 != 2) {
                    v567 = (void *)(v520 - 32);
                    sub_14115c2a0(local_b8, local_110, ((struct s_140aa0d40_1 *)(v567)), ((struct s_140aa0d40_1 *)(v520)));
                    v568 = *(uint32_u *)v567;
                    v541 = *(uint8_t *)local_b8;
                    v569 = *(uint32_u *)local_110;
                    if ((v568 & 0x1e) >= 10) {
                        if ((v568 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(v567)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(v567)));
                        }
                    }
                    v570 = (*(uint32_u *)v567 & 0xffffffe0) + 1;
                    v571 = v569 == 2;
                    goto L_b625;
                }
                v572 = v520 - 32;
                v573 = v520 - 16;
                v574 = *(uint32_u *)v573;
                v575 = *(uint32_u *)(v520 + 16);
                *(uint32_u *)v572 = (*(uint32_u *)v572 & 0xffffffe0) + 1;
                *(uint8_t *)v573 = v574 >= v575;
                a1->f0x58_64 = a1->f0x58_64 - 32;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 176:
                sub_1445dfa40(a1);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 177:
                v576 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_1445dfc40(a1, ((struct class_146732990 *)(v7->f0x8_64)));
                v7 = v576;
                xmm2 = __clobbered_xmm2;
                continue;
            case 178:
                v577 = a1->f0x58_64;
                v369 = *(uint32_u *)v577;
                v578 = v577 - 32;
                *(uint32_u *)local_110 = v369;
                *(uint64_u *)&local_110[8] = *(uint64_u *)(v577 + 8);
                *(uint128_u *)&local_110[16] = *(uint128_u *)(v577 + 16);
                a1->f0x58_64 = v578;
                *(uint64_u *)&local_110[32] = v578;
                if ((v369 & 0x1f) == 12) {
                    v579 = ((struct s_141127fb0_52 *)(*(ptr_u *)&local_110[16]));
                    if (v579 != NULL) {
                        v580 = (struct s_141127fb0_53 *)v579->f0x28_64;
                        if ((v580->f0x88_8 & 0x20) != 0) {
                            v581 = sub_141827150(a1, ((struct s_14110be40_32 *)(v578)), ((struct class_146732990 *)(v580)));
                            v582 = *(uint32_u *)v578;
                            if ((v582 & 0x1e) >= 10) {
                                if ((v582 >> 9) & 1) {
                                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v578)));
                                } else {
                                    sub_145282af0(((struct s_14041fc70_0 *)(v578)));
                                }
                            }
                            *(uint32_u *)v578 = (*(uint32_u *)v578 & 0xffffffe0) + 1;
                            *(uint8_t *)(v577 - 16) = v581;
                            goto L_b606;
                        }
                    }
                }
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_b8)), 1041, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
                sub_1445df7b0(a1, local_b8);
                v583 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_b8[8]));
                v584 = v583->f0x18_32;
                v583->f0x18_32 = v584 - 1;
                if (v584 == 1) {
                    sub_140d0a190(v583, __noarg);
                }
            L_b606:
                if ((v369 & 0x1e) < 10) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                v370 = (uint64_t)local_110;
                goto L_b897;
            case 179:
                sub_1445dfc90(a1);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 180:
                sub_140dc9340(((struct s_140dc9340_0 *)(local_110)), v7->f0x8_64);
                v585 = a1->f0x58_64;
                v586 = v585 + 32;
                a1->f0x58_64 = v586;
                v587 = *(uint32_u *)local_110;
                *(uint32_u *)v586 = v587;
                v588 = *(ptr_u *)&local_110[8];
                *(ptr_u *)(v585 + 40) = v588;
                *(uint128_u *)(v585 + 48) = *(uint128_u *)&local_110[16];
                if ((v587 & 0x1e) >= 10) {
                    if ((v587 >> 9) & 1) {
                        sub_140d069b0(v588);
                    } else {
                        sub_145490100(((struct s_14041fc70_0 *)(local_110)));
                    }
                    if ((v587 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_110)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_110)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                continue;
            case 181:
                v589 = a1->f0x58_64;
                v590 = v7->f0x8_64;
                v591 = *(uint32_u *)v589 & 0x1f;
                if (v591 != 12) {
                    if (v591 != 10) {
                        if (v591 != 0) goto L_b105;
                        v592 = 1010;
                        goto L_b684;
                    }
                    v593 = ((struct s_141127fb0_46 *)(*(ptr_u *)(v589 + 16)));
                    v594 = v593->f0x8_64 + 128;
                } else {
                    v594 = *(uint64_u *)(v589 + 16);
                    v593 = NULL;
                }
                if (v594 == (uint64_t)v593) {
                    v592 = 1009;
                L_b684:
                    sub_1417f52e0(((struct s_1400262f0_0 *)(local_110)), v592, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
                    sub_1445df7b0(a1, local_110);
                    v595 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_110[8]));
                    v596 = v595->f0x18_32;
                    v595->f0x18_32 = v596 - 1;
                    if (v596 == 1) {
                        sub_140d0a190(v595, __noarg);
                    }
                }
            L_b105:
                v597 = ((struct s_141127fb0_46 *)(*(ptr_u *)(v589 + 16)));
                v598 = v590 - 1;
                v599 = (struct s_141127fb0_48 *)(v597->f0x28_64 + 40);
                if ((int64_t)v598 >= 0) {
                    v600 = v599->f0x0_64;
                    goto L_b863;
                }
            L_b862:
                v599 = (struct s_141127fb0_48 *)v599->f0x8_64;
                v600 = v599->f0x0_64;
            L_b863:
                if (v600 > v598) goto L_b862;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                v601 = v599->f0x10_64 + (((uint32_t)v598 - v600) << 6);
                sub_1445dff00(*(uint32_u *)(v601 + 16), *(uint32_u *)(v601 + 20), local_110, ((struct s_140ea9c60_2 *)(v589)), ((uint64_t)(v597)));
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 182:
                v602 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_14110be40(a1, v7->f0x8_64);
                v7 = v602;
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 183:
                v603 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_1421010e0(a1, v7->f0x8_64);
                v7 = v603;
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 184:
                v604 = (struct s_141127fb0_56 *)local_118;
                v605 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 32));
                sub_14587a310(a1, ((struct s_1400b0050_34 *)(v604->f0x28_64)), v7->f0x8_32, v7->f0x10_64, v7->f0x18_64);
                goto L_b210;
            case 185:
                v605 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 24));
                sub_1445e0560(a1, v7->f0x8_32, v7->f0x10_64);
                goto L_b178;
            case 186:
                v604 = (struct s_141127fb0_56 *)local_118;
                v605 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 24));
                sub_1445e0870(a1, ((struct s_1400b0050_34 *)(v604->f0x28_64)), v7->f0x8_32, v7->f0x10_64);
                goto L_b210;
            case 191:
                v606 = a1->f0x58_64;
                sub_1416e5e30(((struct s_140242ce0_33 *)(v606)), local_110);
                if (*(uint8_t *)local_110 != 1) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                v607 = v606 + 16;
                *(uint32_u *)v607 = *(uint32_u *)v607 + 1;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 192:
                v608 = a1->f0x58_64;
                sub_1416e5e30(((struct s_140242ce0_33 *)(v608)), local_110);
                if (*(uint8_t *)local_110 != 1) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                v609 = v608 + 16;
                *(uint32_u *)v609 = *(uint32_u *)v609 - 1;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 193:
                v610 = (struct s_141127fb0_45 *)(a1->f0x78_64 + ((uint64_t)v7->f0x8_32 << 5));
                v611 = v610->f0x0_32;
                v612 = v611 & 0x1f;
                if (v612 == 3) {
                    v613 = (v611 & 0xffffffe0) | 2;
                    v610->f0x0_32 = v613;
                } else if (v612 != 2) {
                    sub_1416e5e30(v610, local_110);
                    if (*(uint8_t *)local_110 == 1) {
                        xmm2 = __clobbered_xmm2;
                        v610->f0x10_32 = v610->f0x10_32 + 1;
                        goto L_b643;
                    }
                    xmm2 = __clobbered_xmm2;
                    goto L_b643;
                }
                v610->f0x10_32 = v610->f0x10_32 + 1;
                goto L_b643;
            case 194:
                v614 = (struct s_141127fb0_50 *)(a1->f0x78_64 + ((uint64_t)v7->f0x8_32 << 5));
                v615 = v614->f0x0_32;
                v616 = v615 & 0x1f;
                if (v616 == 3) {
                    v617 = (v615 & 0xffffffe0) | 2;
                    v614->f0x0_32 = v617;
                } else if (v616 != 2) {
                    sub_1416e5e30(v614, local_110);
                    if (*(uint8_t *)local_110 == 1) {
                        xmm2 = __clobbered_xmm2;
                        v614->f0x10_32 = v614->f0x10_32 - 1;
                        goto L_b643;
                    }
                    xmm2 = __clobbered_xmm2;
                    goto L_b643;
                }
                v614->f0x10_32 = v614->f0x10_32 - 1;
                goto L_b643;
            case 195:
                v618 = a1->f0x58_64;
                sub_1416e5e30(((struct s_140242ce0_33 *)(v618)), local_110);
                if (*(uint8_t *)local_110 != 1) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                v619 = v618 + 16;
                *(uint32_u *)v619 = -*(uint32_u *)v619;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 196:
                v620 = a1->f0x58_64;
                sub_1416e5e30(((struct s_140242ce0_33 *)(v620)), local_110);
                v621 = *(uint8_t *)local_110;
                v622 = *(uint32_u *)(v621 == 0 ? (uint64_t)&g_149e31304 : v620 + 16);
                if (v621 != 1) {
                    v623 = 0;
                    v624 = (void *)&g_149e31304;
                } else {
                    v625 = a1->f0x58_64;
                    sub_1416e5e30(((struct s_140242ce0_33 *)(v625 - 32)), local_110);
                    v626 = *(uint8_t *)local_110;
                    v623 = v626;
                    v624 = (void *)(v626 != 0 ? v625 - 16 : (uint64_t)&g_149e31304);
                }
                v627 = a1->f0x58_64;
                v628 = *(uint32_u *)v627;
                if ((v628 & 0x1e) >= 10) {
                    if ((v628 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v627)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v627)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                if (v623 == 0) goto L_b532;
                *(uint32_u *)v624 = *(uint32_u *)v624 + v622;
                goto L_b532;
            case 197:
                v629 = a1->f0x58_64;
                sub_1416e5e30(((struct s_140242ce0_33 *)(v629)), local_110);
                v630 = *(uint8_t *)local_110;
                v631 = *(uint32_u *)(v630 == 0 ? (uint64_t)&g_149e31304 : v629 + 16);
                if (v630 != 1) {
                    v632 = 0;
                    v633 = (void *)&g_149e31304;
                } else {
                    v634 = a1->f0x58_64;
                    sub_1416e5e30(((struct s_140242ce0_33 *)(v634 - 32)), local_110);
                    v635 = *(uint8_t *)local_110;
                    v632 = v635;
                    v633 = (void *)(v635 != 0 ? v634 - 16 : (uint64_t)&g_149e31304);
                }
                v636 = a1->f0x58_64;
                v637 = *(uint32_u *)v636;
                if ((v637 & 0x1e) >= 10) {
                    if ((v637 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v636)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v636)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                if (v632 == 0) goto L_b532;
                *(uint32_u *)v633 = *(uint32_u *)v633 - v631;
                goto L_b532;
            case 198:
                v638 = a1->f0x58_64;
                sub_1416e5e30(((struct s_140242ce0_33 *)(v638)), local_110);
                v639 = *(uint8_t *)local_110;
                v640 = *(uint32_u *)(v639 == 0 ? (uint64_t)&g_149e31304 : v638 + 16);
                if (v639 != 1) {
                    v641 = 0;
                    v642 = (void *)&g_149e31304;
                } else {
                    v643 = a1->f0x58_64;
                    sub_1416e5e30(((struct s_140242ce0_33 *)(v643 - 32)), local_110);
                    v644 = *(uint8_t *)local_110;
                    v641 = v644;
                    v642 = (void *)(v644 != 0 ? v643 - 16 : (uint64_t)&g_149e31304);
                }
                v645 = a1->f0x58_64;
                v646 = *(uint32_u *)v645;
                if ((v646 & 0x1e) >= 10) {
                    if ((v646 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v645)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v645)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                if (v641 == 0) goto L_b532;
                *(uint32_u *)v642 = v640 * *(uint32_u *)v642;
                goto L_b532;
            case 205:
                v605 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                sub_1445e0b00(a1, v7->f0x8_32);
                goto L_b178;
            case 207:
                v647 = a1->f0x58_64;
                v648 = (struct s_141127fb0_38 *)a1->f0x78_64;
                v649 = v647 + 32;
                a1->f0x58_64 = v649;
                *(uint32_u *)v649 = v648->f0x0_32;
                *(uint64_u *)(v647 + 40) = v648->f0x8_64;
                *(uint128_u *)(v647 + 48) = *(uint128_u *)(((char *)((void *)v648)) + 16);
                v650 = v648->f0x0_32;
                if ((v650 & 0x1e) < 10) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                if ((v650 >> 9) & 1) {
                    sub_140d069b0(((void *)(v648->f0x8_64)));
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                sub_145490100(v648);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 208:
                v651 = a1->f0x58_64;
                v652 = (struct s_141127fb0_38 *)a1->f0x78_64;
                v653 = v651 + 32;
                a1->f0x58_64 = v653;
                *(uint32_u *)v653 = v652->f0x20_32;
                *(uint64_u *)(v651 + 40) = v652->f0x28_64;
                *(uint128_u *)(v651 + 48) = *(uint128_u *)(((char *)((void *)v652)) + 48);
                v654 = v652->f0x20_32;
                if ((v654 & 0x1e) < 10) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                if ((v654 >> 9) & 1) {
                    sub_140d069b0(((void *)(v652->f0x28_64)));
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                v655 = ((struct s_14041fc70_0 *)(((char *)((void *)v652)) + 32));
                sub_145490100(v655);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 209:
                v656 = a1->f0x58_64;
                v657 = (struct s_141127fb0_38 *)a1->f0x78_64;
                v658 = v656 + 32;
                a1->f0x58_64 = v658;
                *(uint32_u *)v658 = v657->f0x40_32;
                *(uint64_u *)(v656 + 40) = v657->f0x48_64;
                *(uint128_u *)(v656 + 48) = *(uint128_u *)(((char *)((void *)v657)) + 80);
                v659 = v657->f0x40_32;
                if ((v659 & 0x1e) < 10) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                if ((v659 >> 9) & 1) {
                    sub_140d069b0(((void *)(v657->f0x48_64)));
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                v660 = ((struct s_14041fc70_0 *)(((char *)((void *)v657)) + 64));
                sub_145490100(v660);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 210:
                v661 = a1->f0x58_64;
                v662 = (struct s_141127fb0_38 *)a1->f0x78_64;
                v663 = v661 + 32;
                a1->f0x58_64 = v663;
                *(uint32_u *)v663 = v662->f0x60_32;
                *(uint64_u *)(v661 + 40) = v662->f0x68_64;
                *(uint128_u *)(v661 + 48) = *(uint128_u *)(((char *)((void *)v662)) + 112);
                v664 = v662->f0x60_32;
                if ((v664 & 0x1e) < 10) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                if ((v664 >> 9) & 1) {
                    sub_140d069b0(((void *)(v662->f0x68_64)));
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                v665 = ((struct s_14041fc70_0 *)(((char *)((void *)v662)) + 96));
                sub_145490100(v665);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 212:
                v666 = (struct s_140596110_0 *)(a1->f0x78_64 + 32);
                v667 = a1->f0x58_64;
                break;
            case 213:
                v666 = (struct s_140596110_0 *)(a1->f0x78_64 + 64);
                v667 = a1->f0x58_64;
                break;
            case 214:
                v666 = (struct s_140596110_0 *)(a1->f0x78_64 + 96);
                v667 = a1->f0x58_64;
                break;
            case 238:
                sub_140d3e9b0(((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), local_110, (int64_t)(int32_t)v7->f0x8_32);
                v668 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_110));
                v669 = v668->f0x18_32;
                v668->f0x18_32 = v669 - 1;
                if (v669 == 1) {
                    sub_140d0a190(v668, __noarg);
                }
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 24));
                xmm2 = __clobbered_xmm2;
                continue;
            case 239:
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                continue;
            case 240:
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                continue;
            default:
                __unreachable();
            }
            sub_140596110(v666, ((struct s_140057970_32 *)(v667)));
            v504 = a1->f0x58_64;
            goto L_b163;
        L_b178:
            if (a1->f0xb8_8 != 1) {
                v7 = v605;
            } else {
                v604 = (struct s_141127fb0_56 *)local_118;
                v670 = (void *)v604->f0x10_64;
                goto L_b212;
            L_b210:
                if (a1->f0xb8_8 != 1) {
                    v7 = v605;
                    goto L_b214;
                }
                v670 = (void *)v604->f0x10_64;
            L_b212:
                v671 = *(uint64_u *)v670;
                v672 = (uint32_t)sub_1445dc640(a1, ((int64_t)((uint64_t)v605 - v671) >> 3) - 1, ((struct s_1445dc640_2 *)(v604)));
                if (v672 < 0) goto L_b875;
                v7 = (struct s_141127fb0_32 *)(v671 + ((uint64_t)(uint32_t)v672 << 3));
            }
        L_b214:
            v1 = a1->f0x108_64;
            if (v1 == *(uint64_u *)&local_e1[9]) {
                xmm2 = __clobbered_xmm2;
                continue;
            }
            break;
        L_b621:
            sub_14115c2a0(((void *)(v518)), ((void *)(v519)), ((struct s_140aa0d40_1 *)(v517)), ((struct s_140aa0d40_1 *)(v507)));
            v673 = v520 - 32;
            v674 = *(uint32_u *)v673;
            v541 = *(uint8_t *)v521;
            v675 = *(uint32_u *)v522;
            if ((v674 & 0x1e) < 10) {
                v570 = (*(uint32_u *)v673 & 0xffffffe0) + 1;
                v571 = v675 == 1;
            } else if ((v674 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(v523)));
                v570 = (*(uint32_u *)v673 & 0xffffffe0) + 1;
                v571 = v675 == 1;
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(v523)));
                v570 = (*(uint32_u *)v673 & 0xffffffe0) + 1;
                v571 = v675 == 1;
            }
        L_b625:
            *(uint32_u *)(v520 - 32) = v570;
            *(uint8_t *)(v520 - 16) = v571;
            v676 = a1->f0x58_64;
            v677 = *(uint32_u *)v676;
            if ((v677 & 0x1e) > 9) {
                if ((v677 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v676)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(v676)));
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
            } else {
                a1->f0x58_64 = a1->f0x58_64 - 32;
            }
        L_b627:
            if (v541 != 0) {
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                continue;
            }
            v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
            xmm2 = __clobbered_xmm2;
            goto L_b628;
        L_b231:
            v678 = v517 - 32;
            *(uint32_u *)v678 = (*(uint32_u *)v678 & 0xffffffe0) + 1;
            *(uint8_t *)(v517 - 16) = v525;
            goto L_b575;
        L_b163:
            v679 = *(uint32_u *)v504;
            if ((v679 & 0x1e) >= 10) {
                if ((v679 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v504)));
                    xmm2 = __clobbered_xmm2;
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(v504)));
                    xmm2 = __clobbered_xmm2;
                }
            }
        L_b575:
            a1->f0x58_64 = a1->f0x58_64 - 32;
            v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
            continue;
        L_b570:
            v680 = *(uint32_u *)local_110;
            if ((v680 & 0x1e) >= 10) {
                if ((v680 >> 9) & 1) {
                    v681 = (uint64_t)local_110;
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v681)));
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                v682 = (uint64_t)local_110;
                sub_145282af0(((struct s_14041fc70_0 *)(v682)));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            L_b897:
                if ((v369 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v370)));
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                sub_145282af0(((struct s_14041fc70_0 *)(v370)));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            L_b642:
                v332->f0x0_32 = (v332->f0x0_32 & 0xffffffe0) | 4;
                v332->f0x10_64 = as_u64(v337);
                goto L_b643;
            L_b532:
                if (a1->f0xb8_8 != 1) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    continue;
                }
                v683 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                v684 = (struct s_141127fb0_80 *)local_118;
                v685 = *(uint64_u *)v684->f0x10_64;
                v686 = ((int64_t)((uint64_t)v683 - v685) >> 3) - 1;
                goto L_b646;
            L_b643:
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                goto L_b644;
            L_b196:
                if (a1->f0xb8_8 != 1) {
                    v7 = v216;
                } else {
                    v687 = (void *)v218->f0x10_64;
                    goto L_b320;
                L_b318:
                    if (a1->f0xb8_8 != 1) {
                        v7 = v216;
                        goto L_b322;
                    }
                    v218 = (struct s_141127fb0_36 *)local_118;
                    v687 = (void *)v218->f0x10_64;
                L_b320:
                    v688 = *(uint64_u *)v687;
                    v689 = (uint32_t)sub_1445dc640(a1, ((int64_t)((uint64_t)v216 - v688) >> 3) - 1, ((struct s_1445dc640_2 *)(v218)));
                    if (v689 < 0) goto L_b875;
                    v7 = (struct s_141127fb0_32 *)(v688 + ((uint64_t)(uint32_t)v689 << 3));
                }
            L_b322:
                v1 = a1->f0x108_64;
                if (v1 == *(uint64_u *)&local_e1[9]) {
                    xmm2 = __clobbered_xmm2;
                    continue;
                }
                break;
            L_b538:
                if ((v186 & 0x1e) < 10) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                if ((v186 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_110)));
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    continue;
                }
                sub_145282af0(((struct s_14041fc70_0 *)(local_110)));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                continue;
            L_b336:
                v690 = a1->f0x58_64;
                v691 = v690 + 32;
                a1->f0x58_64 = v691;
                *(uint64_u *)v691 = 2;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                *(uint32_u *)(v690 + 48) = v172;
                continue;
            L_b367:
                v692 = a1->f0x58_64;
                v31 = *(uint8_t *)v120 == 0 ? 0 : (v119 ? v110 : 0);
                v693 = *(uint32_u *)v692;
                if ((v693 & 0x1e) > 9) {
                    if ((v693 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v692)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v692)));
                    }
                    v30 = (struct s_141127fb0_34 *)local_118;
                }
                v694 = a1->f0x58_64 - 32;
                a1->f0x58_64 = v694;
                v695 = *(uint32_u *)v694;
                if ((v695 & 0x1e) > 9) {
                    if ((v695 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v694)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v694)));
                    }
                    v30 = (struct s_141127fb0_34 *)local_118;
                }
                v696 = a1->f0x58_64 - 32;
                xmm2 = __clobbered_xmm2;
                a1->f0x58_64 = v696;
                v32 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                goto L_b613;
            L_b922:
                a1->f0x58_64 = v117;
                v32 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                goto L_b613;
            L_b786:
                v697 = v111 - 64;
                v30 = (struct s_141127fb0_34 *)local_118;
                a1->f0x58_64 = v697;
                v32 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                goto L_b613;
            L_b434:
                if (a1->f0xb8_8 != 1) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v32)) + ((int64_t)v31 << 3)));
                    continue;
                }
                v698 = (void *)v30->f0x10_64;
                goto L_b615;
            L_b444:
                v699 = a1->f0x58_64;
                v31 = *(uint8_t *)v35 == 0 ? 0 : (v34 ? 0 : v27);
                v700 = *(uint32_u *)v699;
                if ((v700 & 0x1e) > 9) {
                    if ((v700 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v699)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v699)));
                    }
                    v30 = (struct s_141127fb0_34 *)local_118;
                }
                v701 = a1->f0x58_64 - 32;
                a1->f0x58_64 = v701;
                v702 = *(uint32_u *)v701;
                if ((v702 & 0x1e) > 9) {
                    if ((v702 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v701)));
                        v30 = (struct s_141127fb0_34 *)local_118;
                        a1->f0x58_64 = a1->f0x58_64 - 32;
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v701)));
                        v30 = (struct s_141127fb0_34 *)local_118;
                        a1->f0x58_64 = a1->f0x58_64 - 32;
                        xmm2 = __clobbered_xmm2;
                    }
                } else {
                    a1->f0x58_64 = a1->f0x58_64 - 32;
                    xmm2 = __clobbered_xmm2;
                }
            L_b612:
                v32 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
            L_b613:
                if (a1->f0xb8_8 != 1) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v32)) + ((int64_t)v31 << 3)));
                    continue;
                }
                v698 = (void *)v30->f0x10_64;
            L_b615:
                v703 = *(uint64_u *)v698;
                v704 = (uint32_t)sub_1445dc640(a1, ((int64_t)((uint64_t)v32 - v703) >> 3) - 1, ((struct s_1445dc640_2 *)(v30)));
                if (v704 < 0) goto L_b875;
                v705 = (struct s_141127fb0_32 *)(v703 + ((uint64_t)(uint32_t)v704 << 3));
                xmm2 = __clobbered_xmm2;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v705)) + ((int64_t)v31 << 3)));
                continue;
            }
            v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
        L_b628:
            if (a1->f0xb8_8 != 1) continue;
            v684 = (struct s_141127fb0_80 *)local_118;
            v685 = *(uint64_u *)v684->f0x10_64;
            v686 = ((int64_t)((uint64_t)v7 - v685) >> 3) - 1;
            goto L_b646;
        L_b644:
            if (a1->f0xb8_8 != 1) continue;
            v684 = (struct s_141127fb0_80 *)local_118;
            v685 = *(uint64_u *)v684->f0x10_64;
            v686 = ((int64_t)((uint64_t)v7 - v685) >> 3) - 1;
        L_b646:
            v706 = (uint32_t)sub_1445dc640(a1, v686, ((struct s_1445dc640_2 *)(v684)));
            if (v706 <= -1) goto L_b875;
            v7 = (struct s_141127fb0_32 *)(v685 + ((uint64_t)(uint32_t)v706 << 3));
            xmm2 = __clobbered_xmm2;
        }
        *(ptr_u *)(*(uint64_u *)(a1->f0x120_64 + (*(uint64_u *)&local_b8[72] << 3)) + ((uint32_t)*(uint64_u *)&local_b8[64] << 5) + 8) = v7;
        a2 = *(uint32_u *)&local_b8[36] + 1;
        goto continue_b877;
    L_b875:
        sub_1409ffe50(a1);
        v707 = *(uint32_u *)&local_b8[36];
        a2 = v707 - 1;
        if (v707 == 1) {
            a2 = 0;
            return a2;
        }
        v1 = a1->f0x108_64;
    continue_b877:
        xmm2 = __clobbered_xmm2;
    } while (v1 != 0);
    return a2;
}
