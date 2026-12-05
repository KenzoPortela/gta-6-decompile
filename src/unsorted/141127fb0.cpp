#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141127fb0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400699b0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/14030c090.h"
#include "unsorted/1403d0d60.h"
#include "unsorted/14041fc70.h"
#include "unsorted/14044e7b0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405949b0.h"
#include "unsorted/14082afb0.h"
#include "unsorted/1409ffe50.h"
#include "unsorted/140a869e0.h"
#include "unsorted/140b60410.h"
#include "unsorted/140d04cd0.h"
#include "unsorted/140d04ce0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140d5fa20.h"
#include "unsorted/140d5fa90.h"
#include "unsorted/140dc7cd0.h"
#include "unsorted/1411069c0.h"
#include "unsorted/14115c2a0.h"
#include "unsorted/1411fe570.h"
#include "unsorted/1412aedc0.h"
#include "unsorted/1412c7770.h"
#include "unsorted/1413c31f0.h"
#include "unsorted/14144c5a0.h"
#include "unsorted/1416e5d20.h"
#include "unsorted/1416e5e30.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/141826ff0.h"
#include "unsorted/141827150.h"
#include "unsorted/14196ca50.h"
#include "unsorted/141a1b690.h"
#include "unsorted/141a32140.h"
#include "unsorted/141b41d60.h"
#include "unsorted/141b67370.h"
#include "unsorted/141bd2180.h"
#include "unsorted/142100520.h"
#include "unsorted/1421005d0.h"
#include "unsorted/142100810.h"
#include "unsorted/1421009e0.h"
#include "unsorted/142100e60.h"
#include "unsorted/142101020.h"
#include "unsorted/1421010e0.h"
#include "unsorted/1445dc640.h"
#include "unsorted/1445dc9c0.h"
#include "unsorted/1445dcba0.h"
#include "unsorted/1445dcdd0.h"
#include "unsorted/1445dcf10.h"
#include "unsorted/1445dcfc0.h"
#include "unsorted/1445dd070.h"
#include "unsorted/1445dd130.h"
#include "unsorted/1445dd1f0.h"
#include "unsorted/1445dd430.h"
#include "unsorted/1445dd4e0.h"
#include "unsorted/1445dd790.h"
#include "unsorted/1445ddbe0.h"
#include "unsorted/1445ddf80.h"
#include "unsorted/1445de2f0.h"
#include "unsorted/1445de4c0.h"
#include "unsorted/1445de660.h"
#include "unsorted/1445de730.h"
#include "unsorted/1445dea10.h"
#include "unsorted/1445dea60.h"
#include "unsorted/1445debf0.h"
#include "unsorted/1445dede0.h"
#include "unsorted/1445df010.h"
#include "unsorted/1445df040.h"
#include "unsorted/1445df220.h"
#include "unsorted/1445df400.h"
#include "unsorted/1445df550.h"
#include "unsorted/1445df6c0.h"
#include "unsorted/1445df750.h"
#include "unsorted/1445df7b0.h"
#include "unsorted/1445df7c0.h"
#include "unsorted/1445df840.h"
#include "unsorted/1445df8e0.h"
#include "unsorted/1445df980.h"
#include "unsorted/1445dfa40.h"
#include "unsorted/1445dfc40.h"
#include "unsorted/1445dfc90.h"
#include "unsorted/1445dff00.h"
#include "unsorted/1445e0560.h"
#include "unsorted/1445e0870.h"
#include "unsorted/1445e0b00.h"
#include "unsorted/144d1a080.h"
#include "unsorted/144d1bfe0.h"
#include "unsorted/145282af0.h"
#include "unsorted/145490090.h"
#include "unsorted/145490100.h"
#include "unsorted/14587a310.h"
#include "unsorted/1458f5cf0.h"
#include "unsorted/1458f5d50.h"

