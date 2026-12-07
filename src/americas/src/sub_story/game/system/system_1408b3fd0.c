#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408b3fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/scene/scene_14030c4a0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406128c0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6c450.h"
#include "americas/src/sub_story/game/network/network_1414791e0.h"
#include "americas/src/sub_story/game/peds/peds_143989fa0.h"
#include "americas/src/sub_story/game/peds/peds_143991b80.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"
#include "americas/src/sub_story/game/task/ai_145d9a610.h"
#include "americas/src/sub_story/game/task/ai_145d9a6e0.h"

int8_t sub_1408b3fd0(struct s_1408b3fd0_0 *a1, void *a2, void *a3, struct s_1408b3fd0_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    void *v1, *v3, *v18, *v26, *v30, *v33, *v116, *v120, *v123, *v134, *v138, *v145, *v149, *v152, *v160,
        *v164, *v176, *v180, *v186, *v190, *v193, *v203, *v207, *v218, *v221, *v222, *v230, *v234, *v237,
        *v243, *v252, *v256, *v259, *v272, *v276, *v290, *v297, *v300, *v306, *v316, *v320, *v323, *v341,
        *v346, *v353, *v358, *v361, *v369, *v378, *v383, *v390, *v399, *v402, *v409, *v420, *v426, *v429,
        *v442, *v447, *v454, *v460, *v463, *v469, *v476, *v482, *v485, *v497, *v502, *v510, *v514, *v517,
        *v523, *v526, *v532, *v535, *v545, *v563, *v567;
    uint64_t v2, v6, v105, v106, v127, v128, v130, v156, v157, v168, v173, v197, v198, v200, v214, v215,
        v227, v228, v241, v269, v283, v284, v285, v304, v307, v333, v334, v336, v365, v366, v375, v406,
        v408, v437, v439, v467, v493, v495, v521, v552, v553, v558, v560, v573, v583;
    uint8_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v24, v113, v131, v223, v226, v249,
        v282, v308, v314, v338, v418, v440, v473, v543;
    struct s_1408b3fd0_32 *v17;
    uint128_t v19, v20, v21, v23, v31, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v107, v108, v109, v110, v112,
        v121, v139, v150, v165, v172, v181, v191, v208, v224, v235, v244, v245, v246, v247, v248, v257,
        v264, v265, v266, v267, v277, v293, v294, v298, v309, v310, v311, v312, v313, v321, v328, v329,
        v330, v331, v343, v347, v355, v359, v368, v371, v372, v373, v380, v384, v396, v400, v410, v411,
        v412, v413, v414, v415, v416, v417, v423, v427, v434, v435, v444, v448, v457, v461, v470, v471,
        v472, v474, v479, v483, v490, v491, v499, v503, v515, v524, v529, v533, v539, v540, v544, v546,
        v547, v548, v557, v568;
    float v22;
    uint32_t v25, v27, v28, v29, v32, v34, v35, v36, v39, v104, v111, v115, v117, v118, v119, v122, v124,
        v125, v126, v132, v133, v135, v136, v137, v140, v141, v142, v143, v144, v146, v147, v148, v151,
        v153, v154, v155, v159, v161, v162, v163, v166, v167, v169, v170, v174, v175, v177, v178, v179,
        v182, v183, v184, v185, v187, v188, v189, v192, v194, v195, v196, v201, v202, v204, v205, v206,
        v209, v210, v211, v212, v217, v219, v229, v231, v232, v233, v236, v238, v239, v240, v250, v251,
        v253, v254, v255, v258, v260, v261, v262, v270, v271, v273, v274, v275, v278, v279, v280, v281,
        v286, v287, v288, v289, v291, v292, v295, v296, v299, v301, v302, v303, v315, v317, v318, v319,
        v322, v324, v325, v326, v332, v337, v340, v342, v344, v345, v348, v349, v350, v351, v352, v354,
        v356, v357, v360, v362, v363, v364, v370, v376, v377, v379, v381, v382, v385, v386, v387, v388,
        v389, v392, v393, v394, v395, v397, v398, v401, v403, v404, v405, v419, v421, v422, v424, v425,
        v428, v430, v431, v432, v436, v441, v443, v445, v446, v449, v450, v451, v452, v453, v455, v456,
        v458, v459, v462, v464, v465, v466, v475, v477, v478, v480, v481, v484, v486, v487, v488, v492,
        v496, v498, v500, v501, v504, v505, v506, v507, v509, v511, v512, v513, v516, v518, v519, v520,
        v525, v527, v528, v530, v531, v534, v536, v537, v538, v551, v555, v556, v561, v562, v564, v565,
        v566, v569, v570, v571, v572, v574, v576, v578;
    struct s_1408b3fd0_34 *v37;
    struct s_1408b3fd0_35 *v38;
    struct s_1408b3fd0_36 *v114;
    struct s_143992b80_1 *v129;
    struct s_1408b3fd0_38 *v158;
    struct s_143992b80_1 *v171;
    struct s_143992b80_1 *v199;
    v256_t v213;
    struct s_1408b3fd0_41 *v216;
    bool v220, v242, v263, v305, v327, v391, v407, v433, v468, v489, v508, v522, v542, v575, v580, v585;
    struct s_1408b3fd0_42 *v225;
    struct s_143992b80_1 *v268;
    struct s_143992b80_1 *v335;
    struct s_1408b3fd0_44 *v339;
    struct s_1408b3fd0_46 *v367;
    struct s_143992b80_1 *v374;
    struct s_143992b80_1 *v438;
    struct s_143992b80_1 *v494;
    struct s_1408b3fd0_52 *v541;
    struct s_1408b3fd0_53 *v549;
    struct s_1408b3fd0_54 *v550;
    struct s_1408b3fd0_55 *v554;
    struct s_143992b80_1 *v559;
    int64_t v577, v579, v581, v582, v584;
    uint8_t local_628[112];
    uint8_t local_5b8[16];
    uint8_t local_5a8[16];
    uint8_t local_598[32];
    uint8_t local_578[16];
    uint128_t local_568;
    uint128_t local_558;
    uint8_t local_548[32];
    uint128_t local_528;
    uint8_t local_518[32];
    uint8_t local_4f8[32];
    uint8_t local_4c8[16];
    uint8_t local_4b8[16];
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint8_t local_478[24];
    uint8_t local_460[40];
    uint8_t local_438[64];
    uint8_t local_3f8[64];
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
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
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)a6;
    *(ptr_u *)&local_628[80] = a3;
    *(uint64_u *)&local_548[16] = sub_144db7870(a2);
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v3 = a2 + v2;
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 != 30) {
        v5 = v4;
        v6 = *(uint64_u *)(a2 + ((uint64_t)v5 << 3) + 160);
    } else {
        v7 = *(uint8_t *)(v3 + 25);
        if (v7 != 30) {
            v8 = v7;
            v6 = *(uint64_u *)(a2 + ((uint64_t)v8 << 3) + 160);
        } else {
            v9 = *(uint8_t *)(v3 + 26);
            if (v9 != 30) {
                v10 = v9;
                v6 = *(uint64_u *)(a2 + ((uint64_t)v10 << 3) + 160);
            } else {
                v11 = *(uint8_t *)(v3 + 27);
                if (v11 != 30) {
                    v12 = v11;
                    v6 = *(uint64_u *)(a2 + ((uint64_t)v12 << 3) + 160);
                } else {
                    v13 = *(uint8_t *)(v3 + 28);
                    if (v13 != 30) {
                        v14 = v13;
                        v6 = *(uint64_u *)(a2 + ((uint64_t)v14 << 3) + 160);
                    } else {
                        v15 = *(uint8_t *)(v3 + 29);
                        if (v15 != 30) {
                            v16 = v15;
                            v6 = *(uint64_u *)(a2 + ((uint64_t)v16 << 3) + 160);
                        } else {
                            v6 = 0;
                        }
                    }
                }
            }
        }
    }
    v17 = (struct s_1408b3fd0_32 *)sub_144e63cf0(a1->f0x20_64, a1->f0x9c_32);
    v18 = v1 + 48;
    v19 = *(uint128_t *)v18;
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
    *(uint128_t *)local_5a8 = v21;
    v22 = as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2)) - v17->f0x28_f32;
    *(uint64_u *)local_598 = 0;
    *(uint64_u *)&local_598[8] = 0x3f800000;
    *(float_u *)&local_5a8[8] = v22;
    if (a4->f0xd62_8 != 1) {
        v23 = 0x3f800000;
        v24 = 0;
    } else {
        v25 = a4->f0x230_32;
        if (v25 != 0) {
            v26 = (void *)a4->f0x240_64;
            v27 = v25 - 1;
            v28 = 0x1d9baad;
            for (;;) {
                v29 = v28 & v27;
                v30 = v26 + (uint64_t)v29 * 2832;
                v31 = *(uint128_t *)v30;
                v32 = movemask8x16(v_eq8x16(v31, u128(0x707070707070707, 0x707070707070707)));
                if (v32 != 0) {
                    v33 = v30 + 16;
                    v34 = (uint16_t)v32;
                    do {
                        v35 = ctz32(v34);
                        if (*(uint32_u *)(v33 + (uint64_t)v35 * 176) != 0xecdd5687) goto continue_1408b4187;
                        v36 = (v29 << 4) | v35;
                        if (v36 == -1) goto break_b28;
                        if (*(uint8_t *)(v26 + (uint64_t)(v36 >> 4) * 2832 + (uint64_t)(v35 & 0xf) * 176 + 148) != 1) goto break_b28;
                        v37 = (struct s_1408b3fd0_34 *)sub_14030c4a0(*(uint64_u *)(*(uint64_u *)&local_628[80] + 32), 0xecdd5687);
                        if (v37 == NULL) goto break_b28;
                        sub_144e3ba40(v37->f0x8_64, local_4f8);
                        v38 = (struct s_1408b3fd0_35 *)sub_1400e0260(*(uint64_u *)local_4f8);
                        v39 = v38->f0x40_32;
                        local_188 = *(uint128_t *)((void *)v38 + 16);
                        sub_140658fc0(&local_188, v39, local_438);
                        v40 = *(uint128_t *)(v1 + 32);
                        v41 = *(uint128_t *)(v1 + 16);
                        v42 = *(uint128_t *)local_438;
                        v43 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
                        v44 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
                        v45 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                        v48 = rsqrtps(v47);
                        v49 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v47), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v40), u128(0x3f800000, 0x0));
                        v50 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
                        v51 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
                        v52 = v_fmuladd32x4(v_fneg32x4(v51), v44, v_fmul32x4(v43, v50));
                        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v55) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v56 = rsqrtps(v55);
                            v57 = v_fmul32x4(v_fmul32x4(v56, v56), v55);
                            v58 = v_fmul32x4(v52, v_fmuladd32x4(v_fmuladd32x4(v57, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56));
                        } else {
                            v59 = v_fmuladd32x4(u128(0x3f800000, 0x0), v51 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v50));
                            v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v62) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v63 = rsqrtps(v62);
                                v64 = v_fmul32x4(v_fmul32x4(v63, v63), v62);
                                v58 = v_fmul32x4(v59, v_fmuladd32x4(v_fmuladd32x4(v64, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63));
                            } else {
                                v65 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v44, v_fmul32x4(v43, 0x3f800000));
                                v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                                v69 = rsqrtps(v68);
                                v58 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v68), v_fmul32x4(v65, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69)), 0x3f800000);
                            }
                        }
                        v70 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v58, v58, 1, 2, 4, 7)), v50, v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v51));
                        v71 = v_shuffle32x4(v49, v_shuffle32x4(v58, v70, 0, 5, 2, 3), 4, 5, 2, 3);
                        v72 = v_shuffle32x4(v_shuffle32x4(v58, v70, 4, 5, 2, 3), v49, 0, 5, 2, 3);
                        v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v74 = v_shuffle32x4(v72, v72, 1, 2, 4, 4);
                        v75 = v_fadd32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 6), v_shuffle32x4(v71, v71, 1, 2, 4, 5));
                        v76 = v_fadd32x4(v75, v_shuffle32x4(v71, v71, 0, 1, 6, 4));
                        v77 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v71, v75), v76, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v78 = rsqrtps(v77);
                        v79 = v_shuffle32x4(v70, v70, 1, 1, 5, 5);
                        v80 = v_shuffle32x4(v49, v49, 2, 2, 6, 6);
                        v81 = v_shuffle32x4(v_shuffle32x4(v70, v49, 4, 5, 2, 3), v58, 2, 0, 5, 4);
                        v82 = (uint32_t)v58;
                        v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
                        v84 = v_fadd32x4(v81, v74);
                        v85 = v_fsub32x4(v81, v74);
                        v86 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v87 = v_shuffle32x4(v84, v85, 4, 1, 2, 3);
                        v88 = v_shuffle32x4(v84, v85, 0, 5, 2, 3);
                        v89 = (uint32_t)v86;
                        v90 = (uint32_t)v_fcmp_olt32x4(0, v76);
                        v91 = v_select32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v86, v86, 3, 3, 7, 7), v_shuffle32x4(v85, v77, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v79, v80) & v_fcmp_olt32x4(v83, v80), v_fmul32x4(v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v84, v85, 1, 0, 6, 6), v77, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v83, v79), v_fmul32x4(v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v88, v88, 1, 2), v77, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v87, v87, 0, 2, 5, 4), v77, 4, 1, 2, 3)))));
                        v92 = *(uint128_t *)v18;
                        *(uint128_t *)&local_3f8[48] = v92;
                        v93 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v73, v73, 1, 3), v42), v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v41, v_shuffle32x4(v40, v41, 3, 0, 7, 4), 3, 3, 4, 6)));
                        v94 = v_shuffle32x4(v91, v91, 1, 2, 4, 7);
                        v95 = v_fneg32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 7));
                        v96 = v_fmuladd32x4(v95, v_shuffle32x4(v93, v93, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7), v94));
                        v97 = v_fadd32x4(v96, v96);
                        v98 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v97, v_shuffle32x4(v91, v91, 3, 3, 7, 7), v_fadd32x4(v92, v93)), v_fmuladd32x4(v95, v_shuffle32x4(v97, v97, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v97, v97, 2, 0, 5, 7), v94))), *(uint128_u *)&local_3f8[48], 0, 1, 2, 7);
                        v99 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v100 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v99), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v99, v99), v98));
                        v101 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v100));
                        v102 = v_shuffle32x4(v_shuffle32x4(v98, v_fmuladd32x4(v_fneg32x4(v100), u128(0x4200000042000000, 0x4200000042000000), v98), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v98), 0, 1, 2, 7);
                        v103 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v102, v102, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)local_5a8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v103, v103, 1, 3), v102);
                        goto break_b28;
                    continue_1408b4187:
                        v104 = (v34 - 1) & v34;
                        v34 = v104;
                    } while (v34 != 0);
                }
                if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                v28 = v29 + 1;
            }
        }
    break_b28:
        v105 = *(uint64_u *)&local_548[16];
        local_f8 = *(uint128_t *)local_5a8;
        v106 = sub_143991b80(a4, local_5a8, local_598, a1, &local_f8, v6, v105);
        v107 = *(uint128_t *)v18;
        v108 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v107, v107, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v23 = *(uint32_u *)&local_598[8];
        v21 = v_fmuladd32x4(v_shuffle64x2(v108, v108, 1, 3), 0x4200000042000000, v107);
        v24 = v106;
    }
    v109 = *(uint128_t *)local_5a8;
    v110 = *(uint128_t *)local_598;
    *(uint128_t *)local_4b8 = v21;
    *(uint64_u *)local_478 = 0;
    *(uint64_u *)&local_478[8] = 0x3f800000;
    *(uint64_u *)&local_628[96] = v6;
    local_4a8 = v110;
    *(uint128_t *)local_5a8 = v_fsub32x4(v109, v_shuffle32x4(v21, insert128(v23, as_u32(as_f32((uint32_t)v23) * 0.005f), 0, 32), -1, -1, 4, -1));
    if (a4->f0xd63_8 == 1) {
        v111 = a1->f0x9c_32;
        local_198 = v21;
        if ((uint8_t)sub_145d9a610(v111, &local_198, local_4b8, local_478) == 0) {
            v112 = *(uint128_t *)local_598;
            *(uint128_t *)local_4b8 = *(uint128_t *)local_5a8;
            *(uint128_t *)local_478 = v112;
        }
    }
    v113 = a7;
    v114 = (struct s_1408b3fd0_36 *)a5;
    v115 = a4->f0x0_32;
    if (v115 != 0) {
        v116 = (void *)a4->f0x10_64;
        v117 = v115 - 1;
        v118 = 0x1d9baad;
        for (;;) {
            v119 = v118 & v117;
            v120 = v116 + (uint64_t)v119 * 528;
            v121 = *(uint128_t *)v120;
            v122 = movemask8x16(v_eq8x16(v121, u128(0x707070707070707, 0x707070707070707)));
            if (v122 != 0) {
                v123 = v120 + 16;
                v124 = (uint16_t)v122;
                do {
                    v125 = ctz32(v124);
                    if (*(uint32_u *)(v123 + (v125 << 5)) != 0xecdd5687) goto continue_1408b4729;
                    v126 = (v119 << 4) | v125;
                    v127 = ((v125 & 0xf) << 5) + ((uint64_t)v116 + (uint64_t)(v126 >> 4) * 528);
                    v128 = v126 != -1 ? v127 + 16 : 0;
                    if (v126 == -1) goto break_b41;
                    if (*(uint8_t *)(v127 + 44) == 1) {
                        v129 = *(ptr_u *)&local_628[80];
                        local_108 = *(uint128_t *)(v1 + 16);
                        v130 = sub_143992b80(a1, v129, 0xecdd5687, local_5a8, local_598, &local_108, 0x3ba3d70a, 0x3f800000, v128 + 4);
                        *(uint8_t *)&local_628[78] = v130;
                        v131 = v130;
                        goto L_b54;
                    }
                    *(uint8_t *)&local_628[78] = 1;
                    v131 = 0;
                    goto L_b54;
                continue_1408b4729:
                    v132 = (v124 - 1) & v124;
                    v124 = v132;
                } while (v124 != 0);
            }
            if (movemask8x16(v_select8x16(v121, v_neg8x16(v121), v121) & v_ne8x16(v121, 0)) != 0) break;
            v118 = v119 + 1;
        }
    }
