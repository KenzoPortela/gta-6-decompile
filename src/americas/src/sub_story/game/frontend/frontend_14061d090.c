#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14061d090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/script/script_14061ba90.h"
#include "americas/src/sub_story/game/frontend/frontend_1407b74a0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/control/control_1408d7cb0.h"
#include "americas/src/sub_story/game/task/ai_140c4cfe0.h"
#include "americas/src/sub_story/game/peds/peds_140fb21f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/peds/peds_141fd7250.h"
#include "americas/src/sub_story/game/task/ai_142073b30.h"
#include "americas/src/sub_story/game/camera/camera_14264a720.h"
#include "americas/src/sub_story/game/peds/peds_142d6db10.h"
#include "americas/src/sub_story/game/peds/peds_142d6db60.h"
#include "americas/src/sub_story/game/scene/scene_143d13640.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144efb3a0.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/scene/scene_145006cc0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/task/ai_14528cc50.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/game/task/ai_145311020.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2170.h"
#include "americas/src/sub_story/game/task/ai_1453ef260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14061d090(uint32_t a1, struct s_14061d090_1 *a2)
{
    uint128_t xmm0;
    uint64_t v1, v2, v3, v37, v38, v45, v46, v50, v51, v55, v56, v58, v59, v70, v71, v74, v75, v116, v117,
        v119, v120, v132, v178, v179, v189, v207, v312, v313, v314, v315, v481, v482, v591, v631, v649,
        v650, v651, v653, v667, v695, v696, v698, v699, v708, v734, v744, v745, v755, v756, v758, v765,
        v766, v767, v797, v807, v816, v818, v841, v847, v851, v854, v855;
    struct s_14061d090_33 *v4, *v11, *v23, *v30, *v62, *v86, *v113, *v115, *v134, *v140, *v148, *v156,
        *v177, *v185, *v198, *v203, *v231, *v240, *v256, *v261, *v268, *v272, *v276, *v307, *v316, *v334,
        *v342, *v347, *v354, *v358, *v361, *v369, *v374, *v381, *v385, *v388, *v395, *v399, *v404, *v407,
        *v409, *v417, *v422, *v429, *v433, *v436, *v443, *v450, *v457, *v460, *v461, *v462, *v472, *v484,
        *v494, *v504, *v515, *v526, *v539, *v560, *v572, *v585, *v594, *v597, *v620, *v623, *v626, *v629,
        *v635, *v641, *v654, *v682, *v703, *v709, *v716, *v720, *v771, *v773, *v777, *v780, *v796, *v801,
        *v809, *v812, *v824, *v830, *v835, *v838, *v846, *v859;
    uint128_t v5, v6, v7, v12, v13, v14, v16, v17, v21, v22, v64, v65, v68, v77, v78, v79, v83, v84, v85,
        v87, v88, v89, v92, v96, v97, v103, v104, v105, v106, v107, v111, v112, v121, v122, v123, v126,
        v127, v130, v131, v135, v137, v138, v139, v141, v142, v143, v144, v145, v146, v147, v149, v150,
        v151, v152, v153, v154, v155, v157, v158, v159, v168, v171, v172, v173, v174, v216, v217, v218,
        v219, v225, v226, v227, v228, v232, v233, v234, v235, v236, v239, v241, v242, v243, v255, v257,
        v258, v259, v260, v262, v263, v267, v269, v270, v278, v279, v280, v284, v285, v286, v287, v288,
        v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v317,
        v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v335, v337, v338, v343,
        v345, v346, v348, v350, v355, v357, v359, v362, v364, v365, v370, v372, v373, v375, v377, v382,
        v384, v386, v389, v390, v391, v396, v397, v398, v400, v401, v405, v406, v410, v412, v413, v418,
        v420, v421, v423, v425, v430, v432, v437, v439, v440, v444, v446, v447, v451, v453, v454, v463,
        v464, v465, v466, v467, v468, v469, v473, v474, v475, v476, v477, v478, v479, v485, v486, v487,
        v488, v489, v490, v491, v492, v495, v496, v497, v498, v499, v500, v501, v502, v505, v506, v507,
        v508, v509, v510, v511, v512, v513, v516, v517, v518, v519, v520, v521, v522, v523, v524, v527,
        v528, v529, v530, v532, v533, v534, v535, v536, v537, v540, v541, v542, v543, v545, v546, v547,
        v548, v549, v550, v554, v555, v556, v557, v558, v559, v561, v562, v563, v565, v566, v567, v568,
        v569, v570, v573, v574, v575, v577, v578, v579, v580, v581, v582, v583, v593, v595, v598, v599,
        v600, v601, v602, v603, v604, v605, v606, v607, v608, v609, v610, v611, v612, v613, v614, v615,
        v616, v617, v618, v621, v624, v627, v632, v633, v638, v642, v643, v648, v655, v656, v658, v666,
        v681, v738, v750, v759, v760, v761, v764, v769, v770, v778, v781, v782, v783, v784, v785, v786,
        v787, v788, v789, v790, v791, v792, v793, v803, v804, v805, v806, v810, v811, v831, v832, v836,
        v837, v839, v840, v842, v843, v844, v845;
    float v8, v9, v10, v15, v18, v19, v20, v41, v47, v48, v49, v52, v53, v54, v57, v60, v61, v76, v80,
        v81, v82, v90, v91, v93, v94, v95, v98, v99, v100, v101, v102, v108, v109, v110, v114, v118, v124,
        v125, v128, v129, v133, v136, v175, v176, v195, v213, v220, v221, v222, v223, v229, v230, v237,
        v238, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v264, v265, v266, v271,
        v274, v275, v281, v282, v283, v289, v290, v291, v339, v340, v341, v351, v352, v353, v366, v367,
        v368, v378, v379, v380, v392, v393, v394, v402, v403, v408, v414, v415, v416, v426, v427, v428,
        v435, v441, v442, v448, v449, v455, v456, v458, v459, v470, v471, v483, v493, v503, v514, v525,
        v531, v538, v544, v551, v564, v571, v576, v584, v586, v588, v589, v590, v592, v596, v619, v622,
        v625, v628, v634, v639, v647, v657, v683, v694, v697, v702, v706, v725, v728, v729, v730, v754,
        v762, v794, v864;
    struct s_14061d090_69 *v24;
    uint8_t v25, v34, v35, v44, v180, v336, v344, v349, v356, v360, v363, v371, v376, v383, v387, v411,
        v419, v424, v431, v434, v438, v445, v452, v630, v684, v690, v692, v700, v712, v735, v737, v849;
    struct s_14061d090_70 *v26;
    struct s_14061d090_72 *v27;
    struct s_14061d090_34 *v28, *v33, *v66, *v160, *v161, *v164, *v181, *v199, *v224, *v308, *v309, *v330,
        *v331, *v480, *v552, *v553, *v636, *v637, *v640, *v659, *v664, *v679, *v685, *v687, *v704, *v711,
        *v722, *v726, *v731, *v733, *v739, *v740, *v749, *v768, *v775, *v779, *v808, *v823, *v827, *v834,
        *v848, *v850;
    struct s_14061d090_73 *v29, *v31;
    uint32_t v32, v36, v39, v40, v42, v72, v183, v184, v187, v188, v191, v192, v193, v194, v196, v197,
        v201, v202, v205, v206, v209, v210, v211, v212, v214, v215, v646, v661, v662, v665, v668, v670,
        v672, v680, v686, v688, v689, v693, v701, v705, v715, v721, v742, v743, v747, v748, v753, v776,
        v802, v813, v820, v825, v852, v853, v856, v863;
    bool v43, v163, v170, v587, v663, v669, v674, v678, v691, v707;
    struct s_14061d090_38 *v63, *v67, *v644, *v660, *v751, *v763;
    struct s_14061d090_44 *v69;
    struct s_14061d090_43 *v73;
    struct s_14061d090_35 *v162;
    struct s_14061d090_36 *v165, *v166;
    struct s_14061d090_37 *v167, *v169;
    struct s_14061d090_47 *v182;
    struct s_14061d090_48 *v186;
    struct s_14061d090_49 *v190;
    struct s_14061d090_64 *v200;
    struct s_14061d090_65 *v204;
    struct s_14061d090_66 *v208;
    struct s_14061d090_67 *v273;
    struct s_14061d090_68 *v277;
    struct s_14061d090_39 *v310, *v311, *v332, *v723, *v727, *v732, *v741;
    struct s_14061d090_40 *v333;
    void *v645, *v652, *v710, *v713, *v718, *v752, *v757, *v798, *v819, *v821, *v828, *v857;
    int64_t v671, v673, v675, v676, v677;
    struct s_14061d090_50 *v714;
    struct s_14061d090_62 *v717;
    struct s_14061d090_63 *v719;
    struct s_14061d090_55 *v724;
    struct s_14125c030_0 *v736;
    struct s_14061d090_42 *v746;
    struct s_1405bd320_0 *v772;
    struct s_1405bd320_0 *v774;
    struct s_14061d090_60 *v795;
    struct s_1405bc160_1 *v799;
    struct s_14061d090_61 *v800;
    uint16_t v814, v860, v861;
    struct s_14061d090_53 *v815, *v817;
    struct s_140fb21f0_0 *v822;
    struct s_14061d090_59 *v826;
    struct s_14061d090_56 *v829;
    struct s_14061d090_57 *v833;
    struct s_14061d090_51 *v858;
    struct s_14061d090_52 *v862;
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
                v43 = f32_unordered(v41, -1.0f);
                v44 = a2->f0x2a4_8;
                v35 = v44;
                if (!f32_lessgreater(v41, -1.0f) && !v43) {
                    if (v44 == 0) {
                        a2->f0x34b_8 = 0;
                        a2->f0x8_32 = 0xc479c000;
                        a2->f0x2a4_8 = 1;
                        v45 = *(uint64_u *)&g_1487669f8;
                        v46 = *(uint64_u *)&g_148766a00;
                        if (v45 == 0) {
                            ((fn_t)v46)(0, a2);
                        } else {
                            ((fn_t)v46)(v45, 0, a2);
                        }
                    }
                    v47 = a2->f0x8_f32;
                    if (v47 >= 50.0f) {
                        a2->f0x1c_32 = 0x7f7fffff;
                        goto L_b565;
                    }
                    if (((v25 ^ 1) | !(3.4028235e38f > v47)) != 0) break;
                    v48 = v47;
                    v49 = v48 + v48;
                    a2->f0x1c_f32 = v49;
                    goto L_b565;
                }
            L_b572:
                if (v35 == 0) {
                    a2->f0x34b_8 = 0;
                    a2->f0x8_32 = 0xc479c000;
                    a2->f0x2a4_8 = 1;
                    v50 = *(uint64_u *)&g_1487669f8;
                    v51 = *(uint64_u *)&g_148766a00;
                    if (v50 == 0) {
                        ((fn_t)v51)(0, a2);
                    } else {
                        ((fn_t)v51)(v50, 0, a2);
                    }
                }
                if (a2->f0x34b_8 != 1) break;
                v52 = a2->f0x8_f32;
                v53 = v52 + v52;
                a2->f0x1c_f32 = v53;
            } else {
                if ((int8_t)v30->f0x2795_8 < 0) {
                    v54 = 0.0f;
                } else {
                    v54 = v30->f0x2788_f32;
                    if (a2->f0x2a4_8 == 0) {
                        a2->f0x34b_8 = 0;
                        a2->f0x8_32 = 0xc479c000;
                        a2->f0x2a4_8 = 1;
                        v55 = *(uint64_u *)&g_1487669f8;
                        v56 = *(uint64_u *)&g_148766a00;
                        if (v55 == 0) {
                            ((fn_t)v56)(0, a2);
                        } else {
                            ((fn_t)v56)(v55, 0, a2);
                        }
                    }
                    if (a2->f0x34b_8 != 0) {
                        v54 = f32_max_x86(v54, a2->f0x8_f32);
                    }
                }
                a2->f0x1c_f32 = v54;
            }
        } else if (a2->f0x2a4_8 != 0) {
            v57 = a2->f0x8_f32 * 1.2f;
            a2->f0x1c_f32 = v57;
        } else {
            a2->f0x34b_8 = 0;
            a2->f0x8_32 = 0xc479c000;
            a2->f0x2a4_8 = 1;
            v58 = *(uint64_u *)&g_1487669f8;
            v59 = *(uint64_u *)&g_148766a00;
            if (v58 == 0) {
                ((fn_t)v59)(0, a2);
                v60 = a2->f0x8_f32 * 1.2f;
                a2->f0x1c_f32 = v60;
            } else {
                ((fn_t)v59)(v58, 0, a2);
                v61 = a2->f0x8_f32 * 1.2f;
                a2->f0x1c_f32 = v61;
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
        v62 = (struct s_14061d090_33 *)a2->f0x438_64;
        if (a2->f0x430_8 != 1 || (int8_t)v62->f0x2795_8 >= 0) {
            v63 = (struct s_14061d090_38 *)v62->f0xd0_64;
            if (v63 == NULL) break;
            v64 = *(uint128_t *)((void *)v62 + 9664);
            local_328 = *(uint128_t *)&a2->f0x400_32;
            local_318 = v64;
            v65 = sub_1408d7cb0((void *)v63 + 0x29ed0, &local_318, &local_328);
            a2->f0x20_32 = v65;
        } else {
            v66 = (struct s_14061d090_34 *)a2->f0x410_64;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v66, 1))(v66, v3, g_146753630)   != 2) {
                v67 = *(ptr_u *)(a2->f0x438_64 + 208);
                if (v67 == NULL) break;
                local_308 = *(uint128_t *)&a2->f0x400_32;
                v68 = sub_141fd7250((void *)v67 + 0x29ed0, &local_308);
                a2->f0x20_32 = v68;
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
        v69 = (struct s_14061d090_44 *)a2->f0x420_64;
        if (v69 == NULL) {
            if (a2->f0x2ed_8 == 0) {
                a2->f0x394_8 = 0;
                a2->f0x12c_32 = 0xc479c000;
                a2->f0x2ed_8 = 1;
                v70 = *(uint64_u *)&g_1487669f8;
                v71 = *(uint64_u *)&g_148766a00;
                if (v70 == 0) {
                    ((fn_t)v71)(73, a2, g_146753630);
                } else {
                    ((fn_t)v71)(v70, 73, a2);
                }
            }
            a2->f0x24_32 = a2->f0x12c_32;
            a2->f0x352_8 = 1;
            a2->f0x2ab_8 = 1;
        } else {
            v72 = v69->f0x44_32;
            a2->f0x24_32 = v72;
            a2->f0x352_8 = (uint8_t)((uint32_t)v_fcmp_uge32x4((uint128_t)v72, 0) | (uint32_t)v_fcmp_uge32x4(0xc0000000, (uint128_t)v72)) & 1;
        }
        break;
    case 8:
        a2->f0x28_32 = 0x7f7fffff;
        a2->f0x353_8 = 0;
        a2->f0x2ac_8 = 1;
        v73 = (struct s_14061d090_43 *)a2->f0x428_64;
        if (v73 == NULL) {
            if ((*(uint8_t *)(a2->f0x410_64 + 85) & 2) == 0) {
                return;
            }
            if (a2->f0x2af_8 == 0) {
                a2->f0x356_8 = 0;
                a2->f0x34_32 = 0xc479c000;
                a2->f0x2af_8 = 1;
                v74 = *(uint64_u *)&g_1487669f8;
                v75 = *(uint64_u *)&g_148766a00;
                if (v74 == 0) {
                    ((fn_t)v75)(11, a2, g_146753630);
                } else {
                    ((fn_t)v75)(v74, 11, a2);
                }
            }
            a2->f0x28_32 = a2->f0x34_32;
            a2->f0x353_8 = 1;
            a2->f0x2ac_8 = 1;
        } else {
            v76 = v73->f0x44_f32;
            if (v76 >= 0.0f) {
                a2->f0x28_f32 = v76;
                a2->f0x353_8 = 1;
            }
        }
        break;
    case 9:
        v77 = v_fsub32x4(*(uint128_t *)(a2->f0x438_64 + 9696), *(uint128_u *)&a2->f0x400_32);
        v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)));
        v81 = as_f32(rsqrtss(as_u32(v80)));
        v82 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v80), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v81 * v81 * v80, -0.5f, 0.5f), v81, v81) * v80), 0, 32)));
        a2->f0x2c_f32 = v82;
        a2->f0x354_16 = 257;
        a2->f0x2ad_16 = 257;
        a2->f0x30_f32 = v82 * v82;
        break;
    case 10:
        v83 = v_fsub32x4(*(uint128_t *)(a2->f0x438_64 + 9696), *(uint128_u *)&a2->f0x400_32);
        v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        a2->f0x30_32 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        a2->f0x355_8 = 1;
        a2->f0x2ae_8 = 1;
        break;
    case 11: case 35: case 81: case 82: case 84: case 86: case 87: case 88:
        v86 = (struct s_14061d090_33 *)a2->f0x438_64;
        v87 = v_fsub32x4(*(uint128_t *)&v86->f0x25f0_32, *(uint128_u *)&a2->f0x400_32);
        v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)));
        v91 = as_f32(rsqrtss(as_u32(v90)));
        v92 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v90), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v91 * v91 * v90, -0.5f, 0.5f), v91, v91) * v90), 0, 32);
        a2->f0x34_32 = v92;
        a2->f0x356_16 = 257;
        a2->f0x2af_16 = 257;
        a2->f0x38_f32 = as_f32((uint32_t)v92) * as_f32((uint32_t)v92);
        a2->f0x94_f32 = as_f32((uint32_t)v92) - v86->f0x2778_f32;
        a2->f0x36e_8 = 1;
        a2->f0x2c7_8 = 1;
        v93 = v86->f0x276c_f32;
        a2->f0x14c_32 = (uint32_t)~(int32_t)-(int32_t)!(0.0f <= v93) & as_u32(as_f32((uint32_t)v92) - v93);
        a2->f0x39c_8 = 1;
        a2->f0x2f5_8 = 1;
        v94 = v86->f0x2770_f32;
        v95 = v86->f0x2774_f32;
        v96 = insert128(v92, (uint32_t)-(int32_t)(as_f32((uint32_t)v92) < v94), 0, 32) & (uint128_t)as_u32(v94 - as_f32((uint32_t)v92));
        v97 = (uint128_t)(uint32_t)-(int32_t)(v95 < as_f32((uint32_t)v92)) & insert128(v92, as_u32(as_f32((uint32_t)v92) - v95), 0, 32);
        v98 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v96)), v96, v97));
        a2->f0x150_f32 = v98;
        a2->f0x39d_8 = 1;
        a2->f0x2f6_8 = 1;
        a2->f0x160_32 = v96;
        a2->f0x3a1_16 = 257;
        a2->f0x2fa_16 = 257;
        a2->f0x164_32 = v97;
        v99 = v86->f0x2770_f32;
        v100 = v86->f0x2778_f32;
        if (!(v99 > v100)) {
            v101 = v86->f0x2774_f32;
            if (!(v100 > v101)) {
                v102 = 0.0f;
            } else {
                v102 = v100 - v101;
            }
        } else {
            v102 = v99 - v100;
        }
        a2->f0x158_f32 = v98 - v102;
        a2->f0x39f_8 = 1;
        a2->f0x2f8_8 = 1;
        a2->f0x168_f32 = f32_fma(v86->f0x2774_f32 + v86->f0x2770_f32, -0.5f, as_f32((uint32_t)v92));
        a2->f0x3a3_8 = 1;
        a2->f0x2fc_8 = 1;
        break;
    case 12:
        v103 = v_fsub32x4(*(uint128_t *)(a2->f0x438_64 + 9712), *(uint128_u *)&a2->f0x400_32);
        v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        a2->f0x38_32 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        a2->f0x357_8 = 1;
        a2->f0x2b0_8 = 1;
        break;
    case 13:
        v106 = v_fsub32x4(*(uint128_t *)(a2->f0x438_64 + 9712), *(uint128_u *)&a2->f0x400_32);
        v107 = v_fmul32x4(v106, v106);
        v108 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7)));
        v109 = as_f32(rsqrtss(as_u32(v108)));
        v110 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v108), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v109 * v109 * v108, -0.5f, 0.5f), v109, v109) * v108), 0, 32)));
        a2->f0x3c_f32 = v110;
        a2->f0x358_16 = 257;
        a2->f0x2b1_16 = 257;
        a2->f0x40_f32 = v110 * v110;
        break;
    case 14:
        v111 = v_fsub32x4(*(uint128_t *)(a2->f0x438_64 + 9712), *(uint128_u *)&a2->f0x400_32);
        v112 = v_fmul32x4(v111, v111);
        a2->f0x40_32 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        a2->f0x359_8 = 1;
        a2->f0x2b2_8 = 1;
        break;
    case 15:
        v113 = (struct s_14061d090_33 *)a2->f0x438_64;
        v114 = v113->f0x25f8_f32 - (v113->f0x277c_f32 + a2->f0x408_f32);
        a2->f0x44_f32 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v114) ^ u128(0x8000000080000000, 0x8000000080000000))), v114);
        a2->f0x35a_8 = 1;
        a2->f0x2b3_8 = 1;
        break;
    case 16:
        v115 = (struct s_14061d090_33 *)a2->f0x438_64;
        a2->f0x48_f32 = v115->f0x25f8_f32 - (v115->f0x277c_f32 + a2->f0x408_f32);
        a2->f0x35b_8 = 1;
        a2->f0x2b4_8 = 1;
        break;
    case 17:
        if (a2->f0x2b1_8 == 0) {
            a2->f0x358_8 = 0;
            a2->f0x3c_32 = 0xc479c000;
            a2->f0x2b1_8 = 1;
            v116 = *(uint64_u *)&g_1487669f8;
            v117 = *(uint64_u *)&g_148766a00;
            if (v116 == 0) {
                ((fn_t)v117)(13, a2, g_146753630);
            } else {
                ((fn_t)v117)(v116, 13, a2);
            }
        }
        v118 = a2->f0x3c_f32;
        if (a2->f0x2b3_8 == 0) {
            a2->f0x35a_8 = 0;
            a2->f0x44_32 = 0xc479c000;
            a2->f0x2b3_8 = 1;
            v119 = *(uint64_u *)&g_1487669f8;
            v120 = *(uint64_u *)&g_148766a00;
            if (v119 == 0) {
                ((fn_t)v120)(15);
            } else {
                ((fn_t)v120)(v119, 15, a2);
            }
        }
        a2->f0x4c_f32 = a2->f0x44_f32 / f32_max_x86(v118, 0.01f);
        a2->f0x35c_8 = 1;
        a2->f0x2b5_8 = 1;
        break;
    case 18:
        v121 = v_fsub32x4(*(uint128_t *)(a2->f0x438_64 + 9728), *(uint128_u *)&a2->f0x400_32);
        v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
        v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
        v124 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7)));
        v125 = as_f32(rsqrtss(as_u32(v124)));
        a2->f0x50_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v124), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v125 * v125 * v124, -0.5f, 0.5f), v125, v125) * v124), 0, 32);
        a2->f0x35d_8 = 1;
        a2->f0x2b6_8 = 1;
        break;
    case 19:
        v126 = v_fsub32x4(*(uint128_t *)(a2->f0x438_64 + 9728), *(uint128_u *)&a2->f0x400_32);
        v127 = v_fmul32x4(v126, v126);
        v128 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7)));
        v129 = as_f32(rsqrtss(as_u32(v128)));
        a2->f0x54_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v128), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v129 * v129 * v128, -0.5f, 0.5f), v129, v129) * v128), 0, 32);
        a2->f0x35e_8 = 1;
        a2->f0x2b7_8 = 1;
        break;
    case 20:
        a2->f0x5c_32 = 0x4cbebc20;
        a2->f0x360_8 = 0;
        a2->f0x2b9_8 = 1;
        v130 = *(uint128_t *)(a2->f0x438_64 + 0x2720);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v130, 0)) & 7) != 0) {
            v131 = *(uint128_t *)&a2->f0x400_32;
            local_2d8 = v130;
            local_2c8 = v131;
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
        v132 = a2->f0x438_64 + 0x2720;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v132)) & 7) != 0) {
            local_b8 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
            local_c8 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
            local_d8 = *(uint128_t *)v132;
            local_e8 = *(uint128_t *)&a2->f0x400_32;
            sub_14264a720(local_398, &local_e8, &local_d8, &local_c8, &local_b8);
            v133 = *(float_u *)local_398;
            a2->f0x5c_f32 = v133;
            a2->f0x58_f32 = v133 * v133;
            a2->f0x35f_16 = 257;
            a2->f0x2b8_16 = 257;
        }
        break;
    case 22:
        a2->f0x60_32 = 0x4cbebc20;
        a2->f0x361_8 = 0;
        a2->f0x2ba_8 = 1;
        v134 = (struct s_14061d090_33 *)a2->f0x438_64;
        v135 = *(uint128_t *)((void *)v134 + 0x2720);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v135, 0)) & 7) != 0) {
            v136 = v134->f0x2750_f32;
            if (v136 > 0.0f) {
                v137 = v_fsub32x4(*(uint128_t *)&a2->f0x400_32, v135);
                v138 = v_shuffle32x4(v_fmul32x4(v137, v137), 0, 0, 1, 2, 7);
                v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                a2->f0x60_f32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7))) / (v136 * v136);
                a2->f0x361_8 = 1;
                a2->f0x2ba_8 = 1;
            }
        }
        break;
    case 23:
        a2->f0x64_32 = 0xbf800000;
        a2->f0x362_8 = 0;
        a2->f0x2bb_8 = 1;
        v140 = (struct s_14061d090_33 *)a2->f0x438_64;
        v141 = *(uint128_t *)((void *)v140 + 0x2730);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v141, 0)) & 7) != 0) {
            v142 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)&a2->f0x400_32, *(uint128_u *)((void *)v140 + 9664)), 0, 0, 1, 6, 3);
            v143 = v_shuffle32x4(v_fmul32x4(v142, v142), 0, 0, 1, 2, 7);
            v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
            v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
            v146 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v145) & v_fmul32x4(rsqrtps(v145), v142), v141), 0, 0, 1, 2, 7);
            v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
            a2->f0x64_32 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
            a2->f0x362_8 = 1;
            a2->f0x2bb_8 = 1;
        }
        break;
    case 24:
        a2->f0x68_32 = 0;
        a2->f0x363_8 = 0;
        a2->f0x2bc_8 = 1;
        v148 = (struct s_14061d090_33 *)a2->f0x438_64;
        v149 = *(uint128_t *)((void *)v148 + 0x2740);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v149, 0)) & 7) != 0) {
            v150 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)&a2->f0x400_32, *(uint128_u *)((void *)v148 + 9664)), 0, 0, 1, 6, 3);
            v151 = v_shuffle32x4(v_fmul32x4(v150, v150), 0, 0, 1, 2, 7);
            v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
            v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
            v154 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v153) & v_fmul32x4(rsqrtps(v153), v150), v149), 0, 0, 1, 2, 7);
            v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
            a2->f0x68_32 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
            a2->f0x363_8 = 1;
            a2->f0x2bc_8 = 1;
        }
        break;
    case 25:
        v156 = (struct s_14061d090_33 *)a2->f0x438_64;
        if (v156->f0x118_64 == 0) {
            a2->f0x6c_32 = 0;
            a2->f0x364_8 = 0;
            a2->f0x2bd_8 = 1;
        } else {
            v157 = v_fsub32x4(*(uint128_t *)&a2->f0x400_32, *(uint128_u *)&v156->f0x25f0_32);
            v158 = v_shuffle32x4(v157, v157, 1, 1, 3, 3);
            v159 = insert128(v158, as_u32(f32_fma(as_f32((uint32_t)v157), v156->f0x2700_f32, as_f32((uint32_t)v158) * v156->f0x2704_f32)), 0, 32);
            if ((v156->f0x2798_8 & 0x20) == 0) {
                v159 = v159 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            a2->f0x6c_32 = v159;
            a2->f0x364_8 = 1;
            a2->f0x2bd_8 = 1;
        }
        break;
    case 26:
        v160 = (struct s_14061d090_34 *)a2->f0x410_64;
        if (VCALL(v160, 19)(v160, v3, g_146753630)   == 0) {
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
        v161 = (struct s_14061d090_34 *)a2->f0x410_64;
        v162 = (struct s_14061d090_35 *)VCALL(v161, 19)(v161, v3, g_146753630);
        v163 = v162 == NULL;
        if (v163) {
            v164 = (struct s_14061d090_34 *)a2->f0x410_64;
            v165 = (struct s_14061d090_36 *)VCALL(v164, 20)(v164);
            if (v165 == NULL || *(uint64_u *)(a2->f0x438_64 + 272) == (uint64_t)v165) goto L_b447;
        } else {
            v166 = (struct s_14061d090_36 *)sub_140830a60(v162->f0x9c_32);
            if (v166 == NULL) goto L_b447;
            v167 = *(ptr_u *)(a2->f0x438_64 + 280);
            if (v167 != NULL) {
                if ((uint64_t)v166 == sub_140830a60(v167->f0x9c_32)) goto L_b447;
            }
            ((void (*)(FD_ANYARGS))sub_143d13640)(v166->f0x8_64,   &v168);
            if (!(f32_max_x86(as_f32((uint32_t)(v168 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v168)) > 1.0f)) goto L_b447;
        }
        a2->f0x78_32 = 0x3f800000;
        a2->f0x367_8 = 1;
        a2->f0x2c0_8 = 1;
    L_b447:
        v169 = *(ptr_u *)(a2->f0x438_64 + 280);
        v170 = (void *)v169 != v162;
        if (v169 != NULL) {
            if ((v163 | v170) != 0) {
                a2->f0x74_32 = 0x3f800000;
                a2->f0x366_8 = 1;
                a2->f0x2bf_8 = 1;
            }
        }
        break;
    case 29:
        v171 = *(uint128_t *)(a2->f0x438_64 + 0x2710);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v171, 0)) & 7) != 0) {
            v172 = v_fsub32x4(v171, *(uint128_u *)&a2->f0x400_32);
            v173 = v_shuffle32x4(v_fmul32x4(v172, v172), 0, 0, 1, 2, 7);
            v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
            v175 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7)));
            v176 = as_f32(rsqrtss(as_u32(v175)));
            a2->f0x7c_f32 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v175), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v176 * v176 * v175, -0.5f, 0.5f), v176, v176) * v175), 0, 32))) - as_f32((uint32_t)v_shuffle32x4(v171, v171, 3, 3, 7, 7));
            a2->f0x368_8 = 1;
            a2->f0x2c1_8 = 1;
        } else {
            a2->f0x7c_32 = 0;
            a2->f0x368_8 = 0;
            a2->f0x2c1_8 = 1;
        }
        break;
    case 30:
        v177 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v177->f0x279a_8 & 4) != 0) {
            a2->f0x80_32 = 0;
            goto L_b561;
        }
        if (v177->f0x460_64 == 0) {
            if (a2->f0x2c1_8 == 0) {
                a2->f0x368_8 = 0;
                a2->f0x7c_32 = 0xc479c000;
                a2->f0x2c1_8 = 1;
                v178 = *(uint64_u *)&g_1487669f8;
                v179 = *(uint64_u *)&g_148766a00;
                if (v178 == 0) {
                    ((fn_t)v179)(29, a2, g_146753630);
                } else {
                    ((fn_t)v179)(v178, 29, a2);
                }
            }
            v180 = a2->f0x368_8;
            a2->f0x80_32 = a2->f0x7c_32;
            a2->f0x369_8 = v180;
            a2->f0x2c2_8 = 1;
            return;
        }
        v181 = (struct s_14061d090_34 *)a2->f0x410_64;
        v182 = (struct s_14061d090_47 *)VCALL(v181, 15)(v181, v3, g_146753630);
        v183 = v182->f0x0_32;
        v184 = v182->f0x4_32;
        if (((v184 != 0xffff) & (v183 != -1)) != 1) goto L_b487;
        v185 = (struct s_14061d090_33 *)a2->f0x438_64;
        v186 = (struct s_14061d090_48 *)v185->f0x460_64;
        v187 = v186->f0x48_32;
        if (v187 == 0) goto L_b387;
        v188 = v187 - 1;
        v189 = v186->f0x50_64;
        v190 = (struct s_14061d090_49 *)(v189 + ((uint64_t)(v188 & v184) << 4));
        v191 = *(uint32_u *)v190;
        if (v191 == -1) goto L_b387;
        v192 = *(uint32_u *)((void *)v190 + 4);
        if (v192 == 0xffff) goto L_b387;
        v193 = v191;
        v194 = v192;
        for (;;) {
            if (v193 == v183 && v194 == v184) {
                v195 = v190->f0xc_f32 - v185->f0x271c_f32;
                a2->f0x80_32 = as_u32(v195);
                goto L_b561;
            }
            v190 = (struct s_14061d090_49 *)(v189 + ((uint64_t)((uint32_t)(((uint64_t)v190 - v189 + 16) >> 4) & v188) << 4));
            v196 = *(uint32_u *)v190;
            if (v196 == -1) goto L_b387;
            v197 = *(uint32_u *)((void *)v190 + 4);
            if (v197 == 0xffff) goto L_b387;
            v193 = v196;
            v194 = v197;
        }
        break;
    case 31:
        v198 = (struct s_14061d090_33 *)a2->f0x438_64;
        if (v198->f0xa8_64 != 0) {
            v199 = (struct s_14061d090_34 *)a2->f0x410_64;
            v200 = (struct s_14061d090_64 *)VCALL(v199, 15)(v199, v3, g_146753630);
            v201 = v200->f0x0_32;
            v202 = v200->f0x4_32;
            if (((v202 != 0xffff) & (v201 != -1)) != 1) goto L_b487;
            v203 = (struct s_14061d090_33 *)a2->f0x438_64;
            v204 = (struct s_14061d090_65 *)v203->f0xa8_64;
            v205 = v204->f0x48_32;
            if (v205 == 0) goto L_b387;
            v206 = v205 - 1;
            v207 = v204->f0x50_64;
            v208 = (struct s_14061d090_66 *)(v207 + ((uint64_t)(v206 & v202) << 4));
            v209 = *(uint32_u *)v208;
            if (v209 == -1) goto L_b387;
            v210 = *(uint32_u *)((void *)v208 + 4);
            if (v210 == 0xffff) goto L_b387;
            v211 = v209;
            v212 = v210;
            for (;;) {
                if (v211 == v201 && v212 == v202) {
                    v213 = v208->f0xc_f32 - v203->f0xbc_f32;
                    a2->f0x80_32 = as_u32(v213);
                    goto L_b561;
                }
                v208 = (struct s_14061d090_66 *)(v207 + ((uint64_t)((uint32_t)(((uint64_t)v208 - v207 + 16) >> 4) & v206) << 4));
                v214 = *(uint32_u *)v208;
                if (v214 == -1) goto L_b387;
                v215 = *(uint32_u *)((void *)v208 + 4);
                if (v215 == 0xffff) goto L_b387;
                v211 = v214;
                v212 = v215;
            }
        }
        v216 = *(uint128_t *)((void *)v198 + 176);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v216, 0)) & 7) != 0) {
            v217 = v_fsub32x4(v216, *(uint128_u *)&a2->f0x400_32);
            v218 = v_shuffle32x4(v_fmul32x4(v217, v217), 0, 0, 1, 2, 7);
            v219 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
            v220 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7)));
            v221 = as_f32(rsqrtss(as_u32(v220)));
            v222 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v220), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v221 * v221 * v220, -0.5f, 0.5f), v221, v221) * v220), 0, 32)));
            v223 = v222 - as_f32((uint32_t)v_shuffle32x4(v216, v216, 3, 3, 7, 7));
            a2->f0x80_32 = as_u32(v223);
            goto L_b561;
        }
        break;
    case 32:
        v224 = (struct s_14061d090_34 *)a2->f0x410_64;
        a2->f0x88_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v224, 21))(v224, v3, g_146753630);
        a2->f0x36b_8 = 1;
        a2->f0x2c4_8 = 1;
        break;
    case 33:
        v225 = *(uint128_t *)(a2->f0x438_64 + 9968);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v225 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            a2->f0x8c_32 = 0;
        } else {
            v226 = v_fsub32x4(v225, *(uint128_u *)&a2->f0x400_32);
            v227 = v_shuffle32x4(v_fmul32x4(v226, v226), 0, 0, 1, 2, 7);
            v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
            v229 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7)));
            v230 = as_f32(rsqrtss(as_u32(v229)));
            a2->f0x8c_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v229), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v230 * v230 * v229, -0.5f, 0.5f), v230, v230) * v229), 0, 32);
        }
        a2->f0x36c_8 = 1;
        a2->f0x2c5_8 = 1;
        break;
    case 34:
        v231 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v231->f0x2797_8 & 1) != 0) {
            v232 = *(uint128_t *)((void *)v231 + 9520);
            v233 = *(uint128_t *)((void *)v231 + 9536);
            v234 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v232, v233), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v233, v232), *(uint128_u *)&a2->f0x400_32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v235 = v_shuffle32x4(v_fmul32x4(v234, v234), 0, 0, 1, 2, 7);
            v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
            v237 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7)));
            v238 = as_f32(rsqrtss(as_u32(v237)));
            a2->f0x90_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v237), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v238 * v238 * v237, -0.5f, 0.5f), v238, v238) * v237), 0, 32);
            a2->f0x36d_8 = 1;
            a2->f0x2c6_8 = 1;
        }
        break;
    case 36: case 42: case 83: case 85:
        v239 = *(uint128_t *)&a2->f0x400_32;
        v240 = (struct s_14061d090_33 *)a2->f0x438_64;
        local_268 = v239;
        v241 = v_fsub32x4(*(uint128_t *)((void * (*)(FD_ANYARGS))sub_142d6db60)(v240, &local_268, 48), v239);
        v242 = v_shuffle32x4(v_fmul32x4(v241, v241), 0, 0, 1, 2, 7);
        v243 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
        v244 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7)));
        v245 = as_f32(rsqrtss(as_u32(v244)));
        v246 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v244), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v245 * v245 * v244, -0.5f, 0.5f), v245, v245) * v244), 0, 32)));
        a2->f0x98_f32 = v246;
        a2->f0x36f_16 = 257;
        a2->f0x2c8_16 = 257;
        a2->f0x9c_f32 = v246 * v246;
        a2->f0xb0_f32 = v246 - v240->f0x2778_f32;
        a2->f0x375_8 = 1;
        a2->f0x2ce_8 = 1;
        if ((v240->f0x2799_8 & 8) != 0) {
            a2->f0x154_32 = 0;
            a2->f0x39e_8 = 1;
            a2->f0x2f7_8 = 1;
            v247 = 0.0f;
            v248 = 0.0f;
        } else {
            v249 = v240->f0x2770_f32;
            if (!(v249 > v246)) {
                v250 = v240->f0x2774_f32;
                if (!(v246 > v250)) {
                    v247 = 0.0f;
                } else {
                    v251 = v246 - v250;
                    if ((int8_t)v240->f0x2796_8 > -1) {
                        v247 = v251;
                    } else {
                        v247 = v251 * *(float_u *)&g_147c3228c;
                    }
                }
            } else {
                v247 = v249 - v246;
                if ((v240->f0x2796_8 & 0x40) != 0 && v249 > v240->f0x2778_f32) {
                    v247 = 0.0f;
                }
            }
            a2->f0x154_32 = as_u32(v247);
            a2->f0x39e_8 = 1;
            a2->f0x2f7_8 = 1;
            v252 = v240->f0x2770_f32;
            v253 = v240->f0x2778_f32;
            if (!(v252 > v253)) {
                v254 = v240->f0x2774_f32;
                if (!(v253 > v254)) {
                    v248 = 0.0f;
                } else {
                    v248 = v253 - v254;
                    if ((int8_t)v240->f0x2796_8 <= -1) {
                        v248 = v248 * *(float_u *)&g_147c3228c;
                    }
                }
            } else if ((v240->f0x2796_8 & 0x40) != 0) {
                v248 = 0.0f;
            } else {
                v248 = v252 - v253;
            }
        }
        a2->f0x15c_f32 = v247 - v248;
        a2->f0x3a0_8 = 1;
        a2->f0x2f9_8 = 1;
        break;
    case 37:
        v255 = *(uint128_t *)&a2->f0x400_32;
        v256 = (struct s_14061d090_33 *)a2->f0x438_64;
        local_2b8 = v255;
        v257 = v_fsub32x4(*(uint128_t *)((void * (*)(FD_ANYARGS))sub_142d6db60)(v256, &local_2b8, 48), v255);
        v258 = v_shuffle32x4(v_fmul32x4(v257, v257), 0, 0, 1, 2, 7);
        v259 = v_fadd32x4(v_shuffle32x4(v258, v258, 0, 2, 4, 6), v_shuffle32x4(v258, v258, 1, 3, 5, 7));
        a2->f0x9c_32 = v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
        a2->f0x370_8 = 1;
        a2->f0x2c9_8 = 1;
        break;
    case 38:
        v260 = *(uint128_t *)&a2->f0x400_32;
        v261 = (struct s_14061d090_33 *)a2->f0x438_64;
        local_2a8 = v260;
        v262 = v_fsub32x4(*(uint128_t *)((void * (*)(FD_ANYARGS))sub_142d6db60)(v261, &local_2a8, 48), v260);
        v263 = v_fmul32x4(v262, v262);
        v264 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7)));
        v265 = as_f32(rsqrtss(as_u32(v264)));
        v266 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v264), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v265 * v265 * v264, -0.5f, 0.5f), v265, v265) * v264), 0, 32)));
        a2->f0xa0_f32 = v266;
        a2->f0x371_16 = 257;
        a2->f0x2ca_16 = 257;
        a2->f0xa4_f32 = v266 * v266;
        break;
    case 39:
        v267 = *(uint128_t *)&a2->f0x400_32;
        v268 = (struct s_14061d090_33 *)a2->f0x438_64;
        local_298 = v267;
        v269 = v_fsub32x4(*(uint128_t *)((void * (*)(FD_ANYARGS))sub_142d6db60)(v268, &local_298, 48), v267);
        v270 = v_fmul32x4(v269, v269);
        a2->f0xa4_32 = v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7));
        a2->f0x372_8 = 1;
        a2->f0x2cb_8 = 1;
        break;
    case 40:
        v271 = a2->f0x408_f32;
        v272 = (struct s_14061d090_33 *)a2->f0x438_64;
        local_288 = *(uint128_t *)&a2->f0x400_32;
        v273 = (struct s_14061d090_67 *)((void * (*)(FD_ANYARGS))sub_142d6db60)(v272, &local_288, 48);
        v274 = v273->f0x8_f32 - (v271 + v272->f0x277c_f32);
        a2->f0xa8_f32 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v274) ^ u128(0x8000000080000000, 0x8000000080000000))), v274);
        a2->f0x373_8 = 1;
        a2->f0x2cc_8 = 1;
        break;
    case 41:
        v275 = a2->f0x408_f32;
        v276 = (struct s_14061d090_33 *)a2->f0x438_64;
        local_278 = *(uint128_t *)&a2->f0x400_32;
        v277 = (struct s_14061d090_68 *)((void * (*)(FD_ANYARGS))sub_142d6db60)(v276, &local_278, 48);
        a2->f0xac_f32 = v277->f0x8_f32 - (v275 + v276->f0x277c_f32);
        a2->f0x374_8 = 1;
        a2->f0x2cd_8 = 1;
        break;
    case 43: case 44: case 45: case 46:
        break;
    case 47:
        v278 = v_fsub32x4(*(uint128_t *)(a2->f0x438_64 + 9648), *(uint128_u *)&a2->f0x400_32);
        v279 = v_shuffle32x4(v_fmul32x4(v278, v278), 0, 0, 1, 2, 7);
        v280 = v_fadd32x4(v_shuffle32x4(v279, v279, 0, 2, 4, 6), v_shuffle32x4(v279, v279, 1, 3, 5, 7));
        v281 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7)));
        v282 = as_f32(rsqrtss(as_u32(v281)));
        v283 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v281), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v282 * v282 * v281, -0.5f, 0.5f), v282, v282) * v281), 0, 32)));
        a2->f0xc4_f32 = v283;
        a2->f0x37a_16 = 257;
        a2->f0x2d3_16 = 257;
        a2->f0xc8_f32 = v283 * v283;
        break;
    case 48:
        v284 = v_fsub32x4(*(uint128_t *)(a2->f0x438_64 + 9648), *(uint128_u *)&a2->f0x400_32);
        v285 = v_shuffle32x4(v_fmul32x4(v284, v284), 0, 0, 1, 2, 7);
        v286 = v_fadd32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7));
        a2->f0xc8_32 = v_fadd32x4(v_shuffle32x4(v286, v286, 0, 2, 4, 6), v_shuffle32x4(v286, v286, 1, 3, 5, 7));
        a2->f0x37b_8 = 1;
        a2->f0x2d4_8 = 1;
        break;
    case 49:
        v287 = v_fsub32x4(*(uint128_t *)(a2->f0x438_64 + 9648), *(uint128_u *)&a2->f0x400_32);
        v288 = v_fmul32x4(v287, v287);
        v289 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v288, v288, 0, 2, 4, 6), v_shuffle32x4(v288, v288, 1, 3, 5, 7)));
        v290 = as_f32(rsqrtss(as_u32(v289)));
        v291 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v289), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v290 * v290 * v289, -0.5f, 0.5f), v290, v290) * v289), 0, 32)));
        a2->f0xcc_f32 = v291;
        a2->f0x37c_16 = 257;
        a2->f0x2d5_16 = 257;
        a2->f0xd0_f32 = v291 * v291;
        break;
    case 50:
        v292 = v_fsub32x4(*(uint128_t *)(a2->f0x438_64 + 9648), *(uint128_u *)&a2->f0x400_32);
        v293 = v_fmul32x4(v292, v292);
        a2->f0xd0_32 = v_fadd32x4(v_shuffle32x4(v293, v293, 0, 2, 4, 6), v_shuffle32x4(v293, v293, 1, 3, 5, 7));
        a2->f0x37d_8 = 1;
        a2->f0x2d6_8 = 1;
        break;
    case 51:
        v294 = *(uint128_t *)(a2->f0x438_64 + 9904);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v294, 0)) & 7) != 0) {
            v295 = v_fsub32x4(*(uint128_t *)&a2->f0x400_32, v294);
            v296 = v_shuffle32x4(v_fmul32x4(v295, v295), 0, 0, 1, 2, 7);
            v297 = v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7));
            goto L_b486;
        }
        a2->f0xd4_64 = 0xbf800000bf800000;
        a2->f0x37e_16 = 0;
        a2->f0x2d7_16 = 257;
        break;
    case 52:
        v298 = *(uint128_t *)(a2->f0x438_64 + 9904);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v298, 0)) & 7) != 0) {
            v299 = v_fsub32x4(*(uint128_t *)&a2->f0x400_32, v298);
            v300 = v_shuffle32x4(v_fmul32x4(v299, v299), 0, 0, 1, 2, 7);
            v301 = v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7));
            a2->f0xd8_32 = v_fadd32x4(v_shuffle32x4(v301, v301, 0, 2, 4, 6), v_shuffle32x4(v301, v301, 1, 3, 5, 7));
            a2->f0x37f_8 = 1;
            a2->f0x2d8_8 = 1;
        } else {
            a2->f0xd4_32 = 0xbf800000;
            a2->f0x37e_8 = 0;
            a2->f0x2d7_8 = 1;
        }
        break;
    case 53:
        v302 = *(uint128_t *)(a2->f0x438_64 + 9904);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v302, 0)) & 7) != 0) {
            v303 = v_fsub32x4(*(uint128_t *)&a2->f0x400_32, v302);
            v297 = v_fmul32x4(v303, v303);
            goto L_b486;
        }
        a2->f0xdc_64 = 0xbf800000bf800000;
        a2->f0x380_16 = 0;
        a2->f0x2d9_16 = 257;
        break;
    case 54:
        v304 = *(uint128_t *)(a2->f0x438_64 + 9904);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v304, 0)) & 7) != 0) {
            v305 = v_fsub32x4(*(uint128_t *)&a2->f0x400_32, v304);
            v306 = v_fmul32x4(v305, v305);
            a2->f0xe0_32 = v_fadd32x4(v_shuffle32x4(v306, v306, 0, 2, 4, 6), v_shuffle32x4(v306, v306, 1, 3, 5, 7));
            a2->f0x381_8 = 1;
            a2->f0x2da_8 = 1;
        } else {
            a2->f0xe0_32 = 0xbf800000;
            a2->f0x381_8 = 0;
            a2->f0x2da_8 = 1;
        }
        break;
    case 55:
        v307 = (struct s_14061d090_33 *)a2->f0x438_64;
        if (v307->f0x468_64 == 0) {
            a2->f0xe4_32 = 0xbf800000;
            a2->f0x382_8 = 0;
            a2->f0x2db_8 = 1;
        } else {
            a2->f0xe4_32 = v307->f0x2790_32;
            a2->f0x382_8 = 1;
            a2->f0x2db_8 = 1;
        }
        break;
    case 56:
        a2->f0xe8_32 = 0xbf800000;
        a2->f0x383_8 = 0;
        a2->f0x2dc_8 = 1;
        v308 = (struct s_14061d090_34 *)a2->f0x410_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v308, 1))(v308, v3, g_146753630)   == 2) {
            v309 = (struct s_14061d090_34 *)a2->f0x410_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v309, 2))(v309)   != 0) {
                v310 = (struct s_14061d090_39 *)v309->f0x110_64;
                if (v310 != NULL) {
                    v311 = (struct s_14061d090_39 *)sub_144dd0bd0(v310->f0x10_32);
                    if ((uint64_t)v311 != *(uint64_u *)(a2->f0x438_64 + 1128)) {
                        if ((v309->f0x55_8 & 2) == 0) goto L_b606;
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
            v314 = *(uint64_u *)&g_1487669f8;
            v315 = *(uint64_u *)&g_148766a00;
            if (v314 == 0) {
                ((fn_t)v315)(54, a2);
            } else {
                ((fn_t)v315)(v314, 54, a2);
            }
        }
        if (a2->f0x381_8 == 1) {
            a2->f0xe8_32 = 0xbf800000;
            a2->f0x383_8 = 1;
            a2->f0x2dc_8 = 1;
            if (36.0f >= a2->f0xe0_f32) {
                a2->f0xe8_32 = 0;
                v316 = (struct s_14061d090_33 *)a2->f0x438_64;
                v317 = *(uint128_t *)((void *)v316 + 9904);
                v318 = v_shuffle32x4(v_fsub32x4(v317, *(uint128_u *)&v316->f0x25f0_32), 0, 0, 1, 6, 3);
                v319 = v_shuffle32x4(v_fsub32x4(v317, *(uint128_u *)&a2->f0x400_32), 0, 0, 1, 6, 3);
                v320 = v_shuffle32x4(v_fmul32x4(v318, v318), 0, 0, 1, 2, 7);
                v321 = v_fadd32x4(v_shuffle32x4(v320, v320, 0, 2, 4, 6), v_shuffle32x4(v320, v320, 1, 3, 5, 7));
                v322 = v_fadd32x4(v_shuffle32x4(v321, v321, 0, 2, 4, 6), v_shuffle32x4(v321, v321, 1, 3, 5, 7));
                v323 = rsqrtps(v322);
                v324 = v_shuffle32x4(v_fmul32x4(v319, v319), 0, 0, 1, 2, 7);
                v325 = v_fadd32x4(v_shuffle32x4(v324, v324, 0, 2, 4, 6), v_shuffle32x4(v324, v324, 1, 3, 5, 7));
                v326 = v_fadd32x4(v_shuffle32x4(v325, v325, 0, 2, 4, 6), v_shuffle32x4(v325, v325, 1, 3, 5, 7));
                v327 = rsqrtps(v326);
                v328 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v326), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v327, v327), v326), u128(0x3f0000003f000000, 0x3f0000003f000000)), v327, v327), v319), 0x3f800000), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v322), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v323, v323), v322), u128(0x3f0000003f000000, 0x3f0000003f000000)), v323, v323), v318), 0x3f800000)), 0, 0, 1, 2, 7);
                v329 = v_fadd32x4(v_shuffle32x4(v328, v328, 0, 2, 4, 6), v_shuffle32x4(v328, v328, 1, 3, 5, 7));
                a2->f0xe8_32 = v_fadd32x4(v_shuffle32x4(v329, v329, 0, 2, 4, 6), v_shuffle32x4(v329, v329, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
                a2->f0x383_8 = 1;
                a2->f0x2dc_8 = 1;
            }
        }
        break;
    case 57:
        a2->f0xec_32 = 0xbf800000;
        a2->f0x384_8 = 0;
        a2->f0x2dd_8 = 1;
        v330 = (struct s_14061d090_34 *)a2->f0x410_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v330, 1))(v330, v3, g_146753630)   != 2) {
            return;
        }
        v331 = (struct s_14061d090_34 *)a2->f0x410_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v331, 2))(v331)   == 0) {
            return;
        }
        v332 = (struct s_14061d090_39 *)v331->f0x110_64;
        if (v332 != NULL) {
            v333 = (struct s_14061d090_40 *)sub_144dd0bd0(v332->f0x10_32);
            if (v333 != NULL && v333->f0x30_8 == 2) {
                a2->f0xec_32 = 0x3f800000;
                a2->f0x384_8 = 1;
                a2->f0x2dd_8 = 1;
            }
        }
        break;
    case 58:
        v334 = (struct s_14061d090_33 *)a2->f0x438_64;
        v335 = v_fsub32x4(*(uint128_t *)((void *)v334 + 9616), *(uint128_u *)&a2->f0x400_32);
        v336 = (uint8_t)(v334->f0x2794_32 >> 11) & 1;
        v337 = v_shuffle32x4(v_fmul32x4(v335, v335), 0, 0, 1, 2, 7);
        v338 = v_fadd32x4(v_shuffle32x4(v337, v337, 0, 2, 4, 6), v_shuffle32x4(v337, v337, 1, 3, 5, 7));
        v339 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v338, v338, 0, 2, 4, 6), v_shuffle32x4(v338, v338, 1, 3, 5, 7)));
        v340 = as_f32(rsqrtss(as_u32(v339)));
        v341 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v339), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v340 * v340 * v339, -0.5f, 0.5f), v340, v340) * v339), 0, 32)));
        a2->f0xf0_f32 = v341;
        a2->f0x385_8 = v336;
        a2->f0x2de_16 = 257;
        a2->f0xf4_f32 = v341 * v341;
        a2->f0x386_8 = v336;
        break;
    case 59:
        v342 = (struct s_14061d090_33 *)a2->f0x438_64;
        v343 = v_fsub32x4(*(uint128_t *)((void *)v342 + 9616), *(uint128_u *)&a2->f0x400_32);
        v344 = (uint8_t)(v342->f0x2794_32 >> 11) & 1;
        v345 = v_shuffle32x4(v_fmul32x4(v343, v343), 0, 0, 1, 2, 7);
        v346 = v_fadd32x4(v_shuffle32x4(v345, v345, 0, 2, 4, 6), v_shuffle32x4(v345, v345, 1, 3, 5, 7));
        a2->f0xf4_32 = v_fadd32x4(v_shuffle32x4(v346, v346, 0, 2, 4, 6), v_shuffle32x4(v346, v346, 1, 3, 5, 7));
        a2->f0x386_8 = v344;
        a2->f0x2df_8 = 1;
        break;
    case 60:
        v347 = (struct s_14061d090_33 *)a2->f0x438_64;
        v348 = v_fsub32x4(*(uint128_t *)((void *)v347 + 9616), *(uint128_u *)&a2->f0x400_32);
        v349 = (uint8_t)(v347->f0x2794_32 >> 11) & 1;
        v350 = v_fmul32x4(v348, v348);
        v351 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v350, v350, 0, 2, 4, 6), v_shuffle32x4(v350, v350, 1, 3, 5, 7)));
        v352 = as_f32(rsqrtss(as_u32(v351)));
        v353 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v351), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v352 * v352 * v351, -0.5f, 0.5f), v352, v352) * v351), 0, 32)));
        a2->f0xf8_f32 = v353;
        a2->f0x387_8 = v349;
        a2->f0x2e0_16 = 257;
        a2->f0xfc_f32 = v353 * v353;
        a2->f0x388_8 = v349;
        break;
    case 61:
        v354 = (struct s_14061d090_33 *)a2->f0x438_64;
        v355 = v_fsub32x4(*(uint128_t *)((void *)v354 + 9616), *(uint128_u *)&a2->f0x400_32);
        v356 = (uint8_t)(v354->f0x2794_32 >> 11) & 1;
        v357 = v_fmul32x4(v355, v355);
        a2->f0xfc_32 = v_fadd32x4(v_shuffle32x4(v357, v357, 0, 2, 4, 6), v_shuffle32x4(v357, v357, 1, 3, 5, 7));
        a2->f0x388_8 = v356;
        a2->f0x2e1_8 = 1;
        break;
    case 62:
        v358 = (struct s_14061d090_33 *)a2->f0x438_64;
        v359 = v_fsub32x4(*(uint128_t *)((void *)v358 + 9616), *(uint128_u *)&a2->f0x400_32);
        v360 = (uint8_t)(v358->f0x2794_32 >> 11) & 1;
        a2->f0x100_32 = v_shuffle64x2(v359, v359, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        a2->f0x389_8 = v360;
        a2->f0x2e2_8 = 1;
        break;
    case 63:
        v361 = (struct s_14061d090_33 *)a2->f0x438_64;
        v362 = v_fsub32x4(*(uint128_t *)((void *)v361 + 9632), *(uint128_u *)&a2->f0x400_32);
        v363 = (uint8_t)(v361->f0x2794_32 >> 12) & 1;
        v364 = v_shuffle32x4(v_fmul32x4(v362, v362), 0, 0, 1, 2, 7);
        v365 = v_fadd32x4(v_shuffle32x4(v364, v364, 0, 2, 4, 6), v_shuffle32x4(v364, v364, 1, 3, 5, 7));
        v366 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v365, v365, 0, 2, 4, 6), v_shuffle32x4(v365, v365, 1, 3, 5, 7)));
        v367 = as_f32(rsqrtss(as_u32(v366)));
        v368 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v366), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v367 * v367 * v366, -0.5f, 0.5f), v367, v367) * v366), 0, 32)));
        a2->f0x104_f32 = v368;
        a2->f0x38a_8 = v363;
        a2->f0x2e3_16 = 257;
        a2->f0x108_f32 = v368 * v368;
        a2->f0x38b_8 = v363;
        break;
    case 64:
        v369 = (struct s_14061d090_33 *)a2->f0x438_64;
        v370 = v_fsub32x4(*(uint128_t *)((void *)v369 + 9632), *(uint128_u *)&a2->f0x400_32);
        v371 = (uint8_t)(v369->f0x2794_32 >> 12) & 1;
        v372 = v_shuffle32x4(v_fmul32x4(v370, v370), 0, 0, 1, 2, 7);
        v373 = v_fadd32x4(v_shuffle32x4(v372, v372, 0, 2, 4, 6), v_shuffle32x4(v372, v372, 1, 3, 5, 7));
        a2->f0x108_32 = v_fadd32x4(v_shuffle32x4(v373, v373, 0, 2, 4, 6), v_shuffle32x4(v373, v373, 1, 3, 5, 7));
        a2->f0x38b_8 = v371;
        a2->f0x2e4_8 = 1;
        break;
    case 65:
        v374 = (struct s_14061d090_33 *)a2->f0x438_64;
        v375 = v_fsub32x4(*(uint128_t *)((void *)v374 + 9632), *(uint128_u *)&a2->f0x400_32);
        v376 = (uint8_t)(v374->f0x2794_32 >> 12) & 1;
        v377 = v_fmul32x4(v375, v375);
        v378 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v377, v377, 0, 2, 4, 6), v_shuffle32x4(v377, v377, 1, 3, 5, 7)));
        v379 = as_f32(rsqrtss(as_u32(v378)));
        v380 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v378), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v379 * v379 * v378, -0.5f, 0.5f), v379, v379) * v378), 0, 32)));
        a2->f0x10c_f32 = v380;
        a2->f0x38c_8 = v376;
        a2->f0x2e5_16 = 257;
        a2->f0x110_f32 = v380 * v380;
        a2->f0x38d_8 = v376;
        break;
    case 66:
        v381 = (struct s_14061d090_33 *)a2->f0x438_64;
        v382 = v_fsub32x4(*(uint128_t *)((void *)v381 + 9632), *(uint128_u *)&a2->f0x400_32);
        v383 = (uint8_t)(v381->f0x2794_32 >> 12) & 1;
        v384 = v_fmul32x4(v382, v382);
        a2->f0x110_32 = v_fadd32x4(v_shuffle32x4(v384, v384, 0, 2, 4, 6), v_shuffle32x4(v384, v384, 1, 3, 5, 7));
        a2->f0x38d_8 = v383;
        a2->f0x2e6_8 = 1;
        break;
    case 67:
        v385 = (struct s_14061d090_33 *)a2->f0x438_64;
        v386 = v_fsub32x4(*(uint128_t *)((void *)v385 + 9632), *(uint128_u *)&a2->f0x400_32);
        v387 = (uint8_t)(v385->f0x2794_32 >> 12) & 1;
        a2->f0x114_32 = v_shuffle64x2(v386, v386, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        a2->f0x38e_8 = v387;
        a2->f0x2e7_8 = 1;
        break;
    case 68:
        a2->f0x38f_16 = 0;
        a2->f0x2e8_16 = 257;
        a2->f0x118_64 = 0;
        v388 = (struct s_14061d090_33 *)a2->f0x438_64;
        if (v388->f0x494_32 != 0) {
            local_118 = *(uint128_t *)&a2->f0x400_32;
            sub_145311020((void *)v388 + 1152, local_398, &local_118, 0);
            v389 = v_fsub32x4(*(uint128_t *)local_398, *(uint128_u *)&a2->f0x400_32);
            v390 = v_shuffle32x4(v_fmul32x4(v389, v389), 0, 0, 1, 2, 7);
            v391 = v_fadd32x4(v_shuffle32x4(v390, v390, 0, 2, 4, 6), v_shuffle32x4(v390, v390, 1, 3, 5, 7));
            v392 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v391, v391, 0, 2, 4, 6), v_shuffle32x4(v391, v391, 1, 3, 5, 7)));
            v393 = as_f32(rsqrtss(as_u32(v392)));
            v394 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v392), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v393 * v393 * v392, -0.5f, 0.5f), v393, v393) * v392), 0, 32)));
            a2->f0x118_f32 = v394;
            a2->f0x38f_16 = 257;
            a2->f0x2e8_16 = 257;
            a2->f0x11c_f32 = v394 * v394;
        }
        break;
    case 69:
        a2->f0x11c_32 = 0;
        a2->f0x390_8 = 0;
        a2->f0x2e9_8 = 1;
        v395 = (struct s_14061d090_33 *)a2->f0x438_64;
        if (v395->f0x494_32 != 0) {
            local_128 = *(uint128_t *)&a2->f0x400_32;
            sub_145311020((void *)v395 + 1152, local_398, &local_128, 0);
            v396 = v_fsub32x4(*(uint128_t *)local_398, *(uint128_u *)&a2->f0x400_32);
            v397 = v_shuffle32x4(v_fmul32x4(v396, v396), 0, 0, 1, 2, 7);
            v398 = v_fadd32x4(v_shuffle32x4(v397, v397, 0, 2, 4, 6), v_shuffle32x4(v397, v397, 1, 3, 5, 7));
            a2->f0x11c_32 = v_fadd32x4(v_shuffle32x4(v398, v398, 0, 2, 4, 6), v_shuffle32x4(v398, v398, 1, 3, 5, 7));
            a2->f0x390_8 = 1;
            a2->f0x2e9_8 = 1;
        }
        break;
    case 70:
        a2->f0x120_32 = 0;
        a2->f0x391_8 = 0;
        a2->f0x2ea_8 = 1;
        v399 = (struct s_14061d090_33 *)a2->f0x438_64;
        if (v399->f0x494_32 != 0) {
            local_138 = *(uint128_t *)&a2->f0x400_32;
            sub_145311020((void *)v399 + 1152, local_398, &local_138, 0);
            v400 = v_fsub32x4(*(uint128_t *)local_398, *(uint128_u *)&a2->f0x400_32);
            v401 = v_fmul32x4(v400, v400);
            v402 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v401, v401, 0, 2, 4, 6), v_shuffle32x4(v401, v401, 1, 3, 5, 7)));
            v403 = as_f32(rsqrtss(as_u32(v402)));
            a2->f0x120_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v402), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v403 * v403 * v402, -0.5f, 0.5f), v403, v403) * v402), 0, 32);
            a2->f0x391_8 = 1;
            a2->f0x2ea_8 = 1;
        }
        break;
    case 71:
        a2->f0x124_32 = 0;
        a2->f0x392_8 = 0;
        a2->f0x2eb_8 = 1;
        v404 = (struct s_14061d090_33 *)a2->f0x438_64;
        if (v404->f0x494_32 != 0) {
            local_148 = *(uint128_t *)&a2->f0x400_32;
            sub_145311020((void *)v404 + 1152, local_398, &local_148, 0);
            v405 = v_fsub32x4(*(uint128_t *)&a2->f0x400_32, *(uint128_u *)local_398);
            v406 = v_fmul32x4(v405, v405);
            a2->f0x124_32 = v_fadd32x4(v_shuffle32x4(v406, v406, 0, 2, 4, 6), v_shuffle32x4(v406, v406, 1, 3, 5, 7));
            a2->f0x392_8 = 1;
            a2->f0x2eb_8 = 1;
        }
        break;
    case 72:
        a2->f0x128_32 = 0;
        a2->f0x393_8 = 0;
        a2->f0x2ec_8 = 1;
        v407 = (struct s_14061d090_33 *)a2->f0x438_64;
        if (v407->f0x494_32 != 0) {
            local_158 = *(uint128_t *)&a2->f0x400_32;
            sub_145311020((void *)v407 + 1152, local_398, &local_158, 0);
            v408 = *(float_u *)&local_398[8] - a2->f0x408_f32;
            a2->f0x128_f32 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v408) ^ u128(0x8000000080000000, 0x8000000080000000))), v408);
            a2->f0x393_8 = 1;
            a2->f0x2ec_8 = 1;
        }
        break;
    case 73:
        v409 = (struct s_14061d090_33 *)a2->f0x438_64;
        v410 = v_fsub32x4(*(uint128_t *)&v409->f0x26a0_32, *(uint128_u *)&a2->f0x400_32);
        v411 = (uint8_t)(v409->f0x2794_32 >> 13) & 1;
        v412 = v_shuffle32x4(v_fmul32x4(v410, v410), 0, 0, 1, 2, 7);
        v413 = v_fadd32x4(v_shuffle32x4(v412, v412, 0, 2, 4, 6), v_shuffle32x4(v412, v412, 1, 3, 5, 7));
        v414 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v413, v413, 0, 2, 4, 6), v_shuffle32x4(v413, v413, 1, 3, 5, 7)));
        v415 = as_f32(rsqrtss(as_u32(v414)));
        v416 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v414), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v415 * v415 * v414, -0.5f, 0.5f), v415, v415) * v414), 0, 32)));
        a2->f0x12c_f32 = v416;
        a2->f0x394_8 = v411;
        a2->f0x2ed_16 = 257;
        a2->f0x130_f32 = v416 * v416;
        a2->f0x395_8 = v411;
        break;
    case 74:
        v417 = (struct s_14061d090_33 *)a2->f0x438_64;
        v418 = v_fsub32x4(*(uint128_t *)&v417->f0x26a0_32, *(uint128_u *)&a2->f0x400_32);
        v419 = (uint8_t)(v417->f0x2794_32 >> 13) & 1;
        v420 = v_shuffle32x4(v_fmul32x4(v418, v418), 0, 0, 1, 2, 7);
        v421 = v_fadd32x4(v_shuffle32x4(v420, v420, 0, 2, 4, 6), v_shuffle32x4(v420, v420, 1, 3, 5, 7));
        a2->f0x130_32 = v_fadd32x4(v_shuffle32x4(v421, v421, 0, 2, 4, 6), v_shuffle32x4(v421, v421, 1, 3, 5, 7));
        a2->f0x395_8 = v419;
        a2->f0x2ee_8 = 1;
        break;
    case 75:
        v422 = (struct s_14061d090_33 *)a2->f0x438_64;
        v423 = v_fsub32x4(*(uint128_t *)&v422->f0x26a0_32, *(uint128_u *)&a2->f0x400_32);
        v424 = (uint8_t)(v422->f0x2794_32 >> 13) & 1;
        v425 = v_fmul32x4(v423, v423);
        v426 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v425, v425, 0, 2, 4, 6), v_shuffle32x4(v425, v425, 1, 3, 5, 7)));
        v427 = as_f32(rsqrtss(as_u32(v426)));
        v428 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v426), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v427 * v427 * v426, -0.5f, 0.5f), v427, v427) * v426), 0, 32)));
        a2->f0x134_f32 = v428;
        a2->f0x396_8 = v424;
        a2->f0x2ef_16 = 257;
        a2->f0x138_f32 = v428 * v428;
        a2->f0x397_8 = v424;
        break;
    case 76:
        v429 = (struct s_14061d090_33 *)a2->f0x438_64;
        v430 = v_fsub32x4(*(uint128_t *)&v429->f0x26a0_32, *(uint128_u *)&a2->f0x400_32);
        v431 = (uint8_t)(v429->f0x2794_32 >> 13) & 1;
        v432 = v_fmul32x4(v430, v430);
        a2->f0x138_32 = v_fadd32x4(v_shuffle32x4(v432, v432, 0, 2, 4, 6), v_shuffle32x4(v432, v432, 1, 3, 5, 7));
        a2->f0x397_8 = v431;
        a2->f0x2f0_8 = 1;
        break;
    case 77:
        v433 = (struct s_14061d090_33 *)a2->f0x438_64;
        v434 = (uint8_t)(v433->f0x2794_32 >> 13) & 1;
        v435 = v433->f0x26a8_f32 - (v433->f0x277c_f32 + a2->f0x408_f32);
        a2->f0x13c_f32 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v435) ^ u128(0x8000000080000000, 0x8000000080000000))), v435);
        a2->f0x398_8 = v434;
        a2->f0x2f1_8 = 1;
        break;
    case 78:
        v436 = (struct s_14061d090_33 *)a2->f0x438_64;
        v437 = v_fsub32x4(*(uint128_t *)v436, *(uint128_u *)&a2->f0x400_32);
        v438 = (uint8_t)(v436->f0x2794_32 >> 13) & 1;
        v439 = v_shuffle32x4(v_fmul32x4(v437, v437), 0, 0, 1, 2, 7);
        v440 = v_fadd32x4(v_shuffle32x4(v439, v439, 0, 2, 4, 6), v_shuffle32x4(v439, v439, 1, 3, 5, 7));
        v441 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v440, v440, 0, 2, 4, 6), v_shuffle32x4(v440, v440, 1, 3, 5, 7)));
        v442 = as_f32(rsqrtss(as_u32(v441)));
        a2->f0x140_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v441), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v442 * v442 * v441, -0.5f, 0.5f), v442, v442) * v441), 0, 32);
        a2->f0x399_8 = v438;
        a2->f0x2f2_8 = 1;
        break;
    case 79:
        v443 = (struct s_14061d090_33 *)a2->f0x438_64;
        v444 = v_fsub32x4(*(uint128_t *)((void *)v443 + 48), *(uint128_u *)&a2->f0x400_32);
        v445 = (uint8_t)(v443->f0x2794_32 >> 18) & 1;
        v446 = v_shuffle32x4(v_fmul32x4(v444, v444), 0, 0, 1, 2, 7);
        v447 = v_fadd32x4(v_shuffle32x4(v446, v446, 0, 2, 4, 6), v_shuffle32x4(v446, v446, 1, 3, 5, 7));
        v448 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v447, v447, 0, 2, 4, 6), v_shuffle32x4(v447, v447, 1, 3, 5, 7)));
        v449 = as_f32(rsqrtss(as_u32(v448)));
        a2->f0x144_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v448), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v449 * v449 * v448, -0.5f, 0.5f), v449, v449) * v448), 0, 32);
        a2->f0x39a_8 = v445;
        a2->f0x2f3_8 = 1;
        break;
    case 80:
        v450 = (struct s_14061d090_33 *)a2->f0x438_64;
        v451 = v_fsub32x4(*(uint128_t *)((void *)v450 + 32), *(uint128_u *)&a2->f0x400_32);
        v452 = (uint8_t)(v450->f0x2794_32 >> 19) & 1;
        v453 = v_shuffle32x4(v_fmul32x4(v451, v451), 0, 0, 1, 2, 7);
        v454 = v_fadd32x4(v_shuffle32x4(v453, v453, 0, 2, 4, 6), v_shuffle32x4(v453, v453, 1, 3, 5, 7));
        v455 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v454, v454, 0, 2, 4, 6), v_shuffle32x4(v454, v454, 1, 3, 5, 7)));
        v456 = as_f32(rsqrtss(as_u32(v455)));
        a2->f0x148_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v455), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v456 * v456 * v455, -0.5f, 0.5f), v456, v456) * v455), 0, 32);
        a2->f0x39b_8 = v452;
        a2->f0x2f4_8 = 1;
        break;
    case 89:
        v457 = (struct s_14061d090_33 *)a2->f0x438_64;
        v458 = a2->f0x408_f32 - v457->f0x25f8_f32 + v457->f0x277c_f32;
        goto L_b342;
    case 90:
        v459 = a2->f0x408_f32;
        v460 = (struct s_14061d090_33 *)a2->f0x438_64;
        local_258 = *(uint128_t *)&a2->f0x400_32;
        v461 = (struct s_14061d090_33 *)((void * (*)(FD_ANYARGS))sub_142d6db60)(v460, &local_258, 48);
        v458 = v459 - v461->f0x8_f32 + v460->f0x277c_f32;
        goto L_b342;
    case 91:
        v462 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v462->f0x2796_8 & 0x20) != 0) {
            v463 = *(uint128_t *)&v462->f0x25f0_32;
            v464 = *(uint128_t *)&a2->f0x400_32;
            v465 = v_fsub32x4(*(uint128_t *)((void *)v462 + 9664), v463);
            local_f8 = v465;
            local_248 = v464;
            local_238 = v463;
            v466 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)sub_1453d28d0(&local_238, &local_f8, &local_248))));
            v467 = v_fadd32x4(v464, v_fmuladd32x4(v_fneg32x4(v465), v_shuffle32x4(v466, v466, 0, 0, 0, 0), v_fneg32x4(v463)));
            v468 = v_shuffle32x4(v_fmul32x4(v467, v467), 0, 0, 1, 2, 7);
            v469 = v_fadd32x4(v_shuffle32x4(v468, v468, 0, 2, 4, 6), v_shuffle32x4(v468, v468, 1, 3, 5, 7));
            v470 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v469, v469, 0, 2, 4, 6), v_shuffle32x4(v469, v469, 1, 3, 5, 7)));
            v471 = as_f32(rsqrtss(as_u32(v470)));
            a2->f0x174_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v470), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v471 * v471 * v470, -0.5f, 0.5f), v471, v471) * v470), 0, 32);
            a2->f0x3a6_8 = 1;
            a2->f0x2ff_8 = 1;
        }
        break;
    case 92:
        v472 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v472->f0x2796_8 & 0x20) != 0) {
            v473 = *(uint128_t *)&v472->f0x25f0_32;
            v474 = *(uint128_t *)&a2->f0x400_32;
            v475 = v_fsub32x4(*(uint128_t *)((void *)v472 + 9664), v473);
            local_108 = v475;
            local_228 = v474;
            local_218 = v473;
            v476 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)sub_1453d28d0(&local_218, &local_108, &local_228))));
            v477 = v_fadd32x4(v474, v_fmuladd32x4(v_fneg32x4(v475), v_shuffle32x4(v476, v476, 0, 0, 0, 0), v_fneg32x4(v473)));
            v478 = v_shuffle32x4(v_fmul32x4(v477, v477), 0, 0, 1, 2, 7);
            v479 = v_fadd32x4(v_shuffle32x4(v478, v478, 0, 2, 4, 6), v_shuffle32x4(v478, v478, 1, 3, 5, 7));
            a2->f0x178_32 = v_fadd32x4(v_shuffle32x4(v479, v479, 0, 2, 4, 6), v_shuffle32x4(v479, v479, 1, 3, 5, 7));
            a2->f0x3a7_8 = 1;
            a2->f0x300_8 = 1;
        }
        break;
    case 93:
        v480 = (struct s_14061d090_34 *)a2->f0x410_64;
        v481 = VCALL(v480, 1)(v480, v3, g_146753630);
        a2->f0x17c_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v480, 16))(v480);
        a2->f0x3a8_8 = (uint32_t)v481 == 2;
        a2->f0x301_8 = 1;
        break;
    case 94:
        a2->f0x180_32 = 0;
        a2->f0x3a9_8 = 0;
        a2->f0x302_8 = 1;
        v482 = sub_145006cc0(a2->f0x410_64);
        if (v482 == 0) {
            return;
        }
        *(uint32_u *)local_398 = 0;
        local_168 = *(uint128_t *)(a2->f0x438_64 + 9712);
        if ((uint8_t)sub_142073b30(sub_1451c6ac0(v482 + 208), &local_168, local_398) != 0) {
            v483 = *(float_u *)local_398 * 57.295776f;
        } else {
            v483 = -1.0f;
        }
        a2->f0x180_32 = as_u32(v483);
        a2->f0x3a9_8 = 1;
        a2->f0x302_8 = 1;
        break;
    case 95: case 97:
        v484 = (struct s_14061d090_33 *)a2->f0x438_64;
        v485 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)&a2->f0x400_32, *(uint128_u *)&v484->f0x25f0_32), 0, 0, 1, 6, 3);
        v486 = v_shuffle32x4(v_fmul32x4(v485, v485), 0, 0, 1, 2, 7);
        v487 = v_fadd32x4(v_shuffle32x4(v486, v486, 0, 2, 4, 6), v_shuffle32x4(v486, v486, 1, 3, 5, 7));
        v488 = v_fadd32x4(v_shuffle32x4(v487, v487, 0, 2, 4, 6), v_shuffle32x4(v487, v487, 1, 3, 5, 7));
        v489 = rsqrtps(v488);
        v490 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v488), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v489, v489), v488), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v489, v489), v485), 0x3f800000), *(uint128_u *)((void *)v484 + 9936)), 0, 0, 1, 2, 7);
        v491 = v_fadd32x4(v_shuffle32x4(v490, v490, 0, 2, 4, 6), v_shuffle32x4(v490, v490, 1, 3, 5, 7));
        v492 = v_fadd32x4(v_shuffle32x4(v491, v491, 0, 2, 4, 6), v_shuffle32x4(v491, v491, 1, 3, 5, 7));
        a2->f0x184_32 = v492;
        a2->f0x3aa_8 = 1;
        a2->f0x303_8 = 1;
        if (!(as_f32((uint32_t)v492) > -1.0f)) {
            v493 = 180.0f;
        } else if (!(1.0f > as_f32((uint32_t)v492))) {
            v493 = 0.0f;
        } else {
            v493 = as_f32((uint32_t)as_u128(acosf(v492))) * 57.295776f;
        }
        a2->f0x18c_f32 = v493;
        a2->f0x3ac_8 = 1;
        a2->f0x305_8 = 1;
        break;
    case 96: case 98:
        v494 = (struct s_14061d090_33 *)a2->f0x438_64;
        v495 = v_fsub32x4(*(uint128_t *)&a2->f0x400_32, *(uint128_u *)&v494->f0x25f0_32);
        v496 = v_shuffle32x4(v_fmul32x4(v495, v495), 0, 0, 1, 2, 7);
        v497 = v_fadd32x4(v_shuffle32x4(v496, v496, 0, 2, 4, 6), v_shuffle32x4(v496, v496, 1, 3, 5, 7));
        v498 = v_fadd32x4(v_shuffle32x4(v497, v497, 0, 2, 4, 6), v_shuffle32x4(v497, v497, 1, 3, 5, 7));
        v499 = rsqrtps(v498);
        v500 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v498), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v499, v499), v498), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v499, v499), v495), 0x3f800000), *(uint128_u *)((void *)v494 + 9920)), 0, 0, 1, 2, 7);
        v501 = v_fadd32x4(v_shuffle32x4(v500, v500, 0, 2, 4, 6), v_shuffle32x4(v500, v500, 1, 3, 5, 7));
        v502 = v_fadd32x4(v_shuffle32x4(v501, v501, 0, 2, 4, 6), v_shuffle32x4(v501, v501, 1, 3, 5, 7));
        a2->f0x188_32 = v502;
        a2->f0x3ab_8 = 1;
        a2->f0x304_8 = 1;
        if (!(as_f32((uint32_t)v502) > -1.0f)) {
            v503 = 180.0f;
        } else if (!(1.0f > as_f32((uint32_t)v502))) {
            v503 = 0.0f;
        } else {
            v503 = as_f32((uint32_t)as_u128(acosf(v502))) * 57.295776f;
        }
        a2->f0x190_f32 = v503;
        a2->f0x3ad_8 = 1;
        a2->f0x306_8 = 1;
        break;
    case 99: case 101:
        v504 = (struct s_14061d090_33 *)a2->f0x438_64;
        v505 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)&a2->f0x400_32, *(uint128_u *)((void *)v504 + 9664)), 0, 0, 1, 6, 3);
        v506 = v_shuffle32x4(v_fmul32x4(v505, v505), 0, 0, 1, 2, 7);
        v507 = v_fadd32x4(v_shuffle32x4(v506, v506, 0, 2, 4, 6), v_shuffle32x4(v506, v506, 1, 3, 5, 7));
        v508 = v_fadd32x4(v_shuffle32x4(v507, v507, 0, 2, 4, 6), v_shuffle32x4(v507, v507, 1, 3, 5, 7));
        v509 = rsqrtps(v508);
        v510 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v508), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v509, v509), v508), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v509, v509), v505), 0x3f800000), *(uint128_u *)((void *)v504 + 9936)), 0, 0, 1, 2, 7);
        v511 = v_fadd32x4(v_shuffle32x4(v510, v510, 0, 2, 4, 6), v_shuffle32x4(v510, v510, 1, 3, 5, 7));
        v512 = v_fadd32x4(v_shuffle32x4(v511, v511, 0, 2, 4, 6), v_shuffle32x4(v511, v511, 1, 3, 5, 7));
        v513 = v512 ^ u128(0x8000000080000000, 0x8000000080000000);
        a2->f0x194_32 = v513;
        a2->f0x3ae_8 = 1;
        a2->f0x307_8 = 1;
        if (!(1.0f > as_f32((uint32_t)v512))) {
            v514 = 180.0f;
        } else if (!(as_f32((uint32_t)v512) > -1.0f)) {
            v514 = 0.0f;
        } else {
            v514 = as_f32((uint32_t)as_u128(acosf(v513))) * 57.295776f;
        }
        a2->f0x19c_f32 = v514;
        a2->f0x3b0_8 = 1;
        a2->f0x309_8 = 1;
        break;
    case 100: case 102:
        v515 = (struct s_14061d090_33 *)a2->f0x438_64;
        v516 = v_fsub32x4(*(uint128_t *)&a2->f0x400_32, *(uint128_u *)((void *)v515 + 9664));
        v517 = v_shuffle32x4(v_fmul32x4(v516, v516), 0, 0, 1, 2, 7);
        v518 = v_fadd32x4(v_shuffle32x4(v517, v517, 0, 2, 4, 6), v_shuffle32x4(v517, v517, 1, 3, 5, 7));
        v519 = v_fadd32x4(v_shuffle32x4(v518, v518, 0, 2, 4, 6), v_shuffle32x4(v518, v518, 1, 3, 5, 7));
        v520 = rsqrtps(v519);
        v521 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v519), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v520, v520), v519), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v520, v520), v516), 0x3f800000), *(uint128_u *)((void *)v515 + 9920)), 0, 0, 1, 2, 7);
        v522 = v_fadd32x4(v_shuffle32x4(v521, v521, 0, 2, 4, 6), v_shuffle32x4(v521, v521, 1, 3, 5, 7));
        v523 = v_fadd32x4(v_shuffle32x4(v522, v522, 0, 2, 4, 6), v_shuffle32x4(v522, v522, 1, 3, 5, 7));
        v524 = v523 ^ u128(0x8000000080000000, 0x8000000080000000);
        a2->f0x198_32 = v524;
        a2->f0x3af_8 = 1;
        a2->f0x308_8 = 1;
        if (!(1.0f > as_f32((uint32_t)v523))) {
            v525 = 180.0f;
        } else if (!(as_f32((uint32_t)v523) > -1.0f)) {
            v525 = 0.0f;
        } else {
            v525 = as_f32((uint32_t)as_u128(acosf(v524))) * 57.295776f;
        }
        a2->f0x1a0_f32 = v525;
        a2->f0x3b1_8 = 1;
        a2->f0x30a_8 = 1;
        break;
    case 103: case 105:
        v526 = (struct s_14061d090_33 *)a2->f0x438_64;
        v527 = *(uint128_t *)&a2->f0x400_32;
        v528 = v_shuffle32x4(v_fsub32x4(v527, *(uint128_u *)((void *)v526 + 9664)), 0, 0, 1, 6, 3);
        v529 = v_shuffle32x4(v_fmul32x4(v528, v528), 0, 0, 1, 2, 7);
        v530 = v_fadd32x4(v_shuffle32x4(v529, v529, 0, 2, 4, 6), v_shuffle32x4(v529, v529, 1, 3, 5, 7));
        v531 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v530, v530, 0, 2, 4, 6), v_shuffle32x4(v530, v530, 1, 3, 5, 7)));
        if (!(v531 > 1.0f)) {
            return;
        }
        v532 = (uint128_t)as_u32(f32_sqrt(v531));
        v533 = v_shuffle32x4(v532, v532, 0, 0, 0, 0);
        v534 = rcpps(v533);
        v535 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v534, v533, u128(0xbf800000bf800000, 0xbf800000bf800000))), v534, v534), v_fmul32x4(v528, (uint128_t)(uint64_t)v_fsub32x4(*(uint128_t *)&v526->f0x25f0_32, v527))), 0, 0, 1, 2, 7);
        v536 = v_fadd32x4(v_shuffle32x4(v535, v535, 0, 2, 4, 6), v_shuffle32x4(v535, v535, 1, 3, 5, 7));
        v537 = v_fadd32x4(v_shuffle32x4(v536, v536, 0, 2, 4, 6), v_shuffle32x4(v536, v536, 1, 3, 5, 7));
        a2->f0x1a4_32 = v537;
        a2->f0x3b2_8 = 1;
        a2->f0x30b_8 = 1;
        if (!(as_f32((uint32_t)v537) > -1.0f)) {
            v538 = 180.0f;
        } else if (!(1.0f > as_f32((uint32_t)v537))) {
            v538 = 0.0f;
        } else {
            v538 = as_f32((uint32_t)as_u128(acosf(v537))) * 57.295776f;
        }
        a2->f0x1ac_f32 = v538;
        a2->f0x3b4_8 = 1;
        a2->f0x30d_8 = 1;
        break;
    case 104: case 106:
        v539 = (struct s_14061d090_33 *)a2->f0x438_64;
        v540 = *(uint128_t *)&a2->f0x400_32;
        v541 = v_fsub32x4(v540, *(uint128_u *)((void *)v539 + 9664));
        v542 = v_shuffle32x4(v_fmul32x4(v541, v541), 0, 0, 1, 2, 7);
        v543 = v_fadd32x4(v_shuffle32x4(v542, v542, 0, 2, 4, 6), v_shuffle32x4(v542, v542, 1, 3, 5, 7));
        v544 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v543, v543, 0, 2, 4, 6), v_shuffle32x4(v543, v543, 1, 3, 5, 7)));
        if (!(v544 > 1.0f)) {
            return;
        }
        v545 = (uint128_t)as_u32(f32_sqrt(v544));
        v546 = v_shuffle32x4(v545, v545, 0, 0, 0, 0);
        v547 = rcpps(v546);
        v548 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v547, v546, u128(0xbf800000bf800000, 0xbf800000bf800000)), v547, v_fneg32x4(v547)), v_fmul32x4(v541, v_fsub32x4(v540, *(uint128_u *)&v539->f0x25f0_32))), 0, 0, 1, 2, 7);
        v549 = v_fadd32x4(v_shuffle32x4(v548, v548, 0, 2, 4, 6), v_shuffle32x4(v548, v548, 1, 3, 5, 7));
        v550 = v_fadd32x4(v_shuffle32x4(v549, v549, 0, 2, 4, 6), v_shuffle32x4(v549, v549, 1, 3, 5, 7));
        a2->f0x1a8_32 = v550;
        a2->f0x3b3_8 = 1;
        a2->f0x30c_8 = 1;
        if (!(as_f32((uint32_t)v550) > -1.0f)) {
            v551 = 180.0f;
        } else if (!(1.0f > as_f32((uint32_t)v550))) {
            v551 = 0.0f;
        } else {
            v551 = as_f32((uint32_t)as_u128(acosf(v550))) * 57.295776f;
        }
        a2->f0x1b0_f32 = v551;
        a2->f0x3b5_8 = 1;
        a2->f0x30e_8 = 1;
        break;
    case 107:
        v552 = (struct s_14061d090_34 *)a2->f0x410_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v552, 1))(v552, v3, g_146753630)   == 2) {
            v553 = (struct s_14061d090_34 *)a2->f0x410_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v553, 2))(v553)   != 0) {
                v554 = v_fsub32x4(*(uint128_t *)(a2->f0x438_64 + 9712), *(uint128_u *)&a2->f0x400_32);
                v555 = v_shuffle32x4(v_fmul32x4(v554, v554), 0, 0, 1, 2, 7);
                v556 = v_fadd32x4(v_shuffle32x4(v555, v555, 0, 2, 4, 6), v_shuffle32x4(v555, v555, 1, 3, 5, 7));
                v557 = v_fadd32x4(v_shuffle32x4(v556, v556, 0, 2, 4, 6), v_shuffle32x4(v556, v556, 1, 3, 5, 7));
                v558 = rsqrtps(v557);
                v559 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v558, v558), v557), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v558, v558), v554);
                sub_14057dea0(v553->f0x108_64, v553->f0x110_64, local_398);
                a2->f0x1b4_f32 = f32_fma(as_f32((uint32_t)v559), *(float_u *)local_398, as_f32((uint32_t)v_shuffle32x4(v559, v559, 1, 1, 3, 3)) * *(float_u *)&local_398[4]);
                a2->f0x3b6_8 = 1;
                a2->f0x30f_8 = 1;
            }
        }
        break;
    case 108: case 110:
        v560 = (struct s_14061d090_33 *)a2->f0x438_64;
        v561 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)&a2->f0x400_32, *(uint128_u *)((void *)v560 + 9696)), 0, 0, 1, 6, 3);
        v562 = v_shuffle32x4(v_fmul32x4(v561, v561), 0, 0, 1, 2, 7);
        v563 = v_fadd32x4(v_shuffle32x4(v562, v562, 0, 2, 4, 6), v_shuffle32x4(v562, v562, 1, 3, 5, 7));
        v564 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v563, v563, 0, 2, 4, 6), v_shuffle32x4(v563, v563, 1, 3, 5, 7)));
        if (!(v564 > 1.0f)) {
            return;
        }
        v565 = (uint128_t)as_u32(f32_sqrt(v564));
        v566 = v_shuffle32x4(v565, v565, 0, 0, 0, 0);
        v567 = rcpps(v566);
        v568 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v567, v566, u128(0xbf800000bf800000, 0xbf800000bf800000))), v567, v567), v_fmul32x4(v561, (uint128_t)v560->f0x25d0_64)), 0, 0, 1, 2, 7);
        v569 = v_fadd32x4(v_shuffle32x4(v568, v568, 0, 2, 4, 6), v_shuffle32x4(v568, v568, 1, 3, 5, 7));
        v570 = v_fadd32x4(v_shuffle32x4(v569, v569, 0, 2, 4, 6), v_shuffle32x4(v569, v569, 1, 3, 5, 7));
        a2->f0x1b8_32 = v570;
        a2->f0x3b7_8 = 1;
        a2->f0x310_8 = 1;
        if (!(as_f32((uint32_t)v570) > -1.0f)) {
            v571 = 180.0f;
        } else if (!(1.0f > as_f32((uint32_t)v570))) {
            v571 = 0.0f;
        } else {
            v571 = as_f32((uint32_t)as_u128(acosf(v570))) * 57.295776f;
        }
        a2->f0x1c0_f32 = v571;
        a2->f0x3b9_8 = 1;
        a2->f0x312_8 = 1;
        break;
    case 109: case 111:
        v572 = (struct s_14061d090_33 *)a2->f0x438_64;
        v573 = v_fsub32x4(*(uint128_t *)&a2->f0x400_32, *(uint128_u *)((void *)v572 + 9696));
        v574 = v_shuffle32x4(v_fmul32x4(v573, v573), 0, 0, 1, 2, 7);
        v575 = v_fadd32x4(v_shuffle32x4(v574, v574, 0, 2, 4, 6), v_shuffle32x4(v574, v574, 1, 3, 5, 7));
        v576 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v575, v575, 0, 2, 4, 6), v_shuffle32x4(v575, v575, 1, 3, 5, 7)));
        if (!(v576 > 1.0f)) {
            return;
        }
        v577 = (uint128_t)as_u32(f32_sqrt(v576));
        v578 = v_shuffle32x4(v577, v577, 0, 0, 0, 0);
        v579 = rcpps(v578);
        v580 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v573, *(uint128_u *)&v572->f0x25d0_64), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v579, v578, u128(0xbf800000bf800000, 0xbf800000bf800000))), v579, v579)), 0, 0, 1, 2, 7);
        v581 = v_fadd32x4(v_shuffle32x4(v580, v580, 0, 2, 4, 6), v_shuffle32x4(v580, v580, 1, 3, 5, 7));
        v582 = v_fadd32x4(v_shuffle32x4(v581, v581, 0, 2, 4, 6), v_shuffle32x4(v581, v581, 1, 3, 5, 7));
        v583 = v582 ^ u128(0x8000000080000000, 0x8000000080000000);
        a2->f0x1bc_32 = v583;
        a2->f0x3b8_8 = 1;
        a2->f0x311_8 = 1;
        if (!(1.0f > as_f32((uint32_t)v582))) {
            v584 = 180.0f;
        } else if (!(as_f32((uint32_t)v582) > -1.0f)) {
            v584 = 0.0f;
        } else {
            v584 = as_f32((uint32_t)as_u128(acosf(v583))) * 57.295776f;
        }
        a2->f0x1c4_f32 = v584;
        a2->f0x3ba_8 = 1;
        a2->f0x313_8 = 1;
        break;
    case 112: case 113: case 114: case 115: case 116: case 117:
        v585 = (struct s_14061d090_33 *)a2->f0x438_64;
        v586 = v585->f0x2758_f32;
        v587 = f32_unordered(v586, 0.0f);
        if (f32_lessgreater(v586, 0.0f) || v587) {
            v588 = f32_fma(as_f32((uint32_t)as_u128(atan2f(v585->f0x2610_f32 - a2->f0x400_f32, a2->f0x404_f32 - v585->f0x2614_f32))), 57.295776f, -v586);
            v589 = as_f32((uint32_t)sub_14061ba90(v588));
            a2->f0x1c8_f32 = v589;
            a2->f0x3bb_8 = 1;
            a2->f0x314_8 = 1;
            v590 = v585->f0x2760_f32 - v589;
            a2->f0x1d0_32 = (uint32_t)sub_14061ba90(v590);
            a2->f0x1cc_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v585->f0x2760_f32), (uint128_t)as_u32(v590), (uint128_t)as_u32(v590) ^ u128(0x8000000080000000, 0x8000000080000000));
            v591 = v585->f0x275c_64;
            v592 = as_f32((uint32_t)(v591 >> 32)) - as_f32((uint32_t)v591);
            v593 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v592), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            a2->f0x1d4_64 = v_fmul32x4(v_shuffle32x4(v593, v593, 0, 0, 0, 0), v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v589), (uint128_t)as_u32(v589), 0, 0, 0, 0), (uint128_t)v591));
            a2->f0x3bc_32 = 0x1010101;
            a2->f0x315_32 = 0x1010101;
            a2->f0x1dc_f32 = v592;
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
        v594 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v594->f0x2795_8 & 0x10) != 0) {
            v595 = atan2f(v594->f0x25f0_f32 - a2->f0x400_f32, a2->f0x404_f32 - v594->f0x25f4_f32);
            v596 = f32_fma(57.295776f, as_f32((uint32_t)v595), -v594->f0x2754_f32);
            a2->f0x1e0_32 = (uint32_t)sub_14061ba90(v596);
            a2->f0x3c1_8 = 1;
        }
        break;
    case 119: case 120:
        a2->f0x1e4_64 = 0;
        a2->f0x3c2_16 = 0;
        a2->f0x31b_16 = 257;
        v597 = (struct s_14061d090_33 *)a2->f0x438_64;
        v598 = *(uint128_t *)&v597->f0x26a0_32;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v598, 0)) & 7) == 0) {
            return;
        }
        v599 = *(uint128_t *)&v597->f0x25f0_32;
        v600 = v_fsub32x4(v598, v599);
        v601 = v_shuffle32x4(v600, 0, 0, 1, 6, 3);
        v602 = v_shuffle32x4(v_fmul32x4(v601, v601), 0, 0, 1, 2, 7);
        v603 = v_fadd32x4(v_shuffle32x4(v602, v602, 0, 2, 4, 6), v_shuffle32x4(v602, v602, 1, 3, 5, 7));
        v604 = v_fadd32x4(v_shuffle32x4(v603, v603, 0, 2, 4, 6), v_shuffle32x4(v603, v603, 1, 3, 5, 7));
        v605 = rsqrtps(v604);
        v606 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v604), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v605, v605), v604), u128(0x3f0000003f000000, 0x3f0000003f000000)), v605, v605), v600), 0x3f800000);
        v607 = v_shuffle32x4(v606, v606, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
        v608 = v_shuffle32x4(v_shuffle32x4(v607, v606, 0, 4, 1, 5), v607, 0, 1, -1, 4);
        v609 = v_shuffle32x4(v_fmul32x4(v608, (uint128_t)(uint64_t)v_fsub32x4(*(uint128_t *)((void *)v597 + 9664), v599)), 0, 0, 1, 2, 7);
        v610 = v_fadd32x4(v_shuffle32x4(v609, v609, 0, 2, 4, 6), v_shuffle32x4(v609, v609, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v610, v610, 0, 2, 4, 6), v_shuffle32x4(v610, v610, 1, 3, 5, 7)))) {
            v608 = v608 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v611 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)&a2->f0x400_32, v599), 0, 0, 1, 6, 3);
        v612 = v_shuffle32x4(v_fmul32x4(v611, v611), 0, 0, 1, 2, 7);
        v613 = v_fadd32x4(v_shuffle32x4(v612, v612, 0, 2, 4, 6), v_shuffle32x4(v612, v612, 1, 3, 5, 7));
        v614 = v_fadd32x4(v_shuffle32x4(v613, v613, 0, 2, 4, 6), v_shuffle32x4(v613, v613, 1, 3, 5, 7));
        v615 = rsqrtps(v614);
        v616 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v614), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v615, v615), v614), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v615, v615), v611), 0x3f800000), v608), 0, 0, 1, 2, 7);
        v617 = v_fadd32x4(v_shuffle32x4(v616, v616, 0, 2, 4, 6), v_shuffle32x4(v616, v616, 1, 3, 5, 7));
        v618 = v_fadd32x4(v_shuffle32x4(v617, v617, 0, 2, 4, 6), v_shuffle32x4(v617, v617, 1, 3, 5, 7));
        a2->f0x1e8_32 = v618;
        a2->f0x3c3_8 = 1;
        a2->f0x31c_8 = 1;
        if (!(as_f32((uint32_t)v618) > -1.0f)) {
            v619 = 180.0f;
        } else if (!(1.0f > as_f32((uint32_t)v618))) {
            v619 = 0.0f;
        } else {
            v619 = as_f32((uint32_t)as_u128(acosf(v618))) * 57.295776f;
        }
        a2->f0x1e4_f32 = v619;
        a2->f0x3c2_8 = 1;
        a2->f0x31b_8 = 1;
        break;
    case 121:
        a2->f0x1ec_32 = 0;
        a2->f0x3c4_8 = 0;
        a2->f0x31d_8 = 1;
        v620 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&v620->f0x26a0_32)) & 7) != 0) {
            v621 = atan2f(v620->f0x2610_f32 - a2->f0x400_f32, a2->f0x404_f32 - v620->f0x2614_f32);
            v622 = f32_fma(57.295776f, as_f32((uint32_t)v621), -v620->f0x2768_f32);
            a2->f0x1ec_32 = (uint32_t)sub_14061ba90(v622);
            a2->f0x3c4_8 = 1;
            a2->f0x31d_8 = 1;
        }
        break;
    case 122:
        a2->f0x1f0_32 = 0;
        a2->f0x3c5_8 = 0;
        a2->f0x31e_8 = 1;
        v623 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v623->f0x2795_8 & 0x20) != 0 && v623->f0x5c_8 == 0) {
            v624 = atan2f(a2->f0x400_f32 - v623->f0x26a0_f32, v623->f0x26a4_f32 - a2->f0x404_f32);
            v625 = f32_fma(57.295776f, as_f32((uint32_t)v624), -v623->f0x50_f32);
            a2->f0x1f0_32 = (uint32_t)sub_14061ba90(v625);
            a2->f0x3c5_8 = 1;
            a2->f0x31e_8 = 1;
        }
        break;
    case 123:
        a2->f0x1f4_32 = 0;
        a2->f0x3c6_8 = 0;
        a2->f0x31f_8 = 1;
        v626 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v626->f0x2795_8 & 0x20) != 0) {
            v627 = atan2f(a2->f0x400_f32 - v626->f0x26a0_f32, v626->f0x26a4_f32 - a2->f0x404_f32);
            v628 = f32_fma(57.295776f, as_f32((uint32_t)v627), -v626->f0x54_f32);
            a2->f0x1f4_32 = (uint32_t)sub_14061ba90(v628);
            a2->f0x3c6_8 = 1;
        }
        break;
    case 124:
        a2->f0x1f8_32 = 0;
        a2->f0x3c7_8 = 0;
        a2->f0x320_8 = 1;
        v629 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v629->f0x2795_8 & 0x20) != 0) {
            v630 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)v629 + 64), 0));
            if ((v630 & 7) != 0) {
                v631 = *(uint64_u *)atan2f;
                v632 = v_fsub32x4(*(uint128_t *)&a2->f0x400_32, *(uint128_u *)&v629->f0x26a0_32);
                v633 = ((fn_t)v631)(v630, v3, g_146753630);
                v634 = (as_f32((uint32_t)v633) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v631))(v632 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v632, v632, 1, 1, 3, 3)))) * 57.295776f;
                a2->f0x1f8_32 = (uint32_t)sub_14061ba90(v634);
                a2->f0x3c7_8 = 1;
                a2->f0x320_8 = 1;
            }
        }
        break;
    case 125:
        a2->f0x1fc_32 = 0;
        a2->f0x3c8_8 = 0;
        a2->f0x321_8 = 1;
        v635 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v635->f0x2795_8 & 0x20) != 0 && v635->f0x5c_8 == 1) {
            v636 = (struct s_14061d090_34 *)a2->f0x410_64;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v636, 1))(v636, v3, g_146753630)   == 2) {
                v637 = (struct s_14061d090_34 *)a2->f0x410_64;
                v638 = sub_142d6db10(v637->f0x108_64, v637->f0x110_64);
                v639 = f32_fma(57.295776f, as_f32((uint32_t)v638), -*(float_u *)(a2->f0x438_64 + 88));
                a2->f0x1fc_32 = (uint32_t)sub_14061ba90(v639);
                a2->f0x3c8_8 = 1;
                a2->f0x321_8 = 1;
            }
        }
        break;
    case 126:
        if (*(uint64_u *)(a2->f0x438_64 + 208) == 0) {
            return;
        }
        v640 = (struct s_14061d090_34 *)a2->f0x410_64;
        VCALL(v640, 4)(v640, local_398, g_146753630);
        v641 = (struct s_14061d090_33 *)a2->f0x438_64;
        v642 = atan2f(v641->f0x2610_f32 - *(float_u *)local_398, *(float_u *)&local_398[4] - v641->f0x2614_f32);
        v643 = v_fsub32x4(*(uint128_t *)local_398, *(uint128_u *)&v641->f0x2610_32);
        v644 = (struct s_14061d090_38 *)v641->f0xd0_64;
        v645 = (void *)v644 + 0x2a0a0;
        sub_140004b40(v645);
        v646 = v644->f0x2a0c4_32;
        if (v646 == 0) {
            v647 = 100000000.0f;
        } else {
            v648 = v_fmul32x4(v643, v643);
            v649 = *(uint64_u *)atan2f;
            v650 = ((uint64_t)v646 << 4) + ((uint64_t)v646 << 5);
            v651 = 0;
            v647 = 100000000.0f;
            do {
                v652 = (void *)v644 + v651;
                v653 = *(uint64_u *)(v652 + 0x2a0d0);
                if (v653 == 0) goto continue_b316;
                v654 = (struct s_14061d090_33 *)a2->f0x438_64;
                if (v653 == v654->f0xd8_64) goto continue_b316;
                v655 = v_fsub32x4(*(uint128_t *)(v652 + 0x2a0e0), *(uint128_u *)&v654->f0x2610_32);
                v656 = v_fmul32x4(v655, v655);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v648, v648, 0, 2, 4, 6), v_shuffle32x4(v648, v648, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v656, v656, 0, 2, 4, 6), v_shuffle32x4(v656, v656, 1, 3, 5, 7))))) goto continue_b316;
                v657 = 57.295776f * (as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v649))(v654, v_shuffle32x4(v655, v655, 1, 1, 3, 3))) - as_f32((uint32_t)v642));
                v658 = sub_14061ba90(v657);
                if (v647 > f32_max_x86(as_f32((uint32_t)(v658 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v658))) {
                    v647 = as_f32((uint32_t)v658);
                }
            continue_b316:
                v651 = v651 + 48;
            } while (v650 != v651);
        }
        sub_144d9dab0(v645);
        a2->f0x200_f32 = v647;
        a2->f0x3c9_8 = 100000000.0f > v647;
        a2->f0x322_8 = 1;
        break;
    case 127:
        a2->f0x204_32 = 0;
        a2->f0x3ca_8 = 0;
        a2->f0x323_8 = 1;
        v659 = (struct s_14061d090_34 *)a2->f0x410_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v659, 1))(v659, v3, g_146753630)   == 1) {
            v660 = *(ptr_u *)(a2->f0x438_64 + 208);
            v661 = v660->f0x30_32;
            for (;;) {
            continue_b348:
                if ((v661 & 0x1ff0000) == 0) {
                    v662 = atomic_cas32((uint64_t)&v660->f0x30_32, v661, v661 + 1);
                    v663 = v661 == v662;
                    if (v661 != v662) {
                        v661 = v663 ? (uint64_t)v661 : (uint64_t)v662;
                        continue;
                    }
                    v664 = (struct s_14061d090_34 *)a2->f0x410_64;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v664, 10))(v664, a2->f0x3f8_64)   == 0) {
                        v665 = *(uint32_u *)(a2->f0x410_64 + 108);
                        if (v665 != 0) {
                            v666 = sub_1452da5b0(v665, *(uint32_u *)&g_14abbef40);
                            a2->f0x204_f32 = f32_max_x86(as_f32((uint32_t)(v666 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v666));
                            a2->f0x3ca_8 = 1;
                            a2->f0x323_8 = 1;
                        }
                    }
                    sub_140323580((void *)v660 + 48); return;
                }
                v667 = v661;
                v668 = atomic_cas32((uint64_t)&v660->f0x30_32, v661, v661 + 256);
                v669 = v661 == v668;
                if (v661 != v668) {
                    v661 = v669 ? v667 : (uint64_t)v668;
                    continue;
                }
                v670 = ((uint32_t)v660->f0x38_64 >> 7) & 0xffffff;
                v671 = v660->f0x38_64;
                v672 = v670;
                while (v672 != 0) {
                    if (v671 < 4294967296) {
                        pause();
                        v671 = v660->f0x38_64;
                    } else {
                        v673 = atomic_cas64((uint64_t)&v660->f0x38_64, (uint64_t)v671, (uint64_t)(v671 + -4294967296));
                        v674 = v671 == v673;
                        v675 = v674 ? v671 : v673;
                        if (v671 == v675) {
                            v661 = v667;
                            goto continue_b348;
                        }
                        v671 = v675;
                    }
                    v672 = v672 - 1;
                }
                v676 = v660->f0x38_64;
                do {
                    *(uint64_u *)local_398 = v676;
                    for (; v676 <= 4294967295; v676 = *(uint64_u *)local_398) {
                        if ((uint8_t)sub_140006180((void *)v660 + 56, 1, local_398) != 0) {
                            v661 = v667;
                            goto continue_b348;
                        }
                    }
                    v677 = atomic_cas64((uint64_t)&v660->f0x38_64, (uint64_t)v676, (uint64_t)(v676 + -4294967296));
                    v678 = v676 == v677;
                    v676 = v678 ? v676 : v677;
                } while (*(uint64_u *)local_398 != (uint64_t)v676);
                v661 = v667;
            }
        }
        v679 = (struct s_14061d090_34 *)a2->f0x410_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v679, 10))(v679, a2->f0x3f8_64)   == 0) {
            v680 = *(uint32_u *)(a2->f0x410_64 + 108);
            if (v680 != 0) {
                v681 = sub_1452da5b0(v680, *(uint32_u *)&g_14abbef40);
                a2->f0x204_f32 = f32_max_x86(as_f32((uint32_t)(v681 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v681));
                a2->f0x3ca_8 = 1;
                a2->f0x323_8 = 1;
            }
        }
        break;
    case 128:
        a2->f0x208_32 = 0;
        a2->f0x3cb_8 = 0;
        a2->f0x324_8 = 1;
        v682 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((int8_t)v682->f0x2795_8 <= -1 && a2->f0x430_8 == 1 && (*(uint8_t *)(a2->f0x410_64 + 85) & 2) == 0) {
            a2->f0x208_32 = v682->f0x2780_32;
            a2->f0x3cb_8 = 1;
        }
        break;
    case 129:
        a2->f0x20c_32 = 0;
        a2->f0x3cc_8 = 0;
        a2->f0x325_8 = 1;
        if (a2->f0x430_8 == 1) {
            if ((*(uint8_t *)(a2->f0x410_64 + 85) & 2) == 0) {
                v683 = *(float_u *)(a2->f0x438_64 + 0x2784);
                if (v683 >= 0.0f) {
                    a2->f0x20c_f32 = v683;
                    a2->f0x3cc_8 = 1;
                }
            }
        }
        break;
    case 130:
        if (a2->f0x430_8 != 1) {
            v684 = 0;
        } else {
            v685 = (struct s_14061d090_34 *)a2->f0x410_64;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v685, 1))(v685, v3, g_146753630)   == 1) {
                v684 = 0;
            } else {
                v686 = *(uint32_u *)(a2->f0x438_64 + 0x2794);
                if ((int16_t)v686 < 0) {
                    v684 = (v686 >> 16) & 1;
                } else {
                    v684 = 0;
                }
            }
        }
        v687 = (struct s_14061d090_34 *)a2->f0x410_64;
        v688 = v687->f0x28_32;
        if (*(int8_t *)(a2->f0x438_64 + 0x2795) < 0) {
            v689 = v687->f0x20_32;
            v690 = a2->f0x430_8;
            v691 = v689 == 0;
            if (((v688 == 0) | v691) == 0) {
                v692 = (v689 != 1) | v684;
                if (v692 != 0) {
                    v693 = v689;
                    goto L_b518;
                }
                v694 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v688) * 0.001f;
                if (v690 == 0) {
                    a2->f0x210_f32 = v694;
                    goto L_b601;
                }
                if (a2->f0x327_8 == 0) {
                    a2->f0x3ce_8 = 0;
                    a2->f0x214_32 = 0xc479c000;
                    a2->f0x327_8 = 1;
                    v695 = *(uint64_u *)&g_1487669f8;
                    v696 = *(uint64_u *)&g_148766a00;
                    if (v695 == 0) {
                        ((fn_t)v696)(131, a2, v690, v692);
                    } else {
                        ((fn_t)v696)(v695, 131, a2, v692);
                    }
                }
                if (a2->f0x3ce_8 == 0) {
                    a2->f0x210_f32 = v694;
                    goto L_b601;
                }
                v697 = f32_min_x86(a2->f0x214_f32, v694);
                a2->f0x210_f32 = v697;
                goto L_b601;
            }
            if (v690 != 0) {
                if (a2->f0x327_8 == 0) {
                    a2->f0x3ce_8 = 0;
                    a2->f0x214_32 = 0xc479c000;
                    a2->f0x327_8 = 1;
                    v698 = *(uint64_u *)&g_1487669f8;
                    v699 = *(uint64_u *)&g_148766a00;
                    if (v698 == 0) {
                        ((fn_t)v699)(131, a2, v690, v691);
                    } else {
                        ((fn_t)v699)(v698, 131, a2, v691);
                    }
                }
                v700 = a2->f0x3ce_8;
                a2->f0x210_32 = a2->f0x214_32;
                if (v700 == 1) goto L_b601;
                goto L_b589;
            }
        } else {
            v701 = v687->f0x20_32;
            if (((v688 == 0) | (v701 == 0)) == 0) {
                if (((v701 != 1) | v684) != 0) {
                    v693 = v701;
                    goto L_b518;
                }
                v702 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v688) * 0.001f;
                a2->f0x210_f32 = v702;
                goto L_b601;
            }
        }
        a2->f0x210_32 = 0x7f7fffff;
        goto L_b601;
    L_b518:
        a2->f0x210_32 = 0;
        if ((~v684 & ((v693 & 0xfffffffe) != 2)) == 0) goto L_b601;
    L_b589:
        a2->f0x3cd_8 = 0;
        a2->f0x326_8 = 1;
        break;
    case 131:
        a2->f0x214_32 = 0;
        a2->f0x3ce_8 = 0;
        a2->f0x327_8 = 1;
        v703 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((int8_t)v703->f0x2795_8 > -1 || a2->f0x430_8 != 1) {
            return;
        }
        v704 = (struct s_14061d090_34 *)a2->f0x410_64;
        if ((v704->f0x55_8 & 2) != 0) {
            return;
        }
        v705 = v704->f0x20_32;
        if (v703->f0xd8_64 == 0) {
            v706 = f32_min_x86(v703->f0x2780_f32, (float)(int64_t)(uint64_t)v703->f0x27a0_32 * 0.001f);
            v707 = v705 == 2;
        } else {
            v708 = VCALL(v704, 1)(v704, v3, g_146753630);
            v709 = (struct s_14061d090_33 *)a2->f0x438_64;
            if ((uint32_t)v708 != 2) {
                v706 = f32_min_x86(v709->f0x2780_f32, (float)(int64_t)(uint64_t)v709->f0x27a0_32 * 0.001f);
                v707 = v705 == 2;
            } else if ((uint8_t)sub_144efb3a0(*(uint32_u *)(v709->f0xd8_64 + 156), 1) == 0) {
                v706 = f32_min_x86(v709->f0x2780_f32, (float)(int64_t)(uint64_t)v709->f0x27a0_32 * 0.001f);
                v707 = v705 == 2;
            } else {
                v706 = f32_min_x86(v709->f0x2780_f32, v709->f0x27a4_f32);
                v707 = v705 == 2;
            }
        }
        a2->f0x214_f32 = v706;
        a2->f0x3ce_8 = !v707;
        a2->f0x327_8 = 1;
        break;
    case 132:
        a2->f0x218_32 = 0;
        a2->f0x3cf_8 = 0;
        a2->f0x328_8 = 1;
        break;
    case 133: case 134: case 135: case 136: case 137: case 138:
        *(uint32_u *)((void *)a2 + v2 + 8) = 0;
        v710 = (void *)a2 + v1;
        *(uint8_t *)(v710 + 843) = 0;
        *(uint8_t *)(v710 + 676) = 1;
        break;
    case 139: case 140:
        v711 = (struct s_14061d090_34 *)a2->f0x410_64;
        v712 = ((uint8_t (*)(FD_ANYARGS))VCALL(v711, 7))(v711, v3, g_146753630);
        a2->f0x3d6_8 = v712;
        a2->f0x32f_16 = 257;
        a2->f0x234_64 = 0x3f8000003f800000;
        a2->f0x3d7_8 = v712 ^ 1;
        break;
    case 141:
        a2->f0x23c_32 = 0x3f800000;
        a2->f0x3d8_8 = 0;
        a2->f0x331_8 = 1;
        v713 = *(ptr_u *)(a2->f0x438_64 + 224);
        if (v713 != NULL) {
            local_178 = *(uint128_t *)&a2->f0x400_32;
            a2->f0x23c_f32 = 1.0f - as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v713, 1))(v713, &local_178, g_146753630));
            a2->f0x3d8_8 = 1;
            a2->f0x331_8 = 1;
        }
        break;
    case 142:
        v714 = *(ptr_u *)(a2->f0x440_64 + 8);
        if (v714 == NULL) {
            a2->f0x240_32 = 0;
            a2->f0x3d9_8 = 0;
            a2->f0x332_8 = 1;
        } else {
            if ((v714->f0x50_8 & 4) != 0) {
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
            v715 = 0x3f800000;
        } else {
            v715 = 0;
        }
        a2->f0x244_32 = v715;
        a2->f0x3da_8 = 1;
        a2->f0x333_8 = 1;
        break;
    case 144:
        a2->f0x248_32 = 0;
        a2->f0x3db_8 = 0;
        a2->f0x334_8 = 1;
        v716 = (struct s_14061d090_33 *)a2->f0x438_64;
        if (v716->f0x2580_32 == -1) {
            return;
        }
        if (v716->f0x2584_32 == -1 && v716->f0x2578_64 == -1) {
            return;
        }
        v717 = (struct s_14061d090_62 *)sub_145006cc0(a2->f0x410_64);
        if (v717 == NULL) {
            return;
        }
        v718 = (void *)v717->f0x110_64;
        if (v718 == NULL) {
            return;
        }
        v719 = *(ptr_u *)v718;
        v720 = (struct s_14061d090_33 *)a2->f0x438_64;
        if (v719->f0x8_32 == v720->f0x2580_32 && v719->f0xc_32 == v720->f0x2584_32) {
            if (v719->f0x0_64 == v720->f0x2578_64) {
                a2->f0x248_32 = 0x3f800000;
                a2->f0x3db_8 = 1;
                a2->f0x334_8 = 1;
            }
        }
        break;
    case 145:
        v721 = *(uint32_u *)(a2->f0x410_64 + 84);
        a2->f0x24c_32 = 0x3f800000;
        a2->f0x3dc_8 = (uint8_t)(v721 >> 9) & 1;
        a2->f0x335_8 = 1;
        break;
    case 146:
        a2->f0x250_32 = 0;
        a2->f0x3dd_8 = 0;
        a2->f0x336_8 = 1;
        v722 = (struct s_14061d090_34 *)a2->f0x410_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v722, 1))(v722, v3, g_146753630)   != 2) {
            return;
        }
        v723 = *(ptr_u *)(a2->f0x410_64 + 272);
        if (v723 == NULL) {
            return;
        }
        v724 = (struct s_14061d090_55 *)v723->f0x0_64;
        v725 = v724->f0x48_f32;
        if (v724->f0x91_8 != 3) {
            a2->f0x250_f32 = v725 / as_f32((uint32_t)sub_14125b340(a2->f0x3f8_64));
        } else {
            a2->f0x250_f32 = v725;
        }
        a2->f0x3dd_8 = 1;
        a2->f0x336_8 = 1;
        break;
    case 147:
        a2->f0x254_32 = 0;
        a2->f0x3de_8 = 0;
        a2->f0x337_8 = 1;
        v726 = (struct s_14061d090_34 *)a2->f0x410_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v726, 1))(v726, v3, g_146753630)   != 2) {
            return;
        }
        v727 = *(ptr_u *)(a2->f0x410_64 + 272);
        if (v727 == NULL) {
            return;
        }
        if (*(uint8_t *)(v727->f0x0_64 + 145) > 2) {
            return;
        }
        v728 = as_f32((uint32_t)(sub_14125b2a0(a2->f0x3f8_64) >> 32));
        if (!(v728 > 0.0f)) {
            return;
        }
        v729 = *(float_u *)(v727->f0x0_64 + 72);
        if (v729 >= v728) {
            a2->f0x254_32 = 0x3f800000;
        } else {
            v730 = v729 / as_f32((uint32_t)sub_14125b340(a2->f0x3f8_64));
            if (!(v730 > 1.45f)) break;
            a2->f0x254_f32 = f32_fma(v730, 10.0f, -14.5f);
        }
        a2->f0x3de_8 = 1;
        a2->f0x337_8 = 1;
        break;
    case 148:
        a2->f0x258_32 = 0;
        a2->f0x3df_8 = 0;
        a2->f0x338_8 = 1;
        v731 = (struct s_14061d090_34 *)a2->f0x410_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v731, 1))(v731, v3, g_146753630)   == 2) {
            v732 = *(ptr_u *)(a2->f0x410_64 + 272);
            if (v732 != NULL) {
                if (*(int8_t *)(v732->f0x0_64 + 130) <= -1) {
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
        v733 = (struct s_14061d090_34 *)a2->f0x410_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v733, 1))(v733, v3, g_146753630)   != 2) {
            return;
        }
        v734 = sub_1450bd950(*(uint32_u *)(a2->f0x3f8_64 + 156));
        if (v734 == 0) {
            return;
        }
        v735 = *(uint8_t *)(v734 + 7552);
        if (v735 != 255) {
            v736 = (struct s_14125c030_0 *)sub_14528cc50(v734 + (uint64_t)v735 * 24 + 1904);
            if (v736 != NULL) goto L_b256;
        }
        v737 = *(uint8_t *)(v734 + 7553);
        if (v737 == 255) break;
        v736 = (struct s_14125c030_0 *)sub_14528cc50(v734 + (uint64_t)v737 * 24 + 1904);
        if (v736 == NULL) break;
    L_b256:
        *(uint128_t *)local_398 = *(uint128_t *)&a2->f0x400_32;
        if ((uint8_t)sub_1453ef260((void *)v736 + 4608, local_398) != 0) {
            a2->f0x25c_32 = 0;
            a2->f0x3e0_8 = 1;
            a2->f0x339_8 = 1;
            sub_1451c6f70(local_398, sub_1451c6ac0(sub_145006cc0(a2->f0x410_64) + 208), 0, 0, 0);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_398)) & 7) != 0) {
                v738 = *(uint128_t *)(a2->f0x438_64 + 9712);
                local_198 = *(uint128_t *)local_398;
                local_188 = v738;
                if ((uint8_t)sub_14125c030(v736, &local_198, &local_188) != 0) {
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
        v739 = (struct s_14061d090_34 *)a2->f0x410_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v739, 1))(v739, v3, g_146753630)   != 2) {
            return;
        }
        v740 = (struct s_14061d090_34 *)a2->f0x410_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v740, 2))(v740)   == 0) {
            return;
        }
        a2->f0x260_32 = 0;
        a2->f0x3e1_8 = 1;
        a2->f0x33a_8 = 1;
        v741 = (struct s_14061d090_39 *)v740->f0x110_64;
        if (v741 == NULL) {
            return;
        }
        v742 = v741->f0x10_32;
        if (sub_144dd0bd0(v742) == 0) {
            return;
        }
        v743 = *(uint32_u *)(a2->f0x438_64 + 1136);
        v744 = (uint64_t)v743 & 0x1ffff;
        if (v744 == 0x1ffff) {
            v745 = 0;
        } else {
            v746 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v743 >> 17) & 0x1f) << 3));
            if (v746 == NULL) {
                v745 = 0;
            } else {
                v747 = v746->f0x30_32;
                v748 = *(uint32_u *)(v746->f0x28_64 + (v744 << 2));
                v745 = (((v743 >> 22) ^ ((v748 >> 17) & 0x3ff)) | ((v748 & v747) ^ v747)) == 0 ? v746->f0x8_32 * (uint32_t)v744 + v746->f0x0_64 : 0;
            }
        }
        if (v745 == sub_144dd0bd0(v742)) {
            a2->f0x260_32 = 0x3f800000;
            a2->f0x3e1_8 = 1;
            a2->f0x33a_8 = 1;
        }
        break;
    case 151:
        if (*(uint64_u *)(a2->f0x438_64 + 208) == 0) {
            return;
        }
        v749 = (struct s_14061d090_34 *)a2->f0x410_64;
        VCALL(v749, 4)(v749, local_398, g_146753630);
        v750 = *(uint128_t *)local_398;
        v751 = *(ptr_u *)(a2->f0x438_64 + 208);
        v752 = (void *)v751 + 0x2a0a0;
        sub_140004b40(v752);
        v753 = v751->f0x2a0c4_32;
        if (v753 == 0) {
            v754 = 100000000.0f;
        } else {
            v755 = ((uint64_t)v753 << 4) + ((uint64_t)v753 << 5);
            v756 = 0;
            v754 = 100000000.0f;
            do {
                v757 = (void *)v751 + v756;
                v758 = *(uint64_u *)(v757 + 0x2a0d0);
                if (v758 == 0) goto continue_b227;
                if (v758 == *(uint64_u *)(a2->f0x438_64 + 216)) goto continue_b227;
                v759 = v_fsub32x4(v750, *(uint128_u *)(v757 + 0x2a0e0));
                v760 = v_shuffle32x4(v_fmul32x4(v759, v759), 0, 0, 1, 2, 7);
                v761 = v_fadd32x4(v_shuffle32x4(v760, v760, 0, 2, 4, 6), v_shuffle32x4(v760, v760, 1, 3, 5, 7));
                v762 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v761, v761, 0, 2, 4, 6), v_shuffle32x4(v761, v761, 1, 3, 5, 7)));
                if (v754 > v762) {
                    v754 = v762;
                }
            continue_b227:
                v756 = v756 + 48;
            } while (v755 != v756);
        }
        sub_144d9dab0(v752);
        a2->f0x264_f32 = v754;
        a2->f0x3e2_8 = 100000000.0f > v754;
        a2->f0x33b_8 = 1;
        break;
    case 152:
        a2->f0x268_32 = 0x4cbebc20;
        a2->f0x3e3_8 = 0;
        a2->f0x33c_8 = 1;
        v763 = *(ptr_u *)(a2->f0x438_64 + 208);
        if (v763 == NULL) {
            return;
        }
        if (v763->f0x29eb8_16 == 0) {
            v764 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        } else {
            v765 = (uint64_t)g_146753630;
            v766 = 0;
            v764 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
            v767 = 0;
            do {
                v768 = (struct s_14061d090_34 *)a2->f0x410_64;
                VCALL(v768, 4)(v768, &local_338, v765);
                v769 = *(uint128_t *)(v763->f0x29eb0_64 + v766);
                local_368 = local_338;
                local_358 = v769;
                local_378 = u128(0x4000000040000000, 0x4000000040000000);
                local_388 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                sub_1405c12f0(local_398, &local_358, &local_368, &local_378, &local_388);
                v770 = *(uint128_t *)local_398;
                if ((v_fcmp_uge32x4(v770, v764) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v764 = v770;
                }
                v767 = v767 + 1;
                v765 = (uint64_t)&local_368;
                v766 = v766 + 16;
            } while (v767 < v763->f0x29eb8_16);
        }
        a2->f0x268_32 = v764;
        a2->f0x3e3_8 = 16.0f > as_f32((uint32_t)v764);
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
        v771 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((int32_t)v771->f0x108_32 < 1) {
            return;
        }
        a2->f0x270_32 = 0;
        a2->f0x3e5_8 = 1;
        v772 = (struct s_1405bd320_0 *)v771->f0xe8_64;
        *(uint128_t *)local_398 = *(uint128_t *)(a2->f0x440_64 + 32);
        if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_1405bd320)(v772, local_398, g_146753630)   == 0) {
            v773 = (struct s_14061d090_33 *)a2->f0x438_64;
            if ((int32_t)v773->f0x108_32 < 2) break;
            v774 = (struct s_1405bd320_0 *)v773->f0xf8_64;
            *(uint128_t *)local_398 = *(uint128_t *)(a2->f0x440_64 + 32);
            if ((uint8_t)sub_1405bd320(v774, local_398) == 0) break;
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
        v775 = (struct s_14061d090_34 *)a2->f0x410_64;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v775 + 192))) & 7) == 0) {
            return;
        }
        a2->f0x278_32 = 0x3f4ccccd;
        a2->f0x3e7_8 = 1;
        a2->f0x340_8 = 1;
        v776 = v775->f0x30_32;
        if ((v776 & 0xfffffffe) != 2) {
            if (v776 == 1) {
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
        v777 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v777->f0x2795_8 & 0x20) == 0) {
            return;
        }
        v778 = *(uint128_t *)((void *)v777 + 64);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v778, 0)) & 7) == 0) {
            return;
        }
        v779 = (struct s_14061d090_34 *)a2->f0x410_64;
        VCALL(v779, 4)(v779, local_398, g_146753630);
        v780 = (struct s_14061d090_33 *)a2->f0x438_64;
        v781 = *(uint128_t *)&v780->f0x26a0_32;
        v782 = v_fsub32x4(*(uint128_t *)local_398, v781);
        v783 = v_fsub32x4(*(uint128_t *)((void *)v780 + 9664), v781);
        v784 = v_shuffle32x4(v_fmul32x4(v783, v778), 0, 0, 1, 2, 7);
        v785 = v_fadd32x4(v_shuffle32x4(v784, v784, 0, 2, 4, 6), v_shuffle32x4(v784, v784, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v785, v785, 0, 2, 4, 6), v_shuffle32x4(v785, v785, 1, 3, 5, 7))) && (v786 = v_shuffle32x4(v_fmul32x4(v782, v778), 0, 0, 1, 2, 7), v787 = v_fadd32x4(v_shuffle32x4(v786, v786, 0, 2, 4, 6), v_shuffle32x4(v786, v786, 1, 3, 5, 7)), 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v787, v787, 0, 2, 4, 6), v_shuffle32x4(v787, v787, 1, 3, 5, 7))))) {
            return;
        }
        v788 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v778, v778, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v778, v778, 1, 2, 4, 7), 0x3f800000));
        v789 = v_shuffle32x4(v_fmul32x4(v783, v788), 0, 0, 1, 2, 7);
        v790 = v_shuffle32x4(v_fmul32x4(v782, v788), 0, 0, 1, 2, 7);
        v791 = v_fadd32x4(v_shuffle32x4(v789, v789, 0, 2, 4, 6), v_shuffle32x4(v789, v789, 1, 3, 5, 7));
        v792 = v_fadd32x4(v_shuffle32x4(v790, v790, 0, 2, 4, 6), v_shuffle32x4(v790, v790, 1, 3, 5, 7));
        v793 = v_fadd32x4(v_shuffle32x4(v792, v792, 0, 2, 4, 6), v_shuffle32x4(v792, v792, 1, 3, 5, 7));
        v794 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v791, v791, 0, 2, 4, 6), v_shuffle32x4(v791, v791, 1, 3, 5, 7)));
        if ((0.0f > v794 && as_f32((uint32_t)v793) > 0.0f) || (v794 > 0.0f && 0.0f > as_f32((uint32_t)v793))) {
            a2->f0x27c_32 = 0x3f800000;
            a2->f0x3e8_8 = 1;
            a2->f0x341_8 = 1;
        }
        break;
    case 158:
        a2->f0x280_32 = 0x3f800000;
        a2->f0x3e9_8 = 0;
        a2->f0x342_8 = 1;
        v795 = (struct s_14061d090_60 *)sub_145006cc0(a2->f0x410_64);
        if (v795 == NULL) {
            return;
        }
        v796 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v796->f0x2795_8 & 0x20) == 0) {
            return;
        }
        v797 = sub_144d9d7a0(v796->f0xa4_16, v796->f0xa6_16);
        v798 = (void *)v795->f0x0_64;
        if ((uint8_t)v797 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v798, 8))(v795)   == 0) break;
            v799 = (struct s_1405bc160_1 *)v795->f0x110_64;
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v798, 7))(v795)   == 0) break;
            v799 = (struct s_1405bc160_1 *)v795->f0x110_64;
            v800 = (struct s_14061d090_61 *)sub_1405bc160(v795->f0x108_64, v799);
            if (v800 == NULL) break;
            v801 = (struct s_14061d090_33 *)a2->f0x438_64;
            v802 = v800->f0xa0_32;
            if ((uint16_t)v802 != v801->f0xa4_16) break;
            if (((uint16_t)(v802 >> 16) ^ v801->f0xa6_16) >= 4) break;
        }
        if (v799 == NULL) {
            return;
        }
        v803 = *(uint128_t *)(a2->f0x438_64 + 112);
        sub_1451c7370(v799, local_398);
        v804 = *(uint128_t *)local_398;
        if (*(int32_u *)&g_147c32644 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_147c32644);
            if (*(uint32_u *)&g_147c32644 == -1) {
                *(uint32_u *)&g_147c32640 = 0x3f3504f3;
                sub_1455db934(&g_147c32644);
            }
        }
        v805 = v_shuffle32x4(v_fmul32x4(v804, v803 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
        v806 = v_fadd32x4(v_shuffle32x4(v805, v805, 0, 2, 4, 6), v_shuffle32x4(v805, v805, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v806, v806, 0, 2, 4, 6), v_shuffle32x4(v806, v806, 1, 3, 5, 7))) > *(float_u *)&g_147c32640)) {
            return;
        }
        v807 = sub_1405bc160(v795->f0x108_64, v795->f0x110_64);
        if (v807 == 0 || v807 != *(uint64_u *)(a2->f0x438_64 + 152)) {
            v808 = (struct s_14061d090_34 *)a2->f0x410_64;
            VCALL(v808, 4)(v808, local_398);
            v809 = (struct s_14061d090_33 *)a2->f0x438_64;
            v810 = *(uint128_t *)((void *)v809 + 96);
            v811 = *(uint128_t *)((void *)v809 + 128);
            local_1a8 = *(uint128_t *)local_398;
            local_1b8 = v811;
            local_1c8 = v810;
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
        v812 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v812->f0x2795_8 & 0x20) == 0) {
            return;
        }
        v813 = v812->f0xc0_32;
        if (v813 == 0) {
            return;
        }
        v814 = *(uint16_u *)&g_14ab76988;
        if (v814 == 0) {
            return;
        }
        v815 = *(ptr_u *)&g_14ab76980;
        v816 = v814;
        v817 = v815;
        do {
            v818 = v816 >> 1;
            v819 = (void *)v817 + (v818 << 4);
            v820 = *(uint32_u *)v819;
            v816 = v820 >= v813 ? v818 : ~v818 + v816;
            v817 = (struct s_14061d090_53 *)(v820 < v813 ? (uint64_t)v819 + 16 : (uint64_t)v817);
        } while ((int64_t)v816 > 0);
        v821 = (void *)v815 + ((uint32_t)v814 << 4);
        if (v817 != v821 && v817->f0x0_32 == v813) {
            v822 = (struct s_140fb21f0_0 *)v817->f0x8_64;
            if (v822 != NULL) {
                v823 = (struct s_14061d090_34 *)a2->f0x410_64;
                VCALL(v823, 4)(v823, local_398, v821, v816);
                if ((uint8_t)sub_140fb21f0(v822, local_398) == 0) {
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
        v824 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v824->f0x2795_8 & 0x20) == 0) {
            return;
        }
        v825 = v824->f0xc4_32;
        if (v825 == 0) {
            return;
        }
        v826 = (struct s_14061d090_59 *)sub_144f1f810(v825);
        if (v826 != NULL) {
            v827 = (struct s_14061d090_34 *)a2->f0x410_64;
            VCALL(v827, 4)(v827, local_398);
            local_348 = *(uint128_t *)local_398;
            v828 = (void *)v826->f0x18_64;
            if (v828 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v828, 8))(v828, &local_348)   != 0) break;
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
        v829 = (struct s_14061d090_56 *)sub_145006cc0(a2->f0x410_64);
        v830 = (struct s_14061d090_33 *)a2->f0x438_64;
        v831 = *(uint128_t *)((void *)v830 + 9616);
        v832 = v_fcmp_olt32x4(v831 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
        if (v829 == NULL) {
            return;
        }
        if ((~(uint8_t)movemask32x4(v832) & 7) != 0) {
            return;
        }
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v831, 0)) & 7) == 7) {
            return;
        }
        if ((v830->f0x2794_32 & 0x2000) == 0) {
            return;
        }
        v833 = (struct s_14061d090_57 *)v829->f0x110_64;
        if (v833 == NULL) {
            return;
        }
        v834 = (struct s_14061d090_34 *)a2->f0x410_64;
        VCALL(v834, 4)(v834, local_398, u128(0x7f8000007f800000, 0x7f8000007f800000));
        v835 = (struct s_14061d090_33 *)a2->f0x438_64;
        v836 = *(uint128_t *)((void *)v835 + 96);
        v837 = *(uint128_t *)((void *)v835 + 128);
        local_1d8 = *(uint128_t *)local_398;
        local_1e8 = v837;
        local_1f8 = v836;
        if (!(1.5625f > as_f32((uint32_t)sub_1453d2850(&local_1f8, &local_1e8, &local_1d8)))) {
            return;
        }
        sub_1451c7370(v833, &local_208);
        v838 = (struct s_14061d090_33 *)a2->f0x438_64;
        v839 = local_208 ^ u128(0x8000000080000000, 0x8000000080000000);
        v840 = *(uint128_t *)((void *)v838 + 112);
        v841 = (__clobbered_rdx & 0xffffffffffffff00) | v838->f0x90_8;
        v842 = v_shuffle32x4(v_fmul32x4(v837, (uint128_t)(uint64_t)v_fsub32x4(*(uint128_t *)local_398, *(uint128_u *)&v838->f0x26a0_32)), 0, 0, 1, 2, 7);
        v843 = v_fadd32x4(v_shuffle32x4(v842, v842, 0, 2, 4, 6), v_shuffle32x4(v842, v842, 1, 3, 5, 7));
        if (*(int32_u *)&g_147c3264c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_147c3264c);
            v841 = (uint32_t)v841;
            if (*(uint32_u *)&g_147c3264c == -1) {
                *(uint32_u *)&g_147c32648 = 0x3f3504f3;
                sub_1455db934(&g_147c3264c);
            }
        }
        if ((uint8_t)v841 == (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v843, v843, 0, 2, 4, 6), v_shuffle32x4(v843, v843, 1, 3, 5, 7))) >= 0.0f)) {
            v844 = v_shuffle32x4(v_fmul32x4(v840, v839), 0, 0, 1, 2, 7);
            v845 = v_fadd32x4(v_shuffle32x4(v844, v844, 0, 2, 4, 6), v_shuffle32x4(v844, v844, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v845, v845, 0, 2, 4, 6), v_shuffle32x4(v845, v845, 1, 3, 5, 7))) >= *(float_u *)&g_147c32648) {
                if ((uint8_t)sub_140c4d390(v833->f0x0_64, v841) != 0) {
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
        v846 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v846->f0x2795_8 & 0x20) == 0) {
            return;
        }
        v847 = ((int32_t (*)(FD_ANYARGS))sub_144d9d7a0)(v846->f0xa4_16, v846->f0xa6_16, 48);
        v848 = (struct s_14061d090_34 *)a2->f0x410_64;
        v849 = v846->f0xa0_8;
        if ((uint8_t)v847 == ((uint8_t (*)(FD_ANYARGS))VCALL(v848, 7))(v848)) {
            v850 = (struct s_14061d090_34 *)a2->f0x410_64;
            v851 = VCALL(v850, 15)(v850);
            v852 = *(uint32_u *)v851;
            if (v852 == -1) {
                v853 = 0;
            } else {
                v854 = v851 + 4;
                if (*(uint32_u *)v854 == 0xffff) {
                    v853 = 0;
                } else {
                    v855 = sub_144f0eb80(v852, 0);
                    if (v855 == 0) {
                        v853 = 0;
                    } else {
                        v856 = *(uint32_u *)v854;
                        if (v856 >= *(uint32_u *)(v855 + 196)) {
                            v853 = 0;
                        } else {
                            v857 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v855 + 152) + 16) + ((v856 / 372) << 4));
                            if (v857 == NULL) {
                                v853 = 0;
                            } else {
                                v853 = (*(uint32_u *)(v857 + (uint64_t)(v856 % 372) * 44 + 8) >> 3) & 1;
                            }
                        }
                    }
                }
            }
            if (v853 == v849) break;
        }
        a2->f0x290_32 = 0x3f800000;
        a2->f0x3ed_8 = 1;
        a2->f0x346_8 = 1;
        break;
    case 163:
        a2->f0x294_32 = 0;
        a2->f0x3ee_8 = 0;
        a2->f0x347_8 = 1;
        v858 = (struct s_14061d090_51 *)sub_145006cc0(a2->f0x410_64);
        if (v858 == NULL) {
            return;
        }
        v859 = (struct s_14061d090_33 *)a2->f0x438_64;
        if ((v859->f0x2795_8 & 0x20) == 0) {
            return;
        }
        v860 = v859->f0xa4_16;
        v861 = v859->f0xa6_16;
        if ((uint8_t)sub_144d9d7a0(v860, v861) == 0) {
            return;
        }
        v862 = (struct s_14061d090_52 *)sub_1405bc160(v858->f0x108_64, v858->f0x110_64);
        if (v862 != NULL) {
            v863 = v862->f0xa0_32;
            if ((uint16_t)v863 == v860) {
                if ((uint16_t)(v861 ^ (v863 >> 16)) <= 3) {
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
    a2->f0x16c_32 = as_u32(v458);
    a2->f0x3a4_8 = 1;
    a2->f0x2fd_8 = 1;
    return;
L_b486:
    v864 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7)));
    a2->f0xd8_f32 = v864;
    a2->f0xd4_f32 = f32_sqrt(v864);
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
