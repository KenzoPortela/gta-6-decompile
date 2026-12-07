#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f76fb0.h"

uint64_t sub_144f76fb0(int32_t a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    struct s_144f76fb0_32 *v1;
    uint32_t v2, v3, v5, v6, v21, v486, v489, v599;
    float v4, v13, v16, v68, v69, v71, v72, v73, v75, v76, v77, v120, v136, v156, v181, v183, v214, v230,
        v235, v333, v364, v487, v502, v503, v507, v549, v569, v573, v574, v580, v585, v588, v589, v600,
        v602, v603, v672, v707, v708, v709, v773, v775, v782, v816, v817;
    void *v7, *v8, *v9, *v10, *v15, *v18, *v19, *v87, *v137, *v243, *v244, *v334, *v370, *v371, *v490,
        *v491, *v504, *v542, *v572, *v702, *v781, *v811, *v819;
    uint64_t v11, v12, v14, v24, v26, v28, v200, v201, v202, v289, v414, v459, v480, v482, v492, v496,
        v510, v584, v670, v694, v696, v778, v780, v807, v808;
    uint128_t v17, v22, v25, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v70, v74, v78, v79, v80, v81, v82, v83, v84, v85, v86, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v138, v139, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v182, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194,
        v195, v196, v197, v198, v199, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213,
        v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v231,
        v232, v233, v234, v236, v237, v238, v240, v241, v242, v245, v246, v247, v248, v249, v250, v251,
        v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267,
        v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283,
        v284, v285, v286, v287, v288, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300,
        v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316,
        v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332,
        v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348, v349, v350,
        v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363, v365, v366, v367,
        v368, v369, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382, v383, v384, v385,
        v386, v387, v388, v389, v390, v391, v392, v393, v394, v395, v396, v397, v398, v399, v400, v401,
        v402, v403, v404, v405, v406, v407, v408, v409, v410, v411, v412, v413, v415, v416, v417, v418,
        v419, v420, v421, v422, v423, v424, v425, v426, v427, v428, v429, v430, v431, v432, v433, v434,
        v435, v436, v437, v438, v439, v440, v441, v442, v443, v444, v445, v446, v447, v448, v449, v450,
        v451, v452, v453, v454, v455, v456, v457, v458, v460, v461, v462, v463, v464, v465, v466, v467,
        v468, v469, v470, v471, v472, v473, v474, v475, v476, v477, v478, v479, v481, v483, v484, v485,
        v488, v493, v494, v495, v497, v498, v499, v500, v501, v505, v506, v508, v509, v511, v512, v513,
        v514, v515, v516, v517, v518, v519, v520, v521, v522, v523, v524, v525, v526, v527, v528, v529,
        v530, v531, v532, v533, v534, v535, v536, v537, v538, v539, v540, v541, v543, v544, v545, v546,
        v547, v548, v550, v551, v552, v553, v554, v555, v556, v557, v558, v559, v560, v561, v562, v563,
        v564, v565, v566, v567, v568, v570, v571, v575, v576, v577, v578, v579, v581, v582, v583, v586,
        v587, v590, v591, v592, v593, v594, v595, v596, v597, v598, v601, v605, v606, v607, v608, v609,
        v610, v611, v612, v613, v614, v615, v616, v617, v618, v619, v620, v621, v622, v623, v624, v625,
        v626, v627, v628, v629, v630, v631, v632, v633, v634, v635, v636, v637, v638, v639, v640, v641,
        v642, v643, v644, v645, v646, v647, v648, v649, v650, v651, v652, v653, v654, v655, v656, v657,
        v658, v659, v660, v661, v662, v663, v664, v665, v666, v667, v668, v669, v671, v673, v674, v675,
        v676, v677, v678, v679, v680, v681, v682, v683, v684, v685, v686, v687, v688, v689, v690, v691,
        v692, v693, v695, v697, v698, v699, v700, v701, v703, v704, v705, v706, v710, v711, v712, v713,
        v714, v715, v716, v717, v718, v719, v720, v721, v722, v723, v724, v725, v726, v727, v728, v729,
        v730, v731, v732, v733, v734, v735, v736, v737, v738, v739, v740, v741, v742, v743, v744, v745,
        v746, v747, v748, v749, v750, v751, v752, v753, v754, v755, v756, v757, v758, v759, v760, v761,
        v762, v763, v764, v765, v766, v767, v768, v769, v770, v771, v772, v774, v776, v777, v779, v783,
        v784, v785, v786, v787, v788, v789, v790, v791, v792, v793, v794, v795, v796, v797, v798, v799,
        v800, v801, v802, v803, v804, v805, v806, v809, v810, v812, v813, v814, v815, v818, v820, v821;
    uint16_t v20;
    v256_t v23;
    bool v140, v604;
    uint8_t v239;
    int32_t v822;
    uint8_t local_578[176];
    uint8_t local_4c8[96];
    uint8_t local_468[192];
    uint8_t local_3a8[256];
    uint8_t local_2a8[64];
    uint128_t local_228;
    uint8_t local_1e8[64];
    uint8_t local_168[64];

    v1 = (struct s_144f76fb0_32 *)a8;
    *(uint64_u *)&local_4c8[56] = a2;
    *(ptr_u *)&local_578[96] = a3;
    v2 = v1->f0x20_32;
    if (v2 == -1) {
        *(uint8_t *)&local_578[51] = 1;
    } else {
        *(uint8_t *)&local_578[51] = (v2 == 0) & v1->f0x24_8;
    }
    if (__builtin_expect(!!(a1 >= 1), 0)) {
        v3 = v1->f0x14_32;
        v4 = v1->f0x18_f32;
        v5 = v1->f0xc_32;
        v6 = v1->f0x0_32;
        v7 = (void *)a10;
        *(uint64_u *)&local_468[88] = (uint32_t)a1;
        v8 = *(ptr_u *)&local_4c8[56];
        *(uint32_u *)&local_578[120] = v6;
        v9 = v8 + 4;
        v10 = v8 + 32;
        *(ptr_u *)&local_468[72] = v9;
        *(ptr_u *)&local_468[64] = v10;
        *(uint32_u *)&local_578[112] = v3;
        *(uint32_u *)&local_578[116] = v5;
        *(float_u *)&local_578[52] = v4;
        v11 = 0;
        for (;;) {
            *(uint64_u *)&local_468[80] = v11;
            v12 = 0;
            v13 = 0.0f;
            do {
                v14 = v12 << 6;
                v15 = v7 + v14;
                v16 = *(float_u *)(v15 + 12);
                if (0.0f >= v16) goto continue_b23;
                *(uint64_u *)&local_578[144] = v14;
                v17 = *(uint128_t *)v15;
                v18 = (void *)a6;
                v19 = (void *)(*(uint64_u *)&local_4c8[56] + v12 * 304);
                v20 = *(uint16_u *)v19;
                *(v256_u *)local_468 = v256(0, 0, 0, 0);
                *(v256_u *)local_3a8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_468[16] = v256(0, 0, 0, 0);
                *(v256_u *)&local_3a8[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_468 = 0x3f800000;
                *(uint32_u *)&local_468[20] = 0x3f800000;
                *(uint32_u *)local_3a8 = 0x3f800000;
                *(uint32_u *)&local_3a8[20] = 0x3f800000;
                *(uint32_u *)&local_468[40] = 0x3f800000;
                *(uint32_u *)&local_3a8[40] = 0x3f800000;
                v21 = (uint32_t)v20 & 0xf;
                sub_144f7a0b0(v19, a4, v18, local_3a8, local_468, local_168);
                v22 = *(uint128_t *)&local_3a8[48];
                *(float_u *)&local_578[60] = v13;
                *(uint128_t *)&local_578[80] = v22;
                if (__builtin_expect(!!(v21 != 4), 0)) {
                    memcpy(local_2a8, local_168, v21 << 4);
                } else {
                    v23 = *(v256_u *)local_168;
                    *(v256_u *)&local_2a8[32] = *(v256_u *)&local_168[32];
                    *(v256_u *)local_2a8 = v23;
                }
                v24 = *(uint64_u *)&local_578[144];
                v25 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
                *(uint128_t *)&local_468[176] = v17;
                *(uint128_t *)&local_3a8[224] = v25;
                v26 = v24 + (uint64_t)v7;
                v27 = *(uint128_t *)(v26 + 16);
                *(uint64_u *)&local_578[104] = v26;
                v28 = (v12 << 7) + a11;
                v29 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
                v30 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
                *(uint128_t *)&local_3a8[240] = v27;
                v31 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
                *(uint128_t *)&local_3a8[160] = v30;
                *(uint128_t *)&local_3a8[208] = v29;
                *(uint128_t *)&local_3a8[176] = v31;
                v32 = v_fmuladd32x4(v_fneg32x4(v30), v31, v_fmul32x4(v29, v25));
                *(uint128_t *)&local_3a8[192] = v32;
                v33 = v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v30));
                v34 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = rsqrtps(v36);
                v38 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v27);
                v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v42 = rsqrtps(v41);
                v43 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v32);
                v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v47 = rsqrtps(v46);
                v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v33);
                v49 = v_shuffle32x4(v45, v_shuffle32x4(v48, v40, 0, 5, 2, 3), 4, 5, 2, 3);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 6), v_shuffle32x4(v49, v49, 1, 2, 4, 5));
                v51 = v_fadd32x4(v50, v_shuffle32x4(v49, v49, 0, 1, 6, 4));
                v52 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v49, v50), v51, 0, 1, 2, 7));
                v53 = (uint32_t)v_fcmp_olt32x4(0, v51);
                v54 = rsqrtps(v52);
                v55 = v_shuffle32x4(v_shuffle32x4(v48, v40, 4, 5, 2, 3), v45, 0, 5, 2, 3);
                v56 = v_shuffle32x4(v55, v55, 1, 2, 4, 4);
                v57 = v_shuffle32x4(v40, v40, 1, 1, 5, 5);
                v58 = v_shuffle32x4(v45, v45, 2, 2, 6, 6);
                v59 = v_shuffle32x4(v_shuffle32x4(v40, v45, 4, 5, 2, 3), v48, 2, 0, 5, 4);
                v60 = (uint32_t)v48;
                v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                v62 = v_fadd32x4(v59, v56);
                v63 = v_fsub32x4(v59, v56);
                v64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v65 = v_shuffle32x4(v62, v63, 4, 1, 2, 3);
                v66 = (uint32_t)v64;
                v67 = v_shuffle32x4(v62, v63, 0, 5, 2, 3);
                v68 = *(float_u *)(v19 + 280);
                v69 = *(float_u *)(v19 + 204);
                v70 = v_select32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v64, v64, 3, 3, 7, 7), v_shuffle32x4(v63, v52, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v61, v58) & v_fcmp_olt32x4(v57, v58), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v62, v63, 1, 0, 6, 6), v52, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v61, v57), v_fmul32x4(v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v67, v67, 1, 2), v52, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v65, v65, 0, 2, 5, 4), v52, 4, 1, 2, 3)))));
                v71 = *(float_u *)(v19 + 272);
                v72 = *(float_u *)(v19 + 276);
                v73 = v16 * v16;
                *(float_u *)&local_578[124] = v73;
                *(float_u *)&local_578[56] = v68;
                v74 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v71 <= v72), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v73 / v72));
                *(uint128_t *)&local_468[48] = v74;
                if (__builtin_expect(!!(v69 >= 0.0f), 0)) {
                    v75 = *(float_u *)(v19 + 284);
                    if (__builtin_expect(!!(!(as_f32((uint32_t)v74) > v75)), 0)) {
                        v76 = as_f32((uint32_t)v74);
                    } else {
                        v77 = *(float_u *)(v19 + 208);
                        if (v77 > v69) {
                            v78 = (uint128_t)as_u32((v69 - v77) * (as_f32((uint32_t)v74) - v75) / (1.0f - v75) + v77);
                        } else {
                            v78 = (uint128_t)as_u32(v69);
                        }
                        v79 = *(uint32_u *)(v19 + 64);
                        v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
                        v81 = *(uint128_t *)local_468;
                        v82 = *(uint32_u *)(v19 + 68);
                        v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
                        v84 = *(uint128_t *)&local_468[16];
                        v85 = *(uint32_u *)(v19 + 72);
                        v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
                        v87 = v19 + 80;
                        v88 = *(uint32_u *)v87;
                        v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
                        v90 = *(uint128_t *)&local_468[32];
                        *(uint128_t *)&local_578[64] = v70;
                        *(uint128_t *)&local_468[96] = v80;
                        *(uint128_t *)&local_468[128] = v83;
                        *(uint128_t *)&local_468[160] = v86;
                        *(uint128_t *)&local_468[112] = v89;
                        v91 = *(uint32_u *)(v19 + 84);
                        v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
                        v93 = v_fmuladd32x4(v86, v90, v_fmuladd32x4(v83, v84, v_fmul32x4(v81, v80)));
                        v94 = *(uint32_u *)(v19 + 88);
                        v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
                        *(uint128_t *)&local_468[144] = v92;
                        v96 = v_fmuladd32x4(v95, v90, v_fmuladd32x4(v92, v84, v_fmul32x4(v81, v89)));
                        *(uint128_t *)&local_578[160] = v95;
                        v97 = v_shuffle32x4(v96, v96, 2, 0, 5, 7);
                        v98 = v_shuffle32x4(v96, v96, 1, 2, 4, 7);
                        v99 = v_fmuladd32x4(v_fneg32x4(v98), v_shuffle32x4(v93, v93, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v93, v93, 1, 2, 4, 7), v97));
                        v100 = v_fmuladd32x4(v_fneg32x4(v97), v_shuffle32x4(v99, v99, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 7), v98));
                        v101 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                        v104 = rsqrtps(v103);
                        v105 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), v96);
                        v106 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
                        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                        v109 = rsqrtps(v108);
                        v110 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), v99);
                        v111 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
                        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                        v114 = rsqrtps(v113);
                        v115 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), v100);
                        v116 = v_shuffle32x4(v110, v_shuffle32x4(v115, v105, 0, 5, 2, 3), 4, 5, 2, 3);
                        v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 2, 0, 5, 6), v_shuffle32x4(v116, v116, 1, 2, 4, 5));
                        v118 = v_fadd32x4(v117, v_shuffle32x4(v116, v116, 0, 1, 6, 4));
                        v119 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v116, v117), v118, 0, 1, 2, 7));
                        v120 = *(float_u *)(v19 + 260);
                        v121 = (uint32_t)v_fcmp_olt32x4(0, v118);
                        v122 = rsqrtps(v119);
                        v123 = v_shuffle32x4(v_shuffle32x4(v115, v105, 4, 5, 2, 3), v110, 0, 5, 2, 3);
                        v124 = v_shuffle32x4(v123, v123, 1, 2, 4, 4);
                        v125 = v_shuffle32x4(v105, v105, 1, 1, 5, 5);
                        v126 = v_shuffle32x4(v110, v110, 2, 2, 6, 6);
                        v127 = v_shuffle32x4(v_shuffle32x4(v105, v110, 4, 5, 2, 3), v115, 2, 0, 5, 4);
                        v128 = (uint32_t)v115;
                        v129 = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
                        v130 = v_fadd32x4(v127, v124);
                        v131 = v_fsub32x4(v127, v124);
                        v132 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v122, v122), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122));
                        v133 = v_shuffle32x4(v130, v131, 4, 1, 2, 3);
                        v134 = (uint32_t)v132;
                        v135 = v_shuffle32x4(v130, v131, 0, 5, 2, 3);
                        v136 = *(float_u *)(v19 + 256);
                        v137 = (void *)(v28 + 112);
                        v138 = *(uint128_t *)v137;
                        v139 = v_select32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v132, v132, 3, 3, 7, 7), v_shuffle32x4(v131, v119, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v129, v126) & v_fcmp_olt32x4(v125, v126), v_fmul32x4(v_shuffle32x4(v132, v132, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v130, v131, 1, 0, 6, 6), v119, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v129, v125), v_fmul32x4(v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v135, v135, 1, 2), v119, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v133, v133, 0, 2, 5, 4), v119, 4, 1, 2, 3)))));
                        v140 = f32_unordered(v136, v120);
                        *(uint128_t *)&local_4c8[64] = *(uint128_t *)v87;
                        *(uint128_t *)&local_4c8[80] = v138;
                        if (f32_lessgreater(v136, v120) || v140) {
                            v141 = v_shuffle32x4(v139, v139, 1, 2, 4, 7);
                            v142 = v_fneg32x4(v_shuffle32x4(v139, v139, 2, 0, 5, 7));
                            v143 = v_fmuladd32x4(v142, 0x3f800000, v_fmul32x4(u128(0x3f800000, 0x0), v141));
                            v144 = v_fadd32x4(v143, v143);
                            v145 = v_fadd32x4(v_fmuladd32x4(v144, v_shuffle32x4(v139, v139, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v142, v_shuffle32x4(v144, v144, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v144, v144, 2, 0, 5, 7), v141)));
                            v146 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
                            v147 = v_fneg32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7));
                            v148 = v_fmuladd32x4(v147, 0x3f800000, v_fmul32x4(u128(0x3f800000, 0x0), v146));
                            v149 = v_fadd32x4(v148, v148);
                            v150 = v_fadd32x4(v_fmuladd32x4(v149, v_shuffle32x4(v70, v70, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v147, v_shuffle32x4(v149, v149, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v149, v149, 2, 0, 5, 7), v146)));
                            v151 = v_shuffle32x4(v_fmul32x4(v145, v150), 0, 0, 1, 2, 7);
                            v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                            v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                            v154 = acosf(v_select32x4(insert128(v153, (uint32_t)-(int32_t)(as_f32((uint32_t)v153) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v153))), 0, 32)));
                            v155 = v_select32x4(insert128(v153, (uint32_t)-(int32_t)(as_f32((uint32_t)v153) < 0.0f), 0, 32), insert128(0x40c90fdb, as_u32(6.2831855f - as_f32((uint32_t)v154)), 0, 32), v154);
                            if (!(as_f32((uint32_t)v155) > 3.1415927f)) {
                                if (-3.1415927f > as_f32((uint32_t)v155)) {
                                    v155 = insert128(v155, as_u32(as_f32((uint32_t)v155) + 6.2831855f), 0, 32);
                                }
                            } else {
                                v155 = insert128(v155, as_u32(as_f32((uint32_t)v155) + -6.2831855f), 0, 32);
                            }
                            if (v136 > as_f32((uint32_t)v155) || as_f32((uint32_t)v155) > v120) {
                                v156 = as_f32((uint32_t)v_select32x4(insert128(v155, (uint32_t)-(int32_t)(as_f32((uint32_t)v155) < v136), 0, 32), (uint128_t)as_u32(v136), (uint128_t)as_u32(f32_min_x86(v120, as_f32((uint32_t)v155)))));
                                *(uint64_u *)&local_578[128] = 0x3f0000003f000000;
                                *(uint64_u *)&local_578[136] = 0x3f0000003f000000;
                                v157 = (uint128_t)as_u32(v156 * 0.31830987f);
                                v158 = v_shuffle32x4(v157, v157, 0, 0, 0, 0);
                                v159 = (uint128_t)as_u32(v156 * 0.5f);
                                v160 = (v158 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                                v161 = v_ftosi_rtz32x4(v_fadd32x4(v158, v160));
                                v162 = v_sitof32x4(v161);
                                v163 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v162, v_fmuladd32x4(v162, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v159, v159, 0, 0, 0, 0)));
                                v164 = v_fmul32x4(v163, v163);
                                v165 = v_fmuladd32x4(v_fmul32x4(v164, v163), v_fmuladd32x4(v164, v_fmuladd32x4(v164, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v163);
                                v166 = v161 & u128(0x100000001, 0x100000001);
                                v167 = v_fmuladd32x4(v164, v_fmuladd32x4(v164, v_fmuladd32x4(v164, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v168 = v_select32x4(v_eq32x4(v166, 0), v165, v167);
                                v169 = v_select32x4(v_sub32x4(0, v166), v165, v167);
                                v170 = v_select32x4(v_eq32x4(v_sub32x4(v161, v_eq32x4(v160, v160)) & u128(0x200000002, 0x200000002), 0), v169, v169 ^ u128(0x8000000080000000, 0x8000000080000000));
                                v171 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v161 & u128(0x200000002, 0x200000002), 0), v168, v168 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000), v170, 0, 1, 2, 7);
                                v172 = v_shuffle32x4(v171, v171, 1, 2, 4, 7);
                                v173 = v_fneg32x4(v_shuffle32x4(v171, v171, 2, 0, 5, 7));
                                v174 = v_fmuladd32x4(v173, v_shuffle32x4(v145, v145, 1, 2, 4, 7), v_fmul32x4(v172, v_shuffle32x4(v145, v145, 2, 0, 5, 7)));
                                v175 = v_fadd32x4(v174, v174);
                                v176 = v_fadd32x4(v_fmuladd32x4(v175, v_shuffle32x4(v170, v170, 3, 3, 7, 7), v145), v_fmuladd32x4(v173, v_shuffle32x4(v175, v175, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v175, v175, 2, 0, 5, 7), v172)));
                                v177 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v176, v176, 2, 0, 5, 7)), v_shuffle32x4(v150, v150, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v176, v176, 1, 2, 4, 7), v_shuffle32x4(v150, v150, 2, 0, 5, 7)));
                                v178 = v_shuffle32x4(v_fmul32x4(v177, v177), 0, 0, 1, 2, 7);
                                v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
                                v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                                v181 = as_f32(rsqrtss((uint32_t)v180));
                                v182 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v180)), 0, 32) & insert128(v180, as_u32(f32_fma(f32_fma(v181 * v181 * as_f32((uint32_t)v180), -0.5f, 0.5f), v181, v181) * as_f32((uint32_t)v180)), 0, 32);
                                v183 = as_f32((uint32_t)as_u128(asinf(v_select32x4(insert128(v182, (uint32_t)-(int32_t)(as_f32((uint32_t)v182) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v182))), 0, 32)))));
                                v184 = (uint128_t)as_u32(0.5f * v183);
                                v185 = (uint128_t)as_u32(v183 * 0.31830987f);
                                v186 = v_shuffle32x4(v185, v185, 0, 0, 0, 0);
                                v187 = v_ftosi_rtz32x4(v_fadd32x4(v186, (v186 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_578[128]));
                                v188 = v_sitof32x4(v187);
                                v189 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v188, v_fmuladd32x4(v188, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v184, v184, 0, 0, 0, 0)));
                                v190 = v_fmul32x4(v189, v189);
                                v191 = v_fmuladd32x4(v_fmul32x4(v190, v189), v_fmuladd32x4(v190, v_fmuladd32x4(v190, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v189);
                                v192 = v_fmuladd32x4(v190, v_fmuladd32x4(v190, v_fmuladd32x4(v190, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v193 = v187 & u128(0x100000001, 0x100000001);
                                v194 = v_select32x4(v_eq32x4(v193, 0), v191, v192);
                                v195 = v_select32x4(v_sub32x4(0, v193), v191, v192);
                                v196 = v_shuffle32x4(v_select32x4(v_eq32x4(v187 & u128(0x200000002, 0x200000002), 0), v194, v194 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v_sub32x4(v187, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v195, v195 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, -1, -1, 5);
                                if ((uint16_t)v21 == 0) {
                                    v197 = v_shuffle32x4(v196, v196, 3, 3, 7, 7);
                                } else {
                                    v198 = v_shuffle32x4(v196, v196, 1, 2, 4, 7);
                                    v199 = v_shuffle32x4(v196, v196, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v197 = v_shuffle32x4(v196, v196, 3, 3, 7, 7);
                                    v200 = v21 << 4;
                                    v201 = 0;
                                    do {
                                        v202 = (uint64_t)local_578 + v201 + 720;
                                        v203 = *(uint128_t *)v202;
                                        v204 = v_fsub32x4(v203, *(uint128_u *)&local_578[80]);
                                        v205 = v_fmuladd32x4(v199, v_shuffle32x4(v204, v204, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v204, v204, 2, 0, 5, 7), v198));
                                        v206 = v_fadd32x4(v205, v205);
                                        *(uint128_t *)v202 = v_fmuladd32x4(v199, v_shuffle32x4(v206, v206, 1, 2, 4, 7), v_fmuladd32x4(v198, v_shuffle32x4(v206, v206, 2, 0, 5, 7), v_fmuladd32x4(v197, v206, v203)));
                                        v201 = v201 + 16;
                                    } while (v200 != v201);
                                }
                                v207 = v139 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v208 = (uint32_t)v196;
                                v209 = v_shuffle32x4(v207, v139, 0, 5, 2, 7);
                                v210 = v_shuffle32x4(v207, v139, 4, 1, 2, 7);
                                v139 = v_fmuladd32x4(v_shuffle32x4(v196, v196, 2, 2, 6, 6), v_shuffle32x4(v210, v210, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v196, v196, 1, 1, 5, 5), v_shuffle64x2(v139, v207, 1, 2), v_fmuladd32x4(v_shuffle32x4(v208, v208, 0, 0, 0, 0), v_shuffle32x4(v209, v209, 3, 2, 5, 4), v_fmul32x4(v139, v197))));
                            }
                            v4 = *(float_u *)&local_578[52];
                            v70 = *(uint128_t *)&local_578[64];
                            v138 = *(uint128_t *)&local_4c8[80];
                        }
                        v211 = (uint32_t)v139;
                        v212 = v_shuffle32x4(v211, v211, 0, 0, 0, 0);
                        v213 = v_shuffle32x4(v139, v139, 1, 1, 5, 5);
                        v214 = as_f32((uint32_t)v78) * v4;
                        *(uint64_u *)&local_578[128] = 0x8000000080000000;
                        *(uint64_u *)&local_578[136] = 0x8000000080000000;
                        v215 = v_shuffle32x4(v70 ^ u128(0x8000000080000000, 0x8000000080000000), v70, 0, 1, 2, 7);
                        v216 = v_shuffle32x4(v139, v139, 3, 3, 7, 7);
                        v217 = v_shuffle32x4(v139, v139, 2, 2, 6, 6);
                        v218 = v215 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v219 = v_shuffle32x4(v218, v215, 0, 5, 2, 7);
                        v220 = v_shuffle32x4(v218, v215, 4, 1, 2, 7);
                        v221 = v_fmuladd32x4(v217, v_shuffle32x4(v220, v220, 1, 0, 7, 6), v_fmuladd32x4(v213, v_shuffle64x2(v215, v218, 1, 2), v_fmuladd32x4(v212, v_shuffle32x4(v219, v219, 3, 2, 5, 4), v_fmul32x4(v216, v215))));
                        v222 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v221, v221, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v223 = v222 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v224 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v223);
                        v225 = v_fmul32x4(v222, v222);
                        v226 = v_fmuladd32x4(v_fmul32x4(v225, v225), v_fmuladd32x4(v223, v_fmuladd32x4(v223, v_fmuladd32x4(v223, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v223, v_fmuladd32x4(v223, v_fmuladd32x4(v223, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v227 = rsqrtps(v224);
                        v228 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v224) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v227, v227), v224), u128(0x3f0000003f000000, 0x3f0000003f000000)), v227, v227), v224);
                        v229 = v_shuffle32x4(v_fmul32x4(v221, v221), 0, 0, 1, 2, 7);
                        v230 = as_f32((uint32_t)v_select32x4(v222, v_fmuladd32x4(v_fneg32x4(v226), v228, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v228, v226)));
                        v231 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
                        v232 = (uint128_t)as_u32(v230 + v230);
                        v233 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
                        v234 = rsqrtps(v233);
                        v235 = *(float_u *)(v19 + 216);
                        v236 = *(uint128_u *)&local_4c8[64];
                        v237 = v_shuffle32x4(v236, v236, 3, 3, 3, 3);
                        v238 = v_fmul32x4(v_shuffle32x4(v232, v232, 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v233) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v234, v234), v233), u128(0x3f0000003f000000, 0x3f0000003f000000)), v234, v234), v221));
                        if (__builtin_expect(!!(v235 > 0.0f), 0)) {
                            v239 = *(uint8_t *)&local_578[51];
                            *(uint128_t *)&local_3a8[64] = v216;
                            *(uint128_t *)&local_4c8[64] = v237;
                            *(uint128_t *)&local_3a8[80] = v212;
                            *(uint128_t *)&local_3a8[96] = v213;
                            *(uint128_t *)&local_3a8[112] = v217;
                            *(uint128_t *)&local_3a8[128] = v238;
                            *(uint64_u *)&local_3a8[144] = 0x7fffffff7fffffff;
                            *(uint64_u *)&local_3a8[152] = 0x7fffffff7fffffff;
                            if (__builtin_expect(!!(v239 == 0), 1)) {
                                v240 = *(uint128_t *)v28;
                                v241 = *(uint128_t *)(v28 + 16);
                                *(uint128_t *)&local_578[160] = *(uint128_t *)(v28 + 32);
                                v242 = *(uint128_t *)(v28 + 48);
                            } else {
                                v243 = (void *)a5;
                                v244 = *(ptr_u *)&local_578[96];
                                *(v256_u *)local_4c8 = v256(0, 0, 0, 0);
                                *(v256_u *)&local_4c8[16] = v256(0, 0, 0, 0);
                                *(uint32_u *)local_4c8 = 0x3f800000;
                                *(uint32_u *)&local_4c8[20] = 0x3f800000;
                                *(uint32_u *)&local_4c8[40] = 0x3f800000;
                                sub_144f7a0b0(v19, v244, v243, &local_228, local_4c8, local_1e8);
                                v245 = *(uint128_t *)local_4c8;
                                v246 = *(uint128_t *)&local_4c8[16];
                                v247 = *(uint128_t *)&local_4c8[32];
                                v248 = v_fmuladd32x4(v247, *(uint128_t *)&local_468[160], v_fmuladd32x4(v246, *(uint128_t *)&local_468[128], v_fmul32x4(v245, *(uint128_u *)&local_468[96])));
                                v249 = v_fmuladd32x4(v247, *(uint128_t *)&local_578[160], v_fmuladd32x4(v246, *(uint128_t *)&local_468[144], v_fmul32x4(v245, *(uint128_u *)&local_468[112])));
                                v250 = v_shuffle32x4(v249, v249, 2, 0, 5, 7);
                                v251 = v_shuffle32x4(v249, v249, 1, 2, 4, 7);
                                v252 = v_fmuladd32x4(v_fneg32x4(v251), v_shuffle32x4(v248, v248, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v248, v248, 1, 2, 4, 7), v250));
                                v253 = v_fmuladd32x4(v_fneg32x4(v250), v_shuffle32x4(v252, v252, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v252, v252, 2, 0, 5, 7), v251));
                                v254 = v_shuffle32x4(v_fmul32x4(v249, v249), 0, 0, 1, 2, 7);
                                v255 = v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7));
                                v256 = v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7));
                                v257 = rsqrtps(v256);
                                v258 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v257, v257), v256), u128(0x3f0000003f000000, 0x3f0000003f000000)), v257, v257), v249);
                                v259 = v_shuffle32x4(v_fmul32x4(v252, v252), 0, 0, 1, 2, 7);
                                v260 = v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
                                v261 = v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7));
                                v262 = rsqrtps(v261);
                                v263 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v262, v262), v261), u128(0x3f0000003f000000, 0x3f0000003f000000)), v262, v262), v252);
                                v264 = v_shuffle32x4(v_fmul32x4(v253, v253), 0, 0, 1, 2, 7);
                                v265 = v_fadd32x4(v_shuffle32x4(v264, v264, 0, 2, 4, 6), v_shuffle32x4(v264, v264, 1, 3, 5, 7));
                                v266 = v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7));
                                v267 = rsqrtps(v266);
                                v268 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v267, v267), v266), u128(0x3f0000003f000000, 0x3f0000003f000000)), v267, v267), v253);
                                v269 = v_shuffle32x4(v263, v_shuffle32x4(v268, v258, 0, 5, 2, 3), 4, 5, 2, 3);
                                v270 = v_shuffle32x4(v_shuffle32x4(v268, v258, 4, 5, 2, 3), v263, 0, 5, 2, 3);
                                v271 = v_shuffle32x4(v270, v270, 1, 2, 4, 4);
                                v272 = v_fadd32x4(v_shuffle32x4(v269, v269, 2, 0, 5, 6), v_shuffle32x4(v269, v269, 1, 2, 4, 5));
                                v273 = v_fadd32x4(v272, v_shuffle32x4(v269, v269, 0, 1, 6, 4));
                                v274 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v269, v272), v273, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v275 = rsqrtps(v274);
                                v276 = v_shuffle32x4(v258, v258, 1, 1, 5, 5);
                                v277 = v_shuffle32x4(v263, v263, 2, 2, 6, 6);
                                v278 = v_shuffle32x4(v_shuffle32x4(v258, v263, 4, 5, 2, 3), v268, 2, 0, 5, 4);
                                v279 = (uint32_t)v268;
                                v280 = v_shuffle32x4(v279, v279, 0, 0, 0, 0);
                                v281 = v_fadd32x4(v271, v278);
                                v282 = v_fsub32x4(v278, v271);
                                v283 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v275, v275), v274), u128(0x3f0000003f000000, 0x3f0000003f000000)), v275, v275), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v284 = v_shuffle32x4(v281, v282, 4, 1, 2, 3);
                                v285 = v_shuffle32x4(v281, v282, 0, 5, 2, 3);
                                v286 = (uint32_t)v283;
                                v287 = (uint32_t)v_fcmp_olt32x4(0, v273);
                                v288 = v_select32x4(v_shuffle32x4(v287, v287, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v283, v283, 3, 3, 7, 7), v_shuffle32x4(v282, v274, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v280, v277) & v_fcmp_olt32x4(v276, v277), v_fmul32x4(v_shuffle32x4(v283, v283, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v281, v282, 1, 0, 6, 6), v274, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v280, v276), v_fmul32x4(v_shuffle32x4(v283, v283, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v285, v285, 1, 2), v274, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v284, v284, 0, 2, 5, 4), v274, 4, 1, 2, 3), v_shuffle32x4(v286, v286, 0, 0, 0, 0)))));
                                v289 = a9 + *(uint64_u *)&local_578[144];
                                v290 = *(uint128_t *)(v289 + 16);
                                v291 = *(uint128_t *)v289;
                                v292 = v_shuffle32x4(v290, v290, 2, 0, 5, 7);
                                v293 = v_shuffle32x4(v290, v290, 1, 2, 4, 7);
                                v294 = v_fmuladd32x4(v_fneg32x4(v293), v_shuffle32x4(v291, v291, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v291, v291, 1, 2, 4, 7), v292));
                                v295 = v_fmuladd32x4(v_fneg32x4(v292), v_shuffle32x4(v294, v294, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v294, v294, 2, 0, 5, 7), v293));
                                v296 = v_shuffle32x4(v_fmul32x4(v290, v290), 0, 0, 1, 2, 7);
                                v297 = v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7));
                                v298 = v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7));
                                v299 = rsqrtps(v298);
                                v300 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v299, v299), v298), u128(0x3f0000003f000000, 0x3f0000003f000000)), v299, v299), v290);
                                v301 = v_shuffle32x4(v_fmul32x4(v294, v294), 0, 0, 1, 2, 7);
                                v302 = v_fadd32x4(v_shuffle32x4(v301, v301, 0, 2, 4, 6), v_shuffle32x4(v301, v301, 1, 3, 5, 7));
                                v303 = v_fadd32x4(v_shuffle32x4(v302, v302, 0, 2, 4, 6), v_shuffle32x4(v302, v302, 1, 3, 5, 7));
                                v304 = rsqrtps(v303);
                                v305 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v304, v304), v303), u128(0x3f0000003f000000, 0x3f0000003f000000)), v304, v304), v294);
                                v306 = v_shuffle32x4(v_fmul32x4(v295, v295), 0, 0, 1, 2, 7);
                                v307 = v_fadd32x4(v_shuffle32x4(v306, v306, 0, 2, 4, 6), v_shuffle32x4(v306, v306, 1, 3, 5, 7));
                                v308 = v_fadd32x4(v_shuffle32x4(v307, v307, 0, 2, 4, 6), v_shuffle32x4(v307, v307, 1, 3, 5, 7));
                                v309 = rsqrtps(v308);
                                v310 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v309, v309), v308), u128(0x3f0000003f000000, 0x3f0000003f000000)), v309, v309), v295);
                                v311 = v_shuffle32x4(v305, v_shuffle32x4(v310, v300, 0, 5, 2, 3), 4, 5, 2, 3);
                                v312 = v_shuffle32x4(v_shuffle32x4(v310, v300, 4, 5, 2, 3), v305, 0, 5, 2, 3);
                                v313 = v_shuffle32x4(v312, v312, 1, 2, 4, 4);
                                v314 = v_fadd32x4(v_shuffle32x4(v311, v311, 2, 0, 5, 6), v_shuffle32x4(v311, v311, 1, 2, 4, 5));
                                v315 = v_fadd32x4(v314, v_shuffle32x4(v311, v311, 0, 1, 6, 4));
                                v316 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v311, v314), v315, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v317 = rsqrtps(v316);
                                v318 = v_shuffle32x4(v300, v300, 1, 1, 5, 5);
                                v319 = v_shuffle32x4(v305, v305, 2, 2, 6, 6);
                                v320 = v_shuffle32x4(v_shuffle32x4(v300, v305, 4, 5, 2, 3), v310, 2, 0, 5, 4);
                                v321 = v_fadd32x4(v313, v320);
                                v322 = v_fsub32x4(v320, v313);
                                v323 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v317, v317), v316), u128(0x3f0000003f000000, 0x3f0000003f000000)), v317, v317), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v324 = v_shuffle32x4(v321, v322, 4, 1, 2, 3);
                                v325 = v_shuffle32x4(v321, v322, 0, 5, 2, 3);
                                v326 = (uint32_t)v323;
                                v327 = (uint32_t)v310;
                                v328 = v_shuffle32x4(v327, v327, 0, 0, 0, 0);
                                v329 = *(uint128_t *)&local_4c8[64];
                                v330 = (uint32_t)v_fcmp_olt32x4(0, v315);
                                v331 = v_select32x4(v_shuffle32x4(v330, v330, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v323, v323, 3, 3, 7, 7), v_shuffle32x4(v322, v316, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v328, v319) & v_fcmp_olt32x4(v318, v319), v_fmul32x4(v_shuffle32x4(v323, v323, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v321, v322, 1, 0, 6, 6), v316, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v328, v318), v_fmul32x4(v_shuffle32x4(v323, v323, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v325, v325, 1, 2), v316, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v324, v324, 0, 2, 5, 4), v316, 4, 1, 2, 3), v_shuffle32x4(v326, v326, 0, 0, 0, 0)))));
                                v332 = *(uint128_t *)&local_578[128];
                                v240 = v_shuffle32x4(v288 ^ v332, v288, 0, 1, 2, 7);
                                v241 = v_shuffle32x4(v331 ^ v332, v331, 0, 1, 2, 7);
                                v333 = v214 * v235;
                                *(uint128_t *)v28 = v240;
                                *(uint128_t *)(v28 + 16) = v241;
                                v334 = (void *)(v28 + 32);
                                v335 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v333), (uint128_t)as_u32(v333), 0, 0, 0, 0), *(uint128_u *)v334, 0, 1, 2, 7);
                                v336 = insert128(v78, as_u32(f32_fma(as_f32((uint32_t)v329), v333 + 1.0f, f32_max_x86(v214, 1.0000009e-18f))), 0, 32);
                                *(uint128_t *)&local_578[160] = v335;
                                *(uint128_t *)v334 = v335;
                                v242 = v_shuffle32x4(v_shuffle32x4(v336, v329, 0, 0, 6, 7), v336, 0, 1, 4, 3);
                                *(uint128_t *)(v28 + 48) = v242;
                            }
                            v337 = *(uint128_t *)&local_578[128];
                            v338 = v337 ^ v240;
                            v339 = v_shuffle32x4(v338, v240, 0, 5, 2, 7);
                            v340 = v_shuffle32x4(v338, v240, 4, 1, 2, 7);
                            v341 = v_fmuladd32x4(v_shuffle32x4(v340, v340, 1, 0, 7, 6), *(uint128_t *)&local_3a8[112], v_fmuladd32x4(v_shuffle64x2(v240, v338, 1, 2), *(uint128_t *)&local_3a8[96], v_fmuladd32x4(v_shuffle32x4(v339, v339, 3, 2, 5, 4), *(uint128_t *)&local_3a8[80], v_fmul32x4(v240, *(uint128_u *)&local_3a8[64]))));
                            v342 = *(uint128_t *)&local_578[64];
                            v343 = v337 ^ v241;
                            v344 = v_shuffle32x4(v343, v241, 0, 5, 2, 7);
                            v345 = (uint32_t)v342;
                            v346 = v_shuffle32x4(v343, v241, 4, 1, 2, 7);
                            v347 = *(uint128_t *)&local_3a8[144];
                            v348 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v341, v341, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v349 = v_fmuladd32x4(v_shuffle32x4(v342, v342, 2, 2, 6, 6), v_shuffle32x4(v346, v346, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v342, v342, 1, 1, 5, 5), v_shuffle64x2(v241, v343, 1, 2), v_fmuladd32x4(v_shuffle32x4(v345, v345, 0, 0, 0, 0), v_shuffle32x4(v344, v344, 3, 2, 5, 4), v_fmul32x4(v241, v_shuffle32x4(v342, v342, 3, 3, 7, 7)))));
                            v350 = v347 & v348;
                            v351 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v350);
                            v352 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v349, v349, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v353 = v_fmul32x4(v348, v348);
                            v354 = v_fmuladd32x4(v_fmul32x4(v353, v353), v_fmuladd32x4(v350, v_fmuladd32x4(v350, v_fmuladd32x4(v350, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v350, v_fmuladd32x4(v350, v_fmuladd32x4(v350, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                            v355 = rsqrtps(v351);
                            v356 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v351) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v355, v355), v351), u128(0x3f0000003f000000, 0x3f0000003f000000)), v355, v355), v351);
                            v357 = v347 & v352;
                            v358 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v357);
                            v359 = v_fmul32x4(v352, v352);
                            v360 = v_fmuladd32x4(v_fmul32x4(v359, v359), v_fmuladd32x4(v357, v_fmuladd32x4(v357, v_fmuladd32x4(v357, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v357, v_fmuladd32x4(v357, v_fmuladd32x4(v357, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                            v361 = rsqrtps(v358);
                            v362 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v358) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v361, v361), v358), u128(0x3f0000003f000000, 0x3f0000003f000000)), v361, v361), v358);
                            v363 = rcpps(v242);
                            v364 = as_f32((uint32_t)v_select32x4(v348, v_fmuladd32x4(v_fneg32x4(v354), v356, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v354, v356))) - as_f32((uint32_t)v_select32x4(v352, v_fmuladd32x4(v_fneg32x4(v360), v362, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v360, v362)));
                            v365 = (uint128_t)as_u32(v364 + v364);
                            v366 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v365, v365, 0, 0, 0, 0), *(uint128_u *)&local_578[160], v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v214), (uint128_t)as_u32(v214), 0, 0, 0, 0), *(uint128_u *)&local_4c8[80], *(uint128_t *)&local_3a8[128])), v_fmuladd32x4(v_fmuladd32x4(v363, v242, u128(0xbf800000bf800000, 0xbf800000bf800000)), v363, v_fneg32x4(v363)));
                            v237 = *(uint128_t *)&local_4c8[64];
                            v4 = *(float_u *)&local_578[52];
                        } else {
                            v367 = insert128(v78, as_u32(f32_max_x86(v214, 1.0000009e-18f) + as_f32((uint32_t)v237)), 0, 32);
                            v368 = v_shuffle32x4(v_shuffle32x4(v367, v237, 0, 0, 6, 7), v367, 0, 1, 4, 3);
                            v369 = rcpps(v368);
                            v366 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v369, v368, u128(0xbf800000bf800000, 0xbf800000bf800000)), v369, v_fneg32x4(v369)), v_fmuladd32x4(v138, v_shuffle32x4((uint128_t)as_u32(v214), (uint128_t)as_u32(v214), 0, 0, 0, 0), v238));
                            if (*(uint8_t *)&local_578[51] != 0) {
                                v370 = (void *)a5;
                                v371 = *(ptr_u *)&local_578[96];
                                *(v256_u *)local_4c8 = v256(0, 0, 0, 0);
                                *(v256_u *)&local_4c8[16] = v256(0, 0, 0, 0);
                                *(uint32_u *)local_4c8 = 0x3f800000;
                                *(uint32_u *)&local_4c8[20] = 0x3f800000;
                                *(uint32_u *)&local_4c8[40] = 0x3f800000;
                                sub_144f7a0b0(v19, v371, v370, &local_228, local_4c8, local_1e8);
                                v372 = *(uint128_t *)local_4c8;
                                v373 = *(uint128_t *)&local_4c8[16];
                                v374 = *(uint128_t *)&local_4c8[32];
                                v337 = *(uint128_t *)&local_578[128];
                                v375 = v_fmuladd32x4(v374, *(uint128_t *)&local_468[160], v_fmuladd32x4(v373, *(uint128_t *)&local_468[128], v_fmul32x4(v372, *(uint128_u *)&local_468[96])));
                                v376 = v_fmuladd32x4(v374, *(uint128_t *)&local_578[160], v_fmuladd32x4(v373, *(uint128_t *)&local_468[144], v_fmul32x4(v372, *(uint128_u *)&local_468[112])));
                                v377 = v_shuffle32x4(v376, v376, 2, 0, 5, 7);
                                v378 = v_shuffle32x4(v376, v376, 1, 2, 4, 7);
                                v379 = v_fmuladd32x4(v_fneg32x4(v378), v_shuffle32x4(v375, v375, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v375, v375, 1, 2, 4, 7), v377));
                                v380 = v_fmuladd32x4(v_fneg32x4(v377), v_shuffle32x4(v379, v379, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v379, v379, 2, 0, 5, 7), v378));
                                v381 = v_shuffle32x4(v_fmul32x4(v376, v376), 0, 0, 1, 2, 7);
                                v382 = v_fadd32x4(v_shuffle32x4(v381, v381, 0, 2, 4, 6), v_shuffle32x4(v381, v381, 1, 3, 5, 7));
                                v383 = v_fadd32x4(v_shuffle32x4(v382, v382, 0, 2, 4, 6), v_shuffle32x4(v382, v382, 1, 3, 5, 7));
                                v384 = rsqrtps(v383);
                                v385 = v_shuffle32x4(v_fmul32x4(v379, v379), 0, 0, 1, 2, 7);
                                v386 = v_fadd32x4(v_shuffle32x4(v385, v385, 0, 2, 4, 6), v_shuffle32x4(v385, v385, 1, 3, 5, 7));
                                v387 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v384, v384), v383), u128(0x3f0000003f000000, 0x3f0000003f000000)), v384, v384), v376);
                                v388 = v_fadd32x4(v_shuffle32x4(v386, v386, 0, 2, 4, 6), v_shuffle32x4(v386, v386, 1, 3, 5, 7));
                                v389 = rsqrtps(v388);
                                v390 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v389, v389), v388), u128(0x3f0000003f000000, 0x3f0000003f000000)), v389, v389), v379);
                                v391 = v_shuffle32x4(v_fmul32x4(v380, v380), 0, 0, 1, 2, 7);
                                v392 = v_fadd32x4(v_shuffle32x4(v391, v391, 0, 2, 4, 6), v_shuffle32x4(v391, v391, 1, 3, 5, 7));
                                v393 = v_fadd32x4(v_shuffle32x4(v392, v392, 0, 2, 4, 6), v_shuffle32x4(v392, v392, 1, 3, 5, 7));
                                v394 = rsqrtps(v393);
                                v395 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v394, v394), v393), u128(0x3f0000003f000000, 0x3f0000003f000000)), v394, v394), v380);
                                v396 = v_shuffle32x4(v390, v_shuffle32x4(v395, v387, 0, 5, 2, 3), 4, 5, 2, 3);
                                v397 = v_shuffle32x4(v_shuffle32x4(v395, v387, 4, 5, 2, 3), v390, 0, 5, 2, 3);
                                v398 = v_shuffle32x4(v397, v397, 1, 2, 4, 4);
                                v399 = v_fadd32x4(v_shuffle32x4(v396, v396, 2, 0, 5, 6), v_shuffle32x4(v396, v396, 1, 2, 4, 5));
                                v400 = v_fadd32x4(v399, v_shuffle32x4(v396, v396, 0, 1, 6, 4));
                                v401 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v396, v399), v400, 0, 1, 2, 7));
                                v402 = rsqrtps(v401);
                                v403 = v_shuffle32x4(v387, v387, 1, 1, 5, 5);
                                v404 = v_shuffle32x4(v390, v390, 2, 2, 6, 6);
                                v405 = v_shuffle32x4(v_shuffle32x4(v387, v390, 4, 5, 2, 3), v395, 2, 0, 5, 4);
                                v406 = (uint32_t)v395;
                                v407 = v_shuffle32x4(v406, v406, 0, 0, 0, 0);
                                v408 = v_fadd32x4(v398, v405);
                                v409 = v_fsub32x4(v405, v398);
                                v410 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v402, v402), v401), u128(0x3f0000003f000000, 0x3f0000003f000000)), v402, v402));
                                v411 = v_shuffle32x4(v408, v409, 4, 1, 2, 3);
                                v412 = v_shuffle32x4(v408, v409, 0, 5, 2, 3);
                                v413 = (uint32_t)v410;
                                v414 = a9 + *(uint64_u *)&local_578[144];
                                v415 = *(uint128_t *)(v414 + 16);
                                v416 = (uint32_t)v_fcmp_olt32x4(0, v400);
                                v417 = v_select32x4(v_shuffle32x4(v416, v416, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v410, v410, 3, 3, 7, 7), v_shuffle32x4(v409, v401, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v407, v404) & v_fcmp_olt32x4(v403, v404), v_fmul32x4(v_shuffle32x4(v410, v410, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v408, v409, 1, 0, 6, 6), v401, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v407, v403), v_fmul32x4(v_shuffle32x4(v410, v410, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v412, v412, 1, 2), v401, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v411, v411, 0, 2, 5, 4), v401, 4, 1, 2, 3), v_shuffle32x4(v413, v413, 0, 0, 0, 0)))));
                                v418 = *(uint128_t *)v414;
                                v419 = v_shuffle32x4(v415, v415, 2, 0, 5, 7);
                                v420 = v_shuffle32x4(v415, v415, 1, 2, 4, 7);
                                v421 = v_fmuladd32x4(v_fneg32x4(v420), v_shuffle32x4(v418, v418, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v418, v418, 1, 2, 4, 7), v419));
                                v422 = v_fmuladd32x4(v_fneg32x4(v419), v_shuffle32x4(v421, v421, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v421, v421, 2, 0, 5, 7), v420));
                                v423 = v_shuffle32x4(v_fmul32x4(v415, v415), 0, 0, 1, 2, 7);
                                v424 = v_fadd32x4(v_shuffle32x4(v423, v423, 0, 2, 4, 6), v_shuffle32x4(v423, v423, 1, 3, 5, 7));
                                v425 = v_fadd32x4(v_shuffle32x4(v424, v424, 0, 2, 4, 6), v_shuffle32x4(v424, v424, 1, 3, 5, 7));
                                v426 = rsqrtps(v425);
                                v427 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v426, v426), v425), u128(0x3f0000003f000000, 0x3f0000003f000000)), v426, v426), v415);
                                v428 = v_shuffle32x4(v_fmul32x4(v421, v421), 0, 0, 1, 2, 7);
                                v429 = v_fadd32x4(v_shuffle32x4(v428, v428, 0, 2, 4, 6), v_shuffle32x4(v428, v428, 1, 3, 5, 7));
                                v430 = v_fadd32x4(v_shuffle32x4(v429, v429, 0, 2, 4, 6), v_shuffle32x4(v429, v429, 1, 3, 5, 7));
                                v431 = rsqrtps(v430);
                                v432 = v_shuffle32x4(v_fmul32x4(v422, v422), 0, 0, 1, 2, 7);
                                v433 = v_fadd32x4(v_shuffle32x4(v432, v432, 0, 2, 4, 6), v_shuffle32x4(v432, v432, 1, 3, 5, 7));
                                v434 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v431, v431), v430), u128(0x3f0000003f000000, 0x3f0000003f000000)), v431, v431), v421);
                                v435 = v_fadd32x4(v_shuffle32x4(v433, v433, 0, 2, 4, 6), v_shuffle32x4(v433, v433, 1, 3, 5, 7));
                                v436 = rsqrtps(v435);
                                v437 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v436, v436), v435), u128(0x3f0000003f000000, 0x3f0000003f000000)), v436, v436), v422);
                                v438 = v_shuffle32x4(v434, v_shuffle32x4(v437, v427, 0, 5, 2, 3), 4, 5, 2, 3);
                                v439 = v_shuffle32x4(v_shuffle32x4(v437, v427, 4, 5, 2, 3), v434, 0, 5, 2, 3);
                                v440 = v_shuffle32x4(v439, v439, 1, 2, 4, 4);
                                v441 = v_fadd32x4(v_shuffle32x4(v438, v438, 2, 0, 5, 6), v_shuffle32x4(v438, v438, 1, 2, 4, 5));
                                v442 = v_fadd32x4(v441, v_shuffle32x4(v438, v438, 0, 1, 6, 4));
                                v443 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v438, v441), v442, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v444 = rsqrtps(v443);
                                v445 = v_shuffle32x4(v427, v427, 1, 1, 5, 5);
                                v446 = v_shuffle32x4(v434, v434, 2, 2, 6, 6);
                                v447 = v_shuffle32x4(v_shuffle32x4(v427, v434, 4, 5, 2, 3), v437, 2, 0, 5, 4);
                                v448 = (uint32_t)v437;
                                v449 = v_shuffle32x4(v448, v448, 0, 0, 0, 0);
                                v450 = v_fadd32x4(v440, v447);
                                v451 = v_fsub32x4(v447, v440);
                                v452 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v444, v444), v443), u128(0x3f0000003f000000, 0x3f0000003f000000)), v444, v444), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v453 = v_shuffle32x4(v450, v451, 4, 1, 2, 3);
                                v454 = v_shuffle32x4(v450, v451, 0, 5, 2, 3);
                                v455 = (uint32_t)v452;
                                v4 = *(float_u *)&local_578[52];
                                v456 = (uint32_t)v_fcmp_olt32x4(0, v442);
                                v457 = v_select32x4(v_shuffle32x4(v456, v456, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v452, v452, 3, 3, 7, 7), v_shuffle32x4(v451, v443, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v449, v446) & v_fcmp_olt32x4(v445, v446), v_fmul32x4(v_shuffle32x4(v452, v452, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v450, v451, 1, 0, 6, 6), v443, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v449, v445), v_fmul32x4(v_shuffle32x4(v452, v452, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v454, v454, 1, 2), v443, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v453, v453, 0, 2, 5, 4), v443, 4, 1, 2, 3), v_shuffle32x4(v455, v455, 0, 0, 0, 0)))));
                                *(uint128_t *)v28 = v_shuffle32x4(v337 ^ v417, v417, 0, 1, 2, 7);
                                *(uint128_t *)(v28 + 16) = v_shuffle32x4(v337 ^ v457, v457, 0, 1, 2, 7);
                            } else {
                                v337 = *(uint128_t *)&local_578[128];
                            }
                        }
                        if ((uint16_t)v21 != 0) {
                            v458 = v_fmul32x4(v366, v237);
                            v459 = v21 << 1;
                            v460 = v_shuffle32x4(v_fmul32x4(v458, v458), 0, 0, 1, 2, 7);
                            v461 = v_fadd32x4(v_shuffle32x4(v460, v460, 0, 2, 4, 6), v_shuffle32x4(v460, v460, 1, 3, 5, 7));
                            v462 = v_fadd32x4(v_shuffle32x4(v461, v461, 0, 2, 4, 6), v_shuffle32x4(v461, v461, 1, 3, 5, 7));
                            v463 = rsqrtps(v462);
                            v464 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v462) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v463, v463), v462), u128(0x3f0000003f000000, 0x3f0000003f000000)), v463, v463), v462);
                            v465 = v_fmul32x4(v464, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                            v466 = v_ftosi_rtz32x4(v_fadd32x4(v465, (v337 & v465) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                            v467 = v_sitof32x4(v466);
                            v468 = v466 & u128(0x100000001, 0x100000001);
                            v469 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v467, v_fmuladd32x4(v467, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v464)));
                            v470 = v_fmul32x4(v469, v469);
                            v471 = v_fmuladd32x4(v_fmuladd32x4(v470, v_fmuladd32x4(v470, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v469, v470), v469);
                            v472 = *(uint128_t *)&local_578[80];
                            v473 = v_fmuladd32x4(v470, v_fmuladd32x4(v470, v_fmuladd32x4(v470, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v474 = v_select32x4(v_eq32x4(v468, 0), v471, v473);
                            v475 = v_select32x4(v_sub32x4(0, v468), v471, v473);
                            v476 = v_select32x4(v_eq32x4(v_sub32x4(v466, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v475, v337 ^ v475);
                            v477 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(0, v464), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), rcpps(v464)), v458), v_select32x4(v_eq32x4(v466 & u128(0x200000002, 0x200000002), 0), v474, v337 ^ v474)), v476, 0, 1, 2, 7);
                            v478 = v_shuffle32x4(v477, v477, 1, 2, 4, 7);
                            v479 = v337 ^ v_shuffle32x4(v477, v477, 2, 0, 5, 7);
                            v480 = 0;
                            do {
                                v481 = *(uint128_t *)(local_578 + (v480 << 3) + 720);
                                v482 = v480 + 2;
                                v483 = v_fsub32x4(v481, v472);
                                v484 = v_fmuladd32x4(v479, v_shuffle32x4(v483, v483, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v483, v483, 2, 0, 5, 7), v478));
                                v485 = v_fadd32x4(v484, v484);
                                *(uint128_t *)(a4 + ((uint32_t)*(uint16_u *)(v9 + v480) << 4)) = v_fmuladd32x4(v479, v_shuffle32x4(v485, v485, 1, 2, 4, 7), v_fmuladd32x4(v478, v_shuffle32x4(v485, v485, 2, 0, 5, 7), v_fmuladd32x4(v_shuffle32x4(v476, v476, 3, 3, 7, 7), v485, v481)));
                                v480 = v482;
                            } while (v459 != v480);
                        }
                        v486 = *(uint128_t *)&local_468[48];
                        v68 = *(float_u *)&local_578[56];
                        v70 = *(uint128_t *)&local_578[64];
                        *(uint128_t *)v137 = v_shuffle32x4(v_fadd32x4(v366, *(uint128_u *)&local_4c8[80]), *(uint128_u *)v137, 0, 1, 2, 7);
                        v76 = as_f32(v486);
                    }
                } else {
                    v76 = as_f32((uint32_t)v74);
                }
                if ((v20 & 0x70) == 16) {
                    v487 = *(float_u *)(v19 + 196);
                    if (v487 >= 0.0f) {
                        v488 = *(uint128_t *)&local_2a8[16];
                        v489 = *(uint16_u *)(v19 + 2);
                        v490 = (void *)a5;
                        *(uint128_t *)&local_578[64] = v70;
                        v491 = (void *)a6;
                        v492 = *(uint16_u *)(v19 + 6);
                        v493 = v_fsub32x4(v488, *(uint128_u *)local_2a8);
                        v494 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                        v495 = v_fadd32x4(v_shuffle32x4(v494, v494, 0, 2, 4, 6), v_shuffle32x4(v494, v494, 1, 3, 5, 7));
                        v496 = v489 << 5;
                        v497 = v_fadd32x4(v_shuffle32x4(v495, v495, 0, 2, 4, 6), v_shuffle32x4(v495, v495, 1, 3, 5, 7));
                        v498 = rsqrtps(v497);
                        v499 = v_select32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v497), v_fmul32x4(v70, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v498, v498), v497), u128(0x3f0000003f000000, 0x3f0000003f000000)), v498, v498)), u128(0x3f80000000000000, 0x3f80000000000000));
                        v500 = v_shuffle32x4(v_fmul32x4(v493, v493), 0, 0, 1, 2, 7);
                        v501 = v_fadd32x4(v_shuffle32x4(v500, v500, 0, 2, 4, 6), v_shuffle32x4(v500, v500, 1, 3, 5, 7));
                        v502 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v501, v501, 0, 2, 4, 6), v_shuffle32x4(v501, v501, 1, 3, 5, 7)));
                        v503 = as_f32(rsqrtss(as_u32(v502)));
                        v504 = v490 + v496;
                        v505 = *(uint32_u *)(v504 + 12);
                        v506 = v_shuffle32x4(v505, v505, 0, 0, 0, 0);
                        v507 = 1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v502) & as_u32(f32_fma(f32_fma(v503 * v503 * v502, -0.5f, 0.5f), v503, v503) * v502));
                        *(uint128_t *)&local_578[80] = insert128(0x3f800000, as_u32(v507), 0, 32);
                        v508 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v507), (uint128_t)as_u32(v507), 0, 0, 0, 0), v493);
                        v509 = *(uint128_t *)v504;
                        v510 = *(uint16_u *)(v19 + 4);
                        v511 = v_fadd32x4(v509, v509);
                        v512 = v_shuffle32x4(v509, v509, 1, 2, 4, 7);
                        v513 = v_shuffle32x4(v509, v509, 2, 0, 5, 7);
                        v514 = v_shuffle32x4(v511, v511, 1, 2, 4, 7);
                        v515 = v_shuffle32x4(v511, v511, 2, 0, 5, 7);
                        v516 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v506), v515, v_fmul32x4(v512, v511)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v515), v513, v_fneg32x4(v_fmuladd32x4(v512, v514, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_fmuladd32x4(v513, v511, v_fmul32x4(v514, v506)), 0, 5, 2, 3), 4, 5, 2, 3);
                        v517 = v_shuffle32x4(v508, v508, 1, 2, 4, 7);
                        v518 = v_shuffle32x4(v_fmul32x4(v508, v516), 0, 0, 1, 2, 7);
                        v519 = v_fadd32x4(v_shuffle32x4(v518, v518, 0, 2, 4, 6), v_shuffle32x4(v518, v518, 1, 3, 5, 7));
                        v520 = v_shuffle32x4(v508, v508, 2, 0, 5, 7);
                        v521 = v_shuffle32x4(v_fmul32x4(v499, v508), 0, 0, 1, 2, 7);
                        v522 = v_fadd32x4(v_shuffle32x4(v521, v521, 0, 2, 4, 6), v_shuffle32x4(v521, v521, 1, 3, 5, 7));
                        v523 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v517), v_shuffle32x4(v516, v516, 2, 0, 5, 7), v_fmul32x4(v520, v_shuffle32x4(v516, v516, 1, 2, 4, 7))), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v519, v519, 0, 2, 4, 6), v_shuffle32x4(v519, v519, 1, 3, 5, 7)), u128(0x3f8003473f800347, 0x3f8003473f800347)), 0, 1, 2, 7);
                        v524 = v_fmul32x4(v523, v523);
                        v525 = v_fadd32x4(v_shuffle32x4(v522, v522, 0, 2, 4, 6), v_shuffle32x4(v522, v522, 1, 3, 5, 7));
                        v526 = v_fadd32x4(v_shuffle32x4(v524, v524, 0, 2, 4, 6), v_shuffle32x4(v524, v524, 1, 3, 5, 7));
                        v527 = v_fadd32x4(v_shuffle32x4(v526, v526, 0, 2, 4, 6), v_shuffle32x4(v526, v526, 1, 3, 5, 7));
                        v528 = rsqrtps(v527);
                        v529 = v_fmul32x4(v523, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v528, v528), v527), u128(0x3f0000003f000000, 0x3f0000003f000000)), v528, v528));
                        v530 = (uint32_t)v529;
                        v531 = v509 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v532 = v_shuffle32x4(v531, v509, 0, 5, 2, 7);
                        v533 = v_shuffle32x4(v531, v509, 4, 1, 2, 7);
                        v534 = v_fmuladd32x4(v_shuffle32x4(v529, v529, 2, 2, 6, 6), v_shuffle32x4(v533, v533, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v529, v529, 1, 1, 5, 5), v_shuffle64x2(v509, v531, 1, 2), v_fmuladd32x4(v_shuffle32x4(v530, v530, 0, 0, 0, 0), v_shuffle32x4(v532, v532, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v529, v529, 3, 3, 7, 7), v509))));
                        v535 = v_fmul32x4(v534, v534);
                        v536 = v_fadd32x4(v_shuffle32x4(v535, v535, 0, 2, 4, 6), v_shuffle32x4(v535, v535, 1, 3, 5, 7));
                        v537 = v_fadd32x4(v_shuffle32x4(v536, v536, 0, 2, 4, 6), v_shuffle32x4(v536, v536, 1, 3, 5, 7));
                        v538 = rsqrtps(v537);
                        v539 = v_fmul32x4(v534, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v538, v538), v537), u128(0x3f0000003f000000, 0x3f0000003f000000)), v538, v538));
                        v540 = v_fmuladd32x4(v_fneg32x4(v520), v_shuffle32x4(v499, v499, 1, 2, 4, 7), v_fmul32x4(v517, v_shuffle32x4(v499, v499, 2, 0, 5, 7)));
                        v541 = v_shuffle32x4(v539, v539, 2, 0, 5, 7);
                        *(uint128_t *)(v491 + v496) = v539;
                        v542 = (void *)a7;
                        v543 = v_shuffle32x4(v540, v_fadd32x4(v525, u128(0x3f8003473f800347, 0x3f8003473f800347)), 0, 1, 2, 7);
                        v544 = v_fmul32x4(v543, v543);
                        v545 = v_fadd32x4(v_shuffle32x4(v544, v544, 0, 2, 4, 6), v_shuffle32x4(v544, v544, 1, 3, 5, 7));
                        v546 = v_fadd32x4(v_shuffle32x4(v545, v545, 0, 2, 4, 6), v_shuffle32x4(v545, v545, 1, 3, 5, 7));
                        v547 = rsqrtps(v546);
                        v548 = v_shuffle32x4(v539, v539, 1, 2, 4, 7);
                        v549 = v487 * *(float_u *)&local_578[52];
                        v550 = v_shuffle32x4(v539, v539, 3, 3, 7, 7);
                        v551 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v547, v547), v546), u128(0x3f0000003f000000, 0x3f0000003f000000)), v547, v547), v543);
                        v552 = v_fadd32x4(v539, v539);
                        v553 = v_shuffle32x4(v552, v552, 1, 2, 4, 7);
                        v554 = v_shuffle32x4(v552, v552, 2, 0, 5, 7);
                        v555 = *(uint128_u *)&local_578[64];
                        v556 = v_shuffle32x4(v555, v555, 3, 3, 3, 3);
                        v557 = *(uint128_u *)&local_578[64];
                        v558 = v_shuffle32x4(v557, v557, 1, 2, 0, 3);
                        v559 = v_shuffle32x4(v_fmuladd32x4(v541, v552, v_fmul32x4(v553, v550)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v550), v554, v_fmul32x4(v548, v552)), v_fmuladd32x4(v_fneg32x4(v554), v541, v_fneg32x4(v_fmuladd32x4(v548, v553, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3);
                        v560 = *(uint128_t *)&local_578[64];
                        v561 = *(uint128_u *)&local_578[64];
                        v562 = v_shuffle32x4(v561, v561, 2, 0, 1, 3);
                        v563 = v_fadd32x4(v560, v560);
                        v564 = v_shuffle32x4(v563, v563, 1, 2, 4, 7);
                        v565 = v_shuffle32x4(v563, v563, 2, 0, 5, 7);
                        v566 = v_shuffle32x4(v551, v551, 1, 2, 4, 7);
                        v567 = v_fneg32x4(v_shuffle32x4(v551, v551, 2, 0, 5, 7));
                        v568 = v_fmuladd32x4(v567, v_shuffle32x4(v559, v559, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v559, v559, 2, 0, 5, 7), v566));
                        v569 = *(float_u *)(v542 + (v492 << 2));
                        v570 = v_fadd32x4(v568, v568);
                        v571 = v_shuffle32x4(v_fmuladd32x4(v562, v563, v_fmul32x4(v556, v564)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v556), v565, v_fmul32x4(v563, v558)), v_fmuladd32x4(v_fneg32x4(v565), v562, v_fneg32x4(v_fmuladd32x4(v558, v564, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3);
                        v572 = (void *)(v28 + 124);
                        v573 = *(float_u *)v572;
                        v574 = *(float_u *)(v542 + (v510 << 2));
                        v575 = v_fadd32x4(v_fmuladd32x4(v567, v_shuffle32x4(v570, v570, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v570, v570, 2, 0, 5, 7), v566)), v_fmuladd32x4(v570, v_shuffle32x4(v551, v551, 3, 3, 7, 7), v559));
                        v576 = v_shuffle32x4(v_fmul32x4(v575, v571), 0, 0, 1, 2, 7);
                        v577 = v_fadd32x4(v_shuffle32x4(v576, v576, 0, 2, 4, 6), v_shuffle32x4(v576, v576, 1, 3, 5, 7));
                        v578 = v_fadd32x4(v_shuffle32x4(v577, v577, 0, 2, 4, 6), v_shuffle32x4(v577, v577, 1, 3, 5, 7));
                        v579 = acosf(v_select32x4(insert128(v578, (uint32_t)-(int32_t)(as_f32((uint32_t)v578) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v578))), 0, 32)));
                        v580 = as_f32((uint32_t)*(uint128_t *)&local_578[80]);
                        v581 = v_shuffle32x4(v_fmul32x4(v499, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v575, v575, 2, 0, 5, 7)), v_shuffle32x4(v571, v571, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v575, v575, 1, 2, 4, 7), v_shuffle32x4(v571, v571, 2, 0, 5, 7)))), 0, 0, 1, 2, 7);
                        v582 = v_fadd32x4(v_shuffle32x4(v581, v581, 0, 2, 4, 6), v_shuffle32x4(v581, v581, 1, 3, 5, 7));
                        v583 = (uint128_t)as_u32(f32_fma(-v580, v580, -0.0f));
                        v584 = a6 + v496 + 16;
                        v585 = *(float_u *)v584;
                        v586 = (uint128_t)as_u32(1.0f / (as_f32((uint32_t)v525) + 1.0f));
                        v587 = v_fmul32x4(v_shuffle32x4(v586, v586, 0, 0, 0, 0), v540);
                        v588 = v580 * v580;
                        v589 = (v574 + v569) * 1599.9999f;
                        v590 = v_fmul32x4(v587, v_shuffle32x4(v583, v583, 0, 0, 0, 0));
                        v591 = v_fmul32x4(v587, v_shuffle32x4((uint128_t)as_u32(v588), (uint128_t)as_u32(v588), 0, 0, 0, 0));
                        v592 = v_fadd32x4(v590, v591);
                        v593 = v_shuffle32x4(v_fmul32x4(v590, v590), 0, 0, 1, 2, 7);
                        v594 = v_fadd32x4(v_shuffle32x4(v593, v593, 0, 2, 4, 6), v_shuffle32x4(v593, v593, 1, 3, 5, 7));
                        v595 = v_shuffle32x4(v_fmul32x4(v591, v591), 0, 0, 1, 2, 7);
                        v596 = v_fadd32x4(v_shuffle32x4(v595, v595, 0, 2, 4, 6), v_shuffle32x4(v595, v595, 1, 3, 5, 7));
                        v597 = v_shuffle32x4(v_fmul32x4(v592, v592), 0, 0, 1, 2, 7);
                        v598 = v_fadd32x4(v_shuffle32x4(v597, v597, 0, 2, 4, 6), v_shuffle32x4(v597, v597, 1, 3, 5, 7));
                        v4 = *(float_u *)&local_578[52];
                        v70 = *(uint128_t *)&local_578[64];
                        v68 = *(float_u *)&local_578[56];
                        v599 = *(uint128_t *)&local_468[48];
                        v600 = f32_fma(v580, as_f32(((uint32_t)v579 & 0x7fffffff) | ((uint32_t)v_fadd32x4(v_shuffle32x4(v582, v582, 0, 2, 4, 6), v_shuffle32x4(v582, v582, 1, 3, 5, 7)) & 0x80000000)) - v585, v573 * v549) / f32_fma(-0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v596, v596, 0, 2, 4, 6), v_shuffle32x4(v596, v596, 1, 3, 5, 7))) + v588, -f32_fma(v569, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v598, v598, 0, 2, 4, 6), v_shuffle32x4(v598, v598, 1, 3, 5, 7))), f32_fma(v574, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v594, v594, 0, 2, 4, 6), v_shuffle32x4(v594, v594, 1, 3, 5, 7))), f32_fma(v589, v588, v549))));
                        *(float_u *)v572 = v573 + v600;
                        *(float_u *)v584 = f32_fma(-v600, v580 * v589, v585);
                        v76 = as_f32(v599);
                    }
                }
                if (!(v76 > v68)) {
                    sub_144f7a060(local_1e8, v19, a4, a6);
                    v13 = *(float_u *)&local_578[60];
                    v601 = *(uint128_t *)(*(uint64_u *)&local_578[104] + 48);
                    *(uint64_u *)&local_1e8[32] = 0x3f80000000000000;
                    *(uint64_u *)&local_1e8[40] = 0;
                } else {
                    v602 = *(float_u *)(v19 + 264);
                    v603 = *(float_u *)(v19 + 268);
                    v604 = f32_unordered(v602, v603);
                    if (f32_lessgreater(v602, v603) || v604) {
                        sub_144f7a0b0(v19, a4, a6, local_3a8, local_468, local_2a8);
                        v605 = *(uint128_t *)local_468;
                        v606 = *(uint32_u *)(v19 + 64);
                        v607 = *(uint128_t *)&local_468[16];
                        v608 = *(uint32_u *)(v19 + 68);
                        v609 = *(uint128_t *)&local_468[32];
                        v610 = *(uint32_u *)(v19 + 72);
                        v611 = *(uint32_u *)(v19 + 88);
                        v612 = *(uint32_u *)(v19 + 80);
                        v613 = v_fmuladd32x4(v609, v_shuffle32x4(v610, v610, 0, 0, 0, 0), v_fmuladd32x4(v607, v_shuffle32x4(v608, v608, 0, 0, 0, 0), v_fmul32x4(v605, v_shuffle32x4(v606, v606, 0, 0, 0, 0))));
                        v614 = *(uint32_u *)(v19 + 84);
                        v615 = v_fmuladd32x4(v609, v_shuffle32x4(v611, v611, 0, 0, 0, 0), v_fmuladd32x4(v607, v_shuffle32x4(v614, v614, 0, 0, 0, 0), v_fmul32x4(v605, v_shuffle32x4(v612, v612, 0, 0, 0, 0))));
                        v616 = v_shuffle32x4(v615, v615, 2, 0, 5, 7);
                        v617 = v_shuffle32x4(v615, v615, 1, 2, 4, 7);
                        v618 = v_fmuladd32x4(v_fneg32x4(v617), v_shuffle32x4(v613, v613, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v613, v613, 1, 2, 4, 7), v616));
                        v619 = v_fmuladd32x4(v_fneg32x4(v616), v_shuffle32x4(v618, v618, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v618, v618, 2, 0, 5, 7), v617));
                        v620 = v_shuffle32x4(v_fmul32x4(v615, v615), 0, 0, 1, 2, 7);
                        v621 = v_fadd32x4(v_shuffle32x4(v620, v620, 0, 2, 4, 6), v_shuffle32x4(v620, v620, 1, 3, 5, 7));
                        v622 = v_fadd32x4(v_shuffle32x4(v621, v621, 0, 2, 4, 6), v_shuffle32x4(v621, v621, 1, 3, 5, 7));
                        v623 = rsqrtps(v622);
                        v624 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v623, v623), v622), u128(0x3f0000003f000000, 0x3f0000003f000000)), v623, v623), v615);
                        v625 = v_shuffle32x4(v_fmul32x4(v618, v618), 0, 0, 1, 2, 7);
                        v626 = v_fadd32x4(v_shuffle32x4(v625, v625, 0, 2, 4, 6), v_shuffle32x4(v625, v625, 1, 3, 5, 7));
                        v627 = v_fadd32x4(v_shuffle32x4(v626, v626, 0, 2, 4, 6), v_shuffle32x4(v626, v626, 1, 3, 5, 7));
                        v628 = rsqrtps(v627);
                        v629 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v628, v628), v627), u128(0x3f0000003f000000, 0x3f0000003f000000)), v628, v628), v618);
                        v630 = v_shuffle32x4(v_fmul32x4(v619, v619), 0, 0, 1, 2, 7);
                        v631 = v_fadd32x4(v_shuffle32x4(v630, v630, 0, 2, 4, 6), v_shuffle32x4(v630, v630, 1, 3, 5, 7));
                        v632 = v_fadd32x4(v_shuffle32x4(v631, v631, 0, 2, 4, 6), v_shuffle32x4(v631, v631, 1, 3, 5, 7));
                        v633 = rsqrtps(v632);
                        v634 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v633, v633), v632), u128(0x3f0000003f000000, 0x3f0000003f000000)), v633, v633), v619);
                        v635 = v_shuffle32x4(v629, v_shuffle32x4(v634, v624, 0, 5, 2, 3), 4, 5, 2, 3);
                        v636 = v_shuffle32x4(v_shuffle32x4(v634, v624, 4, 5, 2, 3), v629, 0, 5, 2, 3);
                        v637 = v_shuffle32x4(v636, v636, 1, 2, 4, 4);
                        v638 = v_fadd32x4(v_shuffle32x4(v635, v635, 2, 0, 5, 6), v_shuffle32x4(v635, v635, 1, 2, 4, 5));
                        v639 = v_fadd32x4(v638, v_shuffle32x4(v635, v635, 0, 1, 6, 4));
                        v640 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v635, v638), v639, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v641 = rsqrtps(v640);
                        v642 = v_shuffle32x4(v624, v624, 1, 1, 5, 5);
                        v643 = v_shuffle32x4(v629, v629, 2, 2, 6, 6);
                        v644 = v_shuffle32x4(v_shuffle32x4(v624, v629, 4, 5, 2, 3), v634, 2, 0, 5, 4);
                        v645 = (uint32_t)v634;
                        v646 = v_shuffle32x4(v645, v645, 0, 0, 0, 0);
                        v647 = v_fadd32x4(v637, v644);
                        v648 = v_fsub32x4(v644, v637);
                        v649 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v641, v641), v640), u128(0x3f0000003f000000, 0x3f0000003f000000)), v641, v641), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v650 = v_shuffle32x4(v647, v648, 4, 1, 2, 3);
                        v651 = v_shuffle32x4(v647, v648, 0, 5, 2, 3);
                        v652 = (uint32_t)v649;
                        v653 = (uint32_t)v_fcmp_olt32x4(0, v639);
                        v654 = v_select32x4(v_shuffle32x4(v653, v653, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v649, v649, 3, 3, 7, 7), v_shuffle32x4(v648, v640, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v646, v643) & v_fcmp_olt32x4(v642, v643), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v647, v648, 1, 0, 6, 6), v640, 0, 1, 6, 3), v_shuffle32x4(v649, v649, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v646, v642), v_fmul32x4(v_shuffle32x4(v649, v649, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v651, v651, 1, 2), v640, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v652, v652, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v650, v650, 0, 2, 5, 4), v640, 4, 1, 2, 3)))));
                        v655 = v_shuffle32x4(v654, v654, 1, 2, 4, 7);
                        v656 = v_fneg32x4(v_shuffle32x4(v654, v654, 2, 0, 5, 7));
                        v657 = v_fmuladd32x4(v656, u128(0x3f800000, 0x0), v_fmul32x4(0x3f80000000000000, v655));
                        v658 = v_fadd32x4(v657, v657);
                        v659 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
                        v660 = v_fneg32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7));
                        v661 = v_fmuladd32x4(v660, u128(0x3f800000, 0x0), v_fmul32x4(0x3f80000000000000, v659));
                        v662 = v_fadd32x4(v661, v661);
                        v663 = v_fadd32x4(v_fmuladd32x4(v658, v_shuffle32x4(v654, v654, 3, 3, 7, 7), 0x3f800000), v_fmuladd32x4(v656, v_shuffle32x4(v658, v658, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v658, v658, 2, 0, 5, 7), v655)));
                        v664 = v_fadd32x4(v_fmuladd32x4(v662, v_shuffle32x4(v70, v70, 3, 3, 7, 7), 0x3f800000), v_fmuladd32x4(v660, v_shuffle32x4(v662, v662, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v662, v662, 2, 0, 5, 7), v659)));
                        v665 = v_shuffle32x4(v_fmul32x4(v664, v663), 0, 0, 1, 2, 7);
                        v666 = v_fadd32x4(v_shuffle32x4(v665, v665, 0, 2, 4, 6), v_shuffle32x4(v665, v665, 1, 3, 5, 7));
                        v667 = v_fadd32x4(v_shuffle32x4(v666, v666, 0, 2, 4, 6), v_shuffle32x4(v666, v666, 1, 3, 5, 7));
                        v668 = acosf(v_select32x4(insert128(v667, (uint32_t)-(int32_t)(as_f32((uint32_t)v667) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v667))), 0, 32)));
                        v669 = v668 ^ u128(0x8000000080000000, 0x8000000080000000);
                        if (f32_max_x86(as_f32((uint32_t)v669), as_f32((uint32_t)v668)) > v603 && (uint16_t)v21 != 0) {
                            v670 = v21 << 1;
                            v671 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v663, v663, 1, 2, 4, 7)), v_shuffle32x4(v664, v664, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v663, v663, 2, 0, 5, 7), v_shuffle32x4(v664, v664, 1, 2, 4, 7)));
                            v672 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v668)), v669, v668)) + v603;
                            v673 = (uint128_t)as_u32(v672 * 0.31830987f);
                            v674 = v_shuffle32x4(v673, v673, 0, 0, 0, 0);
                            v675 = (uint128_t)as_u32(v672 * 0.5f);
                            v676 = v_ftosi_rtz32x4(v_fadd32x4(v674, (v674 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                            v677 = v_sitof32x4(v676);
                            v678 = v676 & u128(0x100000001, 0x100000001);
                            v679 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v677, v_fmuladd32x4(v677, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v675, v675, 0, 0, 0, 0)));
                            v680 = v_fmul32x4(v679, v679);
                            v681 = v_fmuladd32x4(v_fmuladd32x4(v680, v_fmuladd32x4(v680, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v680, v679), v679);
                            v682 = v_fmuladd32x4(v680, v_fmuladd32x4(v680, v_fmuladd32x4(v680, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v683 = v_select32x4(v_eq32x4(v678, 0), v681, v682);
                            v684 = v_select32x4(v_sub32x4(0, v678), v681, v682);
                            v685 = v_shuffle32x4(v_fmul32x4(v671, v671), 0, 0, 1, 2, 7);
                            v686 = v_fadd32x4(v_shuffle32x4(v685, v685, 0, 2, 4, 6), v_shuffle32x4(v685, v685, 1, 3, 5, 7));
                            v687 = v_select32x4(v_eq32x4(v_sub32x4(v676, v_eq32x4(v678, v678)) & u128(0x200000002, 0x200000002), 0), v684, v684 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v688 = v_fadd32x4(v_shuffle32x4(v686, v686, 0, 2, 4, 6), v_shuffle32x4(v686, v686, 1, 3, 5, 7));
                            v689 = rsqrtps(v688);
                            v690 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v689, v689), v688), u128(0x3f0000003f000000, 0x3f0000003f000000)), v689, v689), v671), v_select32x4(v_eq32x4(v676 & u128(0x200000002, 0x200000002), 0), v683, v683 ^ u128(0x8000000080000000, 0x8000000080000000))), v687, 0, 1, 2, 7);
                            v691 = v_shuffle32x4(v690, v690, 1, 2, 4, 7);
                            v692 = v_shuffle32x4(v690, v690, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
                            v693 = *(uint128_t *)&local_3a8[48];
                            v694 = 0;
                            do {
                                v695 = *(uint128_t *)(local_578 + (v694 << 3) + 720);
                                v696 = v694 + 2;
                                v697 = v_fsub32x4(v695, v693);
                                v698 = v_fmuladd32x4(v692, v_shuffle32x4(v697, v697, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v697, v697, 2, 0, 5, 7), v691));
                                v699 = v_fadd32x4(v698, v698);
                                *(uint128_t *)(a4 + ((uint32_t)*(uint16_u *)(v9 + v694) << 4)) = v_fmuladd32x4(v692, v_shuffle32x4(v699, v699, 1, 2, 4, 7), v_fmuladd32x4(v691, v_shuffle32x4(v699, v699, 2, 0, 5, 7), v_fmuladd32x4(v_shuffle32x4(v687, v687, 3, 3, 7, 7), v699, v695)));
                                v694 = v696;
                            } while (v670 != v694);
                        }
                    }
                    sub_144f7a060(local_1e8, v19, a4, a6);
                    v700 = *(uint32_u *)(v19 + 28);
                    v701 = v_shuffle32x4(v700, v700, 0, 0, 0, 0);
                    v702 = (void *)(v28 + 96);
                    v703 = *(uint128_t *)v702;
                    v601 = *(uint128_t *)(*(uint64_u *)&local_578[104] + 48);
                    v704 = v_fmul32x4(v701, 0x3f800000);
                    v705 = v_fmul32x4(v701, 0x3f80000000000000);
                    v706 = v_fmul32x4(v701, u128(0x3f800000, 0x0));
                    *(uint128_t *)&local_1e8[16] = v704;
                    *(uint128_t *)&local_1e8[32] = v705;
                    *(uint128_t *)&local_1e8[48] = v706;
                    v707 = *(float_u *)(v19 + 192);
                    v708 = *(float_u *)(v19 + 212);
                    v709 = v707 * v4;
                    v710 = *(uint128_t *)local_1e8;
                    v711 = v_fsub32x4(v710, v601);
                    if (v708 > 0.0f) {
                        if (*(uint8_t *)&local_578[51] == 0) {
                            *(uint128_t *)&local_578[80] = *(uint128_t *)(v28 + 80);
                        } else {
                            sub_144f7a060(&local_228, v19, *(uint64_u *)&local_578[96], a5);
                            v712 = *(uint128_t *)(a9 + *(uint64_u *)&local_578[144] + 48);
                            *(uint128_t *)(v28 + 64) = local_228;
                            *(uint128_t *)&local_578[80] = v712;
                            *(uint128_t *)(v28 + 80) = v712;
                            *(float_u *)(v28 + 44) = v708 * (v707 * *(float_u *)&local_578[112]);
                        }
                        v713 = *(uint32_u *)(v28 + 44);
                        v714 = v_shuffle32x4(v713, v713, 0, 0, 0, 0);
                        *(uint128_t *)&local_578[144] = v714;
                        v715 = (uint128_t)as_u32(as_f32((uint32_t)v714) + 1.0f);
                        v716 = v_shuffle32x4(v715, v715, 0, 0, 0, 0);
                        v717 = (uint32_t)v704;
                        v718 = v_fmul32x4(v716, 0x3f800000);
                        v719 = v_fmul32x4(v716, 0x3f80000000000000);
                        v720 = (uint32_t)v705;
                        v721 = (uint32_t)v706;
                        v722 = v_fmul32x4(u128(0x3f800000, 0x0), v716);
                        v723 = (uint128_t)as_u32(f32_max_x86(v709, 1.0000009e-18f));
                        v724 = v_shuffle32x4(v723, v723, 0, 0, 0, 0);
                        v725 = v_fmuladd32x4(0x3f800000, v724, v_fmuladd32x4(v722, v_shuffle32x4(v704, v704, 2, 2, 6, 6), v_fmuladd32x4(v719, v_shuffle32x4(v704, v704, 1, 1, 5, 5), v_fmul32x4(v718, v_shuffle32x4(v717, v717, 0, 0, 0, 0)))));
                        v726 = v_fmuladd32x4(v724, 0x3f80000000000000, v_fmuladd32x4(v722, v_shuffle32x4(v705, v705, 2, 2, 6, 6), v_fmuladd32x4(v719, v_shuffle32x4(v705, v705, 1, 1, 5, 5), v_fmul32x4(v718, v_shuffle32x4(v720, v720, 0, 0, 0, 0)))));
                        v727 = v_fmuladd32x4(v724, u128(0x3f800000, 0x0), v_fmuladd32x4(v722, v_shuffle32x4(v706, v706, 2, 2, 6, 6), v_fmuladd32x4(v719, v_shuffle32x4(v706, v706, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v721, v721, 0, 0, 0, 0), v718))));
                        v728 = v_shuffle32x4(v725, v725, 1, 2, 4, 7);
                        v729 = v_shuffle32x4(v726, v726, 2, 0, 5, 7);
                        v730 = v_shuffle32x4(v725, v725, 2, 0, 5, 7);
                        v731 = v_shuffle32x4(v726, v726, 1, 2, 4, 7);
                        v732 = v_shuffle32x4(v727, v727, 1, 2, 4, 7);
                        v733 = v_shuffle32x4(v727, v727, 2, 0, 5, 7);
                        v734 = v_fmuladd32x4(v_fneg32x4(v731), v730, v_fmul32x4(v728, v729));
                        v735 = v_fmuladd32x4(v_fneg32x4(v728), v733, v_fmul32x4(v732, v730));
                        v736 = v_fmuladd32x4(v_fneg32x4(v732), v729, v_fmul32x4(v733, v731));
                        v737 = v_shuffle32x4(v_fmul32x4(v734, v727), 0, 0, 1, 2, 7);
                        v738 = v_shuffle32x4(v736, v734, 0, 4, 1, 5);
                        v739 = v_fadd32x4(v_shuffle32x4(v737, v737, 0, 2, 4, 6), v_shuffle32x4(v737, v737, 1, 3, 5, 7));
                        v740 = v_fadd32x4(v_shuffle32x4(v739, v739, 0, 2, 4, 6), v_shuffle32x4(v739, v739, 1, 3, 5, 7));
                        v741 = rcpps(v740);
                        v742 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v741, v740, u128(0xbf800000bf800000, 0xbf800000bf800000))), v741, v741);
                        v743 = v_shuffle32x4(v735, 0, 0, 4, 1, 5);
                        v744 = v_fmuladd32x4(v_fsub32x4(v_fsub32x4(v_fadd32x4(v601, *(uint128_u *)(v28 + 64)), v710), *(uint128_u *)&local_578[80]), *(uint128_u *)&local_578[144], v_fneg32x4(v_fmuladd32x4(v703, v_shuffle32x4((uint128_t)as_u32(v709), (uint128_t)as_u32(v709), 0, 0, 0, 0), v711)));
                        v745 = v_shuffle32x4(v738, v743, 0, 4, 1, 5);
                        v746 = v_fmul32x4(v_shuffle32x4(v738, v743, 2, 6, 3, 7), v742);
                        v747 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v736, v734, 2, 6, 3, 7), v_shuffle32x4(v735, 0, 2, 6, 3, 7), 0, 4, 1, 5), v742);
                    } else {
                        v748 = (uint128_t)as_u32(f32_max_x86(v709, 1.0000009e-18f));
                        v749 = v_shuffle32x4(v748, v748, 0, 0, 0, 0);
                        v750 = v_fmuladd32x4(v749, u128(0x3f800000, 0x0), v706);
                        v751 = v_fmuladd32x4(v749, 0x3f80000000000000, v705);
                        v752 = v_fmuladd32x4(0x3f800000, v749, v704);
                        v753 = v_shuffle32x4(v750, v750, 2, 0, 5, 7);
                        v754 = v_shuffle32x4(v750, v750, 1, 2, 4, 7);
                        v755 = v_shuffle32x4(v752, v752, 1, 2, 4, 7);
                        v756 = v_shuffle32x4(v751, v751, 2, 0, 5, 7);
                        v757 = v_shuffle32x4(v752, v752, 2, 0, 5, 7);
                        v758 = v_shuffle32x4(v751, v751, 1, 2, 4, 7);
                        v759 = v_fmuladd32x4(v_fneg32x4(v758), v757, v_fmul32x4(v755, v756));
                        v760 = v_fmuladd32x4(v_fneg32x4(v754), v756, v_fmul32x4(v753, v758));
                        v761 = v_fmuladd32x4(v_fneg32x4(v755), v753, v_fmul32x4(v754, v757));
                        v762 = v_shuffle32x4(v_fmul32x4(v759, v750), 0, 0, 1, 2, 7);
                        v763 = v_fadd32x4(v_shuffle32x4(v762, v762, 0, 2, 4, 6), v_shuffle32x4(v762, v762, 1, 3, 5, 7));
                        v764 = v_fadd32x4(v_shuffle32x4(v763, v763, 0, 2, 4, 6), v_shuffle32x4(v763, v763, 1, 3, 5, 7));
                        v765 = rcpps(v764);
                        v745 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v765, v764, u128(0xbf800000bf800000, 0xbf800000bf800000))), v765, v765);
                        v766 = v_shuffle32x4(v760, v759, 0, 4, 1, 5);
                        v767 = v_shuffle32x4(v761, 0, 0, 4, 1, 5);
                        v744 = v_fmuladd32x4(v_fneg32x4(v703), v_shuffle32x4((uint128_t)as_u32(v709), (uint128_t)as_u32(v709), 0, 0, 0, 0), v_fneg32x4(v711));
                        v742 = v_shuffle32x4(v766, v767, 0, 4, 1, 5);
                        v746 = v_fmul32x4(v745, v_shuffle32x4(v766, v767, 2, 6, 3, 7));
                        v747 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v760, v759, 2, 6, 3, 7), v_shuffle32x4(v761, 0, 2, 6, 3, 7), 0, 4, 1, 5), v745);
                    }
                    v768 = (uint32_t)v744;
                    v4 = *(float_u *)&local_578[52];
                    v769 = v_fmuladd32x4(v747, v_shuffle32x4(v744, v744, 2, 2, 6, 6), v_fmuladd32x4(v746, v_shuffle32x4(v744, v744, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v742, v_shuffle32x4(v768, v768, 0, 0, 0, 0)), v745)));
                    v770 = v_fadd32x4(v703, v769);
                    v771 = v_shuffle32x4(v_fmul32x4(v770, v770), 0, 0, 1, 2, 7);
                    v772 = v_fadd32x4(v_shuffle32x4(v771, v771, 0, 2, 4, 6), v_shuffle32x4(v771, v771, 1, 3, 5, 7));
                    v773 = v4 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v772, v772, 0, 2, 4, 6), v_shuffle32x4(v772, v772, 1, 3, 5, 7)));
                    if (v773 > *(float_u *)&local_578[124]) {
                        v774 = *(uint128_u *)&local_468[176];
                        v775 = as_f32(rsqrtss(as_u32(v773)));
                        v776 = (uint128_t)as_u32(v775 * -0.5f * f32_fma(v775, v773 * v775, -3.0f));
                        v769 = v_fmuladd32x4(v_fmul32x4(v770, v_shuffle32x4(v774, v774, 3, 3, 3, 3)), v_shuffle32x4(v776, v776, 0, 0, 0, 0), v_fneg32x4(v703));
                    }
                    if ((*(uint8_t *)v19 & 0xf) != 0) {
                        v777 = (uint32_t)v769;
                        v778 = 0;
                        do {
                            v779 = *(uint32_u *)(v10 + (v778 << 2));
                            v780 = v778 + 1;
                            v781 = a4 + ((uint32_t)*(uint16_u *)(v9 + (v778 << 1)) << 4);
                            *(uint128_t *)v781 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v769, v769, 2, 2, 6, 6), v706, v_fmuladd32x4(v_shuffle32x4(v769, v769, 1, 1, 5, 5), v705, v_fmul32x4(v704, v_shuffle32x4(v777, v777, 0, 0, 0, 0)))), v_shuffle32x4(v779, v779, 0, 0, 0, 0), *(uint128_u *)v781);
                            v778 = v780;
                        } while (v778 < ((uint32_t)*(uint16_u *)v19 & 0xf));
                    }
                    v782 = *(float_u *)&local_578[60];
                    v783 = v_shuffle32x4(v_fmul32x4(v769, v769), 0, 0, 1, 2, 7);
                    v784 = v_fadd32x4(v_shuffle32x4(v783, v783, 0, 2, 4, 6), v_shuffle32x4(v783, v783, 1, 3, 5, 7));
                    *(uint128_t *)v702 = v_shuffle32x4(v_fadd32x4(v703, v769), v703, 0, 1, 2, 7);
                    v13 = v782 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v784, v784, 0, 2, 4, 6), v_shuffle32x4(v784, v784, 1, 3, 5, 7)));
                }
                v785 = *(uint128_t *)(v19 + 224);
                v786 = *(uint128_t *)(v19 + 240);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v785, v786)) & 7) != 0 && !(as_f32((uint32_t)*(uint128_t *)&local_468[48]) > *(float_u *)&local_578[56])) {
                    sub_144f7a060(&local_228, v19, a4, a6);
                    v787 = v_fsub32x4(local_228, v601);
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v787, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v787, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) {
                        v788 = *(uint128_t *)&local_3a8[192];
                        v789 = *(uint128_t *)(*(uint64_u *)&local_578[104] + 32);
                        v790 = v_shuffle32x4(v789, v789, 2, 0, 5, 7);
                        v791 = v_shuffle32x4(v789, v789, 1, 2, 4, 7);
                        v792 = v_fmuladd32x4(v_fneg32x4(v791), *(uint128_t *)&local_3a8[208], v_fmul32x4(v790, *(uint128_u *)&local_3a8[160]));
                        v793 = v_fmuladd32x4(v_fneg32x4(v790), *(uint128_t *)&local_3a8[224], v_fmul32x4(v791, *(uint128_u *)&local_3a8[176]));
                        v794 = v_shuffle32x4(v_fmul32x4(v788, v789), 0, 0, 1, 2, 7);
                        v795 = v_fadd32x4(v_shuffle32x4(v794, v794, 0, 2, 4, 6), v_shuffle32x4(v794, v794, 1, 3, 5, 7));
                        v796 = v_shuffle32x4(v793, 0, 0, 4, 1, 5);
                        v797 = v_fadd32x4(v_shuffle32x4(v795, v795, 0, 2, 4, 6), v_shuffle32x4(v795, v795, 1, 3, 5, 7));
                        v798 = rcpps(v797);
                        v799 = v_shuffle32x4(v792, v788, 0, 4, 1, 5);
                        v800 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v798, v797, u128(0xbf800000bf800000, 0xbf800000bf800000))), v798, v798), v787);
                        v801 = (uint32_t)v800;
                        v802 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v792, v788, 2, 6, 3, 7), v_shuffle32x4(v793, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v800, v800, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v799, v796, 2, 6, 3, 7), v_shuffle32x4(v800, v800, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v801, v801, 0, 0, 0, 0), v_shuffle32x4(v799, v796, 0, 4, 1, 5)))), v785), v786);
                        v803 = (uint32_t)v802;
                        v804 = v_fsub32x4(v_fmuladd32x4(v789, v_shuffle32x4(v802, v802, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v802, v802, 1, 1, 5, 5), *(uint128_t *)&local_3a8[240], v_fmul32x4(v_shuffle32x4(v803, v803, 0, 0, 0, 0), *(uint128_u *)&local_468[176]))), v787);
                        if (__builtin_expect(!!((*(uint8_t *)v19 & 0xf) != 0), 1)) {
                            v805 = *(uint32_u *)(v19 + 76);
                            v806 = v_shuffle32x4(v805, v805, 0, 0, 0, 0);
                            v807 = 0;
                            v808 = (uint64_t)local_168;
                            do {
                                v809 = *(uint32_u *)(v10 + (v807 << 2));
                                v810 = *(uint128_t *)v808;
                                v811 = a4 + ((uint32_t)*(uint16_u *)(v9 + (v807 << 1)) << 4);
                                v812 = v_fmuladd32x4(v804, v_shuffle32x4(v809, v809, 0, 0, 0, 0), *(uint128_u *)v811);
                                v813 = v_fsub32x4(v812, v810);
                                v814 = v_shuffle32x4(v_fmul32x4(v813, v813), 0, 0, 1, 2, 7);
                                v815 = v_fadd32x4(v_shuffle32x4(v814, v814, 0, 2, 4, 6), v_shuffle32x4(v814, v814, 1, 3, 5, 7));
                                v816 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v815, v815, 0, 2, 4, 6), v_shuffle32x4(v815, v815, 1, 3, 5, 7)));
                                if (v816 > as_f32((uint32_t)v806)) {
                                    v817 = as_f32(rsqrtss(as_u32(v816)));
                                    v818 = (uint128_t)as_u32(v817 * -0.5f * f32_fma(v817, v816 * v817, -3.0f));
                                    v812 = v_fmuladd32x4(v_shuffle32x4(v818, v818, 0, 0, 0, 0), v_fmul32x4(v813, v806), v810);
                                }
                                v807 = v807 + 1;
                                *(uint128_t *)v811 = v812;
                                v808 = v808 + 16;
                            } while (v807 < ((uint32_t)*(uint16_u *)v19 & 0xf));
                        }
                        v819 = (void *)(v28 + 96);
                        v820 = *(uint128_t *)v819;
                        v4 = *(float_u *)&local_578[52];
                        v821 = (uint128_t)as_u32(1.0f / *(float_u *)(v19 + 28));
                        *(uint128_t *)v819 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v821, v821, 0, 0, 0, 0), v804, v820), v820, 0, 1, 2, 7);
                    }
                }
                v7 = (void *)a10;
            continue_b23:
                v12 = v12 + 1;
                v9 = v9 + 304;
                v10 = v10 + 304;
            } while (v12 != *(uint64_u *)&local_468[88]);
            v822 = (uint32_t)*(uint64_u *)&local_468[80] + 1;
            if (v822 >= *(int32_u *)&local_578[120]) {
                return (uint32_t)v822;
            }
            if (!(v13 > *(float_u *)&local_578[116])) {
                return (uint32_t)v822;
            }
            v11 = (uint32_t)v822;
            v9 = *(ptr_u *)&local_468[72];
            v10 = *(ptr_u *)&local_468[64];
        }
    }
    return (uint64_t)v1;
}