break_b41:
    *(uint8_t *)&local_628[78] = 1;
    if (v113 == 0) {
        v131 = 0;
    } else {
        v133 = v114->f0x0_32;
        if (v133 == 0) {
            v131 = 0;
        } else {
            v134 = (void *)v114->f0x10_64;
            v135 = v133 - 1;
            v136 = 0x1d9baad;
            for (;;) {
                v137 = v136 & v135;
                v138 = v134 + (uint64_t)v137 * 80;
                v139 = *(uint128_t *)v138;
                v140 = movemask8x16(v_eq8x16(v139, u128(0x707070707070707, 0x707070707070707)));
                if (v140 != 0) {
                    v141 = (uint16_t)v140;
                    do {
                        v142 = ctz32(v141);
                        if (*(uint32_u *)(v138 + ((uint64_t)v142 << 2) + 16) != 0xecdd5687) goto continue_1408b4840;
                        if ((v142 | (v137 << 4)) == -1) {
                            v131 = 0;
                            goto L_b54;
                        }
                        sub_140a6c450(*(uint64_u *)(*(uint64_u *)&local_628[80] + 32), 0xecdd5687);
                        v131 = 0;
                        goto L_b54;
                    continue_1408b4840:
                        v143 = (v141 - 1) & v141;
                        v141 = v143;
                    } while (v141 != 0);
                }
                if (movemask8x16(v_select8x16(v139, v_neg8x16(v139), v139) & v_ne8x16(v139, 0)) != 0) break;
                v136 = v137 + 1;
            }
            v131 = 0;
        }
    }
