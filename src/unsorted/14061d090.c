#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14061d090.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140004550.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140006180.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001a900.h"
#include "unsorted/140032520.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140084d70.h"
#include "unsorted/1400c0460.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1400f8e20.h"
#include "unsorted/14012d480.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/140323580.h"
#include "unsorted/14048ec90.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1405b6930.h"
#include "unsorted/14061ba90.h"
#include "unsorted/1407b74a0.h"
#include "unsorted/140830720.h"
#include "unsorted/1408d7cb0.h"
#include "unsorted/140c4cfe0.h"
#include "unsorted/140fb21f0.h"
#include "unsorted/141259440.h"
#include "unsorted/141fd7250.h"
#include "unsorted/142073b30.h"
#include "unsorted/14264a720.h"
#include "unsorted/142d6db10.h"
#include "unsorted/142d6db60.h"
#include "unsorted/143d13640.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144efb3a0.h"
#include "unsorted/144f048e0.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/145006cc0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1451c63c0.h"
#include "unsorted/14528cc50.h"
#include "unsorted/1452da5b0.h"
#include "unsorted/145311020.h"
#include "unsorted/1453d2170.h"
#include "unsorted/1453ef260.h"
#include "unsorted/1455db8cc.h"

void sub_14061d090(uint32_t a1, struct s_14061d090_1 *a2)
{
    uint128_t xmm0;
    uint64_t v1, v2, v3, v37, v38, v44, v45, v49, v50, v54, v55, v57, v58, v69, v70, v73, v74, v115, v116,
        v118, v119, v131, v176, v177, v187, v205, v310, v311, v312, v313, v479, v480, v588, v628, v646,
        v647, v649, v663, v691, v692, v694, v695, v704, v730, v740, v741, v751, v753, v760, v761, v762,
        v792, v802, v811, v813, v835, v841, v845, v848, v849;
    struct s_14061d090_33 *v4, *v11, *v23, *v30, *v61, *v85, *v112, *v114, *v133, *v139, *v147, *v155,
        *v175, *v183, *v196, *v201, *v229, *v238, *v254, *v259, *v266, *v270, *v274, *v305, *v314, *v332,
        *v340, *v345, *v352, *v356, *v359, *v367, *v372, *v379, *v383, *v386, *v393, *v397, *v402, *v405,
        *v407, *v415, *v420, *v427, *v431, *v434, *v441, *v448, *v455, *v458, *v459, *v460, *v470, *v482,
        *v492, *v502, *v513, *v524, *v537, *v558, *v570, *v583, *v591, *v594, *v617, *v620, *v623, *v626,
        *v632, *v638, *v650, *v678, *v699, *v705, *v712, *v716, *v766, *v768, *v772, *v775, *v791, *v796,
        *v804, *v807, *v819, *v825, *v829, *v832, *v840, *v853;
    uint128_t v5, v6, v7, v12, v13, v14, v16, v17, v21, v22, v63, v64, v67, v76, v77, v78, v82, v83, v84,
        v86, v87, v88, v91, v95, v96, v102, v103, v104, v105, v106, v110, v111, v120, v121, v122, v125,
        v126, v129, v130, v134, v136, v137, v138, v140, v141, v142, v143, v144, v145, v146, v148, v149,
        v150, v151, v152, v153, v154, v156, v157, v158, v167, v169, v170, v171, v172, v214, v215, v216,
        v217, v223, v224, v225, v226, v230, v231, v232, v233, v234, v237, v239, v240, v241, v253, v255,
        v256, v257, v258, v260, v261, v265, v267, v268, v276, v277, v278, v282, v283, v284, v285, v286,
        v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v315,
        v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v333, v335, v336, v341,
        v343, v344, v346, v348, v353, v355, v357, v360, v362, v363, v368, v370, v371, v373, v375, v380,
        v382, v384, v387, v388, v389, v394, v395, v396, v398, v399, v403, v404, v408, v410, v411, v416,
        v418, v419, v421, v423, v428, v430, v435, v437, v438, v442, v444, v445, v449, v451, v452, v461,
        v462, v463, v464, v465, v466, v467, v471, v472, v473, v474, v475, v476, v477, v483, v484, v485,
        v486, v487, v488, v489, v490, v493, v494, v495, v496, v497, v498, v499, v500, v503, v504, v505,
        v506, v507, v508, v509, v510, v511, v514, v515, v516, v517, v518, v519, v520, v521, v522, v525,
        v526, v527, v528, v530, v531, v532, v533, v534, v535, v538, v539, v540, v541, v543, v544, v545,
        v546, v547, v548, v552, v553, v554, v555, v556, v557, v559, v560, v561, v563, v564, v565, v566,
        v567, v568, v571, v572, v573, v575, v576, v577, v578, v579, v580, v581, v590, v592, v595, v596,
        v597, v598, v599, v600, v601, v602, v603, v604, v605, v606, v607, v608, v609, v610, v611, v612,
        v613, v614, v615, v618, v621, v624, v629, v630, v635, v639, v640, v645, v651, v652, v654, v662,
        v677, v734, v746, v754, v755, v756, v759, v764, v765, v773, v776, v777, v778, v779, v780, v781,
        v782, v783, v784, v785, v786, v787, v788, v798, v799, v800, v801, v805, v806, v826, v830, v831,
        v833, v834, v836, v837, v838, v839;
    float v8, v9, v10, v15, v18, v19, v20, v41, v46, v47, v48, v51, v52, v53, v56, v59, v60, v75, v79,
        v80, v81, v89, v90, v92, v93, v94, v97, v98, v99, v100, v101, v107, v108, v109, v113, v117, v123,
        v124, v127, v128, v132, v135, v173, v174, v193, v211, v218, v219, v220, v221, v227, v228, v235,
        v236, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v262, v263, v264, v269,
        v272, v273, v279, v280, v281, v287, v288, v289, v337, v338, v339, v349, v350, v351, v364, v365,
        v366, v376, v377, v378, v390, v391, v392, v400, v401, v406, v412, v413, v414, v424, v425, v426,
        v433, v439, v440, v446, v447, v453, v454, v456, v457, v468, v469, v481, v491, v501, v512, v523,
        v529, v536, v542, v549, v562, v569, v574, v582, v584, v585, v586, v587, v589, v593, v616, v619,
        v622, v625, v631, v636, v644, v653, v679, v690, v693, v698, v702, v721, v724, v725, v726, v750,
        v757, v789, v858;
    struct s_14061d090_69 *v24;
    uint8_t v25, v34, v35, v43, v178, v334, v342, v347, v354, v358, v361, v369, v374, v381, v385, v409,
        v417, v422, v429, v432, v436, v443, v450, v627, v680, v686, v688, v696, v708, v731, v733, v843;
    struct s_14061d090_70 *v26;
    struct s_14061d090_72 *v27;
    struct s_14061d090_34 *v28, *v33, *v65, *v159, *v160, *v163, *v179, *v197, *v222, *v306, *v307, *v328,
        *v329, *v478, *v550, *v551, *v633, *v634, *v637, *v655, *v660, *v675, *v681, *v683, *v700, *v707,
        *v718, *v722, *v727, *v729, *v735, *v736, *v745, *v763, *v770, *v774, *v803, *v818, *v822, *v828,
        *v842, *v844;
    struct s_14061d090_73 *v29, *v31;
    uint32_t v32, v36, v39, v40, v42, v71, v181, v182, v185, v186, v189, v190, v191, v192, v194, v195,
        v199, v200, v203, v204, v207, v208, v209, v210, v212, v213, v643, v657, v658, v661, v664, v666,
        v668, v676, v682, v684, v685, v689, v697, v701, v711, v717, v738, v739, v743, v744, v749, v771,
        v797, v808, v815, v820, v846, v847, v850, v857;
    struct s_14061d090_38 *v62, *v66, *v641, *v656, *v747, *v758;
    struct s_14061d090_44 *v68;
    struct s_14061d090_43 *v72;
    struct s_14061d090_35 *v161;
    bool v162, v659, v665, v670, v674, v687, v703;
    struct s_14061d090_36 *v164, *v165;
    struct s_14061d090_37 *v166, *v168;
    struct s_14061d090_47 *v180;
    struct s_14061d090_48 *v184;
    struct s_14061d090_49 *v188;
    struct s_14061d090_64 *v198;
    struct s_14061d090_65 *v202;
    struct s_14061d090_66 *v206;
    struct s_14061d090_67 *v271;
    struct s_14061d090_68 *v275;
    struct s_14061d090_39 *v308, *v309, *v330, *v719, *v723, *v728, *v737;
    struct s_14061d090_40 *v331;
    void *v642, *v648, *v706, *v709, *v714, *v748, *v752, *v793, *v814, *v816, *v823, *v851;
    int64_t v667, v669, v671, v672, v673;
    struct s_14061d090_50 *v710;
    struct s_14061d090_62 *v713;
    struct s_14061d090_63 *v715;
    struct s_14061d090_55 *v720;
    struct s_14125c030_0 *v732;
    struct s_14061d090_42 *v742;
    struct s_1405bd320_0 *v767;
    struct s_1405bd320_0 *v769;
    struct s_14061d090_60 *v790;
    struct s_1405bc160_1 *v794;
    struct s_14061d090_61 *v795;
    uint16_t v809, v854, v855;
    struct s_14061d090_53 *v810, *v812;
    struct s_140fb21f0_0 *v817;
    struct s_14061d090_59 *v821;
    struct s_14061d090_56 *v824;
    struct s_14061d090_57 *v827;
    struct s_14061d090_51 *v852;
    struct s_14061d090_52 *v856;
    uint8_t local_398[16];
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    if (a1 > 166) {
        return;
    }
    v1 = a1;
    v2 = v1 << 2;
    v3 = *(int32_u *)(g_146753630 + v2) + (uint64_t)g_146753630;
    switch (v1) {
    case 0:
        v4 = (struct s_14061d090_33 *)a2->f0x438_64;
        v5 = v_fsub32x4(*(uint128_t *)((void *)v4 + 9664), v_fadd32x4(v_shuffle32x4(xmm0, (uint128_t)v4->f0x277c_32, -1, -1, 4, -1), *(uint128_u *)&a2->f0x400_32));
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v10 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32)));
        a2->f0x8_f32 = v10;
        a2->f0x34b_16 = 257;
        a2->f0x2a4_16 = 257;
        a2->f0xc_f32 = v10 * v10;
        break;
    case 1:
        v11 = (struct s_14061d090_33 *)a2->f0x438_64;
        v12 = v_fsub32x4(*(uint128_t *)((void *)v11 + 9664), v_fadd32x4(v_shuffle32x4(xmm0, (uint128_t)v11->f0x277c_32, -1, -1, 4, -1), *(uint128_u *)&a2->f0x400_32));
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        a2->f0xc_f32 = v15 * v15;
        a2->f0x34c_8 = 1;
        a2->f0x2a5_8 = 1;
        break;
    case 2:
        v16 = v_fsub32x4(*(uint128_t *)(a2->f0x438_64 + 9664), *(uint128_u *)&a2->f0x400_32);
        v17 = v_fmul32x4(v16, v16);
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        v19 = as_f32(rsqrtss(as_u32(v18)));
        v20 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v18), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18), 0, 32)));
        a2->f0x10_f32 = v20;
        a2->f0x34d_16 = 257;
        a2->f0x2a6_16 = 257;
        a2->f0x14_f32 = v20 * v20;
        break;
    case 3:
        v21 = v_fsub32x4(*(uint128_t *)(a2->f0x438_64 + 9664), *(uint128_u *)&a2->f0x400_32);
        v22 = v_fmul32x4(v21, v21);
        a2->f0x14_32 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        a2->f0x34e_8 = 1;
        a2->f0x2a7_8 = 1;
        break;
    case 4:
        v23 = (struct s_14061d090_33 *)a2->f0x438_64;
        a2->f0x18_f32 = v23->f0x25c8_f32 - (v23->f0x277c_f32 + a2->f0x408_f32);
        a2->f0x34f_8 = 1;
        a2->f0x2a8_8 = 1;
        break;
    case 5:
        a2->f0x1c_32 = 0x7f7fffff;
        a2->f0x350_8 = 0;
        a2->f0x2a9_8 = 1;
        v24 = (struct s_14061d090_69 *)sub_145006cc0(a2->f0x410_64);
        if (v24 == NULL) {
            v25 = 0;
        } else {
            v26 = (struct s_14061d090_70 *)v24->f0x110_64;
            if (v26 == NULL || (*(uint8_t *)(v26->f0x0_64 + 129) & 1) == 0) {
                v27 = (struct s_14061d090_72 *)sub_1405bc160(v24->f0x108_64, v26);
                if (v27 == NULL) {
                    v25 = 0;
                } else if (v27->f0x30_8 != 2) {
                    v25 = 0;
                } else {
                    v25 = 1;
                }
            } else {
                v25 = 1;
            }
        }
        v28 = (struct s_14061d090_34 *)a2->f0x410_64;
        v29 = (struct s_14061d090_73 *)VCALL(v28, 18)(v28);
        v30 = (struct s_14061d090_33 *)a2->f0x438_64;
        if (v30->f0x110_64 == (uint64_t)v29) {
            if (a2->f0x430_8 != 1) {
                v31 = (struct s_14061d090_73 *)a2->f0x418_64;
                if (v31 == NULL) {
                    if ((int32_t)v30->f0x2794_32 < 0) {
                        if (a2->f0x2a4_8 != 0) {
                            v32 = a2->f0x8_32;
                            a2->f0x1c_32 = v32;
                            goto L_b565;
                        }
                    } else {
                        v33 = (struct s_14061d090_34 *)a2->f0x410_64;
                        v34 = a2->f0x2a4_8;
                        if ((v33->f0x55_8 & 2) == 0) {
                            v35 = v34;
                            goto L_b572;
                        }
                        if (v34 != 0) {
                            v36 = a2->f0x8_32;
                            a2->f0x1c_32 = v36;
                            goto L_b565;
                        }
                    }
                    a2->f0x34b_8 = 0;
                    a2->f0x8_32 = 0xc479c000;
                    a2->f0x2a4_8 = 1;
                    v37 = *(uint64_u *)&g_1487669f8;
                    v38 = *(uint64_u *)&g_148766a00;
                    if (v37 == 0) {
                        ((fn_t)v38)(0, a2);
                        v39 = a2->f0x8_32;
                        a2->f0x1c_32 = v39;
                        goto L_b565;
                    }
                    ((fn_t)v38)(v37, 0, a2);
                    v40 = a2->f0x8_32;
                    a2->f0x1c_32 = v40;
                    goto L_b565;
                }
                v41 = v31->f0x44_f32;
                if (v41 >= 0.0f) {
                    v42 = as_u32(v41);
                    a2->f0x1c_32 = v42;
                    goto L_b565;
                }
                v43 = a2->f0x2a4_8;
                v35 = v43;
                if (v41 == -1.0f) {
                    if (v43 == 0) {
                        a2->f0x34b_8 = 0;
                        a2->f0x8_32 = 0xc479c000;
                        a2->f0x2a4_8 = 1;
                        v44 = *(uint64_u *)&g_1487669f8;
                        v45 = *(uint64_u *)&g_148766a00;
                        if (v44 == 0) {
                            ((fn_t)v45)(0, a2);
                        } else {
                            ((fn_t)v45)(v44, 0, a2);
                        }
                    }
                    v46 = a2->f0x8_f32;
                    if (v46 >= 50.0f) {
                        a2->f0x1c_32 = 0x7f7fffff;
                        goto L_b565;
                    }
                    if (((v25 ^ 1) | !(3.4028235e38f > v46)) != 0) break;
                    v47 = v46;
                    v48 = v47 + v47;
                    a2->f0x1c_f32 = v48;
                    goto L_b565;
                }
            L_b572:
                if (v35 == 0) {
                    a2->f0x34b_8 = 0;
                    a2->f0x8_32 = 0xc479c000;
                    a2->f0x2a4_8 = 1;
                    v49 = *(uint64_u *)&g_1487669f8;
                    v50 = *(uint64_u *)&g_148766a00;
                    if (v49 == 0) {
                        ((fn_t)v50)(0, a2);
                    } else {
                        ((fn_t)v50)(v49, 0, a2);
                    }
                }
                if (a2->f0x34b_8 != 1) break;
                v51 = a2->f0x8_f32;
                v52 = v51 + v51;
                a2->f0x1c_f32 = v52;
            } else {
                if ((int8_t)v30->f0x2795_8 < 0) {
                    v53 = 0.0f;
                } else {
                    v53 = v30->f0x2788_f32;
                    if (a2->f0x2a4_8 == 0) {
                        a2->f0x34b_8 = 0;
                        a2->f0x8_32 = 0xc479c000;
                        a2->f0x2a4_8 = 1;
                        v54 = *(uint64_u *)&g_1487669f8;
                        v55 = *(uint64_u *)&g_148766a00;
                        if (v54 == 0) {
                            ((fn_t)v55)(0, a2);
                        } else {
                            ((fn_t)v55)(v54, 0, a2);
                        }
                    }
                    if (a2->f0x34b_8 != 0) {
                        v53 = f32_max_x86(v53, a2->f0x8_f32);
                    }
                }
                a2->f0x1c_f32 = v53;
            }
        } else if (a2->f0x2a4_8 != 0) {
            v56 = a2->f0x8_f32 * 1.2f;
            a2->f0x1c_f32 = v56;
        } else {
            a2->f0x34b_8 = 0;
            a2->f0x8_32 = 0xc479c000;
            a2->f0x2a4_8 = 1;
            v57 = *(uint64_u *)&g_1487669f8;
            v58 = *(uint64_u *)&g_148766a00;
            if (v57 == 0) {
                ((fn_t)v58)(0, a2);
                v59 = a2->f0x8_f32 * 1.2f;
                a2->f0x1c_f32 = v59;
            } else {
                ((fn_t)v58)(v57, 0, a2);
                v60 = a2->f0x8_f32 * 1.2f;
                a2->f0x1c_f32 = v60;
            }
        }
    L_b565:
        a2->f0x350_8 = 1;
        a2->f0x2a9_8 = 1;
        break;
    case 6:
        a2->f0x20_32 = 0x7f7fffff;
        a2->f0x351_8 = 0;
        a2->f0x2aa_8 = 1;
        v61 = (struct s_14061d090_33 *)a2->f0x438_64;
        if (a2->f0x430_8 != 1 || (int8_t)v61->f0x2795_8 >= 0) {
            v62 = (struct s_14061d090_38 *)v61->f0xd0_64;
            if (v62 == NULL) break;
            v63 = *(uint128_t *)((void *)v61 + 9664);
            local_328 = *(uint128_t *)&a2->f0x400_32;
            local_318 = v63;
            v64 = sub_1408d7cb0((void *)v62 + 0x29ed0, &local_318, &local_328);
            a2->f0x20_32 = v64;
        } else {
            v65 = (struct s_14061d090_34 *)a2->f0x410_64;
            if ((uint32_t)VCALL(v65, 1)(v65, v3, g_146753630)   != 2) {
                v66 = *(ptr_u *)(a2->f0x438_64 + 208);
                if (v66 == NULL) break;
                local_308 = *(uint128_t *)&a2->f0x400_32;
                v67 = sub_141fd7250((void *)v66 + 0x29ed0, &local_308);
                a2->f0x20_32 = v67;
            } else {
                a2->f0x20_32 = 0;
            }
        }
        a2->f0x351_8 = 1;
        a2->f0x2aa_8 = 1;
        break;
    case 7:
        a2->f0x24_32 = 0x7f7fffff;
        a2->f0x352_8 = 0;
        a2->f0x2ab_8 = 1;
        v68 = (struct s_14061d090_44 *)a2->f0x420_64;
        if (v68 == NULL) {
            if (a2->f0x2ed_8 == 0) {
                a2->f0x394_8 = 0;
                a2->f0x12c_32 = 0xc479c000;
                a2->f0x2ed_8 = 1;
                v69 = *(uint64_u *)&g_1487669f8;
                v70 = *(uint64_u *)&g_148766a00;
                if (v69 == 0) {
                    ((fn_t)v70)(73, a2, g_146753630);
                } else {
                    ((fn_t)v70)(v69, 73, a2);
                }
            }
            a2->f0x24_32 = a2->f0x12c_32;
            a2->f0x352_8 = 1;
            a2->f0x2ab_8 = 1;
        } else {
            v71 = v68->f0x44_32;
            a2->f0x24_32 = v71;
            a2->f0x352_8 = (uint8_t)((uint32_t)v_fcmp_uge32x4((uint128_t)v71, 0) | (uint32_t)v_fcmp_uge32x4(0xc0000000, (uint128_t)v71)) & 1;
        }
        break;
    case 8:
        a2->f0x28_32 = 0x7f7fffff;
        a2->f0x353_8 = 0;
        a2->f0x2ac_8 = 1;
        v72 = (struct s_14061d090_43 *)a2->f0x428_64;
        if (v72 == NULL) {
            if ((*(uint8_t *)(a2->f0x410_64 + 85) & 2) == 0) {
                return;
            }
            if (a2->f0x2af_8 == 0) {
                a2->f0x356_8 = 0;
                a2->f0x34_32 = 0xc479c000;
                a2->f0x2af_8 = 1;
                v73 = *(uint64_u *)&g_1487669f8;
                v74 = *(uint64_u *)&g_148766a00;
                if (v73 == 0) {
                    ((fn_t)v74)(11, a2, g_146753630);
                } else {
                    ((fn_t)v74)(v73, 11, a2);
                }
            }
            a2->f0x28_32 = a2->f0x34_32;
            a2->f0x353_8 = 1;
            a2->f0x2ac_8 = 1;
        } else {
            v75 = v72->f0x44_f32;
            if (v75 >= 0.0f) {
                a2->f0x28_f32 = v75;
                a2->f0x353_8 = 1;
            }
        }
        break;
    case 9:
        v76 = v_fsub32x4(*(uint128_t *)(a2->f0x438_64 + 9696), *(uint128_u *)&a2->f0x400_32);
        v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
        v80 = as_f32(rsqrtss(as_u32(v79)));
        v81 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v79), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v80 * v80 * v79, -0.5f, 0.5f), v80, v80) * v79), 0, 32)));
        a2->f0x2c_f32 = v81;
        a2->f0x354_16 = 257;
        a2->f0x2ad_16 = 257;
        a2->f0x30_f32 = v81 * v81;
        break;
    case 10:
        v82 = v_fsub32x4(*(uint128_t *)(a2->f0x438_64 + 9696), *(uint128_u *)&a2->f0x400_32);
        v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        a2->f0x30_32 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        a2->f0x355_8 = 1;
        a2->f0x2ae_8 = 1;
        break;
    case 11: case 35: case 81: case 82: case 84: case 86: case 87: case 88:
        v85 = (struct s_14061d090_33 *)a2->f0x438_64;
        v86 = v_fsub32x4(*(uint128_t *)&v85->f0x25f0_32, *(uint128_u *)&a2->f0x400_32);
        v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)));
        v90 = as_f32(rsqrtss(as_u32(v89)));
        v91 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v89), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v90 * v90 * v89, -0.5f, 0.5f), v90, v90) * v89), 0, 32);
        a2->f0x34_32 = v91;
        a2->f0x356_16 = 257;
        a2->f0x2af_16 = 257;
        a2->f0x38_f32 = as_f32((uint32_t)v91) * as_f32((uint32_t)v91);
        a2->f0x94_f32 = as_f32((uint32_t)v91) - v85->f0x2778_f32;
        a2->f0x36e_8 = 1;
        a2->f0x2c7_8 = 1;
        v92 = v85->f0x276c_f32;
        a2->f0x14c_32 = (uint32_t)~(int32_t)-(int32_t)!(0.0f <= v92) & as_u32(as_f32((uint32_t)v91) - v92);
        a2->f0x39c_8 = 1;
        a2->f0x2f5_8 = 1;
        v93 = v85->f0x2770_f32;
        v94 = v85->f0x2774_f32;
        v95 = insert128(v91, (uint32_t)-(int32_t)(as_f32((uint32_t)v91) < v93), 0, 32) & (uint128_t)as_u32(v93 - as_f32((uint32_t)v91));
        v96 = (uint128_t)(uint32_t)-(int32_t)(v94 < as_f32((uint32_t)v91)) & insert128(v91, as_u32(as_f32((uint32_t)v91) - v94), 0, 32);
        v97 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v95)), v95, v96));
        a2->f0x150_f32 = v97;
        a2->f0x39d_8 = 1;
        a2->f0x2f6_8 = 1;
        a2->f0x160_32 = v95;
        a2->f0x3a1_16 = 257;
        a2->f0x2fa_16 = 257;
        a2->f0x164_32 = v96;
        v98 = v85->f0x2770_f32;
        v99 = v85->f0x2778_f32;
        if (!(v98 > v99)) {
            v100 = v85->f0x2774_f32;
            if (!(v99 > v100)) {
                v101 = 0.0f;
            } else {
                v101 = v99 - v100;
            }
        } else {
            v101 = v98 - v99;
        }
        a2->f0x158_f32 = v97 - v101;
        a2->f0x39f_8 = 1;
        a2->f0x2f8_8 = 1;
        a2->f0x168_f32 = f32_fma(v85->f0x2774_f32 + v85->f0x2770_f32, -0.5f, as_f32((uint32_t)v91));
        a2->f0x3a3_8 = 1;
        a2->f0x2fc_8 = 1;
        break;
    case 12:
        v102 = v_fsub32x4(*(uint128_t *)(a2->f0x438_64 + 9712), *(uint128_u *)&a2->f0x400_32);
        v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        a2->f0x38_32 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        a2->f0x357_8 = 1;
        a2->f0x2b0_8 = 1;
        break;
    case 13:
        v105 = v_fsub32x4(*(uint128_t *)(a2->f0x438_64 + 9712), *(uint128_u *)&a2->f0x400_32);
        v106 = v_fmul32x4(v105, v105);
        v107 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)));
        v108 = as_f32(rsqrtss(as_u32(v107)));
        v109 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v107), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v108 * v108 * v107, -0.5f, 0.5f), v108, v108) * v107), 0, 32)));
        a2->f0x3c_f32 = v109;
        a2->f0x358_16 = 257;
        a2->f0x2b1_16 = 257;
        a2->f0x40_f32 = v109 * v109;
        break;
    case 14:
        v110 = v_fsub32x4(*(uint128_t *)(a2->f0x438_64 + 9712), *(uint128_u *)&a2->f0x400_32);
        v111 = v_fmul32x4(v110, v110);
        a2->f0x40_32 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        a2->f0x359_8 = 1;
        a2->f0x2b2_8 = 1;
        break;
    case 15:
        v112 = (struct s_14061d090_33 *)a2->f0x438_64;
        v113 = v112->f0x25f8_f32 - (v112->f0x277c_f32 + a2->f0x408_f32);
        a2->f0x44_f32 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v113) ^ u128(0x8000000080000000, 0x8000000080000000))), v113);
        a2->f0x35a_8 = 1;
        a2->f0x2b3_8 = 1;
        break;
    case 16:
        v114 = (struct s_14061d090_33 *)a2->f0x438_64;
        a2->f0x48_f32 = v114->f0x25f8_f32 - (v114->f0x277c_f32 + a2->f0x408_f32);
        a2->f0x35b_8 = 1;
        a2->f0x2b4_8 = 1;
        break;
    case 17:
        if (a2->f0x2b1_8 == 0) {
            a2->f0x358_8 = 0;
            a2->f0x3c_32 = 0xc479c000;
            a2->f0x2b1_8 = 1;
            v115 = *(uint64_u *)&g_1487669f8;
            v116 = *(uint64_u *)&g_148766a00;
            if (v115 == 0) {
                ((fn_t)v116)(13, a2, g_146753630);
            } else {
                ((fn_t)v116)(v115, 13, a2);
            }
        }
        v117 = a2->f0x3c_f32;
        if (a2->f0x2b3_8 == 0) {
            a2->f0x35a_8 = 0;
            a2->f0x44_32 = 0xc479c000;
            a2->f0x2b3_8 = 1;
            v118 = *(uint64_u *)&g_1487669f8;
            v119 = *(uint64_u *)&g_148766a00;
            if (v118 == 0) {
                ((fn_t)v119)(15);
            } else {
                ((fn_t)v119)(v118, 15, a2);
            }
        }
        a2->f0x4c_f32 = a2->f0x44_f32 / f32_max_x86(v117, 0.01f);
        a2->f0x35c_8 = 1;
        a2->f0x2b5_8 = 1;
        break;
    case 18:
        v120 = v_fsub32x4(*(uint128_t *)(a2->f0x438_64 + 9728), *(uint128_u *)&a2->f0x400_32);
        v121 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
        v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
        v123 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7)));
        v124 = as_f32(rsqrtss(as_u32(v123)));
        a2->f0x50_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v123), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v124 * v124 * v123, -0.5f, 0.5f), v124, v124) * v123), 0, 32);
        a2->f0x35d_8 = 1;
        a2->f0x2b6_8 = 1;
        break;
    case 19:
        v125 = v_fsub32x4(*(uint128_t *)(a2->f0x438_64 + 9728), *(uint128_u *)&a2->f0x400_32);
        v126 = v_fmul32x4(v125, v125);
        v127 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7)));
        v128 = as_f32(rsqrtss(as_u32(v127)));
        a2->f0x54_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v127), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v128 * v128 * v127, -0.5f, 0.5f), v128, v128) * v127), 0, 32);
        a2->f0x35e_8 = 1;
        a2->f0x2b7_8 = 1;
        break;
    case 20:
        a2->f0x5c_32 = 0x4cbebc20;
        a2->f0x360_8 = 0;
        a2->f0x2b9_8 = 1;
        v129 = *(uint128_t *)(a2->f0x438_64 + 0x2720);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v129, 0)) & 7) != 0) {
            v130 = *(uint128_t *)&a2->f0x400_32;
            local_2d8 = v129;
            local_2c8 = v130;
            local_2e8 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
            local_2f8 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
            sub_1405c12f0(local_398, &local_2c8, &local_2d8, &local_2e8, &local_2f8);
            a2->f0x58_32 = *(uint32_u *)local_398;
            a2->f0x35f_8 = 1;
            a2->f0x2b8_8 = 1;
        }
        break;
    case 21:
        a2->f0x5c_32 = 0x4cbebc20;
        a2->f0x360_8 = 0;
        a2->f0x2b9_8 = 1;
        v131 = a2->f0x438_64 + 0x2720;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v131)) & 7) != 0) {
            local_b8 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
            local_c8 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
            local_d8 = *(uint128_t *)v131;
            local_e8 = *(uint128_t *)&a2->f0x400_32;
            sub_14264a720(local_398, &local_e8, &local_d8, &local_c8, &local_b8);
            v132 = *(float_u *)local_398;
            a2->f0x5c_f32 = v132;
            a2->f0x58_f32 = v132 * v132;
            a2->f0x35f_16 = 257;
            a2->f0x2b8_16 = 257;
        }
        break;
    case 22:
        a2->f0x60_32 = 0x4cbebc20;
        a2->f0x361_8 = 0;
        a2->f0x2ba_8 = 1;
        v133 = (struct s_14061d090_33 *)a2->f0x438_64;
        v134 = *(uint128_t *)((void *)v133 + 0x2720);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v134, 0)) & 7) != 0) {
            v135 = v133->f0x2750_f32;
            if (v135 > 0.0f) {
                v136 = v_fsub32x4(*(uint128_t *)&a2->f0x400_32, v134);
                v137 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
                v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                a2->f0x60_f32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7))) / (v135 * v135);
                a2->f0x361_8 = 1;
                a2->f0x2ba_8 = 1;
            }
        }
        break;
    case 23:
        a2->f0x64_32 = 0xbf800000;
        a2->f0x362_8 = 0;
        a2->f0x2bb_8 = 1;
        v139 = (struct s_14061d090_33 *)a2->f0x438_64;
        v140 = *(uint128_t *)((void *)v139 + 0x2730);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v140, 0)) & 7) != 0) {
            v141 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)&a2->f0x400_32, *(uint128_u *)((void *)v139 + 9664)), 0, 0, 1, 6, 3);
            v142 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
            v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
            v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
            v145 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v144) & v_fmul32x4(rsqrtps(v144), v141), v140), 0, 0, 1, 2, 7);
            v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
            a2->f0x64_32 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
            a2->f0x362_8 = 1;
            a2->f0x2bb_8 = 1;
        }
        break;
    case 24:
        a2->f0x68_32 = 0;
        a2->f0x363_8 = 0;
        a2->f0x2bc_8 = 1;
        v147 = (struct s_14061d090_33 *)a2->f0x438_64;
        v148 = *(uint128_t *)((void *)v147 + 0x2740);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v148, 0)) & 7) != 0) {
            v149 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)&a2->f0x400_32, *(uint128_u *)((void *)v147 + 9664)), 0, 0, 1, 6, 3);
            v150 = v_shuffle32x4(v_fmul32x4(v149, v149), 0, 0, 1, 2, 7);
            v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
            v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
            v153 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v152) & v_fmul32x4(rsqrtps(v152), v149), v148), 0, 0, 1, 2, 7);
            v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
            a2->f0x68_32 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
            a2->f0x363_8 = 1;
            a2->f0x2bc_8 = 1;
        }
        break;
    case 25:
        v155 = (struct s_14061d090_33 *)a2->f0x438_64;
        if (v155->f0x118_64 == 0) {
            a2->f0x6c_32 = 0;
            a2->f0x364_8 = 0;
            a2->f0x2bd_8 = 1;
        } else {
            v156 = v_fsub32x4(*(uint128_t *)&a2->f0x400_32, *(uint128_u *)&v155->f0x25f0_32);
            v157 = v_shuffle32x4(v156, v156, 1, 1, 3, 3);
            v158 = insert128(v157, as_u32(f32_fma(as_f32((uint32_t)v156), v155->f0x2700_f32, as_f32((uint32_t)v157) * v155->f0x2704_f32)), 0, 32);
            if ((v155->f0x2798_8 & 0x20) == 0) {
                v158 = v158 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            a2->f0x6c_32 = v158;
            a2->f0x364_8 = 1;
            a2->f0x2bd_8 = 1;
        }
        break;
    case 26:
        v159 = (struct s_14061d090_34 *)a2->f0x410_64;
        if (VCALL(v159, 19)(v159, v3, g_146753630)   == 0) {
            a2->f0x70_32 = 0;
        } else {
            a2->f0x70_32 = 0x3f800000;
        }
        a2->f0x365_8 = 1;
        a2->f0x2be_8 = 1;
        break;
    case 27: case 28:
        a2->f0x74_64 = 0;
        a2->f0x366_16 = 0;
        a2->f0x2bf_16 = 257;
        v160 = (struct s_14061d090_34 *)a2->f0x410_64;
        v161 = (struct s_14061d090_35 *)VCALL(v160, 19)(v160, v3, g_146753630);
        v162 = v161 == NULL;
        if (v162) {
            v163 = (struct s_14061d090_34 *)a2->f0x410_64;
            v164 = (struct s_14061d090_36 *)VCALL(v163, 20)(v163);
            if (v164 == NULL || *(uint64_u *)(a2->f0x438_64 + 272) == (uint64_t)v164) goto L_b447;
        } else {
            v165 = (struct s_14061d090_36 *)sub_140830a60(v161->f0x9c_32);
            if (v165 == NULL) goto L_b447;
            v166 = *(ptr_u *)(a2->f0x438_64 + 280);
            if (v166 != NULL) {
                if ((uint64_t)v165 == sub_140830a60(v166->f0x9c_32)) goto L_b447;
            }
            ((void (*)(FD_ANYARGS))sub_143d13640)(v165->f0x8_64,   &v167);
            if (!(f32_max_x86(as_f32((uint32_t)(v167 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v167)) > 1.0f)) goto L_b447;
        }
        a2->f0x78_32 = 0x3f800000;
        a2->f0x367_8 = 1;
        a2->f0x2c0_8 = 1;
    L_b447:
        v168 = *(ptr_u *)(a2->f0x438_64 + 280);
        if (v168 != NULL) {
            if ((v162 | ((void *)v168 != v161)) != 0) {
                a2->f0x74_32 = 0x3f800000;
                a2->f0x366_8 = 1;
                a2->f0x2bf_8 = 1;
            }
        }
        break;
    case 29:
        v169 = *(uint128_t *)(a2->f0x438_64 + 0x2710);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v169, 0)) & 7) != 0) {
            v170 = v_fsub32x4(v169, *(uint128_u *)&a2->f0x400_32);
            v171 = v_shuffle32x4(v_fmul32x4(v170, v170), 0, 0, 1, 2, 7);
            v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
            v173 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7)));
            v174 = as_f32(rsqrtss(as_u32(v173)));
            a2->f0x7c_f32 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v173), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v174 * v174 * v173, -0.5f, 0.5f), v174, v174) * v173), 0, 32))) - as_f32((uint32_t)v_shuffle32x4(v169, v169, 3, 3, 7, 7));
            a2->f0x368_8 = 1;
            a2->f0x2c1_8 = 1;
        } else {
            a2->f0x7c_32 = 0;
            a2->f0x368_8 = 0;
            a2->f0x2c1_8 = 1;
        }
        break;
    case 30:
        v175 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v175->f0x279a_8 & 4) != 0) {
            a2->f0x80_32 = 0;
            goto L_b561;
        }
        if (v175->f0x460_64 == 0) {
            if (a2->f0x2c1_8 == 0) {
                a2->f0x368_8 = 0;
                a2->f0x7c_32 = 0xc479c000;
                a2->f0x2c1_8 = 1;
                v176 = *(uint64_u *)&g_1487669f8;
                v177 = *(uint64_u *)&g_148766a00;
                if (v176 == 0) {
                    ((fn_t)v177)(29, a2, g_146753630);
                } else {
                    ((fn_t)v177)(v176, 29, a2);
                }
            }
            v178 = a2->f0x368_8;
            a2->f0x80_32 = a2->f0x7c_32;
            a2->f0x369_8 = v178;
            a2->f0x2c2_8 = 1;
            return;
        }
        v179 = (struct s_14061d090_34 *)a2->f0x410_64;
        v180 = (struct s_14061d090_47 *)VCALL(v179, 15)(v179, v3, g_146753630);
        v181 = v180->f0x0_32;
        v182 = v180->f0x4_32;
        if (((v182 != 0xffff) & (v181 != -1)) != 1) goto L_b487;
        v183 = (struct s_14061d090_33 *)a2->f0x438_64;
        v184 = (struct s_14061d090_48 *)v183->f0x460_64;
        v185 = v184->f0x48_32;
        if (v185 == 0) goto L_b387;
        v186 = v185 - 1;
        v187 = v184->f0x50_64;
        v188 = (struct s_14061d090_49 *)(v187 + ((uint64_t)(v186 & v182) << 4));
        v189 = *(uint32_u *)v188;
        if (v189 == -1) goto L_b387;
        v190 = *(uint32_u *)((void *)v188 + 4);
        if (v190 == 0xffff) goto L_b387;
        v191 = v189;
        v192 = v190;
        for (;;) {
            if (v191 == v181 && v192 == v182) {
                v193 = v188->f0xc_f32 - v183->f0x271c_f32;
                a2->f0x80_32 = as_u32(v193);
                goto L_b561;
            }
            v188 = (struct s_14061d090_49 *)(v187 + ((uint64_t)((uint32_t)(((uint64_t)v188 - v187 + 16) >> 4) & v186) << 4));
            v194 = *(uint32_u *)v188;
            if (v194 == -1) goto L_b387;
            v195 = *(uint32_u *)((void *)v188 + 4);
            if (v195 == 0xffff) goto L_b387;
            v191 = v194;
            v192 = v195;
        }
        break;
    case 31:
        v196 = (struct s_14061d090_33 *)a2->f0x438_64;
        if (v196->f0xa8_64 != 0) {
            v197 = (struct s_14061d090_34 *)a2->f0x410_64;
            v198 = (struct s_14061d090_64 *)VCALL(v197, 15)(v197, v3, g_146753630);
            v199 = v198->f0x0_32;
            v200 = v198->f0x4_32;
            if (((v200 != 0xffff) & (v199 != -1)) != 1) goto L_b487;
            v201 = (struct s_14061d090_33 *)a2->f0x438_64;
            v202 = (struct s_14061d090_65 *)v201->f0xa8_64;
            v203 = v202->f0x48_32;
            if (v203 == 0) goto L_b387;
            v204 = v203 - 1;
            v205 = v202->f0x50_64;
            v206 = (struct s_14061d090_66 *)(v205 + ((uint64_t)(v204 & v200) << 4));
            v207 = *(uint32_u *)v206;
            if (v207 == -1) goto L_b387;
            v208 = *(uint32_u *)((void *)v206 + 4);
            if (v208 == 0xffff) goto L_b387;
            v209 = v207;
            v210 = v208;
            for (;;) {
                if (v209 == v199 && v210 == v200) {
                    v211 = v206->f0xc_f32 - v201->f0xbc_f32;
                    a2->f0x80_32 = as_u32(v211);
                    goto L_b561;
                }
                v206 = (struct s_14061d090_66 *)(v205 + ((uint64_t)((uint32_t)(((uint64_t)v206 - v205 + 16) >> 4) & v204) << 4));
                v212 = *(uint32_u *)v206;
                if (v212 == -1) goto L_b387;
                v213 = *(uint32_u *)((void *)v206 + 4);
                if (v213 == 0xffff) goto L_b387;
                v209 = v212;
                v210 = v213;
            }
        }
        v214 = *(uint128_t *)((void *)v196 + 176);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v214, 0)) & 7) != 0) {
            v215 = v_fsub32x4(v214, *(uint128_u *)&a2->f0x400_32);
            v216 = v_shuffle32x4(v_fmul32x4(v215, v215), 0, 0, 1, 2, 7);
            v217 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
            v218 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7)));
            v219 = as_f32(rsqrtss(as_u32(v218)));
            v220 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v218), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v219 * v219 * v218, -0.5f, 0.5f), v219, v219) * v218), 0, 32)));
            v221 = v220 - as_f32((uint32_t)v_shuffle32x4(v214, v214, 3, 3, 7, 7));
            a2->f0x80_32 = as_u32(v221);
            goto L_b561;
        }
        break;
    case 32:
        v222 = (struct s_14061d090_34 *)a2->f0x410_64;
        a2->f0x88_32 = (uint32_t)VCALL(v222, 21)(v222, v3, g_146753630);
        a2->f0x36b_8 = 1;
        a2->f0x2c4_8 = 1;
        break;
    case 33:
        v223 = *(uint128_t *)(a2->f0x438_64 + 9968);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v223 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            a2->f0x8c_32 = 0;
        } else {
            v224 = v_fsub32x4(v223, *(uint128_u *)&a2->f0x400_32);
            v225 = v_shuffle32x4(v_fmul32x4(v224, v224), 0, 0, 1, 2, 7);
            v226 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
            v227 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7)));
            v228 = as_f32(rsqrtss(as_u32(v227)));
            a2->f0x8c_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v227), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v228 * v228 * v227, -0.5f, 0.5f), v228, v228) * v227), 0, 32);
        }
        a2->f0x36c_8 = 1;
        a2->f0x2c5_8 = 1;
        break;
    case 34:
        v229 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v229->f0x2797_8 & 1) != 0) {
            v230 = *(uint128_t *)((void *)v229 + 9520);
            v231 = *(uint128_t *)((void *)v229 + 9536);
            v232 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v230, v231), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v231, v230), *(uint128_u *)&a2->f0x400_32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v233 = v_shuffle32x4(v_fmul32x4(v232, v232), 0, 0, 1, 2, 7);
            v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
            v235 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7)));
            v236 = as_f32(rsqrtss(as_u32(v235)));
            a2->f0x90_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v235), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v236 * v236 * v235, -0.5f, 0.5f), v236, v236) * v235), 0, 32);
            a2->f0x36d_8 = 1;
            a2->f0x2c6_8 = 1;
        }
        break;
    case 36: case 42: case 83: case 85:
        v237 = *(uint128_t *)&a2->f0x400_32;
        v238 = (struct s_14061d090_33 *)a2->f0x438_64;
        local_268 = v237;
        v239 = v_fsub32x4(*(uint128_t *)sub_142d6db60(v238, &local_268), v237);
        v240 = v_shuffle32x4(v_fmul32x4(v239, v239), 0, 0, 1, 2, 7);
        v241 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
        v242 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7)));
        v243 = as_f32(rsqrtss(as_u32(v242)));
        v244 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v242), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v243 * v243 * v242, -0.5f, 0.5f), v243, v243) * v242), 0, 32)));
        a2->f0x98_f32 = v244;
        a2->f0x36f_16 = 257;
        a2->f0x2c8_16 = 257;
        a2->f0x9c_f32 = v244 * v244;
        a2->f0xb0_f32 = v244 - v238->f0x2778_f32;
        a2->f0x375_8 = 1;
        a2->f0x2ce_8 = 1;
        if ((v238->f0x2799_8 & 8) != 0) {
            a2->f0x154_32 = 0;
            a2->f0x39e_8 = 1;
            a2->f0x2f7_8 = 1;
            v245 = 0.0f;
            v246 = 0.0f;
        } else {
            v247 = v238->f0x2770_f32;
            if (!(v247 > v244)) {
                v248 = v238->f0x2774_f32;
                if (!(v244 > v248)) {
                    v245 = 0.0f;
                } else {
                    v249 = v244 - v248;
                    if ((int8_t)v238->f0x2796_8 > -1) {
                        v245 = v249;
                    } else {
                        v245 = v249 * *(float_u *)&g_147c3228c;
                    }
                }
            } else {
                v245 = v247 - v244;
                if ((v238->f0x2796_8 & 0x40) != 0 && v247 > v238->f0x2778_f32) {
                    v245 = 0.0f;
                }
            }
            a2->f0x154_32 = as_u32(v245);
            a2->f0x39e_8 = 1;
            a2->f0x2f7_8 = 1;
            v250 = v238->f0x2770_f32;
            v251 = v238->f0x2778_f32;
            if (!(v250 > v251)) {
                v252 = v238->f0x2774_f32;
                if (!(v251 > v252)) {
                    v246 = 0.0f;
                } else {
                    v246 = v251 - v252;
                    if ((int8_t)v238->f0x2796_8 <= -1) {
                        v246 = v246 * *(float_u *)&g_147c3228c;
                    }
                }
            } else if ((v238->f0x2796_8 & 0x40) != 0) {
                v246 = 0.0f;
            } else {
                v246 = v250 - v251;
            }
        }
        a2->f0x15c_f32 = v245 - v246;
        a2->f0x3a0_8 = 1;
        a2->f0x2f9_8 = 1;
        break;
    case 37:
        v253 = *(uint128_t *)&a2->f0x400_32;
        v254 = (struct s_14061d090_33 *)a2->f0x438_64;
        local_2b8 = v253;
        v255 = v_fsub32x4(*(uint128_t *)sub_142d6db60(v254, &local_2b8), v253);
        v256 = v_shuffle32x4(v_fmul32x4(v255, v255), 0, 0, 1, 2, 7);
        v257 = v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7));
        a2->f0x9c_32 = v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7));
        a2->f0x370_8 = 1;
        a2->f0x2c9_8 = 1;
        break;
    case 38:
        v258 = *(uint128_t *)&a2->f0x400_32;
        v259 = (struct s_14061d090_33 *)a2->f0x438_64;
        local_2a8 = v258;
        v260 = v_fsub32x4(*(uint128_t *)sub_142d6db60(v259, &local_2a8), v258);
        v261 = v_fmul32x4(v260, v260);
        v262 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7)));
        v263 = as_f32(rsqrtss(as_u32(v262)));
        v264 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v262), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v263 * v263 * v262, -0.5f, 0.5f), v263, v263) * v262), 0, 32)));
        a2->f0xa0_f32 = v264;
        a2->f0x371_16 = 257;
        a2->f0x2ca_16 = 257;
        a2->f0xa4_f32 = v264 * v264;
        break;
    case 39:
        v265 = *(uint128_t *)&a2->f0x400_32;
        v266 = (struct s_14061d090_33 *)a2->f0x438_64;
        local_298 = v265;
        v267 = v_fsub32x4(*(uint128_t *)sub_142d6db60(v266, &local_298), v265);
        v268 = v_fmul32x4(v267, v267);
        a2->f0xa4_32 = v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7));
        a2->f0x372_8 = 1;
        a2->f0x2cb_8 = 1;
        break;
    case 40:
        v269 = a2->f0x408_f32;
        v270 = (struct s_14061d090_33 *)a2->f0x438_64;
        local_288 = *(uint128_t *)&a2->f0x400_32;
        v271 = (struct s_14061d090_67 *)sub_142d6db60(v270, &local_288);
        v272 = v271->f0x8_f32 - (v269 + v270->f0x277c_f32);
        a2->f0xa8_f32 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v272) ^ u128(0x8000000080000000, 0x8000000080000000))), v272);
        a2->f0x373_8 = 1;
        a2->f0x2cc_8 = 1;
        break;
    case 41:
        v273 = a2->f0x408_f32;
        v274 = (struct s_14061d090_33 *)a2->f0x438_64;
        local_278 = *(uint128_t *)&a2->f0x400_32;
        v275 = (struct s_14061d090_68 *)sub_142d6db60(v274, &local_278);
        a2->f0xac_f32 = v275->f0x8_f32 - (v273 + v274->f0x277c_f32);
        a2->f0x374_8 = 1;
        a2->f0x2cd_8 = 1;
        break;
    case 43: case 44: case 45: case 46:
        break;
    case 47:
        v276 = v_fsub32x4(*(uint128_t *)(a2->f0x438_64 + 9648), *(uint128_u *)&a2->f0x400_32);
        v277 = v_shuffle32x4(v_fmul32x4(v276, v276), 0, 0, 1, 2, 7);
        v278 = v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7));
        v279 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v278, v278, 0, 2, 4, 6), v_shuffle32x4(v278, v278, 1, 3, 5, 7)));
        v280 = as_f32(rsqrtss(as_u32(v279)));
        v281 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v279), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v280 * v280 * v279, -0.5f, 0.5f), v280, v280) * v279), 0, 32)));
        a2->f0xc4_f32 = v281;
        a2->f0x37a_16 = 257;
        a2->f0x2d3_16 = 257;
        a2->f0xc8_f32 = v281 * v281;
        break;
    case 48:
        v282 = v_fsub32x4(*(uint128_t *)(a2->f0x438_64 + 9648), *(uint128_u *)&a2->f0x400_32);
        v283 = v_shuffle32x4(v_fmul32x4(v282, v282), 0, 0, 1, 2, 7);
        v284 = v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
        a2->f0xc8_32 = v_fadd32x4(v_shuffle32x4(v284, v284, 0, 2, 4, 6), v_shuffle32x4(v284, v284, 1, 3, 5, 7));
        a2->f0x37b_8 = 1;
        a2->f0x2d4_8 = 1;
        break;
    case 49:
        v285 = v_fsub32x4(*(uint128_t *)(a2->f0x438_64 + 9648), *(uint128_u *)&a2->f0x400_32);
        v286 = v_fmul32x4(v285, v285);
        v287 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v286, v286, 0, 2, 4, 6), v_shuffle32x4(v286, v286, 1, 3, 5, 7)));
        v288 = as_f32(rsqrtss(as_u32(v287)));
        v289 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v287), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v288 * v288 * v287, -0.5f, 0.5f), v288, v288) * v287), 0, 32)));
        a2->f0xcc_f32 = v289;
        a2->f0x37c_16 = 257;
        a2->f0x2d5_16 = 257;
        a2->f0xd0_f32 = v289 * v289;
        break;
    case 50:
        v290 = v_fsub32x4(*(uint128_t *)(a2->f0x438_64 + 9648), *(uint128_u *)&a2->f0x400_32);
        v291 = v_fmul32x4(v290, v290);
        a2->f0xd0_32 = v_fadd32x4(v_shuffle32x4(v291, v291, 0, 2, 4, 6), v_shuffle32x4(v291, v291, 1, 3, 5, 7));
        a2->f0x37d_8 = 1;
        a2->f0x2d6_8 = 1;
        break;
    case 51:
        v292 = *(uint128_t *)(a2->f0x438_64 + 9904);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v292, 0)) & 7) != 0) {
            v293 = v_fsub32x4(*(uint128_t *)&a2->f0x400_32, v292);
            v294 = v_shuffle32x4(v_fmul32x4(v293, v293), 0, 0, 1, 2, 7);
            v295 = v_fadd32x4(v_shuffle32x4(v294, v294, 0, 2, 4, 6), v_shuffle32x4(v294, v294, 1, 3, 5, 7));
            goto L_b486;
        }
        a2->f0xd4_64 = 0xbf800000bf800000;
        a2->f0x37e_16 = 0;
        a2->f0x2d7_16 = 257;
        break;
    case 52:
        v296 = *(uint128_t *)(a2->f0x438_64 + 9904);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v296, 0)) & 7) != 0) {
            v297 = v_fsub32x4(*(uint128_t *)&a2->f0x400_32, v296);
            v298 = v_shuffle32x4(v_fmul32x4(v297, v297), 0, 0, 1, 2, 7);
            v299 = v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7));
            a2->f0xd8_32 = v_fadd32x4(v_shuffle32x4(v299, v299, 0, 2, 4, 6), v_shuffle32x4(v299, v299, 1, 3, 5, 7));
            a2->f0x37f_8 = 1;
            a2->f0x2d8_8 = 1;
        } else {
            a2->f0xd4_32 = 0xbf800000;
            a2->f0x37e_8 = 0;
            a2->f0x2d7_8 = 1;
        }
        break;
    case 53:
        v300 = *(uint128_t *)(a2->f0x438_64 + 9904);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v300, 0)) & 7) != 0) {
            v301 = v_fsub32x4(*(uint128_t *)&a2->f0x400_32, v300);
            v295 = v_fmul32x4(v301, v301);
            goto L_b486;
        }
        a2->f0xdc_64 = 0xbf800000bf800000;
        a2->f0x380_16 = 0;
        a2->f0x2d9_16 = 257;
        break;
    case 54:
        v302 = *(uint128_t *)(a2->f0x438_64 + 9904);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v302, 0)) & 7) != 0) {
            v303 = v_fsub32x4(*(uint128_t *)&a2->f0x400_32, v302);
            v304 = v_fmul32x4(v303, v303);
            a2->f0xe0_32 = v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7));
            a2->f0x381_8 = 1;
            a2->f0x2da_8 = 1;
        } else {
            a2->f0xe0_32 = 0xbf800000;
            a2->f0x381_8 = 0;
            a2->f0x2da_8 = 1;
        }
        break;
    case 55:
        v305 = (struct s_14061d090_33 *)a2->f0x438_64;
        if (v305->f0x468_64 == 0) {
            a2->f0xe4_32 = 0xbf800000;
            a2->f0x382_8 = 0;
            a2->f0x2db_8 = 1;
        } else {
            a2->f0xe4_32 = v305->f0x2790_32;
            a2->f0x382_8 = 1;
            a2->f0x2db_8 = 1;
        }
        break;
    case 56:
        a2->f0xe8_32 = 0xbf800000;
        a2->f0x383_8 = 0;
        a2->f0x2dc_8 = 1;
        v306 = (struct s_14061d090_34 *)a2->f0x410_64;
        if ((uint32_t)VCALL(v306, 1)(v306, v3, g_146753630)   == 2) {
            v307 = (struct s_14061d090_34 *)a2->f0x410_64;
            if ((uint8_t)VCALL(v307, 2)(v307)   != 0) {
                v308 = (struct s_14061d090_39 *)v307->f0x110_64;
                if (v308 != NULL) {
                    v309 = (struct s_14061d090_39 *)sub_144dd0bd0(v308->f0x10_32);
                    if ((uint64_t)v309 != *(uint64_u *)(a2->f0x438_64 + 1128)) {
                        if ((v307->f0x55_8 & 2) == 0) goto L_b606;
                        if (a2->f0x2da_8 == 0) {
                            a2->f0x381_8 = 0;
                            a2->f0xe0_32 = 0xc479c000;
                            a2->f0x2da_8 = 1;
                            v310 = *(uint64_u *)&g_1487669f8;
                            v311 = *(uint64_u *)&g_148766a00;
                            if (v310 == 0) {
                                ((fn_t)v311)(54, a2);
                            } else {
                                ((fn_t)v311)(v310, 54, a2);
                            }
                        }
                        if (a2->f0x381_8 != 1) goto L_b606;
                        if (!(36.0f >= a2->f0xe0_f32)) goto L_b606;
                    }
                    a2->f0xe8_32 = 0x3f800000;
                    a2->f0x383_8 = 1;
                    a2->f0x2dc_8 = 1;
                }
            }
        }
    L_b606:
        if (a2->f0x383_8 != 0) {
            return;
        }
        if (a2->f0x2da_8 == 0) {
            a2->f0x381_8 = 0;
            a2->f0xe0_32 = 0xc479c000;
            a2->f0x2da_8 = 1;
            v312 = *(uint64_u *)&g_1487669f8;
            v313 = *(uint64_u *)&g_148766a00;
            if (v312 == 0) {
                ((fn_t)v313)(54, a2);
            } else {
                ((fn_t)v313)(v312, 54, a2);
            }
        }
        if (a2->f0x381_8 == 1) {
            a2->f0xe8_32 = 0xbf800000;
            a2->f0x383_8 = 1;
            a2->f0x2dc_8 = 1;
            if (36.0f >= a2->f0xe0_f32) {
                a2->f0xe8_32 = 0;
                v314 = (struct s_14061d090_33 *)a2->f0x438_64;
                v315 = *(uint128_t *)((void *)v314 + 9904);
                v316 = v_shuffle32x4(v_fsub32x4(v315, *(uint128_u *)&v314->f0x25f0_32), 0, 0, 1, 6, 3);
                v317 = v_shuffle32x4(v_fsub32x4(v315, *(uint128_u *)&a2->f0x400_32), 0, 0, 1, 6, 3);
                v318 = v_shuffle32x4(v_fmul32x4(v316, v316), 0, 0, 1, 2, 7);
                v319 = v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7));
                v320 = v_fadd32x4(v_shuffle32x4(v319, v319, 0, 2, 4, 6), v_shuffle32x4(v319, v319, 1, 3, 5, 7));
                v321 = rsqrtps(v320);
                v322 = v_shuffle32x4(v_fmul32x4(v317, v317), 0, 0, 1, 2, 7);
                v323 = v_fadd32x4(v_shuffle32x4(v322, v322, 0, 2, 4, 6), v_shuffle32x4(v322, v322, 1, 3, 5, 7));
                v324 = v_fadd32x4(v_shuffle32x4(v323, v323, 0, 2, 4, 6), v_shuffle32x4(v323, v323, 1, 3, 5, 7));
                v325 = rsqrtps(v324);
                v326 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v324), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v325, v325), v324), u128(0x3f0000003f000000, 0x3f0000003f000000)), v325, v325), v317), 0x3f800000), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v320), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v321, v321), v320), u128(0x3f0000003f000000, 0x3f0000003f000000)), v321, v321), v316), 0x3f800000)), 0, 0, 1, 2, 7);
                v327 = v_fadd32x4(v_shuffle32x4(v326, v326, 0, 2, 4, 6), v_shuffle32x4(v326, v326, 1, 3, 5, 7));
                a2->f0xe8_32 = v_fadd32x4(v_shuffle32x4(v327, v327, 0, 2, 4, 6), v_shuffle32x4(v327, v327, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
                a2->f0x383_8 = 1;
                a2->f0x2dc_8 = 1;
            }
        }
        break;
    case 57:
        a2->f0xec_32 = 0xbf800000;
        a2->f0x384_8 = 0;
        a2->f0x2dd_8 = 1;
        v328 = (struct s_14061d090_34 *)a2->f0x410_64;
        if ((uint32_t)VCALL(v328, 1)(v328, v3, g_146753630)   != 2) {
            return;
        }
        v329 = (struct s_14061d090_34 *)a2->f0x410_64;
        if ((uint8_t)VCALL(v329, 2)(v329)   == 0) {
            return;
        }
        v330 = (struct s_14061d090_39 *)v329->f0x110_64;
        if (v330 != NULL) {
            v331 = (struct s_14061d090_40 *)sub_144dd0bd0(v330->f0x10_32);
            if (v331 != NULL && v331->f0x30_8 == 2) {
                a2->f0xec_32 = 0x3f800000;
                a2->f0x384_8 = 1;
                a2->f0x2dd_8 = 1;
            }
        }
        break;
    case 58:
        v332 = (struct s_14061d090_33 *)a2->f0x438_64;
        v333 = v_fsub32x4(*(uint128_t *)((void *)v332 + 9616), *(uint128_u *)&a2->f0x400_32);
        v334 = (uint8_t)(v332->f0x2794_32 >> 11) & 1;
        v335 = v_shuffle32x4(v_fmul32x4(v333, v333), 0, 0, 1, 2, 7);
        v336 = v_fadd32x4(v_shuffle32x4(v335, v335, 0, 2, 4, 6), v_shuffle32x4(v335, v335, 1, 3, 5, 7));
        v337 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v336, v336, 0, 2, 4, 6), v_shuffle32x4(v336, v336, 1, 3, 5, 7)));
        v338 = as_f32(rsqrtss(as_u32(v337)));
        v339 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v337), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v338 * v338 * v337, -0.5f, 0.5f), v338, v338) * v337), 0, 32)));
        a2->f0xf0_f32 = v339;
        a2->f0x385_8 = v334;
        a2->f0x2de_16 = 257;
        a2->f0xf4_f32 = v339 * v339;
        a2->f0x386_8 = v334;
        break;
    case 59:
        v340 = (struct s_14061d090_33 *)a2->f0x438_64;
        v341 = v_fsub32x4(*(uint128_t *)((void *)v340 + 9616), *(uint128_u *)&a2->f0x400_32);
        v342 = (uint8_t)(v340->f0x2794_32 >> 11) & 1;
        v343 = v_shuffle32x4(v_fmul32x4(v341, v341), 0, 0, 1, 2, 7);
        v344 = v_fadd32x4(v_shuffle32x4(v343, v343, 0, 2, 4, 6), v_shuffle32x4(v343, v343, 1, 3, 5, 7));
        a2->f0xf4_32 = v_fadd32x4(v_shuffle32x4(v344, v344, 0, 2, 4, 6), v_shuffle32x4(v344, v344, 1, 3, 5, 7));
        a2->f0x386_8 = v342;
        a2->f0x2df_8 = 1;
        break;
    case 60:
        v345 = (struct s_14061d090_33 *)a2->f0x438_64;
        v346 = v_fsub32x4(*(uint128_t *)((void *)v345 + 9616), *(uint128_u *)&a2->f0x400_32);
        v347 = (uint8_t)(v345->f0x2794_32 >> 11) & 1;
        v348 = v_fmul32x4(v346, v346);
        v349 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v348, v348, 0, 2, 4, 6), v_shuffle32x4(v348, v348, 1, 3, 5, 7)));
        v350 = as_f32(rsqrtss(as_u32(v349)));
        v351 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v349), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v350 * v350 * v349, -0.5f, 0.5f), v350, v350) * v349), 0, 32)));
        a2->f0xf8_f32 = v351;
        a2->f0x387_8 = v347;
        a2->f0x2e0_16 = 257;
        a2->f0xfc_f32 = v351 * v351;
        a2->f0x388_8 = v347;
        break;
    case 61:
        v352 = (struct s_14061d090_33 *)a2->f0x438_64;
        v353 = v_fsub32x4(*(uint128_t *)((void *)v352 + 9616), *(uint128_u *)&a2->f0x400_32);
        v354 = (uint8_t)(v352->f0x2794_32 >> 11) & 1;
        v355 = v_fmul32x4(v353, v353);
        a2->f0xfc_32 = v_fadd32x4(v_shuffle32x4(v355, v355, 0, 2, 4, 6), v_shuffle32x4(v355, v355, 1, 3, 5, 7));
        a2->f0x388_8 = v354;
        a2->f0x2e1_8 = 1;
        break;
    case 62:
        v356 = (struct s_14061d090_33 *)a2->f0x438_64;
        v357 = v_fsub32x4(*(uint128_t *)((void *)v356 + 9616), *(uint128_u *)&a2->f0x400_32);
        v358 = (uint8_t)(v356->f0x2794_32 >> 11) & 1;
        a2->f0x100_32 = v_shuffle64x2(v357, v357, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        a2->f0x389_8 = v358;
        a2->f0x2e2_8 = 1;
        break;
    case 63:
        v359 = (struct s_14061d090_33 *)a2->f0x438_64;
        v360 = v_fsub32x4(*(uint128_t *)((void *)v359 + 9632), *(uint128_u *)&a2->f0x400_32);
        v361 = (uint8_t)(v359->f0x2794_32 >> 12) & 1;
        v362 = v_shuffle32x4(v_fmul32x4(v360, v360), 0, 0, 1, 2, 7);
        v363 = v_fadd32x4(v_shuffle32x4(v362, v362, 0, 2, 4, 6), v_shuffle32x4(v362, v362, 1, 3, 5, 7));
        v364 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v363, v363, 0, 2, 4, 6), v_shuffle32x4(v363, v363, 1, 3, 5, 7)));
        v365 = as_f32(rsqrtss(as_u32(v364)));
        v366 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v364), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v365 * v365 * v364, -0.5f, 0.5f), v365, v365) * v364), 0, 32)));
        a2->f0x104_f32 = v366;
        a2->f0x38a_8 = v361;
        a2->f0x2e3_16 = 257;
        a2->f0x108_f32 = v366 * v366;
        a2->f0x38b_8 = v361;
        break;
    case 64:
        v367 = (struct s_14061d090_33 *)a2->f0x438_64;
        v368 = v_fsub32x4(*(uint128_t *)((void *)v367 + 9632), *(uint128_u *)&a2->f0x400_32);
        v369 = (uint8_t)(v367->f0x2794_32 >> 12) & 1;
        v370 = v_shuffle32x4(v_fmul32x4(v368, v368), 0, 0, 1, 2, 7);
        v371 = v_fadd32x4(v_shuffle32x4(v370, v370, 0, 2, 4, 6), v_shuffle32x4(v370, v370, 1, 3, 5, 7));
        a2->f0x108_32 = v_fadd32x4(v_shuffle32x4(v371, v371, 0, 2, 4, 6), v_shuffle32x4(v371, v371, 1, 3, 5, 7));
        a2->f0x38b_8 = v369;
        a2->f0x2e4_8 = 1;
        break;
    case 65:
        v372 = (struct s_14061d090_33 *)a2->f0x438_64;
        v373 = v_fsub32x4(*(uint128_t *)((void *)v372 + 9632), *(uint128_u *)&a2->f0x400_32);
        v374 = (uint8_t)(v372->f0x2794_32 >> 12) & 1;
        v375 = v_fmul32x4(v373, v373);
        v376 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v375, v375, 0, 2, 4, 6), v_shuffle32x4(v375, v375, 1, 3, 5, 7)));
        v377 = as_f32(rsqrtss(as_u32(v376)));
        v378 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v376), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v377 * v377 * v376, -0.5f, 0.5f), v377, v377) * v376), 0, 32)));
        a2->f0x10c_f32 = v378;
        a2->f0x38c_8 = v374;
        a2->f0x2e5_16 = 257;
        a2->f0x110_f32 = v378 * v378;
        a2->f0x38d_8 = v374;
        break;
    case 66:
        v379 = (struct s_14061d090_33 *)a2->f0x438_64;
        v380 = v_fsub32x4(*(uint128_t *)((void *)v379 + 9632), *(uint128_u *)&a2->f0x400_32);
        v381 = (uint8_t)(v379->f0x2794_32 >> 12) & 1;
        v382 = v_fmul32x4(v380, v380);
        a2->f0x110_32 = v_fadd32x4(v_shuffle32x4(v382, v382, 0, 2, 4, 6), v_shuffle32x4(v382, v382, 1, 3, 5, 7));
        a2->f0x38d_8 = v381;
        a2->f0x2e6_8 = 1;
        break;
    case 67:
        v383 = (struct s_14061d090_33 *)a2->f0x438_64;
        v384 = v_fsub32x4(*(uint128_t *)((void *)v383 + 9632), *(uint128_u *)&a2->f0x400_32);
        v385 = (uint8_t)(v383->f0x2794_32 >> 12) & 1;
        a2->f0x114_32 = v_shuffle64x2(v384, v384, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        a2->f0x38e_8 = v385;
        a2->f0x2e7_8 = 1;
        break;
    case 68:
        a2->f0x38f_16 = 0;
        a2->f0x2e8_16 = 257;
        a2->f0x118_64 = 0;
        v386 = (struct s_14061d090_33 *)a2->f0x438_64;
        if (v386->f0x494_32 != 0) {
            local_118 = *(uint128_t *)&a2->f0x400_32;
            sub_145311020((void *)v386 + 1152, local_398, &local_118, 0);
            v387 = v_fsub32x4(*(uint128_t *)local_398, *(uint128_u *)&a2->f0x400_32);
            v388 = v_shuffle32x4(v_fmul32x4(v387, v387), 0, 0, 1, 2, 7);
            v389 = v_fadd32x4(v_shuffle32x4(v388, v388, 0, 2, 4, 6), v_shuffle32x4(v388, v388, 1, 3, 5, 7));
            v390 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v389, v389, 0, 2, 4, 6), v_shuffle32x4(v389, v389, 1, 3, 5, 7)));
            v391 = as_f32(rsqrtss(as_u32(v390)));
            v392 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v390), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v391 * v391 * v390, -0.5f, 0.5f), v391, v391) * v390), 0, 32)));
            a2->f0x118_f32 = v392;
            a2->f0x38f_16 = 257;
            a2->f0x2e8_16 = 257;
            a2->f0x11c_f32 = v392 * v392;
        }
        break;
    case 69:
        a2->f0x11c_32 = 0;
        a2->f0x390_8 = 0;
        a2->f0x2e9_8 = 1;
        v393 = (struct s_14061d090_33 *)a2->f0x438_64;
        if (v393->f0x494_32 != 0) {
            local_128 = *(uint128_t *)&a2->f0x400_32;
            sub_145311020((void *)v393 + 1152, local_398, &local_128, 0);
            v394 = v_fsub32x4(*(uint128_t *)local_398, *(uint128_u *)&a2->f0x400_32);
            v395 = v_shuffle32x4(v_fmul32x4(v394, v394), 0, 0, 1, 2, 7);
            v396 = v_fadd32x4(v_shuffle32x4(v395, v395, 0, 2, 4, 6), v_shuffle32x4(v395, v395, 1, 3, 5, 7));
            a2->f0x11c_32 = v_fadd32x4(v_shuffle32x4(v396, v396, 0, 2, 4, 6), v_shuffle32x4(v396, v396, 1, 3, 5, 7));
            a2->f0x390_8 = 1;
            a2->f0x2e9_8 = 1;
        }
        break;
    case 70:
        a2->f0x120_32 = 0;
        a2->f0x391_8 = 0;
        a2->f0x2ea_8 = 1;
        v397 = (struct s_14061d090_33 *)a2->f0x438_64;
        if (v397->f0x494_32 != 0) {
            local_138 = *(uint128_t *)&a2->f0x400_32;
            sub_145311020((void *)v397 + 1152, local_398, &local_138, 0);
            v398 = v_fsub32x4(*(uint128_t *)local_398, *(uint128_u *)&a2->f0x400_32);
            v399 = v_fmul32x4(v398, v398);
            v400 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v399, v399, 0, 2, 4, 6), v_shuffle32x4(v399, v399, 1, 3, 5, 7)));
            v401 = as_f32(rsqrtss(as_u32(v400)));
            a2->f0x120_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v400), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v401 * v401 * v400, -0.5f, 0.5f), v401, v401) * v400), 0, 32);
            a2->f0x391_8 = 1;
            a2->f0x2ea_8 = 1;
        }
        break;
    case 71:
        a2->f0x124_32 = 0;
        a2->f0x392_8 = 0;
        a2->f0x2eb_8 = 1;
        v402 = (struct s_14061d090_33 *)a2->f0x438_64;
        if (v402->f0x494_32 != 0) {
            local_148 = *(uint128_t *)&a2->f0x400_32;
            sub_145311020((void *)v402 + 1152, local_398, &local_148, 0);
            v403 = v_fsub32x4(*(uint128_t *)&a2->f0x400_32, *(uint128_u *)local_398);
            v404 = v_fmul32x4(v403, v403);
            a2->f0x124_32 = v_fadd32x4(v_shuffle32x4(v404, v404, 0, 2, 4, 6), v_shuffle32x4(v404, v404, 1, 3, 5, 7));
            a2->f0x392_8 = 1;
            a2->f0x2eb_8 = 1;
        }
        break;
    case 72:
        a2->f0x128_32 = 0;
        a2->f0x393_8 = 0;
        a2->f0x2ec_8 = 1;
        v405 = (struct s_14061d090_33 *)a2->f0x438_64;
        if (v405->f0x494_32 != 0) {
            local_158 = *(uint128_t *)&a2->f0x400_32;
            sub_145311020((void *)v405 + 1152, local_398, &local_158, 0);
            v406 = *(float_u *)&local_398[8] - a2->f0x408_f32;
            a2->f0x128_f32 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v406) ^ u128(0x8000000080000000, 0x8000000080000000))), v406);
            a2->f0x393_8 = 1;
            a2->f0x2ec_8 = 1;
        }
        break;
    case 73:
        v407 = (struct s_14061d090_33 *)a2->f0x438_64;
        v408 = v_fsub32x4(*(uint128_t *)&v407->f0x26a0_32, *(uint128_u *)&a2->f0x400_32);
        v409 = (uint8_t)(v407->f0x2794_32 >> 13) & 1;
        v410 = v_shuffle32x4(v_fmul32x4(v408, v408), 0, 0, 1, 2, 7);
        v411 = v_fadd32x4(v_shuffle32x4(v410, v410, 0, 2, 4, 6), v_shuffle32x4(v410, v410, 1, 3, 5, 7));
        v412 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v411, v411, 0, 2, 4, 6), v_shuffle32x4(v411, v411, 1, 3, 5, 7)));
        v413 = as_f32(rsqrtss(as_u32(v412)));
        v414 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v412), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v413 * v413 * v412, -0.5f, 0.5f), v413, v413) * v412), 0, 32)));
        a2->f0x12c_f32 = v414;
        a2->f0x394_8 = v409;
        a2->f0x2ed_16 = 257;
        a2->f0x130_f32 = v414 * v414;
        a2->f0x395_8 = v409;
        break;
    case 74:
        v415 = (struct s_14061d090_33 *)a2->f0x438_64;
        v416 = v_fsub32x4(*(uint128_t *)&v415->f0x26a0_32, *(uint128_u *)&a2->f0x400_32);
        v417 = (uint8_t)(v415->f0x2794_32 >> 13) & 1;
        v418 = v_shuffle32x4(v_fmul32x4(v416, v416), 0, 0, 1, 2, 7);
        v419 = v_fadd32x4(v_shuffle32x4(v418, v418, 0, 2, 4, 6), v_shuffle32x4(v418, v418, 1, 3, 5, 7));
        a2->f0x130_32 = v_fadd32x4(v_shuffle32x4(v419, v419, 0, 2, 4, 6), v_shuffle32x4(v419, v419, 1, 3, 5, 7));
        a2->f0x395_8 = v417;
        a2->f0x2ee_8 = 1;
        break;
    case 75:
        v420 = (struct s_14061d090_33 *)a2->f0x438_64;
        v421 = v_fsub32x4(*(uint128_t *)&v420->f0x26a0_32, *(uint128_u *)&a2->f0x400_32);
        v422 = (uint8_t)(v420->f0x2794_32 >> 13) & 1;
        v423 = v_fmul32x4(v421, v421);
        v424 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v423, v423, 0, 2, 4, 6), v_shuffle32x4(v423, v423, 1, 3, 5, 7)));
        v425 = as_f32(rsqrtss(as_u32(v424)));
        v426 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v424), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v425 * v425 * v424, -0.5f, 0.5f), v425, v425) * v424), 0, 32)));
        a2->f0x134_f32 = v426;
        a2->f0x396_8 = v422;
        a2->f0x2ef_16 = 257;
        a2->f0x138_f32 = v426 * v426;
        a2->f0x397_8 = v422;
        break;
    case 76:
        v427 = (struct s_14061d090_33 *)a2->f0x438_64;
        v428 = v_fsub32x4(*(uint128_t *)&v427->f0x26a0_32, *(uint128_u *)&a2->f0x400_32);
        v429 = (uint8_t)(v427->f0x2794_32 >> 13) & 1;
        v430 = v_fmul32x4(v428, v428);
        a2->f0x138_32 = v_fadd32x4(v_shuffle32x4(v430, v430, 0, 2, 4, 6), v_shuffle32x4(v430, v430, 1, 3, 5, 7));
        a2->f0x397_8 = v429;
        a2->f0x2f0_8 = 1;
        break;
    case 77:
        v431 = (struct s_14061d090_33 *)a2->f0x438_64;
        v432 = (uint8_t)(v431->f0x2794_32 >> 13) & 1;
        v433 = v431->f0x26a8_f32 - (v431->f0x277c_f32 + a2->f0x408_f32);
        a2->f0x13c_f32 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v433) ^ u128(0x8000000080000000, 0x8000000080000000))), v433);
        a2->f0x398_8 = v432;
        a2->f0x2f1_8 = 1;
        break;
    case 78:
        v434 = (struct s_14061d090_33 *)a2->f0x438_64;
        v435 = v_fsub32x4(*(uint128_t *)v434, *(uint128_u *)&a2->f0x400_32);
        v436 = (uint8_t)(v434->f0x2794_32 >> 13) & 1;
        v437 = v_shuffle32x4(v_fmul32x4(v435, v435), 0, 0, 1, 2, 7);
        v438 = v_fadd32x4(v_shuffle32x4(v437, v437, 0, 2, 4, 6), v_shuffle32x4(v437, v437, 1, 3, 5, 7));
        v439 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v438, v438, 0, 2, 4, 6), v_shuffle32x4(v438, v438, 1, 3, 5, 7)));
        v440 = as_f32(rsqrtss(as_u32(v439)));
        a2->f0x140_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v439), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v440 * v440 * v439, -0.5f, 0.5f), v440, v440) * v439), 0, 32);
        a2->f0x399_8 = v436;
        a2->f0x2f2_8 = 1;
        break;
    case 79:
        v441 = (struct s_14061d090_33 *)a2->f0x438_64;
        v442 = v_fsub32x4(*(uint128_t *)((void *)v441 + 48), *(uint128_u *)&a2->f0x400_32);
        v443 = (uint8_t)(v441->f0x2794_32 >> 18) & 1;
        v444 = v_shuffle32x4(v_fmul32x4(v442, v442), 0, 0, 1, 2, 7);
        v445 = v_fadd32x4(v_shuffle32x4(v444, v444, 0, 2, 4, 6), v_shuffle32x4(v444, v444, 1, 3, 5, 7));
        v446 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v445, v445, 0, 2, 4, 6), v_shuffle32x4(v445, v445, 1, 3, 5, 7)));
        v447 = as_f32(rsqrtss(as_u32(v446)));
        a2->f0x144_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v446), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v447 * v447 * v446, -0.5f, 0.5f), v447, v447) * v446), 0, 32);
        a2->f0x39a_8 = v443;
        a2->f0x2f3_8 = 1;
        break;
    case 80:
        v448 = (struct s_14061d090_33 *)a2->f0x438_64;
        v449 = v_fsub32x4(*(uint128_t *)((void *)v448 + 32), *(uint128_u *)&a2->f0x400_32);
        v450 = (uint8_t)(v448->f0x2794_32 >> 19) & 1;
        v451 = v_shuffle32x4(v_fmul32x4(v449, v449), 0, 0, 1, 2, 7);
        v452 = v_fadd32x4(v_shuffle32x4(v451, v451, 0, 2, 4, 6), v_shuffle32x4(v451, v451, 1, 3, 5, 7));
        v453 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v452, v452, 0, 2, 4, 6), v_shuffle32x4(v452, v452, 1, 3, 5, 7)));
        v454 = as_f32(rsqrtss(as_u32(v453)));
        a2->f0x148_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v453), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v454 * v454 * v453, -0.5f, 0.5f), v454, v454) * v453), 0, 32);
        a2->f0x39b_8 = v450;
        a2->f0x2f4_8 = 1;
        break;
    case 89:
        v455 = (struct s_14061d090_33 *)a2->f0x438_64;
        v456 = a2->f0x408_f32 - v455->f0x25f8_f32 + v455->f0x277c_f32;
        goto L_b342;
    case 90:
        v457 = a2->f0x408_f32;
        v458 = (struct s_14061d090_33 *)a2->f0x438_64;
        local_258 = *(uint128_t *)&a2->f0x400_32;
        v459 = (struct s_14061d090_33 *)sub_142d6db60(v458, &local_258);
        v456 = v457 - v459->f0x8_f32 + v458->f0x277c_f32;
        goto L_b342;
    case 91:
        v460 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v460->f0x2796_8 & 0x20) != 0) {
            v461 = *(uint128_t *)&v460->f0x25f0_32;
            v462 = *(uint128_t *)&a2->f0x400_32;
            v463 = v_fsub32x4(*(uint128_t *)((void *)v460 + 9664), v461);
            local_f8 = v463;
            local_248 = v462;
            local_238 = v461;
            v464 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)sub_1453d28d0(&local_238, &local_f8, &local_248))));
            v465 = v_fadd32x4(v462, v_fmuladd32x4(v_fneg32x4(v463), v_shuffle32x4(v464, v464, 0, 0, 0, 0), v_fneg32x4(v461)));
            v466 = v_shuffle32x4(v_fmul32x4(v465, v465), 0, 0, 1, 2, 7);
            v467 = v_fadd32x4(v_shuffle32x4(v466, v466, 0, 2, 4, 6), v_shuffle32x4(v466, v466, 1, 3, 5, 7));
            v468 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v467, v467, 0, 2, 4, 6), v_shuffle32x4(v467, v467, 1, 3, 5, 7)));
            v469 = as_f32(rsqrtss(as_u32(v468)));
            a2->f0x174_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v468), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v469 * v469 * v468, -0.5f, 0.5f), v469, v469) * v468), 0, 32);
            a2->f0x3a6_8 = 1;
            a2->f0x2ff_8 = 1;
        }
        break;
    case 92:
        v470 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v470->f0x2796_8 & 0x20) != 0) {
            v471 = *(uint128_t *)&v470->f0x25f0_32;
            v472 = *(uint128_t *)&a2->f0x400_32;
            v473 = v_fsub32x4(*(uint128_t *)((void *)v470 + 9664), v471);
            local_108 = v473;
            local_228 = v472;
            local_218 = v471;
            v474 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)sub_1453d28d0(&local_218, &local_108, &local_228))));
            v475 = v_fadd32x4(v472, v_fmuladd32x4(v_fneg32x4(v473), v_shuffle32x4(v474, v474, 0, 0, 0, 0), v_fneg32x4(v471)));
            v476 = v_shuffle32x4(v_fmul32x4(v475, v475), 0, 0, 1, 2, 7);
            v477 = v_fadd32x4(v_shuffle32x4(v476, v476, 0, 2, 4, 6), v_shuffle32x4(v476, v476, 1, 3, 5, 7));
            a2->f0x178_32 = v_fadd32x4(v_shuffle32x4(v477, v477, 0, 2, 4, 6), v_shuffle32x4(v477, v477, 1, 3, 5, 7));
            a2->f0x3a7_8 = 1;
            a2->f0x300_8 = 1;
        }
        break;
    case 93:
        v478 = (struct s_14061d090_34 *)a2->f0x410_64;
        v479 = VCALL(v478, 1)(v478, v3, g_146753630);
        a2->f0x17c_32 = (uint32_t)VCALL(v478, 16)(v478);
        a2->f0x3a8_8 = (uint32_t)v479 == 2;
        a2->f0x301_8 = 1;
        break;
    case 94:
        a2->f0x180_32 = 0;
        a2->f0x3a9_8 = 0;
        a2->f0x302_8 = 1;
        v480 = sub_145006cc0(a2->f0x410_64);
        if (v480 == 0) {
            return;
        }
        *(uint32_u *)local_398 = 0;
        local_168 = *(uint128_t *)(a2->f0x438_64 + 9712);
        if ((uint8_t)sub_142073b30(sub_1451c6ac0(v480 + 208), &local_168, local_398) != 0) {
            v481 = *(float_u *)local_398 * 57.295776f;
        } else {
            v481 = -1.0f;
        }
        a2->f0x180_32 = as_u32(v481);
        a2->f0x3a9_8 = 1;
        a2->f0x302_8 = 1;
        break;
    case 95: case 97:
        v482 = (struct s_14061d090_33 *)a2->f0x438_64;
        v483 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)&a2->f0x400_32, *(uint128_u *)&v482->f0x25f0_32), 0, 0, 1, 6, 3);
        v484 = v_shuffle32x4(v_fmul32x4(v483, v483), 0, 0, 1, 2, 7);
        v485 = v_fadd32x4(v_shuffle32x4(v484, v484, 0, 2, 4, 6), v_shuffle32x4(v484, v484, 1, 3, 5, 7));
        v486 = v_fadd32x4(v_shuffle32x4(v485, v485, 0, 2, 4, 6), v_shuffle32x4(v485, v485, 1, 3, 5, 7));
        v487 = rsqrtps(v486);
        v488 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v486), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v487, v487), v486), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v487, v487), v483), 0x3f800000), *(uint128_u *)((void *)v482 + 9936)), 0, 0, 1, 2, 7);
        v489 = v_fadd32x4(v_shuffle32x4(v488, v488, 0, 2, 4, 6), v_shuffle32x4(v488, v488, 1, 3, 5, 7));
        v490 = v_fadd32x4(v_shuffle32x4(v489, v489, 0, 2, 4, 6), v_shuffle32x4(v489, v489, 1, 3, 5, 7));
        a2->f0x184_32 = v490;
        a2->f0x3aa_8 = 1;
        a2->f0x303_8 = 1;
        if (!(as_f32((uint32_t)v490) > -1.0f)) {
            v491 = 180.0f;
        } else if (!(1.0f > as_f32((uint32_t)v490))) {
            v491 = 0.0f;
        } else {
            v491 = as_f32((uint32_t)as_u128(acosf(v490))) * 57.295776f;
        }
        a2->f0x18c_f32 = v491;
        a2->f0x3ac_8 = 1;
        a2->f0x305_8 = 1;
        break;
    case 96: case 98:
        v492 = (struct s_14061d090_33 *)a2->f0x438_64;
        v493 = v_fsub32x4(*(uint128_t *)&a2->f0x400_32, *(uint128_u *)&v492->f0x25f0_32);
        v494 = v_shuffle32x4(v_fmul32x4(v493, v493), 0, 0, 1, 2, 7);
        v495 = v_fadd32x4(v_shuffle32x4(v494, v494, 0, 2, 4, 6), v_shuffle32x4(v494, v494, 1, 3, 5, 7));
        v496 = v_fadd32x4(v_shuffle32x4(v495, v495, 0, 2, 4, 6), v_shuffle32x4(v495, v495, 1, 3, 5, 7));
        v497 = rsqrtps(v496);
        v498 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v496), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v497, v497), v496), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v497, v497), v493), 0x3f800000), *(uint128_u *)((void *)v492 + 9920)), 0, 0, 1, 2, 7);
        v499 = v_fadd32x4(v_shuffle32x4(v498, v498, 0, 2, 4, 6), v_shuffle32x4(v498, v498, 1, 3, 5, 7));
        v500 = v_fadd32x4(v_shuffle32x4(v499, v499, 0, 2, 4, 6), v_shuffle32x4(v499, v499, 1, 3, 5, 7));
        a2->f0x188_32 = v500;
        a2->f0x3ab_8 = 1;
        a2->f0x304_8 = 1;
        if (!(as_f32((uint32_t)v500) > -1.0f)) {
            v501 = 180.0f;
        } else if (!(1.0f > as_f32((uint32_t)v500))) {
            v501 = 0.0f;
        } else {
            v501 = as_f32((uint32_t)as_u128(acosf(v500))) * 57.295776f;
        }
        a2->f0x190_f32 = v501;
        a2->f0x3ad_8 = 1;
        a2->f0x306_8 = 1;
        break;
    case 99: case 101:
        v502 = (struct s_14061d090_33 *)a2->f0x438_64;
        v503 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)&a2->f0x400_32, *(uint128_u *)((void *)v502 + 9664)), 0, 0, 1, 6, 3);
        v504 = v_shuffle32x4(v_fmul32x4(v503, v503), 0, 0, 1, 2, 7);
        v505 = v_fadd32x4(v_shuffle32x4(v504, v504, 0, 2, 4, 6), v_shuffle32x4(v504, v504, 1, 3, 5, 7));
        v506 = v_fadd32x4(v_shuffle32x4(v505, v505, 0, 2, 4, 6), v_shuffle32x4(v505, v505, 1, 3, 5, 7));
        v507 = rsqrtps(v506);
        v508 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v506), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v507, v507), v506), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v507, v507), v503), 0x3f800000), *(uint128_u *)((void *)v502 + 9936)), 0, 0, 1, 2, 7);
        v509 = v_fadd32x4(v_shuffle32x4(v508, v508, 0, 2, 4, 6), v_shuffle32x4(v508, v508, 1, 3, 5, 7));
        v510 = v_fadd32x4(v_shuffle32x4(v509, v509, 0, 2, 4, 6), v_shuffle32x4(v509, v509, 1, 3, 5, 7));
        v511 = v510 ^ u128(0x8000000080000000, 0x8000000080000000);
        a2->f0x194_32 = v511;
        a2->f0x3ae_8 = 1;
        a2->f0x307_8 = 1;
        if (!(1.0f > as_f32((uint32_t)v510))) {
            v512 = 180.0f;
        } else if (!(as_f32((uint32_t)v510) > -1.0f)) {
            v512 = 0.0f;
        } else {
            v512 = as_f32((uint32_t)as_u128(acosf(v511))) * 57.295776f;
        }
        a2->f0x19c_f32 = v512;
        a2->f0x3b0_8 = 1;
        a2->f0x309_8 = 1;
        break;
    case 100: case 102:
        v513 = (struct s_14061d090_33 *)a2->f0x438_64;
        v514 = v_fsub32x4(*(uint128_t *)&a2->f0x400_32, *(uint128_u *)((void *)v513 + 9664));
        v515 = v_shuffle32x4(v_fmul32x4(v514, v514), 0, 0, 1, 2, 7);
        v516 = v_fadd32x4(v_shuffle32x4(v515, v515, 0, 2, 4, 6), v_shuffle32x4(v515, v515, 1, 3, 5, 7));
        v517 = v_fadd32x4(v_shuffle32x4(v516, v516, 0, 2, 4, 6), v_shuffle32x4(v516, v516, 1, 3, 5, 7));
        v518 = rsqrtps(v517);
        v519 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v517), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v518, v518), v517), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v518, v518), v514), 0x3f800000), *(uint128_u *)((void *)v513 + 9920)), 0, 0, 1, 2, 7);
        v520 = v_fadd32x4(v_shuffle32x4(v519, v519, 0, 2, 4, 6), v_shuffle32x4(v519, v519, 1, 3, 5, 7));
        v521 = v_fadd32x4(v_shuffle32x4(v520, v520, 0, 2, 4, 6), v_shuffle32x4(v520, v520, 1, 3, 5, 7));
        v522 = v521 ^ u128(0x8000000080000000, 0x8000000080000000);
        a2->f0x198_32 = v522;
        a2->f0x3af_8 = 1;
        a2->f0x308_8 = 1;
        if (!(1.0f > as_f32((uint32_t)v521))) {
            v523 = 180.0f;
        } else if (!(as_f32((uint32_t)v521) > -1.0f)) {
            v523 = 0.0f;
        } else {
            v523 = as_f32((uint32_t)as_u128(acosf(v522))) * 57.295776f;
        }
        a2->f0x1a0_f32 = v523;
        a2->f0x3b1_8 = 1;
        a2->f0x30a_8 = 1;
        break;
    case 103: case 105:
        v524 = (struct s_14061d090_33 *)a2->f0x438_64;
        v525 = *(uint128_t *)&a2->f0x400_32;
        v526 = v_shuffle32x4(v_fsub32x4(v525, *(uint128_u *)((void *)v524 + 9664)), 0, 0, 1, 6, 3);
        v527 = v_shuffle32x4(v_fmul32x4(v526, v526), 0, 0, 1, 2, 7);
        v528 = v_fadd32x4(v_shuffle32x4(v527, v527, 0, 2, 4, 6), v_shuffle32x4(v527, v527, 1, 3, 5, 7));
        v529 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v528, v528, 0, 2, 4, 6), v_shuffle32x4(v528, v528, 1, 3, 5, 7)));
        if (!(v529 > 1.0f)) {
            return;
        }
        v530 = (uint128_t)as_u32(f32_sqrt(v529));
        v531 = v_shuffle32x4(v530, v530, 0, 0, 0, 0);
        v532 = rcpps(v531);
        v533 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v532, v531, u128(0xbf800000bf800000, 0xbf800000bf800000))), v532, v532), v_fmul32x4(v526, (uint128_t)(uint64_t)v_fsub32x4(*(uint128_t *)&v524->f0x25f0_32, v525))), 0, 0, 1, 2, 7);
        v534 = v_fadd32x4(v_shuffle32x4(v533, v533, 0, 2, 4, 6), v_shuffle32x4(v533, v533, 1, 3, 5, 7));
        v535 = v_fadd32x4(v_shuffle32x4(v534, v534, 0, 2, 4, 6), v_shuffle32x4(v534, v534, 1, 3, 5, 7));
        a2->f0x1a4_32 = v535;
        a2->f0x3b2_8 = 1;
        a2->f0x30b_8 = 1;
        if (!(as_f32((uint32_t)v535) > -1.0f)) {
            v536 = 180.0f;
        } else if (!(1.0f > as_f32((uint32_t)v535))) {
            v536 = 0.0f;
        } else {
            v536 = as_f32((uint32_t)as_u128(acosf(v535))) * 57.295776f;
        }
        a2->f0x1ac_f32 = v536;
        a2->f0x3b4_8 = 1;
        a2->f0x30d_8 = 1;
        break;
    case 104: case 106:
        v537 = (struct s_14061d090_33 *)a2->f0x438_64;
        v538 = *(uint128_t *)&a2->f0x400_32;
        v539 = v_fsub32x4(v538, *(uint128_u *)((void *)v537 + 9664));
        v540 = v_shuffle32x4(v_fmul32x4(v539, v539), 0, 0, 1, 2, 7);
        v541 = v_fadd32x4(v_shuffle32x4(v540, v540, 0, 2, 4, 6), v_shuffle32x4(v540, v540, 1, 3, 5, 7));
        v542 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v541, v541, 0, 2, 4, 6), v_shuffle32x4(v541, v541, 1, 3, 5, 7)));
        if (!(v542 > 1.0f)) {
            return;
        }
        v543 = (uint128_t)as_u32(f32_sqrt(v542));
        v544 = v_shuffle32x4(v543, v543, 0, 0, 0, 0);
        v545 = rcpps(v544);
        v546 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v545, v544, u128(0xbf800000bf800000, 0xbf800000bf800000)), v545, v_fneg32x4(v545)), v_fmul32x4(v539, v_fsub32x4(v538, *(uint128_u *)&v537->f0x25f0_32))), 0, 0, 1, 2, 7);
        v547 = v_fadd32x4(v_shuffle32x4(v546, v546, 0, 2, 4, 6), v_shuffle32x4(v546, v546, 1, 3, 5, 7));
        v548 = v_fadd32x4(v_shuffle32x4(v547, v547, 0, 2, 4, 6), v_shuffle32x4(v547, v547, 1, 3, 5, 7));
        a2->f0x1a8_32 = v548;
        a2->f0x3b3_8 = 1;
        a2->f0x30c_8 = 1;
        if (!(as_f32((uint32_t)v548) > -1.0f)) {
            v549 = 180.0f;
        } else if (!(1.0f > as_f32((uint32_t)v548))) {
            v549 = 0.0f;
        } else {
            v549 = as_f32((uint32_t)as_u128(acosf(v548))) * 57.295776f;
        }
        a2->f0x1b0_f32 = v549;
        a2->f0x3b5_8 = 1;
        a2->f0x30e_8 = 1;
        break;
    case 107:
        v550 = (struct s_14061d090_34 *)a2->f0x410_64;
        if ((uint32_t)VCALL(v550, 1)(v550, v3, g_146753630)   == 2) {
            v551 = (struct s_14061d090_34 *)a2->f0x410_64;
            if ((uint8_t)VCALL(v551, 2)(v551)   != 0) {
                v552 = v_fsub32x4(*(uint128_t *)(a2->f0x438_64 + 9712), *(uint128_u *)&a2->f0x400_32);
                v553 = v_shuffle32x4(v_fmul32x4(v552, v552), 0, 0, 1, 2, 7);
                v554 = v_fadd32x4(v_shuffle32x4(v553, v553, 0, 2, 4, 6), v_shuffle32x4(v553, v553, 1, 3, 5, 7));
                v555 = v_fadd32x4(v_shuffle32x4(v554, v554, 0, 2, 4, 6), v_shuffle32x4(v554, v554, 1, 3, 5, 7));
                v556 = rsqrtps(v555);
                v557 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v556, v556), v555), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v556, v556), v552);
                sub_14057dea0(v551->f0x108_64, v551->f0x110_64, local_398);
                a2->f0x1b4_f32 = f32_fma(as_f32((uint32_t)v557), *(float_u *)local_398, as_f32((uint32_t)v_shuffle32x4(v557, v557, 1, 1, 3, 3)) * *(float_u *)&local_398[4]);
                a2->f0x3b6_8 = 1;
                a2->f0x30f_8 = 1;
            }
        }
        break;
    case 108: case 110:
        v558 = (struct s_14061d090_33 *)a2->f0x438_64;
        v559 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)&a2->f0x400_32, *(uint128_u *)((void *)v558 + 9696)), 0, 0, 1, 6, 3);
        v560 = v_shuffle32x4(v_fmul32x4(v559, v559), 0, 0, 1, 2, 7);
        v561 = v_fadd32x4(v_shuffle32x4(v560, v560, 0, 2, 4, 6), v_shuffle32x4(v560, v560, 1, 3, 5, 7));
        v562 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v561, v561, 0, 2, 4, 6), v_shuffle32x4(v561, v561, 1, 3, 5, 7)));
        if (!(v562 > 1.0f)) {
            return;
        }
        v563 = (uint128_t)as_u32(f32_sqrt(v562));
        v564 = v_shuffle32x4(v563, v563, 0, 0, 0, 0);
        v565 = rcpps(v564);
        v566 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v565, v564, u128(0xbf800000bf800000, 0xbf800000bf800000))), v565, v565), v_fmul32x4(v559, (uint128_t)v558->f0x25d0_64)), 0, 0, 1, 2, 7);
        v567 = v_fadd32x4(v_shuffle32x4(v566, v566, 0, 2, 4, 6), v_shuffle32x4(v566, v566, 1, 3, 5, 7));
        v568 = v_fadd32x4(v_shuffle32x4(v567, v567, 0, 2, 4, 6), v_shuffle32x4(v567, v567, 1, 3, 5, 7));
        a2->f0x1b8_32 = v568;
        a2->f0x3b7_8 = 1;
        a2->f0x310_8 = 1;
        if (!(as_f32((uint32_t)v568) > -1.0f)) {
            v569 = 180.0f;
        } else if (!(1.0f > as_f32((uint32_t)v568))) {
            v569 = 0.0f;
        } else {
            v569 = as_f32((uint32_t)as_u128(acosf(v568))) * 57.295776f;
        }
        a2->f0x1c0_f32 = v569;
        a2->f0x3b9_8 = 1;
        a2->f0x312_8 = 1;
        break;
    case 109: case 111:
        v570 = (struct s_14061d090_33 *)a2->f0x438_64;
        v571 = v_fsub32x4(*(uint128_t *)&a2->f0x400_32, *(uint128_u *)((void *)v570 + 9696));
        v572 = v_shuffle32x4(v_fmul32x4(v571, v571), 0, 0, 1, 2, 7);
        v573 = v_fadd32x4(v_shuffle32x4(v572, v572, 0, 2, 4, 6), v_shuffle32x4(v572, v572, 1, 3, 5, 7));
        v574 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v573, v573, 0, 2, 4, 6), v_shuffle32x4(v573, v573, 1, 3, 5, 7)));
        if (!(v574 > 1.0f)) {
            return;
        }
        v575 = (uint128_t)as_u32(f32_sqrt(v574));
        v576 = v_shuffle32x4(v575, v575, 0, 0, 0, 0);
        v577 = rcpps(v576);
        v578 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v571, *(uint128_u *)&v570->f0x25d0_64), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v577, v576, u128(0xbf800000bf800000, 0xbf800000bf800000))), v577, v577)), 0, 0, 1, 2, 7);
        v579 = v_fadd32x4(v_shuffle32x4(v578, v578, 0, 2, 4, 6), v_shuffle32x4(v578, v578, 1, 3, 5, 7));
        v580 = v_fadd32x4(v_shuffle32x4(v579, v579, 0, 2, 4, 6), v_shuffle32x4(v579, v579, 1, 3, 5, 7));
        v581 = v580 ^ u128(0x8000000080000000, 0x8000000080000000);
        a2->f0x1bc_32 = v581;
        a2->f0x3b8_8 = 1;
        a2->f0x311_8 = 1;
        if (!(1.0f > as_f32((uint32_t)v580))) {
            v582 = 180.0f;
        } else if (!(as_f32((uint32_t)v580) > -1.0f)) {
            v582 = 0.0f;
        } else {
            v582 = as_f32((uint32_t)as_u128(acosf(v581))) * 57.295776f;
        }
        a2->f0x1c4_f32 = v582;
        a2->f0x3ba_8 = 1;
        a2->f0x313_8 = 1;
        break;
    case 112: case 113: case 114: case 115: case 116: case 117:
        v583 = (struct s_14061d090_33 *)a2->f0x438_64;
        v584 = v583->f0x2758_f32;
        if (v584 != 0.0f) {
            v585 = f32_fma(as_f32((uint32_t)as_u128(atan2f(v583->f0x2610_f32 - a2->f0x400_f32, a2->f0x404_f32 - v583->f0x2614_f32))), 57.295776f, -v584);
            v586 = as_f32((uint32_t)sub_14061ba90(v585));
            a2->f0x1c8_f32 = v586;
            a2->f0x3bb_8 = 1;
            a2->f0x314_8 = 1;
            v587 = v583->f0x2760_f32 - v586;
            a2->f0x1d0_32 = (uint32_t)sub_14061ba90(v587);
            a2->f0x1cc_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v583->f0x2760_f32), (uint128_t)as_u32(v587), (uint128_t)as_u32(v587) ^ u128(0x8000000080000000, 0x8000000080000000));
            v588 = v583->f0x275c_64;
            v589 = as_f32((uint32_t)(v588 >> 32)) - as_f32((uint32_t)v588);
            v590 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v589), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            a2->f0x1d4_64 = v_fmul32x4(v_shuffle32x4(v590, v590, 0, 0, 0, 0), v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v586), (uint128_t)as_u32(v586), 0, 0, 0, 0), (uint128_t)v588));
            a2->f0x3bc_32 = 0x1010101;
            a2->f0x315_32 = 0x1010101;
            a2->f0x1dc_f32 = v589;
            a2->f0x3c0_8 = 1;
            a2->f0x319_8 = 1;
        } else {
            *(uint128_u *)&a2->f0x1c8_32 = 0;
            a2->f0x3bb_32 = 0;
            a2->f0x314_32 = 0x1010101;
            a2->f0x3bf_16 = 0;
            a2->f0x318_16 = 257;
            a2->f0x1d8_64 = 0;
        }
        break;
    case 118:
        a2->f0x1e0_32 = 0;
        a2->f0x3c1_8 = 0;
        a2->f0x31a_8 = 1;
        v591 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v591->f0x2795_8 & 0x10) != 0) {
            v592 = atan2f(v591->f0x25f0_f32 - a2->f0x400_f32, a2->f0x404_f32 - v591->f0x25f4_f32);
            v593 = f32_fma(57.295776f, as_f32((uint32_t)v592), -v591->f0x2754_f32);
            a2->f0x1e0_32 = (uint32_t)sub_14061ba90(v593);
            a2->f0x3c1_8 = 1;
        }
        break;
    case 119: case 120:
        a2->f0x1e4_64 = 0;
        a2->f0x3c2_16 = 0;
        a2->f0x31b_16 = 257;
        v594 = (struct s_14061d090_33 *)a2->f0x438_64;
        v595 = *(uint128_t *)&v594->f0x26a0_32;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v595, 0)) & 7) == 0) {
            return;
        }
        v596 = *(uint128_t *)&v594->f0x25f0_32;
        v597 = v_fsub32x4(v595, v596);
        v598 = v_shuffle32x4(v597, 0, 0, 1, 6, 3);
        v599 = v_shuffle32x4(v_fmul32x4(v598, v598), 0, 0, 1, 2, 7);
        v600 = v_fadd32x4(v_shuffle32x4(v599, v599, 0, 2, 4, 6), v_shuffle32x4(v599, v599, 1, 3, 5, 7));
        v601 = v_fadd32x4(v_shuffle32x4(v600, v600, 0, 2, 4, 6), v_shuffle32x4(v600, v600, 1, 3, 5, 7));
        v602 = rsqrtps(v601);
        v603 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v601), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v602, v602), v601), u128(0x3f0000003f000000, 0x3f0000003f000000)), v602, v602), v597), 0x3f800000);
        v604 = v_shuffle32x4(v603, v603, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
        v605 = v_shuffle32x4(v_shuffle32x4(v604, v603, 0, 4, 1, 5), v604, 0, 1, -1, 4);
        v606 = v_shuffle32x4(v_fmul32x4(v605, (uint128_t)(uint64_t)v_fsub32x4(*(uint128_t *)((void *)v594 + 9664), v596)), 0, 0, 1, 2, 7);
        v607 = v_fadd32x4(v_shuffle32x4(v606, v606, 0, 2, 4, 6), v_shuffle32x4(v606, v606, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v607, v607, 0, 2, 4, 6), v_shuffle32x4(v607, v607, 1, 3, 5, 7)))) {
            v605 = v605 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v608 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)&a2->f0x400_32, v596), 0, 0, 1, 6, 3);
        v609 = v_shuffle32x4(v_fmul32x4(v608, v608), 0, 0, 1, 2, 7);
        v610 = v_fadd32x4(v_shuffle32x4(v609, v609, 0, 2, 4, 6), v_shuffle32x4(v609, v609, 1, 3, 5, 7));
        v611 = v_fadd32x4(v_shuffle32x4(v610, v610, 0, 2, 4, 6), v_shuffle32x4(v610, v610, 1, 3, 5, 7));
        v612 = rsqrtps(v611);
        v613 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v611), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v612, v612), v611), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v612, v612), v608), 0x3f800000), v605), 0, 0, 1, 2, 7);
        v614 = v_fadd32x4(v_shuffle32x4(v613, v613, 0, 2, 4, 6), v_shuffle32x4(v613, v613, 1, 3, 5, 7));
        v615 = v_fadd32x4(v_shuffle32x4(v614, v614, 0, 2, 4, 6), v_shuffle32x4(v614, v614, 1, 3, 5, 7));
        a2->f0x1e8_32 = v615;
        a2->f0x3c3_8 = 1;
        a2->f0x31c_8 = 1;
        if (!(as_f32((uint32_t)v615) > -1.0f)) {
            v616 = 180.0f;
        } else if (!(1.0f > as_f32((uint32_t)v615))) {
            v616 = 0.0f;
        } else {
            v616 = as_f32((uint32_t)as_u128(acosf(v615))) * 57.295776f;
        }
        a2->f0x1e4_f32 = v616;
        a2->f0x3c2_8 = 1;
        a2->f0x31b_8 = 1;
        break;
    case 121:
        a2->f0x1ec_32 = 0;
        a2->f0x3c4_8 = 0;
        a2->f0x31d_8 = 1;
        v617 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&v617->f0x26a0_32)) & 7) != 0) {
            v618 = atan2f(v617->f0x2610_f32 - a2->f0x400_f32, a2->f0x404_f32 - v617->f0x2614_f32);
            v619 = f32_fma(57.295776f, as_f32((uint32_t)v618), -v617->f0x2768_f32);
            a2->f0x1ec_32 = (uint32_t)sub_14061ba90(v619);
            a2->f0x3c4_8 = 1;
            a2->f0x31d_8 = 1;
        }
        break;
    case 122:
        a2->f0x1f0_32 = 0;
        a2->f0x3c5_8 = 0;
        a2->f0x31e_8 = 1;
        v620 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v620->f0x2795_8 & 0x20) != 0 && v620->f0x5c_8 == 0) {
            v621 = atan2f(a2->f0x400_f32 - v620->f0x26a0_f32, v620->f0x26a4_f32 - a2->f0x404_f32);
            v622 = f32_fma(57.295776f, as_f32((uint32_t)v621), -v620->f0x50_f32);
            a2->f0x1f0_32 = (uint32_t)sub_14061ba90(v622);
            a2->f0x3c5_8 = 1;
            a2->f0x31e_8 = 1;
        }
        break;
    case 123:
        a2->f0x1f4_32 = 0;
        a2->f0x3c6_8 = 0;
        a2->f0x31f_8 = 1;
        v623 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v623->f0x2795_8 & 0x20) != 0) {
            v624 = atan2f(a2->f0x400_f32 - v623->f0x26a0_f32, v623->f0x26a4_f32 - a2->f0x404_f32);
            v625 = f32_fma(57.295776f, as_f32((uint32_t)v624), -v623->f0x54_f32);
            a2->f0x1f4_32 = (uint32_t)sub_14061ba90(v625);
            a2->f0x3c6_8 = 1;
        }
        break;
    case 124:
        a2->f0x1f8_32 = 0;
        a2->f0x3c7_8 = 0;
        a2->f0x320_8 = 1;
        v626 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v626->f0x2795_8 & 0x20) != 0) {
            v627 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)v626 + 64), 0));
            if ((v627 & 7) != 0) {
                v628 = *(uint64_u *)atan2f;
                v629 = v_fsub32x4(*(uint128_t *)&a2->f0x400_32, *(uint128_u *)&v626->f0x26a0_32);
                v630 = ((fn_t)v628)(v627, v3, g_146753630);
                v631 = (as_f32((uint32_t)v630) - as_f32((uint32_t)((fn_t)v628)(v629 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v629, v629, 1, 1, 3, 3)))) * 57.295776f;
                a2->f0x1f8_32 = (uint32_t)sub_14061ba90(v631);
                a2->f0x3c7_8 = 1;
                a2->f0x320_8 = 1;
            }
        }
        break;
    case 125:
        a2->f0x1fc_32 = 0;
        a2->f0x3c8_8 = 0;
        a2->f0x321_8 = 1;
        v632 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v632->f0x2795_8 & 0x20) != 0 && v632->f0x5c_8 == 1) {
            v633 = (struct s_14061d090_34 *)a2->f0x410_64;
            if ((uint32_t)VCALL(v633, 1)(v633, v3, g_146753630)   == 2) {
                v634 = (struct s_14061d090_34 *)a2->f0x410_64;
                v635 = sub_142d6db10(v634->f0x108_64, v634->f0x110_64);
                v636 = f32_fma(57.295776f, as_f32((uint32_t)v635), -*(float_u *)(a2->f0x438_64 + 88));
                a2->f0x1fc_32 = (uint32_t)sub_14061ba90(v636);
                a2->f0x3c8_8 = 1;
                a2->f0x321_8 = 1;
            }
        }
        break;
    case 126:
        if (*(uint64_u *)(a2->f0x438_64 + 208) == 0) {
            return;
        }
        v637 = (struct s_14061d090_34 *)a2->f0x410_64;
        VCALL(v637, 4)(v637, local_398, g_146753630);
        v638 = (struct s_14061d090_33 *)a2->f0x438_64;
        v639 = atan2f(v638->f0x2610_f32 - *(float_u *)local_398, *(float_u *)&local_398[4] - v638->f0x2614_f32);
        v640 = v_fsub32x4(*(uint128_t *)local_398, *(uint128_u *)&v638->f0x2610_32);
        v641 = (struct s_14061d090_38 *)v638->f0xd0_64;
        v642 = (void *)v641 + 0x2a0a0;
        sub_140004b40(v642);
        v643 = v641->f0x2a0c4_32;
        if (v643 == 0) {
            v644 = 100000000.0f;
        } else {
            v645 = v_fmul32x4(v640, v640);
            v646 = *(uint64_u *)atan2f;
            v647 = 0;
            v644 = 100000000.0f;
            do {
                v648 = (void *)v641 + v647;
                v649 = *(uint64_u *)(v648 + 0x2a0d0);
                if (v649 == 0) goto continue_b316;
                v650 = (struct s_14061d090_33 *)a2->f0x438_64;
                if (v649 == v650->f0xd8_64) goto continue_b316;
                v651 = v_fsub32x4(*(uint128_t *)(v648 + 0x2a0e0), *(uint128_u *)&v650->f0x2610_32);
                v652 = v_fmul32x4(v651, v651);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v645, v645, 0, 2, 4, 6), v_shuffle32x4(v645, v645, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v652, v652, 0, 2, 4, 6), v_shuffle32x4(v652, v652, 1, 3, 5, 7))))) goto continue_b316;
                v653 = 57.295776f * (as_f32((uint32_t)((fn_t)v646)(v650, v_shuffle32x4(v651, v651, 1, 1, 3, 3))) - as_f32((uint32_t)v639));
                v654 = sub_14061ba90(v653);
                if (v644 > f32_max_x86(as_f32((uint32_t)(v654 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v654))) {
                    v644 = as_f32((uint32_t)v654);
                }
            continue_b316:
                v647 = v647 + 48;
            } while (((uint64_t)v643 << 4) + ((uint64_t)v643 << 5) != v647);
        }
        sub_144d9dab0(v642);
        a2->f0x200_f32 = v644;
        a2->f0x3c9_8 = 100000000.0f > v644;
        a2->f0x322_8 = 1;
        break;
    case 127:
        a2->f0x204_32 = 0;
        a2->f0x3ca_8 = 0;
        a2->f0x323_8 = 1;
        v655 = (struct s_14061d090_34 *)a2->f0x410_64;
        if ((uint32_t)VCALL(v655, 1)(v655, v3, g_146753630)   == 1) {
            v656 = *(ptr_u *)(a2->f0x438_64 + 208);
            v657 = v656->f0x30_32;
            for (;;) {
            continue_b348:
                if ((v657 & 0x1ff0000) == 0) {
                    v658 = v656->f0x30_32;
                    v659 = v657 == v658;
                    v656->f0x30_32 = v659 ? v657 + 1 : v658;
                    if (v657 != v658) {
                        v657 = v659 ? (uint64_t)v657 : (uint64_t)v658;
                        continue;
                    }
                    v660 = (struct s_14061d090_34 *)a2->f0x410_64;
                    if ((uint8_t)VCALL(v660, 10)(v660, a2->f0x3f8_64)   == 0) {
                        v661 = *(uint32_u *)(a2->f0x410_64 + 108);
                        if (v661 != 0) {
                            v662 = sub_1452da5b0(v661, *(uint32_u *)&g_14abbef40);
                            a2->f0x204_f32 = f32_max_x86(as_f32((uint32_t)(v662 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v662));
                            a2->f0x3ca_8 = 1;
                            a2->f0x323_8 = 1;
                        }
                    }
                    sub_140323580((void *)v656 + 48); return;
                }
                v663 = v657;
                v664 = v656->f0x30_32;
                v665 = v657 == v664;
                v656->f0x30_32 = v665 ? v657 + 256 : v664;
                if (v657 != v664) {
                    v657 = v665 ? v663 : (uint64_t)v664;
                    continue;
                }
                v666 = ((uint32_t)v656->f0x38_64 >> 7) & 0xffffff;
                v667 = v656->f0x38_64;
                v668 = v666;
                while (v668 != 0) {
                    if (v667 < 4294967296) {
                        pause();
                        v667 = v656->f0x38_64;
                    } else {
                        v669 = v656->f0x38_64;
                        v670 = v667 == v669;
                        v656->f0x38_64 = v670 ? v667 + -4294967296 : v669;
                        v671 = v670 ? v667 : v669;
                        if (v667 == v671) {
                            v657 = v663;
                            goto continue_b348;
                        }
                        v667 = v671;
                    }
                    v668 = v668 - 1;
                }
                v672 = v656->f0x38_64;
                do {
                    *(uint64_u *)local_398 = v672;
                    for (; v672 <= 4294967295; v672 = *(uint64_u *)local_398) {
                        if ((uint8_t)sub_140006180((void *)v656 + 56, 1, local_398) != 0) {
                            v657 = v663;
                            goto continue_b348;
                        }
                    }
                    v673 = v656->f0x38_64;
                    v674 = v672 == v673;
                    v656->f0x38_64 = v674 ? v672 + -4294967296 : v673;
                    v672 = v674 ? v672 : v673;
                } while (*(uint64_u *)local_398 != (uint64_t)v672);
                v657 = v663;
            }
        }
        v675 = (struct s_14061d090_34 *)a2->f0x410_64;
        if ((uint8_t)VCALL(v675, 10)(v675, a2->f0x3f8_64)   == 0) {
            v676 = *(uint32_u *)(a2->f0x410_64 + 108);
            if (v676 != 0) {
                v677 = sub_1452da5b0(v676, *(uint32_u *)&g_14abbef40);
                a2->f0x204_f32 = f32_max_x86(as_f32((uint32_t)(v677 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v677));
                a2->f0x3ca_8 = 1;
                a2->f0x323_8 = 1;
            }
        }
        break;
    case 128:
        a2->f0x208_32 = 0;
        a2->f0x3cb_8 = 0;
        a2->f0x324_8 = 1;
        v678 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((int8_t)v678->f0x2795_8 <= -1 && a2->f0x430_8 == 1 && (*(uint8_t *)(a2->f0x410_64 + 85) & 2) == 0) {
            a2->f0x208_32 = v678->f0x2780_32;
            a2->f0x3cb_8 = 1;
        }
        break;
    case 129:
        a2->f0x20c_32 = 0;
        a2->f0x3cc_8 = 0;
        a2->f0x325_8 = 1;
        if (a2->f0x430_8 == 1) {
            if ((*(uint8_t *)(a2->f0x410_64 + 85) & 2) == 0) {
                v679 = *(float_u *)(a2->f0x438_64 + 0x2784);
                if (v679 >= 0.0f) {
                    a2->f0x20c_f32 = v679;
                    a2->f0x3cc_8 = 1;
                }
            }
        }
        break;
    case 130:
        if (a2->f0x430_8 != 1) {
            v680 = 0;
        } else {
            v681 = (struct s_14061d090_34 *)a2->f0x410_64;
            if ((uint32_t)VCALL(v681, 1)(v681, v3, g_146753630)   == 1) {
                v680 = 0;
            } else {
                v682 = *(uint32_u *)(a2->f0x438_64 + 0x2794);
                if ((int16_t)v682 < 0) {
                    v680 = (v682 >> 16) & 1;
                } else {
                    v680 = 0;
                }
            }
        }
        v683 = (struct s_14061d090_34 *)a2->f0x410_64;
        v684 = v683->f0x28_32;
        if (*(int8_t *)(a2->f0x438_64 + 0x2795) < 0) {
            v685 = v683->f0x20_32;
            v686 = a2->f0x430_8;
            v687 = v685 == 0;
            if (((v684 == 0) | v687) == 0) {
                v688 = (v685 != 1) | v680;
                if (v688 != 0) {
                    v689 = v685;
                    goto L_b518;
                }
                v690 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v684) * 0.001f;
                if (v686 == 0) {
                    a2->f0x210_f32 = v690;
                    goto L_b601;
                }
                if (a2->f0x327_8 == 0) {
                    a2->f0x3ce_8 = 0;
                    a2->f0x214_32 = 0xc479c000;
                    a2->f0x327_8 = 1;
                    v691 = *(uint64_u *)&g_1487669f8;
                    v692 = *(uint64_u *)&g_148766a00;
                    if (v691 == 0) {
                        ((fn_t)v692)(131, a2, v686, v688);
                    } else {
                        ((fn_t)v692)(v691, 131, a2, v688);
                    }
                }
                if (a2->f0x3ce_8 == 0) {
                    a2->f0x210_f32 = v690;
                    goto L_b601;
                }
                v693 = f32_min_x86(a2->f0x214_f32, v690);
                a2->f0x210_f32 = v693;
                goto L_b601;
            }
            if (v686 != 0) {
                if (a2->f0x327_8 == 0) {
                    a2->f0x3ce_8 = 0;
                    a2->f0x214_32 = 0xc479c000;
                    a2->f0x327_8 = 1;
                    v694 = *(uint64_u *)&g_1487669f8;
                    v695 = *(uint64_u *)&g_148766a00;
                    if (v694 == 0) {
                        ((fn_t)v695)(131, a2, v686, v687);
                    } else {
                        ((fn_t)v695)(v694, 131, a2, v687);
                    }
                }
                v696 = a2->f0x3ce_8;
                a2->f0x210_32 = a2->f0x214_32;
                if (v696 == 1) goto L_b601;
                goto L_b589;
            }
        } else {
            v697 = v683->f0x20_32;
            if (((v684 == 0) | (v697 == 0)) == 0) {
                if (((v697 != 1) | v680) != 0) {
                    v689 = v697;
                    goto L_b518;
                }
                v698 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v684) * 0.001f;
                a2->f0x210_f32 = v698;
                goto L_b601;
            }
        }
        a2->f0x210_32 = 0x7f7fffff;
        goto L_b601;
    L_b518:
        a2->f0x210_32 = 0;
        if ((~v680 & ((v689 & 0xfffffffe) != 2)) == 0) goto L_b601;
    L_b589:
        a2->f0x3cd_8 = 0;
        a2->f0x326_8 = 1;
        break;
    case 131:
        a2->f0x214_32 = 0;
        a2->f0x3ce_8 = 0;
        a2->f0x327_8 = 1;
        v699 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((int8_t)v699->f0x2795_8 > -1 || a2->f0x430_8 != 1) {
            return;
        }
        v700 = (struct s_14061d090_34 *)a2->f0x410_64;
        if ((v700->f0x55_8 & 2) != 0) {
            return;
        }
        v701 = v700->f0x20_32;
        if (v699->f0xd8_64 == 0) {
            v702 = f32_min_x86(v699->f0x2780_f32, (float)(int64_t)(uint64_t)v699->f0x27a0_32 * 0.001f);
            v703 = v701 == 2;
        } else {
            v704 = VCALL(v700, 1)(v700, v3, g_146753630);
            v705 = (struct s_14061d090_33 *)a2->f0x438_64;
            if ((uint32_t)v704 != 2) {
                v702 = f32_min_x86(v705->f0x2780_f32, (float)(int64_t)(uint64_t)v705->f0x27a0_32 * 0.001f);
                v703 = v701 == 2;
            } else if ((uint8_t)sub_144efb3a0(*(uint32_u *)(v705->f0xd8_64 + 156), 1) == 0) {
                v702 = f32_min_x86(v705->f0x2780_f32, (float)(int64_t)(uint64_t)v705->f0x27a0_32 * 0.001f);
                v703 = v701 == 2;
            } else {
                v702 = f32_min_x86(v705->f0x2780_f32, v705->f0x27a4_f32);
                v703 = v701 == 2;
            }
        }
        a2->f0x214_f32 = v702;
        a2->f0x3ce_8 = !v703;
        a2->f0x327_8 = 1;
        break;
    case 132:
        a2->f0x218_32 = 0;
        a2->f0x3cf_8 = 0;
        a2->f0x328_8 = 1;
        break;
    case 133: case 134: case 135: case 136: case 137: case 138:
        *(uint32_u *)((void *)a2 + v2 + 8) = 0;
        v706 = (void *)a2 + v1;
        *(uint8_t *)(v706 + 843) = 0;
        *(uint8_t *)(v706 + 676) = 1;
        break;
    case 139: case 140:
        v707 = (struct s_14061d090_34 *)a2->f0x410_64;
        v708 = (uint8_t)VCALL(v707, 7)(v707, v3, g_146753630);
        a2->f0x3d6_8 = v708;
        a2->f0x32f_16 = 257;
        a2->f0x234_64 = 0x3f8000003f800000;
        a2->f0x3d7_8 = v708 ^ 1;
        break;
    case 141:
        a2->f0x23c_32 = 0x3f800000;
        a2->f0x3d8_8 = 0;
        a2->f0x331_8 = 1;
        v709 = *(ptr_u *)(a2->f0x438_64 + 224);
        if (v709 != NULL) {
            local_178 = *(uint128_t *)&a2->f0x400_32;
            a2->f0x23c_f32 = 1.0f - as_f32((uint32_t)VCALL(v709, 1)(v709, &local_178, g_146753630));
            a2->f0x3d8_8 = 1;
            a2->f0x331_8 = 1;
        }
        break;
    case 142:
        v710 = *(ptr_u *)(a2->f0x440_64 + 8);
        if (v710 == NULL) {
            a2->f0x240_32 = 0;
            a2->f0x3d9_8 = 0;
            a2->f0x332_8 = 1;
        } else {
            if ((v710->f0x50_8 & 4) != 0) {
                a2->f0x240_32 = 0x3f800000;
            } else {
                a2->f0x240_32 = 0;
            }
            a2->f0x3d9_8 = 1;
            a2->f0x332_8 = 1;
        }
        break;
    case 143:
        if (a2->f0x430_8 != 0) {
            v711 = 0x3f800000;
        } else {
            v711 = 0;
        }
        a2->f0x244_32 = v711;
        a2->f0x3da_8 = 1;
        a2->f0x333_8 = 1;
        break;
    case 144:
        a2->f0x248_32 = 0;
        a2->f0x3db_8 = 0;
        a2->f0x334_8 = 1;
        v712 = (struct s_14061d090_33 *)a2->f0x438_64;
        if (v712->f0x2580_32 == -1) {
            return;
        }
        if (v712->f0x2584_32 == -1 && v712->f0x2578_64 == -1) {
            return;
        }
        v713 = (struct s_14061d090_62 *)sub_145006cc0(a2->f0x410_64);
        if (v713 == NULL) {
            return;
        }
        v714 = (void *)v713->f0x110_64;
        if (v714 == NULL) {
            return;
        }
        v715 = *(ptr_u *)v714;
        v716 = (struct s_14061d090_33 *)a2->f0x438_64;
        if (v715->f0x8_32 == v716->f0x2580_32 && v715->f0xc_32 == v716->f0x2584_32) {
            if (v715->f0x0_64 == v716->f0x2578_64) {
                a2->f0x248_32 = 0x3f800000;
                a2->f0x3db_8 = 1;
                a2->f0x334_8 = 1;
            }
        }
        break;
    case 145:
        v717 = *(uint32_u *)(a2->f0x410_64 + 84);
        a2->f0x24c_32 = 0x3f800000;
        a2->f0x3dc_8 = (uint8_t)(v717 >> 9) & 1;
        a2->f0x335_8 = 1;
        break;
    case 146:
        a2->f0x250_32 = 0;
        a2->f0x3dd_8 = 0;
        a2->f0x336_8 = 1;
        v718 = (struct s_14061d090_34 *)a2->f0x410_64;
        if ((uint32_t)VCALL(v718, 1)(v718, v3, g_146753630)   != 2) {
            return;
        }
        v719 = *(ptr_u *)(a2->f0x410_64 + 272);
        if (v719 == NULL) {
            return;
        }
        v720 = (struct s_14061d090_55 *)v719->f0x0_64;
        v721 = v720->f0x48_f32;
        if (v720->f0x91_8 != 3) {
            a2->f0x250_f32 = v721 / as_f32((uint32_t)sub_14125b340(a2->f0x3f8_64));
        } else {
            a2->f0x250_f32 = v721;
        }
        a2->f0x3dd_8 = 1;
        a2->f0x336_8 = 1;
        break;
    case 147:
        a2->f0x254_32 = 0;
        a2->f0x3de_8 = 0;
        a2->f0x337_8 = 1;
        v722 = (struct s_14061d090_34 *)a2->f0x410_64;
        if ((uint32_t)VCALL(v722, 1)(v722, v3, g_146753630)   != 2) {
            return;
        }
        v723 = *(ptr_u *)(a2->f0x410_64 + 272);
        if (v723 == NULL) {
            return;
        }
        if (*(uint8_t *)(v723->f0x0_64 + 145) > 2) {
            return;
        }
        v724 = as_f32((uint32_t)(sub_14125b2a0(a2->f0x3f8_64) >> 32));
        if (!(v724 > 0.0f)) {
            return;
        }
        v725 = *(float_u *)(v723->f0x0_64 + 72);
        if (v725 >= v724) {
            a2->f0x254_32 = 0x3f800000;
        } else {
            v726 = v725 / as_f32((uint32_t)sub_14125b340(a2->f0x3f8_64));
            if (!(v726 > 1.45f)) break;
            a2->f0x254_f32 = f32_fma(v726, 10.0f, -14.5f);
        }
        a2->f0x3de_8 = 1;
        a2->f0x337_8 = 1;
        break;
    case 148:
        a2->f0x258_32 = 0;
        a2->f0x3df_8 = 0;
        a2->f0x338_8 = 1;
        v727 = (struct s_14061d090_34 *)a2->f0x410_64;
        if ((uint32_t)VCALL(v727, 1)(v727, v3, g_146753630)   == 2) {
            v728 = *(ptr_u *)(a2->f0x410_64 + 272);
            if (v728 != NULL) {
                if (*(int8_t *)(v728->f0x0_64 + 130) <= -1) {
                    a2->f0x258_32 = 0x3f800000;
                    a2->f0x3df_8 = 1;
                    a2->f0x338_8 = 1;
                }
            }
        }
        break;
    case 149:
        a2->f0x25c_32 = 0;
        a2->f0x3e0_8 = 0;
        a2->f0x339_8 = 1;
        v729 = (struct s_14061d090_34 *)a2->f0x410_64;
        if ((uint32_t)VCALL(v729, 1)(v729, v3, g_146753630)   != 2) {
            return;
        }
        v730 = sub_1450bd950(*(uint32_u *)(a2->f0x3f8_64 + 156));
        if (v730 == 0) {
            return;
        }
        v731 = *(uint8_t *)(v730 + 7552);
        if (v731 != 255) {
            v732 = (struct s_14125c030_0 *)sub_14528cc50(v730 + (uint64_t)v731 * 24 + 1904);
            if (v732 != NULL) goto L_b256;
        }
        v733 = *(uint8_t *)(v730 + 7553);
        if (v733 == 255) break;
        v732 = (struct s_14125c030_0 *)sub_14528cc50(v730 + (uint64_t)v733 * 24 + 1904);
        if (v732 == NULL) break;
    L_b256:
        *(uint128_t *)local_398 = *(uint128_t *)&a2->f0x400_32;
        if ((uint8_t)sub_1453ef260((void *)v732 + 4608, local_398) != 0) {
            a2->f0x25c_32 = 0;
            a2->f0x3e0_8 = 1;
            a2->f0x339_8 = 1;
            sub_1451c6f70(local_398, sub_1451c6ac0(sub_145006cc0(a2->f0x410_64) + 208), 0, 0, 0);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_398)) & 7) != 0) {
                v734 = *(uint128_t *)(a2->f0x438_64 + 9712);
                local_198 = *(uint128_t *)local_398;
                local_188 = v734;
                if ((uint8_t)sub_14125c030(v732, &local_198, &local_188) != 0) {
                    a2->f0x25c_32 = 0x3f800000;
                    a2->f0x3e0_8 = 1;
                    a2->f0x339_8 = 1;
                }
            }
        }
        break;
    case 150:
        a2->f0x260_32 = 0xbf800000;
        a2->f0x3e1_8 = 0;
        a2->f0x33a_8 = 1;
        v735 = (struct s_14061d090_34 *)a2->f0x410_64;
        if ((uint32_t)VCALL(v735, 1)(v735, v3, g_146753630)   != 2) {
            return;
        }
        v736 = (struct s_14061d090_34 *)a2->f0x410_64;
        if ((uint8_t)VCALL(v736, 2)(v736)   == 0) {
            return;
        }
        a2->f0x260_32 = 0;
        a2->f0x3e1_8 = 1;
        a2->f0x33a_8 = 1;
        v737 = (struct s_14061d090_39 *)v736->f0x110_64;
        if (v737 == NULL) {
            return;
        }
        v738 = v737->f0x10_32;
        if (sub_144dd0bd0(v738) == 0) {
            return;
        }
        v739 = *(uint32_u *)(a2->f0x438_64 + 1136);
        v740 = (uint64_t)v739 & 0x1ffff;
        if (v740 == 0x1ffff) {
            v741 = 0;
        } else {
            v742 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v739 >> 17) & 0x1f) << 3));
            if (v742 == NULL) {
                v741 = 0;
            } else {
                v743 = v742->f0x30_32;
                v744 = *(uint32_u *)(v742->f0x28_64 + (v740 << 2));
                v741 = (((v739 >> 22) ^ ((v744 >> 17) & 0x3ff)) | ((v744 & v743) ^ v743)) == 0 ? v742->f0x8_32 * (uint32_t)v740 + v742->f0x0_64 : 0;
            }
        }
        if (v741 == sub_144dd0bd0(v738)) {
            a2->f0x260_32 = 0x3f800000;
            a2->f0x3e1_8 = 1;
            a2->f0x33a_8 = 1;
        }
        break;
    case 151:
        if (*(uint64_u *)(a2->f0x438_64 + 208) == 0) {
            return;
        }
        v745 = (struct s_14061d090_34 *)a2->f0x410_64;
        VCALL(v745, 4)(v745, local_398, g_146753630);
        v746 = *(uint128_t *)local_398;
        v747 = *(ptr_u *)(a2->f0x438_64 + 208);
        v748 = (void *)v747 + 0x2a0a0;
        sub_140004b40(v748);
        v749 = v747->f0x2a0c4_32;
        if (v749 == 0) {
            v750 = 100000000.0f;
        } else {
            v751 = 0;
            v750 = 100000000.0f;
            do {
                v752 = (void *)v747 + v751;
                v753 = *(uint64_u *)(v752 + 0x2a0d0);
                if (v753 == 0 || v753 == *(uint64_u *)(a2->f0x438_64 + 216)) goto continue_b227;
                v754 = v_fsub32x4(v746, *(uint128_u *)(v752 + 0x2a0e0));
                v755 = v_shuffle32x4(v_fmul32x4(v754, v754), 0, 0, 1, 2, 7);
                v756 = v_fadd32x4(v_shuffle32x4(v755, v755, 0, 2, 4, 6), v_shuffle32x4(v755, v755, 1, 3, 5, 7));
                v757 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v756, v756, 0, 2, 4, 6), v_shuffle32x4(v756, v756, 1, 3, 5, 7)));
                if (v750 > v757) {
                    v750 = v757;
                }
            continue_b227:
                v751 = v751 + 48;
            } while (((uint64_t)v749 << 4) + ((uint64_t)v749 << 5) != v751);
        }
        sub_144d9dab0(v748);
        a2->f0x264_f32 = v750;
        a2->f0x3e2_8 = 100000000.0f > v750;
        a2->f0x33b_8 = 1;
        break;
    case 152:
        a2->f0x268_32 = 0x4cbebc20;
        a2->f0x3e3_8 = 0;
        a2->f0x33c_8 = 1;
        v758 = *(ptr_u *)(a2->f0x438_64 + 208);
        if (v758 == NULL) {
            return;
        }
        if (v758->f0x29eb8_16 == 0) {
            v759 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        } else {
            v760 = (uint64_t)g_146753630;
            v761 = 0;
            v759 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
            v762 = 0;
            do {
                v763 = (struct s_14061d090_34 *)a2->f0x410_64;
                VCALL(v763, 4)(v763, &local_338, v760);
                v764 = *(uint128_t *)(v758->f0x29eb0_64 + v761);
                local_368 = local_338;
                local_358 = v764;
                local_378 = u128(0x4000000040000000, 0x4000000040000000);
                local_388 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                sub_1405c12f0(local_398, &local_358, &local_368, &local_378, &local_388);
                v765 = *(uint128_t *)local_398;
                if ((v_fcmp_uge32x4(v765, v759) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v759 = v765;
                }
                v762 = v762 + 1;
                v760 = (uint64_t)&local_368;
                v761 = v761 + 16;
            } while (v762 < v758->f0x29eb8_16);
        }
        a2->f0x268_32 = v759;
        a2->f0x3e3_8 = 16.0f > as_f32((uint32_t)v759);
        a2->f0x33c_8 = 1;
        break;
    case 153:
        a2->f0x26c_32 = *(uint32_u *)(a2->f0x410_64 + 88);
        a2->f0x3e4_8 = 1;
        a2->f0x33d_8 = 1;
        break;
    case 154:
        a2->f0x270_32 = 0x3f800000;
        a2->f0x3e5_8 = 0;
        a2->f0x33e_8 = 1;
        v766 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((int32_t)v766->f0x108_32 < 1) {
            return;
        }
        a2->f0x270_32 = 0;
        a2->f0x3e5_8 = 1;
        v767 = (struct s_1405bd320_0 *)v766->f0xe8_64;
        *(uint128_t *)local_398 = *(uint128_t *)(a2->f0x440_64 + 32);
        if ((uint8_t)sub_1405bd320(v767, local_398) == 0) {
            v768 = (struct s_14061d090_33 *)a2->f0x438_64;
            if ((int32_t)v768->f0x108_32 < 2) break;
            v769 = (struct s_1405bd320_0 *)v768->f0xf8_64;
            *(uint128_t *)local_398 = *(uint128_t *)(a2->f0x440_64 + 32);
            if ((uint8_t)sub_1405bd320(v769, local_398) == 0) break;
            a2->f0x270_32 = 0x3f000000;
        } else {
            a2->f0x270_32 = 0x3f800000;
        }
        a2->f0x3e5_8 = 1;
        a2->f0x33e_8 = 1;
        break;
    case 155:
        a2->f0x274_32 = 0x3f800000;
        a2->f0x3e6_8 = 0;
        a2->f0x33f_8 = 1;
        if (*(uint32_u *)(a2->f0x410_64 + 32) == 2) {
            a2->f0x3e6_8 = 1;
        }
        break;
    case 156:
        a2->f0x278_32 = 0x3f800000;
        a2->f0x3e7_8 = 0;
        a2->f0x340_8 = 1;
        v770 = (struct s_14061d090_34 *)a2->f0x410_64;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v770 + 192))) & 7) == 0) {
            return;
        }
        a2->f0x278_32 = 0x3f4ccccd;
        a2->f0x3e7_8 = 1;
        a2->f0x340_8 = 1;
        v771 = v770->f0x30_32;
        if ((v771 & 0xfffffffe) != 2) {
            if (v771 == 1) {
                a2->f0x278_32 = 0;
            }
        } else {
            a2->f0x278_32 = 0x3f800000;
        }
        break;
    case 157:
        a2->f0x27c_32 = 0;
        a2->f0x3e8_8 = 0;
        a2->f0x341_8 = 1;
        v772 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v772->f0x2795_8 & 0x20) == 0) {
            return;
        }
        v773 = *(uint128_t *)((void *)v772 + 64);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v773, 0)) & 7) == 0) {
            return;
        }
        v774 = (struct s_14061d090_34 *)a2->f0x410_64;
        VCALL(v774, 4)(v774, local_398, g_146753630);
        v775 = (struct s_14061d090_33 *)a2->f0x438_64;
        v776 = *(uint128_t *)&v775->f0x26a0_32;
        v777 = v_fsub32x4(*(uint128_t *)local_398, v776);
        v778 = v_fsub32x4(*(uint128_t *)((void *)v775 + 9664), v776);
        v779 = v_shuffle32x4(v_fmul32x4(v778, v773), 0, 0, 1, 2, 7);
        v780 = v_fadd32x4(v_shuffle32x4(v779, v779, 0, 2, 4, 6), v_shuffle32x4(v779, v779, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v780, v780, 0, 2, 4, 6), v_shuffle32x4(v780, v780, 1, 3, 5, 7))) && (v781 = v_shuffle32x4(v_fmul32x4(v777, v773), 0, 0, 1, 2, 7), v782 = v_fadd32x4(v_shuffle32x4(v781, v781, 0, 2, 4, 6), v_shuffle32x4(v781, v781, 1, 3, 5, 7)), 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v782, v782, 0, 2, 4, 6), v_shuffle32x4(v782, v782, 1, 3, 5, 7))))) {
            return;
        }
        v783 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v773, v773, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v773, v773, 1, 2, 4, 7), 0x3f800000));
        v784 = v_shuffle32x4(v_fmul32x4(v778, v783), 0, 0, 1, 2, 7);
        v785 = v_shuffle32x4(v_fmul32x4(v777, v783), 0, 0, 1, 2, 7);
        v786 = v_fadd32x4(v_shuffle32x4(v784, v784, 0, 2, 4, 6), v_shuffle32x4(v784, v784, 1, 3, 5, 7));
        v787 = v_fadd32x4(v_shuffle32x4(v785, v785, 0, 2, 4, 6), v_shuffle32x4(v785, v785, 1, 3, 5, 7));
        v788 = v_fadd32x4(v_shuffle32x4(v787, v787, 0, 2, 4, 6), v_shuffle32x4(v787, v787, 1, 3, 5, 7));
        v789 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v786, v786, 0, 2, 4, 6), v_shuffle32x4(v786, v786, 1, 3, 5, 7)));
        if ((0.0f > v789 && as_f32((uint32_t)v788) > 0.0f) || (v789 > 0.0f && 0.0f > as_f32((uint32_t)v788))) {
            a2->f0x27c_32 = 0x3f800000;
            a2->f0x3e8_8 = 1;
            a2->f0x341_8 = 1;
        }
        break;
    case 158:
        a2->f0x280_32 = 0x3f800000;
        a2->f0x3e9_8 = 0;
        a2->f0x342_8 = 1;
        v790 = (struct s_14061d090_60 *)sub_145006cc0(a2->f0x410_64);
        if (v790 == NULL) {
            return;
        }
        v791 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v791->f0x2795_8 & 0x20) == 0) {
            return;
        }
        v792 = sub_144d9d7a0(v791->f0xa4_16, v791->f0xa6_16);
        v793 = (void *)v790->f0x0_64;
        if ((uint8_t)v792 == 0) {
            if ((uint8_t)VTCALL(v793, 8)(v790)   == 0) break;
            v794 = (struct s_1405bc160_1 *)v790->f0x110_64;
        } else {
            if ((uint8_t)VTCALL(v793, 7)(v790)   == 0) break;
            v794 = (struct s_1405bc160_1 *)v790->f0x110_64;
            v795 = (struct s_14061d090_61 *)sub_1405bc160(v790->f0x108_64, v794);
            if (v795 == NULL) break;
            v796 = (struct s_14061d090_33 *)a2->f0x438_64;
            v797 = v795->f0xa0_32;
            if ((uint16_t)v797 != v796->f0xa4_16) break;
            if (((uint16_t)(v797 >> 16) ^ v796->f0xa6_16) >= 4) break;
        }
        if (v794 == NULL) {
            return;
        }
        v798 = *(uint128_t *)(a2->f0x438_64 + 112);
        sub_1451c7370(v794, local_398);
        v799 = *(uint128_t *)local_398;
        if (*(int32_u *)&g_147c32644 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_147c32644);
            if (*(uint32_u *)&g_147c32644 == -1) {
                *(uint32_u *)&g_147c32640 = 0x3f3504f3;
                sub_1455db934(&g_147c32644);
            }
        }
        v800 = v_shuffle32x4(v_fmul32x4(v799, v798 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
        v801 = v_fadd32x4(v_shuffle32x4(v800, v800, 0, 2, 4, 6), v_shuffle32x4(v800, v800, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v801, v801, 0, 2, 4, 6), v_shuffle32x4(v801, v801, 1, 3, 5, 7))) > *(float_u *)&g_147c32640)) {
            return;
        }
        v802 = sub_1405bc160(v790->f0x108_64, v790->f0x110_64);
        if (v802 == 0 || v802 != *(uint64_u *)(a2->f0x438_64 + 152)) {
            v803 = (struct s_14061d090_34 *)a2->f0x410_64;
            VCALL(v803, 4)(v803, local_398);
            v804 = (struct s_14061d090_33 *)a2->f0x438_64;
            v805 = *(uint128_t *)((void *)v804 + 96);
            v806 = *(uint128_t *)((void *)v804 + 128);
            local_1a8 = *(uint128_t *)local_398;
            local_1b8 = v806;
            local_1c8 = v805;
            if (1.5625f > as_f32((uint32_t)sub_1453d2850(&local_1c8, &local_1b8, &local_1a8))) {
                a2->f0x280_32 = 0x3f800000;
                a2->f0x3e9_8 = 1;
                a2->f0x342_8 = 1;
            }
        } else {
            a2->f0x280_32 = 0x3f800000;
            a2->f0x3e9_8 = 1;
            a2->f0x342_8 = 1;
        }
        break;
    case 159:
        a2->f0x284_32 = 0x3f800000;
        a2->f0x3ea_8 = 1;
        a2->f0x343_8 = 1;
        v807 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v807->f0x2795_8 & 0x20) == 0) {
            return;
        }
        v808 = v807->f0xc0_32;
        if (v808 == 0) {
            return;
        }
        v809 = *(uint16_u *)&g_14ab76988;
        if (v809 == 0) {
            return;
        }
        v810 = *(ptr_u *)&g_14ab76980;
        v811 = v809;
        v812 = v810;
        do {
            v813 = v811 >> 1;
            v814 = (void *)v812 + (v813 << 4);
            v815 = *(uint32_u *)v814;
            v811 = v815 >= v808 ? v813 : ~v813 + v811;
            v812 = (struct s_14061d090_53 *)(v815 < v808 ? (uint64_t)v814 + 16 : (uint64_t)v812);
        } while ((int64_t)v811 > 0);
        v816 = (void *)v810 + ((uint32_t)v809 << 4);
        if (v812 != v816 && v812->f0x0_32 == v808) {
            v817 = (struct s_140fb21f0_0 *)v812->f0x8_64;
            if (v817 != NULL) {
                v818 = (struct s_14061d090_34 *)a2->f0x410_64;
                VCALL(v818, 4)(v818, local_398, v816, v811);
                if ((uint8_t)sub_140fb21f0(v817, local_398) == 0) {
                    a2->f0x284_32 = 0x3f800000;
                    a2->f0x3ea_8 = 0;
                    a2->f0x343_8 = 1;
                }
            }
        }
        break;
    case 160:
        a2->f0x288_32 = 0x3f800000;
        a2->f0x3eb_8 = 1;
        a2->f0x344_8 = 1;
        v819 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v819->f0x2795_8 & 0x20) == 0) {
            return;
        }
        v820 = v819->f0xc4_32;
        if (v820 == 0) {
            return;
        }
        v821 = (struct s_14061d090_59 *)sub_144f1f810(v820);
        if (v821 != NULL) {
            v822 = (struct s_14061d090_34 *)a2->f0x410_64;
            VCALL(v822, 4)(v822, local_398);
            local_348 = *(uint128_t *)local_398;
            v823 = (void *)v821->f0x18_64;
            if (v823 != NULL) {
                if ((uint8_t)VCALL(v823, 8)(v823, &local_348)   != 0) break;
            }
            a2->f0x288_32 = 0x3f800000;
            a2->f0x3eb_8 = 0;
            a2->f0x344_8 = 1;
        }
        break;
    case 161:
        a2->f0x28c_32 = 0x3f800000;
        a2->f0x3ec_8 = 0;
        a2->f0x345_8 = 1;
        v824 = (struct s_14061d090_56 *)sub_145006cc0(a2->f0x410_64);
        v825 = (struct s_14061d090_33 *)a2->f0x438_64;
        v826 = *(uint128_t *)((void *)v825 + 9616);
        if (v824 == NULL) {
            return;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v826 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            return;
        }
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v826, 0)) & 7) == 7) {
            return;
        }
        if ((v825->f0x2794_32 & 0x2000) == 0) {
            return;
        }
        v827 = (struct s_14061d090_57 *)v824->f0x110_64;
        if (v827 == NULL) {
            return;
        }
        v828 = (struct s_14061d090_34 *)a2->f0x410_64;
        VCALL(v828, 4)(v828, local_398, u128(0x7f8000007f800000, 0x7f8000007f800000));
        v829 = (struct s_14061d090_33 *)a2->f0x438_64;
        v830 = *(uint128_t *)((void *)v829 + 96);
        v831 = *(uint128_t *)((void *)v829 + 128);
        local_1d8 = *(uint128_t *)local_398;
        local_1e8 = v831;
        local_1f8 = v830;
        if (!(1.5625f > as_f32((uint32_t)sub_1453d2850(&local_1f8, &local_1e8, &local_1d8)))) {
            return;
        }
        sub_1451c7370(v827, &local_208);
        v832 = (struct s_14061d090_33 *)a2->f0x438_64;
        v833 = local_208 ^ u128(0x8000000080000000, 0x8000000080000000);
        v834 = *(uint128_t *)((void *)v832 + 112);
        v835 = (__clobbered_rdx & 0xffffffffffffff00) | v832->f0x90_8;
        v836 = v_shuffle32x4(v_fmul32x4(v831, (uint128_t)(uint64_t)v_fsub32x4(*(uint128_t *)local_398, *(uint128_u *)&v832->f0x26a0_32)), 0, 0, 1, 2, 7);
        v837 = v_fadd32x4(v_shuffle32x4(v836, v836, 0, 2, 4, 6), v_shuffle32x4(v836, v836, 1, 3, 5, 7));
        if (*(int32_u *)&g_147c3264c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_147c3264c);
            v835 = (uint32_t)v835;
            if (*(uint32_u *)&g_147c3264c == -1) {
                *(uint32_u *)&g_147c32648 = 0x3f3504f3;
                sub_1455db934(&g_147c3264c);
            }
        }
        if ((uint8_t)v835 == (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v837, v837, 0, 2, 4, 6), v_shuffle32x4(v837, v837, 1, 3, 5, 7))) >= 0.0f)) {
            v838 = v_shuffle32x4(v_fmul32x4(v834, v833), 0, 0, 1, 2, 7);
            v839 = v_fadd32x4(v_shuffle32x4(v838, v838, 0, 2, 4, 6), v_shuffle32x4(v838, v838, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v839, v839, 0, 2, 4, 6), v_shuffle32x4(v839, v839, 1, 3, 5, 7))) >= *(float_u *)&g_147c32648) {
                if ((uint8_t)sub_140c4d390(v827->f0x0_64, v835) != 0) {
                    a2->f0x28c_32 = 0x3f800000;
                    a2->f0x3ec_8 = 1;
                    a2->f0x345_8 = 1;
                }
            }
        }
        break;
    case 162:
        a2->f0x290_32 = 0;
        a2->f0x3ed_8 = 0;
        a2->f0x346_8 = 1;
        v840 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v840->f0x2795_8 & 0x20) == 0) {
            return;
        }
        v841 = sub_144d9d7a0(v840->f0xa4_16, v840->f0xa6_16);
        v842 = (struct s_14061d090_34 *)a2->f0x410_64;
        v843 = v840->f0xa0_8;
        if ((uint8_t)v841 == (uint8_t)VCALL(v842, 7)(v842)) {
            v844 = (struct s_14061d090_34 *)a2->f0x410_64;
            v845 = VCALL(v844, 15)(v844);
            v846 = *(uint32_u *)v845;
            if (v846 == -1) {
                v847 = 0;
            } else {
                v848 = v845 + 4;
                if (*(uint32_u *)v848 == 0xffff) {
                    v847 = 0;
                } else {
                    v849 = sub_144f0eb80(v846, 0);
                    if (v849 == 0) {
                        v847 = 0;
                    } else {
                        v850 = *(uint32_u *)v848;
                        if (v850 >= *(uint32_u *)(v849 + 196)) {
                            v847 = 0;
                        } else {
                            v851 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v849 + 152) + 16) + ((v850 / 372) << 4));
                            if (v851 == NULL) {
                                v847 = 0;
                            } else {
                                v847 = (*(uint32_u *)(v851 + (uint64_t)(v850 % 372) * 44 + 8) >> 3) & 1;
                            }
                        }
                    }
                }
            }
            if (v847 == v843) break;
        }
        a2->f0x290_32 = 0x3f800000;
        a2->f0x3ed_8 = 1;
        a2->f0x346_8 = 1;
        break;
    case 163:
        a2->f0x294_32 = 0;
        a2->f0x3ee_8 = 0;
        a2->f0x347_8 = 1;
        v852 = (struct s_14061d090_51 *)sub_145006cc0(a2->f0x410_64);
        if (v852 == NULL) {
            return;
        }
        v853 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v853->f0x2795_8 & 0x20) == 0) {
            return;
        }
        v854 = v853->f0xa4_16;
        v855 = v853->f0xa6_16;
        if ((uint8_t)sub_144d9d7a0(v854, v855) == 0) {
            return;
        }
        v856 = (struct s_14061d090_52 *)sub_1405bc160(v852->f0x108_64, v852->f0x110_64);
        if (v856 != NULL) {
            v857 = v856->f0xa0_32;
            if ((uint16_t)v857 == v854) {
                if ((uint16_t)(v855 ^ (v857 >> 16)) <= 3) {
                    a2->f0x294_32 = 0x3f800000;
                    a2->f0x3ee_8 = 1;
                    a2->f0x347_8 = 1;
                }
            }
        }
        break;
    case 164:
        a2->f0x298_32 = 0x3f800000;
        a2->f0x3ef_8 = 1;
        a2->f0x348_8 = 1;
        break;
    case 165:
        a2->f0x29c_32 = 0;
        a2->f0x3f0_8 = 0;
        a2->f0x349_8 = 1;
        if ((*(uint8_t *)(a2->f0x410_64 + 86) & 1) != 0) {
            a2->f0x29c_32 = 0x3f800000;
            a2->f0x3f0_8 = 1;
        }
        break;
    case 166:
        a2->f0x2a0_32 = 0;
        a2->f0x3f1_8 = 0;
        a2->f0x34a_8 = 1;
        if (*(int8_t *)(a2->f0x410_64 + 85) <= -1) {
            a2->f0x2a0_32 = 0x3f800000;
            a2->f0x3f1_8 = 1;
        }
        break;
    default:
        __unreachable();
    }
    return;
L_b601:
    a2->f0x3cd_8 = 1;
    a2->f0x326_8 = 1;
    return;
L_b342:
    a2->f0x16c_32 = as_u32(v456);
    a2->f0x3a4_8 = 1;
    a2->f0x2fd_8 = 1;
    return;
L_b486:
    v858 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7)));
    a2->f0xd8_f32 = v858;
    a2->f0xd4_f32 = f32_sqrt(v858);
    a2->f0x37e_16 = 257;
    a2->f0x2d7_16 = 257;
    return;
L_b487:
    a2->f0x80_32 = 0;
    a2->f0x369_8 = 0;
    a2->f0x2c2_8 = 1;
    return;
L_b387:
    a2->f0x80_32 = 0x461c4000;
L_b561:
    a2->f0x369_8 = 1;
    a2->f0x2c2_8 = 1;
    return;
}