void sub_144f7a060(void *a1, struct s_144f7a0b0_0 *a2, void *a3, void *a4)
{
    uint8_t local_108[48];
    uint8_t local_d8[64];
    uint8_t local_98[136];

    sub_144f7a0b0(a2, a3, a4, local_d8, local_108, local_98);
    *(uint128_t *)a1 = *(uint128_t *)&local_d8[48];
    return;
}

void sub_144f7a0b0(struct s_144f7a0b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v5, *v10, *v12, *v33, *v36, *v38, *v56, *v58, *v60, *v70, *v98, *v100, *v102;
    uint16_t v2, v7;
    uint32_t v3, v8, v11;
    uint64_t v4, v6, v9;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v34,
        v35, v37, v39, v46, v47, v48, v50, v52, v53, v54, v55, v57, v59, v61, v62, v64, v65, v66, v67,
        v68, v69, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84, v88, v89, v90, v91,
        v92, v93, v94, v95, v97, v99, v101, v103, v106, v107, v108, v109, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126;
    float v30, v31, v32, v40, v41, v42, v43, v44, v45, v49, v51, v63, v83, v85, v86, v87, v96, v104, v105,
        v110;
    uint8_t local_168[176];

    v1 = (void *)a6;
    v2 = a1->f0x0_16;
    if (((uint8_t)v2 & 0xf) == 0) {
        v3 = v2;
    } else {
        v4 = 0;
        v5 = v1;
        do {
            v6 = v4 + 1;
            *(uint128_t *)v5 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)((void *)a1 + (v4 << 1) + 4) << 4));
            v7 = a1->f0x0_16;
            v8 = (uint32_t)v7 & 0xf;
            v4 = v6;
            v5 = v5 + 16;
        } while (v4 < v8);
        if ((uint16_t)v8 == 0) {
            v3 = v7;
        } else {
            v9 = 0;
            do {
                *(float_u *)(local_168 + (v9 << 2)) = (float)(int32_t)(uint32_t)*(uint8_t *)((void *)a1 + v9 + 20) * 0.003921569f;
                v9 = v9 + 1;
            } while (v8 != v9);
            v3 = v7;
        }
    }
    v10 = (void *)a5;
    v11 = (v3 >> 4) & 7;
    if (__builtin_expect(!!((uint16_t)v11 != 2), 0)) {
        if (v11 != 3) {
            v12 = a3 + ((uint32_t)a1->f0x2_16 << 5);
            v13 = *(uint128_t *)v12;
            v14 = *(uint32_u *)(v12 + 12);
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = v_fadd32x4(v13, v13);
            v17 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
            v18 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
            v19 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
            v20 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
            v21 = v_fmuladd32x4(v18, v16, v_fmul32x4(v19, v15));
            v22 = v_fmuladd32x4(v_fneg32x4(v15), v20, v_fmul32x4(v17, v16));
            v23 = v_fmuladd32x4(v_fneg32x4(v20), v18, v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v24 = v_shuffle32x4(v22, v_shuffle32x4(v23, v21, 0, 5, 2, 3), 4, 5, 2, 3);
            v25 = v_shuffle32x4(v21, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3);
            v26 = v_shuffle32x4(v23, v_shuffle32x4(v21, v22, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)v10 = v24;
            *(uint128_t *)(v10 + 16) = v25;
            *(uint128_t *)(v10 + 32) = v26;
            v27 = *(uint32_u *)local_168;
            v28 = *(uint32_u *)&local_168[4];
            v29 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(v1 + 16), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)v1));
        } else {
            v30 = *(float_u *)&local_168[28];
            v31 = *(float_u *)&local_168[20];
            v32 = *(float_u *)&local_168[24];
            v33 = v1 + 96;
            v34 = *(uint128_t *)v33;
            v35 = *(uint128_t *)v1;
            v36 = v1 + 64;
            v37 = *(uint128_t *)v36;
            v38 = v1 + 32;
            v39 = *(uint128_t *)v38;
            v40 = v30 + *(float_u *)&local_168[12];
            v41 = v40 + *(float_u *)&local_168[4];
            v42 = v40 + *(float_u *)&local_168[8];
            *(uint128_t *)&local_168[112] = v34;
            *(uint128_t *)&local_168[64] = v39;
            *(uint128_t *)&local_168[32] = v35;
            *(uint128_t *)&local_168[48] = v37;
            v43 = v42 + v32;
            v45 = v41 + v31;
            v44 = v30 + v31 + v32 + *(float_u *)&local_168[16];
            v46 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v43), 0, 4, 2, 3), (uint128_t)as_u32(v45), 0, 1, 4, 3));
            v47 = v_shuffle32x4(v46, v46, 1, 1, 3, 3);
            v48 = (uint128_t)as_u32(v43 * as_f32((uint32_t)v46));
            v49 = as_f32((uint32_t)v47) * as_f32((uint32_t)v46);
            *(uint128_t *)&local_168[96] = v48;
            *(uint128_t *)&local_168[160] = insert128(v47, as_u32(v49), 0, 32);
            v50 = v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0);
            v51 = as_f32((uint32_t)v47) * v44;
            v52 = v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0);
            *(uint128_t *)&local_168[144] = insert128(v47, as_u32(v51), 0, 32);
            v53 = (uint128_t)as_u32(v43 * v44);
            *(uint128_t *)&local_168[80] = v52;
            v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
            *(uint128_t *)&local_168[128] = v53;
            v55 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
            v56 = v1 + 48;
            v57 = *(uint128_t *)v56;
            v58 = v1 + 16;
            v59 = *(uint128_t *)v58;
            v60 = v1 + 112;
            v61 = *(uint128_t *)v60;
            v62 = *(uint128_t *)&local_168[32];
            v63 = as_f32((uint32_t)v_shuffle64x2(v46, v46, 1, 2));
            v64 = (uint128_t)as_u32(v63 * as_f32((uint32_t)v46));
            v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
            v66 = (uint128_t)as_u32(as_f32((uint32_t)v46) * v45);
            v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
            v68 = (uint128_t)as_u32(v63 * v44);
            v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
            v70 = v1 + 80;
            v71 = *(uint128_t *)v70;
            v72 = (uint128_t)as_u32(v44 * v45);
            v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
            v26 = v_fmuladd32x4(v71, *(uint128_u *)&local_168[80], v_fmuladd32x4(v59, v50, v_fmuladd32x4(v57, v55, v_fmuladd32x4(v61, v54, v_fmuladd32x4(v_fneg32x4(v55), v39, v_fneg32x4(v_fmuladd32x4(v52, v37, v_fmuladd32x4(v50, v35, v_fmul32x4(v34, v54)))))))));
            v74 = *(uint128_t *)&local_168[64];
            v75 = (uint128_t)as_u32(as_f32((uint32_t)v47) * v63);
            v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
            v77 = (uint128_t)as_u32(v43 * v45);
            v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
            v79 = (uint128_t)as_u32(v63 * v43);
            v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
            v81 = (uint128_t)as_u32(as_f32((uint32_t)v47) * v45);
            v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
            v83 = as_f32((uint32_t)*(uint128_t *)&local_168[144]);
            v84 = *(uint128_t *)&local_168[112];
            v85 = as_f32((uint32_t)*(uint128_t *)&local_168[96]);
            v86 = as_f32((uint32_t)*(uint128_t *)&local_168[128]);
            v25 = v_fmuladd32x4(v84, v69, v_fmuladd32x4(v74, v65, v_fmuladd32x4(v57, v67, v_fmuladd32x4(v61, v73, v_fmuladd32x4(v_fneg32x4(v67), v59, v_fneg32x4(v_fmuladd32x4(v69, v37, v_fmuladd32x4(v65, v62, v_fmul32x4(v71, v73)))))))));
            v24 = v_fmuladd32x4(v80, v84, v_fmuladd32x4(v76, *(uint128_u *)&local_168[48], v_fmuladd32x4(v82, v71, v_fmuladd32x4(v61, v78, v_fmuladd32x4(v_fneg32x4(v82), v59, v_fneg32x4(v_fmuladd32x4(v80, v74, v_fmuladd32x4(v76, v62, v_fmul32x4(v57, v78)))))))));
            v87 = as_f32((uint32_t)*(uint128_t *)&local_168[160]);
            *(uint128_t *)v10 = v24;
            *(uint128_t *)(v10 + 16) = v25;
            *(uint128_t *)(v10 + 32) = v26;
            v88 = (uint128_t)as_u32(v63 * v87);
            v89 = (uint128_t)as_u32(v87 * v45);
            v90 = (uint128_t)as_u32(v63 * v85);
            v91 = (uint128_t)as_u32(v63 * v86);
            v92 = (uint128_t)as_u32(v85 * v45);
            v93 = (uint128_t)as_u32(v83 * v63);
            v94 = (uint128_t)as_u32(v83 * v45);
            v95 = (uint128_t)as_u32(v86 * v45);
            v29 = v_fmuladd32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), *(uint128_u *)v60, v_fmuladd32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), *(uint128_u *)v33, v_fmuladd32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), *(uint128_u *)v70, v_fmuladd32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), *(uint128_u *)v36, v_fmuladd32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), *(uint128_u *)v56, v_fmuladd32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), *(uint128_u *)v38, v_fmuladd32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), *(uint128_u *)v58, v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), *(uint128_u *)v1))))))));
        }
    } else {
        v96 = *(float_u *)&local_168[12];
        v97 = *(uint128_t *)v1;
        v98 = v1 + 32;
        v99 = *(uint128_t *)v98;
        v100 = v1 + 16;
        v101 = *(uint128_t *)v100;
        v102 = v1 + 48;
        v103 = *(uint128_t *)v102;
        v104 = v96 + *(float_u *)&local_168[8];
        v105 = v96 + *(float_u *)&local_168[4];
        v106 = v_shuffle32x4((uint128_t)as_u32(v105), (uint128_t)as_u32(v105), 0, 0, 0, 0);
        v107 = v_shuffle32x4((uint128_t)as_u32(v104), (uint128_t)as_u32(v104), 0, 0, 0, 0);
        v108 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v107, v106, 0, 5, 2, 3));
        v109 = (uint32_t)v108;
        v24 = v_fmuladd32x4(v106, v_fsub32x4(v103, v101), v_fmul32x4(v_fsub32x4(v99, v97), v_shuffle32x4(v108, v108, 1, 1, 5, 5)));
        *(uint128_t *)v10 = v24;
        v25 = v_fmuladd32x4(v107, v_fsub32x4(v103, v99), v_fmul32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fsub32x4(v101, v97)));
        *(uint128_t *)(v10 + 16) = v25;
        v26 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7)), v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_shuffle32x4(v25, v25, 2, 0, 5, 7)));
        v110 = as_f32((uint32_t)v_shuffle32x4(v108, v108, 1, 1, 3, 3));
        v111 = (uint128_t)as_u32(as_f32((uint32_t)v108) * v110);
        v112 = (uint128_t)as_u32(as_f32((uint32_t)v108) * v105);
        v113 = (uint128_t)as_u32(v104 * v105);
        *(uint128_t *)(v10 + 32) = v26;
        v114 = (uint128_t)as_u32(v110 * v104);
        v29 = v_fmuladd32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), *(uint128_u *)v102, v_fmuladd32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), *(uint128_u *)v98, v_fmuladd32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), *(uint128_u *)v100, v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), *(uint128_u *)v1))));
    }
    v115 = a1->f0x40_32;
    v116 = a1->f0x44_32;
    v117 = a1->f0x48_32;
    v118 = a1->f0x58_32;
    v119 = a1->f0x68_32;
    v120 = a1->f0x78_32;
    v121 = a1->f0x50_32;
    v122 = a1->f0x54_32;
    v123 = a1->f0x60_32;
    v124 = a1->f0x64_32;
    v125 = a1->f0x70_32;
    v126 = a1->f0x74_32;
    *(uint128_t *)a4 = v_fmuladd32x4(v26, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v24)));
    *(uint128_t *)(a4 + 16) = v_fmuladd32x4(v26, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmul32x4(v24, v_shuffle32x4(v121, v121, 0, 0, 0, 0))));
    *(uint128_t *)(a4 + 32) = v_fmuladd32x4(v26, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_fmul32x4(v24, v_shuffle32x4(v123, v123, 0, 0, 0, 0))));
    *(uint128_t *)(a4 + 48) = v_fmuladd32x4(v26, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v125, v125, 0, 0, 0, 0), v29)));
    return;
}