L_b54:
    v144 = a4->f0x0_32;
    if (v144 != 0) {
        v145 = (void *)a4->f0x10_64;
        v146 = v144 - 1;
        v147 = 0x1e149ba;
        for (;;) {
            v148 = v147 & v146;
            v149 = v145 + (uint64_t)v148 * 528;
            v150 = *(uint128_t *)v149;
            v151 = movemask8x16(v_eq8x16(v150, u128(0x1414141414141414, 0x1414141414141414)));
            if (v151 != 0) {
                v152 = v149 + 16;
                v153 = (uint16_t)v151;
                do {
                    v154 = ctz32(v153);
                    if (*(uint32_u *)(v152 + (v154 << 5)) != 0xf0a4dd14) goto continue_1408b48dc;
                    v155 = (v148 << 4) | v154;
                    v156 = ((v154 & 0xf) << 5) + ((uint64_t)v145 + (uint64_t)(v155 >> 4) * 528);
                    v157 = v155 != -1 ? v156 + 16 : 0;
                    if (v155 == -1) goto break_1408b49ce;
                    if (*(uint8_t *)(v156 + 44) != 1) {
                        v158 = (struct s_1408b3fd0_38 *)a5;
                        goto L_b90;
                    }
                    if (v24 == 0) {
                        if ((uint8_t)sub_144ead8e0(a1, 1) != 0) {
                            if (v113 == 0) {
                                v158 = (struct s_1408b3fd0_38 *)a5;
                                goto L_b90;
                            }
                            v158 = (struct s_1408b3fd0_38 *)a5;
                            v159 = v158->f0x0_32;
                            if (v159 == 0) goto L_b90;
                            v160 = (void *)v158->f0x10_64;
                            v161 = v159 - 1;
                            v162 = 0x1e149ba;
                            for (;;) {
                                v163 = v162 & v161;
                                v164 = v160 + (uint64_t)v163 * 80;
                                v165 = *(uint128_t *)v164;
                                v166 = movemask8x16(v_eq8x16(v165, u128(0x1414141414141414, 0x1414141414141414)));
                                if (v166 != 0) {
                                    v167 = (uint16_t)v166;
                                    do {
                                        v168 = ctz32(v167);
                                        if (*(uint32_u *)(v164 + (v168 << 2) + 16) == 0xf0a4dd14) {
                                            v169 = v163;
                                            goto L_b84;
                                        }
                                        v170 = (v167 - 1) & v167;
                                        v167 = v170;
                                    } while (v167 != 0);
                                }
                                if (movemask8x16(v_select8x16(v165, v_neg8x16(v165), v165) & v_ne8x16(v165, 0)) != 0) goto L_b90;
                                v162 = v163 + 1;
                            }
                        }
                    }
                    v171 = *(ptr_u *)&local_628[80];
                    v172 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), local_4a8, v109);
                    local_118 = 0x3f80000000000000;
                    *(uint128_t *)local_438 = v172;
                    v173 = sub_143992b80(a1, v171, 0xf0a4dd14, local_438, &local_4a8, &local_118, 0x3f000000, 0x3fa00000, v157 + 4);
                    *(uint8_t *)&local_628[78] = *(uint8_t *)&local_628[78] & (uint8_t)v173;
                    v158 = (struct s_1408b3fd0_38 *)a5;
                    goto L_b90;
                continue_1408b48dc:
                    v174 = (v153 - 1) & v153;
                    v153 = v174;
                } while (v153 != 0);
            }
            if (movemask8x16(v_select8x16(v150, v_neg8x16(v150), v150) & v_ne8x16(v150, 0)) != 0) break;
            v147 = v148 + 1;
        }
    }
break_1408b49ce:
    if (v113 == 0) {
        v158 = (struct s_1408b3fd0_38 *)a5;
        goto L_b90;
    }
    v158 = (struct s_1408b3fd0_38 *)a5;
    v175 = v158->f0x0_32;
    if (v175 != 0) {
        v176 = (void *)v158->f0x10_64;
        v177 = v175 - 1;
        v178 = 0x1e149ba;
        for (;;) {
            v179 = v178 & v177;
            v180 = v176 + (uint64_t)v179 * 80;
            v181 = *(uint128_t *)v180;
            v182 = movemask8x16(v_eq8x16(v181, u128(0x1414141414141414, 0x1414141414141414)));
            if (v182 != 0) {
                v183 = (uint16_t)v182;
                do {
                    v168 = ctz32(v183);
                    if (*(uint32_u *)(v180 + (v168 << 2) + 16) == 0xf0a4dd14) {
                        v169 = v179;
                        goto L_b84;
                    }
                    v184 = (v183 - 1) & v183;
                    v183 = v184;
                } while (v183 != 0);
            }
            if (movemask8x16(v_select8x16(v181, v_neg8x16(v181), v181) & v_ne8x16(v181, 0)) != 0) goto L_b90;
            v178 = v179 + 1;
        }
    L_b84:
        if (((uint32_t)v168 | (v169 << 4)) != -1) {
            sub_140a6c450(*(uint64_u *)(*(uint64_u *)&local_628[80] + 32), 0xf0a4dd14);
        }
    }
L_b90:
    v185 = a4->f0x0_32;
    if (v185 != 0) {
        v186 = (void *)a4->f0x10_64;
        v187 = v185 - 1;
        v188 = 0x1d69804;
        for (;;) {
            v189 = v188 & v187;
            v190 = v186 + (uint64_t)v189 * 528;
            v191 = *(uint128_t *)v190;
            v192 = movemask8x16(v_eq8x16(v191, u128(0x6e6e6e6e6e6e6e6e, 0x6e6e6e6e6e6e6e6e)));
            if (v192 != 0) {
                v193 = v190 + 16;
                v194 = (uint16_t)v192;
                do {
                    v195 = ctz32(v194);
                    if (*(uint32_u *)(v193 + (v195 << 5)) != 0xeb4c026e) goto continue_1408b4ba2;
                    v196 = (v189 << 4) | v195;
                    v197 = ((v195 & 0xf) << 5) + ((uint64_t)v186 + (uint64_t)(v196 >> 4) * 528);
                    v198 = v196 != -1 ? v197 + 16 : 0;
                    if (v196 == -1) goto break_1408b4c59;
                    if (*(uint8_t *)(v197 + 44) != 1) goto L_b112;
                    v199 = *(ptr_u *)&local_628[80];
                    local_128 = *(uint128_t *)(v1 + 16);
                    v200 = sub_143992b80(0, v199, 0xeb4c026e, local_4b8, local_478, &local_128, 0x3ba3d70a, 0x3f800000, v198 + 4);
                    *(uint8_t *)&local_628[78] = *(uint8_t *)&local_628[78] & (uint8_t)v200;
                    goto L_b112;
                continue_1408b4ba2:
                    v201 = (v194 - 1) & v194;
                    v194 = v201;
                } while (v194 != 0);
            }
            if (movemask8x16(v_select8x16(v191, v_neg8x16(v191), v191) & v_ne8x16(v191, 0)) != 0) break;
            v188 = v189 + 1;
        }
    }
break_1408b4c59:
    if (v113 != 0) {
        v202 = v158->f0x0_32;
        if (v202 != 0) {
            v203 = (void *)v158->f0x10_64;
            v204 = v202 - 1;
            v205 = 0x1d69804;
            for (;;) {
                v206 = v205 & v204;
                v207 = v203 + (uint64_t)v206 * 80;
                v208 = *(uint128_t *)v207;
                v209 = movemask8x16(v_eq8x16(v208, u128(0x6e6e6e6e6e6e6e6e, 0x6e6e6e6e6e6e6e6e)));
                if (v209 != 0) {
                    v210 = (uint16_t)v209;
                    do {
                        v211 = ctz32(v210);
                        if (*(uint32_u *)(v207 + ((uint64_t)v211 << 2) + 16) != 0xeb4c026e) goto continue_1408b4cb2;
                        if ((v211 | (v206 << 4)) == -1) goto L_b112;
                        sub_140a6c450(*(uint64_u *)(*(uint64_u *)&local_628[80] + 32), 0xeb4c026e);
                        goto L_b112;
                    continue_1408b4cb2:
                        v212 = (v210 - 1) & v210;
                        v210 = v212;
                    } while (v210 != 0);
                }
                if (movemask8x16(v_select8x16(v208, v_neg8x16(v208), v208) & v_ne8x16(v208, 0)) != 0) break;
                v205 = v206 + 1;
            }
        }
    }