int32_t sub_141127fb0(struct s_141127fb0_0 *a1, uint64_t a2)
{
    uint128_t xmm2;
    uint64_t v1, v3, v4, v5, v9, v11, v13, v16, v21, v22, v23, v24, v25, v26, v30, v32, v35, v36, v37,
        v38, v41, v42, v43, v46, v47, v48, v49, v52, v53, v54, v56, v59, v61, v62, v64, v67, v69, v70,
        v71, v72, v76, v78, v80, v82, v83, v84, v88, v90, v92, v94, v95, v96, v97, v100, v101, v102, v104,
        v106, v107, v108, v109, v112, v113, v114, v115, v117, v118, v121, v122, v123, v124, v125, v126,
        v127, v128, v130, v132, v135, v136, v137, v139, v141, v144, v146, v147, v149, v151, v154, v156,
        v157, v165, v166, v167, v168, v170, v171, v172, v173, v174, v175, v176, v178, v179, v182, v184,
        v185, v186, v188, v190, v191, v192, v193, v194, v195, v196, v197, v199, v200, v202, v203, v205,
        v208, v210, v215, v217, v218, v221, v223, v225, v226, v227, v229, v230, v231, v235, v237, v238,
        v242, v244, v245, v248, v250, v251, v255, v257, v259, v260, v262, v264, v269, v271, v272, v274,
        v275, v277, v278, v280, v281, v283, v284, v286, v287, v289, v290, v291, v300, v301, v302, v310,
        v316, v319, v320, v322, v325, v326, v327, v329, v337, v338, v339, v340, v342, v343, v345, v347,
        v349, v356, v358, v360, v363, v369, v374, v376, v379, v381, v384, v386, v389, v394, v396, v398,
        v403, v405, v407, v412, v414, v416, v421, v423, v425, v430, v432, v434, v439, v441, v443, v444,
        v446, v449, v453, v454, v455, v456, v461, v463, v464, v466, v469, v473, v474, v475, v476, v477,
        v479, v480, v481, v482, v485, v486, v489, v490, v491, v492, v493, v494, v495, v500, v503, v504,
        v507, v508, v515, v517, v518, v519, v522, v523, v529, v530, v534, v535, v536, v544, v545, v548,
        v549, v552, v556, v557, v560, v561, v563, v565, v569, v571, v572, v574, v575, v576, v577, v586,
        v587, v588, v593, v595, v597, v602, v604, v606, v611, v613, v615, v617, v619, v621, v624, v626,
        v629, v631, v635, v639, v641, v644, v646, v649, v650, v653, v654, v656, v658, v659, v660, v662,
        v664, v665, v667, v669, v671;
    void *v2, *v6, *v20, *v60, *v68, *v145, *v155, *v181, *v224, *v233, *v239, *v240, *v247, *v249, *v252,
        *v253, *v261, *v336, *v373, *v383, *v393, *v402, *v411, *v420, *v429, *v438, *v445, *v465, *v511,
        *v539, *v559, *v592, *v601, *v610, *v638, *v655, *v666;
    struct s_141127fb0_32 *v7, *v29, *v256, *v651, *v673;
    struct s_141127fb0_33 *v8;
    uint8_t v10, v198, v201, v370, v372, v375, v380, v382, v385, v390, v391, v392, v395, v399, v400, v401,
        v404, v408, v409, v410, v413, v417, v419, v422, v426, v428, v431, v435, v437, v440, v459, v460,
        v497, v513, v532, v589, v591, v594, v598, v600, v603, v607, v609, v612;
    int32_t v12, v18, v28, v55, v63, v138, v148, v158, v162, v219, v487, v488, v509, v510, v520, v521,
        v546, v547, v640, v657, v672, v674;
    uint32_t v14, v15, v57, v65, v75, v77, v79, v81, v87, v89, v91, v93, v103, v105, v129, v131, v140,
        v142, v150, v152, v159, v160, v161, v164, v169, v177, v180, v183, v187, v189, v213, v216, v220,
        v232, v241, v243, v246, v254, v263, v265, v268, v270, v273, v276, v293, v294, v295, v297, v298,
        v299, v305, v306, v307, v312, v313, v314, v318, v321, v323, v324, v328, v330, v331, v334, v335,
        v341, v344, v346, v351, v355, v357, v359, v364, v368, v377, v387, v397, v406, v415, v418, v424,
        v427, v433, v436, v442, v447, v448, v452, v457, v458, v462, v467, v468, v472, v478, v483, v484,
        v505, v506, v512, v514, v516, v524, v525, v537, v538, v540, v541, v542, v553, v555, v558, v562,
        v567, v579, v580, v581, v583, v584, v585, v590, v596, v599, v605, v608, v614, v618, v622, v627,
        v632, v637, v642, v643, v645, v647, v648, v661, v663, v668, v670, v675;
    struct s_141127fb0_76 *v17;
    struct s_141127fb0_60 *v19;
    struct s_141127fb0_34 *v27;
    bool v31, v58, v66, v116, v143, v153, v222, v499, v528, v543;
    double v33, v34, v39, v40, v44, v45, v50, v51, v73, v74, v85, v86, v98, v99, v110, v111, v119, v120,
        v133, v134, v206, v209, v279, v282, v285, v288, v303, v308, v309, v311, v315, v348, v350, v352,
        v354, v361, v362, v365, v367, v371, v378, v450, v451, v470, v471, v496, v498, v501, v502, v526,
        v527, v531, v533;
    struct s_141127fb0_61 *v163;
    struct s_141127fb0_38 *v204, *v207, *v236, *v616, *v620, *v623, *v625, *v628, *v630, *v633;
    struct s_141127fb0_36 *v211;
    struct s_141127fb0_85 *v212;
    struct s_140596110_0 *v214;
    struct class_14663e320 *v228;
    struct s_141127fb0_72 *v234;
    struct s_141127fb0_59 *v258;
    struct s_141127fb0_46 *v266, *v564, *v568;
    struct s_141127fb0_78 *v267;
    struct s_141127fb0_45 *v292, *v578;
    struct s_141127fb0_50 *v296, *v582;
    struct s_141127fb0_42 *v304;
    struct s_141127fb0_51 *v317;
    struct s_141127fb0_83 *v332;
    struct s_141127fb0_82 *v333;
    struct s_141127fb0_79 *v353;
    struct s_141127fb0_75 *v366;
    uint128_t v388;
    struct s_141127fb0_52 *v550;
    struct s_141127fb0_53 *v551;
    struct s_141127fb0_55 *v554;
    struct s_141127fb0_81 *v566;
    struct s_141127fb0_48 *v570;
    struct s_141127fb0_56 *v573;
    struct s_140596110_0 *v634;
    struct s_141127fb0_49 *v636;
    struct s_141127fb0_80 *v652;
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
                sub_1445dc9c0(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), *(uint64_u *)(local_118 + 40), ((struct s_140307320_34 *)(((int64_t)(int32_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 4:
                sub_1445dcba0(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), *(uint64_u *)(local_118 + 40), ((struct s_140307320_34 *)(((int64_t)(int32_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 5:
                v19 = (struct s_141127fb0_60 *)sub_140d3eba0(((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), v7->f0x8_32);
                v20 = *(ptr_u *)&local_b8[56];
                *(ptr_u *)local_110 = v19;
                v19->f0x8_32 = (((v19->f0x8_32 + 1) & 0x8fffffff) + 1) & 0x8fffffff;
                sub_140d3d810(v20);
                *(ptr_u *)v20 = v19;
                sub_140d3d810(local_110);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                continue;
            case 6:
                sub_1445dcdd0(((struct s_1445dcdd0_0 *)(a1)));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 7:
                v21 = v7->f0x8_32;
                sub_140d3d9e0();
                sub_145490090(((struct s_14041fc70_0 *)((v21 << 5) + a1->f0x78_64)), ((struct s_140d5fa90_0 *)(&g_149e31260)));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                continue;
            case 9:
                v22 = a1->f0x78_64 + ((uint64_t)v7->f0x8_32 << 5) + 16;
                *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                continue;
            case 10:
                v23 = a1->f0x78_64 + ((uint64_t)v7->f0x8_32 << 5) + 16;
                *(uint32_u *)v23 = *(uint32_u *)v23 - 1;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                continue;
            case 11:
                v24 = v7->f0x8_64;
                v25 = a1->f0x58_64;
                v26 = v13 >> 8;
                if (v26 == 2) {
                    v27 = (struct s_141127fb0_34 *)local_118;
                    v28 = *(int32_u *)(v25 - 16) < *(int32_u *)(v25 + 16) ? 0 : v24;
                    a1->f0x58_64 = v25 - 64;
                    v29 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    goto L_b613;
                }
                v27 = (struct s_141127fb0_34 *)local_118;
                if (v26 == 3) {
                    v28 = *(uint32_u *)(v25 - 16) < *(uint32_u *)(v25 + 16) ? 0 : v24;
                    a1->f0x58_64 = v25 - 64;
                    goto L_b612;
                }
                if (v26 != 4) {
                    v30 = v25 - 32;
                    sub_14115c2a0(local_b8, local_110, ((struct s_140aa0d40_1 *)(v30)), ((struct s_140aa0d40_1 *)(v25)));
                    v31 = *(uint32_u *)local_110 == 1;
                    v32 = (uint64_t)local_b8;
                    goto L_b444;
                }
                v33 = *(double_u *)(v25 - 16);
                if ((((~as_u64(v33) & 0x7ff0000000000000) == 0) & ((as_u64(v33) & 0xfffffffffffff) != 0)) != 0) {
                    v28 = 0;
                    a1->f0x58_64 = v25 - 64;
                    goto L_b612;
                }
                v34 = *(double_u *)(v25 + 16);
                v35 = !(v33 >= v34) ? 0 : v24;
                v28 = (~as_u64(v34) & 0x7ff0000000000000) == 0 ? ((as_u64(v34) & 0xfffffffffffff) == 0 ? v35 : 0) : v35;
                a1->f0x58_64 = v25 - 64;
                goto L_b612;
            case 12:
                v24 = v7->f0x8_64;
                v36 = a1->f0x58_64;
                v37 = v13 >> 8;
                if (v37 == 2) {
                    v27 = (struct s_141127fb0_34 *)local_118;
                    v28 = *(int32_u *)(v36 - 16) <= *(int32_u *)(v36 + 16) ? 0 : v24;
                    a1->f0x58_64 = v36 - 64;
                    goto L_b612;
                }
                v27 = (struct s_141127fb0_34 *)local_118;
                if (v37 == 3) {
                    v28 = *(uint32_u *)(v36 - 16) <= *(uint32_u *)(v36 + 16) ? 0 : v24;
                    a1->f0x58_64 = v36 - 64;
                    goto L_b612;
                }
                if (v37 != 4) {
                    v38 = v36 - 32;
                    sub_14115c2a0(local_b8, local_110, ((struct s_140aa0d40_1 *)(v36)), ((struct s_140aa0d40_1 *)(v38)));
                    v31 = *(uint32_u *)local_110 == 2;
                    v32 = (uint64_t)local_b8;
                    goto L_b444;
                }
                v39 = *(double_u *)(v36 - 16);
                if ((((~as_u64(v39) & 0x7ff0000000000000) == 0) & ((as_u64(v39) & 0xfffffffffffff) != 0)) == 0) {
                    v40 = *(double_u *)(v36 + 16);
                    v41 = !(v39 > v40) ? 0 : v24;
                    v28 = (~as_u64(v40) & 0x7ff0000000000000) == 0 ? ((as_u64(v40) & 0xfffffffffffff) == 0 ? v41 : 0) : v41;
                } else {
                    v28 = 0;
                }
                a1->f0x58_64 = v36 - 64;
                v27 = (struct s_141127fb0_34 *)local_118;
                v29 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                goto L_b613;
            case 13:
                v24 = v7->f0x8_64;
                v42 = a1->f0x58_64;
                v43 = v13 >> 8;
                if (v43 == 4) {
                    v44 = *(double_u *)(v42 - 16);
                    v27 = (struct s_141127fb0_34 *)local_118;
                    if ((((~as_u64(v44) & 0x7ff0000000000000) == 0) & ((as_u64(v44) & 0xfffffffffffff) != 0)) != 0) {
                        v28 = 0;
                        a1->f0x58_64 = v42 - 64;
                        goto L_b612;
                    }
                    v45 = *(double_u *)(v42 + 16);
                    v46 = !(v45 >= v44) ? 0 : v24;
                    v28 = (~as_u64(v45) & 0x7ff0000000000000) == 0 ? ((as_u64(v45) & 0xfffffffffffff) == 0 ? v46 : 0) : v46;
                    a1->f0x58_64 = v42 - 64;
                    goto L_b612;
                }
                v27 = (struct s_141127fb0_34 *)local_118;
                if (v43 == 2) {
                    v28 = *(int32_u *)(v42 - 16) > *(int32_u *)(v42 + 16) ? 0 : v24;
                    a1->f0x58_64 = v42 - 64;
                    goto L_b612;
                }
                if (v43 == 3) {
                    v28 = *(uint32_u *)(v42 - 16) > *(uint32_u *)(v42 + 16) ? 0 : v24;
                    a1->f0x58_64 = v42 - 64;
                    goto L_b612;
                }
                v47 = v42 - 32;
                sub_14115c2a0(local_b8, local_110, ((struct s_140aa0d40_1 *)(v42)), ((struct s_140aa0d40_1 *)(v47)));
                v31 = *(uint32_u *)local_110 == 1;
                v32 = (uint64_t)local_b8;
                goto L_b444;
            case 14:
                v24 = v7->f0x8_64;
                v48 = a1->f0x58_64;
                v49 = v13 >> 8;
                if (v49 == 4) {
                    v50 = *(double_u *)(v48 - 16);
                    if ((((~as_u64(v50) & 0x7ff0000000000000) == 0) & ((as_u64(v50) & 0xfffffffffffff) != 0)) == 0) {
                        v51 = *(double_u *)(v48 + 16);
                        v52 = !(v51 > v50) ? 0 : v24;
                        v28 = (~as_u64(v51) & 0x7ff0000000000000) == 0 ? ((as_u64(v51) & 0xfffffffffffff) == 0 ? v52 : 0) : v52;
                    } else {
                        v28 = 0;
                    }
                    a1->f0x58_64 = v48 - 64;
                    v27 = (struct s_141127fb0_34 *)local_118;
                    v29 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    goto L_b613;
                }
                v27 = (struct s_141127fb0_34 *)local_118;
                if (v49 == 3) {
                    v28 = *(uint32_u *)(v48 - 16) >= *(uint32_u *)(v48 + 16) ? 0 : v24;
                    a1->f0x58_64 = v48 - 64;
                    goto L_b612;
                }
                if (v49 == 2) {
                    v28 = *(int32_u *)(v48 - 16) >= *(int32_u *)(v48 + 16) ? 0 : v24;
                    a1->f0x58_64 = v48 - 64;
                    goto L_b612;
                }
                v53 = v48 - 32;
                sub_14115c2a0(local_b8, local_110, ((struct s_140aa0d40_1 *)(v53)), ((struct s_140aa0d40_1 *)(v48)));
                v31 = *(uint32_u *)local_110 == 2;
                v32 = (uint64_t)local_b8;
                goto L_b444;
            case 15:
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + ((int64_t)(int32_t)v7->f0x8_32 << 3) + 16));
                continue;
            case 16:
                v54 = a1->f0x58_64;
                v55 = v7->f0x8_64;
                v56 = sub_140d04ef0(((struct s_140d04ef0_0 *)(v54)));
                v57 = *(uint32_u *)v54;
                if ((v57 & 0x1e) >= 10) {
                    if ((v57 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v54)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v54)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                *(uint32_u *)v54 = (*(uint32_u *)v54 & 0xffffffe0) + 1;
                *(uint8_t *)(v54 + 16) = v56;
                a1->f0x58_64 = a1->f0x58_64 - 32;
                v58 = (uint8_t)v56 == 0;
                v59 = v55;
                v60 = ((char *)((void *)v7)) + 16;
                v61 = v58 ? 0 : v59;
                v7 = ((struct s_141127fb0_32 *)(((char *)(v60)) + (v61 << 3)));
                continue;
            case 17:
                v62 = a1->f0x58_64;
                v63 = v7->f0x8_64;
                v64 = sub_140d04ef0(((struct s_140d04ef0_0 *)(v62)));
                v65 = *(uint32_u *)v62;
                if ((v65 & 0x1e) >= 10) {
                    if ((v65 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v62)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v62)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                *(uint32_u *)v62 = (*(uint32_u *)v62 & 0xffffffe0) + 1;
                *(uint8_t *)(v62 + 16) = v64;
                a1->f0x58_64 = a1->f0x58_64 - 32;
                v66 = (uint8_t)v64 == 0;
                v67 = v63;
                v68 = ((char *)((void *)v7)) + 16;
                v69 = v66 ? v67 : 0;
                v7 = ((struct s_141127fb0_32 *)(((char *)(v68)) + (v69 << 3)));
                continue;
            case 18:
                v70 = v7->f0x8_64;
                v71 = a1->f0x58_64;
                v72 = (v13 >> 8) - 2;
                if (v72 <= 8) {
                    switch (v72) {
                    case 0: case 1:
                        v28 = *(uint32_u *)(v71 - 16) == *(uint32_u *)(v71 + 16) ? v70 : 0;
                        a1->f0x58_64 = v71 - 64;
                        break;
                    case 2:
                        v73 = *(double_u *)(v71 - 16);
                        v74 = *(double_u *)(v71 + 16);
                        a1->f0x58_64 = v71 - 64;
                        v28 = f64_unordered(v73, v74) ? 0 : (f64_lessgreater(v73, v74) ? 0 : v70);
                        break;
                    case 3: case 4: case 5: case 6: case 7:
                        goto L_141129d6e;
                    case 8:
                        v75 = *(uint32_u *)v71;
                        v28 = *(uint64_u *)(v71 - 16) == *(uint64_u *)(v71 + 16) ? v70 : 0;
                        if ((v75 & 0x1e) >= 10) {
                            if ((v75 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(v71)));
                                xmm2 = __clobbered_xmm2;
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(v71)));
                                xmm2 = __clobbered_xmm2;
                            }
                        }
                        v76 = a1->f0x58_64 - 32;
                        a1->f0x58_64 = v76;
                        v77 = *(uint32_u *)v76;
                        if ((v77 & 0x1e) >= 10) {
                            if ((v77 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(v76)));
                                xmm2 = __clobbered_xmm2;
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(v76)));
                                xmm2 = __clobbered_xmm2;
                            }
                        }
                        a1->f0x58_64 = a1->f0x58_64 - 32;
                        v27 = (struct s_141127fb0_34 *)local_118;
                        v29 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                        goto L_b613;
                    default:
                        __unreachable();
                    }
                    v27 = (struct s_141127fb0_34 *)local_118;
                    v29 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    goto L_b613;
                }
            L_141129d6e:
                sub_1413c31f0(local_b8, local_110, v71 - 32, v71);
                v78 = a1->f0x58_64;
                v79 = *(uint32_u *)v78;
                v28 = (*(uint8_t *)local_b8 & *(uint8_t *)local_110) != 0 ? v70 : 0;
                if ((v79 & 0x1e) >= 10) {
                    if ((v79 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v78)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v78)));
                    }
                }
                v27 = (struct s_141127fb0_34 *)local_118;
                v80 = a1->f0x58_64 - 32;
                a1->f0x58_64 = v80;
                v81 = *(uint32_u *)v80;
                if ((v81 & 0x1e) < 10) {
                    a1->f0x58_64 = a1->f0x58_64 - 32;
                    xmm2 = __clobbered_xmm2;
                    v29 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    goto L_b613;
                }
                if ((v81 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v80)));
                    a1->f0x58_64 = a1->f0x58_64 - 32;
                    xmm2 = __clobbered_xmm2;
                    goto L_b612;
                }
                sub_145282af0(((struct s_14041fc70_0 *)(v80)));
                a1->f0x58_64 = a1->f0x58_64 - 32;
                xmm2 = __clobbered_xmm2;
                goto L_b612;
            case 19:
                v82 = v7->f0x8_64;
                v83 = a1->f0x58_64;
                v84 = (v13 >> 8) - 2;
                if (v84 <= 8) {
                    switch (v84) {
                    case 0: case 1:
                        v28 = *(uint32_u *)(v83 - 16) == *(uint32_u *)(v83 + 16) ? 0 : v82;
                        break;
                    case 2:
                        v85 = *(double_u *)(v83 - 16);
                        v86 = *(double_u *)(v83 + 16);
                        v28 = !f64_unordered(v85, v86) ? (f64_lessgreater(v85, v86) ? v82 : 0) : v82;
                        break;
                    case 3: case 4: case 5: case 6: case 7:
                        goto L_14112a7e8;
                    case 8:
                        v87 = *(uint32_u *)v83;
                        v28 = *(uint64_u *)(v83 - 16) == *(uint64_u *)(v83 + 16) ? 0 : v82;
                        if ((v87 & 0x1e) >= 10) {
                            if ((v87 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(v83)));
                                xmm2 = __clobbered_xmm2;
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(v83)));
                                xmm2 = __clobbered_xmm2;
                            }
                        }
                        v88 = a1->f0x58_64 - 32;
                        a1->f0x58_64 = v88;
                        v89 = *(uint32_u *)v88;
                        if ((v89 & 0x1e) >= 10) {
                            if ((v89 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(v88)));
                                xmm2 = __clobbered_xmm2;
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(v88)));
                                xmm2 = __clobbered_xmm2;
                            }
                        }
                        a1->f0x58_64 = a1->f0x58_64 - 32;
                        v27 = (struct s_141127fb0_34 *)local_118;
                        v29 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                        goto L_b434;
                    default:
                        __unreachable();
                    }
                    v27 = (struct s_141127fb0_34 *)local_118;
                    a1->f0x58_64 = v83 - 64;
                    v29 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    goto L_b434;
                }
            L_14112a7e8:
                sub_1413c31f0(local_b8, local_110, v83 - 32, v83);
                v90 = a1->f0x58_64;
                v28 = *(uint8_t *)local_b8 == 0 ? 0 : ((*(uint8_t *)local_110 & 1) != 0 ? 0 : v82);
                v91 = *(uint32_u *)v90;
                if ((v91 & 0x1e) > 9) {
                    if ((v91 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v90)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v90)));
                    }
                }
                v27 = (struct s_141127fb0_34 *)local_118;
                v92 = a1->f0x58_64 - 32;
                a1->f0x58_64 = v92;
                v93 = *(uint32_u *)v92;
                if ((v93 & 0x1e) <= 9) {
                    a1->f0x58_64 = a1->f0x58_64 - 32;
                    xmm2 = __clobbered_xmm2;
                    v29 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    goto L_b434;
                }
                if ((v93 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v92)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(v92)));
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                xmm2 = __clobbered_xmm2;
                v29 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                goto L_b434;
            case 20:
                v94 = v7->f0x8_64;
                v95 = a1->f0x58_64;
                v96 = v13 >> 8;
                if (v96 == 3) {
                    v27 = (struct s_141127fb0_34 *)local_118;
                    v28 = *(uint32_u *)(v95 - 16) >= *(uint32_u *)(v95 + 16) ? 0 : v94;
                    v97 = v95 - 64;
                } else {
                    v27 = (struct s_141127fb0_34 *)local_118;
                    if (v96 != 2) {
                        if (v96 == 4) {
                            v98 = *(double_u *)(v95 - 16);
                            if ((((~as_u64(v98) & 0x7ff0000000000000) == 0) & ((as_u64(v98) & 0xfffffffffffff) != 0)) == 0) {
                                v99 = *(double_u *)(v95 + 16);
                                v100 = !(v99 > v98) ? 0 : v94;
                                v28 = (~as_u64(v99) & 0x7ff0000000000000) == 0 ? ((as_u64(v99) & 0xfffffffffffff) == 0 ? v100 : 0) : v100;
                            } else {
                                v28 = 0;
                            }
                            v101 = v95 - 64;
                            v27 = (struct s_141127fb0_34 *)local_118;
                            a1->f0x58_64 = v101;
                            v29 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                            goto L_b613;
                        }
                        sub_14115c2a0(local_b8, local_110, ((struct s_140aa0d40_1 *)(v95 - 32)), ((struct s_140aa0d40_1 *)(v95)));
                        v102 = a1->f0x58_64;
                        v28 = *(uint8_t *)local_b8 == 0 ? 0 : (*(uint32_u *)local_110 != 1 ? 0 : v94);
                        v103 = *(uint32_u *)v102;
                        if ((v103 & 0x1e) > 9) {
                            if ((v103 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(v102)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(v102)));
                            }
                            v27 = (struct s_141127fb0_34 *)local_118;
                        }
                        v104 = a1->f0x58_64 - 32;
                        a1->f0x58_64 = v104;
                        v105 = *(uint32_u *)v104;
                        if ((v105 & 0x1e) > 9) {
                            if ((v105 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(v104)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(v104)));
                            }
                            v27 = (struct s_141127fb0_34 *)local_118;
                        }
                        v106 = a1->f0x58_64 - 32;
                        xmm2 = __clobbered_xmm2;
                        a1->f0x58_64 = v106;
                        v29 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                        goto L_b613;
                    }
                    v28 = *(int32_u *)(v95 - 16) >= *(int32_u *)(v95 + 16) ? 0 : v94;
                    v97 = v95 - 64;
                }
                a1->f0x58_64 = v97;
                v29 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                goto L_b613;
            case 21:
                v107 = v7->f0x8_64;
                v108 = a1->f0x58_64;
                v109 = v13 >> 8;
                if (v109 == 4) {
                    v110 = *(double_u *)(v108 - 16);
                    if ((((~as_u64(v110) & 0x7ff0000000000000) == 0) & ((as_u64(v110) & 0xfffffffffffff) != 0)) != 0) {
                        v28 = 0;
                        goto L_b786;
                    }
                    v111 = *(double_u *)(v108 + 16);
                    v112 = !(v111 >= v110) ? 0 : v107;
                    v113 = ~as_u64(v111) & 0x7ff0000000000000;
                    v28 = v113 == 0 ? ((as_u64(v111) & 0xfffffffffffff) == 0 ? v112 : 0) : v112;
                    v114 = v108 - 64;
                    v27 = (struct s_141127fb0_34 *)local_118;
                    goto L_b922;
                }
                v27 = (struct s_141127fb0_34 *)local_118;
                if (v109 == 3) {
                    v28 = *(uint32_u *)(v108 - 16) > *(uint32_u *)(v108 + 16) ? 0 : v107;
                    v115 = v108 - 64;
                    a1->f0x58_64 = v115;
                    v29 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    goto L_b613;
                }
                if (v109 != 2) {
                    sub_14115c2a0(local_b8, local_110, ((struct s_140aa0d40_1 *)(v108)), ((struct s_140aa0d40_1 *)(v108 - 32)));
                    v116 = *(uint32_u *)local_110 == 2;
                    v117 = (uint64_t)local_b8;
                    goto L_b367;
                }
                v28 = *(int32_u *)(v108 - 16) > *(int32_u *)(v108 + 16) ? 0 : v107;
                v114 = v108 - 64;
                goto L_b922;
            case 22:
                v107 = v7->f0x8_64;
                v108 = a1->f0x58_64;
                v118 = v13 >> 8;
                if (v118 == 4) {
                    v119 = *(double_u *)(v108 - 16);
                    if ((((~as_u64(v119) & 0x7ff0000000000000) == 0) & ((as_u64(v119) & 0xfffffffffffff) != 0)) != 0) {
                        v28 = 0;
                        goto L_b786;
                    }
                    v120 = *(double_u *)(v108 + 16);
                    v121 = !(v119 > v120) ? 0 : v107;
                    v122 = ~as_u64(v120) & 0x7ff0000000000000;
                    v28 = v122 == 0 ? ((as_u64(v120) & 0xfffffffffffff) == 0 ? v121 : 0) : v121;
                    goto L_b786;
                }
                v27 = (struct s_141127fb0_34 *)local_118;
                if (v118 == 3) {
                    v28 = *(uint32_u *)(v108 - 16) <= *(uint32_u *)(v108 + 16) ? 0 : v107;
                    v123 = v108 - 64;
                    a1->f0x58_64 = v123;
                    v29 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    goto L_b613;
                }
                if (v118 != 2) {
                    sub_14115c2a0(local_b8, local_110, ((struct s_140aa0d40_1 *)(v108)), ((struct s_140aa0d40_1 *)(v108 - 32)));
                    v116 = *(uint32_u *)local_110 == 1;
                    v117 = (uint64_t)local_b8;
                    goto L_b367;
                }
                v28 = *(int32_u *)(v108 - 16) <= *(int32_u *)(v108 + 16) ? 0 : v107;
                v114 = v108 - 64;
                goto L_b922;
            case 23:
                v124 = v7->f0x8_64;
                v125 = a1->f0x58_64;
                v126 = v13 >> 8;
                if (v126 == 2) {
                    v127 = v125 - 64;
                    v28 = *(int32_u *)(v125 - 16) < *(int32_u *)(v125 + 16) ? 0 : v124;
                    v27 = (struct s_141127fb0_34 *)local_118;
                    a1->f0x58_64 = v127;
                    v29 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    goto L_b434;
                }
                if (v126 != 3) {
                    if (v126 != 4) {
                        sub_14115c2a0(local_b8, local_110, ((struct s_140aa0d40_1 *)(v125 - 32)), ((struct s_140aa0d40_1 *)(v125)));
                        v128 = a1->f0x58_64;
                        v28 = *(uint8_t *)local_b8 == 0 ? 0 : (*(uint32_u *)local_110 != 2 ? 0 : v124);
                        v129 = *(uint32_u *)v128;
                        if ((v129 & 0x1e) >= 10) {
                            if ((v129 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(v128)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(v128)));
                            }
                        }
                        v130 = a1->f0x58_64 - 32;
                        a1->f0x58_64 = v130;
                        v131 = *(uint32_u *)v130;
                        if ((v131 & 0x1e) >= 10) {
                            if ((v131 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(v130)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(v130)));
                            }
                        }
                        v132 = a1->f0x58_64 - 32;
                        xmm2 = __clobbered_xmm2;
                        v27 = (struct s_141127fb0_34 *)local_118;
                        a1->f0x58_64 = v132;
                        v29 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                        goto L_b434;
                    }
                    v133 = *(double_u *)(v125 - 16);
                    if ((((~as_u64(v133) & 0x7ff0000000000000) == 0) & ((as_u64(v133) & 0xfffffffffffff) != 0)) == 0) {
                        v134 = *(double_u *)(v125 + 16);
                        v135 = !(v133 >= v134) ? 0 : v124;
                        v28 = (~as_u64(v134) & 0x7ff0000000000000) == 0 ? ((as_u64(v134) & 0xfffffffffffff) == 0 ? v135 : 0) : v135;
                        v136 = v125 - 64;
                    } else {
                        v28 = 0;
                        v136 = v125 - 64;
                    }
                } else {
                    v28 = *(uint32_u *)(v125 - 16) < *(uint32_u *)(v125 + 16) ? 0 : v124;
                    v136 = v125 - 64;
                }
                v27 = (struct s_141127fb0_34 *)local_118;
                a1->f0x58_64 = v136;
                v29 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                goto L_b434;
            case 24:
                v137 = a1->f0x58_64;
                v138 = v7->f0x8_64;
                v139 = sub_141b42800(((struct s_141b42800_0 *)(v137)), ((struct s_141a1b740_2 *)(v137 - 32)));
                v140 = *(uint32_u *)v137;
                if ((v140 & 0x1e) >= 10) {
                    if ((v140 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v137)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v137)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                v141 = a1->f0x58_64 - 32;
                a1->f0x58_64 = v141;
                v142 = *(uint32_u *)v141;
                if ((v142 & 0x1e) >= 10) {
                    if ((v142 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v141)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v141)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                v143 = (uint8_t)v139 == 0;
                v144 = v138;
                v145 = ((char *)((void *)v7)) + 16;
                v146 = v143 ? 0 : v144;
                v7 = ((struct s_141127fb0_32 *)(((char *)(v145)) + (v146 << 3)));
                continue;
            case 25:
                v147 = a1->f0x58_64;
                v148 = v7->f0x8_64;
                v149 = sub_141b42800(((struct s_141b42800_0 *)(v147)), ((struct s_141a1b740_2 *)(v147 - 32)));
                v150 = *(uint32_u *)v147;
                if ((v150 & 0x1e) >= 10) {
                    if ((v150 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v147)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v147)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                v151 = a1->f0x58_64 - 32;
                a1->f0x58_64 = v151;
                v152 = *(uint32_u *)v151;
                if ((v152 & 0x1e) >= 10) {
                    if ((v152 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v151)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v151)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                v153 = (uint8_t)v149 == 0;
                v154 = v148;
                v155 = ((char *)((void *)v7)) + 16;
                v156 = v153 ? v154 : 0;
                v7 = ((struct s_141127fb0_32 *)(((char *)(v155)) + (v156 << 3)));
                continue;
            case 26:
                v157 = a1->f0x58_64;
                v158 = v7->f0x8_64;
                v159 = v7->f0x10_32;
                v160 = *(uint32_u *)v157;
                v161 = *(uint32_u *)(v157 + 16);
                if ((v160 & 0x1e) >= 10) {
                    if ((v160 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v157)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v157)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                if ((int32_t)v161 < 0) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + ((int64_t)v158 << 3)));
                    continue;
                }
                if (v161 > v159) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + ((int64_t)v158 << 3)));
                    continue;
                }
                v162 = *(uint64_u *)(((char *)((void *)v7)) + ((uint64_t)v161 << 3) + 24);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + ((int64_t)v162 << 3)));
                continue;
            case 27:
                sub_1445dcf10(a1);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 28:
                v163 = (struct s_141127fb0_61 *)a1->f0x98_64;
                v164 = v163->f0x0_32;
                if ((v164 & 0x1e) >= 10) {
                    if ((v164 >> 9) & 1) {
                        sub_141a1bbd0(v163);
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(v163);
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
                v165 = a1->f0x58_64;
                v166 = v165 + 32;
                a1->f0x58_64 = v166;
                *(uint64_u *)v166 = 12;
                *(uint64_u *)(v165 + 48) = 0;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 32:
                v167 = a1->f0x58_64 + 32;
                a1->f0x58_64 = v167;
                *(uint64_u *)v167 = 0;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 33:
                v168 = a1->f0x58_64 + 16;
                *(uint8_t *)v168 = *(uint8_t *)v168 ^ 1;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 34:
                sub_1416e5d20(((struct s_1416e5d20_0 *)(a1)));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 35:
                v169 = (int8_t)v7->f0x8_8;
                goto L_b336;
            case 36: case 44:
                v169 = v7->f0x8_32;
                goto L_b336;
            case 37:
                v170 = a1->f0x58_64;
                v171 = v170 + 32;
                a1->f0x58_64 = v171;
                *(uint64_u *)v171 = 1;
                *(uint8_t *)(v170 + 48) = 1;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 38:
                v172 = a1->f0x58_64;
                v173 = v172 + 32;
                a1->f0x58_64 = v173;
                *(uint64_u *)v173 = 1;
                *(uint8_t *)(v172 + 48) = 0;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 39:
                v174 = a1->f0x58_64;
                v175 = v174 + 32;
                a1->f0x58_64 = v175;
                *(uint64_u *)v175 = 4;
                *(uint64_u *)(v174 + 48) = 0xfff8000000000000;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 40:
                v176 = a1->f0x58_64;
                v177 = *(uint32_u *)v176;
                if ((v177 & 0x1e) < 10) {
                    a1->f0x58_64 = a1->f0x58_64 - 32;
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                if ((v177 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v176)));
                    xmm2 = __clobbered_xmm2;
                    a1->f0x58_64 = a1->f0x58_64 - 32;
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                sub_145282af0(((struct s_14041fc70_0 *)(v176)));
                xmm2 = __clobbered_xmm2;
                a1->f0x58_64 = a1->f0x58_64 - 32;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 41:
                v178 = a1->f0x58_64;
                v179 = v178 + 32;
                a1->f0x58_64 = v179;
                v180 = *(uint32_u *)v178;
                *(uint32_u *)v179 = v180;
                v181 = *(ptr_u *)(v178 + 8);
                *(ptr_u *)(v178 + 40) = v181;
                *(uint128_u *)(v178 + 48) = *(uint128_u *)(v178 + 16);
                if ((v180 & 0x1e) < 10) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                if ((v180 >> 9) & 1) {
                    sub_140d069b0(v181);
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                sub_145490100(((struct s_14041fc70_0 *)(v178)));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 42:
                v182 = a1->f0x58_64;
                *(uint32_u *)local_110 = *(uint32_u *)v182;
                *(uint64_u *)&local_110[8] = *(uint64_u *)(v182 + 8);
                *(uint128_u *)&local_110[16] = *(uint128_u *)(v182 + 16);
                *(uint32_u *)v182 = 0;
                sub_140b60410(((void *)(v182)), ((void *)(v182 - 32)));
                sub_140b60410(((void *)(a1->f0x58_64 - 32)), local_110);
                v183 = *(uint32_u *)local_110;
                goto L_b538;
            case 43:
                v184 = v7->f0x8_64;
                v185 = a1->f0x58_64 + 32;
                a1->f0x58_64 = v185;
                *(uint64_u *)v185 = 0;
                v186 = v184 + 24;
                *(uint32_u *)v186 = *(uint32_u *)v186 + 1;
                sub_140a86ad0(((struct s_14041fc70_0 *)(v185)), ((struct s_1402bd670_32 *)(v184)));
                v187 = *(uint32_u *)v186;
                *(uint32_u *)v186 = v187 - 1;
                if (v187 != 1) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    continue;
                }
                sub_140d0a190(((struct s_1402bd670_32 *)(v184)), v184);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                continue;
            case 45:
                v188 = a1->f0x58_64;
                v189 = v7->f0x8_32;
                v190 = v188 + 32;
                a1->f0x58_64 = v190;
                *(uint64_u *)v190 = 3;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                *(uint32_u *)(v188 + 48) = v189;
                continue;
            case 46:
                v191 = v7->f0x8_64;
                v192 = a1->f0x58_64;
                v193 = v192 + 32;
                a1->f0x58_64 = v193;
                *(uint64_u *)v193 = 4;
                *(uint64_u *)(v192 + 48) = v191;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                continue;
            case 47:
                sub_142100520(a1);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 48:
                v194 = v7->f0x8_64;
                v195 = a1->f0x58_64 + 32;
                a1->f0x58_64 = v195;
                *(uint64_u *)v195 = 0;
                sub_144d1a2c0(((struct s_140dc9340_0 *)(v195)), ((struct s_140dc9370_1 *)(v194)));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                continue;
            case 49:
                sub_14196ca50(a1, v7->f0x8_32, v7->f0x10_64);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 24));
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 50:
                v196 = a1->f0x58_64;
                v197 = (int32_t)v7->f0x8_32;
                v198 = *(uint8_t *)(v196 + 16);
                a1->f0x58_64 = v196 - 32;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + ((v198 != 0 ? v197 : 0) << 3) + 16));
                continue;
            case 51:
                v199 = a1->f0x58_64;
                v200 = (int32_t)v7->f0x8_32;
                v201 = *(uint8_t *)(v199 + 16);
                a1->f0x58_64 = v199 - 32;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + ((v201 == 0 ? v200 : 0) << 3) + 16));
                continue;
            case 52:
                v202 = a1->f0x58_64 + 16;
                *(double_u *)v202 = *(double_u *)v202 + 1.0;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 53:
                v203 = a1->f0x58_64 + 16;
                *(double_u *)v203 = *(double_u *)v203 + -1.0;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 54:
                v204 = (struct s_141127fb0_38 *)a1->f0x78_64;
                v205 = (uint64_t)v7->f0x8_32 << 5;
                v206 = *(double_u *)(((char *)((void *)v204)) + v205 + 16) + 1.0;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                *(double_u *)(((char *)((void *)v204)) + v205 + 16) = v206;
                continue;
            case 55:
                v207 = (struct s_141127fb0_38 *)a1->f0x78_64;
                v208 = (uint64_t)v7->f0x8_32 << 5;
                v209 = *(double_u *)(((char *)((void *)v207)) + v208 + 16) + -1.0;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                *(double_u *)(((char *)((void *)v207)) + v208 + 16) = v209;
                continue;
            case 62:
                v210 = a1->f0x58_64 + 16;
                *(uint32_u *)v210 = -*(uint32_u *)v210;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 63:
                sub_1445dd130(a1, ((struct s_1445dd130_1 *)(local_118)), v7->f0x8_32);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                continue;
            case 64:
                sub_1421005d0(a1, v7->f0x8_32);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                goto L_b318;
            case 65:
                sub_1445dd1f0(a1, v7->f0x8_32);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                goto L_b318;
            case 66:
                sub_14082afb0(a1, v7->f0x8_32, v7->f0x10_64, v7->f0x18_64);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 32));
                goto L_b318;
            case 67:
                sub_1445dd430(a1, ((struct s_1445dd430_1 *)(local_118)), ((struct s_1445dd430_2 *)(v7->f0x8_64)), v7->f0x10_64);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 24));
                xmm2 = __clobbered_xmm2;
                continue;
            case 68:
                v211 = (struct s_141127fb0_36 *)local_118;
                sub_1445dd4e0(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), v211->f0x28_64, ((struct s_140307320_34 *)(((uint64_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))), v7->f0x10_64);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 24));
                goto L_b196;
            case 69:
                sub_1411fe570(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), ((struct s_140307320_34 *)(((uint64_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))), v7->f0x10_64);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 24));
                goto L_b318;
            case 70:
                v212 = ((struct s_14041fc70_0 *)(*(ptr_u *)(local_118 + 64)));
                if (v212 == NULL) goto L_b875;
                v213 = v212->f0x0_32;
                if ((v213 & 0x1e) > 9) {
                    if ((v213 >> 9) & 1) {
                        sub_141a1bbd0(v212);
                    } else {
                        sub_145282af0(v212);
                    }
                }
                v212->f0x0_8 = v212->f0x0_8 & 0xe0;
                goto L_b875;
            case 71:
                v214 = ((struct s_14041fc70_0 *)(*(ptr_u *)(local_118 + 64)));
                if (v214 == NULL) goto L_b875;
                sub_140596110(v214, ((struct s_140057970_32 *)(a1->f0x58_64)));
                v215 = a1->f0x58_64;
                v216 = *(uint32_u *)v215;
                if ((v216 & 0x1e) >= 10) {
                    if ((v216 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v215)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v215)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                goto L_b875;
            case 72:
                v211 = (struct s_141127fb0_36 *)local_118;
                sub_142100810(a1, ((struct s_140096f50_165 *)(v211->f0x28_64)), v7->f0x8_32);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                goto L_b196;
            case 73:
                sub_1445dd790(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), ((struct s_140307320_34 *)(((uint64_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))), v7->f0x10_64);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 24));
                goto L_b318;
            case 75:
                sub_1445ddbe0(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), ((struct s_140307320_34 *)(((uint64_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))), v7->f0x10_64);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 24));
                goto L_b318;
            case 77:
                v211 = (struct s_141127fb0_36 *)local_118;
                sub_1445ddf80(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), v211->f0x28_64, ((struct s_140307320_34 *)(((uint64_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))), v7->f0x10_64);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 24));
                goto L_b196;
            case 78:
                sub_1421009e0(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), ((struct s_140307320_34 *)(((uint64_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))), v7->f0x10_64);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 24));
                goto L_b318;
            case 79:
                sub_142100e60(a1, v7->f0x8_32);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                goto L_b318;
            case 81:
                v217 = a1->f0x58_64;
                v218 = v7->f0x8_64;
                v219 = v7->f0x10_64;
                v220 = *(uint32_u *)v217;
                *(uint32_u *)local_110 = v220;
                *(uint64_u *)&local_110[8] = *(uint64_u *)(v217 + 8);
                *(uint128_u *)&local_110[16] = *(uint128_u *)(v217 + 16);
                a1->f0x58_64 = v217 - 32;
                v221 = sub_141827150(a1, ((struct s_14110be40_32 *)(local_110)), ((struct class_146732990 *)(v218)));
                if ((v220 & 0x1e) >= 10) {
                    if ((v220 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_110)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_110)));
                    }
                }
                v222 = (uint8_t)v221 == 0;
                v223 = v219;
                v224 = ((char *)((void *)v7)) + 24;
                xmm2 = __clobbered_xmm2;
                v225 = v222 ? 0 : v223;
                v7 = ((struct s_141127fb0_32 *)(((char *)(v224)) + (v225 << 3)));
                continue;
            case 82:
                sub_1445de2f0(a1, v7->f0x8_32);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 83:
                v226 = a1->f0x58_64 + 16;
                *(uint64_u *)v226 = (uint128_t)*(uint64_u *)v226 ^ u128(0x8000000000000000, 0x8000000000000000);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 84:
                sub_1445de4c0(a1, v7->f0x8_32);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                continue;
            case 85:
                sub_1412aedc0(a1, v7->f0x8_32);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                continue;
            case 86:
                sub_1445de660(a1, ((struct class_14663e220 *)(v7->f0x8_64)));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                continue;
            case 87:
                sub_1445de730(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), v7->f0x8_32);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                goto L_b318;
            case 88:
                sub_1445dea10(a1);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 89:
                v227 = v7->f0x8_64;
                v228 = (struct class_14663e320 *)sub_140d04ce0(*(uint32_u *)(v227 + 128), ((void *)(*(uint64_u *)(*(uint64_u *)(v227 + 152) + 72))));
                if (v228 == NULL) {
                    v229 = (uint64_t)local_110;
                    v228 = NULL;
                } else {
                    ((struct class_14663e320 *)(v228))->ctor_5(((struct class_14663e220 *)(v227)));
                    v229 = (uint64_t)local_110;
                }
                *(uint32_u *)v229 = 0;
                *(uint64_u *)(v229 + 8) = 0;
                sub_140d04cd0(((struct s_1409d5650_0 *)(v229)), v228);
                v230 = a1->f0x58_64;
                v231 = v230 + 32;
                a1->f0x58_64 = v231;
                v232 = *(uint32_u *)local_110;
                *(uint32_u *)v231 = v232;
                v233 = *(ptr_u *)&local_110[8];
                *(ptr_u *)(v230 + 40) = v233;
                *(uint128_u *)(v230 + 48) = *(uint128_u *)&local_110[16];
                if ((v232 & 0x1e) < 10) {
                    xmm2 = __clobbered_xmm2;
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    continue;
                }
                if ((v232 >> 9) & 1) {
                    sub_140d069b0(v233);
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
                sub_1445dea60(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), ((struct s_140307320_34 *)(((int64_t)(int32_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))), *(uint64_u *)(local_118 + 48));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 93:
                v234 = (struct s_141127fb0_72 *)local_118;
                sub_1445debf0(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), ((struct s_140307320_34 *)(((int64_t)(int32_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))), v234->f0x30_64, v234->f0x38_64);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 95:
                sub_1445dede0(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), ((struct s_140307320_34 *)(((int64_t)(int32_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))), *(uint64_u *)(local_118 + 48));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 96:
                sub_14144c5a0(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), ((struct s_140307320_34 *)(((int64_t)(int32_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 97:
                v235 = a1->f0x58_64;
                v236 = (struct s_141127fb0_38 *)a1->f0x78_64;
                v237 = v235 + 32;
                v238 = (uint64_t)v7->f0x8_32 << 5;
                a1->f0x58_64 = v237;
                v239 = ((char *)((void *)v236)) + v238;
                *(uint32_u *)v237 = *(uint32_u *)v239;
                v240 = ((char *)(v239)) + 8;
                *(uint64_u *)(v235 + 40) = *(uint64_u *)v240;
                *(uint128_u *)(v235 + 48) = *(uint128_u *)(((char *)(v239)) + 16);
                v241 = *(uint32_u *)v239;
                if ((v241 & 0x1e) < 10) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    continue;
                }
                if ((v241 >> 9) & 1) {
                    sub_140d069b0(((void *)(*(uint64_u *)v240)));
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                    continue;
                }
                sub_145490100(((struct s_14041fc70_0 *)(v239)));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                continue;
            case 98:
                sub_140596110(((struct s_14041fc70_0 *)(((uint64_t)v7->f0x8_32 << 5) + a1->f0x78_64)), ((struct s_140057970_32 *)(a1->f0x58_64)));
                v242 = a1->f0x58_64;
                v243 = *(uint32_u *)v242;
                if ((v243 & 0x1e) >= 10) {
                    if ((v243 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v242)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v242)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                continue;
            case 99:
                sub_1405960e0(((struct s_14041fc70_0 *)(local_110)), ((struct class_14663e700 *)(sub_1445df010(a1->f0x108_64, ((void *)(a1->f0x120_64))))));
                v244 = a1->f0x58_64;
                v245 = v244 + 32;
                a1->f0x58_64 = v245;
                v246 = *(uint32_u *)local_110;
                *(uint32_u *)v245 = v246;
                v247 = *(ptr_u *)&local_110[8];
                *(ptr_u *)(v244 + 40) = v247;
                *(uint128_u *)(v244 + 48) = *(uint128_u *)&local_110[16];
                if ((v246 & 0x1e) >= 10) {
                    if ((v246 >> 9) & 1) {
                        sub_140d069b0(v247);
                    } else {
                        sub_145490100(((struct s_14041fc70_0 *)(local_110)));
                    }
                }
                v183 = *(uint32_u *)local_110;
                goto L_b538;
            case 100:
                v248 = a1->f0x58_64;
                v249 = (void *)a1->f0xa0_64;
                v250 = v248 + 32;
                v251 = (int64_t)(int32_t)v7->f0x8_32 << 5;
                a1->f0x58_64 = v250;
                v252 = ((char *)(v249)) + v251;
                *(uint32_u *)v250 = *(uint32_u *)v252;
                v253 = ((char *)(v252)) + 8;
                *(uint64_u *)(v248 + 40) = *(uint64_u *)v253;
                *(uint128_u *)(v248 + 48) = *(uint128_u *)(((char *)(v252)) + 16);
                v254 = *(uint32_u *)v252;
                if ((v254 & 0x1e) >= 10) {
                    if ((v254 >> 9) & 1) {
                        sub_140d069b0(((void *)(*(uint64_u *)v253)));
                    } else {
                        sub_145490100(((struct s_14041fc70_0 *)(v252)));
                    }
                }
                v255 = a1->f0x58_64;
                *(uint32_u *)v255 = *(uint32_u *)v255 & 0xfffffeff;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                continue;
            case 101:
                v256 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 48));
                v257 = ((int64_t)(int32_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328);
                *(v256_u *)local_138 = *(v256_u *)&v7->f0x10_32;
                sub_141bd2180(a1, ((uint64_t)(v256)), ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), ((struct s_140307320_34 *)(v257)), *(uint64_u *)local_138, __unset(stack_30), __unset(stack_38), __unset(stack_40));
                v7 = v256;
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 102:
                v258 = ((struct s_14030c430_0 *)(*(ptr_u *)(local_118 + 48)));
                sub_142101020(a1, v258->f0x0_64, ((void *)(v258->f0x8_64)), v7->f0x8_32);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                continue;
            case 103:
                sub_1445df040(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), ((struct s_140307320_34 *)(((int64_t)(int32_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 104:
                v259 = a1->f0x58_64;
                v260 = v259 + 32;
                a1->f0x58_64 = v260;
                *(uint32_u *)v260 = *(uint32_u *)v259;
                *(uint64_u *)(v259 + 40) = *(uint64_u *)(v259 + 8);
                *(uint128_u *)(v259 + 48) = *(uint128_u *)(v259 + 16);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 105:
                sub_1445df220(a1, ((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), ((struct s_140307320_34 *)(((int64_t)(int32_t)v7->f0x8_32 << 4) + *(uint64_u *)(*(uint64_u *)&local_d0[8] + 328))));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 106:
                a1->f0x58_64 = a1->f0x58_64 - 32;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 107:
                sub_1445df400(a1, v7->f0x8_32);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 108:
                sub_1445df550(a1, v7->f0x8_32);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 109:
                sub_1445df6c0(a1, v7->f0x8_32);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 110:
                sub_1445df750(a1, v7->f0x8_32);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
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
                sub_1416e5e30(((struct s_140242ce0_33 *)(a1->f0x58_64 - ((uint32_t)v7->f0x8_16 << 5))), local_110);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 115:
                sub_140d5fa20(((struct s_140242ce0_33 *)(a1->f0x58_64 - ((uint32_t)v7->f0x8_16 << 5))), local_110);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 116:
                sub_141b676a0(((struct s_140aa0d40_1 *)(a1->f0x58_64 - ((uint32_t)v7->f0x8_16 << 5))), local_110);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 117:
                v261 = (void *)(a1->f0x58_64 - ((uint32_t)v7->f0x8_16 << 5));
                v262 = sub_140d04ef0(((struct s_140d04ef0_0 *)(v261)));
                v263 = *(uint32_u *)v261;
                if ((v263 & 0x1e) >= 10) {
                    if ((v263 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v261)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v261)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                *(uint32_u *)v261 = (*(uint32_u *)v261 & 0xffffffe0) + 1;
                *(uint8_t *)(((char *)(v261)) + 16) = v262;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                continue;
            case 118:
                v264 = a1->f0x58_64;
                v265 = *(uint32_u *)v264 & 0x1f;
                if (v265 != 0) {
                    if (v265 == 10) {
                        v266 = ((struct s_141127fb0_46 *)(*(ptr_u *)(v264 + 16)));
                        if (v266->f0x8_64 + 128 != (uint64_t)v266) {
                            v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                            goto L_b628;
                        }
                    } else if (v265 != 12 || *(uint64_u *)(v264 + 16) != 0) {
                        v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                        goto L_b628;
                    }
                }
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_110)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
                sub_1445df7b0(a1, local_110);
                v267 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_110[8]));
                v268 = v267->f0x18_32;
                v267->f0x18_32 = v268 - 1;
                if (v268 != 1) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                sub_140d0a190(v267, __noarg);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 119:
                sub_1445df7c0(a1);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                continue;
            case 120:
                v269 = a1->f0x58_64;
                v270 = *(uint32_u *)(v269 + 16);
                a1->f0x58_64 = v269 - 32;
                v271 = v269 - 16;
                *(uint32_u *)v271 = *(uint32_u *)v271 + v270;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 121:
                v272 = a1->f0x58_64;
                v273 = *(uint32_u *)(v272 + 16);
                a1->f0x58_64 = v272 - 32;
                v274 = v272 - 16;
                *(uint32_u *)v274 = *(uint32_u *)v274 - v273;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 122:
                v275 = a1->f0x58_64;
                v276 = *(uint32_u *)(v275 + 16);
                a1->f0x58_64 = v275 - 32;
                v277 = v275 - 16;
                *(uint32_u *)v277 = v276 * *(uint32_u *)v277;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 123:
                v278 = a1->f0x58_64;
                v279 = *(double_u *)(v278 + 16);
                a1->f0x58_64 = v278 - 32;
                v280 = v278 - 16;
                *(double_u *)v280 = v279 + *(double_u *)v280;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 124:
                v281 = a1->f0x58_64;
                v282 = *(double_u *)(v281 + 16);
                a1->f0x58_64 = v281 - 32;
                v283 = v281 - 16;
                *(double_u *)v283 = *(double_u *)v283 - v282;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 125:
                v284 = a1->f0x58_64;
                v285 = *(double_u *)(v284 + 16);
                a1->f0x58_64 = v284 - 32;
                v286 = v284 - 16;
                *(double_u *)v286 = v285 * *(double_u *)v286;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 126:
                v287 = a1->f0x58_64;
                v288 = *(double_u *)(v287 + 16);
                a1->f0x58_64 = v287 - 32;
                v289 = v287 - 16;
                *(double_u *)v289 = *(double_u *)v289 / v288;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 127:
                sub_1445df840(a1, ((void *)(v7->f0x8_64)), v7->f0x10_64);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 24));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 128:
                v290 = a1->f0x78_64 + ((uint64_t)v7->f0x8_32 << 5) + 16;
                *(uint32_u *)v290 = *(uint32_u *)v290 + 1;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                continue;
            case 129:
                v291 = a1->f0x78_64 + ((uint64_t)v7->f0x8_32 << 5) + 16;
                *(uint32_u *)v291 = *(uint32_u *)v291 - 1;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                continue;
            case 132:
                sub_1458f5cf0(a1, v7->f0x8_32);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 133:
                sub_1445df8e0(a1, v7->f0x8_64);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 134:
                sub_141826ff0(a1);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 135:
                v292 = (struct s_141127fb0_45 *)(a1->f0x78_64 + ((uint64_t)v7->f0x8_32 << 5));
                v293 = v292->f0x0_32;
                v294 = v293 & 0x1f;
                if (v294 == 3) {
                    v292->f0x10_32 = v292->f0x10_32 + 1;
                    goto L_b643;
                }
                if (v294 != 2) {
                    sub_140d5fa20(v292, local_110);
                    if (*(uint8_t *)local_110 != 1) {
                        xmm2 = __clobbered_xmm2;
                        goto L_b643;
                    }
                    xmm2 = __clobbered_xmm2;
                    v292->f0x10_32 = v292->f0x10_32 + 1;
                    goto L_b643;
                }
                v295 = (v293 & 0xffffffe0) | 3;
                v292->f0x0_32 = v295;
                v292->f0x10_32 = v292->f0x10_32 + 1;
                goto L_b643;
            case 136:
                v296 = (struct s_141127fb0_50 *)(a1->f0x78_64 + ((uint64_t)v7->f0x8_32 << 5));
                v297 = v296->f0x0_32;
                v298 = v297 & 0x1f;
                if (v298 == 3) {
                    v296->f0x10_32 = v296->f0x10_32 - 1;
                    goto L_b643;
                }
                if (v298 != 2) {
                    sub_140d5fa20(v296, local_110);
                    if (*(uint8_t *)local_110 == 1) {
                        xmm2 = __clobbered_xmm2;
                        v296->f0x10_32 = v296->f0x10_32 - 1;
                        goto L_b643;
                    }
                    xmm2 = __clobbered_xmm2;
                    goto L_b643;
                }
                v299 = (v297 & 0xffffffe0) | 3;
                v296->f0x0_32 = v299;
                v296->f0x10_32 = v296->f0x10_32 - 1;
                goto L_b643;
            case 143:
                v300 = a1->f0x58_64;
                sub_141b676a0(((struct s_140aa0d40_1 *)(v300)), local_110);
                if (*(uint8_t *)local_110 != 1) goto L_b532;
                v301 = v300 + 16;
                *(uint64_u *)v301 = (uint128_t)*(uint64_u *)v301 ^ u128(0x8000000000000000, 0x8000000000000000);
                goto L_b532;
            case 144:
                v302 = a1->f0x58_64;
                sub_141b676a0(((struct s_140aa0d40_1 *)(v302)), local_110);
                if (*(uint8_t *)local_110 != 1) goto L_b532;
                v303 = *(double_u *)(v302 + 16) + 1.0;
                *(double_u *)(v302 + 16) = v303;
                goto L_b532;
            case 145:
                v304 = (struct s_141127fb0_42 *)(a1->f0x78_64 + ((uint64_t)v7->f0x8_32 << 5));
                v305 = v304->f0x0_32;
                v306 = v305 & 0x1f;
                if (v306 > 4) {
                    sub_140d41040(v304, local_b8, local_110, v306);
                    if ((*(uint8_t *)local_b8 & 1) == 0) {
                        xmm2 = __clobbered_xmm2;
                        goto L_b643;
                    }
                    v307 = v304->f0x0_32;
                    xmm2 = __clobbered_xmm2;
                    v308 = *(double_u *)local_110;
                } else {
                    switch ((uint64_t)v306) {
                    case 0:
                        *(uint64_u *)local_110 = 0xfff8000000000000;
                        v307 = v305;
                        v308 = as_f64(0xfff8000000000000);
                        break;
                    case 1:
                        if (*(uint8_t *)&v304->f0x10_64 != 0) {
                            v308 = 1.0;
                            *(double_u *)local_110 = v308;
                            v307 = v305;
                        } else {
                            v308 = 0.0;
                            *(double_u *)local_110 = v308;
                            v307 = v305;
                        }
                        break;
                    case 2:
                        v308 = (double)*(int32_u *)&v304->f0x10_64;
                        *(double_u *)local_110 = v308;
                        v307 = v305;
                        break;
                    case 3:
                        v308 = (double)(int64_t)(uint64_t)*(uint32_u *)&v304->f0x10_64;
                        *(double_u *)local_110 = v308;
                        v307 = v305;
                        break;
                    case 4:
                        v308 = as_f64(v304->f0x10_64);
                        *(double_u *)local_110 = v308;
                        v307 = v305;
                        break;
                    default:
                        __unreachable();
                    }
                }
                if ((v307 & 0x1e) > 9) {
                    if ((v307 >> 9) & 1) {
                        sub_141a1bbd0(v304);
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(v304);
                        xmm2 = __clobbered_xmm2;
                    }
                }
                v309 = v308 + 1.0;
                goto L_b642;
            case 146:
                v310 = a1->f0x58_64;
                sub_141b676a0(((struct s_140aa0d40_1 *)(v310)), local_110);
                if (*(uint8_t *)local_110 != 1) goto L_b532;
                v311 = *(double_u *)(v310 + 16) + -1.0;
                *(double_u *)(v310 + 16) = v311;
                goto L_b532;
            case 147:
                v304 = (struct s_141127fb0_42 *)(a1->f0x78_64 + ((uint64_t)v7->f0x8_32 << 5));
                v312 = v304->f0x0_32;
                v313 = v312 & 0x1f;
                if (v313 > 4) {
                    sub_140d41040(v304, local_b8, local_110, v313);
                    if ((*(uint8_t *)local_b8 & 1) == 0) {
                        xmm2 = __clobbered_xmm2;
                        goto L_b643;
                    }
                    v314 = v304->f0x0_32;
                    xmm2 = __clobbered_xmm2;
                    v315 = *(double_u *)local_110;
                } else {
                    switch ((uint64_t)v313) {
                    case 0:
                        *(uint64_u *)local_110 = 0xfff8000000000000;
                        v314 = v312;
                        v315 = as_f64(0xfff8000000000000);
                        break;
                    case 1:
                        if (*(uint8_t *)&v304->f0x10_64 != 0) {
                            v315 = 1.0;
                            *(double_u *)local_110 = v315;
                            v314 = v312;
                        } else {
                            v315 = 0.0;
                            *(double_u *)local_110 = v315;
                            v314 = v312;
                        }
                        break;
                    case 2:
                        v315 = (double)*(int32_u *)&v304->f0x10_64;
                        *(double_u *)local_110 = v315;
                        v314 = v312;
                        break;
                    case 3:
                        v315 = (double)(int64_t)(uint64_t)*(uint32_u *)&v304->f0x10_64;
                        *(double_u *)local_110 = v315;
                        v314 = v312;
                        break;
                    case 4:
                        v315 = as_f64(v304->f0x10_64);
                        *(double_u *)local_110 = v315;
                        v314 = v312;
                        break;
                    default:
                        __unreachable();
                    }
                }
                if ((v314 & 0x1e) > 9) {
                    if ((v314 >> 9) & 1) {
                        sub_141a1bbd0(v304);
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(v304);
                        xmm2 = __clobbered_xmm2;
                    }
                }
                v309 = v315 + -1.0;
                goto L_b642;
            case 148:
                v316 = a1->f0x58_64;
                sub_1445df980(a1, local_110, *(uint32_u *)v316, ((struct s_141127fb0_46 *)(*(uint64_u *)(v316 + 16))));
                sub_1412c7770(((struct s_140ea9c60_2 *)(v316)), local_110);
                v317 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_110));
                v318 = v317->f0x18_32;
                v317->f0x18_32 = v318 - 1;
                if (v318 != 1) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    continue;
                }
                sub_140d0a190(v317, __noarg);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                continue;
            case 149:
                v319 = a1->f0x58_64;
                v320 = sub_140d04ef0(((struct s_140d04ef0_0 *)(v319)));
                v321 = *(uint32_u *)v319;
                if ((v321 & 0x1e) >= 10) {
                    if ((v321 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v319)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v319)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                *(uint32_u *)v319 = (*(uint32_u *)v319 & 0xffffffe0) + 1;
                *(uint8_t *)(v319 + 16) = (uint8_t)v320 ^ 1;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 150:
                v322 = a1->f0x58_64;
                sub_140d3fc30(((struct s_140d3fc30_0 *)(v322)), local_b8, local_110);
                if (*(uint8_t *)local_b8 != 1) goto L_b532;
                v323 = *(uint32_u *)v322;
                v324 = *(uint32_u *)local_110;
                if ((v323 & 0x1e) >= 10) {
                    if ((v323 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v322)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v322)));
                    }
                }
                *(uint32_u *)v322 = (*(uint32_u *)v322 & 0xffffffe0) | 2;
                *(uint32_u *)(v322 + 16) = ~v324;
                goto L_b532;
            case 151:
                v325 = a1->f0x58_64 + 16;
                *(uint32_u *)v325 = *(uint32_u *)v325 + 1;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 152:
                v326 = a1->f0x58_64 + 16;
                *(uint32_u *)v326 = *(uint32_u *)v326 - 1;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 153:
                v327 = a1->f0x58_64;
                v328 = *(uint32_u *)v327;
                *(uint32_u *)local_110 = v328;
                *(uint64_u *)&local_110[8] = *(uint64_u *)(v327 + 8);
                v329 = v327 - 32;
                *(uint128_u *)&local_110[16] = *(uint128_u *)(v327 + 16);
                a1->f0x58_64 = v329;
                *(uint64_u *)&local_110[32] = v329;
                v330 = *(uint32_u *)v329;
                v331 = v330 & 0x1f;
                if (v331 != 12) {
                    if (v331 != 0 && (v331 != 10 || (v332 = ((struct s_140003ab0_36 *)(*(uint64_u *)(v327 - 16))), v332->f0x8_64 + 128 != (uint64_t)v332))) goto L_1411299e7;
                } else if (*(uint64_u *)(v327 - 16) != 0) goto L_1411299e7;
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_b8)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
                sub_1445df7b0(a1, local_b8);
                v333 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_b8[8]));
                v334 = v333->f0x18_32;
                v333->f0x18_32 = v334 - 1;
                if (v334 != 1) {
                    v335 = v328;
                } else {
                    sub_140d0a190(v333, __noarg);
                    v335 = v328;
                    goto L_b262;
                L_1411299e7:
                    *(uint32_u *)local_b8 = v330;
                    *(uint64_u *)&local_b8[8] = *(uint64_u *)(v327 - 24);
                    *(uint128_u *)&local_b8[16] = *(uint128_u *)(v327 - 16);
                    *(uint32_u *)v329 = 0;
                    *(uint32_u *)local_d0 = 0;
                    v336 = *(ptr_u *)&local_b8[16];
                    sub_140d5fa90(((struct s_140d5fa90_0 *)(local_110)), local_e1, local_d0);
                    VCALL(v336, 5)(v336, local_e1, *(uint32_u *)local_d0, *(uint64_u *)&local_110[32]);
                    if ((v330 & 0x1e) < 10) {
                        v335 = *(uint32_u *)local_110;
                    } else if ((v330 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
                        v335 = *(uint32_u *)local_110;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
                        v335 = *(uint32_u *)local_110;
                    }
                }
            L_b262:
                if ((v335 & 0x1e) < 10) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                if ((v335 >> 9) & 1) {
                    v337 = (uint64_t)local_110;
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v337)));
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                v338 = (uint64_t)local_110;
                sub_145282af0(((struct s_14041fc70_0 *)(v338)));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 159:
                v339 = a1->f0x58_64;
                *(uint32_u *)local_110 = *(uint32_u *)v339;
                *(uint64_u *)&local_110[8] = *(uint64_u *)(v339 + 8);
                v340 = v339 - 32;
                *(uint128_u *)&local_110[16] = *(uint128_u *)(v339 + 16);
                a1->f0x58_64 = v340;
                *(uint64_u *)&local_110[32] = v340;
                sub_141a32140(local_b8, ((struct s_141a32140_1 *)(a1->f0x10_64)), ((struct s_141127fb0_75 *)(v340)), ((struct s_141a32140_3 *)(v340)), ((uint64_t)(local_110)));
                v341 = *(uint32_u *)local_110;
                if ((v341 & 0x1e) < 10) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                v342 = (uint64_t)local_110;
                goto L_b897;
            case 160:
                *(uint64_u *)local_d0 = 0;
                v343 = a1->f0x58_64;
                v344 = *(uint32_u *)v343;
                *(uint32_u *)local_110 = v344;
                *(uint64_u *)&local_110[8] = *(uint64_u *)(v343 + 8);
                v345 = v343 - 32;
                *(uint128_u *)&local_110[16] = *(uint128_u *)(v343 + 16);
                a1->f0x58_64 = v345;
                *(uint64_u *)&local_110[32] = v345;
                v346 = *(uint32_u *)v345 & 0x1f;
                if (v346 != 2) {
                    if (v346 <= 4) {
                        switch ((uint64_t)v346) {
                        case 0:
                            *(uint64_u *)local_b8 = 0xfff8000000000000;
                            goto L_b562;
                        case 1:
                            if (*(uint8_t *)(v343 - 16) != 0) {
                                v347 = 0x3ff0000000000000;
                            } else {
                                v347 = 0;
                            }
                            *(uint64_u *)local_b8 = v347;
                            goto L_b562;
                        case 2:
                            break;
                        case 3:
                            v348 = (double)(int64_t)(uint64_t)*(uint32_u *)(v343 - 16);
                            *(double_u *)local_b8 = v348;
                            goto L_b562;
                        case 4:
                            v349 = *(uint64_u *)(v343 - 16);
                            *(uint64_u *)local_b8 = v349;
                            goto L_b562;
                        default:
                            __unreachable();
                        }
                    }
                    sub_140d41040(((struct s_14041fc70_0 *)(v345)), local_e1, local_b8, v346);
                    if ((*(uint8_t *)local_e1 & 1) == 0) {
                        xmm2 = __clobbered_xmm2;
                        goto L_b570;
                    }
                    xmm2 = __clobbered_xmm2;
                } else {
                    v350 = (double)*(int32_u *)(v343 - 16);
                    *(double_u *)local_b8 = v350;
                }
            L_b562:
                v351 = v344 & 0x1f;
                if (v351 != 4) {
                    if (v351 > 3) {
                        sub_140d41040(((struct s_14041fc70_0 *)(local_110)), &local_b9, local_d0, v351);
                        if ((local_b9 & 1) == 0) {
                            xmm2 = __clobbered_xmm2;
                            goto L_b570;
                        }
                        xmm2 = __clobbered_xmm2;
                        v352 = *(double_u *)local_d0;
                    } else {
                        switch ((uint64_t)v351) {
                        case 0:
                            *(uint64_u *)local_d0 = 0xfff8000000000000;
                            v352 = as_f64(0xfff8000000000000);
                            break;
                        case 1:
                            if (*(uint8_t *)&local_110[16] != 0) {
                                v352 = 1.0;
                            } else {
                                v352 = 0.0;
                            }
                            *(double_u *)local_d0 = v352;
                            break;
                        case 2:
                            v352 = (double)*(int32_u *)&local_110[16];
                            *(double_u *)local_d0 = v352;
                            break;
                        case 3:
                            v352 = (double)(int64_t)(uint64_t)*(uint32_u *)&local_110[16];
                            *(double_u *)local_d0 = v352;
                            break;
                        default:
                            __unreachable();
                        }
                    }
                } else {
                    v352 = *(double_u *)&local_110[16];
                    *(double_u *)local_d0 = v352;
                }
                v353 = ((struct s_141127fb0_75 *)(*(ptr_u *)&local_110[32]));
                v354 = *(double_u *)local_b8;
                v355 = v353->f0x0_32;
                if ((v355 & 0x1e) > 9) {
                    if ((v355 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v353)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v353)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                v353->f0x0_32 = (v353->f0x0_32 & 0xffffffe0) | 4;
                v353->f0x10_f64 = v354 - v352;
                goto L_b570;
            case 161:
                *(uint64_u *)local_d0 = 0;
                v356 = a1->f0x58_64;
                v357 = *(uint32_u *)v356;
                *(uint32_u *)local_110 = v357;
                *(uint64_u *)&local_110[8] = *(uint64_u *)(v356 + 8);
                v358 = v356 - 32;
                *(uint128_u *)&local_110[16] = *(uint128_u *)(v356 + 16);
                a1->f0x58_64 = v358;
                *(uint64_u *)&local_110[32] = v358;
                v359 = *(uint32_u *)v358 & 0x1f;
                if (v359 > 4) {
                    sub_140d41040(((struct s_14041fc70_0 *)(v358)), local_e1, local_b8, v359);
                    if ((*(uint8_t *)local_e1 & 1) == 0) {
                        xmm2 = __clobbered_xmm2;
                        goto L_b570;
                    }
                    xmm2 = __clobbered_xmm2;
                } else {
                    switch ((uint64_t)v359) {
                    case 0:
                        *(uint64_u *)local_b8 = 0xfff8000000000000;
                        break;
                    case 1:
                        if (*(uint8_t *)(v356 - 16) != 0) {
                            v360 = 0x3ff0000000000000;
                        } else {
                            v360 = 0;
                        }
                        *(uint64_u *)local_b8 = v360;
                        break;
                    case 2:
                        v361 = (double)*(int32_u *)(v356 - 16);
                        *(double_u *)local_b8 = v361;
                        break;
                    case 3:
                        v362 = (double)(int64_t)(uint64_t)*(uint32_u *)(v356 - 16);
                        *(double_u *)local_b8 = v362;
                        break;
                    case 4:
                        v363 = *(uint64_u *)(v356 - 16);
                        *(uint64_u *)local_b8 = v363;
                        break;
                    default:
                        __unreachable();
                    }
                }
                v364 = v357 & 0x1f;
                if (v364 > 4) {
                    sub_140d41040(((struct s_14041fc70_0 *)(local_110)), &local_b9, local_d0, v364);
                    if ((local_b9 & 1) == 0) {
                        xmm2 = __clobbered_xmm2;
                        goto L_b570;
                    }
                    v365 = *(double_u *)local_d0;
                    xmm2 = __clobbered_xmm2;
                } else {
                    switch ((uint64_t)v364) {
                    case 0:
                        *(uint64_u *)local_d0 = 0xfff8000000000000;
                        v365 = as_f64(0xfff8000000000000);
                        break;
                    case 1:
                        if (*(uint8_t *)&local_110[16] != 0) {
                            v365 = 1.0;
                        } else {
                            v365 = 0.0;
                        }
                        *(double_u *)local_d0 = v365;
                        break;
                    case 2:
                        v365 = (double)*(int32_u *)&local_110[16];
                        *(double_u *)local_d0 = v365;
                        break;
                    case 3:
                        v365 = (double)(int64_t)(uint64_t)*(uint32_u *)&local_110[16];
                        *(double_u *)local_d0 = v365;
                        break;
                    case 4:
                        v365 = *(double_u *)&local_110[16];
                        *(double_u *)local_d0 = v365;
                        break;
                    default:
                        __unreachable();
                    }
                }
                v366 = ((struct s_141127fb0_75 *)(*(ptr_u *)&local_110[32]));
                v367 = v365 * *(double_u *)local_b8;
                v368 = v366->f0x0_32;
                if ((v368 & 0x1e) > 9) {
                    if ((v368 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v366)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v366)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                v366->f0x0_32 = (v366->f0x0_32 & 0xffffffe0) | 4;
                v366->f0x10_f64 = v367;
                goto L_b570;
            case 162:
                v369 = a1->f0x58_64;
                sub_141b676a0(((struct s_140aa0d40_1 *)(v369)), local_110);
                v370 = *(uint8_t *)local_110;
                v371 = *(double_u *)(v370 == 0 ? (uint64_t)&g_149e312f8 : v369 + 16);
                if (v370 != 1) {
                    v372 = 0;
                    v373 = (void *)&g_149e312f8;
                } else {
                    v374 = a1->f0x58_64;
                    sub_141b676a0(((struct s_140aa0d40_1 *)(v374 - 32)), local_110);
                    v375 = *(uint8_t *)local_110;
                    v372 = v375;
                    v373 = (void *)(v375 != 0 ? v374 - 16 : (uint64_t)&g_149e312f8);
                }
                v376 = a1->f0x58_64;
                v377 = *(uint32_u *)v376;
                if ((v377 & 0x1e) >= 10) {
                    if ((v377 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v376)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v376)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                if (v372 == 0) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                v378 = *(double_u *)v373 / v371;
                *(double_u *)v373 = v378;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 163:
                v379 = a1->f0x58_64;
                sub_141b676a0(((struct s_140aa0d40_1 *)(v379)), local_110);
                v380 = *(uint8_t *)local_110;
                v381 = *(uint64_u *)(v380 == 0 ? (uint64_t)&g_149e312f8 : v379 + 16);
                if (v380 != 1) {
                    v382 = 0;
                    v383 = (void *)&g_149e312f8;
                } else {
                    v384 = a1->f0x58_64;
                    sub_141b676a0(((struct s_140aa0d40_1 *)(v384 - 32)), local_110);
                    v385 = *(uint8_t *)local_110;
                    v382 = v385;
                    v383 = (void *)(v385 != 0 ? v384 - 16 : (uint64_t)&g_149e312f8);
                }
                v386 = a1->f0x58_64;
                v387 = *(uint32_u *)v386;
                if ((v387 & 0x1e) >= 10) {
                    if ((v387 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v386)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v386)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                if (v382 == 0) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                v388 = fmod(*(uint64_u *)v383, v381);
                *(uint64_u *)v383 = v388;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 164:
                v389 = a1->f0x58_64;
                sub_140d5fa20(((struct s_140242ce0_33 *)(v389)), local_110);
                v390 = *(uint8_t *)local_110;
                v391 = *(uint32_u *)(v390 != 0 ? v389 + 16 : (uint64_t)&g_149e31300);
                if (v390 != 1) {
                    v392 = 0;
                    v393 = (void *)&g_149e31304;
                } else {
                    v394 = a1->f0x58_64;
                    sub_1416e5e30(((struct s_140242ce0_33 *)(v394 - 32)), local_110);
                    v395 = *(uint8_t *)local_110;
                    v392 = v395;
                    v393 = (void *)(v395 != 0 ? v394 - 16 : (uint64_t)&g_149e31304);
                }
                v396 = a1->f0x58_64;
                v397 = *(uint32_u *)v396;
                if ((v397 & 0x1e) >= 10) {
                    if ((v397 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v396)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v396)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                if (v392 == 0) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                *(uint32_u *)v393 = *(uint32_u *)v393 << (v391 & 0x1f);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 165:
                v398 = a1->f0x58_64;
                sub_140d5fa20(((struct s_140242ce0_33 *)(v398)), local_110);
                v399 = *(uint8_t *)local_110;
                v400 = *(uint32_u *)(v399 != 0 ? v398 + 16 : (uint64_t)&g_149e31300);
                if (v399 != 1) {
                    v401 = 0;
                    v402 = (void *)&g_149e31304;
                } else {
                    v403 = a1->f0x58_64;
                    sub_1416e5e30(((struct s_140242ce0_33 *)(v403 - 32)), local_110);
                    v404 = *(uint8_t *)local_110;
                    v401 = v404;
                    v402 = (void *)(v404 != 0 ? v403 - 16 : (uint64_t)&g_149e31304);
                }
                v405 = a1->f0x58_64;
                v406 = *(uint32_u *)v405;
                if ((v406 & 0x1e) >= 10) {
                    if ((v406 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v405)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v405)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                if (v401 == 0) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                *(uint32_u *)v402 = *(int32_u *)v402 >> (v400 & 0x1f);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 166:
                v407 = a1->f0x58_64;
                sub_140d5fa20(((struct s_140242ce0_33 *)(v407)), local_110);
                v408 = *(uint8_t *)local_110;
                v409 = *(uint32_u *)(v408 == 0 ? (uint64_t)&g_149e31300 : v407 + 16);
                if (v408 != 1) {
                    v410 = 0;
                    v411 = (void *)&g_149e31300;
                } else {
                    v412 = a1->f0x58_64;
                    sub_140d5fa20(((struct s_140242ce0_33 *)(v412 - 32)), local_110);
                    v413 = *(uint8_t *)local_110;
                    v410 = v413;
                    v411 = (void *)(v413 != 0 ? v412 - 16 : (uint64_t)&g_149e31300);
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
                *(uint32_u *)v411 = *(uint32_u *)v411 >> (v409 & 0x1f);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 167:
                v416 = a1->f0x58_64;
                sub_1416e5e30(((struct s_140242ce0_33 *)(v416)), local_110);
                v417 = *(uint8_t *)local_110;
                v418 = *(uint32_u *)(v417 == 0 ? (uint64_t)&g_149e31304 : v416 + 16);
                if (v417 != 1) {
                    v419 = 0;
                    v420 = (void *)&g_149e31304;
                } else {
                    v421 = a1->f0x58_64;
                    sub_1416e5e30(((struct s_140242ce0_33 *)(v421 - 32)), local_110);
                    v422 = *(uint8_t *)local_110;
                    v419 = v422;
                    v420 = (void *)(v422 != 0 ? v421 - 16 : (uint64_t)&g_149e31304);
                }
                v423 = a1->f0x58_64;
                v424 = *(uint32_u *)v423;
                if ((v424 & 0x1e) >= 10) {
                    if ((v424 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v423)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v423)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                if (v419 == 0) goto L_b532;
                *(uint32_u *)v420 = *(uint32_u *)v420 & v418;
                goto L_b532;
            case 168:
                v425 = a1->f0x58_64;
                sub_1416e5e30(((struct s_140242ce0_33 *)(v425)), local_110);
                v426 = *(uint8_t *)local_110;
                v427 = *(uint32_u *)(v426 == 0 ? (uint64_t)&g_149e31304 : v425 + 16);
                if (v426 != 1) {
                    v428 = 0;
                    v429 = (void *)&g_149e31304;
                } else {
                    v430 = a1->f0x58_64;
                    sub_1416e5e30(((struct s_140242ce0_33 *)(v430 - 32)), local_110);
                    v431 = *(uint8_t *)local_110;
                    v428 = v431;
                    v429 = (void *)(v431 != 0 ? v430 - 16 : (uint64_t)&g_149e31304);
                }
                v432 = a1->f0x58_64;
                v433 = *(uint32_u *)v432;
                if ((v433 & 0x1e) >= 10) {
                    if ((v433 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v432)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v432)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                if (v428 == 0) goto L_b532;
                *(uint32_u *)v429 = *(uint32_u *)v429 | v427;
                goto L_b532;
            case 169:
                v434 = a1->f0x58_64;
                sub_1416e5e30(((struct s_140242ce0_33 *)(v434)), local_110);
                v435 = *(uint8_t *)local_110;
                v436 = *(uint32_u *)(v435 == 0 ? (uint64_t)&g_149e31304 : v434 + 16);
                if (v435 != 1) {
                    v437 = 0;
                    v438 = (void *)&g_149e31304;
                } else {
                    v439 = a1->f0x58_64;
                    sub_1416e5e30(((struct s_140242ce0_33 *)(v439 - 32)), local_110);
                    v440 = *(uint8_t *)local_110;
                    v437 = v440;
                    v438 = (void *)(v440 != 0 ? v439 - 16 : (uint64_t)&g_149e31304);
                }
                v441 = a1->f0x58_64;
                v442 = *(uint32_u *)v441;
                if ((v442 & 0x1e) >= 10) {
                    if ((v442 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v441)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v441)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                if (v437 == 0) goto L_b532;
                *(uint32_u *)v438 = *(uint32_u *)v438 ^ v436;
                goto L_b532;
            case 170:
                v443 = a1->f0x58_64;
                v444 = (v13 >> 8) - 2;
                v445 = (void *)(v443 - 32);
                if (v444 <= 8) {
                    switch (v444) {
                    case 0: case 1:
                        v446 = v443 - 16;
                        v447 = *(uint32_u *)v446;
                        v448 = *(uint32_u *)(v443 + 16);
                        *(uint32_u *)v445 = (*(uint32_u *)v445 & 0xffffffe0) + 1;
                        *(uint8_t *)v446 = v447 == v448;
                        a1->f0x58_64 = a1->f0x58_64 - 32;
                        v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                        continue;
                    case 2:
                        v449 = v443 - 16;
                        v450 = *(double_u *)v449;
                        v451 = *(double_u *)(v443 + 16);
                        *(uint32_u *)v445 = (*(uint32_u *)v445 & 0xffffffe0) + 1;
                        *(uint8_t *)v449 = !f64_lessgreater(v450, v451) & !f64_unordered(v450, v451);
                        a1->f0x58_64 = a1->f0x58_64 - 32;
                        v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                        continue;
                    case 3: case 4: case 5: case 6: case 7:
                        break;
                    case 8:
                        v452 = *(uint32_u *)v445;
                        v453 = v443 - 16;
                        v454 = *(uint64_u *)v453;
                        v455 = *(uint64_u *)(v443 + 16);
                        if ((v452 & 0x1e) >= 10) {
                            if ((v452 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(v445)));
                                xmm2 = __clobbered_xmm2;
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(v445)));
                                xmm2 = __clobbered_xmm2;
                            }
                        }
                        *(uint32_u *)v445 = (*(uint32_u *)v445 & 0xffffffe0) + 1;
                        *(uint8_t *)v453 = v454 == v455;
                        v456 = a1->f0x58_64;
                        v457 = *(uint32_u *)v456;
                        if ((v457 & 0x1e) < 10) {
                            a1->f0x58_64 = a1->f0x58_64 - 32;
                            v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                            continue;
                        }
                        if ((v457 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(v456)));
                            xmm2 = __clobbered_xmm2;
                            a1->f0x58_64 = a1->f0x58_64 - 32;
                            v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                            continue;
                        }
                        sub_145282af0(((struct s_14041fc70_0 *)(v456)));
                        xmm2 = __clobbered_xmm2;
                        a1->f0x58_64 = a1->f0x58_64 - 32;
                        v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                        continue;
                    default:
                        __unreachable();
                    }
                }
                sub_1413c31f0(local_b8, local_110, ((uint64_t)(v445)), v443);
                v458 = *(uint32_u *)v445;
                v459 = *(uint8_t *)local_b8;
                v460 = *(uint8_t *)local_110;
                if ((v458 & 0x1e) >= 10) {
                    if ((v458 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v445)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v445)));
                    }
                }
                *(uint32_u *)v445 = (*(uint32_u *)v445 & 0xffffffe0) + 1;
                *(uint8_t *)(v443 - 16) = v460;
                v461 = a1->f0x58_64;
                v462 = *(uint32_u *)v461;
                if ((v462 & 0x1e) > 9) {
                    if ((v462 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v461)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v461)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                if (v459 != 0) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    continue;
                }
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 171:
                v463 = a1->f0x58_64;
                v464 = (v13 >> 8) - 2;
                v465 = (void *)(v463 - 32);
                if (v464 <= 8) {
                    switch (v464) {
                    case 0: case 1:
                        v466 = v463 - 16;
                        v467 = *(uint32_u *)v466;
                        v468 = *(uint32_u *)(v463 + 16);
                        *(uint32_u *)v465 = (*(uint32_u *)v465 & 0xffffffe0) + 1;
                        *(uint8_t *)v466 = v467 == v468;
                        goto L_b575;
                    case 2:
                        v469 = v463 - 16;
                        v470 = *(double_u *)v469;
                        v471 = *(double_u *)(v463 + 16);
                        *(uint32_u *)v465 = (*(uint32_u *)v465 & 0xffffffe0) + 1;
                        *(uint8_t *)v469 = !f64_lessgreater(v470, v471) & !f64_unordered(v470, v471);
                        goto L_b575;
                    case 3: case 4: case 5: case 6: case 7:
                        break;
                    case 8:
                        v472 = *(uint32_u *)v465;
                        v473 = v463 - 16;
                        v474 = *(uint64_u *)v473;
                        v475 = *(uint64_u *)(v463 + 16);
                        if ((v472 & 0x1e) >= 10) {
                            if ((v472 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(v465)));
                                xmm2 = __clobbered_xmm2;
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(v465)));
                                xmm2 = __clobbered_xmm2;
                            }
                        }
                        *(uint32_u *)v465 = (*(uint32_u *)v465 & 0xffffffe0) + 1;
                        *(uint8_t *)v473 = v474 == v475;
                        v476 = a1->f0x58_64;
                        goto L_b163;
                    default:
                        __unreachable();
                    }
                }
                v477 = sub_141b42800(((struct s_141b42800_0 *)(v465)), ((struct s_141a1b740_2 *)(v463)));
                v478 = *(uint32_u *)v465;
                if ((v478 & 0x1e) >= 10) {
                    if ((v478 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v465)));
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v465)));
                        xmm2 = __clobbered_xmm2;
                    }
                }
                *(uint32_u *)v465 = (*(uint32_u *)v465 & 0xffffffe0) + 1;
                *(uint8_t *)(v463 - 16) = v477;
                v476 = a1->f0x58_64;
                goto L_b163;
            case 172:
                v479 = a1->f0x58_64;
                v480 = v13 >> 8;
                if (v480 == 3) {
                    v481 = v479 - 32;
                    v482 = v479 - 16;
                    v483 = *(uint32_u *)v482;
                    v484 = *(uint32_u *)(v479 + 16);
                    *(uint32_u *)v481 = (*(uint32_u *)v481 & 0xffffffe0) + 1;
                    *(uint8_t *)v482 = v483 < v484;
                    goto L_b575;
                }
                if (v480 != 4) {
                    if (v480 == 2) {
                        v485 = v479 - 32;
                        v486 = v479 - 16;
                        v487 = *(uint32_u *)v486;
                        v488 = *(uint32_u *)(v479 + 16);
                        *(uint32_u *)v485 = (*(uint32_u *)v485 & 0xffffffe0) + 1;
                        *(uint8_t *)v486 = v487 < v488;
                        goto L_b575;
                    }
                    v489 = v479 - 32;
                    v490 = (uint64_t)local_b8;
                    v491 = (uint64_t)local_110;
                    v492 = v479;
                    v493 = (uint64_t)local_b8;
                    v494 = (uint64_t)local_110;
                    v495 = v489;
                    goto L_b621;
                }
                v496 = *(double_u *)(v479 - 16);
                if ((((~as_u64(v496) & 0x7ff0000000000000) == 0) & ((as_u64(v496) & 0xfffffffffffff) != 0)) != 0) {
                    v489 = v479;
                    v497 = 0;
                    goto L_b231;
                }
                v498 = *(double_u *)(v479 + 16);
                if ((((~as_u64(v498) & 0x7ff0000000000000) == 0) & ((as_u64(v498) & 0xfffffffffffff) != 0)) != 0) {
                    v489 = v479;
                    v497 = 0;
                    goto L_b231;
                }
                v499 = !(v498 > v496);
                v489 = v479;
                v497 = !v499;
                goto L_b231;
            case 173:
                v489 = a1->f0x58_64;
                v500 = v13 >> 8;
                if (v500 == 4) {
                    v501 = *(double_u *)(v489 - 16);
                    if ((((~as_u64(v501) & 0x7ff0000000000000) == 0) & ((as_u64(v501) & 0xfffffffffffff) != 0)) != 0) {
                        v497 = 0;
                        goto L_b231;
                    }
                    v502 = *(double_u *)(v489 + 16);
                    if ((((~as_u64(v502) & 0x7ff0000000000000) == 0) & ((as_u64(v502) & 0xfffffffffffff) != 0)) == 0) {
                        v497 = v502 >= v501;
                        goto L_b231;
                    }
                    v497 = 0;
                    goto L_b231;
                }
                if (v500 == 3) {
                    v503 = v489 - 32;
                    v504 = v489 - 16;
                    v505 = *(uint32_u *)v504;
                    v506 = *(uint32_u *)(v489 + 16);
                    *(uint32_u *)v503 = (*(uint32_u *)v503 & 0xffffffe0) + 1;
                    *(uint8_t *)v504 = v505 <= v506;
                    goto L_b575;
                }
                if (v500 == 2) {
                    v507 = v489 - 32;
                    v508 = v489 - 16;
                    v509 = *(uint32_u *)v508;
                    v510 = *(uint32_u *)(v489 + 16);
                    *(uint32_u *)v507 = (*(uint32_u *)v507 & 0xffffffe0) + 1;
                    *(uint8_t *)v508 = v509 <= v510;
                    goto L_b575;
                }
                v511 = (void *)(v489 - 32);
                sub_14115c2a0(local_b8, local_110, ((struct s_140aa0d40_1 *)(v489)), ((struct s_140aa0d40_1 *)(v511)));
                v512 = *(uint32_u *)v511;
                v513 = *(uint8_t *)local_b8;
                v514 = *(uint32_u *)local_110;
                if ((v512 & 0x1e) >= 10) {
                    if ((v512 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v511)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v511)));
                    }
                }
                *(uint32_u *)v511 = (*(uint32_u *)v511 & 0xffffffe0) + 1;
                *(uint8_t *)(v489 - 16) = v514 == 2;
                v515 = a1->f0x58_64;
                v516 = *(uint32_u *)v515;
                if ((v516 & 0x1e) >= 10) {
                    if ((v516 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v515)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v515)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                goto L_b627;
            case 174:
                v489 = a1->f0x58_64;
                v517 = v13 >> 8;
                if (v517 != 4) {
                    if (v517 == 2) {
                        v518 = v489 - 32;
                        v519 = v489 - 16;
                        v520 = *(uint32_u *)v519;
                        v521 = *(uint32_u *)(v489 + 16);
                        *(uint32_u *)v518 = (*(uint32_u *)v518 & 0xffffffe0) + 1;
                        *(uint8_t *)v519 = v520 > v521;
                        goto L_b575;
                    }
                    if (v517 == 3) {
                        v522 = v489 - 32;
                        v523 = v489 - 16;
                        v524 = *(uint32_u *)v523;
                        v525 = *(uint32_u *)(v489 + 16);
                        *(uint32_u *)v522 = (*(uint32_u *)v522 & 0xffffffe0) + 1;
                        *(uint8_t *)v523 = v524 > v525;
                        goto L_b575;
                    }
                    v479 = v489 - 32;
                    v490 = (uint64_t)local_b8;
                    v491 = (uint64_t)local_110;
                    v492 = v489;
                    v493 = (uint64_t)local_b8;
                    v494 = (uint64_t)local_110;
                    v495 = v479;
                    goto L_b621;
                }
                v526 = *(double_u *)(v489 - 16);
                if ((((~as_u64(v526) & 0x7ff0000000000000) == 0) & ((as_u64(v526) & 0xfffffffffffff) != 0)) != 0) {
                    v497 = 0;
                    goto L_b231;
                }
                v527 = *(double_u *)(v489 + 16);
                if ((((~as_u64(v527) & 0x7ff0000000000000) == 0) & ((as_u64(v527) & 0xfffffffffffff) != 0)) != 0) {
                    v497 = 0;
                    goto L_b231;
                }
                v528 = !(v526 > v527);
                v497 = !v528;
                goto L_b231;
            case 175:
                v492 = a1->f0x58_64;
                v529 = v13 >> 8;
                if (v529 == 4) {
                    v530 = v492 - 16;
                    v531 = *(double_u *)v530;
                    if ((((~as_u64(v531) & 0x7ff0000000000000) == 0) & ((as_u64(v531) & 0xfffffffffffff) != 0)) != 0) {
                        v532 = 0;
                    } else {
                        v533 = *(double_u *)(v492 + 16);
                        if ((((~as_u64(v533) & 0x7ff0000000000000) == 0) & ((as_u64(v533) & 0xfffffffffffff) != 0)) == 0) {
                            v532 = v531 >= v533;
                        } else {
                            v532 = 0;
                        }
                    }
                    v534 = v492 - 32;
                    *(uint32_u *)v534 = (*(uint32_u *)v534 & 0xffffffe0) + 1;
                    *(uint8_t *)v530 = v532;
                    a1->f0x58_64 = a1->f0x58_64 - 32;
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                if (v529 == 3) {
                    v535 = v492 - 32;
                    v536 = v492 - 16;
                    v537 = *(uint32_u *)v536;
                    v538 = *(uint32_u *)(v492 + 16);
                    *(uint32_u *)v535 = (*(uint32_u *)v535 & 0xffffffe0) + 1;
                    *(uint8_t *)v536 = v537 >= v538;
                    goto L_b575;
                }
                if (v529 != 2) {
                    v539 = (void *)(v492 - 32);
                    sub_14115c2a0(local_b8, local_110, ((struct s_140aa0d40_1 *)(v539)), ((struct s_140aa0d40_1 *)(v492)));
                    v540 = *(uint32_u *)v539;
                    v513 = *(uint8_t *)local_b8;
                    v541 = *(uint32_u *)local_110;
                    if ((v540 & 0x1e) >= 10) {
                        if ((v540 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(v539)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(v539)));
                        }
                    }
                    v542 = (*(uint32_u *)v539 & 0xffffffe0) + 1;
                    v543 = v541 == 2;
                    goto L_b625;
                }
                v544 = v492 - 32;
                v545 = v492 - 16;
                v546 = *(uint32_u *)v545;
                v547 = *(uint32_u *)(v492 + 16);
                *(uint32_u *)v544 = (*(uint32_u *)v544 & 0xffffffe0) + 1;
                *(uint8_t *)v545 = v546 >= v547;
                a1->f0x58_64 = a1->f0x58_64 - 32;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 176:
                sub_1445dfa40(a1);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 177:
                sub_1445dfc40(a1, ((struct class_146732990 *)(v7->f0x8_64)));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                continue;
            case 178:
                v548 = a1->f0x58_64;
                v341 = *(uint32_u *)v548;
                v549 = v548 - 32;
                *(uint32_u *)local_110 = v341;
                *(uint64_u *)&local_110[8] = *(uint64_u *)(v548 + 8);
                *(uint128_u *)&local_110[16] = *(uint128_u *)(v548 + 16);
                a1->f0x58_64 = v549;
                *(uint64_u *)&local_110[32] = v549;
                if ((v341 & 0x1f) == 12) {
                    v550 = ((struct s_141127fb0_52 *)(*(ptr_u *)&local_110[16]));
                    if (v550 != NULL) {
                        v551 = (struct s_141127fb0_53 *)v550->f0x28_64;
                        if ((v551->f0x88_8 & 0x20) != 0) {
                            v552 = sub_141827150(a1, ((struct s_14110be40_32 *)(v549)), ((struct class_146732990 *)(v551)));
                            v553 = *(uint32_u *)v549;
                            if ((v553 & 0x1e) >= 10) {
                                if ((v553 >> 9) & 1) {
                                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v549)));
                                } else {
                                    sub_145282af0(((struct s_14041fc70_0 *)(v549)));
                                }
                            }
                            *(uint32_u *)v549 = (*(uint32_u *)v549 & 0xffffffe0) + 1;
                            *(uint8_t *)(v548 - 16) = v552;
                            goto L_b606;
                        }
                    }
                }
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_b8)), 1041, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
                sub_1445df7b0(a1, local_b8);
                v554 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_b8[8]));
                v555 = v554->f0x18_32;
                v554->f0x18_32 = v555 - 1;
                if (v555 == 1) {
                    sub_140d0a190(v554, __noarg);
                }
            L_b606:
                if ((v341 & 0x1e) < 10) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                v342 = (uint64_t)local_110;
                goto L_b897;
            case 179:
                sub_1445dfc90(a1);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 180:
                sub_140dc9340(((struct s_140dc9340_0 *)(local_110)), v7->f0x8_64);
                v556 = a1->f0x58_64;
                v557 = v556 + 32;
                a1->f0x58_64 = v557;
                v558 = *(uint32_u *)local_110;
                *(uint32_u *)v557 = v558;
                v559 = *(ptr_u *)&local_110[8];
                *(ptr_u *)(v556 + 40) = v559;
                *(uint128_u *)(v556 + 48) = *(uint128_u *)&local_110[16];
                if ((v558 & 0x1e) >= 10) {
                    if ((v558 >> 9) & 1) {
                        sub_140d069b0(v559);
                    } else {
                        sub_145490100(((struct s_14041fc70_0 *)(local_110)));
                    }
                    if ((v558 >> 9) & 1) {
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
                v560 = a1->f0x58_64;
                v561 = v7->f0x8_64;
                v562 = *(uint32_u *)v560 & 0x1f;
                if (v562 != 12) {
                    if (v562 != 10) {
                        if (v562 != 0) goto L_b105;
                        v563 = 1010;
                        goto L_b684;
                    }
                    v564 = ((struct s_141127fb0_46 *)(*(ptr_u *)(v560 + 16)));
                    v565 = v564->f0x8_64 + 128;
                } else {
                    v565 = *(uint64_u *)(v560 + 16);
                    v564 = NULL;
                }
                if (v565 == (uint64_t)v564) {
                    v563 = 1009;
                L_b684:
                    sub_1417f52e0(((struct s_1400262f0_0 *)(local_110)), v563, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
                    sub_1445df7b0(a1, local_110);
                    v566 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_110[8]));
                    v567 = v566->f0x18_32;
                    v566->f0x18_32 = v567 - 1;
                    if (v567 == 1) {
                        sub_140d0a190(v566, __noarg);
                    }
                }
            L_b105:
                v568 = ((struct s_141127fb0_46 *)(*(ptr_u *)(v560 + 16)));
                v569 = v561 - 1;
                v570 = (struct s_141127fb0_48 *)(v568->f0x28_64 + 40);
                if ((int64_t)v569 >= 0) {
                    v571 = v570->f0x0_64;
                    goto L_b863;
                }
            L_b862:
                v570 = (struct s_141127fb0_48 *)v570->f0x8_64;
                v571 = v570->f0x0_64;
            L_b863:
                if (v571 > v569) goto L_b862;
                v572 = v570->f0x10_64 + (((uint32_t)v569 - v571) << 6);
                sub_1445dff00(*(uint32_u *)(v572 + 16), *(uint32_u *)(v572 + 20), local_110, ((struct s_140ea9c60_2 *)(v560)), ((uint64_t)(v568)));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 182:
                sub_14110be40(a1, v7->f0x8_64);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 183:
                sub_1421010e0(a1, v7->f0x8_64);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                xmm2 = __clobbered_xmm2;
                goto L_b644;
            case 184:
                v573 = (struct s_141127fb0_56 *)local_118;
                sub_14587a310(a1, ((struct s_1400b0050_34 *)(v573->f0x28_64)), v7->f0x8_32, v7->f0x10_64, v7->f0x18_64);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 32));
                goto L_b210;
            case 185:
                sub_1445e0560(a1, v7->f0x8_32, v7->f0x10_64);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 24));
                goto L_b178;
            case 186:
                v573 = (struct s_141127fb0_56 *)local_118;
                sub_1445e0870(a1, ((struct s_1400b0050_34 *)(v573->f0x28_64)), v7->f0x8_32, v7->f0x10_64);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 24));
                goto L_b210;
            case 191:
                v574 = a1->f0x58_64;
                sub_1416e5e30(((struct s_140242ce0_33 *)(v574)), local_110);
                if (*(uint8_t *)local_110 != 1) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                v575 = v574 + 16;
                *(uint32_u *)v575 = *(uint32_u *)v575 + 1;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 192:
                v576 = a1->f0x58_64;
                sub_1416e5e30(((struct s_140242ce0_33 *)(v576)), local_110);
                if (*(uint8_t *)local_110 != 1) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                v577 = v576 + 16;
                *(uint32_u *)v577 = *(uint32_u *)v577 - 1;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 193:
                v578 = (struct s_141127fb0_45 *)(a1->f0x78_64 + ((uint64_t)v7->f0x8_32 << 5));
                v579 = v578->f0x0_32;
                v580 = v579 & 0x1f;
                if (v580 == 3) {
                    v581 = (v579 & 0xffffffe0) | 2;
                    v578->f0x0_32 = v581;
                } else if (v580 != 2) {
                    sub_1416e5e30(v578, local_110);
                    if (*(uint8_t *)local_110 == 1) {
                        xmm2 = __clobbered_xmm2;
                        v578->f0x10_32 = v578->f0x10_32 + 1;
                        goto L_b643;
                    }
                    xmm2 = __clobbered_xmm2;
                    goto L_b643;
                }
                v578->f0x10_32 = v578->f0x10_32 + 1;
                goto L_b643;
            case 194:
                v582 = (struct s_141127fb0_50 *)(a1->f0x78_64 + ((uint64_t)v7->f0x8_32 << 5));
                v583 = v582->f0x0_32;
                v584 = v583 & 0x1f;
                if (v584 == 3) {
                    v585 = (v583 & 0xffffffe0) | 2;
                    v582->f0x0_32 = v585;
                } else if (v584 != 2) {
                    sub_1416e5e30(v582, local_110);
                    if (*(uint8_t *)local_110 == 1) {
                        xmm2 = __clobbered_xmm2;
                        v582->f0x10_32 = v582->f0x10_32 - 1;
                        goto L_b643;
                    }
                    xmm2 = __clobbered_xmm2;
                    goto L_b643;
                }
                v582->f0x10_32 = v582->f0x10_32 - 1;
                goto L_b643;
            case 195:
                v586 = a1->f0x58_64;
                sub_1416e5e30(((struct s_140242ce0_33 *)(v586)), local_110);
                if (*(uint8_t *)local_110 != 1) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                v587 = v586 + 16;
                *(uint32_u *)v587 = -*(uint32_u *)v587;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            case 196:
                v588 = a1->f0x58_64;
                sub_1416e5e30(((struct s_140242ce0_33 *)(v588)), local_110);
                v589 = *(uint8_t *)local_110;
                v590 = *(uint32_u *)(v589 == 0 ? (uint64_t)&g_149e31304 : v588 + 16);
                if (v589 != 1) {
                    v591 = 0;
                    v592 = (void *)&g_149e31304;
                } else {
                    v593 = a1->f0x58_64;
                    sub_1416e5e30(((struct s_140242ce0_33 *)(v593 - 32)), local_110);
                    v594 = *(uint8_t *)local_110;
                    v591 = v594;
                    v592 = (void *)(v594 != 0 ? v593 - 16 : (uint64_t)&g_149e31304);
                }
                v595 = a1->f0x58_64;
                v596 = *(uint32_u *)v595;
                if ((v596 & 0x1e) >= 10) {
                    if ((v596 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v595)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v595)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                if (v591 == 0) goto L_b532;
                *(uint32_u *)v592 = *(uint32_u *)v592 + v590;
                goto L_b532;
            case 197:
                v597 = a1->f0x58_64;
                sub_1416e5e30(((struct s_140242ce0_33 *)(v597)), local_110);
                v598 = *(uint8_t *)local_110;
                v599 = *(uint32_u *)(v598 == 0 ? (uint64_t)&g_149e31304 : v597 + 16);
                if (v598 != 1) {
                    v600 = 0;
                    v601 = (void *)&g_149e31304;
                } else {
                    v602 = a1->f0x58_64;
                    sub_1416e5e30(((struct s_140242ce0_33 *)(v602 - 32)), local_110);
                    v603 = *(uint8_t *)local_110;
                    v600 = v603;
                    v601 = (void *)(v603 != 0 ? v602 - 16 : (uint64_t)&g_149e31304);
                }
                v604 = a1->f0x58_64;
                v605 = *(uint32_u *)v604;
                if ((v605 & 0x1e) >= 10) {
                    if ((v605 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v604)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v604)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                if (v600 == 0) goto L_b532;
                *(uint32_u *)v601 = *(uint32_u *)v601 - v599;
                goto L_b532;
            case 198:
                v606 = a1->f0x58_64;
                sub_1416e5e30(((struct s_140242ce0_33 *)(v606)), local_110);
                v607 = *(uint8_t *)local_110;
                v608 = *(uint32_u *)(v607 == 0 ? (uint64_t)&g_149e31304 : v606 + 16);
                if (v607 != 1) {
                    v609 = 0;
                    v610 = (void *)&g_149e31304;
                } else {
                    v611 = a1->f0x58_64;
                    sub_1416e5e30(((struct s_140242ce0_33 *)(v611 - 32)), local_110);
                    v612 = *(uint8_t *)local_110;
                    v609 = v612;
                    v610 = (void *)(v612 != 0 ? v611 - 16 : (uint64_t)&g_149e31304);
                }
                v613 = a1->f0x58_64;
                v614 = *(uint32_u *)v613;
                if ((v614 & 0x1e) >= 10) {
                    if ((v614 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v613)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v613)));
                    }
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
                if (v609 == 0) goto L_b532;
                *(uint32_u *)v610 = v608 * *(uint32_u *)v610;
                goto L_b532;
            case 205:
                sub_1445e0b00(a1, v7->f0x8_32);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                goto L_b178;
            case 207:
                v615 = a1->f0x58_64;
                v616 = (struct s_141127fb0_38 *)a1->f0x78_64;
                v617 = v615 + 32;
                a1->f0x58_64 = v617;
                *(uint32_u *)v617 = v616->f0x0_32;
                *(uint64_u *)(v615 + 40) = v616->f0x8_64;
                *(uint128_u *)(v615 + 48) = *(uint128_u *)(((char *)((void *)v616)) + 16);
                v618 = v616->f0x0_32;
                if ((v618 & 0x1e) < 10) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                if ((v618 >> 9) & 1) {
                    sub_140d069b0(((void *)(v616->f0x8_64)));
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                sub_145490100(v616);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 208:
                v619 = a1->f0x58_64;
                v620 = (struct s_141127fb0_38 *)a1->f0x78_64;
                v621 = v619 + 32;
                a1->f0x58_64 = v621;
                *(uint32_u *)v621 = v620->f0x20_32;
                *(uint64_u *)(v619 + 40) = v620->f0x28_64;
                *(uint128_u *)(v619 + 48) = *(uint128_u *)(((char *)((void *)v620)) + 48);
                v622 = v620->f0x20_32;
                if ((v622 & 0x1e) < 10) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                if ((v622 >> 9) & 1) {
                    sub_140d069b0(((void *)(v620->f0x28_64)));
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                v623 = ((struct s_14041fc70_0 *)(((char *)((void *)v620)) + 32));
                sub_145490100(v623);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 209:
                v624 = a1->f0x58_64;
                v625 = (struct s_141127fb0_38 *)a1->f0x78_64;
                v626 = v624 + 32;
                a1->f0x58_64 = v626;
                *(uint32_u *)v626 = v625->f0x40_32;
                *(uint64_u *)(v624 + 40) = v625->f0x48_64;
                *(uint128_u *)(v624 + 48) = *(uint128_u *)(((char *)((void *)v625)) + 80);
                v627 = v625->f0x40_32;
                if ((v627 & 0x1e) < 10) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                if ((v627 >> 9) & 1) {
                    sub_140d069b0(((void *)(v625->f0x48_64)));
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                v628 = ((struct s_14041fc70_0 *)(((char *)((void *)v625)) + 64));
                sub_145490100(v628);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 210:
                v629 = a1->f0x58_64;
                v630 = (struct s_141127fb0_38 *)a1->f0x78_64;
                v631 = v629 + 32;
                a1->f0x58_64 = v631;
                *(uint32_u *)v631 = v630->f0x60_32;
                *(uint64_u *)(v629 + 40) = v630->f0x68_64;
                *(uint128_u *)(v629 + 48) = *(uint128_u *)(((char *)((void *)v630)) + 112);
                v632 = v630->f0x60_32;
                if ((v632 & 0x1e) < 10) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                if ((v632 >> 9) & 1) {
                    sub_140d069b0(((void *)(v630->f0x68_64)));
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                v633 = ((struct s_14041fc70_0 *)(((char *)((void *)v630)) + 96));
                sub_145490100(v633);
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                continue;
            case 212:
                v634 = (struct s_140596110_0 *)(a1->f0x78_64 + 32);
                v635 = a1->f0x58_64;
                break;
            case 213:
                v634 = (struct s_140596110_0 *)(a1->f0x78_64 + 64);
                v635 = a1->f0x58_64;
                break;
            case 214:
                v634 = (struct s_140596110_0 *)(a1->f0x78_64 + 96);
                v635 = a1->f0x58_64;
                break;
            case 238:
                sub_140d3e9b0(((struct class_14663ea80 *)(*(uint64_u *)&local_e1[1])), local_110, (int64_t)(int32_t)v7->f0x8_32);
                v636 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_110));
                v637 = v636->f0x18_32;
                v636->f0x18_32 = v637 - 1;
                if (v637 == 1) {
                    sub_140d0a190(v636, __noarg);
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
            sub_140596110(v634, ((struct s_140057970_32 *)(v635)));
            v476 = a1->f0x58_64;
            goto L_b163;
        L_b178:
            if (a1->f0xb8_8 == 1) {
                v573 = (struct s_141127fb0_56 *)local_118;
                v638 = (void *)v573->f0x10_64;
                goto L_b212;
            L_b210:
                if (a1->f0xb8_8 != 1) goto L_b214;
                v638 = (void *)v573->f0x10_64;
            L_b212:
                v639 = *(uint64_u *)v638;
                v640 = (uint32_t)sub_1445dc640(a1, ((int64_t)((uint64_t)v7 - v639) >> 3) - 1, ((struct s_1445dc640_2 *)(v573)));
                if (v640 < 0) goto L_b875;
                v7 = (struct s_141127fb0_32 *)(v639 + ((uint64_t)(uint32_t)v640 << 3));
            }
        L_b214:
            v1 = a1->f0x108_64;
            if (v1 == *(uint64_u *)&local_e1[9]) {
                xmm2 = __clobbered_xmm2;
                continue;
            }
            break;
        L_b621:
            sub_14115c2a0(((void *)(v490)), ((void *)(v491)), ((struct s_140aa0d40_1 *)(v489)), ((struct s_140aa0d40_1 *)(v479)));
            v641 = v492 - 32;
            v642 = *(uint32_u *)v641;
            v513 = *(uint8_t *)v493;
            v643 = *(uint32_u *)v494;
            if ((v642 & 0x1e) < 10) {
                v542 = (*(uint32_u *)v641 & 0xffffffe0) + 1;
                v543 = v643 == 1;
            } else if ((v642 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(v495)));
                v542 = (*(uint32_u *)v641 & 0xffffffe0) + 1;
                v543 = v643 == 1;
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(v495)));
                v542 = (*(uint32_u *)v641 & 0xffffffe0) + 1;
                v543 = v643 == 1;
            }
        L_b625:
            *(uint32_u *)(v492 - 32) = v542;
            *(uint8_t *)(v492 - 16) = v543;
            v644 = a1->f0x58_64;
            v645 = *(uint32_u *)v644;
            if ((v645 & 0x1e) > 9) {
                if ((v645 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v644)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(v644)));
                }
                a1->f0x58_64 = a1->f0x58_64 - 32;
            } else {
                a1->f0x58_64 = a1->f0x58_64 - 32;
            }
        L_b627:
            if (v513 != 0) {
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                continue;
            }
            v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
            xmm2 = __clobbered_xmm2;
            goto L_b628;
        L_b231:
            v646 = v489 - 32;
            *(uint32_u *)v646 = (*(uint32_u *)v646 & 0xffffffe0) + 1;
            *(uint8_t *)(v489 - 16) = v497;
            goto L_b575;
        L_b163:
            v647 = *(uint32_u *)v476;
            if ((v647 & 0x1e) >= 10) {
                if ((v647 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v476)));
                    xmm2 = __clobbered_xmm2;
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(v476)));
                    xmm2 = __clobbered_xmm2;
                }
            }
        L_b575:
            a1->f0x58_64 = a1->f0x58_64 - 32;
            v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
            continue;
        L_b570:
            v648 = *(uint32_u *)local_110;
            if ((v648 & 0x1e) >= 10) {
                if ((v648 >> 9) & 1) {
                    v649 = (uint64_t)local_110;
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v649)));
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                v650 = (uint64_t)local_110;
                sub_145282af0(((struct s_14041fc70_0 *)(v650)));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            L_b897:
                if ((v341 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v342)));
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    goto L_b628;
                }
                sub_145282af0(((struct s_14041fc70_0 *)(v342)));
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                xmm2 = __clobbered_xmm2;
                goto L_b628;
            L_b642:
                v304->f0x0_32 = (v304->f0x0_32 & 0xffffffe0) | 4;
                v304->f0x10_64 = as_u64(v309);
                goto L_b643;
            L_b532:
                if (a1->f0xb8_8 != 1) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    xmm2 = __clobbered_xmm2;
                    continue;
                }
                v651 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                v652 = (struct s_141127fb0_80 *)local_118;
                v653 = *(uint64_u *)v652->f0x10_64;
                v654 = ((int64_t)((uint64_t)v651 - v653) >> 3) - 1;
                goto L_b646;
            L_b643:
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                goto L_b644;
            L_b196:
                if (a1->f0xb8_8 == 1) {
                    v655 = (void *)v211->f0x10_64;
                    goto L_b320;
                L_b318:
                    if (a1->f0xb8_8 != 1) goto L_b322;
                    v211 = (struct s_141127fb0_36 *)local_118;
                    v655 = (void *)v211->f0x10_64;
                L_b320:
                    v656 = *(uint64_u *)v655;
                    v657 = (uint32_t)sub_1445dc640(a1, ((int64_t)((uint64_t)v7 - v656) >> 3) - 1, ((struct s_1445dc640_2 *)(v211)));
                    if (v657 < 0) goto L_b875;
                    v7 = (struct s_141127fb0_32 *)(v656 + ((uint64_t)(uint32_t)v657 << 3));
                }
            L_b322:
                v1 = a1->f0x108_64;
                if (v1 == *(uint64_u *)&local_e1[9]) {
                    xmm2 = __clobbered_xmm2;
                    continue;
                }
                break;
            L_b538:
                if ((v183 & 0x1e) < 10) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
                    continue;
                }
                if ((v183 >> 9) & 1) {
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
                v658 = a1->f0x58_64;
                v659 = v658 + 32;
                a1->f0x58_64 = v659;
                *(uint64_u *)v659 = 2;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                *(uint32_u *)(v658 + 48) = v169;
                continue;
            L_b367:
                v660 = a1->f0x58_64;
                v28 = *(uint8_t *)v117 == 0 ? 0 : (v116 ? v107 : 0);
                v661 = *(uint32_u *)v660;
                if ((v661 & 0x1e) > 9) {
                    if ((v661 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v660)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v660)));
                    }
                    v27 = (struct s_141127fb0_34 *)local_118;
                }
                v662 = a1->f0x58_64 - 32;
                a1->f0x58_64 = v662;
                v663 = *(uint32_u *)v662;
                if ((v663 & 0x1e) > 9) {
                    if ((v663 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v662)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v662)));
                    }
                    v27 = (struct s_141127fb0_34 *)local_118;
                }
                v664 = a1->f0x58_64 - 32;
                xmm2 = __clobbered_xmm2;
                a1->f0x58_64 = v664;
                v29 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                goto L_b613;
            L_b922:
                a1->f0x58_64 = v114;
                v29 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                goto L_b613;
            L_b786:
                v665 = v108 - 64;
                v27 = (struct s_141127fb0_34 *)local_118;
                a1->f0x58_64 = v665;
                v29 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
                goto L_b613;
            L_b434:
                if (a1->f0xb8_8 != 1) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v29)) + ((int64_t)v28 << 3)));
                    continue;
                }
                v666 = (void *)v27->f0x10_64;
                goto L_b615;
            L_b444:
                v667 = a1->f0x58_64;
                v28 = *(uint8_t *)v32 == 0 ? 0 : (v31 ? 0 : v24);
                v668 = *(uint32_u *)v667;
                if ((v668 & 0x1e) > 9) {
                    if ((v668 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v667)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v667)));
                    }
                    v27 = (struct s_141127fb0_34 *)local_118;
                }
                v669 = a1->f0x58_64 - 32;
                a1->f0x58_64 = v669;
                v670 = *(uint32_u *)v669;
                if ((v670 & 0x1e) > 9) {
                    if ((v670 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v669)));
                        v27 = (struct s_141127fb0_34 *)local_118;
                        a1->f0x58_64 = a1->f0x58_64 - 32;
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v669)));
                        v27 = (struct s_141127fb0_34 *)local_118;
                        a1->f0x58_64 = a1->f0x58_64 - 32;
                        xmm2 = __clobbered_xmm2;
                    }
                } else {
                    a1->f0x58_64 = a1->f0x58_64 - 32;
                    xmm2 = __clobbered_xmm2;
                }
            L_b612:
                v29 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 16));
            L_b613:
                if (a1->f0xb8_8 != 1) {
                    v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v29)) + ((int64_t)v28 << 3)));
                    continue;
                }
                v666 = (void *)v27->f0x10_64;
            L_b615:
                v671 = *(uint64_u *)v666;
                v672 = (uint32_t)sub_1445dc640(a1, ((int64_t)((uint64_t)v29 - v671) >> 3) - 1, ((struct s_1445dc640_2 *)(v27)));
                if (v672 < 0) goto L_b875;
                v673 = (struct s_141127fb0_32 *)(v671 + ((uint64_t)(uint32_t)v672 << 3));
                xmm2 = __clobbered_xmm2;
                v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v673)) + ((int64_t)v28 << 3)));
                continue;
            }
            v7 = ((struct s_141127fb0_32 *)(((char *)((void *)v7)) + 8));
        L_b628:
            if (a1->f0xb8_8 != 1) continue;
            v652 = (struct s_141127fb0_80 *)local_118;
            v653 = *(uint64_u *)v652->f0x10_64;
            v654 = ((int64_t)((uint64_t)v7 - v653) >> 3) - 1;
            goto L_b646;
        L_b644:
            if (a1->f0xb8_8 != 1) continue;
            v652 = (struct s_141127fb0_80 *)local_118;
            v653 = *(uint64_u *)v652->f0x10_64;
            v654 = ((int64_t)((uint64_t)v7 - v653) >> 3) - 1;
        L_b646:
            v674 = (uint32_t)sub_1445dc640(a1, v654, ((struct s_1445dc640_2 *)(v652)));
            if (v674 <= -1) goto L_b875;
            v7 = (struct s_141127fb0_32 *)(v653 + ((uint64_t)(uint32_t)v674 << 3));
            xmm2 = __clobbered_xmm2;
        }
        *(ptr_u *)(*(uint64_u *)(a1->f0x120_64 + (*(uint64_u *)&local_b8[72] << 3)) + ((uint32_t)*(uint64_u *)&local_b8[64] << 5) + 8) = v7;
        a2 = *(uint32_u *)&local_b8[36] + 1;
        goto continue_b877;
    L_b875:
        sub_1409ffe50(a1);
        v675 = *(uint32_u *)&local_b8[36];
        if (v675 == 1) {
            a2 = 0;
            return a2;
        }
        v1 = a1->f0x108_64;
        a2 = v675 - 1;
    continue_b877:
        xmm2 = __clobbered_xmm2;
    } while (v1 != 0);
    return a2;
}
