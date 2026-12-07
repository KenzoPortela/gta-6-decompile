#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141c69ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140219020.h"
#include "americas/src/sub_story/game/physics/physics_1402d5460.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_140494860.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/system/system_140f698a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f3750.h"
#include "americas/src/sub_story/game/peds/peds_1414c04e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141747600.h"
#include "americas/src/sub_story/game/renderer/renderer_141805410.h"
#include "americas/src/sub_story/game/peds/peds_1418056d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141805f60.h"
#include "americas/src/sub_story/game/task/ai_14185fc50.h"
#include "americas/src/sub_story/game/physics/physics_141884ed0.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/task/ai_141abbfd0.h"
#include "americas/src/sub_story/game/network/network_141b2bcc0.h"
#include "americas/src/sub_story/game/network/network_1420966e0.h"
#include "americas/src/sub_story/game/audio/audio_14388da90.h"
#include "americas/src/sub_story/game/audio/audio_143d63d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

uint64_t sub_141c69ce0(struct s_141c69ce0_0 *a1, struct s_141c69ce0_1 *a2)
{
    uint128_t xmm6;
    struct s_141c69ce0_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19, v25, v27, v28, v29, v30, v31,
        v34, v35, v38, v39, v40, v41, v125, v127, v140, v143, v154, v160, v163, v164, v166, v167, v168,
        v169, v170, v171, v172, v173, v176, v177, v180, v181, v182, v183, v184, v269, v285, v291, v292,
        v295, v296, v309, v310, v311, v312, v313, v314, v317, v318, v321, v322, v323, v324, v409, v425,
        v431, v432, v435, v436, v446, v448, v449, v450, v451, v452, v453, v456, v457, v460, v461, v462,
        v463, v548, v564, v570, v572, v575, v576, v586, v588, v589, v590, v591, v592, v593, v596, v597,
        v600, v601, v602, v603, v689, v705, v711, v712, v715, v716, v726, v728, v732, v734, v735, v738,
        v740, v741, v744, v746, v747, v750, v752, v753, v756, v758, v759, v762, v764, v765, v768, v770,
        v771, v774, v776, v777;
    struct s_141c69ce0_33 *v3;
    void *v9, *v13, *v20, *v21, *v23, *v32, *v36, *v51, *v59, *v68, *v76, *v87, *v88, *v99, *v100, *v103,
        *v112, *v113, *v117, *v118, *v121, *v124, *v130, *v131, *v133, *v141, *v142, *v145, *v147, *v149,
        *v155, *v158, *v162, *v174, *v178, *v195, *v203, *v212, *v220, *v231, *v232, *v243, *v244, *v252,
        *v263, *v264, *v265, *v268, *v273, *v284, *v294, *v315, *v319, *v335, *v343, *v352, *v360, *v371,
        *v372, *v383, *v384, *v392, *v403, *v404, *v405, *v408, *v413, *v424, *v434, *v454, *v458, *v474,
        *v482, *v491, *v499, *v510, *v511, *v522, *v523, *v531, *v542, *v543, *v544, *v547, *v552, *v563,
        *v571, *v574, *v594, *v598, *v614, *v622, *v631, *v639, *v650, *v651, *v662, *v663, *v671, *v683,
        *v684, *v685, *v688, *v693, *v704, *v714, *v736, *v737, *v742, *v743, *v748, *v749, *v754, *v755,
        *v760, *v761, *v766, *v767, *v772, *v773, *v778, *v779;
    uint128_t v10, v14, v33, v37, v74, v175, v179, v218, v257, v258, v259, v260, v261, v282, v316, v320,
        v358, v397, v398, v399, v400, v401, v422, v455, v459, v497, v536, v537, v538, v539, v540, v561,
        v595, v599, v637, v676, v677, v678, v679, v680, v681, v702;
    struct s_141c69ce0_34 *v22;
    struct s_140047dc0_0 *v24;
    struct s_141c69ce0_35 *v26;
    struct s_141c69ce0_36 *v42;
    struct class_146545c08 *v43, *v44, *v126, *v136, *v153;
    uint16_t v45, v46, v47, v48, v54, v55, v56, v57, v79, v80, v81, v82, v91, v92, v93, v94, v104, v105,
        v106, v107, v189, v190, v191, v192, v198, v199, v200, v201, v223, v224, v225, v226, v235, v236,
        v237, v238, v250, v251, v267, v329, v330, v331, v332, v338, v339, v340, v341, v363, v364, v365,
        v366, v375, v376, v377, v378, v390, v391, v407, v468, v469, v470, v471, v477, v478, v479, v480,
        v502, v503, v504, v505, v514, v515, v516, v517, v529, v530, v546, v608, v609, v610, v611, v617,
        v618, v619, v620, v642, v643, v644, v645, v654, v655, v656, v657, v669, v670, v687;
    uint64_t v49, v50, v52, v53, v58, v62, v63, v64, v66, v67, v77, v78, v83, v84, v85, v86, v89, v90,
        v95, v96, v97, v98, v101, v102, v108, v109, v110, v111, v114, v115, v119, v120, v128, v129, v132,
        v134, v135, v137, v138, v139, v159, v161, v165, v193, v194, v196, v197, v202, v206, v207, v208,
        v210, v211, v221, v222, v227, v228, v229, v230, v233, v234, v239, v240, v241, v242, v245, v246,
        v255, v256, v266, v270, v271, v272, v274, v275, v278, v286, v293, v299, v333, v334, v336, v337,
        v342, v346, v347, v348, v350, v351, v361, v362, v367, v368, v369, v370, v373, v374, v379, v380,
        v381, v382, v385, v386, v395, v396, v406, v410, v411, v412, v414, v415, v418, v426, v433, v439,
        v472, v473, v475, v476, v481, v485, v486, v487, v489, v490, v500, v501, v506, v507, v508, v509,
        v512, v513, v518, v519, v520, v521, v524, v525, v534, v535, v545, v549, v550, v551, v553, v554,
        v557, v565, v573, v579, v612, v613, v615, v616, v621, v625, v626, v627, v629, v630, v640, v641,
        v646, v647, v648, v649, v652, v653, v658, v659, v660, v661, v664, v665, v674, v675, v686, v690,
        v691, v692, v694, v695, v698, v706, v713, v719, v731;
    v256_t v60, v61, v65, v69, v70, v71, v72, v73, v75, v122, v123, v156, v157, v188, v204, v205, v209,
        v213, v214, v215, v216, v217, v219, v247, v248, v253, v254, v276, v277, v279, v280, v281, v283,
        v287, v288, v289, v290, v297, v298, v300, v301, v302, v303, v304, v305, v328, v344, v345, v349,
        v353, v354, v355, v356, v357, v359, v387, v388, v393, v394, v416, v417, v419, v420, v421, v423,
        v427, v428, v429, v430, v437, v438, v440, v441, v442, v443, v444, v445, v467, v483, v484, v488,
        v492, v493, v494, v495, v496, v498, v526, v527, v532, v533, v555, v556, v558, v559, v560, v562,
        v566, v567, v568, v569, v577, v578, v580, v581, v582, v583, v584, v585, v607, v623, v624, v628,
        v632, v633, v634, v635, v636, v638, v666, v667, v672, v673, v696, v697, v699, v700, v701, v703,
        v707, v708, v709, v710, v717, v718, v720, v721, v722, v723, v724, v725;
    int32_t v116;
    struct s_1450caf90_0 *v144;
    struct s_1450caf90_0 *v146;
    struct s_1450caf90_0 *v148;
    struct s_1450cb0e0_0 *v150;
    struct s_1450cb0e0_0 *v151;
    struct s_1450cb0e0_0 *v152;
    struct s_141c69ce0_38 *v185;
    struct class_146546448 *v186, *v187, *v249, *v262, *v326, *v327, *v389, *v402, *v465, *v466, *v528,
        *v541, *v605, *v606, *v668, *v682;
    struct class_146546488 *v306;
    struct s_141c69ce0_39 *v307;
    struct s_141c69ce0_40 *v308;
    struct s_141c69ce0_43 *v325;
    struct s_141c69ce0_44 *v447;
    struct s_141c69ce0_47 *v464;
    struct s_141c69ce0_48 *v587;
    struct s_141c69ce0_50 *v604;
    struct s_141c69ce0_51 *v727;
    struct s_141c69ce0_52 *v729;
    struct s_141c69ce0_53 *v730;
    struct s_141c69ce0_54 *v733;
    struct s_141c69ce0_55 *v739;
    struct s_141c69ce0_56 *v745;
    struct s_141c69ce0_57 *v751;
    struct s_141c69ce0_58 *v757;
    struct s_141c69ce0_59 *v763;
    struct s_141c69ce0_60 *v769;
    struct s_141c69ce0_61 *v775;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint64_t local_130;
    uint8_t local_128[68];
    uint8_t local_e0[20];
    uint8_t local_c8[48];

    a1->f0x121_8 = a1->f0x121_8 & 0xe8;
    local_130 = (uint64_t)a2;
    v1 = (struct s_141c69ce0_32 *)sub_144fe37f0(a2->f0x9c_32);
    v2 = v1->f0x30_32;
    if (v2 != 0) {
        v3 = ((struct s_14004a9e0_33 *)(*(ptr_u *)&g_146c42960));
        v4 = v2 - 1;
        local_188 = (uint64_t)a1;
        v5 = v3->f0x68_32;
        v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (void *)v1->f0x38_64;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & v4;
            v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_141c69dce;
                    a1 = (struct s_141c69ce0_0 *)local_188;
                    v18 = (v12 << 4) | v17;
                    if (v18 == -1) {
                        v19 = v2;
                        goto break_b14;
                    }
                    v20 = (void *)v1->f0x28_64;
                    v21 = ((char *)(v9)) + (uint64_t)(v18 >> 4) * 144;
                    v22 = ((struct s_140082520_32 *)(*(ptr_u *)(((char *)(v20)) + ((uint64_t)*(uint32_u *)(((char *)(v21)) + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                    if (v22 == NULL) {
                        v19 = v2;
                        goto break_b14;
                    }
                    if (v22->f0x50_32 != 0) {
                        v23 = (void *)local_130;
                        v24 = (struct s_140047dc0_0 *)VCALL(v23, 22)(v23, v20, v21, v4);
                        if ((uint8_t)sub_140047dc0(v24, v22->f0x50_32, local_128) != 0) {
                            sub_143d63d70(a1, ((struct s_143d63d70_1 *)(v22)));
                        }
                    }
                    v19 = v1->f0x30_32;
                    goto break_b14;
                continue_141c69dce:
                    v25 = (v16 - 1) & v16;
                    v16 = v25;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v19 = v2;
                a1 = (struct s_141c69ce0_0 *)local_188;
                break;
            }
            v11 = v12 + 1;
        }
    break_b14:
        if (v19 != 0) {
            v26 = ((struct s_14004a9e0_33 *)(*(ptr_u *)&g_146c41b30));
            v27 = v19 - 1;
            local_180 = (uint64_t)v1;
            v28 = v26->f0x68_32;
            v29 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
            v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
            v31 = (v30 >> 16) ^ v30;
            v32 = (void *)v1->f0x38_64;
            v33 = (uint8_t)v31 & 0x7f;
            v34 = v31 >> 7;
            for (;;) {
                v35 = v34 & v27;
                v36 = ((char *)(v32)) + (uint64_t)v35 * 144;
                v37 = *(uint128_t *)v36;
                v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v38 != 0) {
                    v39 = (uint16_t)v38;
                    do {
                        v40 = ctz32(v39);
                        if (*(uint32_u *)(((char *)(v36)) + ((uint64_t)v40 << 3) + 16) != v28) goto continue_141c69ee5;
                        v41 = (v35 << 4) | v40;
                        if (v41 == -1) goto break_b145;
                        v42 = ((struct s_141c69ce0_36 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v32)) + (uint64_t)(v41 >> 4) * 144 + ((uint64_t)(v40 & 0xf) << 3) + 20) << 3))));
                        if (v42 == NULL) goto break_b145;
                        a1->f0x121_8 = a1->f0x121_8 | 0x10;
                        v43 = (struct class_146545c08 *)a1->f0xb0_64;
                        if (v43 == NULL) {
                            v44 = (struct class_146545c08 *)sub_144f97130(3504);
                            if (v44 == NULL) {
                                v43 = NULL;
                            } else {
                                ((struct class_146545c08 *)(v44))->ctor();
                                v43 = (struct class_146545c08 *)a1->f0xb0_64;
                            }
                            if (v43 != v44) {
                                a1->f0xb0_64 = (uint64_t)v44;
                                a1->f0xb8_8 = 0;
                                v43 = v44;
                            }
                        }
                        v43->f0xa38_32 = v42->f0x8_32;
                        if ((void *)&v43->f0xa40_64 != &v42->f0x10_64) {
                            v45 = v43->f0xa48_16;
                            v46 = v42->f0x18_16;
                            if (v45 == v46 || v43->f0xa4a_16 == 0) {
                                v47 = v45;
                                v48 = v46;
                            } else {
                                v49 = v43->f0xa40_64;
                                if (v49 == 0) {
                                    v47 = v45;
                                    v48 = v46;
                                } else {
                                    sub_144d9c130(v49);
                                    v47 = v43->f0xa48_16;
                                    v48 = v42->f0x18_16;
                                }
                            }
                            if (v47 == v48) {
                                v50 = v43->f0xa40_64;
                            } else {
                                v43->f0xa48_16 = v48;
                                v43->f0xa4a_16 = v48;
                                if (v48 == 0) {
                                    v43->f0xa40_64 = 0;
                                    goto L_b40;
                                }
                                v50 = sub_144d9c140(4, (uint32_t)v48 << 2);
                                v43->f0xa40_64 = v50;
                                v48 = v43->f0xa48_16;
                            }
                            if (v48 != 0) {
                                v51 = (void *)v42->f0x10_64;
                                v52 = (uint32_t)v48 << 2;
                                v53 = 0;
                                do {
                                    *(uint32_u *)(v50 + v53) = *(uint32_u *)(((char *)(v51)) + v53);
                                    v53 = v53 + 4;
                                } while (v52 != v53);
                            }
                        }
                    L_b40:
                        if ((void *)&v43->f0xa50_64 != &v42->f0x20_64) {
                            v54 = v43->f0xa58_16;
                            v55 = v42->f0x28_16;
                            if (v54 == v55 || v43->f0xa5a_16 == 0) {
                                v56 = v54;
                                v57 = v55;
                            } else {
                                v58 = v43->f0xa50_64;
                                if (v58 == 0) {
                                    v56 = v54;
                                    v57 = v55;
                                } else {
                                    sub_144d9c130(v58);
                                    v56 = v43->f0xa58_16;
                                    v57 = v42->f0x28_16;
                                }
                            }
                            if (v56 != v57) {
                                v43->f0xa58_16 = v57;
                                v43->f0xa5a_16 = v57;
                                if (v57 == 0) {
                                    v43->f0xa50_64 = 0;
                                    goto L_b56;
                                }
                                v59 = (void *)sub_144d9c140(4, (uint32_t)v57 << 2);
                                v60 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                                v61 = v_eq32x8(v60, v60);
                                v62 = (uint64_t)v57 + 0x3fffffffffffffff;
                                v63 = v62 & 0x3fffffffffffffff;
                                v64 = v63 - ((uint32_t)v62 & 7) + 8;
                                v65 = or256(v_shuffle64x4(zext256_64(v63), zext256_64(v63), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                v66 = 0;
                                v67 = 0;
                                do {
                                    v68 = ((char *)(v59)) + v66;
                                    v66 = v66 + 32;
                                    v69 = v_shuffle64x4(zext256_64(v67), zext256_64(v67), 0, 0, 0, 0);
                                    v70 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v68 + 24), (uint128_t)((uint64_t)v68 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v68 + 16), (uint128_t)((uint64_t)v68 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v68 + 8), (uint128_t)((uint64_t)v68 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v68, (uint128_t)((uint64_t)v68 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                    v71 = xor256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), v61);
                                    v72 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v69, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v65)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v69, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v65)));
                                    v73 = xor256(v_shuffle64x4(v72, v72, 0, 2, 1, 3), v61);
                                    v74 = (((uint128_t)v_truncsats32to16x4(extract128_256(v73, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v73))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v71, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v71)));
                                    v75 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v74, v74, 0, 2, 1, 3)), 31);
                                    __unknown("unlifted vpmaskmovd mem=rw",   v59,   v67,   0,   trunc128_256(v75),   0,   extract128_256(v75, 128));
                                    v67 = v67 + 8;
                                } while (v64 != v67);
                                v43->f0xa50_64 = (uint64_t)v59;
                                v57 = v43->f0xa58_16;
                                a1 = (struct s_141c69ce0_0 *)local_188;
                                xmm6 = trunc128_256(v75);
                            } else {
                                v59 = (void *)v43->f0xa50_64;
                            }
                            if (v57 != 0) {
                                v76 = (void *)v42->f0x20_64;
                                v77 = (uint32_t)v57 << 2;
                                v78 = 0;
                                do {
                                    *(uint32_u *)(((char *)(v59)) + v78) = *(uint32_u *)(((char *)(v76)) + v78);
                                    v78 = v78 + 4;
                                } while (v77 != v78);
                            }
                        }
                    L_b56:
                        if ((void *)&v43->f0xa60_64 != &v42->f0x30_64) {
                            v79 = v43->f0xa68_16;
                            v80 = v42->f0x38_16;
                            if (v79 == v80 || v43->f0xa6a_16 == 0) {
                                v81 = v79;
                                v82 = v80;
                            } else {
                                v83 = v43->f0xa60_64;
                                if (v83 == 0) {
                                    v81 = v79;
                                    v82 = v80;
                                } else {
                                    sub_144d9c130(v83);
                                    v81 = v43->f0xa68_16;
                                    v82 = v42->f0x38_16;
                                }
                            }
                            if (v81 != v82) {
                                v43->f0xa68_16 = v82;
                                v43->f0xa6a_16 = v82;
                                if (v82 == 0) {
                                    v43->f0xa60_64 = 0;
                                    goto L_b74;
                                }
                                v84 = (uint32_t)v82 << 3;
                                v85 = sub_144d9c140(8, v84);
                                v86 = 0;
                                do {
                                    v87 = (void *)(v85 + v86);
                                    if (v87 != NULL) {
                                        *(uint64_u *)v87 = 0;
                                    }
                                    v86 = v86 + 8;
                                } while (v84 != v86);
                                v43->f0xa60_64 = v85;
                                v82 = v43->f0xa68_16;
                            } else {
                                v85 = v43->f0xa60_64;
                            }
                            if (v82 != 0) {
                                v88 = (void *)v42->f0x30_64;
                                v89 = (uint32_t)v82 << 3;
                                v90 = 0;
                                do {
                                    *(uint64_u *)(v85 + v90) = *(uint64_u *)(((char *)(v88)) + v90);
                                    v90 = v90 + 8;
                                } while (v89 != v90);
                            }
                        }
                    L_b74:
                        if ((void *)&v43->f0xa70_64 != &v42->f0x40_64) {
                            v91 = v43->f0xa78_16;
                            v92 = v42->f0x48_16;
                            if (v91 == v92 || v43->f0xa7a_16 == 0) {
                                v93 = v91;
                                v94 = v92;
                            } else {
                                v95 = v43->f0xa70_64;
                                if (v95 == 0) {
                                    v93 = v91;
                                    v94 = v92;
                                } else {
                                    sub_144d9c130(v95);
                                    v93 = v43->f0xa78_16;
                                    v94 = v42->f0x48_16;
                                }
                            }
                            if (v93 != v94) {
                                v43->f0xa78_16 = v94;
                                v43->f0xa7a_16 = v94;
                                if (v94 == 0) {
                                    v43->f0xa70_64 = 0;
                                    goto L_b92;
                                }
                                v96 = (uint32_t)v94 << 3;
                                v97 = sub_144d9c140(8, v96);
                                v98 = 0;
                                do {
                                    v99 = (void *)(v97 + v98);
                                    if (v99 != NULL) {
                                        *(uint64_u *)v99 = 0;
                                    }
                                    v98 = v98 + 8;
                                } while (v96 != v98);
                                v43->f0xa70_64 = v97;
                                v94 = v43->f0xa78_16;
                            } else {
                                v97 = v43->f0xa70_64;
                            }
                            if (v94 != 0) {
                                v100 = (void *)v42->f0x40_64;
                                v101 = (uint32_t)v94 << 3;
                                v102 = 0;
                                do {
                                    *(uint64_u *)(v97 + v102) = *(uint64_u *)(((char *)(v100)) + v102);
                                    v102 = v102 + 8;
                                } while (v101 != v102);
                            }
                        }
                    L_b92:
                        v103 = ((char *)((void *)v43)) + 2608;
                        if ((void *)&v43->f0xa80_64 != &v42->f0x50_64) {
                            v104 = v43->f0xa88_16;
                            v105 = v42->f0x58_16;
                            if (v104 == v105 || v43->f0xa8a_16 == 0) {
                                v106 = v104;
                                v107 = v105;
                            } else {
                                v108 = v43->f0xa80_64;
                                if (v108 == 0) {
                                    v106 = v104;
                                    v107 = v105;
                                } else {
                                    sub_144d9c130(v108);
                                    v106 = v43->f0xa88_16;
                                    v107 = v42->f0x58_16;
                                }
                            }
                            if (v106 != v107) {
                                v43->f0xa88_16 = v107;
                                v43->f0xa8a_16 = v107;
                                if (v107 == 0) {
                                    v43->f0xa80_64 = 0;
                                    goto L_b110;
                                }
                                v109 = (uint32_t)v107 << 3;
                                v110 = sub_144d9c140(8, v109);
                                v111 = 0;
                                do {
                                    v112 = (void *)(v110 + v111);
                                    if (v112 != NULL) {
                                        *(uint64_u *)v112 = 0;
                                    }
                                    v111 = v111 + 8;
                                } while (v109 != v111);
                                v43->f0xa80_64 = v110;
                                v107 = v43->f0xa88_16;
                            } else {
                                v110 = v43->f0xa80_64;
                            }
                            if (v107 != 0) {
                                v113 = (void *)v42->f0x50_64;
                                v114 = (uint32_t)v107 << 3;
                                v115 = 0;
                                do {
                                    *(uint64_u *)(v110 + v115) = *(uint64_u *)(((char *)(v113)) + v115);
                                    v115 = v115 + 8;
                                } while (v114 != v115);
                            }
                        }
                    L_b110:
                        v43->f0xaa0_32 = v42->f0x70_32;
                        *(uint128_t *)(((char *)((void *)v43)) + 2704) = *(uint128_t *)(((char *)((void *)v42)) + 96);
                        if (v103 != v42) {
                            v116 = v42->f0x2c0_32;
                            v43->f0xcf0_32 = v116;
                            if (v116 != 0) {
                                v117 = ((char *)((void *)v43)) + 2736;
                                v118 = ((char *)((void *)v42)) + 128;
                                v119 = ((int64_t)v116 << 5) + ((int64_t)v116 << 6);
                                v120 = 0;
                                do {
                                    v121 = ((char *)(v118)) + v120;
                                    v122 = *(v256_u *)v121;
                                    v123 = *(v256_u *)(((char *)(v121)) + 32);
                                    v124 = ((char *)(v117)) + v120;
                                    *(v256_u *)(((char *)(v124)) + 64) = *(v256_u *)(((char *)(v121)) + 64);
                                    *(v256_u *)(((char *)(v124)) + 32) = v123;
                                    *(v256_u *)v124 = v122;
                                    v120 = v120 + 96;
                                } while (v119 != v120);
                            }
                        }
                        v125 = v42->f0x2c0_32;
                        v126 = (struct class_146545c08 *)a1->f0xb0_64;
                        v126->f0xd00_32 = v125;
                        v127 = v126->f0x664_32;
                        if (v127 >= v125) {
                            if (v127 > v125) {
                                a1 = (struct s_141c69ce0_0 *)local_188;
                                v128 = ((uint64_t)v127 << 4) + ((uint64_t)v127 << 5);
                                v129 = ((uint64_t)v125 << 4) + ((uint64_t)v125 << 5);
                                do {
                                    v130 = ((char *)((void *)v126)) + v129;
                                    *(uint32_u *)(((char *)(v130)) + 1676) = 0;
                                    v131 = ((char *)(v130)) + 1680;
                                    v132 = *(uint64_u *)v131;
                                    if (v132 != 0) {
                                        sub_144d9c130(v132);
                                    }
                                    *(uint32_u *)(((char *)(v130)) + 1672) = 0;
                                    *(uint64_u *)v131 = 0;
                                    v129 = v129 + 48;
                                } while (v128 != v129);
                            }
                        } else {
                            v133 = ((char *)((void *)v126)) + 1672;
                            v134 = ((uint64_t)v125 << 4) + ((uint64_t)v125 << 5);
                            v135 = ((uint64_t)v127 << 4) + ((uint64_t)v127 << 5);
                            for (;;) {
                                *(uint128_u *)(((char *)(v133)) + v135) = 0;
                                v135 = v135 + 48;
                                if (v134 == v135) break;
                            }
                        }
                        v126->f0x664_32 = v125;
                        v136 = (struct class_146545c08 *)a1->f0xb0_64;
                        if (v136->f0xd00_32 != 0) {
                            v137 = 2736;
                            v138 = 180;
                            v139 = 0;
                            do {
                                *(uint32_u *)&local_128[40] = 0;
                                *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
                                *(ptr_u *)local_128 = (void *)&g_1465c10d8;
                                *(uint32_u *)&local_e0[16] = 0;
                                *(uint32_u *)&local_128[64] = 0;
                                *(uint128_t *)&local_128[48] = 0;
                                *(uint64_u *)&local_e0[5] = 0;
                                *(uint64_u *)local_e0 = 0;
                                *(uint128_t *)local_c8 = 0;
                                *(uint32_u *)&local_c8[16] = 2;
                                *(uint128_u *)&local_c8[32] = 0;
                                *(uint128_u *)&local_c8[20] = 0;
                                v140 = v136->f0x34_32;
                                v136->f0x34_32 = v140 + 1;
                                v141 = ((char *)((void *)v136)) + (uint64_t)v140 * 144;
                                v142 = ((char *)(v141)) + 64;
                                ((struct class_1465c1168 *)((struct class_1465c1168 *)v142))->ctor();
                                *(ptr_u *)v142 = (void *)&g_1465c10d8;
                                v143 = *(uint32_u *)&local_128[64];
                                *(uint128_t *)(((char *)(v141)) + 112) = 0;
                                *(uint32_u *)(((char *)(v141)) + 128) = v143;
                                v144 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_e0));
                                v145 = ((char *)(v141)) + 136;
                                *(ptr_u *)v145 = v144;
                                if (v144 != NULL) {
                                    sub_1450caf90(v144, v145);
                                }
                                *(uint32_u *)(((char *)(v141)) + 152) = *(uint32_u *)&local_e0[16];
                                *(uint64_u *)(((char *)(v141)) + 144) = *(uint64_u *)&local_e0[8];
                                v146 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_c8));
                                v147 = ((char *)(v141)) + 160;
                                *(ptr_u *)v147 = v146;
                                if (v146 != NULL) {
                                    sub_1450caf90(v146, v147);
                                }
                                a1 = (struct s_141c69ce0_0 *)local_188;
                                *(uint128_u *)(((char *)(v141)) + 168) = *(uint128_u *)&local_c8[8];
                                v148 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_c8[24]));
                                v149 = ((char *)(v141)) + 184;
                                *(ptr_u *)v149 = v148;
                                if (v148 != NULL) {
                                    sub_1450caf90(v148, v149);
                                }
                                *(uint128_t *)(((char *)(v141)) + 192) = *(uint128_t *)&local_c8[32];
                                *(ptr_u *)local_128 = (void *)&g_1465c10d8;
                                v150 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_c8[24]));
                                if (v150 != NULL) {
                                    sub_1450cb0e0(v150, &local_c8[24]);
                                }
                                *(uint64_u *)&local_c8[24] = 0;
                                v151 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_c8));
                                if (v151 != NULL) {
                                    sub_1450cb0e0(v151, local_c8);
                                }
                                *(uint64_u *)local_c8 = 0;
                                v152 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_e0));
                                if (v152 != NULL) {
                                    sub_1450cb0e0(v152, local_e0);
                                }
                                v153 = (struct class_146545c08 *)a1->f0xb0_64;
                                v154 = v153->f0x3a4_32;
                                v153->f0x3a4_32 = v154 + 1;
                                v155 = ((char *)((void *)v153)) + v137;
                                v156 = *(v256_u *)v155;
                                v157 = *(v256_u *)(((char *)(v155)) + 32);
                                v158 = ((char *)((void *)v153)) + (uint64_t)v154 * 96;
                                *(v256_u *)(((char *)(v158)) + 1008) = *(v256_u *)(((char *)(v155)) + 64);
                                *(v256_u *)(((char *)(v158)) + 976) = v157;
                                *(v256_u *)(((char *)(v158)) + 944) = v156;
                                v159 = a1->f0xb0_64 + v138;
                                *(uint8_t *)(v159 - 33) = 1;
                                *(uint32_u *)v159 = v139;
                                v160 = a1->f0x114_32;
                                if (v160 != a1->f0x110_32) {
                                    v161 = v160;
                                    v162 = (void *)a1->f0x118_64;
                                } else {
                                    v163 = (v160 < 2 ? 1 : v160 >> 1) + v160;
                                    v162 = (void *)sub_144d9c140(8, (uint64_t)v163 << 3);
                                    v164 = a1->f0x114_32;
                                    if (v164 != 0) {
                                        memcpy(v162, ((void *)(a1->f0x118_64)), (uint64_t)v164 << 3);
                                        a1 = (struct s_141c69ce0_0 *)local_188;
                                    }
                                    v165 = a1->f0x118_64;
                                    if (v165 != 0) {
                                        sub_144d9c130(v165);
                                        a1 = (struct s_141c69ce0_0 *)local_188;
                                    }
                                    a1->f0x118_64 = (uint64_t)v162;
                                    a1->f0x110_32 = v163;
                                    v161 = a1->f0x114_32;
                                }
                                v139 = v139 + 1;
                                a1->f0x114_32 = v161 + 1;
                                *(uint64_u *)(((char *)(v162)) + ((uint64_t)(uint32_t)v161 << 3)) = v159 - 116;
                                v136 = (struct class_146545c08 *)a1->f0xb0_64;
                                v137 = v137 + 96;
                                v138 = v138 + 144;
                            } while (v139 < v136->f0xd00_32);
                            xmm6 = 0;
                        }
                        v166 = a1->f0x10_32;
                        v1 = (struct s_141c69ce0_32 *)local_180;
                        if (((uint8_t)v166 & 2) != 0) goto break_b145;
                        a1->f0x10_32 = v166 | 2;
                        if ((a1->f0x28_64 | a1->f0x18_64) == 0) goto break_b145;
                        ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 1);
                        goto break_b145;
                    continue_141c69ee5:
                        v167 = (v39 - 1) & v39;
                        v39 = v167;
                    } while (v39 != 0);
                }
                if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                v34 = v35 + 1;
            }
        break_b145:
            v168 = v1->f0x30_32;
            if (v168 != 0) {
                v169 = v168 - 1;
                v170 = *(uint32_u *)(*(uint64_u *)&g_146c425d8 + 104);
                v171 = ((v170 >> 16) ^ v170) * 0x85ebca6b;
                v172 = ((v171 >> 13) ^ v171) * 0xc2b2ae35;
                v173 = (v172 >> 16) ^ v172;
                v174 = (void *)v1->f0x38_64;
                v175 = (uint8_t)v173 & 0x7f;
                v176 = v173 >> 7;
                for (;;) {
                    v177 = v176 & v169;
                    v178 = ((char *)(v174)) + (uint64_t)v177 * 144;
                    v179 = *(uint128_t *)v178;
                    v180 = movemask8x16(v_eq8x16(v179, v_shuffle8x16(v175, v175, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v180 != 0) {
                        v181 = (uint16_t)v180;
                        do {
                            v182 = ctz32(v181);
                            if (*(uint32_u *)(((char *)(v178)) + ((uint64_t)v182 << 3) + 16) != v170) goto continue_141c6a989;
                            v183 = (v177 << 4) | v182;
                            if (v183 == -1) {
                                v184 = v168;
                                a1 = (struct s_141c69ce0_0 *)local_188;
                                goto break_b249;
                            }
                            a1 = (struct s_141c69ce0_0 *)local_188;
                            v185 = ((struct s_141c69ce0_38 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v174)) + (uint64_t)(v183 >> 4) * 144 + ((uint64_t)(v182 & 0xf) << 3) + 20) << 3))));
                            if (v185 == NULL) {
                                v184 = v168;
                                goto break_b249;
                            }
                            a1->f0x121_8 = a1->f0x121_8 | 4;
                            v186 = (struct class_146546448 *)a1->f0xd8_64;
                            if (v186 == NULL) {
                                v187 = (struct class_146546448 *)sub_144f97130(688);
                                if (v187 == NULL) {
                                    v186 = NULL;
                                } else {
                                    v187->f0x28_32 = 0;
                                    *(v256_u *)(((char *)((void *)v187)) + 8) = v256(0, 0, 0, 0);
                                    v187->vt = ((struct class_146546448_vtbl *)((void *)&g_146546448));
                                    sub_1419c5ba0(((struct s_1416a8800_0 *)(((char *)((void *)v187)) + 48)));
                                    *(uint128_u *)(((char *)((void *)v187)) + 264) = 0;
                                    v187->f0x120_32 = 0x10101;
                                    v187->f0x124_16 = 1;
                                    v187->f0x128_64 = 0x3f8000003f800000;
                                    v187->f0x130_32 = 0xbf800000;
                                    *(uint128_u *)(((char *)((void *)v187)) + 312) = 0;
                                    v187->f0x148_64 = 0;
                                    v187->f0x150_32 = 0x1ffff;
                                    *(uint128_u *)(((char *)((void *)v187)) + 340) = 0;
                                    v187->f0x164_64 = 0;
                                    v187->f0x16c_64 = 0x3f800000;
                                    v187->f0x174_8 = 0;
                                    *(uint128_u *)(((char *)((void *)v187)) + 376) = 0;
                                    v187->f0x188_8 = 0;
                                    *(v256_u *)(((char *)((void *)v187)) + 440) = v256(0, 0, 0, 0);
                                    *(v256_u *)(((char *)((void *)v187)) + 408) = v256(0, 0, 0, 0);
                                    *(v256_u *)&v187->f0x1c8_64 = v256(0, 0, 0, 0);
                                    v187->f0x190_64 = (uint64_t)&g_146546450;
                                    v187->f0x1e8_64 = 0;
                                    v187->f0x1f0_64 = 0x3f800000;
                                    v187->f0x1f8_64 = 0;
                                    v187->f0x200_8 = 0;
                                    *(uint64_u *)(((char *)((void *)v187)) + 528) = 0x3f800000;
                                    *(uint64_u *)(((char *)((void *)v187)) + 536) = 0;
                                    *(uint64_u *)(((char *)((void *)v187)) + 544) = 0x3f80000000000000;
                                    *(uint64_u *)(((char *)((void *)v187)) + 552) = 0;
                                    v188 = *(v256_t *)&g_1461742a0;
                                    *(uint64_u *)(((char *)((void *)v187)) + 560) = 0;
                                    *(uint64_u *)(((char *)((void *)v187)) + 568) = 0x3f800000;
                                    *(uint128_t *)(((char *)((void *)v187)) + 576) = 0;
                                    v187->f0x250_8 = 0;
                                    *(v256_u *)(((char *)((void *)v187)) + 596) = v188;
                                    v187->f0x274_32 = 0x41a00000;
                                    v187->f0x278_64 = 0;
                                    v187->f0x27f_64 = 0;
                                    *(uint128_u *)(((char *)((void *)v187)) + 648) = 0;
                                    *(uint128_u *)(((char *)((void *)v187)) + 657) = 0;
                                    v186 = (struct class_146546448 *)a1->f0xd8_64;
                                }
                                if (v186 != v187) {
                                    a1->f0xd8_64 = (uint64_t)v187;
                                    a1->f0xe0_8 = 0;
                                    v186 = v187;
                                }
                            }
                            v186->f0x30_32 = v185->f0x8_32;
                            if ((void *)&v186->f0x38_64 != &v185->f0x10_64) {
                                v189 = v186->f0x40_16;
                                v190 = v185->f0x18_16;
                                if (v189 == v190 || v186->f0x42_16 == 0) {
                                    v191 = v189;
                                    v192 = v190;
                                } else {
                                    v193 = v186->f0x38_64;
                                    if (v193 == 0) {
                                        v191 = v189;
                                        v192 = v190;
                                    } else {
                                        sub_144d9c130(v193);
                                        v191 = v186->f0x40_16;
                                        v192 = v185->f0x18_16;
                                    }
                                }
                                if (v191 == v192) {
                                    v194 = v186->f0x38_64;
                                } else {
                                    v186->f0x40_16 = v192;
                                    v186->f0x42_16 = v192;
                                    if (v192 == 0) {
                                        v186->f0x38_64 = 0;
                                        goto L_b171;
                                    }
                                    v194 = sub_144d9c140(4, (uint32_t)v192 << 2);
                                    v186->f0x38_64 = v194;
                                    v192 = v186->f0x40_16;
                                }
                                if (v192 != 0) {
                                    v195 = (void *)v185->f0x10_64;
                                    v196 = (uint32_t)v192 << 2;
                                    v197 = 0;
                                    do {
                                        *(uint32_u *)(v194 + v197) = *(uint32_u *)(((char *)(v195)) + v197);
                                        v197 = v197 + 4;
                                    } while (v196 != v197);
                                }
                            }
                        L_b171:
                            if ((void *)&v186->f0x48_64 != &v185->f0x20_64) {
                                v198 = v186->f0x50_16;
                                v199 = v185->f0x28_16;
                                if (v198 == v199 || v186->f0x52_16 == 0) {
                                    v200 = v198;
                                    v201 = v199;
                                } else {
                                    v202 = v186->f0x48_64;
                                    if (v202 == 0) {
                                        v200 = v198;
                                        v201 = v199;
                                    } else {
                                        sub_144d9c130(v202);
                                        v200 = v186->f0x50_16;
                                        v201 = v185->f0x28_16;
                                    }
                                }
                                if (v200 != v201) {
                                    v186->f0x50_16 = v201;
                                    v186->f0x52_16 = v201;
                                    if (v201 == 0) {
                                        v186->f0x48_64 = 0;
                                        goto L_b187;
                                    }
                                    v203 = (void *)sub_144d9c140(4, (uint32_t)v201 << 2);
                                    v204 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                                    v205 = v_eq32x8(v204, v204);
                                    v206 = (uint64_t)v201 + 0x3fffffffffffffff;
                                    v207 = v206 & 0x3fffffffffffffff;
                                    v208 = v207 - ((uint32_t)v206 & 7) + 8;
                                    v209 = or256(v_shuffle64x4(zext256_64(v207), zext256_64(v207), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                    v210 = 0;
                                    v211 = 0;
                                    do {
                                        v212 = ((char *)(v203)) + v210;
                                        v210 = v210 + 32;
                                        v213 = v_shuffle64x4(zext256_64(v211), zext256_64(v211), 0, 0, 0, 0);
                                        v214 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v212 + 24), (uint128_t)((uint64_t)v212 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v212 + 16), (uint128_t)((uint64_t)v212 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v212 + 8), (uint128_t)((uint64_t)v212 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v212, (uint128_t)((uint64_t)v212 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                        v215 = xor256(v_shuffle64x4(v214, v214, 0, 2, 1, 3), v205);
                                        v216 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v213, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v209)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v213, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v209)));
                                        v217 = xor256(v_shuffle64x4(v216, v216, 0, 2, 1, 3), v205);
                                        v218 = (((uint128_t)v_truncsats32to16x4(extract128_256(v217, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v217))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v215, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v215)));
                                        v219 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v218, v218, 0, 2, 1, 3)), 31);
                                        __unknown("unlifted vpmaskmovd mem=rw",   v203,   v211,   0,   trunc128_256(v219),   0,   extract128_256(v219, 128));
                                        v211 = v211 + 8;
                                    } while (v208 != v211);
                                    v186->f0x48_64 = (uint64_t)v203;
                                    v201 = v186->f0x50_16;
                                    a1 = (struct s_141c69ce0_0 *)local_188;
                                    xmm6 = trunc128_256(v219);
                                } else {
                                    v203 = (void *)v186->f0x48_64;
                                }
                                if (v201 != 0) {
                                    v220 = (void *)v185->f0x20_64;
                                    v221 = (uint32_t)v201 << 2;
                                    v222 = 0;
                                    do {
                                        *(uint32_u *)(((char *)(v203)) + v222) = *(uint32_u *)(((char *)(v220)) + v222);
                                        v222 = v222 + 4;
                                    } while (v221 != v222);
                                }
                            }
                        L_b187:
                            if ((void *)&v186->f0x58_64 != &v185->f0x30_64) {
                                v223 = v186->f0x60_16;
                                v224 = v185->f0x38_16;
                                if (v223 == v224 || v186->f0x62_16 == 0) {
                                    v225 = v223;
                                    v226 = v224;
                                } else {
                                    v227 = v186->f0x58_64;
                                    if (v227 == 0) {
                                        v225 = v223;
                                        v226 = v224;
                                    } else {
                                        sub_144d9c130(v227);
                                        v225 = v186->f0x60_16;
                                        v226 = v185->f0x38_16;
                                    }
                                }
                                if (v225 != v226) {
                                    v186->f0x60_16 = v226;
                                    v186->f0x62_16 = v226;
                                    if (v226 == 0) {
                                        v186->f0x58_64 = 0;
                                        goto L_b205;
                                    }
                                    v228 = (uint32_t)v226 << 3;
                                    v229 = sub_144d9c140(8, v228);
                                    v230 = 0;
                                    do {
                                        v231 = (void *)(v229 + v230);
                                        if (v231 != NULL) {
                                            *(uint64_u *)v231 = 0;
                                        }
                                        v230 = v230 + 8;
                                    } while (v228 != v230);
                                    v186->f0x58_64 = v229;
                                    v226 = v186->f0x60_16;
                                } else {
                                    v229 = v186->f0x58_64;
                                }
                                if (v226 != 0) {
                                    v232 = (void *)v185->f0x30_64;
                                    v233 = (uint32_t)v226 << 3;
                                    v234 = 0;
                                    do {
                                        *(uint64_u *)(v229 + v234) = *(uint64_u *)(((char *)(v232)) + v234);
                                        v234 = v234 + 8;
                                    } while (v233 != v234);
                                }
                            }
                        L_b205:
                            if ((void *)&v186->f0x68_64 != &v185->f0x40_64) {
                                v235 = v186->f0x70_16;
                                v236 = v185->f0x48_16;
                                if (v235 == v236 || v186->f0x72_16 == 0) {
                                    v237 = v235;
                                    v238 = v236;
                                } else {
                                    v239 = v186->f0x68_64;
                                    if (v239 == 0) {
                                        v237 = v235;
                                        v238 = v236;
                                    } else {
                                        sub_144d9c130(v239);
                                        v237 = v186->f0x70_16;
                                        v238 = v185->f0x48_16;
                                    }
                                }
                                if (v237 != v238) {
                                    v186->f0x70_16 = v238;
                                    v186->f0x72_16 = v238;
                                    if (v238 == 0) {
                                        v186->f0x68_64 = 0;
                                        goto L_b223;
                                    }
                                    v240 = (uint32_t)v238 << 3;
                                    v241 = sub_144d9c140(8, v240);
                                    v242 = 0;
                                    do {
                                        v243 = (void *)(v241 + v242);
                                        if (v243 != NULL) {
                                            *(uint64_u *)v243 = 0;
                                        }
                                        v242 = v242 + 8;
                                    } while (v240 != v242);
                                    v186->f0x68_64 = v241;
                                    v238 = v186->f0x70_16;
                                } else {
                                    v241 = v186->f0x68_64;
                                }
                                if (v238 != 0) {
                                    v244 = (void *)v185->f0x40_64;
                                    v245 = (uint32_t)v238 << 3;
                                    v246 = 0;
                                    do {
                                        *(uint64_u *)(v241 + v246) = *(uint64_u *)(((char *)(v244)) + v246);
                                        v246 = v246 + 8;
                                    } while (v245 != v246);
                                }
                            }
                        L_b223:
                            sub_1420966e0(((struct s_1420966e0_0 *)(((char *)((void *)v186)) + 120)), ((struct s_1420966e0_1 *)(((char *)((void *)v185)) + 80)));
                            v247 = *(v256_u *)(((char *)((void *)v185)) + 96);
                            v248 = *(v256_u *)(((char *)((void *)v185)) + 144);
                            *(v256_u *)(((char *)((void *)v186)) + 168) = *(v256_u *)&v185->f0x80_32;
                            *(v256_u *)(((char *)((void *)v186)) + 136) = v247;
                            *(v256_u *)(((char *)((void *)v186)) + 184) = v248;
                            sub_141abbfd0(((struct s_140123730_33 *)(((char *)((void *)v186)) + 216)), ((struct s_140040120_33 *)(((char *)((void *)v185)) + 176)));
                            v186->f0xe8_32 = v185->f0xc0_32;
                            v249 = (struct class_146546448 *)a1->f0xd8_64;
                            v249->f0x122_8 = v185->f0x89_8;
                            v249->f0x120_8 = v185->f0x8a_8;
                            v249->f0x121_8 = v185->f0x8b_8;
                            v249->f0x1e8_16 = 257;
                            v249->f0x1eb_8 = 0;
                            v250 = v185->f0x58_16;
                            if (v249->f0x1c4_32 == v250) {
                                v251 = v250;
                            } else {
                                v252 = (void *)v249->f0x190_64;
                                if (v250 == 0) {
                                    VTCALL(v252, 2)(((char *)((void *)v249)) + 400, v250);
                                } else {
                                    VTCALL(v252, 1)(((char *)((void *)v249)) + 400, v250);
                                }
                                v251 = v185->f0x58_16;
                            }
                            if (v251 != 0) {
                                v253 = concat256_128(__clobbered_ymm6h, xmm6);
                                v254 = v_eq32x8(v253, v253);
                                *(v256_u *)local_158 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                                *(v256_u *)local_178 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
                                v255 = 0;
                                v256 = 72;
                                v257 = u128(0x8000000000000000, 0x8000000000000000);
                                v258 = u128(0x8000000000000000, 0x8000000000000000);
                                xmm6 = trunc128_256(v254);
                                v259 = extract128_256(v254, 128);
                                v260 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
                                v261 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
                                do {
                                    v262 = (struct class_146546448 *)a1->f0xd8_64;
                                    v263 = (void *)v185->f0x50_64;
                                    v264 = (void *)v262->f0x1c8_64;
                                    v265 = ((char *)(v264)) + v255 * 656;
                                    *(ptr_u *)(((char *)(v265)) + 56) = v262;
                                    v266 = (uint64_t)v263 + (v255 << 5) + 8;
                                    v267 = *(uint16_u *)v266;
                                    v268 = ((char *)(v265)) + 68;
                                    v269 = *(uint32_u *)v268;
                                    if (v269 >= v267) {
                                        v270 = v267;
                                        v271 = v267;
                                    } else {
                                        v272 = (uint64_t)v269 << 2;
                                        v273 = ((char *)(v264)) + (v256 + v272);
                                        v274 = ((uint64_t)v267 << 2) - v272 - 4;
                                        v275 = ((v274 >> 2) + 8) & 0x7ffffffffffffff8;
                                        v276 = concat256_128(v258, v257);
                                        v277 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v274), zext256_64(v274), 0, 0, 0, 0), 2), v276);
                                        v278 = 0;
                                        do {
                                            v279 = v_shuffle64x4(zext256_64(v278), zext256_64(v278), 0, 0, 0, 0);
                                            v280 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v279, v256(0x7, 0x6, 0x5, 0x4)), v276), v277)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v279, v256(0x3, 0x2, 0x1, 0x0)), v276), v277)));
                                            v281 = xor256(v_shuffle64x4(v280, v280, 0, 2, 1, 3), concat256_128(v259, xmm6));
                                            v282 = ((uint128_t)v_truncsats32to16x4(extract128_256(v281, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v281));
                                            v283 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v282, v282, 0, 2, 1, 3)), 31);
                                            __unknown("unlifted vpmaskmovd mem=rw",   v273,   v278,   trunc128_256(v283),   v260,   extract128_256(v283, 128),   v261);
                                            v278 = v278 + 8;
                                        } while (v275 != v278);
                                        v270 = *(uint16_u *)v266;
                                        v271 = v270;
                                    }
                                    *(uint32_u *)v268 = v267;
                                    v284 = ((char *)(v265)) + 92;
                                    v285 = *(uint32_u *)v284;
                                    if (v285 < (uint32_t)v270) {
                                        if (v285 != (uint16_t)v271) {
                                            v286 = (uint64_t)v285 << 1;
                                            memset(((char *)(v265)) + v286 + 96, (v271 & 0xffffffffffffff00) | 255, ((uint64_t)(uint16_t)v271 << 1) - v286);
                                            v287 = *(v256_u *)local_178;
                                            v288 = *(v256_u *)local_158;
                                            v289 = concat256_128(__clobbered_ymm6h, xmm6);
                                            v290 = v_eq32x8(v289, v289);
                                            xmm6 = trunc128_256(v290);
                                            v257 = trunc128_256(v288);
                                            v258 = extract128_256(v288, 128);
                                            v259 = extract128_256(v290, 128);
                                            v260 = trunc128_256(v287);
                                            v261 = extract128_256(v287, 128);
                                        }
                                    }
                                    *(uint32_u *)v284 = v270;
                                    v291 = v185->f0x80_32;
                                    *(uint32_u *)(((char *)(v265)) + 336) = v291;
                                    *(uint32_u *)(((char *)(v265)) + 332) = v291;
                                    *(uint32_u *)(((char *)(v265)) + 308) = v291;
                                    *(uint32_u *)(((char *)(v265)) + 312) = v291;
                                    *(uint32_u *)(((char *)(v265)) + 48) = v255;
                                    v292 = a1->f0x114_32;
                                    if (v292 != a1->f0x110_32) {
                                        v293 = v292;
                                        v294 = (void *)a1->f0x118_64;
                                    } else {
                                        v295 = (v292 < 2 ? 1 : v292 >> 1) + v292;
                                        v294 = (void *)sub_144d9c140(8, (uint64_t)v295 << 3);
                                        v296 = a1->f0x114_32;
                                        if (v296 != 0) {
                                            memcpy(v294, ((void *)(a1->f0x118_64)), (uint64_t)v296 << 3);
                                            a1 = (struct s_141c69ce0_0 *)local_188;
                                        }
                                        v297 = *(v256_u *)local_158;
                                        v298 = *(v256_u *)local_178;
                                        v299 = a1->f0x118_64;
                                        v300 = concat256_128(__clobbered_ymm6h, xmm6);
                                        v301 = v_eq32x8(v300, v300);
                                        if (v299 != 0) {
                                            sub_144d9c130(v299);
                                            v302 = *(v256_u *)local_178;
                                            v303 = *(v256_u *)local_158;
                                            v304 = concat256_128(__clobbered_ymm6h, trunc128_256(v301));
                                            v305 = v_eq32x8(v304, v304);
                                            a1 = (struct s_141c69ce0_0 *)local_188;
                                            v257 = trunc128_256(v303);
                                            v258 = extract128_256(v303, 128);
                                            xmm6 = trunc128_256(v305);
                                            v259 = extract128_256(v305, 128);
                                            v260 = trunc128_256(v302);
                                            v261 = extract128_256(v302, 128);
                                        } else {
                                            v257 = trunc128_256(v297);
                                            v258 = extract128_256(v297, 128);
                                            xmm6 = trunc128_256(v301);
                                            v259 = extract128_256(v301, 128);
                                            v260 = trunc128_256(v298);
                                            v261 = extract128_256(v298, 128);
                                        }
                                        a1->f0x118_64 = (uint64_t)v294;
                                        a1->f0x110_32 = v295;
                                        v293 = a1->f0x114_32;
                                    }
                                    v255 = v255 + 1;
                                    a1->f0x114_32 = v293 + 1;
                                    *(ptr_u *)(((char *)(v294)) + ((uint64_t)(uint32_t)v293 << 3)) = ((char *)(v265)) + 160;
                                    *(uint8_t *)(((char *)(v265)) + 243) = v185->f0x88_8;
                                    *(uint8_t *)(((char *)(v265)) + 348) = 0;
                                    v256 = v256 + 656;
                                } while (v255 < v185->f0x58_16);
                            }
                            a1->f0x121_8 = a1->f0x121_8 | 2;
                            v306 = (struct class_146546488 *)a1->f0x100_64;
                            if (v306 == NULL) {
                                v306 = (struct class_146546488 *)sub_144f97130(144);
                                *(v256_u *)(((char *)((void *)v306)) + 8) = v256(0, 0, 0, 0);
                                v306->f0x28_32 = 0;
                                v306->vt = ((struct class_146546488_vtbl *)((void *)&g_146546488));
                                ((struct class_1461f8110 *)((struct class_1461f8110 *)((uint64_t)v306 + 48)))->ctor_2();
                                v307 = (struct s_141c69ce0_39 *)local_188;
                                v308 = (struct s_141c69ce0_40 *)local_188;
                                v306->f0x60_32 = 0;
                                v306->f0x88_8 = 0;
                                *(uint128_u *)(((char *)((void *)v306)) + 104) = 0;
                                *(uint128_u *)(((char *)((void *)v306)) + 117) = 0;
                                v307->f0x100_64 = (uint64_t)v306;
                                v308->f0x108_8 = 0;
                                a1 = (struct s_141c69ce0_0 *)local_188;
                            }
                            v1 = (struct s_141c69ce0_32 *)local_180;
                            v306->f0x40_64 = local_130;
                            v184 = v1->f0x30_32;
                            goto break_b249;
                        continue_141c6a989:
                            v309 = (v181 - 1) & v181;
                            v181 = v309;
                        } while (v181 != 0);
                    }
                    if (movemask8x16(v_select8x16(v179, v_neg8x16(v179), v179) & v_ne8x16(v179, 0)) != 0) {
                        v184 = v168;
                        a1 = (struct s_141c69ce0_0 *)local_188;
                        break;
                    }
                    v176 = v177 + 1;
                }
            break_b249:
                if (v184 != 0) {
                    v310 = v184 - 1;
                    v311 = *(uint32_u *)(*(uint64_u *)&g_146c42658 + 104);
                    v312 = ((v311 >> 16) ^ v311) * 0x85ebca6b;
                    v313 = ((v312 >> 13) ^ v312) * 0xc2b2ae35;
                    v314 = (v313 >> 16) ^ v313;
                    v315 = (void *)v1->f0x38_64;
                    v316 = (uint8_t)v314 & 0x7f;
                    v317 = v314 >> 7;
                    for (;;) {
                        v318 = v317 & v310;
                        v319 = ((char *)(v315)) + (uint64_t)v318 * 144;
                        v320 = *(uint128_t *)v319;
                        v321 = movemask8x16(v_eq8x16(v320, v_shuffle8x16(v316, v316, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v321 != 0) {
                            v322 = (uint16_t)v321;
                            do {
                                v323 = ctz32(v322);
                                if (*(uint32_u *)(((char *)(v319)) + ((uint64_t)v323 << 3) + 16) != v311) goto continue_141c6b4b5;
                                v324 = (v318 << 4) | v323;
                                if (v324 == -1) goto break_b349;
                                v325 = ((struct s_141c69ce0_38 *)(*(ptr_u *)(*(uint64_u *)(local_180 + 40) + ((uint64_t)*(uint32_u *)(((char *)(v315)) + (uint64_t)(v324 >> 4) * 144 + ((uint64_t)(v323 & 0xf) << 3) + 20) << 3))));
                                if (v325 == NULL) goto break_b349;
                                a1->f0x121_8 = a1->f0x121_8 | 4;
                                v326 = (struct class_146546448 *)a1->f0xd8_64;
                                if (v326 == NULL) {
                                    v327 = (struct class_146546448 *)sub_144f97130(688);
                                    if (v327 == NULL) {
                                        v326 = NULL;
                                    } else {
                                        v327->f0x28_32 = 0;
                                        *(v256_u *)(((char *)((void *)v327)) + 8) = v256(0, 0, 0, 0);
                                        v327->vt = ((struct class_146546448_vtbl *)((void *)&g_146546448));
                                        sub_1419c5ba0(((struct s_1416a8800_0 *)(((char *)((void *)v327)) + 48)));
                                        *(uint128_u *)(((char *)((void *)v327)) + 264) = 0;
                                        v327->f0x120_32 = 0x10101;
                                        v327->f0x124_16 = 1;
                                        v327->f0x128_64 = 0x3f8000003f800000;
                                        v327->f0x130_32 = 0xbf800000;
                                        *(uint128_u *)(((char *)((void *)v327)) + 312) = 0;
                                        v327->f0x148_64 = 0;
                                        v327->f0x150_32 = 0x1ffff;
                                        *(uint128_u *)(((char *)((void *)v327)) + 340) = 0;
                                        v327->f0x164_64 = 0;
                                        v327->f0x16c_64 = 0x3f800000;
                                        v327->f0x174_8 = 0;
                                        *(uint128_u *)(((char *)((void *)v327)) + 376) = 0;
                                        v327->f0x188_8 = 0;
                                        *(v256_u *)(((char *)((void *)v327)) + 440) = v256(0, 0, 0, 0);
                                        *(v256_u *)(((char *)((void *)v327)) + 408) = v256(0, 0, 0, 0);
                                        *(v256_u *)&v327->f0x1c8_64 = v256(0, 0, 0, 0);
                                        v327->f0x190_64 = (uint64_t)&g_146546450;
                                        v327->f0x1e8_64 = 0;
                                        v327->f0x1f0_64 = 0x3f800000;
                                        v327->f0x1f8_64 = 0;
                                        v327->f0x200_8 = 0;
                                        *(uint64_u *)(((char *)((void *)v327)) + 528) = 0x3f800000;
                                        *(uint64_u *)(((char *)((void *)v327)) + 536) = 0;
                                        *(uint64_u *)(((char *)((void *)v327)) + 544) = 0x3f80000000000000;
                                        *(uint64_u *)(((char *)((void *)v327)) + 552) = 0;
                                        v328 = *(v256_t *)&g_1461742a0;
                                        *(uint64_u *)(((char *)((void *)v327)) + 560) = 0;
                                        *(uint64_u *)(((char *)((void *)v327)) + 568) = 0x3f800000;
                                        *(uint128_t *)(((char *)((void *)v327)) + 576) = 0;
                                        v327->f0x250_8 = 0;
                                        *(v256_u *)(((char *)((void *)v327)) + 596) = v328;
                                        v327->f0x274_32 = 0x41a00000;
                                        v327->f0x278_64 = 0;
                                        v327->f0x27f_64 = 0;
                                        *(uint128_u *)(((char *)((void *)v327)) + 648) = 0;
                                        *(uint128_u *)(((char *)((void *)v327)) + 657) = 0;
                                        v326 = (struct class_146546448 *)a1->f0xd8_64;
                                    }
                                    if (v326 != v327) {
                                        a1->f0xd8_64 = (uint64_t)v327;
                                        a1->f0xe0_8 = 0;
                                        v326 = v327;
                                    }
                                }
                                v326->f0x30_32 = v325->f0x8_32;
                                if ((void *)&v326->f0x38_64 != &v325->f0x10_64) {
                                    v329 = v326->f0x40_16;
                                    v330 = v325->f0x18_16;
                                    if (v329 == v330 || v326->f0x42_16 == 0) {
                                        v331 = v329;
                                        v332 = v330;
                                    } else {
                                        v333 = v326->f0x38_64;
                                        if (v333 == 0) {
                                            v331 = v329;
                                            v332 = v330;
                                        } else {
                                            sub_144d9c130(v333);
                                            v331 = v326->f0x40_16;
                                            v332 = v325->f0x18_16;
                                        }
                                    }
                                    if (v331 == v332) {
                                        v334 = v326->f0x38_64;
                                    } else {
                                        v326->f0x40_16 = v332;
                                        v326->f0x42_16 = v332;
                                        if (v332 == 0) {
                                            v326->f0x38_64 = 0;
                                            goto L_b274;
                                        }
                                        v334 = sub_144d9c140(4, (uint32_t)v332 << 2);
                                        v326->f0x38_64 = v334;
                                        v332 = v326->f0x40_16;
                                    }
                                    if (v332 != 0) {
                                        v335 = (void *)v325->f0x10_64;
                                        v336 = (uint32_t)v332 << 2;
                                        v337 = 0;
                                        do {
                                            *(uint32_u *)(v334 + v337) = *(uint32_u *)(((char *)(v335)) + v337);
                                            v337 = v337 + 4;
                                        } while (v336 != v337);
                                    }
                                }
                            L_b274:
                                if ((void *)&v326->f0x48_64 != &v325->f0x20_64) {
                                    v338 = v326->f0x50_16;
                                    v339 = v325->f0x28_16;
                                    if (v338 == v339 || v326->f0x52_16 == 0) {
                                        v340 = v338;
                                        v341 = v339;
                                    } else {
                                        v342 = v326->f0x48_64;
                                        if (v342 == 0) {
                                            v340 = v338;
                                            v341 = v339;
                                        } else {
                                            sub_144d9c130(v342);
                                            v340 = v326->f0x50_16;
                                            v341 = v325->f0x28_16;
                                        }
                                    }
                                    if (v340 != v341) {
                                        v326->f0x50_16 = v341;
                                        v326->f0x52_16 = v341;
                                        if (v341 == 0) {
                                            v326->f0x48_64 = 0;
                                            goto L_b290;
                                        }
                                        v343 = (void *)sub_144d9c140(4, (uint32_t)v341 << 2);
                                        v344 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                                        v345 = v_eq32x8(v344, v344);
                                        v346 = (uint64_t)v341 + 0x3fffffffffffffff;
                                        v347 = v346 & 0x3fffffffffffffff;
                                        v348 = v347 - ((uint32_t)v346 & 7) + 8;
                                        v349 = or256(v_shuffle64x4(zext256_64(v347), zext256_64(v347), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                        v350 = 0;
                                        v351 = 0;
                                        do {
                                            v352 = ((char *)(v343)) + v350;
                                            v350 = v350 + 32;
                                            v353 = v_shuffle64x4(zext256_64(v351), zext256_64(v351), 0, 0, 0, 0);
                                            v354 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v352 + 24), (uint128_t)((uint64_t)v352 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v352 + 16), (uint128_t)((uint64_t)v352 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v352 + 8), (uint128_t)((uint64_t)v352 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v352, (uint128_t)((uint64_t)v352 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                            v355 = xor256(v_shuffle64x4(v354, v354, 0, 2, 1, 3), v345);
                                            v356 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v353, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v349)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v353, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v349)));
                                            v357 = xor256(v_shuffle64x4(v356, v356, 0, 2, 1, 3), v345);
                                            v358 = (((uint128_t)v_truncsats32to16x4(extract128_256(v357, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v357))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v355, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v355)));
                                            v359 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v358, v358, 0, 2, 1, 3)), 31);
                                            __unknown("unlifted vpmaskmovd mem=rw",   v343,   v351,   0,   trunc128_256(v359),   0,   extract128_256(v359, 128));
                                            v351 = v351 + 8;
                                        } while (v348 != v351);
                                        v326->f0x48_64 = (uint64_t)v343;
                                        v341 = v326->f0x50_16;
                                        a1 = (struct s_141c69ce0_0 *)local_188;
                                        xmm6 = trunc128_256(v359);
                                    } else {
                                        v343 = (void *)v326->f0x48_64;
                                    }
                                    if (v341 != 0) {
                                        v360 = (void *)v325->f0x20_64;
                                        v361 = (uint32_t)v341 << 2;
                                        v362 = 0;
                                        do {
                                            *(uint32_u *)(((char *)(v343)) + v362) = *(uint32_u *)(((char *)(v360)) + v362);
                                            v362 = v362 + 4;
                                        } while (v361 != v362);
                                    }
                                }
                            L_b290:
                                if ((void *)&v326->f0x58_64 != &v325->f0x30_64) {
                                    v363 = v326->f0x60_16;
                                    v364 = v325->f0x38_16;
                                    if (v363 == v364 || v326->f0x62_16 == 0) {
                                        v365 = v363;
                                        v366 = v364;
                                    } else {
                                        v367 = v326->f0x58_64;
                                        if (v367 == 0) {
                                            v365 = v363;
                                            v366 = v364;
                                        } else {
                                            sub_144d9c130(v367);
                                            v365 = v326->f0x60_16;
                                            v366 = v325->f0x38_16;
                                        }
                                    }
                                    if (v365 != v366) {
                                        v326->f0x60_16 = v366;
                                        v326->f0x62_16 = v366;
                                        if (v366 == 0) {
                                            v326->f0x58_64 = 0;
                                            goto L_b308;
                                        }
                                        v368 = (uint32_t)v366 << 3;
                                        v369 = sub_144d9c140(8, v368);
                                        v370 = 0;
                                        do {
                                            v371 = (void *)(v369 + v370);
                                            if (v371 != NULL) {
                                                *(uint64_u *)v371 = 0;
                                            }
                                            v370 = v370 + 8;
                                        } while (v368 != v370);
                                        v326->f0x58_64 = v369;
                                        v366 = v326->f0x60_16;
                                    } else {
                                        v369 = v326->f0x58_64;
                                    }
                                    if (v366 != 0) {
                                        v372 = (void *)v325->f0x30_64;
                                        v373 = (uint32_t)v366 << 3;
                                        v374 = 0;
                                        do {
                                            *(uint64_u *)(v369 + v374) = *(uint64_u *)(((char *)(v372)) + v374);
                                            v374 = v374 + 8;
                                        } while (v373 != v374);
                                    }
                                }
                            L_b308:
                                if ((void *)&v326->f0x68_64 != &v325->f0x40_64) {
                                    v375 = v326->f0x70_16;
                                    v376 = v325->f0x48_16;
                                    if (v375 == v376 || v326->f0x72_16 == 0) {
                                        v377 = v375;
                                        v378 = v376;
                                    } else {
                                        v379 = v326->f0x68_64;
                                        if (v379 == 0) {
                                            v377 = v375;
                                            v378 = v376;
                                        } else {
                                            sub_144d9c130(v379);
                                            v377 = v326->f0x70_16;
                                            v378 = v325->f0x48_16;
                                        }
                                    }
                                    if (v377 != v378) {
                                        v326->f0x70_16 = v378;
                                        v326->f0x72_16 = v378;
                                        if (v378 == 0) {
                                            v326->f0x68_64 = 0;
                                            goto L_b326;
                                        }
                                        v380 = (uint32_t)v378 << 3;
                                        v381 = sub_144d9c140(8, v380);
                                        v382 = 0;
                                        do {
                                            v383 = (void *)(v381 + v382);
                                            if (v383 != NULL) {
                                                *(uint64_u *)v383 = 0;
                                            }
                                            v382 = v382 + 8;
                                        } while (v380 != v382);
                                        v326->f0x68_64 = v381;
                                        v378 = v326->f0x70_16;
                                    } else {
                                        v381 = v326->f0x68_64;
                                    }
                                    if (v378 != 0) {
                                        v384 = (void *)v325->f0x40_64;
                                        v385 = (uint32_t)v378 << 3;
                                        v386 = 0;
                                        do {
                                            *(uint64_u *)(v381 + v386) = *(uint64_u *)(((char *)(v384)) + v386);
                                            v386 = v386 + 8;
                                        } while (v385 != v386);
                                    }
                                }
                            L_b326:
                                sub_1420966e0(((struct s_1420966e0_0 *)(((char *)((void *)v326)) + 120)), ((struct s_1420966e0_1 *)(((char *)((void *)v325)) + 80)));
                                v387 = *(v256_u *)(((char *)((void *)v325)) + 96);
                                v388 = *(v256_u *)(((char *)((void *)v325)) + 144);
                                *(v256_u *)(((char *)((void *)v326)) + 168) = *(v256_u *)&v325->f0x80_32;
                                *(v256_u *)(((char *)((void *)v326)) + 136) = v387;
                                *(v256_u *)(((char *)((void *)v326)) + 184) = v388;
                                sub_141abbfd0(((struct s_140123730_33 *)(((char *)((void *)v326)) + 216)), ((struct s_140040120_33 *)(((char *)((void *)v325)) + 176)));
                                v326->f0xe8_32 = v325->f0xc0_32;
                                v389 = (struct class_146546448 *)a1->f0xd8_64;
                                v389->f0x122_8 = v325->f0x89_8;
                                v389->f0x120_8 = v325->f0x8a_8;
                                v389->f0x121_8 = v325->f0x8b_8;
                                v389->f0x1e8_8 = 1;
                                v390 = v325->f0x58_16;
                                if (v389->f0x1c4_32 == v390) {
                                    v391 = v390;
                                } else {
                                    v392 = (void *)v389->f0x190_64;
                                    if (v390 == 0) {
                                        VTCALL(v392, 2)(((char *)((void *)v389)) + 400, v390);
                                    } else {
                                        VTCALL(v392, 1)(((char *)((void *)v389)) + 400, v390);
                                    }
                                    v391 = v325->f0x58_16;
                                }
                                if (v391 == 0) goto break_b349;
                                v393 = concat256_128(__clobbered_ymm6h, xmm6);
                                v394 = v_eq32x8(v393, v393);
                                *(v256_u *)local_158 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                                *(v256_u *)local_178 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
                                v395 = 0;
                                v396 = 72;
                                v397 = u128(0x8000000000000000, 0x8000000000000000);
                                v398 = u128(0x8000000000000000, 0x8000000000000000);
                                xmm6 = trunc128_256(v394);
                                v399 = extract128_256(v394, 128);
                                v400 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
                                v401 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
                                do {
                                    v402 = (struct class_146546448 *)a1->f0xd8_64;
                                    v403 = (void *)v325->f0x50_64;
                                    v404 = (void *)v402->f0x1c8_64;
                                    v405 = ((char *)(v404)) + v395 * 656;
                                    *(ptr_u *)(((char *)(v405)) + 56) = v402;
                                    v406 = (uint64_t)v403 + (v395 << 5) + 8;
                                    v407 = *(uint16_u *)v406;
                                    v408 = ((char *)(v405)) + 68;
                                    v409 = *(uint32_u *)v408;
                                    if (v409 >= v407) {
                                        v410 = v407;
                                        v411 = v407;
                                    } else {
                                        v412 = (uint64_t)v409 << 2;
                                        v413 = ((char *)(v404)) + (v396 + v412);
                                        v414 = ((uint64_t)v407 << 2) - v412 - 4;
                                        v415 = ((v414 >> 2) + 8) & 0x7ffffffffffffff8;
                                        v416 = concat256_128(v398, v397);
                                        v417 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v414), zext256_64(v414), 0, 0, 0, 0), 2), v416);
                                        v418 = 0;
                                        do {
                                            v419 = v_shuffle64x4(zext256_64(v418), zext256_64(v418), 0, 0, 0, 0);
                                            v420 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v419, v256(0x7, 0x6, 0x5, 0x4)), v416), v417)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v419, v256(0x3, 0x2, 0x1, 0x0)), v416), v417)));
                                            v421 = xor256(v_shuffle64x4(v420, v420, 0, 2, 1, 3), concat256_128(v399, xmm6));
                                            v422 = ((uint128_t)v_truncsats32to16x4(extract128_256(v421, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v421));
                                            v423 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v422, v422, 0, 2, 1, 3)), 31);
                                            __unknown("unlifted vpmaskmovd mem=rw",   v413,   v418,   trunc128_256(v423),   v400,   extract128_256(v423, 128),   v401);
                                            v418 = v418 + 8;
                                        } while (v415 != v418);
                                        v410 = *(uint16_u *)v406;
                                        v411 = v410;
                                    }
                                    *(uint32_u *)v408 = v407;
                                    v424 = ((char *)(v405)) + 92;
                                    v425 = *(uint32_u *)v424;
                                    if (v425 < (uint32_t)v410) {
                                        if (v425 != (uint16_t)v411) {
                                            v426 = (uint64_t)v425 << 1;
                                            memset(((char *)(v405)) + v426 + 96, (v411 & 0xffffffffffffff00) | 255, ((uint64_t)(uint16_t)v411 << 1) - v426);
                                            v427 = *(v256_u *)local_178;
                                            v428 = *(v256_u *)local_158;
                                            v429 = concat256_128(__clobbered_ymm6h, xmm6);
                                            v430 = v_eq32x8(v429, v429);
                                            xmm6 = trunc128_256(v430);
                                            v397 = trunc128_256(v428);
                                            v398 = extract128_256(v428, 128);
                                            v399 = extract128_256(v430, 128);
                                            v400 = trunc128_256(v427);
                                            v401 = extract128_256(v427, 128);
                                        }
                                    }
                                    *(uint32_u *)v424 = v410;
                                    v431 = v325->f0x80_32;
                                    *(uint32_u *)(((char *)(v405)) + 336) = v431;
                                    *(uint32_u *)(((char *)(v405)) + 332) = v431;
                                    *(uint32_u *)(((char *)(v405)) + 308) = v431;
                                    *(uint32_u *)(((char *)(v405)) + 312) = v431;
                                    *(uint32_u *)(((char *)(v405)) + 48) = v395;
                                    v432 = a1->f0x114_32;
                                    if (v432 != a1->f0x110_32) {
                                        v433 = v432;
                                        v434 = (void *)a1->f0x118_64;
                                    } else {
                                        v435 = (v432 < 2 ? 1 : v432 >> 1) + v432;
                                        v434 = (void *)sub_144d9c140(8, (uint64_t)v435 << 3);
                                        v436 = a1->f0x114_32;
                                        if (v436 != 0) {
                                            memcpy(v434, ((void *)(a1->f0x118_64)), (uint64_t)v436 << 3);
                                            a1 = (struct s_141c69ce0_0 *)local_188;
                                        }
                                        v437 = *(v256_u *)local_158;
                                        v438 = *(v256_u *)local_178;
                                        v439 = a1->f0x118_64;
                                        v440 = concat256_128(__clobbered_ymm6h, xmm6);
                                        v441 = v_eq32x8(v440, v440);
                                        if (v439 != 0) {
                                            sub_144d9c130(v439);
                                            v442 = *(v256_u *)local_178;
                                            v443 = *(v256_u *)local_158;
                                            v444 = concat256_128(__clobbered_ymm6h, trunc128_256(v441));
                                            v445 = v_eq32x8(v444, v444);
                                            a1 = (struct s_141c69ce0_0 *)local_188;
                                            v397 = trunc128_256(v443);
                                            v398 = extract128_256(v443, 128);
                                            xmm6 = trunc128_256(v445);
                                            v399 = extract128_256(v445, 128);
                                            v400 = trunc128_256(v442);
                                            v401 = extract128_256(v442, 128);
                                        } else {
                                            v397 = trunc128_256(v437);
                                            v398 = extract128_256(v437, 128);
                                            xmm6 = trunc128_256(v441);
                                            v399 = extract128_256(v441, 128);
                                            v400 = trunc128_256(v438);
                                            v401 = extract128_256(v438, 128);
                                        }
                                        a1->f0x118_64 = (uint64_t)v434;
                                        a1->f0x110_32 = v435;
                                        v433 = a1->f0x114_32;
                                    }
                                    v395 = v395 + 1;
                                    a1->f0x114_32 = v433 + 1;
                                    *(ptr_u *)(((char *)(v434)) + ((uint64_t)(uint32_t)v433 << 3)) = ((char *)(v405)) + 160;
                                    *(uint8_t *)(((char *)(v405)) + 243) = v325->f0x88_8;
                                    *(uint8_t *)(((char *)(v405)) + 348) = 0;
                                    v396 = v396 + 656;
                                } while (v395 < v325->f0x58_16);
                                goto break_b349;
                            continue_141c6b4b5:
                                v446 = (v322 - 1) & v322;
                                v322 = v446;
                            } while (v322 != 0);
                        }
                        if (movemask8x16(v_select8x16(v320, v_neg8x16(v320), v320) & v_ne8x16(v320, 0)) != 0) break;
                        v317 = v318 + 1;
                    }
                break_b349:
                    v447 = (struct s_141c69ce0_44 *)local_180;
                    v448 = v447->f0x30_32;
                    if (v448 != 0) {
                        v449 = v448 - 1;
                        v450 = *(uint32_u *)(*(uint64_u *)&g_146c426d8 + 104);
                        v451 = ((v450 >> 16) ^ v450) * 0x85ebca6b;
                        v452 = ((v451 >> 13) ^ v451) * 0xc2b2ae35;
                        v453 = (v452 >> 16) ^ v452;
                        v454 = (void *)v447->f0x38_64;
                        v455 = (uint8_t)v453 & 0x7f;
                        v456 = v453 >> 7;
                        for (;;) {
                            v457 = v456 & v449;
                            v458 = ((char *)(v454)) + (uint64_t)v457 * 144;
                            v459 = *(uint128_t *)v458;
                            v460 = movemask8x16(v_eq8x16(v459, v_shuffle8x16(v455, v455, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v460 != 0) {
                                v461 = (uint16_t)v460;
                                do {
                                    v462 = ctz32(v461);
                                    if (*(uint32_u *)(((char *)(v458)) + ((uint64_t)v462 << 3) + 16) != v450) goto continue_141c6bf44;
                                    v463 = (v457 << 4) | v462;
                                    if (v463 == -1) goto break_b449;
                                    v464 = ((struct s_141c69ce0_47 *)(*(ptr_u *)(*(uint64_u *)(local_180 + 40) + ((uint64_t)*(uint32_u *)(((char *)(v454)) + (uint64_t)(v463 >> 4) * 144 + ((uint64_t)(v462 & 0xf) << 3) + 20) << 3))));
                                    if (v464 == NULL) goto break_b449;
                                    a1->f0x121_8 = a1->f0x121_8 | 4;
                                    v465 = (struct class_146546448 *)a1->f0xd8_64;
                                    if (v465 == NULL) {
                                        v466 = (struct class_146546448 *)sub_144f97130(688);
                                        if (v466 == NULL) {
                                            v465 = NULL;
                                        } else {
                                            v466->f0x28_32 = 0;
                                            *(v256_u *)(((char *)((void *)v466)) + 8) = v256(0, 0, 0, 0);
                                            v466->vt = ((struct class_146546448_vtbl *)((void *)&g_146546448));
                                            sub_1419c5ba0(((struct s_1416a8800_0 *)(((char *)((void *)v466)) + 48)));
                                            *(uint128_u *)(((char *)((void *)v466)) + 264) = 0;
                                            v466->f0x120_32 = 0x10101;
                                            v466->f0x124_16 = 1;
                                            v466->f0x128_64 = 0x3f8000003f800000;
                                            v466->f0x130_32 = 0xbf800000;
                                            *(uint128_u *)(((char *)((void *)v466)) + 312) = 0;
                                            v466->f0x148_64 = 0;
                                            v466->f0x150_32 = 0x1ffff;
                                            *(uint128_u *)(((char *)((void *)v466)) + 340) = 0;
                                            v466->f0x164_64 = 0;
                                            v466->f0x16c_64 = 0x3f800000;
                                            v466->f0x174_8 = 0;
                                            *(uint128_u *)(((char *)((void *)v466)) + 376) = 0;
                                            v466->f0x188_8 = 0;
                                            *(v256_u *)(((char *)((void *)v466)) + 440) = v256(0, 0, 0, 0);
                                            *(v256_u *)(((char *)((void *)v466)) + 408) = v256(0, 0, 0, 0);
                                            *(v256_u *)&v466->f0x1c8_64 = v256(0, 0, 0, 0);
                                            v466->f0x190_64 = (uint64_t)&g_146546450;
                                            v466->f0x1e8_64 = 0;
                                            v466->f0x1f0_64 = 0x3f800000;
                                            v466->f0x1f8_64 = 0;
                                            v466->f0x200_8 = 0;
                                            *(uint64_u *)(((char *)((void *)v466)) + 528) = 0x3f800000;
                                            *(uint64_u *)(((char *)((void *)v466)) + 536) = 0;
                                            *(uint64_u *)(((char *)((void *)v466)) + 544) = 0x3f80000000000000;
                                            *(uint64_u *)(((char *)((void *)v466)) + 552) = 0;
                                            v467 = *(v256_t *)&g_1461742a0;
                                            *(uint64_u *)(((char *)((void *)v466)) + 560) = 0;
                                            *(uint64_u *)(((char *)((void *)v466)) + 568) = 0x3f800000;
                                            *(uint128_t *)(((char *)((void *)v466)) + 576) = 0;
                                            v466->f0x250_8 = 0;
                                            *(v256_u *)(((char *)((void *)v466)) + 596) = v467;
                                            v466->f0x274_32 = 0x41a00000;
                                            v466->f0x278_64 = 0;
                                            v466->f0x27f_64 = 0;
                                            *(uint128_u *)(((char *)((void *)v466)) + 648) = 0;
                                            *(uint128_u *)(((char *)((void *)v466)) + 657) = 0;
                                            v465 = (struct class_146546448 *)a1->f0xd8_64;
                                        }
                                        if (v465 != v466) {
                                            a1->f0xd8_64 = (uint64_t)v466;
                                            a1->f0xe0_8 = 0;
                                            v465 = v466;
                                        }
                                    }
                                    v465->f0x30_32 = v464->f0x8_32;
                                    if ((void *)&v465->f0x38_64 != &v464->f0x10_64) {
                                        v468 = v465->f0x40_16;
                                        v469 = v464->f0x18_16;
                                        if (v468 == v469 || v465->f0x42_16 == 0) {
                                            v470 = v468;
                                            v471 = v469;
                                        } else {
                                            v472 = v465->f0x38_64;
                                            if (v472 == 0) {
                                                v470 = v468;
                                                v471 = v469;
                                            } else {
                                                sub_144d9c130(v472);
                                                v470 = v465->f0x40_16;
                                                v471 = v464->f0x18_16;
                                            }
                                        }
                                        if (v470 == v471) {
                                            v473 = v465->f0x38_64;
                                        } else {
                                            v465->f0x40_16 = v471;
                                            v465->f0x42_16 = v471;
                                            if (v471 == 0) {
                                                v465->f0x38_64 = 0;
                                                goto L_b374;
                                            }
                                            v473 = sub_144d9c140(4, (uint32_t)v471 << 2);
                                            v465->f0x38_64 = v473;
                                            v471 = v465->f0x40_16;
                                        }
                                        if (v471 != 0) {
                                            v474 = (void *)v464->f0x10_64;
                                            v475 = (uint32_t)v471 << 2;
                                            v476 = 0;
                                            do {
                                                *(uint32_u *)(v473 + v476) = *(uint32_u *)(((char *)(v474)) + v476);
                                                v476 = v476 + 4;
                                            } while (v475 != v476);
                                        }
                                    }
                                L_b374:
                                    if ((void *)&v465->f0x48_64 != &v464->f0x20_64) {
                                        v477 = v465->f0x50_16;
                                        v478 = v464->f0x28_16;
                                        if (v477 == v478 || v465->f0x52_16 == 0) {
                                            v479 = v477;
                                            v480 = v478;
                                        } else {
                                            v481 = v465->f0x48_64;
                                            if (v481 == 0) {
                                                v479 = v477;
                                                v480 = v478;
                                            } else {
                                                sub_144d9c130(v481);
                                                v479 = v465->f0x50_16;
                                                v480 = v464->f0x28_16;
                                            }
                                        }
                                        if (v479 != v480) {
                                            v465->f0x50_16 = v480;
                                            v465->f0x52_16 = v480;
                                            if (v480 == 0) {
                                                v465->f0x48_64 = 0;
                                                goto L_b390;
                                            }
                                            v482 = (void *)sub_144d9c140(4, (uint32_t)v480 << 2);
                                            v483 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                                            v484 = v_eq32x8(v483, v483);
                                            v485 = (uint64_t)v480 + 0x3fffffffffffffff;
                                            v486 = v485 & 0x3fffffffffffffff;
                                            v487 = v486 - ((uint32_t)v485 & 7) + 8;
                                            v488 = or256(v_shuffle64x4(zext256_64(v486), zext256_64(v486), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                            v489 = 0;
                                            v490 = 0;
                                            do {
                                                v491 = ((char *)(v482)) + v489;
                                                v489 = v489 + 32;
                                                v492 = v_shuffle64x4(zext256_64(v490), zext256_64(v490), 0, 0, 0, 0);
                                                v493 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v491 + 24), (uint128_t)((uint64_t)v491 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v491 + 16), (uint128_t)((uint64_t)v491 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v491 + 8), (uint128_t)((uint64_t)v491 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v491, (uint128_t)((uint64_t)v491 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                                v494 = xor256(v_shuffle64x4(v493, v493, 0, 2, 1, 3), v484);
                                                v495 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v492, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v488)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v492, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v488)));
                                                v496 = xor256(v_shuffle64x4(v495, v495, 0, 2, 1, 3), v484);
                                                v497 = (((uint128_t)v_truncsats32to16x4(extract128_256(v496, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v496))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v494, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v494)));
                                                v498 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v497, v497, 0, 2, 1, 3)), 31);
                                                __unknown("unlifted vpmaskmovd mem=rw",   v482,   v490,   0,   trunc128_256(v498),   0,   extract128_256(v498, 128));
                                                v490 = v490 + 8;
                                            } while (v487 != v490);
                                            v465->f0x48_64 = (uint64_t)v482;
                                            v480 = v465->f0x50_16;
                                            a1 = (struct s_141c69ce0_0 *)local_188;
                                            xmm6 = trunc128_256(v498);
                                        } else {
                                            v482 = (void *)v465->f0x48_64;
                                        }
                                        if (v480 != 0) {
                                            v499 = (void *)v464->f0x20_64;
                                            v500 = (uint32_t)v480 << 2;
                                            v501 = 0;
                                            do {
                                                *(uint32_u *)(((char *)(v482)) + v501) = *(uint32_u *)(((char *)(v499)) + v501);
                                                v501 = v501 + 4;
                                            } while (v500 != v501);
                                        }
                                    }
                                L_b390:
                                    if ((void *)&v465->f0x58_64 != &v464->f0x30_64) {
                                        v502 = v465->f0x60_16;
                                        v503 = v464->f0x38_16;
                                        if (v502 == v503 || v465->f0x62_16 == 0) {
                                            v504 = v502;
                                            v505 = v503;
                                        } else {
                                            v506 = v465->f0x58_64;
                                            if (v506 == 0) {
                                                v504 = v502;
                                                v505 = v503;
                                            } else {
                                                sub_144d9c130(v506);
                                                v504 = v465->f0x60_16;
                                                v505 = v464->f0x38_16;
                                            }
                                        }
                                        if (v504 != v505) {
                                            v465->f0x60_16 = v505;
                                            v465->f0x62_16 = v505;
                                            if (v505 == 0) {
                                                v465->f0x58_64 = 0;
                                                goto L_b408;
                                            }
                                            v507 = (uint32_t)v505 << 3;
                                            v508 = sub_144d9c140(8, v507);
                                            v509 = 0;
                                            do {
                                                v510 = (void *)(v508 + v509);
                                                if (v510 != NULL) {
                                                    *(uint64_u *)v510 = 0;
                                                }
                                                v509 = v509 + 8;
                                            } while (v507 != v509);
                                            v465->f0x58_64 = v508;
                                            v505 = v465->f0x60_16;
                                        } else {
                                            v508 = v465->f0x58_64;
                                        }
                                        if (v505 != 0) {
                                            v511 = (void *)v464->f0x30_64;
                                            v512 = (uint32_t)v505 << 3;
                                            v513 = 0;
                                            do {
                                                *(uint64_u *)(v508 + v513) = *(uint64_u *)(((char *)(v511)) + v513);
                                                v513 = v513 + 8;
                                            } while (v512 != v513);
                                        }
                                    }
                                L_b408:
                                    if ((void *)&v465->f0x68_64 != &v464->f0x40_64) {
                                        v514 = v465->f0x70_16;
                                        v515 = v464->f0x48_16;
                                        if (v514 == v515 || v465->f0x72_16 == 0) {
                                            v516 = v514;
                                            v517 = v515;
                                        } else {
                                            v518 = v465->f0x68_64;
                                            if (v518 == 0) {
                                                v516 = v514;
                                                v517 = v515;
                                            } else {
                                                sub_144d9c130(v518);
                                                v516 = v465->f0x70_16;
                                                v517 = v464->f0x48_16;
                                            }
                                        }
                                        if (v516 != v517) {
                                            v465->f0x70_16 = v517;
                                            v465->f0x72_16 = v517;
                                            if (v517 == 0) {
                                                v465->f0x68_64 = 0;
                                                goto L_b426;
                                            }
                                            v519 = (uint32_t)v517 << 3;
                                            v520 = sub_144d9c140(8, v519);
                                            v521 = 0;
                                            do {
                                                v522 = (void *)(v520 + v521);
                                                if (v522 != NULL) {
                                                    *(uint64_u *)v522 = 0;
                                                }
                                                v521 = v521 + 8;
                                            } while (v519 != v521);
                                            v465->f0x68_64 = v520;
                                            v517 = v465->f0x70_16;
                                        } else {
                                            v520 = v465->f0x68_64;
                                        }
                                        if (v517 != 0) {
                                            v523 = (void *)v464->f0x40_64;
                                            v524 = (uint32_t)v517 << 3;
                                            v525 = 0;
                                            do {
                                                *(uint64_u *)(v520 + v525) = *(uint64_u *)(((char *)(v523)) + v525);
                                                v525 = v525 + 8;
                                            } while (v524 != v525);
                                        }
                                    }
                                L_b426:
                                    sub_1420966e0(((struct s_1420966e0_0 *)(((char *)((void *)v465)) + 120)), ((struct s_1420966e0_1 *)(((char *)((void *)v464)) + 80)));
                                    v526 = *(v256_u *)(((char *)((void *)v464)) + 96);
                                    v527 = *(v256_u *)(((char *)((void *)v464)) + 144);
                                    *(v256_u *)(((char *)((void *)v465)) + 168) = *(v256_u *)&v464->f0x80_32;
                                    *(v256_u *)(((char *)((void *)v465)) + 136) = v526;
                                    *(v256_u *)(((char *)((void *)v465)) + 184) = v527;
                                    sub_141abbfd0(((struct s_140123730_33 *)(((char *)((void *)v465)) + 216)), ((struct s_140040120_33 *)(((char *)((void *)v464)) + 176)));
                                    v465->f0xe8_32 = v464->f0xc0_32;
                                    v528 = (struct class_146546448 *)a1->f0xd8_64;
                                    v528->f0x122_8 = v464->f0x89_8;
                                    v528->f0x120_8 = v464->f0x8a_8;
                                    v528->f0x121_8 = v464->f0x8b_8;
                                    v529 = v464->f0x58_16;
                                    if (v528->f0x1c4_32 == v529) {
                                        v530 = v529;
                                    } else {
                                        v531 = (void *)v528->f0x190_64;
                                        if (v529 == 0) {
                                            VTCALL(v531, 2)(((char *)((void *)v528)) + 400, v529);
                                        } else {
                                            VTCALL(v531, 1)(((char *)((void *)v528)) + 400, v529);
                                        }
                                        v530 = v464->f0x58_16;
                                    }
                                    if (v530 == 0) goto break_b449;
                                    v532 = concat256_128(__clobbered_ymm6h, xmm6);
                                    v533 = v_eq32x8(v532, v532);
                                    *(v256_u *)local_158 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                                    *(v256_u *)local_178 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
                                    v534 = 0;
                                    v535 = 72;
                                    v536 = u128(0x8000000000000000, 0x8000000000000000);
                                    v537 = u128(0x8000000000000000, 0x8000000000000000);
                                    xmm6 = trunc128_256(v533);
                                    v538 = extract128_256(v533, 128);
                                    v539 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
                                    v540 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
                                    do {
                                        v541 = (struct class_146546448 *)a1->f0xd8_64;
                                        v542 = (void *)v464->f0x50_64;
                                        v543 = (void *)v541->f0x1c8_64;
                                        v544 = ((char *)(v543)) + v534 * 656;
                                        *(ptr_u *)(((char *)(v544)) + 56) = v541;
                                        v545 = (uint64_t)v542 + (v534 << 5) + 8;
                                        v546 = *(uint16_u *)v545;
                                        v547 = ((char *)(v544)) + 68;
                                        v548 = *(uint32_u *)v547;
                                        if (v548 >= v546) {
                                            v549 = v546;
                                            v550 = v546;
                                        } else {
                                            v551 = (uint64_t)v548 << 2;
                                            v552 = ((char *)(v543)) + (v535 + v551);
                                            v553 = ((uint64_t)v546 << 2) - v551 - 4;
                                            v554 = ((v553 >> 2) + 8) & 0x7ffffffffffffff8;
                                            v555 = concat256_128(v537, v536);
                                            v556 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v553), zext256_64(v553), 0, 0, 0, 0), 2), v555);
                                            v557 = 0;
                                            do {
                                                v558 = v_shuffle64x4(zext256_64(v557), zext256_64(v557), 0, 0, 0, 0);
                                                v559 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v558, v256(0x7, 0x6, 0x5, 0x4)), v555), v556)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v558, v256(0x3, 0x2, 0x1, 0x0)), v555), v556)));
                                                v560 = xor256(v_shuffle64x4(v559, v559, 0, 2, 1, 3), concat256_128(v538, xmm6));
                                                v561 = ((uint128_t)v_truncsats32to16x4(extract128_256(v560, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v560));
                                                v562 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v561, v561, 0, 2, 1, 3)), 31);
                                                __unknown("unlifted vpmaskmovd mem=rw",   v552,   v557,   trunc128_256(v562),   v539,   extract128_256(v562, 128),   v540);
                                                v557 = v557 + 8;
                                            } while (v554 != v557);
                                            v549 = *(uint16_u *)v545;
                                            v550 = v549;
                                        }
                                        *(uint32_u *)v547 = v546;
                                        v563 = ((char *)(v544)) + 92;
                                        v564 = *(uint32_u *)v563;
                                        if (v564 < (uint32_t)v549) {
                                            if (v564 != (uint16_t)v550) {
                                                v565 = (uint64_t)v564 << 1;
                                                memset(((char *)(v544)) + v565 + 96, (v550 & 0xffffffffffffff00) | 255, ((uint64_t)(uint16_t)v550 << 1) - v565);
                                                v566 = *(v256_u *)local_178;
                                                v567 = *(v256_u *)local_158;
                                                v568 = concat256_128(__clobbered_ymm6h, xmm6);
                                                v569 = v_eq32x8(v568, v568);
                                                xmm6 = trunc128_256(v569);
                                                v536 = trunc128_256(v567);
                                                v537 = extract128_256(v567, 128);
                                                v538 = extract128_256(v569, 128);
                                                v539 = trunc128_256(v566);
                                                v540 = extract128_256(v566, 128);
                                            }
                                        }
                                        *(uint32_u *)v563 = v549;
                                        v570 = v464->f0x80_32;
                                        *(uint32_u *)(((char *)(v544)) + 336) = v570;
                                        *(uint32_u *)(((char *)(v544)) + 332) = v570;
                                        *(uint32_u *)(((char *)(v544)) + 308) = v570;
                                        *(uint32_u *)(((char *)(v544)) + 312) = v570;
                                        v571 = ((char *)(v544)) + 304;
                                        *(uint8_t *)v571 = (*(uint8_t *)v571 & 0x7f) | (v464->f0x8c_8 << 7);
                                        *(uint32_u *)(((char *)(v544)) + 48) = v534;
                                        v572 = a1->f0x114_32;
                                        if (v572 != a1->f0x110_32) {
                                            v573 = v572;
                                            v574 = (void *)a1->f0x118_64;
                                        } else {
                                            v575 = (v572 < 2 ? 1 : v572 >> 1) + v572;
                                            v574 = (void *)sub_144d9c140(8, (uint64_t)v575 << 3);
                                            v576 = a1->f0x114_32;
                                            if (v576 != 0) {
                                                memcpy(v574, ((void *)(a1->f0x118_64)), (uint64_t)v576 << 3);
                                                a1 = (struct s_141c69ce0_0 *)local_188;
                                            }
                                            v577 = *(v256_u *)local_158;
                                            v578 = *(v256_u *)local_178;
                                            v579 = a1->f0x118_64;
                                            v580 = concat256_128(__clobbered_ymm6h, xmm6);
                                            v581 = v_eq32x8(v580, v580);
                                            if (v579 != 0) {
                                                sub_144d9c130(v579);
                                                v582 = *(v256_u *)local_178;
                                                v583 = *(v256_u *)local_158;
                                                v584 = concat256_128(__clobbered_ymm6h, trunc128_256(v581));
                                                v585 = v_eq32x8(v584, v584);
                                                a1 = (struct s_141c69ce0_0 *)local_188;
                                                v536 = trunc128_256(v583);
                                                v537 = extract128_256(v583, 128);
                                                xmm6 = trunc128_256(v585);
                                                v538 = extract128_256(v585, 128);
                                                v539 = trunc128_256(v582);
                                                v540 = extract128_256(v582, 128);
                                            } else {
                                                v536 = trunc128_256(v577);
                                                v537 = extract128_256(v577, 128);
                                                xmm6 = trunc128_256(v581);
                                                v538 = extract128_256(v581, 128);
                                                v539 = trunc128_256(v578);
                                                v540 = extract128_256(v578, 128);
                                            }
                                            a1->f0x118_64 = (uint64_t)v574;
                                            a1->f0x110_32 = v575;
                                            v573 = a1->f0x114_32;
                                        }
                                        v534 = v534 + 1;
                                        a1->f0x114_32 = v573 + 1;
                                        *(ptr_u *)(((char *)(v574)) + ((uint64_t)(uint32_t)v573 << 3)) = ((char *)(v544)) + 160;
                                        *(uint8_t *)(((char *)(v544)) + 243) = v464->f0x88_8;
                                        *(uint8_t *)(((char *)(v544)) + 348) = 0;
                                        v535 = v535 + 656;
                                    } while (v534 < v464->f0x58_16);
                                    goto break_b449;
                                continue_141c6bf44:
                                    v586 = (v461 - 1) & v461;
                                    v461 = v586;
                                } while (v461 != 0);
                            }
                            if (movemask8x16(v_select8x16(v459, v_neg8x16(v459), v459) & v_ne8x16(v459, 0)) != 0) break;
                            v456 = v457 + 1;
                        }
                    break_b449:
                        v587 = (struct s_141c69ce0_48 *)local_180;
                        v588 = v587->f0x30_32;
                        if (v588 != 0) {
                            v589 = v588 - 1;
                            v590 = *(uint32_u *)(*(uint64_u *)&g_146c42758 + 104);
                            v591 = ((v590 >> 16) ^ v590) * 0x85ebca6b;
                            v592 = ((v591 >> 13) ^ v591) * 0xc2b2ae35;
                            v593 = (v592 >> 16) ^ v592;
                            v594 = (void *)v587->f0x38_64;
                            v595 = (uint8_t)v593 & 0x7f;
                            v596 = v593 >> 7;
                            for (;;) {
                                v597 = v596 & v589;
                                v598 = ((char *)(v594)) + (uint64_t)v597 * 144;
                                v599 = *(uint128_t *)v598;
                                v600 = movemask8x16(v_eq8x16(v599, v_shuffle8x16(v595, v595, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v600 != 0) {
                                    v601 = (uint16_t)v600;
                                    do {
                                        v602 = ctz32(v601);
                                        if (*(uint32_u *)(((char *)(v598)) + ((uint64_t)v602 << 3) + 16) != v590) goto continue_141c6c9e8;
                                        v603 = (v597 << 4) | v602;
                                        if (v603 == -1) goto break_b549;
                                        v604 = ((struct s_141c69ce0_38 *)(*(ptr_u *)(v587->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v594)) + (uint64_t)(v603 >> 4) * 144 + ((uint64_t)(v602 & 0xf) << 3) + 20) << 3))));
                                        if (v604 == NULL) goto break_b549;
                                        a1->f0x121_8 = a1->f0x121_8 | 4;
                                        v605 = (struct class_146546448 *)a1->f0xd8_64;
                                        if (v605 == NULL) {
                                            v606 = (struct class_146546448 *)sub_144f97130(688);
                                            if (v606 == NULL) {
                                                v605 = NULL;
                                            } else {
                                                v606->f0x28_32 = 0;
                                                *(v256_u *)(((char *)((void *)v606)) + 8) = v256(0, 0, 0, 0);
                                                v606->vt = ((struct class_146546448_vtbl *)((void *)&g_146546448));
                                                sub_1419c5ba0(((struct s_1416a8800_0 *)(((char *)((void *)v606)) + 48)));
                                                *(uint128_u *)(((char *)((void *)v606)) + 264) = 0;
                                                v606->f0x120_32 = 0x10101;
                                                v606->f0x124_16 = 1;
                                                v606->f0x128_64 = 0x3f8000003f800000;
                                                v606->f0x130_32 = 0xbf800000;
                                                *(uint128_u *)(((char *)((void *)v606)) + 312) = 0;
                                                v606->f0x148_64 = 0;
                                                v606->f0x150_32 = 0x1ffff;
                                                *(uint128_u *)(((char *)((void *)v606)) + 340) = 0;
                                                v606->f0x164_64 = 0;
                                                v606->f0x16c_64 = 0x3f800000;
                                                v606->f0x174_8 = 0;
                                                *(uint128_u *)(((char *)((void *)v606)) + 376) = 0;
                                                v606->f0x188_8 = 0;
                                                *(v256_u *)(((char *)((void *)v606)) + 440) = v256(0, 0, 0, 0);
                                                *(v256_u *)(((char *)((void *)v606)) + 408) = v256(0, 0, 0, 0);
                                                *(v256_u *)&v606->f0x1c8_64 = v256(0, 0, 0, 0);
                                                v606->f0x190_64 = (uint64_t)&g_146546450;
                                                v606->f0x1e8_64 = 0;
                                                v606->f0x1f0_64 = 0x3f800000;
                                                v606->f0x1f8_64 = 0;
                                                v606->f0x200_8 = 0;
                                                *(uint64_u *)(((char *)((void *)v606)) + 528) = 0x3f800000;
                                                *(uint64_u *)(((char *)((void *)v606)) + 536) = 0;
                                                *(uint64_u *)(((char *)((void *)v606)) + 544) = 0x3f80000000000000;
                                                *(uint64_u *)(((char *)((void *)v606)) + 552) = 0;
                                                v607 = *(v256_t *)&g_1461742a0;
                                                *(uint64_u *)(((char *)((void *)v606)) + 560) = 0;
                                                *(uint64_u *)(((char *)((void *)v606)) + 568) = 0x3f800000;
                                                *(uint128_t *)(((char *)((void *)v606)) + 576) = 0;
                                                v606->f0x250_8 = 0;
                                                *(v256_u *)(((char *)((void *)v606)) + 596) = v607;
                                                v606->f0x274_32 = 0x41a00000;
                                                v606->f0x278_64 = 0;
                                                v606->f0x27f_64 = 0;
                                                *(uint128_u *)(((char *)((void *)v606)) + 648) = 0;
                                                *(uint128_u *)(((char *)((void *)v606)) + 657) = 0;
                                                v605 = (struct class_146546448 *)a1->f0xd8_64;
                                            }
                                            if (v605 != v606) {
                                                a1->f0xd8_64 = (uint64_t)v606;
                                                a1->f0xe0_8 = 0;
                                                v605 = v606;
                                            }
                                        }
                                        v605->f0x30_32 = v604->f0x8_32;
                                        if ((void *)&v605->f0x38_64 != &v604->f0x10_64) {
                                            v608 = v605->f0x40_16;
                                            v609 = v604->f0x18_16;
                                            if (v608 == v609 || v605->f0x42_16 == 0) {
                                                v610 = v608;
                                                v611 = v609;
                                            } else {
                                                v612 = v605->f0x38_64;
                                                if (v612 == 0) {
                                                    v610 = v608;
                                                    v611 = v609;
                                                } else {
                                                    sub_144d9c130(v612);
                                                    v610 = v605->f0x40_16;
                                                    v611 = v604->f0x18_16;
                                                }
                                            }
                                            if (v610 == v611) {
                                                v613 = v605->f0x38_64;
                                            } else {
                                                v605->f0x40_16 = v611;
                                                v605->f0x42_16 = v611;
                                                if (v611 == 0) {
                                                    v605->f0x38_64 = 0;
                                                    goto L_b474;
                                                }
                                                v613 = sub_144d9c140(4, (uint32_t)v611 << 2);
                                                v605->f0x38_64 = v613;
                                                v611 = v605->f0x40_16;
                                            }
                                            if (v611 != 0) {
                                                v614 = (void *)v604->f0x10_64;
                                                v615 = (uint32_t)v611 << 2;
                                                v616 = 0;
                                                do {
                                                    *(uint32_u *)(v613 + v616) = *(uint32_u *)(((char *)(v614)) + v616);
                                                    v616 = v616 + 4;
                                                } while (v615 != v616);
                                            }
                                        }
                                    L_b474:
                                        if ((void *)&v605->f0x48_64 != &v604->f0x20_64) {
                                            v617 = v605->f0x50_16;
                                            v618 = v604->f0x28_16;
                                            if (v617 == v618 || v605->f0x52_16 == 0) {
                                                v619 = v617;
                                                v620 = v618;
                                            } else {
                                                v621 = v605->f0x48_64;
                                                if (v621 == 0) {
                                                    v619 = v617;
                                                    v620 = v618;
                                                } else {
                                                    sub_144d9c130(v621);
                                                    v619 = v605->f0x50_16;
                                                    v620 = v604->f0x28_16;
                                                }
                                            }
                                            if (v619 != v620) {
                                                v605->f0x50_16 = v620;
                                                v605->f0x52_16 = v620;
                                                if (v620 == 0) {
                                                    v605->f0x48_64 = 0;
                                                    goto L_b490;
                                                }
                                                v622 = (void *)sub_144d9c140(4, (uint32_t)v620 << 2);
                                                v623 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                                                v624 = v_eq32x8(v623, v623);
                                                v625 = (uint64_t)v620 + 0x3fffffffffffffff;
                                                v626 = v625 & 0x3fffffffffffffff;
                                                v627 = v626 - ((uint32_t)v625 & 7) + 8;
                                                v628 = or256(v_shuffle64x4(zext256_64(v626), zext256_64(v626), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                                v629 = 0;
                                                v630 = 0;
                                                do {
                                                    v631 = ((char *)(v622)) + v629;
                                                    v629 = v629 + 32;
                                                    v632 = v_shuffle64x4(zext256_64(v630), zext256_64(v630), 0, 0, 0, 0);
                                                    v633 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v631 + 24), (uint128_t)((uint64_t)v631 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v631 + 16), (uint128_t)((uint64_t)v631 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v631 + 8), (uint128_t)((uint64_t)v631 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v631, (uint128_t)((uint64_t)v631 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                                    v634 = xor256(v_shuffle64x4(v633, v633, 0, 2, 1, 3), v624);
                                                    v635 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v632, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v628)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v632, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v628)));
                                                    v636 = xor256(v_shuffle64x4(v635, v635, 0, 2, 1, 3), v624);
                                                    v637 = (((uint128_t)v_truncsats32to16x4(extract128_256(v636, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v636))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v634, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v634)));
                                                    v638 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v637, v637, 0, 2, 1, 3)), 31);
                                                    __unknown("unlifted vpmaskmovd mem=rw",   v622,   v630,   0,   trunc128_256(v638),   0,   extract128_256(v638, 128));
                                                    v630 = v630 + 8;
                                                } while (v627 != v630);
                                                v605->f0x48_64 = (uint64_t)v622;
                                                v620 = v605->f0x50_16;
                                                a1 = (struct s_141c69ce0_0 *)local_188;
                                                xmm6 = trunc128_256(v638);
                                            } else {
                                                v622 = (void *)v605->f0x48_64;
                                            }
                                            if (v620 != 0) {
                                                v639 = (void *)v604->f0x20_64;
                                                v640 = (uint32_t)v620 << 2;
                                                v641 = 0;
                                                do {
                                                    *(uint32_u *)(((char *)(v622)) + v641) = *(uint32_u *)(((char *)(v639)) + v641);
                                                    v641 = v641 + 4;
                                                } while (v640 != v641);
                                            }
                                        }
                                    L_b490:
                                        if ((void *)&v605->f0x58_64 != &v604->f0x30_64) {
                                            v642 = v605->f0x60_16;
                                            v643 = v604->f0x38_16;
                                            if (v642 == v643 || v605->f0x62_16 == 0) {
                                                v644 = v642;
                                                v645 = v643;
                                            } else {
                                                v646 = v605->f0x58_64;
                                                if (v646 == 0) {
                                                    v644 = v642;
                                                    v645 = v643;
                                                } else {
                                                    sub_144d9c130(v646);
                                                    v644 = v605->f0x60_16;
                                                    v645 = v604->f0x38_16;
                                                }
                                            }
                                            if (v644 != v645) {
                                                v605->f0x60_16 = v645;
                                                v605->f0x62_16 = v645;
                                                if (v645 == 0) {
                                                    v605->f0x58_64 = 0;
                                                    goto L_b508;
                                                }
                                                v647 = (uint32_t)v645 << 3;
                                                v648 = sub_144d9c140(8, v647);
                                                v649 = 0;
                                                do {
                                                    v650 = (void *)(v648 + v649);
                                                    if (v650 != NULL) {
                                                        *(uint64_u *)v650 = 0;
                                                    }
                                                    v649 = v649 + 8;
                                                } while (v647 != v649);
                                                v605->f0x58_64 = v648;
                                                v645 = v605->f0x60_16;
                                            } else {
                                                v648 = v605->f0x58_64;
                                            }
                                            if (v645 != 0) {
                                                v651 = (void *)v604->f0x30_64;
                                                v652 = (uint32_t)v645 << 3;
                                                v653 = 0;
                                                do {
                                                    *(uint64_u *)(v648 + v653) = *(uint64_u *)(((char *)(v651)) + v653);
                                                    v653 = v653 + 8;
                                                } while (v652 != v653);
                                            }
                                        }
                                    L_b508:
                                        if ((void *)&v605->f0x68_64 != &v604->f0x40_64) {
                                            v654 = v605->f0x70_16;
                                            v655 = v604->f0x48_16;
                                            if (v654 == v655 || v605->f0x72_16 == 0) {
                                                v656 = v654;
                                                v657 = v655;
                                            } else {
                                                v658 = v605->f0x68_64;
                                                if (v658 == 0) {
                                                    v656 = v654;
                                                    v657 = v655;
                                                } else {
                                                    sub_144d9c130(v658);
                                                    v656 = v605->f0x70_16;
                                                    v657 = v604->f0x48_16;
                                                }
                                            }
                                            if (v656 != v657) {
                                                v605->f0x70_16 = v657;
                                                v605->f0x72_16 = v657;
                                                if (v657 == 0) {
                                                    v605->f0x68_64 = 0;
                                                    goto L_b526;
                                                }
                                                v659 = (uint32_t)v657 << 3;
                                                v660 = sub_144d9c140(8, v659);
                                                v661 = 0;
                                                do {
                                                    v662 = (void *)(v660 + v661);
                                                    if (v662 != NULL) {
                                                        *(uint64_u *)v662 = 0;
                                                    }
                                                    v661 = v661 + 8;
                                                } while (v659 != v661);
                                                v605->f0x68_64 = v660;
                                                v657 = v605->f0x70_16;
                                            } else {
                                                v660 = v605->f0x68_64;
                                            }
                                            if (v657 != 0) {
                                                v663 = (void *)v604->f0x40_64;
                                                v664 = (uint32_t)v657 << 3;
                                                v665 = 0;
                                                do {
                                                    *(uint64_u *)(v660 + v665) = *(uint64_u *)(((char *)(v663)) + v665);
                                                    v665 = v665 + 8;
                                                } while (v664 != v665);
                                            }
                                        }
                                    L_b526:
                                        sub_1420966e0(((struct s_1420966e0_0 *)(((char *)((void *)v605)) + 120)), ((struct s_1420966e0_1 *)(((char *)((void *)v604)) + 80)));
                                        v666 = *(v256_u *)(((char *)((void *)v604)) + 96);
                                        v667 = *(v256_u *)(((char *)((void *)v604)) + 144);
                                        *(v256_u *)(((char *)((void *)v605)) + 168) = *(v256_u *)&v604->f0x80_32;
                                        *(v256_u *)(((char *)((void *)v605)) + 136) = v666;
                                        *(v256_u *)(((char *)((void *)v605)) + 184) = v667;
                                        sub_141abbfd0(((struct s_140123730_33 *)(((char *)((void *)v605)) + 216)), ((struct s_140040120_33 *)(((char *)((void *)v604)) + 176)));
                                        v605->f0xe8_32 = v604->f0xc0_32;
                                        v668 = (struct class_146546448 *)a1->f0xd8_64;
                                        v668->f0x122_8 = v604->f0x89_8;
                                        v668->f0x120_8 = v604->f0x8a_8;
                                        v668->f0x121_8 = v604->f0x8b_8;
                                        v668->f0x1e8_8 = 1;
                                        v668->f0x1ea_16 = 257;
                                        v669 = v604->f0x58_16;
                                        if (v668->f0x1c4_32 == v669) {
                                            v670 = v669;
                                        } else {
                                            v671 = (void *)v668->f0x190_64;
                                            if (v669 == 0) {
                                                VTCALL(v671, 2)(((char *)((void *)v668)) + 400, v669);
                                            } else {
                                                VTCALL(v671, 1)(((char *)((void *)v668)) + 400, v669);
                                            }
                                            v670 = v604->f0x58_16;
                                        }
                                        if (v670 == 0) goto break_b549;
                                        v672 = concat256_128(__clobbered_ymm6h, xmm6);
                                        v673 = v_eq32x8(v672, v672);
                                        *(v256_u *)local_158 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                                        *(v256_u *)local_178 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
                                        v674 = 0;
                                        v675 = 72;
                                        v676 = u128(0x8000000000000000, 0x8000000000000000);
                                        v677 = u128(0x8000000000000000, 0x8000000000000000);
                                        v678 = trunc128_256(v673);
                                        v679 = extract128_256(v673, 128);
                                        v680 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
                                        v681 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
                                        do {
                                            v682 = (struct class_146546448 *)a1->f0xd8_64;
                                            v683 = (void *)v604->f0x50_64;
                                            v684 = (void *)v682->f0x1c8_64;
                                            v685 = ((char *)(v684)) + v674 * 656;
                                            *(ptr_u *)(((char *)(v685)) + 56) = v682;
                                            v686 = (uint64_t)v683 + (v674 << 5) + 8;
                                            v687 = *(uint16_u *)v686;
                                            v688 = ((char *)(v685)) + 68;
                                            v689 = *(uint32_u *)v688;
                                            if (v689 >= v687) {
                                                v690 = v687;
                                                v691 = v687;
                                            } else {
                                                v692 = (uint64_t)v689 << 2;
                                                v693 = ((char *)(v684)) + (v675 + v692);
                                                v694 = ((uint64_t)v687 << 2) - v692 - 4;
                                                v695 = ((v694 >> 2) + 8) & 0x7ffffffffffffff8;
                                                v696 = concat256_128(v677, v676);
                                                v697 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v694), zext256_64(v694), 0, 0, 0, 0), 2), v696);
                                                v698 = 0;
                                                do {
                                                    v699 = v_shuffle64x4(zext256_64(v698), zext256_64(v698), 0, 0, 0, 0);
                                                    v700 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v699, v256(0x7, 0x6, 0x5, 0x4)), v696), v697)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v699, v256(0x3, 0x2, 0x1, 0x0)), v696), v697)));
                                                    v701 = xor256(v_shuffle64x4(v700, v700, 0, 2, 1, 3), concat256_128(v679, v678));
                                                    v702 = ((uint128_t)v_truncsats32to16x4(extract128_256(v701, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v701));
                                                    v703 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v702, v702, 0, 2, 1, 3)), 31);
                                                    __unknown("unlifted vpmaskmovd mem=rw",   v693,   v698,   trunc128_256(v703),   v680,   extract128_256(v703, 128),   v681);
                                                    v698 = v698 + 8;
                                                } while (v695 != v698);
                                                v690 = *(uint16_u *)v686;
                                                v691 = v690;
                                            }
                                            *(uint32_u *)v688 = v687;
                                            v704 = ((char *)(v685)) + 92;
                                            v705 = *(uint32_u *)v704;
                                            if (v705 < (uint32_t)v690) {
                                                if (v705 != (uint16_t)v691) {
                                                    v706 = (uint64_t)v705 << 1;
                                                    memset(((char *)(v685)) + v706 + 96, (v691 & 0xffffffffffffff00) | 255, ((uint64_t)(uint16_t)v691 << 1) - v706);
                                                    v707 = *(v256_u *)local_178;
                                                    v708 = *(v256_u *)local_158;
                                                    v709 = concat256_128(__clobbered_ymm6h, v678);
                                                    v710 = v_eq32x8(v709, v709);
                                                    v678 = trunc128_256(v710);
                                                    v676 = trunc128_256(v708);
                                                    v677 = extract128_256(v708, 128);
                                                    v679 = extract128_256(v710, 128);
                                                    v680 = trunc128_256(v707);
                                                    v681 = extract128_256(v707, 128);
                                                }
                                            }
                                            *(uint32_u *)v704 = v690;
                                            v711 = v604->f0x80_32;
                                            *(uint32_u *)(((char *)(v685)) + 336) = v711;
                                            *(uint32_u *)(((char *)(v685)) + 332) = v711;
                                            *(uint32_u *)(((char *)(v685)) + 308) = v711;
                                            *(uint32_u *)(((char *)(v685)) + 312) = v711;
                                            *(uint32_u *)(((char *)(v685)) + 48) = v674;
                                            v712 = a1->f0x114_32;
                                            if (v712 != a1->f0x110_32) {
                                                v713 = v712;
                                                v714 = (void *)a1->f0x118_64;
                                            } else {
                                                v715 = (v712 < 2 ? 1 : v712 >> 1) + v712;
                                                v714 = (void *)sub_144d9c140(8, (uint64_t)v715 << 3);
                                                v716 = a1->f0x114_32;
                                                if (v716 != 0) {
                                                    memcpy(v714, ((void *)(a1->f0x118_64)), (uint64_t)v716 << 3);
                                                    a1 = (struct s_141c69ce0_0 *)local_188;
                                                }
                                                v717 = *(v256_u *)local_158;
                                                v718 = *(v256_u *)local_178;
                                                v719 = a1->f0x118_64;
                                                v720 = concat256_128(__clobbered_ymm6h, v678);
                                                v721 = v_eq32x8(v720, v720);
                                                if (v719 != 0) {
                                                    sub_144d9c130(v719);
                                                    v722 = *(v256_u *)local_178;
                                                    v723 = *(v256_u *)local_158;
                                                    v724 = concat256_128(__clobbered_ymm6h, trunc128_256(v721));
                                                    v725 = v_eq32x8(v724, v724);
                                                    a1 = (struct s_141c69ce0_0 *)local_188;
                                                    v676 = trunc128_256(v723);
                                                    v677 = extract128_256(v723, 128);
                                                    v678 = trunc128_256(v725);
                                                    v679 = extract128_256(v725, 128);
                                                    v680 = trunc128_256(v722);
                                                    v681 = extract128_256(v722, 128);
                                                } else {
                                                    v676 = trunc128_256(v717);
                                                    v677 = extract128_256(v717, 128);
                                                    v678 = trunc128_256(v721);
                                                    v679 = extract128_256(v721, 128);
                                                    v680 = trunc128_256(v718);
                                                    v681 = extract128_256(v718, 128);
                                                }
                                                a1->f0x118_64 = (uint64_t)v714;
                                                a1->f0x110_32 = v715;
                                                v713 = a1->f0x114_32;
                                            }
                                            v674 = v674 + 1;
                                            a1->f0x114_32 = v713 + 1;
                                            *(ptr_u *)(((char *)(v714)) + ((uint64_t)(uint32_t)v713 << 3)) = ((char *)(v685)) + 160;
                                            *(uint8_t *)(((char *)(v685)) + 243) = v604->f0x88_8;
                                            *(uint8_t *)(((char *)(v685)) + 348) = 0;
                                            v675 = v675 + 656;
                                        } while (v674 < v604->f0x58_16);
                                        goto break_b549;
                                    continue_141c6c9e8:
                                        v726 = (v601 - 1) & v601;
                                        v601 = v726;
                                    } while (v601 != 0);
                                }
                                if (movemask8x16(v_select8x16(v599, v_neg8x16(v599), v599) & v_ne8x16(v599, 0)) != 0) break;
                                v596 = v597 + 1;
                            }
                        }
                    }
                }
            }
        }
    }