L_b112:
    v213 = *(v256_t *)&g_1461755c0;
    *(v256_u *)local_438 = *(v256_t *)&g_1461755a0;
    *(v256_u *)&local_438[32] = v213;
    if (((uint8_t)sub_14398ce40(v158->f0x0_32, v158->f0x10_64, local_438, local_3f8) & v113) == 0 && a4->f0xd61_8 == 0) {
        return *(uint8_t *)&local_628[78] & 1;
    }
    v214 = sub_144fa1050(a1->f0x9c_32);
    v215 = *(uint64_u *)&local_628[96];
    *(uint64_u *)&local_548[24] = v214;
    if (v215 == 0) {
        return *(uint8_t *)&local_628[78] & 1;
    }
    v216 = *(ptr_u *)&local_548[16];
    *(ptr_u *)&local_628[104] = a1;
    v217 = v216->f0x90_32;
    *(ptr_u *)&local_518[24] = (void *)v216 + 144;
    v218 = (void *)v216 + 144;
    for (;;) {
    continue_b116:
        if ((v217 & 0x1ff0000) == 0) {
            v219 = atomic_cas32((uint64_t)v218, v217, v217 + 1);
            v220 = v217 == v219;
            if (v217 != v219) {
                v217 = v220 ? (uint64_t)v217 : (uint64_t)v219;
                continue;
            }
            sub_14547cdc0(*(uint64_u *)&local_628[96], local_460);
            v221 = (void *)a6;
            local_488 = *(uint128_t *)v18;
            v222 = v221 + 16;
            local_528 = *(uint128_t *)v222;
            if (v131 == 0) {
                *(uint8_t *)&local_438[16] = 0;
                v223 = 0;
            } else {
                *(uint128_t *)local_4f8 = *(uint128_t *)local_5a8;
                *(uint128_t *)&local_4f8[16] = *(uint128_t *)local_598;
                v224 = *(uint128_u *)&local_4f8[16];
                *(uint128_u *)&local_438[16] = *(uint128_u *)local_4f8;
                *(uint128_u *)&local_438[32] = v224;
                v223 = 1;
            }
            v225 = *(ptr_u *)&local_628[104];
            *(uint8_t *)local_438 = v223;
            local_568 = u128(0x3f800000, 0x0);
            local_498 = u128(0x3f800000, 0x0);
            v226 = a7;
            v227 = ((uint64_t)0xffffffff00000000 & 0xffffffffffffff00) | v226;
            *(ptr_u *)&local_598[24] = v222;
            local_558 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
            *(uint64_u *)local_4c8 = 0x7fc000007fc00000;
            *(uint64_u *)&local_4c8[8] = 0x7fc000007fc00000;
            v228 = sub_144e72530(v225->f0x9c_32);
            v229 = a4->f0x0_32;
            *(uint8_t *)&local_628[79] = v228;
            if (v229 != 0) {
                v230 = (void *)a4->f0x10_64;
                v231 = v229 - 1;
                v232 = 0xce0dfe;
                for (;;) {
                    v233 = v232 & v231;
                    v234 = v230 + (uint64_t)v233 * 528;
                    v235 = *(uint128_t *)v234;
                    v236 = movemask8x16(v_eq8x16(v235, u128(0x7d7d7d7d7d7d7d7d, 0x7d7d7d7d7d7d7d7d)));
                    if (v236 != 0) {
                        v237 = v234 + 16;
                        v238 = (uint16_t)v236;
                        do {
                            v239 = ctz32(v238);
                            if (*(uint32_u *)(v237 + (v239 << 5)) != 0x6706ff7d) goto continue_1408b4f96;
                            v240 = (v233 << 4) | v239;
                            v241 = ((v239 & 0xf) << 5) + ((uint64_t)v230 + (uint64_t)(v240 >> 4) * 528);
                            v242 = v240 == -1;
                            v243 = (void *)(v242 ? 0 : (v242 ? 0 : v241 + 16) + 4);
                            if (v242) goto break_b155;
                            if ((uint8_t)sub_14398d8b0(local_460, 0x216b0232, local_548, local_518, 1) == 0) goto break_b155;
                            if (*(uint8_t *)(v241 + 44) != 1) goto L_b172;
                            v244 = *(uint128_t *)local_548;
                            v245 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v244, v244, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v246 = v_fmuladd32x4(v_shuffle64x2(v245, v245, 1, 3), 0x4200000042000000, v244);
                            local_568 = u128(0x3f800000, 0x0);
                            local_558 = v246;
                            if (*(uint8_t *)(v241 + 45) == 0) {
                                v247 = *(uint128_t *)local_598;
                                v248 = *(uint128_t *)local_5a8;
                                v249 = a4->f0xd60_8;
                                local_1d8 = v246;
                                local_1b8 = v247;
                                local_1c8 = v248;
                                v250 = a4->f0x230_32;
                                if (v250 == 0) {
                                    v251 = 0xffffffff;
                                    v252 = (void *)a4->f0x240_64;
                                } else {
                                    v252 = (void *)a4->f0x240_64;
                                    v253 = v250 - 1;
                                    v254 = 0xce0dfe;
                                    for (;;) {
                                        v255 = v254 & v253;
                                        v256 = v252 + (uint64_t)v255 * 2832;
                                        v257 = *(uint128_t *)v256;
                                        v258 = movemask8x16(v_eq8x16(v257, u128(0x7d7d7d7d7d7d7d7d, 0x7d7d7d7d7d7d7d7d)));
                                        if (v258 != 0) {
                                            v259 = v256 + 16;
                                            v260 = (uint16_t)v258;
                                            do {
                                                v261 = ctz32(v260);
                                                if (*(uint32_u *)(v259 + (uint64_t)v261 * 176) == 0x6706ff7d) {
                                                    v251 = v261 | (v255 << 4);
                                                    goto break_b168;
                                                }
                                                v262 = (v260 - 1) & v260;
                                                v260 = v262;
                                            } while (v260 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v257, v_neg8x16(v257), v257) & v_ne8x16(v257, 0)) != 0) {
                                            v251 = 0xffffffff;
                                            break;
                                        }
                                        v254 = v255 + 1;
                                    }
                                }
                            break_b168:
                                v263 = v251 == -1;
                                if ((uint8_t)sub_143993950(v263 ? 0 : (v263 ? 0 : (uint64_t)(v251 & 0xf) * 176 + ((uint64_t)(v251 >> 4) * 2832 + (uint64_t)v252) + 16) + 16, &local_558, &local_568, v225, &local_1d8, &local_1c8, &local_1b8, v249, local_438) != 0) goto L_1408b52e3;
                                v264 = *(uint128_t *)local_548;
                                v265 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v264, v264, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v246 = v_fmuladd32x4(v_shuffle64x2(v265, v265, 1, 3), 0x4200000042000000, v264);
                            }
                            v266 = *(uint128_t *)local_598;
                            v267 = *(uint128_t *)local_5a8;
                            local_168 = v246;
                            local_148 = v266;
                            local_158 = v267;
                            sub_143993ba0(&local_168, &local_158, &local_148, &local_558, &local_568);
                        L_1408b52e3:
                            v268 = *(ptr_u *)&local_628[80];
                            local_178 = *(uint128_t *)*(uint64_u *)&local_598[24];
                            v269 = sub_143992b80(v225, v268, 0x6706ff7d, &local_558, &local_568, &local_178, 0x3ba3d70a, 0x3f000000, v243);
                            *(uint8_t *)&local_628[78] = *(uint8_t *)&local_628[78] & (uint8_t)v269;
                            goto L_b172;
                        continue_1408b4f96:
                            v270 = (v238 - 1) & v238;
                            v238 = v270;
                        } while (v238 != 0);
                    }
                    if (movemask8x16(v_select8x16(v235, v_neg8x16(v235), v235) & v_ne8x16(v235, 0)) != 0) break;
                    v232 = v233 + 1;
                }
            }
        break_b155:
            if (v226 != 0) {
                v271 = v158->f0x0_32;
                if (v271 != 0) {
                    v272 = (void *)v158->f0x10_64;
                    v273 = v271 - 1;
                    v274 = 0xce0dfe;
                    for (;;) {
                        v275 = v274 & v273;
                        v276 = v272 + (uint64_t)v275 * 80;
                        v277 = *(uint128_t *)v276;
                        v278 = movemask8x16(v_eq8x16(v277, u128(0x7d7d7d7d7d7d7d7d, 0x7d7d7d7d7d7d7d7d)));
                        if (v278 != 0) {
                            v279 = (uint16_t)v278;
                            do {
                                v280 = ctz32(v279);
                                if (*(uint32_u *)(v276 + ((uint64_t)v280 << 2) + 16) != 0x6706ff7d) goto continue_1408b5185;
                                if ((v280 | (v275 << 4)) == -1) goto L_b172;
                                sub_140a6c450(*(uint64_u *)(*(uint64_u *)&local_628[80] + 32), 0x6706ff7d);
                                goto L_b172;
                            continue_1408b5185:
                                v281 = (v279 - 1) & v279;
                                v279 = v281;
                            } while (v279 != 0);
                        }
                        if (movemask8x16(v_select8x16(v277, v_neg8x16(v277), v277) & v_ne8x16(v277, 0)) != 0) break;
                        v274 = v275 + 1;
                    }
                }
            }
        L_b172:
            v282 = *(uint8_t *)&local_628[79];
            *(uint64_u *)&local_598[16] = 0;
            *(uint64_u *)&local_478[16] = v282 != 0 ? (uint64_t)&g_14651e44c : (uint64_t)&g_14651e460;
            *(uint64_u *)&local_3f8[28] = 0xa126aee1d7228c31;
            *(uint64_u *)&local_3f8[36] = 0xe40e7fd61c00c80f;
            *(uint64_u *)&local_3f8[8] = 0x7ab2c0032429640c;
            *(uint64_u *)&local_3f8[16] = 0xbb7787ff683221b9;
            *(uint32_u *)&local_3f8[44] = 0xf789567b;
            *(uint32_u *)&local_3f8[24] = 0x5234c7c;
            v283 = 0;
            do {
                v284 = v283 << 2;
                v285 = (uint64_t)local_628 + v284;
                v286 = *(uint32_u *)(v285 + 588);
                v287 = *(uint32_u *)(v285 + 568);
                v288 = a4->f0x0_32;
                v289 = *(uint32_u *)(g_14651e474 + v284);
                *(uint32_u *)&local_628[96] = *(uint32_u *)(*(uint64_u *)&local_478[16] + v284);
                if (v288 != 0) {
                    v290 = (void *)a4->f0x10_64;
                    v291 = v288 - 1;
                    v292 = v286 >> 7;
                    v293 = (uint8_t)v286 & 0x7f;
                    v294 = v_shuffle8x16(v293, v293, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v295 = v292;
                    for (;;) {
                        v296 = v295 & v291;
                        v297 = v290 + (uint64_t)v296 * 528;
                        v298 = *(uint128_t *)v297;
                        v299 = movemask8x16(v_eq8x16(v298, v294));
                        if (v299 != 0) {
                            v300 = v297 + 16;
                            v301 = (uint16_t)v299;
                            do {
                                v302 = ctz32(v301);
                                if (*(uint32_u *)(v300 + (v302 << 5)) != v286) goto continue_1408b5463;
                                v303 = (v296 << 4) | v302;
                                v304 = ((v302 & 0xf) << 5) + ((uint64_t)v290 + (uint64_t)(v303 >> 4) * 528);
                                v227 = v304 + 16;
                                v305 = v303 == -1;
                                v306 = (void *)(v305 ? 0 : (v305 ? 0 : v227) + 4);
                                if (v305) goto break_b186;
                                v307 = sub_14398d8b0(local_460, *(uint32_u *)&local_628[96], local_548, local_518, 0);
                                if ((uint8_t)v307 == 0) goto break_b186;
                                v308 = *(uint8_t *)(v304 + 44);
                                *(uint32_u *)&local_628[92] = (v307 & 0xffffffffffffff00) | 1;
                                if (v308 != 1) {
                                    v227 = (v227 & 0xffffffffffffff00) | a7;
                                    goto L_b198;
                                }
                                v309 = *(uint128_t *)local_548;
                                local_568 = u128(0x3f800000, 0x0);
                                v310 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v309, v309, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v311 = v_fmuladd32x4(v_shuffle64x2(v310, v310, 1, 3), 0x4200000042000000, v309);
                                local_558 = v311;
                                if (*(uint8_t *)(v304 + 45) == 0) {
                                    v312 = *(uint128_t *)local_598;
                                    v313 = *(uint128_t *)local_5a8;
                                    v314 = a4->f0xd60_8;
                                    local_208 = v311;
                                    v227 = (v227 & 0xffffffffffffff00) | a7;
                                    local_1e8 = v312;
                                    local_1f8 = v313;
                                    v315 = a4->f0x230_32;
                                    v316 = (void *)a4->f0x240_64;
                                    if (v315 == 0) {
                                        v317 = 0xffffffff;
                                    } else {
                                        v318 = v315 - 1;
                                        for (;;) {
                                            v319 = v292 & v318;
                                            v320 = v316 + (uint64_t)v319 * 2832;
                                            v321 = *(uint128_t *)v320;
                                            v322 = movemask8x16(v_eq8x16(v321, v294));
                                            if (v322 != 0) {
                                                v323 = v320 + 16;
                                                v324 = (uint16_t)v322;
                                                do {
                                                    v325 = ctz32(v324);
                                                    v227 = (uint64_t)v325 * 176;
                                                    if (*(uint32_u *)(v323 + v227) != v286) goto continue_1408b5c0b;
                                                    v317 = v325 | (v319 << 4);
                                                    v227 = (v227 & 0xffffffffffffff00) | a7;
                                                    goto L_b372;
                                                continue_1408b5c0b:
                                                    v326 = (v324 - 1) & v324;
                                                    v324 = v326;
                                                } while (v324 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v321, v_neg8x16(v321), v321) & v_ne8x16(v321, 0)) != 0) {
                                                v317 = 0xffffffff;
                                                break;
                                            }
                                            v292 = v319 + 1;
                                        }
                                        v227 = (v227 & 0xffffffffffffff00) | a7;
                                    }
                                L_b372:
                                    v327 = v317 == -1;
                                    if ((uint8_t)sub_143993950(v327 ? 0 : (v327 ? 0 : (uint64_t)(v317 & 0xf) * 176 + ((uint64_t)v316 + (uint64_t)(v317 >> 4) * 2832) + 16) + 16, &local_558, &local_568, *(uint64_u *)&local_628[104], &local_208, &local_1f8, &local_1e8, v314, local_438) != 0) goto L_b375;
                                    v328 = *(uint128_t *)local_548;
                                    v329 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v328, v328, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v311 = v_fmuladd32x4(v_shuffle64x2(v329, v329, 1, 3), 0x4200000042000000, v328);
                                } else {
                                    v227 = (v227 & 0xffffffffffffff00) | a7;
                                }
                                v330 = *(uint128_t *)local_598;
                                v331 = *(uint128_t *)local_5a8;
                                local_238 = v311;
                                local_218 = v330;
                                local_228 = v331;
                                sub_143993ba0(&local_238, &local_228, &local_218, &local_558, &local_568);
                            L_b375:
                                if ((*(uint8_t *)&local_598[16] & 1) == 0) {
                                    *(uint64_u *)&local_598[16] = (sub_14398d8b0(local_460, 0xff8e8534, &local_488, &local_528, 0) & 0xffffffffffffff00) | 1;
                                }
                                if (*(uint8_t *)&local_628[79] == 0) {
                                    v332 = *(uint32_u *)&local_628[96];
                                    v333 = v332 == 0x34ef1e62 ? (uint64_t)local_518 : (v332 == 0x234df6f4 ? (uint64_t)local_518 : (uint64_t)&local_528);
                                } else {
                                    v333 = *(uint64_u *)&local_598[24];
                                }
                                v334 = *(uint64_u *)&local_628[104];
                                v335 = *(ptr_u *)&local_628[80];
                                local_248 = *(uint128_t *)v333;
                                v336 = sub_143992b80(v334, v335, v286, &local_558, &local_568, &local_248, 0x3ba3d70a, 0x3e800000, v306);
                                *(uint8_t *)&local_628[78] = *(uint8_t *)&local_628[78] & (uint8_t)v336;
                                goto L_b198;
                            continue_1408b5463:
                                v337 = (v301 - 1) & v301;
                                v301 = v337;
                            } while (v301 != 0);
                        }
                        if (movemask8x16(v_select8x16(v298, v_neg8x16(v298), v298) & v_ne8x16(v298, 0)) != 0) break;
                        v295 = v296 + 1;
                    }
                }
            break_b186:
                v338 = a7;
                v227 = (v227 & 0xffffffffffffff00) | v338;
                if (v338 == 0) {
                    *(uint32_u *)&local_628[92] = 0;
                } else {
                    v339 = (struct s_1408b3fd0_44 *)a5;
                    v340 = v339->f0x0_32;
                    if (v340 == 0) {
                        *(uint32_u *)&local_628[92] = 0;
                    } else {
                        v341 = (void *)v339->f0x10_64;
                        v342 = v340 - 1;
                        v343 = (uint8_t)v286 & 0x7f;
                        v344 = v286 >> 7;
                        for (;;) {
                            v345 = v344 & v342;
                            v346 = v341 + (uint64_t)v345 * 80;
                            v347 = *(uint128_t *)v346;
                            v348 = movemask8x16(v_eq8x16(v347, v_shuffle8x16(v343, v343, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v348 != 0) {
                                v349 = (uint16_t)v348;
                                do {
                                    v350 = ctz32(v349);
                                    if (*(uint32_u *)(v346 + ((uint64_t)v350 << 2) + 16) != v286) goto continue_1408b55b5;
                                    if ((v350 | (v345 << 4)) == -1) {
                                        *(uint32_u *)&local_628[92] = 0;
                                        goto L_b198;
                                    }
                                    sub_140a6c450(*(uint64_u *)(*(uint64_u *)&local_628[80] + 32), v286);
                                    *(uint32_u *)&local_628[92] = 0;
                                    goto L_b198;
                                continue_1408b55b5:
                                    v351 = (v349 - 1) & v349;
                                    v349 = v351;
                                } while (v349 != 0);
                            }
                            if (movemask8x16(v_select8x16(v347, v_neg8x16(v347), v347) & v_ne8x16(v347, 0)) != 0) break;
                            v344 = v345 + 1;
                        }
                        *(uint32_u *)&local_628[92] = 0;
                    }
                }
            L_b198:
                v352 = a4->f0x0_32;
                if (v352 != 0) {
                    v353 = (void *)a4->f0x10_64;
                    v354 = v352 - 1;
                    v355 = (uint8_t)v287 & 0x7f;
                    v356 = v287 >> 7;
                    for (;;) {
                        v357 = v356 & v354;
                        v358 = v353 + (uint64_t)v357 * 528;
                        v359 = *(uint128_t *)v358;
                        v360 = movemask8x16(v_eq8x16(v359, v_shuffle8x16(v355, v355, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v360 != 0) {
                            v361 = v358 + 16;
                            v362 = (uint16_t)v360;
                            do {
                                v363 = ctz32(v362);
                                if (*(uint32_u *)(v361 + (v363 << 5)) != v287) goto continue_1408b5652;
                                v364 = (v357 << 4) | v363;
                                v365 = ((v363 & 0xf) << 5) + ((uint64_t)v353 + (uint64_t)(v364 >> 4) * 528);
                                v366 = v364 != -1 ? v365 + 16 : 0;
                                if (v364 == -1) goto break_b212;
                                if ((uint8_t)sub_14398d8b0(local_460, v289, &local_1a8, local_138, 0) == 0) goto break_b212;
                                if (*(uint8_t *)(v365 + 44) != 1) {
                                    v367 = (struct s_1408b3fd0_46 *)a5;
                                    goto L_b222;
                                }
                                v368 = local_1a8;
                                v369 = *(ptr_u *)&local_598[24];
                                local_498 = u128(0x3f800000, 0x0);
                                v370 = *(uint32_u *)&local_4b8[8];
                                v371 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v368, v368, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v372 = v_fmuladd32x4(v_shuffle64x2(v371, v371, 1, 3), 0x4200000042000000, v368);
                                *(uint128_t *)local_4c8 = v372;
                                v373 = *(uint128_t *)v369;
                                if (*(uint8_t *)(v365 + 45) == 0) {
                                    local_258 = v372;
                                    if ((uint8_t)sub_145d9a6e0(&local_258, local_4c8, &local_498, __noarg) == 0) {
                                        *(uint32_u *)&local_4c8[8] = v370;
                                    }
                                } else {
                                    *(uint32_u *)&local_4c8[8] = v370;
                                }
                                v374 = *(ptr_u *)&local_628[80];
                                local_268 = v373;
                                v375 = sub_143992b80(0, v374, v287, local_4c8, &local_498, &local_268, 0x3ba3d70a, 0x3e800000, v366 + 4);
                                *(uint8_t *)&local_628[78] = *(uint8_t *)&local_628[78] & (uint8_t)v375;
                                v367 = (struct s_1408b3fd0_46 *)a5;
                                goto L_b222;
                            continue_1408b5652:
                                v376 = (v362 - 1) & v362;
                                v362 = v376;
                            } while (v362 != 0);
                        }
                        if (movemask8x16(v_select8x16(v359, v_neg8x16(v359), v359) & v_ne8x16(v359, 0)) != 0) break;
                        v356 = v357 + 1;
                    }
                }
            break_b212:
                if ((uint8_t)v227 == 0) {
                    v367 = (struct s_1408b3fd0_46 *)a5;
                } else {
                    v367 = (struct s_1408b3fd0_46 *)a5;
                    v377 = v367->f0x0_32;
                    if (v377 != 0) {
                        v378 = (void *)v367->f0x10_64;
                        v379 = v377 - 1;
                        v380 = (uint8_t)v287 & 0x7f;
                        v381 = v287 >> 7;
                        for (;;) {
                            v382 = v381 & v379;
                            v383 = v378 + (uint64_t)v382 * 80;
                            v384 = *(uint128_t *)v383;
                            v385 = movemask8x16(v_eq8x16(v384, v_shuffle8x16(v380, v380, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v385 != 0) {
                                v386 = (uint16_t)v385;
                                do {
                                    v387 = ctz32(v386);
                                    if (*(uint32_u *)(v383 + ((uint64_t)v387 << 2) + 16) != v287) goto continue_1408b57f3;
                                    if ((v387 | (v382 << 4)) == -1) goto L_b222;
                                    sub_140a6c450(*(uint64_u *)(*(uint64_u *)&local_628[80] + 32), v287);
                                    goto L_b222;
                                continue_1408b57f3:
                                    v388 = (v386 - 1) & v386;
                                    v386 = v388;
                                } while (v386 != 0);
                            }
                            if (movemask8x16(v_select8x16(v384, v_neg8x16(v384), v384) & v_ne8x16(v384, 0)) != 0) break;
                            v381 = v382 + 1;
                        }
                    }
                }
            L_b222:
                if (v283 <= 1) {
                    *(uint128_t *)local_5b8 = 0;
                    *(uint64_u *)local_578 = 0;
                    *(uint64_u *)&local_578[8] = 0x3f800000;
                    v389 = a4->f0x0_32;
                    v390 = (void *)a4->f0x10_64;
                    v391 = v283 == 0;
                    v392 = v391 ? (uint32_t)0x8e2ebb66 : 0x58c25395;
                    v393 = v391 ? (uint32_t)0xea02f995 : 0x3dcb23a4;
                    if (v389 == 0) {
                        v394 = 0xffffffff;
                    } else {
                        v395 = v389 - 1;
                        v396 = (uint8_t)v393 & 0x35;
                        v397 = v393 >> 7;
                        for (;;) {
                            v398 = v397 & v395;
                            v399 = v390 + (uint64_t)v398 * 528;
                            v400 = *(uint128_t *)v399;
                            v401 = movemask8x16(v_eq8x16(v400, v_shuffle8x16(v396, v396, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v401 != 0) {
                                v402 = v399 + 16;
                                v403 = (uint16_t)v401;
                                do {
                                    v404 = ctz32(v403);
                                    if (*(uint32_u *)(v402 + (v404 << 5)) == v393) {
                                        v394 = v404 | (v398 << 4);
                                        goto break_b232;
                                    }
                                    v405 = (v403 - 1) & v403;
                                    v403 = v405;
                                } while (v403 != 0);
                            }
                            if (movemask8x16(v_select8x16(v400, v_neg8x16(v400), v400) & v_ne8x16(v400, 0)) != 0) {
                                v394 = 0xffffffff;
                                break;
                            }
                            v397 = v398 + 1;
                        }
                    }
                break_b232:
                    v406 = ((v394 & 0xf) << 5) + ((uint64_t)v390 + (uint64_t)(v394 >> 4) * 528);
                    v407 = v394 == -1;
                    v408 = v407 ? 0 : (v394 != -1 ? v406 + 16 : 0) + 4;
                    if (*(uint64_u *)&local_548[24] != 0 && !v407) {
                        if ((uint8_t)sub_1400e3ef0(*(uint64_u *)(*(uint64_u *)&local_548[24] + 8), v391 ? (uint32_t)0x3ec3bb37 : 0xafce3373, local_5b8) != 0) {
                            if (*(uint8_t *)(v406 + 44) == 1) {
                                v409 = (void *)a6;
                                v410 = *(uint32_u *)&local_5b8[4];
                                v411 = *(uint32_u *)&local_5b8[8];
                                v412 = *(uint128_t *)(v409 + 48);
                                v413 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v412, v412, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v414 = *(uint32_u *)local_5b8;
                                *(uint128_t *)local_5b8 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v413, v413, 1, 3), 0x4200000042000000, v412), v_fmuladd32x4(v_shuffle32x4(v411, v411, 0, 0, 0, 0), *(uint128_u *)(v409 + 32), v_fmuladd32x4(v_shuffle32x4(v410, v410, 0, 0, 0, 0), *(uint128_u *)(v409 + 16), v_fmul32x4(v_shuffle32x4(v414, v414, 0, 0, 0, 0), *(uint128_u *)v409))));
                                if (*(uint8_t *)(v406 + 45) == 0) {
                                    v415 = *(uint128_t *)local_598;
                                    v416 = *(uint128_t *)local_5a8;
                                    v417 = *(uint128_t *)local_5b8;
                                    *(uint8_t *)local_4f8 = 0;
                                    *(uint8_t *)&local_4f8[16] = 0;
                                    v418 = a4->f0xd60_8;
                                    local_278 = v415;
                                    local_288 = v416;
                                    local_298 = v417;
                                    v419 = a4->f0x230_32;
                                    v420 = (void *)a4->f0x240_64;
                                    if (v419 == 0) {
                                        v421 = 0xffffffff;
                                    } else {
                                        v422 = v419 - 1;
                                        v423 = (uint8_t)v393 & 0x35;
                                        v424 = v393 >> 7;
                                        for (;;) {
                                            v425 = v424 & v422;
                                            v426 = v420 + (uint64_t)v425 * 2832;
                                            v427 = *(uint128_t *)v426;
                                            v428 = movemask8x16(v_eq8x16(v427, v_shuffle8x16(v423, v423, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v428 != 0) {
                                                v429 = v426 + 16;
                                                v430 = (uint16_t)v428;
                                                do {
                                                    v431 = ctz32(v430);
                                                    if (*(uint32_u *)(v429 + (uint64_t)v431 * 176) != v393) goto continue_1408b5a79;
                                                    v421 = v431 | (v425 << 4);
                                                    v367 = (struct s_1408b3fd0_46 *)a5;
                                                    goto L_b269;
                                                continue_1408b5a79:
                                                    v432 = (v430 - 1) & v430;
                                                    v430 = v432;
                                                } while (v430 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v427, v_neg8x16(v427), v427) & v_ne8x16(v427, 0)) != 0) {
                                                v421 = 0xffffffff;
                                                break;
                                            }
                                            v424 = v425 + 1;
                                        }
                                        v367 = (struct s_1408b3fd0_46 *)a5;
                                    }
                                L_b269:
                                    v433 = v421 == -1;
                                    if ((uint8_t)sub_143993950(v433 ? 0 : (v433 ? 0 : (uint64_t)(v421 & 0xf) * 176 + ((uint64_t)v420 + (uint64_t)(v421 >> 4) * 2832) + 16) + 16, local_5b8, local_578, *(uint64_u *)&local_628[104], &local_298, &local_288, &local_278, v418, local_4f8) != 0) goto L_b271;
                                }
                                v434 = *(uint128_t *)local_5a8;
                                v435 = *(uint128_t *)local_5b8;
                                local_2a8 = *(uint128_t *)local_598;
                                local_2b8 = v434;
                                local_2c8 = v435;
                                sub_143993ba0(&local_2c8, &local_2b8, &local_2a8, local_5b8, local_578);
                            L_b271:
                                if ((*(uint8_t *)&local_598[16] & 1) == 0) {
                                    *(uint64_u *)&local_598[16] = (sub_14398d8b0(local_460, 0xff8e8534, &local_488, &local_528, 0) & 0xffffffffffffff00) | 1;
                                }
                                if (*(uint8_t *)&local_628[79] == 0) {
                                    v436 = *(uint32_u *)&local_628[96];
                                    v437 = v436 == 0x34ef1e62 ? (uint64_t)local_518 : (v436 == 0x234df6f4 ? (uint64_t)local_518 : (uint64_t)&local_528);
                                } else {
                                    v437 = *(uint64_u *)&local_598[24];
                                }
                                v438 = *(ptr_u *)&local_628[80];
                                local_2d8 = *(uint128_t *)v437;
                                v439 = sub_143992b80(0, v438, v393, local_5b8, local_578, &local_2d8, 0x3ba3d70a, 0x3e800000, v408);
                                *(uint8_t *)&local_628[78] = *(uint8_t *)&local_628[78] & (uint8_t)v439;
                            }
                            v227 = (v408 & 0xffffffffffffff00) | a7;
                            goto L_b278;
                        }
                    }
                    v440 = a7;
                    v227 = (v408 & 0xffffffffffffff00) | v440;
                    if (v440 != 0) {
                        v441 = v367->f0x0_32;
                        if (v441 != 0) {
                            v442 = (void *)v367->f0x10_64;
                            v443 = v441 - 1;
                            v444 = (uint8_t)v393 & 0x35;
                            v445 = v393 >> 7;
                            for (;;) {
                                v446 = v445 & v443;
                                v447 = v442 + (uint64_t)v446 * 80;
                                v448 = *(uint128_t *)v447;
                                v449 = movemask8x16(v_eq8x16(v448, v_shuffle8x16(v444, v444, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v449 != 0) {
                                    v450 = (uint16_t)v449;
                                    do {
                                        v451 = ctz32(v450);
                                        if (*(uint32_u *)(v447 + ((uint64_t)v451 << 2) + 16) != v393) goto continue_1408b5aff;
                                        if ((v451 | (v446 << 4)) == -1) goto L_b278;
                                        sub_140a6c450(*(uint64_u *)(*(uint64_u *)&local_628[80] + 32), v393);
                                        goto L_b278;
                                    continue_1408b5aff:
                                        v452 = (v450 - 1) & v450;
                                        v450 = v452;
                                    } while (v450 != 0);
                                }
                                if (movemask8x16(v_select8x16(v448, v_neg8x16(v448), v448) & v_ne8x16(v448, 0)) != 0) break;
                                v445 = v446 + 1;
                            }
                        }
                    }
                L_b278:
                    v453 = a4->f0x0_32;
                    v454 = (void *)a4->f0x10_64;
                    if (v453 == 0) {
                        v455 = 0xffffffff;
                    } else {
                        v456 = v453 - 1;
                        v457 = (uint8_t)v392 & 0x77;
                        v458 = v392 >> 7;
                        for (;;) {
                            v459 = v458 & v456;
                            v460 = v454 + (uint64_t)v459 * 528;
                            v461 = *(uint128_t *)v460;
                            v462 = movemask8x16(v_eq8x16(v461, v_shuffle8x16(v457, v457, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v462 != 0) {
                                v463 = v460 + 16;
                                v464 = (uint16_t)v462;
                                do {
                                    v465 = ctz32(v464);
                                    if (*(uint32_u *)(v463 + (v465 << 5)) == v392) {
                                        v455 = v465 | (v459 << 4);
                                        goto break_b287;
                                    }
                                    v466 = (v464 - 1) & v464;
                                    v464 = v466;
                                } while (v464 != 0);
                            }
                            if (movemask8x16(v_select8x16(v461, v_neg8x16(v461), v461) & v_ne8x16(v461, 0)) != 0) {
                                v455 = 0xffffffff;
                                break;
                            }
                            v458 = v459 + 1;
                        }
                    }
                break_b287:
                    v467 = ((v455 & 0xf) << 5) + ((uint64_t)v454 + (uint64_t)(v455 >> 4) * 528);
                    v468 = v455 == -1;
                    v469 = (void *)(v468 ? 0 : (v455 != -1 ? v467 + 16 : 0) + 4);
                    if (*(uint64_u *)&local_548[24] != 0 && !v468) {
                        if (*(uint8_t *)&local_628[92] == 0) {
                            if ((uint8_t)sub_14398d8b0(local_460, *(uint32_u *)&local_628[96], local_548, local_518, 0) == 0) goto L_b303;
                            if (*(uint8_t *)(v467 + 44) != 1) goto L_b324;
                            if (*(uint8_t *)(v467 + 45) == 0) {
                                v470 = *(uint128_t *)local_5a8;
                                v471 = *(uint128_t *)local_548;
                                v472 = *(uint128_t *)local_598;
                                *(uint8_t *)local_4f8 = 0;
                                *(uint8_t *)&local_4f8[16] = 0;
                                v473 = a4->f0xd60_8;
                                local_2f8 = v470;
                                local_2e8 = v472;
                                v474 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v471, v471, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                local_308 = v_fmuladd32x4(v_shuffle64x2(v474, v474, 1, 3), 0x4200000042000000, v471);
                                v475 = a4->f0x230_32;
                                v476 = (void *)a4->f0x240_64;
                                if (v475 == 0) {
                                    v477 = 0xffffffff;
                                } else {
                                    v478 = v475 - 1;
                                    v479 = (uint8_t)v286 & 0x7f;
                                    v480 = v286 >> 7;
                                    for (;;) {
                                        v481 = v480 & v478;
                                        v482 = v476 + (uint64_t)v481 * 2832;
                                        v483 = *(uint128_t *)v482;
                                        v484 = movemask8x16(v_eq8x16(v483, v_shuffle8x16(v479, v479, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v484 != 0) {
                                            v485 = v482 + 16;
                                            v486 = (uint16_t)v484;
                                            do {
                                                v487 = ctz32(v486);
                                                if (*(uint32_u *)(v485 + (uint64_t)v487 * 176) != v286) goto continue_1408b6008;
                                                v477 = v487 | (v481 << 4);
                                                v367 = (struct s_1408b3fd0_46 *)a5;
                                                goto L_b316;
                                            continue_1408b6008:
                                                v488 = (v486 - 1) & v486;
                                                v486 = v488;
                                            } while (v486 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v483, v_neg8x16(v483), v483) & v_ne8x16(v483, 0)) != 0) {
                                            v477 = 0xffffffff;
                                            break;
                                        }
                                        v480 = v481 + 1;
                                    }
                                    v367 = (struct s_1408b3fd0_46 *)a5;
                                }
                            L_b316:
                                v489 = v477 == -1;
                                if ((uint8_t)sub_143993950(v489 ? 0 : (v489 ? 0 : (uint64_t)(v477 & 0xf) * 176 + ((uint64_t)v476 + (uint64_t)(v477 >> 4) * 2832) + 16) + 16, &local_558, &local_568, *(uint64_u *)&local_628[104], &local_308, &local_2f8, &local_2e8, v473, local_4f8) != 0) goto L_b318;
                            }
                            v490 = *(uint128_t *)local_5a8;
                            v491 = *(uint128_t *)local_5b8;
                            local_318 = *(uint128_t *)local_598;
                            local_328 = v490;
                            local_338 = v491;
                            sub_143993ba0(&local_338, &local_328, &local_318, local_5b8, local_578);
                        } else if (*(uint8_t *)(v467 + 44) == 0) goto L_b324;
                    L_b318:
                        if ((*(uint8_t *)&local_598[16] & 1) == 0) {
                            *(uint64_u *)&local_598[16] = (sub_14398d8b0(local_460, 0xff8e8534, &local_488, &local_528, 0) & 0xffffffffffffff00) | 1;
                        }
                        if (*(uint8_t *)&local_628[79] == 0) {
                            v492 = *(uint32_u *)&local_628[96];
                            v493 = v492 == 0x34ef1e62 ? (uint64_t)local_518 : (v492 == 0x234df6f4 ? (uint64_t)local_518 : (uint64_t)&local_528);
                        } else {
                            v493 = *(uint64_u *)&local_598[24];
                        }
                        v494 = *(ptr_u *)&local_628[80];
                        local_348 = *(uint128_t *)v493;
                        v495 = sub_143992b80(0, v494, v392, &local_558, &local_568, &local_348, 0x3ba3d70a, 0x3e800000, v469);
                        *(uint8_t *)&local_628[78] = *(uint8_t *)&local_628[78] & (uint8_t)v495;
                        goto L_b324;
                    }
                L_b303:
                    if ((uint8_t)v227 != 0) {
                        v496 = v367->f0x0_32;
                        if (v496 != 0) {
                            v497 = (void *)v367->f0x10_64;
                            v498 = v496 - 1;
                            v499 = (uint8_t)v392 & 0x77;
                            v500 = v392 >> 7;
                            for (;;) {
                                v501 = v500 & v498;
                                v502 = v497 + (uint64_t)v501 * 80;
                                v503 = *(uint128_t *)v502;
                                v504 = movemask8x16(v_eq8x16(v503, v_shuffle8x16(v499, v499, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v504 != 0) {
                                    v505 = (uint16_t)v504;
                                    do {
                                        v506 = ctz32(v505);
                                        if (*(uint32_u *)(v502 + ((uint64_t)v506 << 2) + 16) != v392) goto continue_1408b6086;
                                        if ((v506 | (v501 << 4)) == -1) goto L_b324;
                                        sub_140a6c450(*(uint64_u *)(*(uint64_u *)&local_628[80] + 32), v392);
                                        goto L_b324;
                                    continue_1408b6086:
                                        v507 = (v505 - 1) & v505;
                                        v505 = v507;
                                    } while (v505 != 0);
                                }
                                if (movemask8x16(v_select8x16(v503, v_neg8x16(v503), v503) & v_ne8x16(v503, 0)) != 0) break;
                                v500 = v501 + 1;
                            }
                        }
                    }
                }
            L_b324:
                v508 = v283 != 4;
                if (v508) goto L_b368;
                v509 = a4->f0x0_32;
                if (v509 != 0) {
                    v510 = (void *)a4->f0x10_64;
                    v511 = v509 - 1;
                    v512 = 0xc00bb0;
                    for (;;) {
                        v513 = v512 & v511;
                        v514 = v510 + (uint64_t)v513 * 528;
                        v515 = *(uint128_t *)v514;
                        v516 = movemask8x16(v_eq8x16(v515, u128(0x5959595959595959, 0x5959595959595959)));
                        if (v516 != 0) {
                            v517 = v514 + 16;
                            v518 = (uint16_t)v516;
                            do {
                                v519 = ctz32(v518);
                                if (*(uint32_u *)(v517 + (v519 << 5)) != 0x6005d859) goto continue_1408b62f5;
                                v520 = (v513 << 4) | v519;
                                v521 = ((v519 & 0xf) << 5) + ((uint64_t)v510 + (uint64_t)(v520 >> 4) * 528);
                                v522 = v520 == -1;
                                v523 = (void *)(v522 ? 0 : (v522 ? 0 : v521 + 16) + 4);
                                if (v522) goto break_b345;
                                if (*(uint8_t *)&local_628[92] == 0) {
                                    if ((uint8_t)sub_14398d8b0(local_460, *(uint32_u *)&local_628[96], local_548, local_518, 0) == 0) goto break_b345;
                                }
                                if (*(uint8_t *)(v521 + 44) != 1) goto L_b368;
                                v524 = local_4a8;
                                *(uint128_t *)local_5b8 = v109;
                                *(uint128_t *)local_578 = v524;
                                v525 = a4->f0x230_32;
                                v526 = (void *)a4->f0x240_64;
                                if (v525 == 0) {
                                    v527 = 0xffffffff;
                                } else {
                                    v528 = v525 - 1;
                                    v529 = (uint8_t)v286 & 0x7f;
                                    v530 = v286 >> 7;
                                    for (;;) {
                                        v531 = v530 & v528;
                                        v532 = v526 + (uint64_t)v531 * 2832;
                                        v533 = *(uint128_t *)v532;
                                        v534 = movemask8x16(v_eq8x16(v533, v_shuffle8x16(v529, v529, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v534 != 0) {
                                            v535 = v532 + 16;
                                            v536 = (uint16_t)v534;
                                            do {
                                                v537 = ctz32(v536);
                                                if (*(uint32_u *)(v535 + (uint64_t)v537 * 176) == v286) {
                                                    v527 = v537 | (v531 << 4);
                                                    goto break_b357;
                                                }
                                                v538 = (v536 - 1) & v536;
                                                v536 = v538;
                                            } while (v536 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v533, v_neg8x16(v533), v533) & v_ne8x16(v533, 0)) != 0) {
                                            v527 = 0xffffffff;
                                            break;
                                        }
                                        v530 = v531 + 1;
                                    }
                                }
                            break_b357:
                                v539 = *(uint128_t *)local_548;
                                v540 = local_4a8;
                                v541 = *(ptr_u *)&local_628[104];
                                *(uint8_t *)local_4f8 = 0;
                                *(uint8_t *)&local_4f8[16] = 0;
                                v542 = v527 == -1;
                                v543 = a4->f0xd60_8;
                                local_358 = v540;
                                local_368 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                                v544 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v539, v539, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v545 = (void *)(v542 ? 0 : (v542 ? 0 : (uint64_t)(v527 & 0xf) * 176 + ((uint64_t)v526 + (uint64_t)(v527 >> 4) * 2832) + 16) + 16);
                                local_378 = v_fmuladd32x4(v_shuffle64x2(v544, v544, 1, 3), 0x4200000042000000, v539);
                                if ((uint8_t)sub_143993950(v545, local_5b8, local_578, v541, &local_378, &local_368, &local_358, v543, local_4f8) == 0) {
                                    if (*(uint8_t *)(v523 + 25) != 1) {
                                        sub_140a6c450(*(uint64_u *)(*(uint64_u *)&local_628[80] + 32), 0x6005d859);
                                        goto L_b368;
                                    }
                                    v546 = *(uint128_t *)local_548;
                                    v547 = local_4a8;
                                    local_398 = v109;
                                    local_388 = v547;
                                    v548 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v546, v546, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    local_3a8 = v_fmuladd32x4(v_shuffle64x2(v548, v548, 1, 3), 0x4200000042000000, v546);
                                    sub_143993ba0(&local_3a8, &local_398, &local_388, local_5b8, local_578);
                                } else {
                                    v549 = (struct s_1408b3fd0_53 *)sub_144dd7540(v541->f0x9c_32);
                                    if (v549 == NULL) {
                                        sub_1414791e0(*(uint64_u *)&local_548[16]);
                                    } else {
                                        v550 = (struct s_1408b3fd0_54 *)v549->f0x8a8_64;
                                        if (((v550 == NULL) | ((uint8_t)sub_1414791e0(*(uint64_u *)&local_548[16]) ^ 1)) == 0 && (uint8_t)(v550->f0xfa_8 - 7) <= 1) {
                                            v551 = *(uint32_u *)(v545 + 4);
                                            v552 = (uint64_t)v551 & 0x1ffff;
                                            if (v552 == 0x1ffff) {
                                                v553 = 0;
                                            } else {
                                                v554 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v551 >> 17) & 0x1f) << 3));
                                                if (v554 == NULL) {
                                                    v553 = 0;
                                                } else {
                                                    v555 = *(uint32_u *)(v554->f0x28_64 + (v552 << 2));
                                                    v556 = v554->f0x30_32;
                                                    v553 = (((v551 >> 22) ^ ((v555 >> 17) & 0x3ff)) | ((v555 & v556) ^ v556)) != 0 ? 0 : v554->f0x8_32 * (uint32_t)v552 + v554->f0x0_64;
                                                }
                                            }
                                            if (v553 == (uint64_t)v550) {
                                                if (0.7071f > *(float_u *)&local_578[8]) {
                                                    sub_140a6c450(*(uint64_u *)(*(uint64_u *)&local_628[80] + 32), 0x6005d859);
                                                    goto L_b368;
                                                }
                                            }
                                        }
                                    }
                                }
                                v557 = *(uint128_t *)local_578;
                                v558 = *(uint64_u *)&local_628[104];
                                v559 = *(ptr_u *)&local_628[80];
                                local_3b8 = 0x3f80000000000000;
                                *(uint128_t *)local_4f8 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v557, *(uint128_u *)local_5b8);
                                v560 = sub_143992b80(v558, v559, 0x6005d859, local_4f8, local_578, &local_3b8, 0x3f000000, 0x3f400000, v523);
                                *(uint8_t *)&local_628[78] = *(uint8_t *)&local_628[78] & (uint8_t)v560;
                                goto L_b368;
                            continue_1408b62f5:
                                v561 = (v518 - 1) & v518;
                                v518 = v561;
                            } while (v518 != 0);
                        }
                        if (movemask8x16(v_select8x16(v515, v_neg8x16(v515), v515) & v_ne8x16(v515, 0)) != 0) break;
                        v512 = v513 + 1;
                    }
                }
            break_b345:
                if ((uint8_t)v227 == 0) goto L_b368;
                v562 = v367->f0x0_32;
                if (v562 == 0) goto L_b368;
                v563 = (void *)v367->f0x10_64;
                v564 = v562 - 1;
                v565 = 0xc00bb0;
                for (;;) {
                    v566 = v565 & v564;
                    v567 = v563 + (uint64_t)v566 * 80;
                    v568 = *(uint128_t *)v567;
                    v569 = movemask8x16(v_eq8x16(v568, u128(0x5959595959595959, 0x5959595959595959)));
                    if (v569 != 0) {
                        v570 = (uint16_t)v569;
                        do {
                            v571 = ctz32(v570);
                            if (*(uint32_u *)(v567 + ((uint64_t)v571 << 2) + 16) != 0x6005d859) goto continue_1408b648e;
                            if ((v571 | (v566 << 4)) == -1) goto L_b368;
                            sub_140a6c450(*(uint64_u *)(*(uint64_u *)&local_628[80] + 32), 0x6005d859);
                            goto L_b368;
                        continue_1408b648e:
                            v572 = (v570 - 1) & v570;
                            v570 = v572;
                        } while (v570 != 0);
                    }
                    if (movemask8x16(v_select8x16(v568, v_neg8x16(v568), v568) & v_ne8x16(v568, 0)) != 0) break;
                    v565 = v566 + 1;
                }
            L_b368:
                v283 = v283 + 1;
            } while (v508);
            sub_144e2aa90(local_460);
            sub_140323580(*(uint64_u *)&local_518[24]);
            break;
        }
        v573 = v217;
        v574 = atomic_cas32((uint64_t)v218, v217, v217 + 256);
        v575 = v217 == v574;
        if (v217 != v574) {
            v217 = v575 ? v573 : (uint64_t)v574;
            continue;
        }
        v576 = ((uint32_t)v216->f0x98_64 >> 7) & 0xffffff;
        v577 = v216->f0x98_64;
        v578 = v576;
        while (v578 != 0) {
            if (v577 < 4294967296) {
                pause();
                v577 = v216->f0x98_64;
            } else {
                v579 = atomic_cas64((uint64_t)&v216->f0x98_64, (uint64_t)v577, (uint64_t)(v577 + -4294967296));
                v580 = v577 == v579;
                v581 = v580 ? v577 : v579;
                if (v577 == v581) {
                    v217 = v573;
                    goto continue_b116;
                }
                v577 = v581;
            }
            v578 = v578 - 1;
        }
        v582 = v216->f0x98_64;
        do {
            *(uint64_u *)local_438 = v582;
            for (; v582 <= 4294967295; v582 = *(uint64_u *)local_438) {
                v583 = sub_140006180((void *)v216 + 152, 1, local_438);
                v218 = *(ptr_u *)&local_518[24];
                if ((uint8_t)v583 != 0) {
                    v217 = v573;
                    goto continue_b116;
                }
            }
            v584 = atomic_cas64((uint64_t)&v216->f0x98_64, (uint64_t)v582, (uint64_t)(v582 + -4294967296));
            v585 = v582 == v584;
            v582 = v585 ? v582 : v584;
        } while (*(uint64_u *)local_438 != (uint64_t)v582);
        v217 = v573;
    }
    return *(uint8_t *)&local_628[78] & 1;
}