break_b549:
    v727 = (struct s_141c69ce0_51 *)local_130;
    v728 = v727->f0x9c_32;
    v729 = (struct s_141c69ce0_52 *)sub_1414c06b0(v728);
    v730 = (struct s_141c69ce0_53 *)sub_144dc3fe0(v728);
    if (v730 != NULL && v730->f0x40_64 == 0) {
        v730->f0x1c4_32 = v729->f0x24_32;
    }
    v731 = sub_143d64560(a1, v727);
    v732 = v729->f0x0_32;
    if (v732 != 0x1ffff) {
        v733 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v734 = v732 & 0x1ffff;
        v735 = *(uint32_u *)(v733->f0x28_64 + ((uint64_t)v734 << 2));
        if ((~v735 & v733->f0x30_32) != 0 || (v735 & 0x7fe0000) != (v732 & 0xfffe0000)) {
            v731 = v734;
        } else {
            v736 = (void *)v733->f0x0_64;
            if (v736 == NULL) {
                v731 = v734;
            } else {
                v737 = ((char *)(v736)) + v734 * v733->f0x8_32;
                v731 = sub_141b2bcc0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_1400016d0_33 *)(v737)), 1, 0, 0);
                if ((uint32_t)v731 != 0) {
                    v731 = sub_1409ea7e0(((struct s_1400016d0_33 *)(v737)), 0);
                }
                v729->f0x0_32 = 0x1ffff;
            }
        }
    }
    v738 = v729->f0x4_32;
    if (v738 != 0x1ffff) {
        v739 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v740 = v738 & 0x1ffff;
        v741 = *(uint32_u *)(v739->f0x28_64 + ((uint64_t)v740 << 2));
        if ((~v741 & v739->f0x30_32) != 0 || (v741 & 0x7fe0000) != (v738 & 0xfffe0000)) {
            v731 = v740;
        } else {
            v742 = (void *)v739->f0x0_64;
            if (v742 == NULL) {
                v731 = v740;
            } else {
                v743 = ((char *)(v742)) + v740 * v739->f0x8_32;
                v731 = sub_141b2bcc0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_1400016d0_33 *)(v743)), 1, 1, 0);
                if ((uint32_t)v731 != 0) {
                    v731 = sub_1409ea7e0(((struct s_1400016d0_33 *)(v743)), 0);
                }
                v729->f0x4_32 = 0x1ffff;
            }
        }
    }
    v744 = v729->f0x8_32;
    if (v744 != 0x1ffff) {
        v745 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v746 = v744 & 0x1ffff;
        v747 = *(uint32_u *)(v745->f0x28_64 + ((uint64_t)v746 << 2));
        if ((~v747 & v745->f0x30_32) != 0 || (v747 & 0x7fe0000) != (v744 & 0xfffe0000)) {
            v731 = v746;
        } else {
            v748 = (void *)v745->f0x0_64;
            if (v748 == NULL) {
                v731 = v746;
            } else {
                v749 = ((char *)(v748)) + v746 * v745->f0x8_32;
                v731 = sub_141b2bcc0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_1400016d0_33 *)(v749)), 1, 2, 0);
                if ((uint32_t)v731 != 0) {
                    v731 = sub_1409ea7e0(((struct s_1400016d0_33 *)(v749)), 0);
                }
                v729->f0x8_32 = 0x1ffff;
            }
        }
    }
    v750 = v729->f0xc_32;
    if (v750 != 0x1ffff) {
        v751 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v752 = v750 & 0x1ffff;
        v753 = *(uint32_u *)(v751->f0x28_64 + ((uint64_t)v752 << 2));
        if ((~v753 & v751->f0x30_32) != 0 || (v753 & 0x7fe0000) != (v750 & 0xfffe0000)) {
            v731 = v752;
        } else {
            v754 = (void *)v751->f0x0_64;
            if (v754 == NULL) {
                v731 = v752;
            } else {
                v755 = ((char *)(v754)) + v752 * v751->f0x8_32;
                v731 = sub_141b2bcc0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_1400016d0_33 *)(v755)), 1, 3, 0);
                if ((uint32_t)v731 != 0) {
                    v731 = sub_1409ea7e0(((struct s_1400016d0_33 *)(v755)), 0);
                }
                v729->f0xc_32 = 0x1ffff;
            }
        }
    }
    v756 = v729->f0x10_32;
    if (v756 != 0x1ffff) {
        v757 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v758 = v756 & 0x1ffff;
        v759 = *(uint32_u *)(v757->f0x28_64 + ((uint64_t)v758 << 2));
        if ((~v759 & v757->f0x30_32) != 0 || (v759 & 0x7fe0000) != (v756 & 0xfffe0000)) {
            v731 = v758;
        } else {
            v760 = (void *)v757->f0x0_64;
            if (v760 == NULL) {
                v731 = v758;
            } else {
                v761 = ((char *)(v760)) + v758 * v757->f0x8_32;
                v731 = sub_141b2bcc0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_1400016d0_33 *)(v761)), 1, 4, 0);
                if ((uint32_t)v731 != 0) {
                    v731 = sub_1409ea7e0(((struct s_1400016d0_33 *)(v761)), 0);
                }
                v729->f0x10_32 = 0x1ffff;
            }
        }
    }
    v762 = v729->f0x14_32;
    if (v762 != 0x1ffff) {
        v763 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v764 = v762 & 0x1ffff;
        v765 = *(uint32_u *)(v763->f0x28_64 + ((uint64_t)v764 << 2));
        if ((~v765 & v763->f0x30_32) != 0 || (v765 & 0x7fe0000) != (v762 & 0xfffe0000)) {
            v731 = v764;
        } else {
            v766 = (void *)v763->f0x0_64;
            if (v766 == NULL) {
                v731 = v764;
            } else {
                v767 = ((char *)(v766)) + v764 * v763->f0x8_32;
                v731 = sub_141b2bcc0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_1400016d0_33 *)(v767)), 1, 5, 0);
                if ((uint32_t)v731 != 0) {
                    v731 = sub_1409ea7e0(((struct s_1400016d0_33 *)(v767)), 0);
                }
                v729->f0x14_32 = 0x1ffff;
            }
        }
    }
    v768 = v729->f0x18_32;
    if (v768 != 0x1ffff) {
        v769 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v770 = v768 & 0x1ffff;
        v771 = *(uint32_u *)(v769->f0x28_64 + ((uint64_t)v770 << 2));
        if ((~v771 & v769->f0x30_32) != 0 || (v771 & 0x7fe0000) != (v768 & 0xfffe0000)) {
            v731 = v770;
        } else {
            v772 = (void *)v769->f0x0_64;
            if (v772 == NULL) {
                v731 = v770;
            } else {
                v773 = ((char *)(v772)) + v770 * v769->f0x8_32;
                v731 = sub_14185fc50(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_1400016d0_33 *)(v773)), 1, 0.0);
                if ((uint32_t)v731 != 0) {
                    v731 = sub_1409ea7e0(((struct s_1400016d0_33 *)(v773)), 0);
                }
                v729->f0x18_32 = 0x1ffff;
            }
        }
    }
    v774 = v729->f0x1c_32;
    if (v774 == 0x1ffff) {
        return v731;
    }
    v775 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v776 = v774 & 0x1ffff;
    v777 = *(uint32_u *)(v775->f0x28_64 + ((uint64_t)v776 << 2));
    if ((~v777 & v775->f0x30_32) != 0 || (v777 & 0x7fe0000) != (v774 & 0xfffe0000)) {
        return v776;
    }
    v778 = (void *)v775->f0x0_64;
    if (v778 == NULL) {
        v731 = v776;
    } else {
        v779 = ((char *)(v778)) + v776 * v775->f0x8_32;
        v731 = sub_14388da90(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_1400016d0_33 *)(v779)), 1, v729->f0x28_32);
        if ((uint32_t)v731 != 0) {
            v731 = sub_1409ea7e0(((struct s_1400016d0_33 *)(v779)), 0);
        }
        v729->f0x1c_32 = 0x1ffff;
        v729->f0x28_32 = 0;
    }
    return v731;
}
