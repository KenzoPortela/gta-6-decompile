#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1427439e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/peds/peds_1409c5710.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/camera/camera_140b98390.h"
#include "americas/src/sub_story/game/peds/peds_140ba4f50.h"
#include "americas/src/sub_story/game/network/network_140d347e0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/system/system_140fa8740.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/renderer/renderer_141712b70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795120.h"
#include "americas/src/sub_story/game/network/network_1417fcb60.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/renderer/renderer_141973a80.h"
#include "americas/src/sub_story/game/task/ai_1419f2320.h"
#include "americas/src/sub_story/game/control/control_141a24810.h"
#include "americas/src/sub_story/game/renderer/renderer_141a24890.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a30020.h"
#include "americas/src/sub_story/game/vfx/vfx_141af33f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/renderer/renderer_141bc5830.h"
#include "americas/src/sub_story/game/text/text_141bef5e0.h"
#include "americas/src/sub_story/game/text/text_141bef740.h"
#include "americas/src/sub_story/game/task/ai_141d49030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/animation/animation_141db7500.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbd480.h"
#include "americas/src/sub_story/game/peds/peds_141ddd560.h"
#include "americas/src/sub_story/game/network/network_141deddc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa4f70.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa5160.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa6a00.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa6be0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa6eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa7040.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/audio/audio_1427202f0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/physics/physics_144077690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/task/ai_1450e4e90.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/renderer/renderer_14540ea60.h"
#include "americas/src/sub_story/game/physics/physics_1454524e0.h"
#include "americas/src/sub_story/game/animation/animation_14550f720.h"
#include "americas/src/sub_story/game/renderer/renderer_14555cb80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d6ff0.h"
#include "americas/src/sub_story/game/vfx/vfx_145836c50.h"
#include "americas/src/sub_story/game/renderer/renderer_145984260.h"
#include "americas/src/sub_story/game/renderer/renderer_145ccad30.h"

void sub_1427439e0(uint64_t a1, struct s_1427439e0_1 *a2, uint64_t a3)
{
    uint128_t xmm12;
    uint128_t xmm7;
    uint16_t v1, v35, v39, v51, v63, v64, v74, v76, v87, v88, v98, v100, v111, v112, v121, v123, v139,
        v140, v150, v152, v163, v164, v174, v176, v187, v188, v197, v199, v211, v218, v225, v229, v238,
        v247, v276, v285, v286, v385, v387, v389, v390, v391, v397, v400, v404, v405, v406, v414, v417,
        v421, v422, v423, v431, v432, v435, v439, v440, v447, v449, v450, v451, v461, v463, v464, v465,
        v475, v477, v478, v479, v503, v505, v506, v507, v530;
    uint64_t v2, v3, v4, v6, v8, v9, v10, v24, v25, v28, v36, v37, v38, v40, v41, v42, v44, v52, v53,
        v54, v55, v57, v58, v59, v60, v61, v62, v65, v66, v67, v68, v69, v70, v71, v73, v75, v77, v78,
        v79, v80, v82, v83, v84, v89, v90, v91, v92, v93, v94, v95, v97, v101, v102, v103, v104, v106,
        v107, v108, v113, v114, v115, v116, v117, v118, v120, v124, v125, v126, v127, v129, v130, v133,
        v135, v141, v142, v143, v144, v145, v146, v147, v149, v153, v154, v155, v156, v158, v159, v160,
        v165, v166, v167, v168, v169, v170, v171, v173, v177, v178, v179, v180, v182, v183, v184, v185,
        v189, v190, v191, v192, v193, v194, v196, v200, v201, v202, v203, v204, v206, v207, v209, v210,
        v212, v214, v215, v216, v217, v219, v220, v221, v222, v223, v224, v226, v228, v232, v234, v236,
        v239, v240, v248, v250, v264, v265, v268, v269, v271, v272, v274, v277, v278, v287, v290, v295,
        v297, v304, v306, v307, v308, v309, v322, v327, v331, v336, v346, v348, v353, v358, v361, v362,
        v365, v367, v368, v371, v376, v394, v395, v401, v402, v403, v408, v409, v412, v418, v419, v420,
        v425, v426, v429, v436, v437, v438, v441, v442, v445, v452, v453, v454, v455, v458, v459, v466,
        v467, v468, v469, v472, v473, v480, v485, v486, v487, v489, v490, v500, v501, v508, v509, v510,
        v511, v512, v514, v515, v527, v528, v529, v531, v532, v533, v534, v535;
    void *v5, *v12, *v17, *v20, *v33, *v43, *v56, *v81, *v85, *v86, *v99, *v105, *v109, *v110, *v122,
        *v128, *v131, *v132, *v134, *v136, *v137, *v138, *v151, *v157, *v161, *v162, *v175, *v181, *v186,
        *v198, *v205, *v208, *v213, *v227, *v233, *v235, *v252, *v257, *v260, *v273, *v289, *v291, *v292,
        *v293, *v298, *v300, *v302, *v305, *v313, *v316, *v330, *v337, *v347, *v378, *v379, *v380, *v382,
        *v383, *v384, *v386, *v388, *v396, *v398, *v399, *v410, *v413, *v415, *v416, *v427, *v430, *v434,
        *v443, *v446, *v448, *v456, *v457, *v460, *v462, *v470, *v471, *v474, *v476, *v481, *v491, *v499,
        *v502, *v504, *v516, *v526;
    struct s_1427439e0_32 *v7;
    uint32_t v11, v13, v15, v16, v19, v21, v22, v23, v27, v32, v230, v251, v253, v255, v256, v259, v261,
        v262, v263, v267, v270, v294, v301, v303, v311, v312, v315, v317, v318, v319, v320, v324, v325,
        v328, v332, v333, v335, v338, v339, v340, v341, v342, v343, v344, v345, v349, v350, v373, v375;
    uint128_t v14, v18, v26, v254, v258, v266, v296, v310, v314, v356, v363, v497, v524, v525;
    v256_t v29, v30, v31, v34, v47, v48, v49, v50, v241, v242, v243, v244, v279, v280, v281, v282, v352,
        v354, v355, v357, v359, v360, v364, v366, v369, v370, v482, v483, v484, v488, v492, v493, v494,
        v495, v496, v498, v513, v517, v518, v519, v520, v521, v522, v523;
    struct s_14047eb00_1 *v45;
    struct s_14047eb00_0 *v46;
    struct s_14047eb00_0 *v72;
    struct s_14047eb00_0 *v96;
    struct s_14047eb00_0 *v119;
    struct s_14047eb00_0 *v148;
    struct s_14047eb00_0 *v172;
    struct s_14047eb00_0 *v195;
    uint32_t v231, v237, v245, v246, v275, v283, v284;
    struct s_1427439e0_33 *v249;
    struct s_1427439e0_34 *v288;
    struct s_14047eb00_1 *v299, *v321;
    struct s_1427439e0_35 *v323;
    struct s_1427439e0_36 *v326, *v334, *v351, *v372, *v374;
    uint8_t v329, v381;
    struct s_1427439e0_37 *v377;
    struct s_145836c50_0 *v392;
    struct s_145836c50_1 *v393;
    struct s_14047eb00_0 *v407;
    struct s_14047eb00_1 *v411;
    struct s_14047eb00_0 *v424;
    struct s_14047eb00_1 *v428;
    struct s_14047eb00_0 *v433;
    struct s_14047eb00_1 *v444;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint8_t local_268[64];
    uint8_t local_228[16];
    uint8_t local_218[17];
    uint32_t local_200;
    uint128_t local_1f8;
    uint8_t local_1e8[32];
    uint8_t local_1c8[256];

    *(uint64_u *)local_268 = 0;
    *(uint32_u *)&local_268[8] = 0;
    local_270 = a3;
    *(uint64_u *)&local_268[56] = a1;
    *(uint128_t *)local_228 = 0;
    local_288 = (uint64_t)a2;
    v1 = a2->f0x38_16;
    if (v1 == 0) {
        v2 = 0;
        v3 = a2->f0x30_64;
    } else {
        sub_141fa6a00(local_268, v1, 0);
        v2 = *(uint16_u *)&local_268[8];
        if (a2->f0x38_16 == 0) {
            v4 = 0;
        } else {
            v5 = *(ptr_u *)local_268;
            v6 = 0;
            do {
                v7 = (struct s_1427439e0_32 *)local_270;
                v8 = v6 * 192 + a2->f0x30_64;
                v9 = v7->f0x8_64;
                if (v9 != 0) {
                    ((fn_t)v9)(v8, v7->f0x0_64);
                }
                if (__builtin_expect(!!(*(uint8_t *)(v8 + 169) == 1), 1)) {
                    if (__builtin_expect(!!((uint8_t)sub_1427462b0(v8, local_1c8, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(v8 + 168)) != 0), 1)) {
                        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v8,   &v10);
                        v11 = *(uint32_u *)local_228;
                        if (v11 != 0) {
                            v12 = *(ptr_u *)&local_228[8];
                            v13 = v11 - 1;
                            v14 = (uint8_t)v10 & 0x7f;
                            v15 = (uint32_t)v10 >> 7;
                            for (;;) {
                                v16 = v15 & v13;
                                v17 = v12 + (uint64_t)v16 * 400;
                                v18 = *(uint128_t *)v17;
                                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v19 != 0) {
                                    v20 = v17 + 16;
                                    v21 = (uint16_t)v19;
                                    do {
                                        v22 = ctz32(v21);
                                        if (*(uint32_u *)(v20 + (uint64_t)v22 * 24) != (uint32_t)v10) goto continue_142743b85;
                                        if ((v22 | (v16 << 4)) == -1) goto break_b16;
                                        sub_145352510(v8, local_1c8, 128);
                                        goto L_b20;
                                    continue_142743b85:
                                        v23 = (v21 - 1) & v21;
                                        v21 = v23;
                                    } while (v21 != 0);
                                }
                                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                                v15 = v16 + 1;
                            }
                        }
                    break_b16:
                        v24 = strlen(local_1c8);
                        sub_1401bd1f0(local_1e8, local_1c8, (uint32_t)v24);
                        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v8,   &v25);
                        v26 = *(uint128_t *)local_1e8;
                        local_200 = v25;
                        *(uint128_t *)local_1e8 = 0;
                        local_1f8 = v26;
                        sub_142746640(local_228, local_218, &local_200);
                        if (*(uint8_t *)&local_218[16] == 1) {
                            v27 = *(uint32_u *)&local_218[12];
                            v28 = (uint64_t)(v27 >> 4) * 400 + *(uint64_u *)local_218 + (uint64_t)(v27 & 0xf) * 24;
                            *(uint32_u *)(v28 + 16) = v25;
                            *(uint128_u *)(v28 + 24) = local_1f8;
                            local_1f8 = 0;
                        }
                        sub_1403c9020(&local_1f8);
                        sub_1403c9020(local_1e8);
                        a2 = (struct s_1427439e0_1 *)local_288;
                        sub_145352510(v8, local_1c8, 128);
                    }
                }
            L_b20:
                if ((uint8_t)sub_1453525c0(v8) == 0 || *(uint8_t *)(v8 + 166) != 0) goto continue_b25;
                if (*(int32_u *)(v8 + 152) <= 1 && *(uint32_u *)(v8 + 156) != 1) {
                    v29 = *(v256_u *)v8;
                    v30 = *(v256_u *)(v8 + 32);
                    v31 = *(v256_u *)(v8 + 64);
                    v32 = v2 + 1;
                    v33 = v5 + ((uint32_t)((uint64_t)(uint16_t)v2 * 3) << 6);
                    *(v256_u *)(v33 + 96) = *(v256_u *)(v8 + 96);
                    *(v256_u *)(v33 + 64) = v31;
                    *(v256_u *)(v33 + 32) = v30;
                    *(v256_u *)v33 = v29;
                    sub_14047eb00(v33 + 128, v8 + 128);
                    v34 = *(v256_u *)(v8 + 160);
                    *(v256_u *)(v33 + 144) = *(v256_u *)(v8 + 144);
                    *(v256_u *)(v33 + 160) = v34;
                    v2 = v32;
                }
            continue_b25:
                v4 = a2->f0x38_16;
                v6 = v6 + 1;
            } while (v6 < v4);
            *(uint16_u *)&local_268[8] = v2;
        }
        if ((uint16_t)v4 == (uint16_t)v2) {
            a3 = __clobbered_r8;
            v3 = a2->f0x30_64;
        } else {
            v35 = a2->f0x3a_16;
            if (v35 != 0) {
                v36 = a2->f0x30_64;
                v37 = (uint64_t)((uint32_t)v35 << 6) * 0xfffffffffffffffd;
                v38 = 128;
                for (;;) {
                    sub_1403c9020(v36 + v38);
                    if (v37 + v38 != -64) {
                        v38 = v38 + 192;
                    } else {
                        break;
                    }
                }
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
            }
            v39 = *(uint16_u *)&local_268[8];
            if (a2->f0x38_16 == v39) {
                v2 = v39;
                a3 = __clobbered_r8;
                v3 = a2->f0x30_64;
            } else {
                a2->f0x38_16 = v39;
                a2->f0x3a_16 = v39;
                if (v39 == 0) {
                    a2 = (struct s_1427439e0_1 *)local_288;
                    a2->f0x30_64 = 0;
                    a3 = __clobbered_r8;
                    goto L_b45;
                }
                v40 = (uint64_t)((uint32_t)v39 << 6) * 3;
                v3 = sub_144d9c140(8, v40);
                v41 = v3 + 128;
                do {
                    v42 = v41 - 128;
                    if (v41 != 128) {
                        sub_1401bd1f0(v41, 0, 0);
                        *(uint64_u *)(v41 + 16) = 0xffffffff000002aa;
                        *(uint64_u *)(v41 + 24) = 0;
                        *(uint64_u *)(v41 + 29) = 0;
                        *(uint32_u *)(v41 + 37) = 1;
                        *(uint8_t *)(v41 + 41) = 1;
                        *(uint64_u *)(v41 + 44) = 0;
                        *(uint64_u *)(v41 + 56) = 0;
                        *(v256_u *)(v41 - 32) = v256(0, 0, 0, 0);
                        *(v256_u *)(v41 - 64) = v256(0, 0, 0, 0);
                        *(v256_u *)(v41 - 96) = v256(0, 0, 0, 0);
                        *(v256_u *)v42 = v256(0, 0, 0, 0);
                    }
                    v41 = v41 + 192;
                    v40 = v40 - 192;
                } while (v40 != 0);
                a2 = (struct s_1427439e0_1 *)local_288;
                a2->f0x30_64 = v3;
                v2 = a2->f0x38_16;
                a3 = __clobbered_r8;
            }
        }
    }
    if ((uint16_t)v2 != 0) {
        v43 = *(ptr_u *)local_268;
        v44 = ((uint32_t)((uint64_t)(uint16_t)v2 * 3) << 6) + (uint64_t)v43;
        v45 = v43 + 128;
        v46 = (struct s_14047eb00_0 *)(v3 + 128);
        for (;;) {
            v47 = *(v256_u *)((void *)v45 - 128);
            v48 = *(v256_u *)((void *)v45 - 96);
            v49 = *(v256_u *)((void *)v45 - 64);
            *(v256_u *)((void *)v46 - 32) = *(v256_u *)((void *)v45 - 32);
            *(v256_u *)((void *)v46 - 64) = v49;
            *(v256_u *)((void *)v46 - 96) = v48;
            *(v256_u *)((void *)v46 - 128) = v47;
            sub_14047eb00(v46, v45);
            v50 = *(v256_u *)((void *)v45 + 32);
            *(v256_u *)((void *)v46 + 16) = *(v256_u *)((void *)v45 + 16);
            *(v256_u *)((void *)v46 + 32) = v50;
            if ((uint64_t)v45 + 64 != v44) {
                v45 = (void *)v45 + 192;
                v46 = (void *)v46 + 192;
            } else {
                a3 = __clobbered_r8;
                break;
            }
        }
    }
L_b45:
    v51 = *(uint16_u *)&local_268[10];
    if (v51 != 0) {
        v52 = *(uint64_u *)local_268;
        v53 = (uint64_t)((uint32_t)v51 << 6) * 0xfffffffffffffffd;
        v54 = 128;
        for (;;) {
            sub_1403c9020(v52 + v54);
            if (v53 + v54 != -64) {
                v54 = v54 + 192;
            } else {
                break;
            }
        }
        if (v52 == 0) {
            a3 = __clobbered_r8;
        } else {
            sub_144d9c130(v52);
            a3 = __clobbered_r8;
        }
    }
    if (a2->f0x48_16 != 0) {
        v55 = 0;
        v56 = (void *)a2->f0x40_64;
        v57 = 0;
        v58 = 0;
        do {
            v59 = v55 * 176;
            *(uint64_u *)&local_1e8[24] = v55;
            v60 = (uint64_t)v56 + v59;
            v61 = v60 + 64;
            v62 = v60 + 72;
            v63 = *(uint16_u *)v62;
            *(uint64_u *)&local_268[16] = v59;
            if (__builtin_expect(!!((uint16_t)v57 >= v63), 0)) {
                v64 = v63;
                v65 = v58;
            } else {
                v66 = (uint32_t)v63 << 4;
                v65 = sub_144d9c140(8, v66);
                v67 = 0;
                do {
                    v68 = v65 + v67;
                    if (v68 != 0) {
                        sub_1401bd1f0(v68, 0, 0);
                    }
                    v67 = v67 + 16;
                } while (v66 != v67);
                if ((uint16_t)v57 != 0) {
                    v69 = v58;
                    v70 = (uint32_t)(uint16_t)v57 << 4;
                    do {
                        sub_1403c9020(v69);
                        v69 = v69 + 16;
                        v70 = v70 - 16;
                    } while (v70 != 0);
                }
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
                v64 = *(uint16_u *)v62;
                a3 = __clobbered_r8;
                v57 = v63;
                v59 = *(uint64_u *)&local_268[16];
            }
            if (__builtin_expect(!!(v64 == 0), 1)) {
                v71 = 0;
                v72 = *(ptr_u *)v61;
            } else {
                v73 = 0;
                v71 = 0;
                do {
                    v71 = v71 + 1;
                    sub_14047eb00(v73 + v65, *(uint64_u *)v61 + v73);
                    v74 = *(uint16_u *)v62;
                    v73 = v73 + 16;
                } while (v71 < v74);
                if (v74 == (uint16_t)v71) {
                    a3 = __clobbered_r8;
                    v72 = *(ptr_u *)v61;
                } else {
                    v75 = v60 + 74;
                    v76 = *(uint16_u *)v75;
                    if (v76 != 0) {
                        v77 = *(uint64_u *)v61;
                        v78 = (uint32_t)v76 << 4;
                        v79 = 0;
                        do {
                            sub_1403c9020(v77 + v79);
                            v79 = v79 + 16;
                        } while (v78 != v79);
                        v59 = *(uint64_u *)&local_268[16];
                        if (v77 != 0) {
                            sub_144d9c130(v77);
                        }
                    }
                    if (*(uint16_u *)v62 != (uint16_t)v71) {
                        a2 = (struct s_1427439e0_1 *)local_288;
                        *(uint16_u *)v62 = v71;
                        *(uint16_u *)v75 = v71;
                        if ((uint16_t)v71 == 0) {
                            *(uint64_u *)v61 = 0;
                            a3 = __clobbered_r8;
                            goto L_b80;
                        }
                        v72 = (struct s_14047eb00_0 *)sub_144d9c140(8, (uint32_t)(uint16_t)v71 << 4);
                        v80 = 0;
                        do {
                            v81 = (void *)v72 + v80;
                            if (v81 != NULL) {
                                sub_1401bd1f0(v81, 0, 0);
                            }
                            v80 = v80 + 16;
                        } while (v73 != v80);
                        *(ptr_u *)v61 = v72;
                        v71 = *(uint16_u *)v62;
                        a3 = __clobbered_r8;
                        v59 = *(uint64_u *)&local_268[16];
                    } else {
                        a3 = __clobbered_r8;
                        a2 = (struct s_1427439e0_1 *)local_288;
                        v72 = *(ptr_u *)v61;
                    }
                }
            }
            if ((uint16_t)v71 != 0) {
                v82 = v65;
                v83 = (uint32_t)(uint16_t)v71 << 4;
                do {
                    sub_14047eb00(v72, v82);
                    v72 = (void *)v72 + 16;
                    v82 = v82 + 16;
                    v83 = v83 - 16;
                } while (v83 != 0);
                a3 = __clobbered_r8;
            }
        L_b80:
            v84 = a2->f0x40_64 + v59;
            v85 = (void *)(v84 + 48);
            v86 = (void *)(v84 + 56);
            v87 = *(uint16_u *)v86;
            if (__builtin_expect(!!((uint16_t)v57 >= v87), 1)) {
                v88 = v87;
                v89 = v65;
            } else {
                v90 = (uint32_t)v87 << 4;
                v89 = sub_144d9c140(8, v90);
                v91 = 0;
                do {
                    v92 = v89 + v91;
                    if (v92 != 0) {
                        sub_1401bd1f0(v92, 0, 0);
                    }
                    v91 = v91 + 16;
                } while (v90 != v91);
                if ((uint16_t)v57 != 0) {
                    v93 = v65;
                    v94 = (uint32_t)(uint16_t)v57 << 4;
                    do {
                        sub_1403c9020(v93);
                        v93 = v93 + 16;
                        v94 = v94 - 16;
                    } while (v94 != 0);
                }
                if (v65 != 0) {
                    sub_144d9c130(v65);
                }
                v88 = *(uint16_u *)v86;
                a3 = __clobbered_r8;
                v57 = v87;
                v59 = *(uint64_u *)&local_268[16];
            }
            if (__builtin_expect(!!(v88 == 0), 0)) {
                v95 = 0;
                v96 = *(ptr_u *)v85;
            } else {
                v97 = 0;
                v95 = 0;
                do {
                    v95 = v95 + 1;
                    sub_14047eb00(v97 + v89, *(uint64_u *)v85 + v97);
                    v98 = *(uint16_u *)v86;
                    v97 = v97 + 16;
                } while (v95 < v98);
                if (v98 == (uint16_t)v95) {
                    a3 = __clobbered_r8;
                    v96 = *(ptr_u *)v85;
                } else {
                    v99 = (void *)(v84 + 58);
                    v100 = *(uint16_u *)v99;
                    if (v100 != 0) {
                        v101 = *(uint64_u *)v85;
                        v102 = (uint32_t)v100 << 4;
                        v103 = 0;
                        do {
                            sub_1403c9020(v101 + v103);
                            v103 = v103 + 16;
                        } while (v102 != v103);
                        v59 = *(uint64_u *)&local_268[16];
                        if (v101 != 0) {
                            sub_144d9c130(v101);
                        }
                    }
                    if (__builtin_expect(!!(*(uint16_u *)v86 != (uint16_t)v95), 0)) {
                        a2 = (struct s_1427439e0_1 *)local_288;
                        *(uint16_u *)v86 = v95;
                        *(uint16_u *)v99 = v95;
                        if (__builtin_expect(!!((uint16_t)v95 == 0), 0)) {
                            *(uint64_u *)v85 = 0;
                            a3 = __clobbered_r8;
                            goto L_b108;
                        }
                        v96 = (struct s_14047eb00_0 *)sub_144d9c140(8, (uint32_t)(uint16_t)v95 << 4);
                        v104 = 0;
                        do {
                            v105 = (void *)v96 + v104;
                            if (v105 != NULL) {
                                sub_1401bd1f0(v105, 0, 0);
                            }
                            v104 = v104 + 16;
                        } while (v97 != v104);
                        *(ptr_u *)v85 = v96;
                        v95 = *(uint16_u *)v86;
                        a3 = __clobbered_r8;
                        v59 = *(uint64_u *)&local_268[16];
                    } else {
                        a3 = __clobbered_r8;
                        a2 = (struct s_1427439e0_1 *)local_288;
                        v96 = *(ptr_u *)v85;
                    }
                }
            }
            if ((uint16_t)v95 != 0) {
                v106 = v89;
                v107 = (uint32_t)(uint16_t)v95 << 4;
                do {
                    sub_14047eb00(v96, v106);
                    v96 = (void *)v96 + 16;
                    v106 = v106 + 16;
                    v107 = v107 - 16;
                } while (v107 != 0);
                a3 = __clobbered_r8;
            }
        L_b108:
            v108 = a2->f0x40_64 + v59;
            v109 = (void *)(v108 + 32);
            v110 = (void *)(v108 + 40);
            v111 = *(uint16_u *)v110;
            if ((uint16_t)v57 >= v111) {
                v112 = v111;
                v58 = v89;
            } else {
                v113 = (uint32_t)v111 << 4;
                v58 = sub_144d9c140(8, v113);
                v114 = 0;
                do {
                    v115 = v58 + v114;
                    if (v115 != 0) {
                        sub_1401bd1f0(v115, 0, 0);
                    }
                    v114 = v114 + 16;
                } while (v113 != v114);
                if ((uint16_t)v57 != 0) {
                    v116 = v89;
                    v117 = (uint32_t)(uint16_t)v57 << 4;
                    do {
                        sub_1403c9020(v116);
                        v116 = v116 + 16;
                        v117 = v117 - 16;
                    } while (v117 != 0);
                }
                if (v89 != 0) {
                    sub_144d9c130(v89);
                }
                v112 = *(uint16_u *)v110;
                a3 = __clobbered_r8;
                v57 = v111;
                v59 = *(uint64_u *)&local_268[16];
            }
            if (v112 == 0) {
                v118 = 0;
                v119 = *(ptr_u *)v109;
            } else {
                v120 = 0;
                v118 = 0;
                do {
                    v118 = v118 + 1;
                    sub_14047eb00(v120 + v58, *(uint64_u *)v109 + v120);
                    v121 = *(uint16_u *)v110;
                    v120 = v120 + 16;
                } while (v118 < v121);
                if (v121 == (uint16_t)v118) {
                    a3 = __clobbered_r8;
                    v119 = *(ptr_u *)v109;
                } else {
                    v122 = (void *)(v108 + 42);
                    v123 = *(uint16_u *)v122;
                    if (v123 != 0) {
                        v124 = *(uint64_u *)v109;
                        v125 = (uint32_t)v123 << 4;
                        v126 = 0;
                        do {
                            sub_1403c9020(v124 + v126);
                            v126 = v126 + 16;
                        } while (v125 != v126);
                        v59 = *(uint64_u *)&local_268[16];
                        if (v124 != 0) {
                            sub_144d9c130(v124);
                        }
                    }
                    if (__builtin_expect(!!(*(uint16_u *)v110 != (uint16_t)v118), 0)) {
                        a2 = (struct s_1427439e0_1 *)local_288;
                        *(uint16_u *)v110 = v118;
                        *(uint16_u *)v122 = v118;
                        if (__builtin_expect(!!((uint16_t)v118 == 0), 0)) {
                            *(uint64_u *)v109 = 0;
                            a3 = __clobbered_r8;
                            goto L_b136;
                        }
                        v119 = (struct s_14047eb00_0 *)sub_144d9c140(8, (uint32_t)(uint16_t)v118 << 4);
                        v127 = 0;
                        do {
                            v128 = (void *)v119 + v127;
                            if (v128 != NULL) {
                                sub_1401bd1f0(v128, 0, 0);
                            }
                            v127 = v127 + 16;
                        } while (v120 != v127);
                        *(ptr_u *)v109 = v119;
                        v118 = *(uint16_u *)v110;
                        a3 = __clobbered_r8;
                        v59 = *(uint64_u *)&local_268[16];
                    } else {
                        a3 = __clobbered_r8;
                        a2 = (struct s_1427439e0_1 *)local_288;
                        v119 = *(ptr_u *)v109;
                    }
                }
            }
            if ((uint16_t)v118 != 0) {
                v129 = v58;
                v130 = (uint32_t)(uint16_t)v118 << 4;
                do {
                    sub_14047eb00(v119, v129);
                    v119 = (void *)v119 + 16;
                    v129 = v129 + 16;
                    v130 = v130 - 16;
                } while (v130 != 0);
                a3 = __clobbered_r8;
            }
        L_b136:
            v56 = (void *)a2->f0x40_64;
            v131 = v56 + v59;
            if (*(uint16_u *)(v131 + 24) == 0) goto continue_b245;
            v132 = v131 + 16;
            v133 = 0;
            do {
                v134 = *(ptr_u *)v132;
                local_278 = v133;
                v135 = v133 * 96;
                v136 = v134 + v135;
                v137 = v136 + 16;
                v138 = v136 + 24;
                v139 = *(uint16_u *)v138;
                if ((uint16_t)v57 >= v139) {
                    v140 = v139;
                    v141 = v58;
                } else {
                    v142 = (uint32_t)v139 << 4;
                    v141 = sub_144d9c140(8, v142);
                    v143 = 0;
                    do {
                        v144 = v141 + v143;
                        if (v144 != 0) {
                            sub_1401bd1f0(v144, 0, 0);
                        }
                        v143 = v143 + 16;
                    } while (v142 != v143);
                    if ((uint16_t)v57 != 0) {
                        v145 = v58;
                        v146 = (uint32_t)(uint16_t)v57 << 4;
                        do {
                            sub_1403c9020(v145);
                            v145 = v145 + 16;
                            v146 = v146 - 16;
                        } while (v146 != 0);
                    }
                    if (v58 != 0) {
                        sub_144d9c130(v58);
                    }
                    v140 = *(uint16_u *)v138;
                    a3 = __clobbered_r8;
                    v57 = v139;
                    a2 = (struct s_1427439e0_1 *)local_288;
                }
                if (v140 == 0) {
                    v147 = 0;
                    v148 = *(ptr_u *)v137;
                } else {
                    v149 = 0;
                    v147 = 0;
                    do {
                        v147 = v147 + 1;
                        sub_14047eb00(v149 + v141, *(uint64_u *)v137 + v149);
                        v150 = *(uint16_u *)v138;
                        v149 = v149 + 16;
                    } while (v147 < v150);
                    if (v150 == (uint16_t)v147) {
                        a3 = __clobbered_r8;
                        v148 = *(ptr_u *)v137;
                    } else {
                        local_280 = v57;
                        v151 = v136 + 26;
                        v152 = *(uint16_u *)v151;
                        if (v152 != 0) {
                            v153 = *(uint64_u *)v137;
                            v154 = (uint32_t)v152 << 4;
                            v155 = 0;
                            do {
                                sub_1403c9020(v153 + v155);
                                v155 = v155 + 16;
                            } while (v154 != v155);
                            a2 = (struct s_1427439e0_1 *)local_288;
                            if (v153 != 0) {
                                sub_144d9c130(v153);
                            }
                        }
                        if (*(uint16_u *)v138 != (uint16_t)v147) {
                            *(uint16_u *)v138 = v147;
                            *(uint16_u *)v151 = v147;
                            if ((uint16_t)v147 == 0) {
                                v57 = local_280;
                                *(uint64_u *)v137 = 0;
                                a3 = __clobbered_r8;
                                goto L_b166;
                            }
                            v148 = (struct s_14047eb00_0 *)sub_144d9c140(8, (uint32_t)(uint16_t)v147 << 4);
                            v156 = 0;
                            do {
                                v157 = (void *)v148 + v156;
                                if (v157 != NULL) {
                                    sub_1401bd1f0(v157, 0, 0);
                                }
                                v156 = v156 + 16;
                            } while (v149 != v156);
                            *(ptr_u *)v137 = v148;
                            v147 = *(uint16_u *)v138;
                            a3 = __clobbered_r8;
                            v57 = local_280;
                        } else {
                            a3 = __clobbered_r8;
                            v57 = local_280;
                            v148 = *(ptr_u *)v137;
                        }
                    }
                }
                if ((uint16_t)v147 != 0) {
                    v158 = v141;
                    v159 = (uint32_t)(uint16_t)v147 << 4;
                    do {
                        sub_14047eb00(v148, v158);
                        v148 = (void *)v148 + 16;
                        v158 = v158 + 16;
                        v159 = v159 - 16;
                    } while (v159 != 0);
                    a3 = __clobbered_r8;
                }
            L_b166:
                v160 = *(uint64_u *)(a2->f0x40_64 + *(uint64_u *)&local_268[16] + 16) + v135;
                v161 = (void *)(v160 + 32);
                v162 = (void *)(v160 + 40);
                v163 = *(uint16_u *)v162;
                if ((uint16_t)v57 >= v163) {
                    v164 = v163;
                    v165 = v141;
                } else {
                    v166 = (uint32_t)v163 << 4;
                    v165 = sub_144d9c140(8, v166);
                    v167 = 0;
                    do {
                        v168 = v165 + v167;
                        if (v168 != 0) {
                            sub_1401bd1f0(v168, 0, 0);
                        }
                        v167 = v167 + 16;
                    } while (v166 != v167);
                    if ((uint16_t)v57 != 0) {
                        v169 = v141;
                        v170 = (uint32_t)(uint16_t)v57 << 4;
                        do {
                            sub_1403c9020(v169);
                            v169 = v169 + 16;
                            v170 = v170 - 16;
                        } while (v170 != 0);
                    }
                    if (v141 != 0) {
                        sub_144d9c130(v141);
                    }
                    v164 = *(uint16_u *)v162;
                    a3 = __clobbered_r8;
                    v57 = v163;
                    a2 = (struct s_1427439e0_1 *)local_288;
                }
                if (__builtin_expect(!!(v164 == 0), 1)) {
                    v171 = 0;
                    v172 = *(ptr_u *)v161;
                } else {
                    v173 = 0;
                    v171 = 0;
                    do {
                        v171 = v171 + 1;
                        sub_14047eb00(v173 + v165, *(uint64_u *)v161 + v173);
                        v174 = *(uint16_u *)v162;
                        v173 = v173 + 16;
                    } while (v171 < v174);
                    if (v174 == (uint16_t)v171) {
                        a3 = __clobbered_r8;
                        v172 = *(ptr_u *)v161;
                    } else {
                        local_280 = v57;
                        v175 = (void *)(v160 + 42);
                        v176 = *(uint16_u *)v175;
                        if (__builtin_expect(!!(v176 != 0), 1)) {
                            v177 = *(uint64_u *)v161;
                            v178 = (uint32_t)v176 << 4;
                            v179 = 0;
                            do {
                                sub_1403c9020(v177 + v179);
                                v179 = v179 + 16;
                            } while (v178 != v179);
                            a2 = (struct s_1427439e0_1 *)local_288;
                            if (v177 != 0) {
                                sub_144d9c130(v177);
                            }
                        }
                        if (*(uint16_u *)v162 != (uint16_t)v171) {
                            *(uint16_u *)v162 = v171;
                            *(uint16_u *)v175 = v171;
                            if ((uint16_t)v171 == 0) {
                                v57 = local_280;
                                *(uint64_u *)v161 = 0;
                                a3 = __clobbered_r8;
                                goto L_b194;
                            }
                            v172 = (struct s_14047eb00_0 *)sub_144d9c140(8, (uint32_t)(uint16_t)v171 << 4);
                            v180 = 0;
                            do {
                                v181 = (void *)v172 + v180;
                                if (v181 != NULL) {
                                    sub_1401bd1f0(v181, 0, 0);
                                }
                                v180 = v180 + 16;
                            } while (v173 != v180);
                            *(ptr_u *)v161 = v172;
                            v171 = *(uint16_u *)v162;
                            a3 = __clobbered_r8;
                            v57 = local_280;
                        } else {
                            a3 = __clobbered_r8;
                            v57 = local_280;
                            v172 = *(ptr_u *)v161;
                        }
                    }
                }
                if ((uint16_t)v171 != 0) {
                    v182 = v165;
                    v183 = (uint32_t)(uint16_t)v171 << 4;
                    do {
                        sub_14047eb00(v172, v182);
                        v172 = (void *)v172 + 16;
                        v182 = v182 + 16;
                        v183 = v183 - 16;
                    } while (v183 != 0);
                    a3 = __clobbered_r8;
                }
            L_b194:
                v184 = *(uint64_u *)&local_268[16];
                v185 = *(uint64_u *)(a2->f0x40_64 + v184 + 16) + v135;
                v186 = (void *)(v185 + 8);
                v187 = *(uint16_u *)v186;
                if ((uint16_t)v57 >= v187) {
                    v188 = v187;
                    v58 = v165;
                } else {
                    v189 = (uint32_t)v187 << 4;
                    v58 = sub_144d9c140(8, v189);
                    v190 = 0;
                    do {
                        v191 = v58 + v190;
                        if (v191 != 0) {
                            sub_1401bd1f0(v191, 0, 0);
                        }
                        v190 = v190 + 16;
                    } while (v189 != v190);
                    if ((uint16_t)v57 != 0) {
                        v192 = v165;
                        v193 = (uint32_t)(uint16_t)v57 << 4;
                        do {
                            sub_1403c9020(v192);
                            v192 = v192 + 16;
                            v193 = v193 - 16;
                        } while (v193 != 0);
                    }
                    if (v165 != 0) {
                        sub_144d9c130(v165);
                    }
                    v188 = *(uint16_u *)v186;
                    a3 = __clobbered_r8;
                    v57 = v187;
                    v184 = *(uint64_u *)&local_268[16];
                }
                if (v188 == 0) {
                    v194 = 0;
                    v195 = *(ptr_u *)v185;
                } else {
                    v196 = 0;
                    v194 = 0;
                    do {
                        v194 = v194 + 1;
                        sub_14047eb00(v196 + v58, *(uint64_u *)v185 + v196);
                        v197 = *(uint16_u *)v186;
                        v196 = v196 + 16;
                    } while (v194 < v197);
                    if (v197 == (uint16_t)v194) {
                        a3 = __clobbered_r8;
                        v195 = *(ptr_u *)v185;
                    } else {
                        v198 = (void *)(v185 + 10);
                        v199 = *(uint16_u *)v198;
                        if (v199 != 0) {
                            v200 = *(uint64_u *)v185;
                            v201 = (uint32_t)v199 << 4;
                            v202 = 0;
                            do {
                                sub_1403c9020(v200 + v202);
                                v202 = v202 + 16;
                            } while (v201 != v202);
                            a2 = (struct s_1427439e0_1 *)local_288;
                            if (v200 != 0) {
                                sub_144d9c130(v200);
                            }
                        }
                        if (__builtin_expect(!!(*(uint16_u *)v186 != (uint16_t)v194), 0)) {
                            *(uint16_u *)v186 = v194;
                            *(uint16_u *)v198 = v194;
                            if (__builtin_expect(!!((uint16_t)v194 == 0), 0)) {
                                v184 = *(uint64_u *)&local_268[16];
                                v203 = local_278;
                                *(uint64_u *)v185 = 0;
                                a3 = __clobbered_r8;
                                goto continue_b222;
                            }
                            v195 = (struct s_14047eb00_0 *)sub_144d9c140(8, (uint32_t)(uint16_t)v194 << 4);
                            v204 = 0;
                            do {
                                v205 = (void *)v195 + v204;
                                if (v205 != NULL) {
                                    sub_1401bd1f0(v205, 0, 0);
                                }
                                v204 = v204 + 16;
                            } while (v196 != v204);
                            *(ptr_u *)v185 = v195;
                            v194 = *(uint16_u *)v186;
                            a3 = __clobbered_r8;
                            v184 = *(uint64_u *)&local_268[16];
                        } else {
                            a3 = __clobbered_r8;
                            v184 = *(uint64_u *)&local_268[16];
                            v195 = *(ptr_u *)v185;
                        }
                    }
                }
                v203 = local_278;
                if ((uint16_t)v194 == 0) goto continue_b222;
                v206 = v58;
                v207 = (uint32_t)(uint16_t)v194 << 4;
                do {
                    sub_14047eb00(v195, v206);
                    v195 = (void *)v195 + 16;
                    v206 = v206 + 16;
                    v207 = v207 - 16;
                } while (v207 != 0);
                a3 = __clobbered_r8;
            continue_b222:
                v56 = (void *)a2->f0x40_64;
                v133 = v203 + 1;
                v208 = v56 + v184;
                v132 = v208 + 16;
            } while (v133 < *(uint16_u *)(v208 + 24));
        continue_b245:
            v55 = *(uint64_u *)&local_1e8[24] + 1;
        } while (v55 < a2->f0x48_16);
        if ((uint16_t)v57 != 0) {
            v209 = v58;
            v210 = (uint32_t)(uint16_t)v57 << 4;
            do {
                sub_1403c9020(v209);
                v209 = v209 + 16;
                v210 = v210 - 16;
            } while (v210 != 0);
            if (v58 == 0) {
                a3 = __clobbered_r8;
            } else {
                sub_144d9c130(v58);
                a3 = __clobbered_r8;
            }
        }
    }
    v211 = a2->f0x8_16;
    if (v211 != 0) {
        v212 = (uint32_t)v211 << 4;
        v213 = (void *)(*(uint64_u *)&local_268[56] + 64);
        v214 = 0;
        do {
            v215 = a2->f0x0_64 + v214;
            v216 = *(uint64_u *)v215;
            sub_14555cb80(*(int8_t *)(v215 + 15) < 0 ? v215 : (v216 == 0 ? (uint64_t)&g_14678d1bb : v216), local_1c8);
            v217 = strlen(local_1c8);
            sub_1401bd1f0(&local_200, local_1c8, (uint32_t)v217);
            sub_141d49030(v213, &local_200);
            sub_1403c9020(&local_200);
            v214 = v214 + 16;
        } while (v212 != v214);
        a3 = __clobbered_r8;
    }
    v218 = a2->f0x18_16;
    v219 = *(uint64_u *)&local_268[56];
    v220 = local_270;
    if (v218 != 0) {
        v221 = (uint32_t)v218 << 4;
        v222 = 0;
        do {
            v223 = a2->f0x10_64 + v222;
            v224 = *(uint64_u *)v223;
            sub_142746960(v219, *(int8_t *)(v223 + 15) < 0 ? v223 : (v224 == 0 ? (uint64_t)&g_14678d1bb : v224), v220);
            v222 = v222 + 16;
        } while (v221 != v222);
        a3 = __clobbered_r8;
    }
    v225 = a2->f0x28_16;
    local_280 = v225;
    if (v225 != 0) {
        v226 = 0;
        do {
            v227 = (void *)a2->f0x20_64;
            v228 = v226 * 3;
            local_278 = v226;
            v229 = *(uint16_u *)(v227 + v226 * 24 + 16);
            if (v229 == 0) goto continue_b314;
            *(uint64_u *)&local_268[16] = v228;
            v230 = 0;
            v231 = v229;
            for (;;) {
                v232 = a2->f0x20_64 + (v228 << 3);
                v233 = (void *)(v232 + 8);
                v234 = *(uint64_u *)v233 + (uint64_t)v230 * 192;
                if (*(uint8_t *)(v234 + 166) != 1) {
                    if (*(int32_u *)(v234 + 152) > 1 || *(uint32_u *)(v234 + 156) == 1) {
                        v235 = (void *)(v232 + 16);
                        v236 = (uint16_t)v230;
                        v237 = (uint32_t)*(uint16_u *)v235 - 1;
                        if (v237 <= (uint16_t)v230) {
                            v238 = v237;
                            *(uint16_u *)(v232 + 16) = v238;
                            v231 = v231 - 1;
                        } else {
                            v239 = (uint64_t)((uint32_t)(v236 * 3) << 6) + 320;
                            do {
                                v240 = *(uint64_u *)v233 + v239;
                                v241 = *(v256_u *)(v240 - 128);
                                v242 = *(v256_u *)(v240 - 96);
                                v243 = *(v256_u *)(v240 - 64);
                                *(v256_u *)(v240 - 224) = *(v256_u *)(v240 - 32);
                                *(v256_u *)(v240 - 256) = v243;
                                *(v256_u *)(v240 - 288) = v242;
                                *(v256_u *)(v240 - 320) = v241;
                                sub_14047eb00(v240 - 192, v240);
                                v244 = *(v256_u *)(v240 + 16);
                                v245 = (uint32_t)v236 + 1;
                                *(v256_u *)(v240 - 160) = *(v256_u *)(v240 + 32);
                                *(v256_u *)(v240 - 176) = v244;
                                v246 = (uint32_t)*(uint16_u *)v235 - 1;
                                v239 = v239 + 192;
                                v236 = (uint32_t)v245;
                            } while (v246 > v245);
                            v247 = v246;
                            a3 = __clobbered_r8;
                            *(uint16_u *)(v232 + 16) = v247;
                            v231 = v231 - 1;
                        }
                    } else {
                        v248 = v234 + 169;
                        v249 = (struct s_1427439e0_33 *)local_270;
                        if (*(uint8_t *)v248 == 1) {
                            if ((uint8_t)sub_1427462b0(v234, local_1c8, (a3 & 0xffffffffffffff00) | *(uint8_t *)(v234 + 168)) != 0) {
                                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v234,   &v250);
                                v251 = *(uint32_u *)local_228;
                                if (v251 != 0) {
                                    v252 = *(ptr_u *)&local_228[8];
                                    v253 = v251 - 1;
                                    v254 = (uint8_t)v250 & 0x7f;
                                    v255 = (uint32_t)v250 >> 7;
                                    for (;;) {
                                        v256 = v255 & v253;
                                        v257 = v252 + (uint64_t)v256 * 400;
                                        v258 = *(uint128_t *)v257;
                                        v259 = movemask8x16(v_eq8x16(v258, v_shuffle8x16(v254, v254, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v259 != 0) {
                                            v260 = v257 + 16;
                                            v261 = (uint16_t)v259;
                                            do {
                                                v262 = ctz32(v261);
                                                if (*(uint32_u *)(v260 + (uint64_t)v262 * 24) != (uint32_t)v250) goto continue_142744e02;
                                                v249 = (struct s_1427439e0_33 *)local_270;
                                                if ((v262 | (v256 << 4)) == -1) goto break_b307;
                                                sub_145352510(v234, local_1c8, 128);
                                                goto L_b311;
                                            continue_142744e02:
                                                v263 = (v261 - 1) & v261;
                                                v261 = v263;
                                            } while (v261 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v258, v_neg8x16(v258), v258) & v_ne8x16(v258, 0)) != 0) {
                                            v249 = (struct s_1427439e0_33 *)local_270;
                                            break;
                                        }
                                        v255 = v256 + 1;
                                    }
                                }
                            break_b307:
                                v264 = strlen(local_1c8);
                                sub_1401bd1f0(local_268, local_1c8, (uint32_t)v264);
                                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v234,   &v265);
                                v266 = *(uint128_t *)local_268;
                                local_200 = v265;
                                *(uint128_t *)local_268 = 0;
                                local_1f8 = v266;
                                sub_142746640(local_228, local_218, &local_200);
                                if (*(uint8_t *)&local_218[16] == 1) {
                                    v267 = *(uint32_u *)&local_218[12];
                                    v268 = (uint64_t)(v267 >> 4) * 400 + *(uint64_u *)local_218 + (uint64_t)(v267 & 0xf) * 24;
                                    *(uint32_u *)(v268 + 16) = v265;
                                    *(uint128_u *)(v268 + 24) = local_1f8;
                                    local_1f8 = 0;
                                }
                                sub_1403c9020(&local_1f8);
                                sub_1403c9020(local_268);
                                sub_145352510(v234, local_1c8, 128);
                            }
                        }
                    L_b311:
                        v269 = v249->f0x8_64;
                        if (v269 != 0) {
                            ((fn_t)v269)(v234, v249->f0x0_64);
                        }
                        v270 = *(uint32_u *)(v234 + 144);
                        v271 = v234 + 128;
                        v272 = *(uint64_u *)v271;
                        sub_142746e20(*(uint64_u *)&local_268[56], v270 == -1 ? 0 : v270, v234, (v271 & 0xffffffffffffff00) | *(uint8_t *)(v234 + 160), *(uint32_u *)(v234 + 172), *(uint32_u *)(v234 + 176), *(int8_t *)(v234 + 143) < 0 ? v271 : (v272 == 0 ? (uint64_t)&g_14678d1bb : v272), *(uint8_t *)(v234 + 161), *(uint8_t *)(v234 + 162), *(uint8_t *)(v234 + 163), *(uint8_t *)(v234 + 165), *(uint8_t *)(v234 + 167), *(uint8_t *)(v234 + 168), *(uint8_t *)v248);
                        v230 = v230 + 1;
                        v228 = *(uint64_u *)&local_268[16];
                        a3 = __clobbered_r8;
                    }
                } else {
                    v273 = (void *)(v232 + 16);
                    v274 = (uint16_t)v230;
                    v275 = (uint32_t)*(uint16_u *)v273 - 1;
                    if (v275 <= (uint16_t)v230) {
                        v276 = v275;
                        *(uint16_u *)(v232 + 16) = v276;
                        v231 = v231 - 1;
                    } else {
                        v277 = (uint64_t)((uint32_t)(v274 * 3) << 6) + 320;
                        do {
                            v278 = *(uint64_u *)v233 + v277;
                            v279 = *(v256_u *)(v278 - 128);
                            v280 = *(v256_u *)(v278 - 96);
                            v281 = *(v256_u *)(v278 - 64);
                            *(v256_u *)(v278 - 224) = *(v256_u *)(v278 - 32);
                            *(v256_u *)(v278 - 256) = v281;
                            *(v256_u *)(v278 - 288) = v280;
                            *(v256_u *)(v278 - 320) = v279;
                            sub_14047eb00(v278 - 192, v278);
                            v282 = *(v256_u *)(v278 + 16);
                            v283 = (uint32_t)v274 + 1;
                            *(v256_u *)(v278 - 160) = *(v256_u *)(v278 + 32);
                            *(v256_u *)(v278 - 176) = v282;
                            v284 = (uint32_t)*(uint16_u *)v273 - 1;
                            v277 = v277 + 192;
                            v274 = (uint32_t)v283;
                        } while (v284 > v283);
                        v285 = v284;
                        a3 = __clobbered_r8;
                        *(uint16_u *)(v232 + 16) = v285;
                        v231 = v231 - 1;
                    }
                }
                a2 = (struct s_1427439e0_1 *)local_288;
                if (v231 == 0) break;
                if ((int32_t)v230 >= v231) break;
            }
        continue_b314:
            v226 = local_278 + 1;
        } while (v226 != local_280);
    }
    v286 = a2->f0x38_16;
    if (v286 != 0) {
        *(uint64_u *)&local_268[16] = (uint64_t)((uint32_t)v286 << 6) * 3;
        v287 = 0;
        do {
            v288 = (struct s_1427439e0_34 *)local_270;
            v289 = (void *)a2->f0x30_64;
            v290 = v288->f0x8_64;
            if (v290 != 0) {
                v291 = v289 + v287;
                ((fn_t)v290)(v291, v288->f0x0_64);
                v289 = (void *)a2->f0x30_64;
            }
            v292 = v289 + v287;
            v293 = v292 + 128;
            v294 = *(uint32_u *)(v292 + 144);
            v295 = *(uint64_u *)v293;
            sub_142746e20(*(uint64_u *)&local_268[56], v294 == -1 ? 0 : v294, v292, ((uint64_t)&g_14678d1bb & 0xffffffffffffff00) | *(uint8_t *)(v292 + 160), *(uint32_u *)(v292 + 172), *(uint32_u *)(v292 + 176), *(int8_t *)(v292 + 143) < 0 ? (uint64_t)v293 : (v295 == 0 ? (uint64_t)&g_14678d1bb : v295), *(uint8_t *)(v292 + 161), *(uint8_t *)(v292 + 162), *(uint8_t *)(v292 + 163), *(uint8_t *)(v292 + 165), *(uint8_t *)(v292 + 167), *(uint8_t *)(v292 + 168), *(uint8_t *)(v292 + 169));
            a2 = (struct s_1427439e0_1 *)local_288;
            v287 = v287 + 192;
        } while (*(uint64_u *)&local_268[16] != v287);
    }
    if (a2->f0x48_16 != 0) {
        v296 = v_eq32x4(xmm7, xmm7);
        *(v256_u *)&local_268[16] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v297 = 0;
        do {
            v298 = (void *)a2->f0x40_64;
            local_278 = v297;
            v299 = v298 + v297 * 176;
            v300 = (void *)v299 + 72;
            if (*(uint16_u *)v300 != 0) {
                v301 = *(uint32_u *)local_228;
                v302 = *(ptr_u *)&local_228[8];
                v303 = v301 - 1;
                v304 = 0;
                do {
                    v305 = (void *)v299 + 64;
                    v306 = v304 << 4;
                    v307 = *(uint64_u *)v305 + v306;
                    v308 = *(uint64_u *)v307;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)(v307 + 15) < 0 ? v307 : (v308 == 0 ? (uint64_t)&g_14678d1bb : v308),   &v309);
                    if (v301 == 0) goto L_b334;
                    v310 = (uint8_t)v309 & 0x7f;
                    v311 = (uint32_t)v309 >> 7;
                    for (;;) {
                        v312 = v311 & v303;
                        v313 = v302 + (uint64_t)v312 * 400;
                        v314 = *(uint128_t *)v313;
                        v315 = movemask8x16(v_eq8x16(v314, v_shuffle8x16(v310, v310, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v315 != 0) {
                            v316 = v313 + 16;
                            v317 = (uint16_t)v315;
                            do {
                                v318 = ctz32(v317);
                                if (*(uint32_u *)(v316 + (uint64_t)v318 * 24) != (uint32_t)v309) goto continue_1427451fb;
                                v319 = (v312 << 4) | v318;
                                if (v319 == -1) goto L_b334;
                                sub_14047eb00(v306 + *(uint64_u *)v305, v302 + (uint64_t)(v319 >> 4) * 400 + (uint64_t)(v318 & 0xf) * 24 + 24);
                                goto L_b334;
                            continue_1427451fb:
                                v320 = (v317 - 1) & v317;
                                v317 = v320;
                            } while (v317 != 0);
                        }
                        if (movemask8x16(v_select8x16(v314, v_neg8x16(v314), v314) & v_ne8x16(v314, 0)) != 0) break;
                        v311 = v312 + 1;
                    }
                L_b334:
                    v304 = v304 + 1;
                } while (v304 < *(uint16_u *)v300);
            }
            v321 = *(ptr_u *)v299;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)((void *)v299 + 15) < 0 ? (uint64_t)v299 : (v321 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v321),   &v322);
            v323 = *(ptr_u *)&local_268[56];
            v324 = v323->f0x50_32;
            if ((((uint32_t)v322 == 0) | (v324 == 0)) == 0) {
                v325 = v324 - 1;
                v326 = (struct s_1427439e0_36 *)v323->f0x58_64;
                v327 = v325 & (uint32_t)v322;
                v328 = *(uint32_u *)((void *)v326 + v327 * 184);
                v329 = v328 != 0;
                if (v328 != 0 && v328 != (uint32_t)v322) {
                    v330 = (void *)v326 + 184;
                    do {
                        v327 = ((uint32_t)((v327 * 184 + (uint64_t)v330 - (uint64_t)v326) >> 3) * 0xe9bd37a7) & v325;
                        v331 = v327 * 184;
                        v332 = *(uint32_u *)((void *)v326 + v331);
                        v329 = v332 != 0;
                    } while (v332 != 0 && v332 != (uint32_t)v322);
                }
                if (__builtin_expect(!!(v329 != 0), 1)) {
                    __trap("bp");
                }
            }
            for (;;) {
                v333 = v323->f0x50_32;
                v334 = (struct s_1427439e0_36 *)v323->f0x58_64;
                if (v333 != 0) {
                    v335 = v333 - 1;
                    v336 = (uint32_t)v322 & v335;
                    v337 = (void *)v334 + v336 * 184;
                    v338 = *(uint32_u *)v337;
                    if (v338 != (uint32_t)v322) {
                        v339 = v338;
                        while (v339 != 0) {
                            v336 = ((uint32_t)(((uint64_t)v337 - (uint64_t)v334 + 184) >> 3) * 0xe9bd37a7) & v335;
                            v337 = (void *)v334 + v336 * 184;
                            v340 = *(uint32_u *)v337;
                            if (v340 == (uint32_t)v322) goto L_b381;
                            v339 = v340;
                        }
                        if (v323->f0x54_32 == v333 * 75 / 100) {
                            v341 = v333;
                            goto L_b351;
                        }
                        *(uint32_u *)v337 = v322;
                        v323->f0x54_32 = v323->f0x54_32 + 1;
                        v334 = (struct s_1427439e0_36 *)v323->f0x58_64;
                        v342 = v323->f0x50_32;
                        v343 = (uint32_t)(((uint64_t)v337 - (uint64_t)v334) >> 3) * 0xe9bd37a7;
                        if (v342 == v343) {
                            v344 = v343;
                        } else {
                            v344 = v343;
                            for (;;) {
                                if (*(uint32_u *)((void *)v334 + (uint64_t)v344 * 184) != 0) break;
                                v345 = v344 + 1;
                                if (v342 == v345) {
                                    v344 = v342;
                                    break;
                                }
                                v344 = v345;
                            }
                        }
                        v346 = v344;
                        v347 = (void *)v334 + v346 * 184;
                        sub_1401bd1f0(v347 + 8, 0, 0);
                        *(uint64_u *)(v347 + 24) = 0;
                        *(uint32_u *)(v347 + 32) = 0;
                        *(uint64_u *)(v347 + 40) = 0;
                        *(uint32_u *)(v347 + 48) = 0;
                        *(uint64_u *)(v347 + 56) = 0;
                        *(uint32_u *)(v347 + 64) = 0;
                        *(uint64_u *)(v347 + 72) = 0;
                        *(uint32_u *)(v347 + 80) = 0;
                        *(uint64_u *)(v347 + 88) = 0;
                        *(uint32_u *)(v347 + 96) = 0;
                        *(uint64_u *)(v347 + 104) = 0;
                        *(uint32_u *)(v347 + 112) = 0;
                        *(uint64_u *)(v347 + 120) = 0;
                        *(uint32_u *)(v347 + 128) = 0;
                        *(uint64_u *)(v347 + 144) = 0;
                        *(uint32_u *)(v347 + 152) = 0;
                        sub_1401bd1f0(v347 + 160, 0, 0);
                        break;
                    }
                L_b381:
                    for (;;) {
                        if (v333 == (uint32_t)v336) {
                            v348 = v333;
                            break;
                        }
                        v348 = (uint32_t)v336;
                        if (*(uint32_u *)((void *)v334 + v348 * 184) != 0) break;
                        v336 = (uint32_t)v336 + 1;
                    }
                    v346 = (uint32_t)v348;
                    break;
                }
                v341 = 0;
            L_b351:
                v349 = v333 << 1;
                v350 = v349 < 33 ? 32 : v349;
                v351 = (struct s_1427439e0_36 *)sub_144d9c140(8, (uint64_t)v350 * 184);
                v352 = *(v256_u *)&local_268[16];
                v323->f0x58_64 = (uint64_t)v351;
                v323->f0x50_32 = v350;
                v353 = ((uint64_t)v350 + 7) & 0xfffffffffffffff8;
                v354 = zext256_64((uint64_t)v350 - 1);
                v355 = v_shuffle64x4(v354, v354, 0, 0, 0, 0);
                v356 = trunc128_256(v355) ^ u128(0x8000000000000000, 0x8000000000000000);
                v357 = xor256(v352, v355);
                v358 = 0;
                do {
                    v359 = v_shuffle64x4(zext256_64(v358), zext256_64(v358), 0, 0, 0, 0);
                    v360 = or256(v359, v256(0x3, 0x2, 0x1, 0x0));
                    v361 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v360) ^ u128(0x8000000000000000, 0x8000000000000000), v356));
                    v362 = v_truncsats32to16x4((((uint128_t)v361 << 64) | v361) ^ v296);
                    if (((uint8_t)v362 & 1) != 0) {
                        v351->f0x0_32 = 0;
                    }
                    if (((uint8_t)(v362 >> 16) & 1) != 0) {
                        v351->f0xb8_32 = 0;
                    }
                    v363 = v_truncsats32to16x8(zext256_128(v356));
                    v364 = concat256_128(v363, v_truncsats32to16x8(v_sgt64x4(xor256(v352, v360), v357)));
                    v365 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v364, v364, 0, 2, 1, 3), 128) ^ v296);
                    if (((uint8_t)v365 & 1) != 0) {
                        v351->f0x170_32 = 0;
                    }
                    if (((uint8_t)(v365 >> 16) & 1) != 0) {
                        v351->f0x228_32 = 0;
                    }
                    v366 = or256(v359, v256(0x7, 0x6, 0x5, 0x4));
                    v367 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v366) ^ u128(0x8000000000000000, 0x8000000000000000), v356));
                    v368 = v_truncsats32to16x4((((uint128_t)v367 << 64) | v367) ^ v296);
                    if (((uint8_t)(v368 >> 32) & 1) != 0) {
                        v351->f0x2e0_32 = 0;
                    }
                    if (((uint8_t)(v368 >> 48) & 1) != 0) {
                        v351->f0x398_32 = 0;
                    }
                    v369 = v_sgt64x4(xor256(v352, v366), v357);
                    v370 = concat256_128(v_truncsats32to16x8(v369), v363);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v370, v370, 0, 2, 1, 3), 128) ^ v296) >> 32) & 1) != 0) {
                        v351->f0x450_32 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v369, v369, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v296) >> 48) & 1) != 0) {
                        v351->f0x508_32 = 0;
                    }
                    v358 = v358 + 8;
                    v351 = (void *)v351 + 1472;
                } while (v353 != v358);
                if (v341 != 0) {
                    v371 = (uint64_t)v341 * 184 + (uint64_t)v334;
                    v372 = v334;
                    for (;;) {
                        v373 = v372->f0x0_32;
                        if (v373 == 0) goto continue_b378;
                        v374 = (struct s_1427439e0_36 *)v323->f0x58_64;
                        v375 = v323->f0x50_32 - 1;
                        v376 = v375 & v373;
                        v377 = (void *)v374 + v376 * 184;
                        if (v377->f0x0_32 != 0) {
                            v378 = (void *)v374 + 184;
                            do {
                                v376 = ((uint32_t)((v376 * 184 + (uint64_t)v378 - (uint64_t)v374) >> 3) * 0xe9bd37a7) & v375;
                                v377 = (void *)v374 + v376 * 184;
                            } while (v377->f0x0_32 != 0);
                        }
                        v377->f0x0_32 = v373;
                        v379 = (void *)v372 + 8;
                        *(uint128_u *)((void *)v377 + 8) = *(uint128_u *)v379;
                        *(uint128_u *)v379 = 0;
                        v377->f0x18_64 = v372->f0x18_64;
                        v377->f0x20_32 = v372->f0x20_32;
                        v372->f0x18_64 = 0;
                        v372->f0x20_32 = 0;
                        v377->f0x28_64 = v372->f0x28_64;
                        v377->f0x30_32 = v372->f0x30_32;
                        v372->f0x28_64 = 0;
                        v372->f0x30_32 = 0;
                        v377->f0x38_64 = v372->f0x38_64;
                        v377->f0x40_32 = v372->f0x40_32;
                        v372->f0x38_64 = 0;
                        v372->f0x40_32 = 0;
                        v377->f0x48_64 = v372->f0x48_64;
                        v377->f0x50_32 = v372->f0x50_32;
                        v372->f0x48_64 = 0;
                        v372->f0x50_32 = 0;
                        v377->f0x58_64 = v372->f0x58_64;
                        v377->f0x60_32 = v372->f0x60_32;
                        v372->f0x58_64 = 0;
                        v372->f0x60_32 = 0;
                        v377->f0x68_64 = v372->f0x68_64;
                        v377->f0x70_32 = v372->f0x70_32;
                        v372->f0x68_64 = 0;
                        v372->f0x70_32 = 0;
                        v377->f0x78_64 = v372->f0x78_64;
                        v377->f0x80_32 = v372->f0x80_32;
                        v372->f0x78_64 = 0;
                        v372->f0x80_32 = 0;
                        v377->f0x88_64 = v372->f0x88_64;
                        v377->f0x90_64 = v372->f0x90_64;
                        v377->f0x98_32 = v372->f0x98_32;
                        v372->f0x90_64 = 0;
                        v372->f0x98_32 = 0;
                        v380 = (void *)v372 + 160;
                        *(uint128_u *)((void *)v377 + 160) = *(uint128_u *)v380;
                        *(uint128_u *)v380 = 0;
                        v381 = v372->f0xb0_8;
                        v377->f0xb0_8 = v381;
                        ((uint64_t (*)(FD_ANYARGS))sub_141bef5e0)(v379, v381);
                        v372->f0x0_32 = 0;
                    continue_b378:
                        if (__builtin_expect(!!((uint64_t)&v372->f0xb8_32 != v371), 1)) {
                            v372 = (void *)v372 + 184;
                        } else {
                            break;
                        }
                    }
                }
                if (__builtin_expect(!!(v334 != NULL), 0)) {
                    sub_144d9c130(v334);
                }
            }
            v382 = (void *)v334 + v346 * 184;
            v383 = v382 + 8;
            sub_14047eb00(v383, v299);
            if (__builtin_expect(!!(v383 == v299), 0)) {
                *(uint64_u *)(v382 + 136) = *(uint64_u *)((void *)v299 + 128);
            } else {
                v384 = v382 + 32;
                v385 = *(uint16_u *)v384;
                v386 = (void *)v299 + 24;
                v387 = *(uint16_u *)v386;
                if (__builtin_expect(!!(v385 != v387), 0)) {
                    v388 = v382 + 34;
                    v389 = *(uint16_u *)v388;
                    if (v389 != 0) {
                        sub_141bef740(*(uint64_u *)(v382 + 24), v389);
                        v390 = *(uint16_u *)v384;
                        v391 = *(uint16_u *)v386;
                    } else {
                        v390 = v385;
                        v391 = v387;
                    }
                    if (v390 == v391) {
                        v392 = *(ptr_u *)(v382 + 24);
                    } else {
                        *(uint16_u *)v384 = v391;
                        *(uint16_u *)v388 = v391;
                        if (v391 == 0) {
                            *(uint64_u *)(v382 + 24) = 0;
                            goto L_b391;
                        }
                        v392 = (struct s_145836c50_0 *)sub_145ccad30(v391);
                        *(ptr_u *)(v382 + 24) = v392;
                        v390 = *(uint16_u *)v384;
                    }
                } else {
                    v390 = v385;
                    v392 = *(ptr_u *)(v382 + 24);
                }
                if (v390 != 0) {
                    v393 = *(ptr_u *)((void *)v299 + 16);
                    v394 = (uint64_t)((uint32_t)v390 << 5) * 3;
                    for (;;) {
                        sub_145836c50(v392, v393);
                        v392 = (void *)v392 + 96;
                        v393 = (void *)v393 + 96;
                        v395 = v394 - 96;
                        if (v394 == 96) break;
                        v394 = v395;
                    }
                }
            L_b391:
                v396 = v382 + 48;
                v397 = *(uint16_u *)v396;
                v398 = (void *)v299 + 40;
                if (v397 != *(uint16_u *)v398) {
                    v399 = v382 + 50;
                    v400 = *(uint16_u *)v399;
                    if (v400 != 0) {
                        v401 = *(uint64_u *)(v382 + 40);
                        v402 = (uint32_t)v400 << 4;
                        v403 = 0;
                        do {
                            sub_1403c9020(v401 + v403);
                            v403 = v403 + 16;
                        } while (v402 != v403);
                        if (v401 != 0) {
                            sub_144d9c130(v401);
                        }
                    }
                    v404 = *(uint16_u *)v396;
                    v405 = *(uint16_u *)v398;
                    if (v404 == v405) {
                        v406 = v404;
                        v407 = *(ptr_u *)(v382 + 40);
                    } else {
                        *(uint16_u *)v396 = v405;
                        *(uint16_u *)v399 = v405;
                        if (v405 == 0) {
                            *(uint64_u *)(v382 + 40) = 0;
                            goto L_b396;
                        }
                        v408 = (uint32_t)v405 << 4;
                        v407 = (struct s_14047eb00_0 *)sub_144d9c140(8, v408);
                        v409 = 0;
                        do {
                            v410 = (void *)v407 + v409;
                            if (v410 != NULL) {
                                sub_1401bd1f0(v410, 0, 0);
                            }
                            v409 = v409 + 16;
                        } while (v408 != v409);
                        *(ptr_u *)(v382 + 40) = v407;
                        v406 = *(uint16_u *)v396;
                    }
                } else {
                    v406 = v397;
                    v407 = *(ptr_u *)(v382 + 40);
                }
                if (v406 != 0) {
                    v411 = *(ptr_u *)((void *)v299 + 32);
                    v412 = (uint32_t)v406 << 4;
                    do {
                        sub_14047eb00(v407, v411);
                        v407 = (void *)v407 + 16;
                        v411 = (void *)v411 + 16;
                        v412 = v412 - 16;
                    } while (v412 != 0);
                }
            L_b396:
                v413 = v382 + 64;
                v414 = *(uint16_u *)v413;
                v415 = (void *)v299 + 56;
                if (v414 != *(uint16_u *)v415) {
                    v416 = v382 + 66;
                    v417 = *(uint16_u *)v416;
                    if (v417 != 0) {
                        v418 = *(uint64_u *)(v382 + 56);
                        v419 = (uint32_t)v417 << 4;
                        v420 = 0;
                        do {
                            sub_1403c9020(v418 + v420);
                            v420 = v420 + 16;
                        } while (v419 != v420);
                        if (v418 != 0) {
                            sub_144d9c130(v418);
                        }
                    }
                    v421 = *(uint16_u *)v413;
                    v422 = *(uint16_u *)v415;
                    if (v421 == v422) {
                        v423 = v421;
                        v424 = *(ptr_u *)(v382 + 56);
                    } else {
                        *(uint16_u *)v413 = v422;
                        *(uint16_u *)v416 = v422;
                        if (v422 == 0) {
                            *(uint64_u *)(v382 + 56) = 0;
                            goto L_b401;
                        }
                        v425 = (uint32_t)v422 << 4;
                        v424 = (struct s_14047eb00_0 *)sub_144d9c140(8, v425);
                        v426 = 0;
                        do {
                            v427 = (void *)v424 + v426;
                            if (v427 != NULL) {
                                sub_1401bd1f0(v427, 0, 0);
                            }
                            v426 = v426 + 16;
                        } while (v425 != v426);
                        *(ptr_u *)(v382 + 56) = v424;
                        v423 = *(uint16_u *)v413;
                    }
                } else {
                    v423 = v414;
                    v424 = *(ptr_u *)(v382 + 56);
                }
                if (v423 != 0) {
                    v428 = *(ptr_u *)((void *)v299 + 48);
                    v429 = (uint32_t)v423 << 4;
                    do {
                        sub_14047eb00(v424, v428);
                        v424 = (void *)v424 + 16;
                        v428 = (void *)v428 + 16;
                        v429 = v429 - 16;
                    } while (v429 != 0);
                }
            L_b401:
                v430 = v382 + 80;
                v431 = *(uint16_u *)v430;
                if (v431 == *(uint16_u *)v300) {
                    v432 = v431;
                    v433 = *(ptr_u *)(v382 + 72);
                } else {
                    v434 = v382 + 82;
                    v435 = *(uint16_u *)v434;
                    if (v435 != 0) {
                        v436 = *(uint64_u *)(v382 + 72);
                        v437 = (uint32_t)v435 << 4;
                        v438 = 0;
                        do {
                            sub_1403c9020(v436 + v438);
                            v438 = v438 + 16;
                        } while (v437 != v438);
                        if (v436 != 0) {
                            sub_144d9c130(v436);
                        }
                    }
                    v439 = *(uint16_u *)v300;
                    v440 = *(uint16_u *)v430;
                    if (v440 != v439) {
                        *(uint16_u *)v430 = v439;
                        *(uint16_u *)v434 = v439;
                        if (v439 == 0) {
                            *(uint64_u *)(v382 + 72) = 0;
                            goto L_b420;
                        }
                        v441 = (uint32_t)v439 << 4;
                        v433 = (struct s_14047eb00_0 *)sub_144d9c140(8, v441);
                        v442 = 0;
                        do {
                            v443 = (void *)v433 + v442;
                            if (v443 != NULL) {
                                sub_1401bd1f0(v443, 0, 0);
                            }
                            v442 = v442 + 16;
                        } while (v441 != v442);
                        *(ptr_u *)(v382 + 72) = v433;
                        v432 = *(uint16_u *)v430;
                    } else {
                        v432 = v440;
                        v433 = *(ptr_u *)(v382 + 72);
                    }
                }
                if (v432 != 0) {
                    v444 = *(ptr_u *)((void *)v299 + 64);
                    v445 = (uint32_t)v432 << 4;
                    do {
                        sub_14047eb00(v433, v444);
                        v433 = (void *)v433 + 16;
                        v444 = (void *)v444 + 16;
                        v445 = v445 - 16;
                    } while (v445 != 0);
                }
            L_b420:
                v446 = v382 + 96;
                v447 = *(uint16_u *)v446;
                v448 = (void *)v299 + 88;
                v449 = *(uint16_u *)v448;
                if (v447 == v449 || *(uint16_u *)(v382 + 98) == 0) {
                    v450 = v447;
                    v451 = v449;
                } else {
                    v452 = *(uint64_u *)(v382 + 88);
                    if (v452 == 0) {
                        v450 = v447;
                        v451 = v449;
                    } else {
                        sub_144d9c130(v452);
                        v450 = *(uint16_u *)v446;
                        v451 = *(uint16_u *)v448;
                    }
                }
                if (v450 != v451) {
                    *(uint16_u *)v446 = v451;
                    *(uint16_u *)(v382 + 98) = v451;
                    if (v451 == 0) {
                        *(uint64_u *)(v382 + 88) = 0;
                        goto L_b437;
                    }
                    v453 = (uint32_t)v451 << 3;
                    v454 = sub_144d9c140(8, v453);
                    v455 = 0;
                    do {
                        v456 = (void *)(v454 + v455);
                        if (v456 != NULL) {
                            *(uint64_u *)v456 = 0;
                        }
                        v455 = v455 + 8;
                    } while (v453 != v455);
                    *(uint64_u *)(v382 + 88) = v454;
                    v451 = *(uint16_u *)v446;
                } else {
                    v454 = *(uint64_u *)(v382 + 88);
                }
                if (v451 != 0) {
                    v457 = *(ptr_u *)((void *)v299 + 80);
                    v458 = (uint32_t)v451 << 3;
                    v459 = 0;
                    do {
                        *(uint64_u *)(v454 + v459) = *(uint64_u *)(v457 + v459);
                        v459 = v459 + 8;
                    } while (v458 != v459);
                }
            L_b437:
                v460 = v382 + 112;
                v461 = *(uint16_u *)v460;
                v462 = (void *)v299 + 104;
                v463 = *(uint16_u *)v462;
                if (v461 == v463 || *(uint16_u *)(v382 + 114) == 0) {
                    v464 = v461;
                    v465 = v463;
                } else {
                    v466 = *(uint64_u *)(v382 + 104);
                    if (v466 == 0) {
                        v464 = v461;
                        v465 = v463;
                    } else {
                        sub_144d9c130(v466);
                        v464 = *(uint16_u *)v460;
                        v465 = *(uint16_u *)v462;
                    }
                }
                if (v464 != v465) {
                    *(uint16_u *)v460 = v465;
                    *(uint16_u *)(v382 + 114) = v465;
                    if (v465 == 0) {
                        *(uint64_u *)(v382 + 104) = 0;
                        goto L_b454;
                    }
                    v467 = (uint32_t)v465 << 3;
                    v468 = sub_144d9c140(8, v467);
                    v469 = 0;
                    do {
                        v470 = (void *)(v468 + v469);
                        if (v470 != NULL) {
                            *(uint64_u *)v470 = 0;
                        }
                        v469 = v469 + 8;
                    } while (v467 != v469);
                    *(uint64_u *)(v382 + 104) = v468;
                    v465 = *(uint16_u *)v460;
                } else {
                    v468 = *(uint64_u *)(v382 + 104);
                }
                if (v465 != 0) {
                    v471 = *(ptr_u *)((void *)v299 + 96);
                    v472 = (uint32_t)v465 << 3;
                    v473 = 0;
                    do {
                        *(uint64_u *)(v468 + v473) = *(uint64_u *)(v471 + v473);
                        v473 = v473 + 8;
                    } while (v472 != v473);
                }
            L_b454:
                v474 = v382 + 128;
                v475 = *(uint16_u *)v474;
                v476 = (void *)v299 + 120;
                v477 = *(uint16_u *)v476;
                if (v475 == v477 || *(uint16_u *)(v382 + 130) == 0) {
                    v478 = v475;
                    v479 = v477;
                } else {
                    v480 = *(uint64_u *)(v382 + 120);
                    if (v480 == 0) {
                        v478 = v475;
                        v479 = v477;
                    } else {
                        sub_144d9c130(v480);
                        v478 = *(uint16_u *)v474;
                        v479 = *(uint16_u *)v476;
                    }
                }
                if (v478 != v479) {
                    *(uint16_u *)v474 = v479;
                    *(uint16_u *)(v382 + 130) = v479;
                    if (v479 == 0) {
                        *(uint64_u *)(v382 + 120) = 0;
                        goto L_b469;
                    }
                    v481 = (void *)sub_144d9c140(4, (uint32_t)v479 << 2);
                    v482 = *(v256_u *)&local_268[16];
                    v483 = concat256_128(__clobbered_ymm12h, xmm12);
                    v484 = v_eq32x8(v483, v483);
                    v485 = (uint64_t)v479 + 0x3fffffffffffffff;
                    v486 = v485 & 0x3fffffffffffffff;
                    v487 = v486 - ((uint32_t)v485 & 7) + 8;
                    v488 = or256(v482, v_shuffle64x4(zext256_64(v486), zext256_64(v486), 0, 0, 0, 0));
                    v489 = 0;
                    v490 = 0;
                    do {
                        v491 = v481 + v489;
                        v489 = v489 + 32;
                        v492 = v_shuffle64x4(zext256_64(v490), zext256_64(v490), 0, 0, 0, 0);
                        v493 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v491 + 24), (uint128_t)((uint64_t)v491 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v491 + 16), (uint128_t)((uint64_t)v491 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v491 + 8), (uint128_t)((uint64_t)v491 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v491, (uint128_t)((uint64_t)v491 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v494 = xor256(v484, v_shuffle64x4(v493, v493, 0, 2, 1, 3));
                        v495 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v482, or256(v492, v256(0x7, 0x6, 0x5, 0x4))), v488)), v_truncsats32to16x8(v_sgt64x4(xor256(v482, or256(v492, v256(0x3, 0x2, 0x1, 0x0))), v488)));
                        v496 = xor256(v484, v_shuffle64x4(v495, v495, 0, 2, 1, 3));
                        v497 = (((uint128_t)v_truncsats32to16x4(extract128_256(v496, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v496))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v494, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v494)));
                        v498 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v497, v497, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v481,   v490,   trunc128_256(v498),   0,   extract128_256(v498, 128),   0);
                        v490 = v490 + 8;
                    } while (v487 != v490);
                    *(ptr_u *)(v382 + 120) = v481;
                    v479 = *(uint16_u *)v474;
                    xmm12 = trunc128_256(v484);
                } else {
                    v481 = *(ptr_u *)(v382 + 120);
                }
                if (v479 != 0) {
                    v499 = *(ptr_u *)((void *)v299 + 112);
                    v500 = (uint32_t)v479 << 2;
                    v501 = 0;
                    do {
                        *(uint32_u *)(v481 + v501) = *(uint32_u *)(v499 + v501);
                        v501 = v501 + 4;
                    } while (v500 != v501);
                }
            L_b469:
                *(uint64_u *)(v382 + 136) = *(uint64_u *)((void *)v299 + 128);
                v502 = v382 + 152;
                v503 = *(uint16_u *)v502;
                v504 = (void *)v299 + 144;
                v505 = *(uint16_u *)v504;
                if (v503 == v505 || *(uint16_u *)(v382 + 154) == 0) {
                    v506 = v503;
                    v507 = v505;
                } else {
                    v508 = *(uint64_u *)(v382 + 144);
                    if (v508 == 0) {
                        v506 = v503;
                        v507 = v505;
                    } else {
                        sub_144d9c130(v508);
                        v506 = *(uint16_u *)v502;
                        v507 = *(uint16_u *)v504;
                    }
                }
                if (v506 != v507) {
                    *(uint16_u *)v502 = v507;
                    *(uint16_u *)(v382 + 154) = v507;
                    if (v507 == 0) {
                        *(uint64_u *)(v382 + 144) = 0;
                        goto continue_b474;
                    }
                    v509 = (uint64_t)v507 + 0x1fffffffffffffff;
                    v510 = sub_144d9c140(4, (uint32_t)v507 << 3);
                    v511 = v509 & 0x1fffffffffffffff;
                    v512 = v511 - ((uint32_t)v509 & 7) + 8;
                    v513 = or256(v_shuffle64x4(zext256_64(v511), zext256_64(v511), 0, 0, 0, 0), *(v256_u *)&local_268[16]);
                    v514 = 0;
                    v515 = 0;
                    do {
                        v516 = (void *)(v510 + v514);
                        v517 = *(v256_u *)&local_268[16];
                        v518 = v_shuffle64x4(zext256_64(v515), zext256_64(v515), 0, 0, 0, 0);
                        v519 = v_eq32x8(v517, v517);
                        v520 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v518, *(v256_u *)&g_145f437a0), v517), v513)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v518, *(v256_u *)&g_145f43780), v517), v513)));
                        v521 = xor256(v_shuffle64x4(v520, v520, 0, 2, 1, 3), v519);
                        v522 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v516 + 48), (uint128_t)((uint64_t)v516 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v516 + 32), (uint128_t)((uint64_t)v516 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v516 + 16), (uint128_t)((uint64_t)v516 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v516, (uint128_t)((uint64_t)v516 + 8), 0, 2)), v256(0, 0, 0, 0))));
                        v523 = xor256(v_shuffle64x4(v522, v522, 0, 2, 1, 3), v519);
                        v524 = (((uint128_t)v_truncsats32to16x4(extract128_256(v521, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v521))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v523, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v523)));
                        if (((uint8_t)v524 & 1) != 0) {
                            *(uint32_u *)(v510 + (v515 << 3)) = 0;
                        }
                        v525 = v_shuffle32x4(v524, v524, 0, 2, 1, 3);
                        if (((uint8_t)(v525 >> 16) & 1) != 0) {
                            *(uint32_u *)(v510 + (v515 << 3) + 8) = 0;
                        }
                        if (((uint8_t)(v525 >> 32) & 1) != 0) {
                            *(uint32_u *)(v510 + (v515 << 3) + 16) = 0;
                        }
                        if (((uint8_t)(v525 >> 48) & 1) != 0) {
                            *(uint32_u *)(v510 + (v515 << 3) + 24) = 0;
                        }
                        if (((uint8_t)(v525 >> 64) & 1) != 0) {
                            *(uint32_u *)(v510 + (v515 << 3) + 32) = 0;
                        }
                        if (((uint8_t)(v525 >> 80) & 1) != 0) {
                            *(uint32_u *)(v510 + (v515 << 3) + 40) = 0;
                        }
                        if (((uint8_t)(v525 >> 96) & 1) != 0) {
                            *(uint32_u *)(v510 + (v515 << 3) + 48) = 0;
                        }
                        if (((uint8_t)(v525 >> 112) & 1) != 0) {
                            *(uint32_u *)(v510 + (v515 << 3) + 56) = 0;
                        }
                        v515 = v515 + 8;
                        v514 = v514 + 64;
                    } while (v512 != v515);
                    *(uint64_u *)(v382 + 144) = v510;
                    v507 = *(uint16_u *)v502;
                } else {
                    v510 = *(uint64_u *)(v382 + 144);
                }
                if (v507 == 0) goto continue_b474;
                v526 = *(ptr_u *)((void *)v299 + 136);
                v527 = (uint32_t)v507 << 3;
                v528 = 0;
                for (;;) {
                    *(uint64_u *)(v510 + v528) = *(uint64_u *)(v526 + v528);
                    v528 = v528 + 8;
                    if (v527 == v528) break;
                }
            }
        continue_b474:
            sub_14047eb00(v382 + 160, (void *)v299 + 152);
            a2 = (struct s_1427439e0_1 *)local_288;
            v529 = local_278;
            *(uint8_t *)(v382 + 176) = *(uint8_t *)((void *)v299 + 168);
            v297 = v529 + 1;
        } while (v297 < a2->f0x48_16);
    }
    v530 = a2->f0x58_16;
    if (v530 != 0) {
        v531 = (uint32_t)v530 << 4;
        v532 = 0;
        do {
            v533 = a2->f0x50_64 + v532;
            v534 = *(uint64_u *)v533;
            sub_144077690(*(uint64_u *)&g_14abcd240, *(int8_t *)(v533 + 15) < 0 ? v533 : (v534 == 0 ? (uint64_t)&g_14678d1bb : v534));
            v532 = v532 + 16;
        } while (v531 != v532);
    }
    sub_141dbd480(local_228);
    v535 = *(uint64_u *)&local_228[8];
    if (v535 != 0) {
        sub_144d9c130(v535);
    }
    return;
}

int32_t sub_1427462b0(void *a1, void *a2, uint32_t a3)
{
    void *v1, *v20, *v22, *v23;
    uint64_t v2, v4, v5, v6, v7, v9, v11, v12, v14, v16, v18, v19;
    uint8_t v3, v8, v13, v15, v17;
    uint32_t v10, v21;
    struct s_14056eb30_0 *v24;
    uint8_t local_1a8[56];
    uint8_t local_162;
    uint8_t local_161[17];
    uint8_t local_150[16];
    uint64_t local_140;
    uint8_t local_138[256];

    local_140 = (uint64_t)a1;
    local_162 = 0;
    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    sub_140643cd0();
    v1 = (void *)sub_1454524e0(a1);
    *(uint64_u *)&local_161[8] = 0xa4091213ce0012fe;
    *(uint8_t *)local_161 = 1;
    *(uint64_u *)&local_161[1] = 0xfe00ffff0c0af806;
    *(uint8_t *)&local_161[16] = 1;
    v2 = 0xfffffffffffffff1;
    v3 = 106;
    do {
        v4 = (uint64_t)local_1a8 + v2;
        *(uint8_t *)(v4 + 103) = *(uint8_t *)(v4 + 87) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 0);
    _stricmp(v1, local_150);
    if (*(uint8_t *)&local_161[16] == 1) {
        v5 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_1a8 + v5 + 103) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    v6 = (uint64_t)v1 - (uint64_t)a1;
    sub_142749870();
    sub_1427498b0();
    sub_1427498f0();
    *(uint64_u *)&local_161[8] = 0x9c010a0bc6f90af6;
    *(uint64_u *)&local_161[1] = 0xf6f80702fa02f201;
    *(uint8_t *)&local_161[16] = 1;
    v7 = 0xfffffffffffffff1;
    v8 = 114;
    do {
        v9 = (uint64_t)local_1a8 + v7;
        *(uint8_t *)(v9 + 103) = *(uint8_t *)(v9 + 87) + v8;
        v7 = v7 + 1;
        v8 = v8 - 1;
    } while (v7 != 0);
    v10 = (uint32_t)_stricmp(v1, local_150);
    if (*(uint8_t *)&local_161[16] == 1) {
        v11 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_1a8 + v11 + 103) = 0;
            v11 = v11 + 1;
        } while (v11 != 0);
    }
    if ((uint8_t)a3 == 0) {
        if (*(uint8_t *)g_1477e6e36 == 0) {
            *(uint8_t *)g_1477e6e36 = 1;
            v12 = 0xffffffffffffffeb;
            v13 = 255;
            do {
                *(uint8_t *)(g_1477e6e4c + v12) = *(uint8_t *)(g_1477e6e36 + v12) + v13;
                v12 = v12 + 1;
                v13 = v13 - 1;
            } while (v12 != 0);
        }
        if ((uint8_t)sub_142749930(v1, a1, a2, &local_162, local_161, &g_1477e6e37, &g_1477e6eb1) == 0) {
            if (*(uint8_t *)g_1477e6e5d == 0) {
                *(uint8_t *)g_1477e6e5d = 1;
                v14 = 0xffffffffffffffef;
                v15 = 56;
                do {
                    *(uint8_t *)(g_1477e6e6f + v14) = *(uint8_t *)(g_1477e6e5d + v14) + v15;
                    v14 = v14 + 1;
                    v15 = v15 - 1;
                } while (v14 != 0);
            }
            if ((uint8_t)sub_142749930(v1, a1, a2, &local_162, local_161, &g_1477e6e5e, &g_1477e6ea2) == 0) {
                if (*(uint8_t *)g_1477e6e84 == 0) {
                    *(uint8_t *)g_1477e6e84 = 1;
                    v16 = 0xffffffffffffffeb;
                    v17 = 192;
                    do {
                        *(uint8_t *)(g_1477e6e9a + v16) = *(uint8_t *)(g_1477e6e84 + v16) + v17;
                        v16 = v16 + 1;
                        v17 = v17 - 1;
                    } while (v16 != 0);
                }
                *(ptr_u *)&local_1a8[32] = local_161;
                *(ptr_u *)&local_1a8[48] = (void *)&g_1477e6ebf;
                *(ptr_u *)&local_1a8[40] = (void *)&g_1477e6e85;
                sub_142749930(v1, a1, a2, &local_162, *(uint64_u *)&local_1a8[32], *(uint64_u *)&local_1a8[40], *(uint64_u *)&local_1a8[48]);
            }
        }
    } else {
        *(ptr_u *)&local_1a8[40] = v1;
        *(ptr_u *)&local_1a8[48] = (void *)&g_1477e6ea2;
        *(ptr_u *)&local_1a8[32] = local_161;
        sub_142749930(v1, a1, a2, &local_162, *(uint64_u *)&local_1a8[32], *(uint64_u *)&local_1a8[40], *(uint64_u *)&local_1a8[48]);
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v1,   &v18);
    if ((uint32_t)v18 != 0x92da3eb7) {
        v19 = ((uint64_t)a1 & 0xffffffffffffff00) | local_162;
    } else {
        sub_144dac8f0(a2, &local_140, v6);
        v20 = a2 + strlen(a2);
        *(uint8_t *)(v20 + 8) = 0;
        *(uint64_u *)v20 = 0x737473696c78662f;
        v21 = *(uint32_u *)&g_14690bfc8;
        if (v21 > 5) {
            v22 = (void *)&g_14678d1bb;
        } else {
            v22 = *(ptr_u *)(g_1462e7c60 + ((uint64_t)v21 << 3));
        }
        strcat(a2, v22);
        v23 = a2 + strlen(a2);
        *(uint32_u *)v23 = 0x6670722e;
        *(uint8_t *)(v23 + 4) = 0;
        v19 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    sub_14555cb80(a2, local_138);
    if (((uint8_t)v19 & 1) != 0 && v10 != 0) {
        v24 = (struct s_14056eb30_0 *)sub_140643cd0();
        v19 = (uint32_t)sub_14056eb10(v24, local_138, &g_14678d1bb);
    }
    return (v19 & 0xffffffffffffff00) | ((uint8_t)v19 & 1);
}

void sub_142746640(struct s_142746640_0 *a1, struct s_142746640_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v46, v47, v51;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v49, *v53, *v54;
    uint8_t v7;
    uint128_t v10, v50;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48, v52;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v11 != 0), 1)) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + (uint64_t)v14 * 24) != v5) goto continue_1427466ee;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1427466ee:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(v9 + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 400;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)((void *)(v37 + v38) + 8) = 0x8080808080808080;
            v38 = v38 + 400;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 400 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = v40 + 16;
                v42 = 0;
                do {
                    v43 = v40 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v44 = (void *)a1->f0x8_64;
                    v45 = v41 + v42 * 24;
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = v44 + v48 * 400;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(v49 + v52) = (uint8_t)v46 & 0x7f;
                    v53 = v49 + v52 * 24;
                    *(uint32_u *)(v53 + 16) = *(uint32_u *)v45;
                    v54 = v45 + 8;
                    *(uint128_u *)(v53 + 24) = *(uint128_u *)v54;
                    *(uint128_u *)v54 = 0;
                    *(uint8_t *)v43 = 128;
                    sub_1403c9020(v54);
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = v40 + 400;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}

void sub_142746960(void *a1, void *a2, uint64_t a3)
{
    void *v1, *v3, *v4, *v33;
    uint64_t v2, v6, v10, v14, v16, v17, v18, v20, v21, v22, v24, v25, v26, v28, v29, v30, v36, v37, v38,
        v40, v41, v42, v44, v45, v46;
    uint8_t v5;
    struct s_1403c9020_0 *v7, *v9;
    uint32_t v8, v12;
    struct s_1403c9020_0 *v11, *v13;
    uint16_t v15, v19, v23, v27, v31, v35, v39, v43;
    struct s_142746960_38 *v32, *v34;
    uint8_t local_f0[108];
    uint8_t local_80[48];
    uint8_t local_50[32];

    v1 = *(ptr_u *)&g_14abcd240;
    *(uint64_u *)local_f0 = 0;
    *(uint32_u *)&local_f0[8] = 0;
    *(uint64_u *)&local_f0[16] = 0;
    *(uint32_u *)&local_f0[24] = 0;
    *(uint64_u *)&local_f0[32] = 0;
    *(uint32_u *)&local_f0[40] = 0;
    *(uint64_u *)&local_f0[48] = 0;
    *(uint32_u *)&local_f0[56] = 0;
    *(uint64_u *)&local_f0[64] = 0;
    *(uint32_u *)&local_f0[72] = 0;
    *(uint64_u *)&local_f0[80] = 0;
    *(uint32_u *)&local_f0[88] = 0;
    *(uint64_u *)&local_f0[96] = 0;
    *(uint32_u *)&local_f0[104] = 0;
    *(v256_u *)local_80 = v256(0, 0, 0, 0);
    *(v256_u *)&local_80[16] = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = *(ptr_u *)v2;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v3 = v1 + 104;
        v4 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v3;
    } else {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        v4 = v3;
    }
    *(uint128_u *)&local_50[8] = *(uint128_u *)(v3 + 8);
    *(ptr_u *)local_50 = (void *)&g_14667d140;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_50[24] = *(uint64_u *)v2;
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        *(ptr_u *)&local_50[24] = v4;
    }
    *(uint64_u *)&local_50[16] = *(uint64_u *)&local_50[16] | 0x804000000;
    *(ptr_u *)v2 = local_50;
    sub_1427475f0(a1, a2, local_f0);
    sub_1427439e0(a1, local_f0, a3);
    *(ptr_u *)local_50 = (void *)&g_14667d140;
    v6 = *(uint64_u *)&local_50[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v2 = v6;
    v7 = *(ptr_u *)&local_80[40];
    v8 = *(uint32_u *)&local_80[36];
    if (v8 != 0) {
        v9 = v7;
        v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
        do {
            sub_1403c9020(v9);
            v9 = (void *)v9 + 24;
            v10 = v10 - 24;
        } while (v10 != 0);
    }
    *(uint32_u *)&local_80[36] = 0;
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&local_80[32] = 0;
    *(uint64_u *)&local_80[40] = 0;
    v11 = *(ptr_u *)&local_80[24];
    v12 = *(uint32_u *)&local_80[20];
    if (v12 != 0) {
        v13 = v11;
        v14 = (uint64_t)v12 << 4;
        do {
            sub_1403c9020(v13);
            v13 = (void *)v13 + 16;
            v14 = v14 - 16;
        } while (v14 != 0);
    }
    *(uint32_u *)&local_80[20] = 0;
    if (v11 != NULL) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&local_80[16] = 0;
    *(uint64_u *)&local_80[24] = 0;
    sub_141fa5160(local_80);
    v15 = *(uint16_u *)&local_f0[106];
    if (v15 != 0) {
        v16 = *(uint64_u *)&local_f0[96];
        v17 = (uint32_t)v15 << 4;
        v18 = 0;
        do {
            sub_1403c9020(v16 + v18);
            v18 = v18 + 16;
        } while (v17 != v18);
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    v19 = *(uint16_u *)&local_f0[90];
    if (v19 != 0) {
        v20 = *(uint64_u *)&local_f0[80];
        v21 = (uint32_t)v19 << 4;
        v22 = 0;
        do {
            sub_1403c9020(v20 + v22);
            v22 = v22 + 16;
        } while (v21 != v22);
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    v23 = *(uint16_u *)&local_f0[74];
    if (v23 != 0) {
        v24 = *(uint64_u *)&local_f0[64];
        v25 = (uint64_t)v23 * 176;
        v26 = 0;
        do {
            sub_141bef5e0(v24 + v26);
            v26 = v26 + 176;
        } while (v25 != v26);
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    v27 = *(uint16_u *)&local_f0[58];
    if (v27 != 0) {
        v28 = *(uint64_u *)&local_f0[48];
        v29 = (uint64_t)((uint32_t)v27 << 6) * 0xfffffffffffffffd;
        v30 = 128;
        for (;;) {
            sub_1403c9020(v28 + v30);
            if (v29 + v30 != -64) {
                v30 = v30 + 192;
            } else {
                break;
            }
        }
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    v31 = *(uint16_u *)&local_f0[42];
    if (v31 != 0) {
        v32 = *(ptr_u *)&local_f0[32];
        v33 = (void *)v32 + (uint64_t)v31 * 24;
        v34 = v32;
        do {
            v35 = v34->f0x12_16;
            if (v35 == 0) goto continue_b46;
            v36 = v34->f0x8_64;
            v37 = (uint64_t)((uint32_t)v35 << 6) * 0xfffffffffffffffd;
            v38 = 128;
            for (;;) {
                sub_1403c9020(v36 + v38);
                if (v37 + v38 != -64) {
                    v38 = v38 + 192;
                } else {
                    break;
                }
            }
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
        continue_b46:
            v34 = (void *)v34 + 24;
        } while (v34 != v33);
        if (v32 != NULL) {
            sub_144d9c130(v32);
        }
    }
    v39 = *(uint16_u *)&local_f0[26];
    if (v39 != 0) {
        v40 = *(uint64_u *)&local_f0[16];
        v41 = (uint32_t)v39 << 4;
        v42 = 0;
        do {
            sub_1403c9020(v40 + v42);
            v42 = v42 + 16;
        } while (v41 != v42);
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
    }
    v43 = *(uint16_u *)&local_f0[10];
    if (v43 == 0) {
        return;
    }
    v44 = *(uint64_u *)local_f0;
    v45 = (uint32_t)v43 << 4;
    v46 = 0;
    do {
        sub_1403c9020(v44 + v46);
        v46 = v46 + 16;
    } while (v45 != v46);
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    return;
}

void sub_142746e20(struct s_142746e20_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint8_t a13, uint8_t a14)
{
    uint64_t v1, v2, v3, v4, v5, v7, v22, v25, v27, v36, v37;
    struct s_14128ba10_0 *v6;
    uint8_t v8, v12, v13, v14, v15, v16, v17, v18;
    void *v9, *v24, *v26, *v28, *v29, *v33, *v41, *v42;
    uint32_t v10, v11, v19, v20, v21, v23;
    v256_t v30, v31, v32, v34, v38, v39, v40, v43;
    struct s_1403c9020_0 *v35;
    uint8_t local_228[128];
    uint8_t local_1a8[64];
    uint8_t local_160[16];
    uint8_t local_148[264];

    sub_14555cb80(a3, local_148);
    if (a1->f0x44_32 != 0) {
        v1 = *(uint64_u *)_stricmp;
        v2 = 0;
        v3 = 0;
        do {
            v4 = a1->f0x48_64 + v2;
            v5 = *(uint64_u *)v4;
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(*(int8_t *)(v4 + 15) < 0 ? v4 : (v5 == 0 ? (uint64_t)&g_14678d1bb : v5), local_148)   == 0) {
                return;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < a1->f0x44_32);
    }
    sub_1401bd1f0(local_1a8, 0, 0);
    *(uint64_u *)&local_1a8[16] = 0xffffffff000002aa;
    *(uint64_u *)&local_1a8[24] = 0;
    *(uint64_u *)&local_1a8[29] = 0;
    *(uint32_u *)&local_1a8[37] = 1;
    *(uint8_t *)&local_1a8[41] = 1;
    *(uint64_u *)&local_1a8[44] = 0;
    *(uint64_u *)&local_1a8[56] = 0;
    *(v256_u *)local_228 = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[96] = v256(0, 0, 0, 0);
    v6 = (struct s_14128ba10_0 *)sub_140643cd0();
    sub_14128ba10(v6, local_228, 128, local_148, &g_14678d1bb, 0);
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(1, local_228,   &v7);
    *(uint64_u *)&local_1a8[56] = v7;
    if (sub_142747240(a1, v7) != 0) {
        sub_1403c9020(local_1a8);
        return;
    }
    v8 = a10;
    v9 = (void *)a7;
    v10 = a6;
    v11 = a5;
    v12 = a11;
    v13 = a9;
    v14 = a8;
    *(uint32_u *)&local_1a8[20] = a1->f0x4_32;
    *(uint32_u *)&local_1a8[16] = a2;
    *(uint8_t *)&local_1a8[32] = a4;
    *(uint8_t *)&local_1a8[35] = v8;
    if (v8 == 0) {
        v15 = 0;
    } else {
        v15 = a1->f0x12c_32;
    }
    *(uint8_t *)&local_1a8[36] = v15;
    *(uint32_u *)&local_1a8[44] = v11;
    *(uint32_u *)&local_1a8[48] = v10;
    sub_14079e350(local_1a8, v9);
    v16 = a12;
    v17 = a13;
    v18 = a14;
    *(uint8_t *)&local_1a8[33] = v14;
    *(uint8_t *)&local_1a8[34] = v13;
    *(uint8_t *)&local_1a8[37] = v12;
    *(uint8_t *)&local_1a8[39] = v16;
    *(uint8_t *)&local_1a8[40] = v17;
    *(uint8_t *)&local_1a8[41] = v18;
    if (__builtin_expect(!!(*(uint32_u *)&local_1a8[44] == 9), 1)) {
        sub_1403c9020(local_1a8);
        return;
    }
    v19 = a1->f0x4_32;
    sub_142747310((void *)a1 + 16, local_160, &local_1a8[56]);
    *(uint32_u *)(*(uint64_u *)local_160 + ((uint64_t)*(uint32_u *)&local_160[12] << 4) + 8) = v19;
    v20 = a1->f0x4_32;
    if (v20 == a1->f0x0_32) {
        v21 = (v20 > 1 ? v20 >> 1 : 1) + v20;
        v22 = sub_144d9c140(8, ((uint64_t)v21 << 6) + ((uint64_t)v21 << 7));
        v23 = a1->f0x4_32;
        if (v23 != 0) {
            v24 = (void *)a1->f0x8_64;
            v25 = ((uint64_t)v23 << 6) + ((uint64_t)v23 << 7);
            v26 = v24 + 144;
            v27 = 0;
            do {
                v28 = (void *)(v22 + v27);
                if (v28 != NULL) {
                    v29 = v26 + v27;
                    v30 = *(v256_u *)(v29 - 144);
                    v31 = *(v256_u *)(v29 - 112);
                    v32 = *(v256_u *)(v29 - 80);
                    *(v256_u *)(v28 + 96) = *(v256_u *)(v29 - 48);
                    *(v256_u *)(v28 + 64) = v32;
                    *(v256_u *)(v28 + 32) = v31;
                    *(v256_u *)v28 = v30;
                    v33 = v29 - 16;
                    *(uint128_u *)(v28 + 128) = *(uint128_u *)v33;
                    *(uint128_u *)v33 = 0;
                    v34 = *(v256_u *)v29;
                    *(v256_u *)(v28 + 160) = *(v256_u *)(v29 + 16);
                    *(v256_u *)(v28 + 144) = v34;
                }
                v27 = v27 + 192;
            } while (v25 != v27);
            v35 = v24 + 128;
            do {
                sub_1403c9020(v35);
                v35 = (void *)v35 + 192;
                v25 = v25 - 192;
            } while (v25 != 0);
        }
        v36 = a1->f0x8_64;
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
        a1->f0x8_64 = v22;
        a1->f0x0_32 = v21;
        v37 = a1->f0x4_32;
    } else {
        v37 = v20;
        v22 = a1->f0x8_64;
    }
    a1->f0x4_32 = v37 + 1;
    if (v22 == 0) {
        sub_1403c9020(local_1a8);
        return;
    }
    v38 = *(v256_u *)local_228;
    v39 = *(v256_u *)&local_228[32];
    v40 = *(v256_u *)&local_228[64];
    v41 = (void *)(v22 + (uint64_t)(uint32_t)v37 * 192);
    v42 = v41 + 128;
    *(v256_u *)(v41 + 96) = *(v256_u *)&local_228[96];
    *(v256_u *)(v41 + 64) = v40;
    *(v256_u *)(v41 + 32) = v39;
    *(v256_u *)v41 = v38;
    if (*(int8_t *)&local_1a8[15] > -1) {
        sub_1401bd1f0(v42, *(uint64_u *)local_1a8, *(uint16_u *)&local_1a8[8]);
    } else {
        *(uint128_u *)v42 = *(uint128_u *)local_1a8;
    }
    v43 = *(v256_u *)&local_1a8[16];
    *(v256_u *)(v41 + 160) = *(v256_u *)&local_1a8[32];
    *(v256_u *)(v41 + 144) = v43;
    sub_1403c9020(local_1a8);
    return;
}

uint64_t sub_142747240(struct s_142747240_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v12, v14;
    uint64_t v3, v4, v6, v10, v11;
    void *v5, *v9, *v13;
    uint8_t v7, v8;

    v1 = a1->f0x10_32;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = a1->f0x18_64;
    v4 = v2 & (uint32_t)a2;
    v5 = (void *)(v3 + (v4 << 4));
    v6 = *(uint64_u *)v5;
    v7 = v6 != 0;
    v8 = v7;
    if (((v6 != a2) & v7) == 1) {
        v9 = (void *)(v3 + 16);
        for (;;) {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v9 - v3) >> 4) & v2;
            v5 = (void *)(v3 + (v4 << 4));
            v10 = *(uint64_u *)v5;
            v8 = v10 != 0;
            if (v10 == 0) break;
            if (v10 == a2) break;
        }
    }
    if (v8 == 0) {
        return 0;
    }
    v11 = (uint64_t)v5 - v3;
    v12 = v11 >> 4;
    if (v1 == (uint32_t)(v11 >> 4)) {
        return 0;
    }
    for (;;) {
        v13 = (void *)(v3 + ((uint64_t)v12 << 4));
        if (*(uint64_u *)v13 != 0) break;
        v14 = v12 + 1;
        if (v1 == v14) {
            return 0;
        }
        v12 = v14;
    }
    if (v12 != v1) {
        return (uint64_t)*(uint32_u *)(v13 + 8) * 192 + a1->f0x8_64;
    }
    return 0;
}

void sub_142747310(struct s_142747310_0 *a1, struct s_142747310_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v21, v27, v29;
    uint32_t v2, v6, v11, v12, v13, v14, v15, v16, v34;
    struct s_142747310_32 *v3, *v17, *v31, *v33;
    bool v4;
    uint64_t v5, v7, v9, v18, v23, v30, v32, v35;
    void *v8, *v24, *v37;
    uint8_t v10;
    v256_t v19, v20, v22, v25, v26, v28;
    struct s_142747310_33 *v36;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (struct s_142747310_32 *)a1->f0x8_64;
        v4 = v2 == 0;
        if (!v4) {
            v5 = *(uint64_u *)a3;
            v6 = v2 - 1;
            v7 = v6 & (uint32_t)v5;
            v8 = (void *)v3 + (v7 << 4);
            v9 = *(uint64_u *)v8;
            if (v9 != v5) {
                for (;;) {
                    if (v9 == 0) break;
                    v7 = (uint32_t)(((uint64_t)v8 - (uint64_t)v3 + 16) >> 4) & v6;
                    v8 = (void *)v3 + (v7 << 4);
                    v9 = *(uint64_u *)v8;
                    if (v9 == v5) goto L_b32;
                }
                if (a1->f0x4_32 == v2 * 75 / 100) goto L_b8;
                *(uint64_u *)v8 = v5;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v10 = 1;
                v3 = (struct s_142747310_32 *)a1->f0x8_64;
                v11 = a1->f0x0_32;
                v12 = (uint32_t)(((uint64_t)v8 - (uint64_t)v3) >> 4);
                if (v11 == v12) {
                    v13 = v12;
                    v7 = v12;
                    break;
                }
                v7 = v12;
                for (;;) {
                    if (*(uint64_u *)((void *)v3 + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                        v13 = v11;
                        goto break_b36;
                    }
                    v14 = (uint32_t)v7 + 1;
                    if (v11 == v14) {
                        v13 = v11;
                        v7 = v13;
                        goto break_b36;
                    }
                    v7 = v14;
                }
            }
            for (;;) {
            L_b32:
                if (v2 == (uint32_t)v7) break;
                if (*(uint64_u *)((void *)v3 + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                    v13 = v2;
                    v10 = 0;
                    goto break_b36;
                }
                v7 = (uint32_t)v7 + 1;
            }
            v13 = v2;
            v10 = 0;
            v7 = v13;
            break;
        }
    L_b8:
        v15 = v2 << 1;
        v16 = v15 < 33 ? 32 : v15;
        v17 = (struct s_142747310_32 *)sub_144d9c140(8, (uint64_t)v16 << 4);
        a1->f0x8_64 = (uint64_t)v17;
        a1->f0x0_32 = v16;
        v18 = ((uint64_t)v16 + 3) & 0xfffffffffffffffc;
        v19 = zext256_64((uint64_t)v16 - 1);
        v20 = v_shuffle64x4(v19, v19, 0, 0, 0, 0);
        v21 = trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000);
        v22 = xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v23 = 0;
        v24 = (void *)v17 + 48;
        do {
            v25 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v21) & 1) != 0) {
                *(uint64_u *)(v24 - 48) = 0;
            }
            v26 = or256(v25, v256(0x3, 0x2, 0x1, 0x0));
            v27 = v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v21);
            if (((uint8_t)((v_shuffle32x4(v27, v27, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
                *(uint64_u *)(v24 - 32) = 0;
            }
            v28 = v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22);
            v29 = extract64_256(v28, 128);
            if (((uint8_t)((v_shuffle64x2(v29, v29, 0, 0) ^ v1) >> 64) & 1) != 0) {
                *(uint64_u *)(v24 - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v28, 128), extract128_256(v28, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
                *(uint64_u *)v24 = 0;
            }
            v23 = v23 + 4;
            v24 = v24 + 64;
        } while (v18 != v23);
        if (!v4) {
            v30 = ((uint64_t)v2 << 4) + (uint64_t)v3;
            v31 = v3;
            do {
                v32 = v31->f0x0_64;
                if (v32 == 0) goto continue_b27;
                v33 = (struct s_142747310_32 *)a1->f0x8_64;
                v34 = a1->f0x0_32 - 1;
                v35 = (uint32_t)v32 & v34;
                v36 = (void *)v33 + (v35 << 4);
                if (__builtin_expect(!!(v36->f0x0_64 != 0), 0)) {
                    v37 = (void *)v33 + 16;
                    do {
                        v35 = (uint32_t)(((v35 << 4) + (uint64_t)v37 - (uint64_t)v33) >> 4) & v34;
                        v36 = (void *)v33 + (v35 << 4);
                    } while (v36->f0x0_64 != 0);
                }
                v36->f0x0_64 = v32;
                v36->f0x8_32 = v31->f0x8_32;
                v31->f0x0_64 = 0;
            continue_b27:
                v31 = (void *)v31 + 16;
            } while ((uint64_t)v31 != v30);
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
break_b36:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v13;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v10;
    return;
}

void sub_1427475f0(uint64_t a1, void *a2, uint64_t a3)
{
    sub_142747600(a1, a2, a3); return;
}

void sub_142747600(void *a1, void *a2, uint64_t a3)
{
    void *rbx;
    struct s_14056eb30_0 *v1;
    uint64_t v2, v4, v6, v9, v13, v18, v20, v23, v31, v33, v37, v42, v44, v45, v46, v48, v49, v63, v64,
        v66, v73, v76, v78, v80, v81, v90, v94, v99, v106, v107, v108, v109, v112, v113, v121, v122, v123,
        v124, v127, v128, v142, v145;
    struct s_14056eb30_0 *v3;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v7;
    void *v8, *v10, *v35, *v50, *v62, *v67, *v69, *v72, *v75, *v77, *v79, *v82, *v83, *v87, *v91, *v97,
        *v110, *v111, *v125, *v126, *v135, *v136, *v137, *v139;
    int64_t v11;
    struct s_142747600_32 *v12;
    uint32_t v14, v15, v16, v17, v21, v24, v25, v27, v34, v68, v70, v71, v95, v102, v103, v104, v105,
        v114, v117, v118, v119, v120, v129, v132, v141, v144;
    struct s_142748420_1 *v19;
    struct s_142747600_33 *v22;
    struct s_142747600_34 *v26, *v61;
    uint8_t v28, v29, v96, v133, v134;
    int8_t v30, v100;
    uint16_t v32, v38, v39, v40, v41, v65, v74, v92, v138;
    struct s_142747600_35 *v36;
    struct s_142747600_44 *v43;
    v256_t v47, v51, v52, v53, v54, v55, v56, v57, v84, v85, v86, v88;
    uint128_t v58, v59;
    struct s_142747600_45 *v60;
    struct s_142747600_36 *v89;
    struct s_1403c9020_0 *v93;
    struct s_142747600_39 *v98;
    struct s_142747600_40 *v101;
    bool v115, v130;
    struct s_142747600_41 *v116;
    struct s_142747600_42 *v131;
    struct s_1403c9020_0 *v140;
    struct s_1403c9020_0 *v143;
    uint8_t local_152;
    uint8_t local_151;
    uint64_t local_150;
    uint8_t local_148[48];
    uint8_t local_118[64];
    uint8_t local_d4[52];
    uint8_t local_a0[16];
    uint8_t local_90[56];

    *(uint64_u *)&local_148[24] = a3;
    *(ptr_u *)&local_118[56] = a1;
    *(v256_u *)&local_118[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    v2 = (uint8_t)sub_14056eb10(v1, a2, &g_14678d1bb) != 0 ? (uint64_t)&g_14678d1bb : 0;
    v3 = (struct s_14056eb30_0 *)sub_140643cd0();
    v4 = (uint8_t)sub_14056eb10(v3, a2, "meta") != 0 ? (uint64_t)"meta" : v2;
    v5 = (struct s_14056eb30_0 *)sub_140643cd0();
    v6 = (uint8_t)sub_14056eb10(v5, a2, "zmt") != 0 ? (uint64_t)"zmt" : v4;
    v7 = (struct s_14056eb30_0 *)sub_140643cd0();
    v8 = (void *)((uint8_t)sub_14056eb10(v7, a2, "xml") != 0 ? (uint64_t)"xml" : v6);
    if (v8 == NULL) {
        __trap("bp");
    }
    if (a2 == NULL) {
        v9 = (uint64_t)local_a0;
        v10 = NULL;
        v11 = 0;
    } else {
        v11 = (uint32_t)strlen(a2);
        v9 = (uint64_t)local_a0;
        v10 = a2;
    }
    sub_1401bd1f0(v9, v10, v11);
    v12 = *(ptr_u *)&local_148[24];
    if ((uint8_t)sub_1428d7b70(local_a0, "zmt") != 0) {
        v13 = sub_145984260(a2, v8, local_118);
    } else if ((uint32_t)_stricmp(v8, "zmt") == 0) {
        v13 = sub_145984260(a2, v8, local_118);
    } else {
        v13 = sub_141973a80(*(uint64_u *)&g_14abcd240, a2, v8, local_118);
    }
    if ((uint8_t)v13 != 0) {
        v14 = *(uint32_u *)&local_118[20];
        v15 = *(uint32_u *)&local_118[4];
        *(ptr_u *)&local_d4[4] = (void *)v12 + 64;
        v16 = v15 + v14 + *(uint32_u *)&local_118[36];
        if (v16 <= v12->f0x4a_16) {
            v17 = v14;
        } else {
            sub_141fa6be0(*(uint64_u *)&local_d4[4], v16, v12->f0x48_16);
            v17 = *(uint32_u *)&local_118[20];
        }
        *(uint32_u *)local_d4 = 0;
        v18 = *(uint64_u *)&local_118[56];
        *(uint64_u *)local_90 = v18;
        *(ptr_u *)&local_90[8] = local_d4;
        *(ptr_u *)&local_90[16] = local_118;
        if (v17 != 0) {
            v19 = *(ptr_u *)&local_118[24];
            v20 = (uint64_t)v17 << 4;
            do {
                sub_142748420(local_90, v19);
                v19 = (void *)v19 + 16;
                v20 = v20 - 16;
            } while (v20 != 0);
        }
        v21 = *(uint32_u *)&local_118[36];
        if (v21 != 0) {
            v22 = *(ptr_u *)&local_118[40];
            v23 = ((uint64_t)v21 << 3) + ((uint64_t)v21 << 4);
            do {
                if ((v22->f0x10_8 & 6) == 0) {
                    sub_142748420(local_90, v22);
                }
                v22 = (void *)v22 + 24;
                v23 = v23 - 24;
            } while (v23 != 0);
        }
        v24 = *(uint32_u *)local_d4;
        if (v24 > v12->f0x3a_16) {
            sub_141fa6a00((void *)v12 + 48, v24, v12->f0x38_16);
        }
        v25 = *(uint32_u *)&local_118[4];
        if (v25 != 0) {
            v26 = *(ptr_u *)&local_118[8];
            *(ptr_u *)&local_d4[20] = (void *)v26 + (uint64_t)v25 * 72;
            *(v256_u *)&local_90[24] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            do {
                v27 = v26->f0x0_32;
                v28 = v26->f0x18_8;
                local_151 = v28;
                v29 = ((v28 & 4) == 0) & (v27 != 0xe4df46d5);
                rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | v29);
                if (v26->f0x30_16 == 0) {
                    v30 = v26->f0x47_8;
                    if ((v30 < 0 ? (uint32_t)(uint8_t)v30 & 0x7f : (uint32_t)v26->f0x40_16) == 0) {
                        v31 = 1;
                        goto L_b28;
                    }
                }
                v31 = sub_1417fcb60((void *)v26 + 40);
                if (((uint8_t)v31 | v29) != 1) goto continue_b119;
            L_b28:
                local_152 = v29;
                if (v29 == 0) {
                    local_150 = 0;
                } else {
                    v32 = v12->f0x48_16;
                    if (v32 != v12->f0x4a_16) {
                        v33 = v32;
                        v34 = v31;
                    } else {
                        sub_141fa6be0(*(uint64_u *)&local_d4[4], (uint64_t)v32 + 16, v32);
                        v33 = v12->f0x48_16;
                        v34 = v31;
                    }
                    v35 = (void *)v12->f0x40_64;
                    v12->f0x48_16 = v33 + 1;
                    v36 = v35 + (uint64_t)(uint16_t)v33 * 176;
                    v37 = (uint64_t)v36 + 136;
                    *(uint8_t *)((void *)v36 + 128) = 0;
                    *(uint8_t *)((void *)v36 + 168) = 0;
                    sub_14079e350(v36, sub_144da8040(1, v26->f0x0_32));
                    local_150 = (uint64_t)v36;
                    if (__builtin_expect(!!(v37 != (uint64_t)&v26->f0x28_64), 0)) {
                        v38 = *(uint16_u *)((void *)v36 + 144);
                        v39 = v26->f0x30_16;
                        if (__builtin_expect(!!(v38 == v39 || *(uint16_u *)((void *)v36 + 146) == 0), 0)) {
                            v40 = v38;
                            v41 = v39;
                        } else {
                            v42 = *(uint64_u *)v37;
                            if (v42 == 0) {
                                v40 = v38;
                                v41 = v39;
                            } else {
                                sub_144d9c130(v42);
                                v40 = *(uint16_u *)(local_150 + 144);
                                v41 = v26->f0x30_16;
                            }
                        }
                        if (v40 != v41) {
                            v43 = (struct s_142747600_44 *)local_150;
                            *(ptr_u *)&local_148[40] = v26;
                            v43->f0x90_16 = v41;
                            v43->f0x92_16 = v41;
                            if (v41 == 0) {
                                v12 = *(ptr_u *)&local_148[24];
                                v26 = *(ptr_u *)&local_148[40];
                                v36 = (struct s_142747600_35 *)local_150;
                                *(uint64_u *)v37 = 0;
                                goto L_b39;
                            }
                            v44 = (uint64_t)v41 + 0x1fffffffffffffff;
                            v45 = sub_144d9c140(4, (uint32_t)v41 << 3);
                            v46 = v44 & 0x1fffffffffffffff;
                            *(uint64_u *)&local_148[32] = v46 - ((uint32_t)v44 & 7) + 8;
                            v47 = or256(v_shuffle64x4(zext256_64(v46), zext256_64(v46), 0, 0, 0, 0), *(v256_u *)&local_90[24]);
                            v48 = 0;
                            v49 = 0;
                            do {
                                v50 = (void *)(v45 + v48);
                                v37 = (uint64_t)v50 + 24;
                                v51 = *(v256_u *)&local_90[24];
                                v52 = v_shuffle64x4(zext256_64(v49), zext256_64(v49), 0, 0, 0, 0);
                                v53 = v_eq32x8(v51, v51);
                                v54 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v52, *(v256_u *)&g_145f437a0), v51), v47)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v52, *(v256_u *)&g_145f43780), v51), v47)));
                                v55 = xor256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), v53);
                                v56 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v50 + 48), (uint128_t)((uint64_t)v50 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v50 + 32), (uint128_t)((uint64_t)v50 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v50 + 16), (uint128_t)v37, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v50, (uint128_t)((uint64_t)v50 + 8), 0, 2)), v256(0, 0, 0, 0))));
                                v57 = xor256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), v53);
                                v58 = (((uint128_t)v_truncsats32to16x4(extract128_256(v55, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v55))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v57, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v57)));
                                if (((uint8_t)v58 & 1) != 0) {
                                    *(uint32_u *)(v45 + (v49 << 3)) = 0;
                                }
                                v59 = v_shuffle32x4(v58, v58, 0, 2, 1, 3);
                                if (((uint8_t)(v59 >> 16) & 1) != 0) {
                                    *(uint32_u *)(v45 + (v49 << 3) + 8) = 0;
                                }
                                if (((uint8_t)(v59 >> 32) & 1) != 0) {
                                    *(uint32_u *)(v45 + (v49 << 3) + 16) = 0;
                                }
                                if (((uint8_t)(v59 >> 48) & 1) != 0) {
                                    *(uint32_u *)(v45 + (v49 << 3) + 24) = 0;
                                }
                                if (((uint8_t)(v59 >> 64) & 1) != 0) {
                                    *(uint32_u *)(v45 + (v49 << 3) + 32) = 0;
                                }
                                if (((uint8_t)(v59 >> 80) & 1) != 0) {
                                    *(uint32_u *)(v45 + (v49 << 3) + 40) = 0;
                                }
                                if (((uint8_t)(v59 >> 96) & 1) != 0) {
                                    *(uint32_u *)(v45 + (v49 << 3) + 48) = 0;
                                }
                                if (((uint8_t)(v59 >> 112) & 1) != 0) {
                                    *(uint32_u *)(v45 + (v49 << 3) + 56) = 0;
                                }
                                v49 = v49 + 8;
                                v48 = v48 + 64;
                            } while (*(uint64_u *)&local_148[32] != v49);
                            v60 = (struct s_142747600_45 *)local_150;
                            v12 = *(ptr_u *)&local_148[24];
                            v61 = *(ptr_u *)&local_148[40];
                            v60->f0x88_64 = v45;
                            v41 = v60->f0x90_16;
                        } else {
                            v45 = *(uint64_u *)v37;
                            v61 = v26;
                        }
                        v36 = (struct s_142747600_35 *)local_150;
                        if (v41 != 0) {
                            v62 = (void *)v26->f0x28_64;
                            v63 = (uint32_t)v41 << 3;
                            v64 = 0;
                            for (;;) {
                                *(uint64_u *)(v45 + v64) = *(uint64_u *)(v62 + v64);
                                v64 = v64 + 8;
                                if (__builtin_expect(!!(v63 == v64), 1)) {
                                    v26 = v61;
                                    break;
                                }
                            }
                        } else {
                            v26 = v61;
                        }
                    }
                L_b39:
                    sub_14047eb00((void *)v36 + 152, (void *)v26 + 56);
                    if ((local_151 & 2) != 0) {
                        v65 = v36->f0x18_16;
                        if (v65 != v36->f0x1a_16) {
                            v66 = v65;
                        } else {
                            sub_141fa6eb0((void *)v36 + 16, (uint64_t)v65 + 16, v65);
                            v66 = v36->f0x18_16;
                        }
                        v67 = (void *)v36->f0x10_64;
                        rbx = (void *)((v37 & 0xffffffffffffff00) | local_152);
                        v36->f0x18_16 = v66 + 1;
                        v68 = v26->f0xc_32;
                        v69 = v67 + ((uint32_t)((uint64_t)(uint16_t)v66 * 3) << 5);
                        if (v68 > *(uint16_u *)(v69 + 42)) {
                            sub_14221ec90(v69 + 32, v68, *(uint16_u *)(v69 + 40));
                        }
                    } else {
                        v70 = v26->f0xc_32;
                        if (v70 > v36->f0x4a_16) {
                            sub_14221ec90((void *)v36 + 64, v70, v36->f0x48_16);
                        }
                        rbx = (void *)((v37 & 0xffffffffffffff00) | local_152);
                    }
                    v31 = v34;
                }
                if ((uint8_t)v31 == 0) goto continue_b119;
                v71 = v26->f0xc_32;
                if (v71 == 0) goto continue_b119;
                v72 = (void *)v26->f0x10_64;
                v73 = local_150;
                *(ptr_u *)&local_148[40] = v26;
                *(uint64_u *)&local_d4[36] = v73 + 64;
                *(ptr_u *)&local_d4[44] = v72 + ((uint64_t)v71 << 5);
                *(uint64_u *)&local_d4[28] = v73 + 72;
                do {
                    *(ptr_u *)&local_d4[12] = v72;
                    v74 = v12->f0x38_16;
                    v75 = (void *)v12->f0x30_64;
                    if (v74 != v12->f0x3a_16) {
                        v76 = v74;
                        v77 = v75;
                    } else {
                        v78 = (uint64_t)v74 + 16;
                        v77 = (void *)sub_144d9c140(8, (uint64_t)((uint32_t)v78 << 6) * 3);
                        if (v74 != 0) {
                            v79 = v75 + 144;
                            v80 = (uint64_t)((uint32_t)v74 << 6) * 3;
                            v81 = 0;
                            do {
                                v82 = v77 + v81;
                                if (__builtin_expect(!!(v82 != NULL), 0)) {
                                    v83 = v79 + v81;
                                    v84 = *(v256_u *)(v83 - 144);
                                    v85 = *(v256_u *)(v83 - 112);
                                    v86 = *(v256_u *)(v83 - 80);
                                    *(v256_u *)(v82 + 96) = *(v256_u *)(v83 - 48);
                                    *(v256_u *)(v82 + 64) = v86;
                                    *(v256_u *)(v82 + 32) = v85;
                                    *(v256_u *)v82 = v84;
                                    v87 = v83 - 16;
                                    *(uint128_u *)(v82 + 128) = *(uint128_u *)v87;
                                    *(uint128_u *)v87 = 0;
                                    v88 = *(v256_u *)v83;
                                    *(v256_u *)(v82 + 160) = *(v256_u *)(v83 + 16);
                                    *(v256_u *)(v82 + 144) = v88;
                                }
                                v81 = v81 + 192;
                            } while (v80 != v81);
                        }
                        v89 = v77 + ((uint32_t)((uint64_t)v74 * 3) << 6) + 128;
                        v90 = 3072;
                        do {
                            v91 = (void *)v89 - 128;
                            if ((uint64_t)v89 != 128) {
                                sub_1401bd1f0(v89, 0, 0);
                                v89->f0x10_64 = 0xffffffff000002aa;
                                v89->f0x18_64 = 0;
                                v89->f0x1d_64 = 0;
                                v89->f0x25_32 = 1;
                                v89->f0x29_8 = 1;
                                v89->f0x2c_64 = 0;
                                v89->f0x38_64 = 0;
                                *(v256_u *)((void *)v89 - 32) = v256(0, 0, 0, 0);
                                *(v256_u *)((void *)v89 - 64) = v256(0, 0, 0, 0);
                                *(v256_u *)((void *)v89 - 96) = v256(0, 0, 0, 0);
                                *(v256_u *)v91 = v256(0, 0, 0, 0);
                            }
                            v89 = (void *)v89 + 192;
                            v90 = v90 - 192;
                        } while (v90 != 0);
                        v92 = *(uint16_u *)(*(uint64_u *)&local_148[24] + 58);
                        if (v92 != 0) {
                            v93 = v75 + 128;
                            v94 = (uint64_t)((uint32_t)v92 << 6) * 3;
                            do {
                                sub_1403c9020(v93);
                                v93 = (void *)v93 + 192;
                                v94 = v94 - 192;
                            } while (v94 != 0);
                        }
                        if (v75 != NULL) {
                            sub_144d9c130(v75);
                        }
                        v12 = *(ptr_u *)&local_148[24];
                        v12->f0x3a_16 = v78;
                        v12->f0x30_64 = (uint64_t)v77;
                        v76 = v12->f0x38_16;
                        rbx = (void *)((v78 & 0xffffffffffffff00) | local_152);
                    }
                    v95 = v76 + 1;
                    v12->f0x38_16 = v95;
                    if ((uint8_t)(uint64_t)rbx == 0) {
                        v96 = 0;
                    } else if ((*(uint8_t *)(*(uint64_u *)&local_148[40] + 24) & 4) == 0) {
                        v96 = 1;
                    } else {
                        v96 = 0;
                    }
                    v97 = v77 + ((uint32_t)((uint64_t)(uint16_t)v76 * 3) << 6);
                    *(uint8_t *)(v97 + 161) = v96;
                    v98 = *(ptr_u *)&local_d4[12];
                    if (__builtin_expect(!!((int8_t)v98->f0xf_8 < 0), 0)) {
                        *(uint128_t *)local_148 = *(uint128_u *)v98;
                    } else {
                        sub_1401bd1f0(local_148, v98->f0x0_64, v98->f0x8_16);
                    }
                    v99 = *(uint64_u *)local_148;
                    v100 = *(uint8_t *)&local_148[15];
                    *(uint8_t *)&local_148[32] = v100;
                    if (strchr(v100 < 0 ? (uint64_t)local_148 : (v99 == 0 ? (uint64_t)&g_14678d1bb : v99), 36) != 0) {
                        v101 = *(ptr_u *)&local_118[56];
                        v102 = v101->f0x20_32;
                        v103 = v102 << 4;
                        rbx = (void *)v101->f0x28_64;
                        if (v103 == 0) {
                            v104 = 0;
                        } else {
                            v104 = 0;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(rbx + (uint64_t)(v104 >> 4) * 528 + (v104 & 0xf)))) break;
                                v105 = v104 + 1;
                                if (__builtin_expect(!!(v103 == v105), 1)) {
                                    v104 = v103;
                                    break;
                                }
                                v104 = v105;
                            }
                        }
                        v106 = (uint64_t)(v102 & 0xfffffff) * 528;
                        v107 = (uint64_t)(v104 >> 4) * 528 + ((v104 & 0xf) << 5);
                        if (__builtin_expect(!!(v107 != v106), 1)) {
                            v108 = v106 + 16;
                            v109 = v107 + 16;
                            do {
                                v110 = rbx + v109;
                                v111 = v110 + 16;
                                v112 = *(uint64_u *)v111;
                                v113 = *(uint64_u *)v110;
                                sub_141712b70(local_148, *(int8_t *)(v110 + 15) < 0 ? (uint64_t)v110 : (v113 == 0 ? (uint64_t)&g_14678d1bb : v113), *(int8_t *)(v110 + 31) < 0 ? (uint64_t)v111 : (v112 == 0 ? (uint64_t)&g_14678d1bb : v112));
                                if (v104 == v103) {
                                    v114 = v103;
                                    goto continue_b91;
                                }
                                v114 = v104 + 1;
                                for (;;) {
                                    v115 = v114 == v103;
                                    if (v114 >= v103) {
                                        if (v115) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(rbx + (uint64_t)(v114 >> 4) * 528 + (v114 & 0xf)))) goto continue_b91;
                                    v114 = v114 + 1;
                                }
                                v114 = v103;
                            continue_b91:
                                v109 = (uint64_t)(v114 >> 4) * 528 + ((v114 & 0xf) << 5) + 16;
                                v104 = v114;
                            } while (v109 != v108);
                            v99 = *(uint64_u *)local_148;
                            *(uint8_t *)&local_148[32] = *(uint8_t *)&local_148[15];
                        }
                    }
                    if (strchr(*(int8_t *)&local_148[32] < 0 ? (uint64_t)local_148 : (v99 == 0 ? (uint64_t)&g_14678d1bb : v99), 36) != 0) {
                        v116 = *(ptr_u *)&local_118[56];
                        v117 = v116->f0x30_32;
                        v118 = v117 << 4;
                        rbx = (void *)v116->f0x38_64;
                        if (v118 == 0) {
                            v119 = 0;
                        } else {
                            v119 = 0;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(rbx + (uint64_t)(v119 >> 4) * 528 + (v119 & 0xf)))) break;
                                v120 = v119 + 1;
                                if (v118 == v120) {
                                    v119 = v118;
                                    break;
                                }
                                v119 = v120;
                            }
                        }
                        v121 = (uint64_t)(v117 & 0xfffffff) * 528;
                        v122 = (uint64_t)(v119 >> 4) * 528 + ((v119 & 0xf) << 5);
                        if (__builtin_expect(!!(v122 != v121), 1)) {
                            v123 = v121 + 16;
                            v124 = v122 + 16;
                            do {
                                v125 = rbx + v124;
                                v126 = v125 + 16;
                                v127 = *(uint64_u *)v126;
                                v128 = *(uint64_u *)v125;
                                sub_141712b70(local_148, *(int8_t *)(v125 + 15) < 0 ? (uint64_t)v125 : (v128 == 0 ? (uint64_t)&g_14678d1bb : v128), *(int8_t *)(v125 + 31) < 0 ? (uint64_t)v126 : (v127 == 0 ? (uint64_t)&g_14678d1bb : v127));
                                if (v119 == v118) {
                                    v129 = v118;
                                    goto continue_b110;
                                }
                                v129 = v119 + 1;
                                for (;;) {
                                    v130 = v129 == v118;
                                    if (v129 >= v118) {
                                        if (v130) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(rbx + (uint64_t)(v129 >> 4) * 528 + (v129 & 0xf)))) goto continue_b110;
                                    v129 = v129 + 1;
                                }
                                v129 = v118;
                            continue_b110:
                                v124 = (uint64_t)(v129 >> 4) * 528 + ((v129 & 0xf) << 5) + 16;
                                v119 = v129;
                            } while (v124 != v123);
                            v99 = *(uint64_u *)local_148;
                            *(uint8_t *)&local_148[32] = *(uint8_t *)&local_148[15];
                        }
                    }
                    sub_14550f720(v97, "%s", *(int8_t *)&local_148[32] < 0 ? (uint64_t)local_148 : (v99 == 0 ? (uint64_t)&g_14678d1bb : v99));
                    v131 = *(ptr_u *)&local_d4[12];
                    v26 = *(ptr_u *)&local_148[40];
                    v132 = v131->f0x10_32;
                    *(uint32_u *)(v97 + 144) = v132;
                    *(uint8_t *)(v97 + 160) = v131->f0x14_8 & 1;
                    if ((v131->f0x14_8 & 2) != 0) {
                        v133 = 1;
                    } else {
                        v133 = (v26->f0x18_8 & 2) >> 1;
                    }
                    *(uint8_t *)(v97 + 162) = v133;
                    v134 = local_152;
                    rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | v134);
                    v12 = *(ptr_u *)&local_148[24];
                    *(uint8_t *)(v97 + 168) = (v131->f0x14_8 >> 3) & 1;
                    *(uint8_t *)(v97 + 169) = (v131->f0x14_8 & 0x10) == 0;
                    *(uint64_u *)(v97 + 152) = v26->f0x1c_64;
                    *(uint32_u *)(v97 + 172) = v131->f0x18_32;
                    if (v134 == 0) goto continue_b118;
                    if (__builtin_expect(!!((local_151 & 2) == 0), 1)) {
                        v135 = *(ptr_u *)&local_d4[28];
                        v136 = *(ptr_u *)&local_d4[36];
                    } else {
                        v137 = *(ptr_u *)(local_150 + 16);
                        v135 = v137 + 40;
                        v136 = v137 + 32;
                    }
                    v138 = *(uint16_u *)v135;
                    v139 = (void *)(((uint32_t)v138 << 4) + *(uint64_u *)v136);
                    *(uint16_u *)v135 = (uint64_t)v138 + 1;
                    sub_14079e350(v139, v97);
                continue_b118:
                    sub_1403c9020(local_148);
                    v72 = (void *)v131 + 32;
                } while ((uint64_t)v72 != *(uint64_u *)&local_d4[44]);
            continue_b119:
                v26 = (void *)v26 + 72;
            } while ((uint64_t)v26 != *(uint64_u *)&local_d4[20]);
        }
    }
    sub_1403c9020(local_a0);
    v140 = *(ptr_u *)&local_118[40];
    v141 = *(uint32_u *)&local_118[36];
    if (v141 != 0) {
        v142 = ((uint64_t)v141 << 3) + ((uint64_t)v141 << 4);
        do {
            sub_1403c9020(v140);
            v140 = (void *)v140 + 24;
            v142 = v142 - 24;
        } while (v142 != 0);
        v140 = *(ptr_u *)&local_118[40];
    }
    *(uint32_u *)&local_118[36] = 0;
    if (v140 != NULL) {
        sub_144d9c130(v140);
    }
    *(uint32_u *)&local_118[32] = 0;
    *(uint64_u *)&local_118[40] = 0;
    v143 = *(ptr_u *)&local_118[24];
    v144 = *(uint32_u *)&local_118[20];
    if (v144 != 0) {
        v145 = (uint64_t)v144 << 4;
        do {
            sub_1403c9020(v143);
            v143 = (void *)v143 + 16;
            v145 = v145 - 16;
        } while (v145 != 0);
        v143 = *(ptr_u *)&local_118[24];
    }
    *(uint32_u *)&local_118[20] = 0;
    if (v143 != NULL) {
        sub_144d9c130(v143);
    }
    *(uint32_u *)&local_118[16] = 0;
    *(uint64_u *)&local_118[24] = 0;
    sub_141fa5160(local_118);
    return;
}

void sub_142748420(struct s_142748420_0 *a1, struct s_142748420_1 *a2)
{
    struct s_142748420_33 *v1;
    uint64_t v2, v10, v11, v12, v13, v16, v17, v23, v25, v30, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v48, v51, v52, v58, v59, v65, v66, v67, v75, v76, v79, v80, v81, v83, v84,
        v94, v95, v96, v99;
    int8_t v3, v4;
    uint32_t v5, v7, v8, v9, v18, v22, v26, v33, v34, v50, v56, v60, v98;
    void *v6, *v14, *v15, *v20, *v28, *v29, *v47, *v53, *v55, *v61, *v62, *v63, *v64, *v68, *v69, *v70,
        *v85, *v93;
    bool v19, v54;
    struct s_142748420_34 *v21;
    struct s_142748420_35 *v24, *v27, *v31, *v32;
    struct s_1403c9020_0 *v49;
    struct s_1403c9020_0 *v57;
    uint16_t v71, v72, v73, v74;
    v256_t v77, v78, v82, v86, v87, v88, v89, v90;
    uint128_t v91, v92;
    struct s_1403c9020_0 *v97;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[32];
    uint8_t local_d8[52];
    uint8_t local_a0[24];

    v1 = (struct s_142748420_33 *)a1->f0x0_64;
    sub_141bc5830(local_d8);
    if ((int8_t)a2->f0xf_8 < 0) {
        *(uint128_t *)local_f8 = *(uint128_u *)a2;
    } else {
        sub_1401bd1f0(local_f8, a2->f0x0_64, a2->f0x8_16);
    }
    v3 = *(uint8_t *)&local_f8[15];
    v2 = *(uint64_u *)local_f8;
    v4 = v3;
    if (strchr(v3 < 0 ? (uint64_t)local_f8 : (v2 == 0 ? (uint64_t)&g_14678d1bb : v2), 36) != 0) {
        v5 = v1->f0x20_32;
        v6 = (void *)v1->f0x28_64;
        v7 = v5 << 4;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v8 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 528 + (v8 & 0xf)))) break;
                v9 = v8 + 1;
                if (v7 == v9) {
                    v8 = v7;
                    break;
                }
                v8 = v9;
            }
        }
        v10 = (uint64_t)(v5 & 0xfffffff) * 528;
        v11 = (uint64_t)(v8 >> 4) * 528 + ((v8 & 0xf) << 5);
        if (v11 != v10) {
            v12 = v10 + 16;
            v13 = v11 + 16;
            do {
                v14 = v6 + v13;
                v15 = v14 + 16;
                v16 = *(uint64_u *)v15;
                v17 = *(uint64_u *)v14;
                sub_141712b70(local_f8, *(int8_t *)(v14 + 15) < 0 ? (uint64_t)v14 : (v17 == 0 ? (uint64_t)&g_14678d1bb : v17), *(int8_t *)(v14 + 31) < 0 ? (uint64_t)v15 : (v16 == 0 ? (uint64_t)&g_14678d1bb : v16));
                if (v8 == v7) {
                    v18 = v7;
                    goto continue_b20;
                }
                v18 = v8 + 1;
                for (;;) {
                    v19 = v18 == v7;
                    if (v18 >= v7) {
                        if (v19) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v18 >> 4) * 528 + (v18 & 0xf)))) goto continue_b20;
                    v18 = v18 + 1;
                }
                v18 = v7;
            continue_b20:
                v13 = (uint64_t)(v18 >> 4) * 528 + ((v18 & 0xf) << 5) + 16;
                v8 = v18;
            } while (v13 != v12);
            v2 = *(uint64_u *)local_f8;
            v4 = *(uint8_t *)&local_f8[15];
        }
    }
    if ((uint8_t)sub_141795120(*(uint64_u *)&g_14abcd240, v4 < 0 ? (uint64_t)local_f8 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb), local_d8) != 0) {
        v20 = (void *)a1->f0x8_64;
        *(uint32_u *)v20 = *(uint32_u *)v20 + *(uint32_u *)&local_d8[12];
        v21 = (struct s_142748420_34 *)a1->f0x10_64;
        v22 = v21->f0x4_32;
        if (v22 != v21->f0x0_32) {
            v23 = v22;
            v24 = (struct s_142748420_35 *)v21->f0x8_64;
        } else {
            v25 = (v22 > 1 ? v22 >> 1 : 1) + v22;
            v24 = (struct s_142748420_35 *)sub_144d9c140(8, (v25 << 3) + (v25 << 6));
            v26 = v21->f0x4_32;
            if (v26 != 0) {
                v27 = (struct s_142748420_35 *)v21->f0x8_64;
                v28 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint64_u *)&local_a0[16] = v25;
                v29 = (void *)v27 + (uint64_t)v26 * 72;
                v30 = *(uint64_u *)v28 + 5192;
                v31 = v24;
                v32 = v27;
                do {
                    if (v31 == NULL) goto continue_b37;
                    v31->f0x0_64 = v32->f0x0_64;
                    *(uint128_u *)&v31->f0x8_32 = 0;
                    v33 = v32->f0xc_32;
                    if (__builtin_expect(!!(v33 != 0 && v32->f0x8_32 == 0), 0)) {
                        sub_1456d6ff0((void *)v31 + 8, v33);
                        v34 = v32->f0xc_32;
                        *(uint64_u *)&local_f8[24] = v34;
                        if (__builtin_expect(!!(v34 != 0), 0)) {
                            v35 = v32->f0x10_64;
                            v36 = v31->f0x10_64;
                            *(uint64_u *)&local_f8[24] = *(uint64_u *)&local_f8[24] << 5;
                            local_110 = 0;
                            local_100 = v35;
                            local_108 = v36;
                            do {
                                v37 = local_108 + local_110;
                                if (v37 == 0) goto continue_b50;
                                v38 = local_110;
                                v39 = local_100 + v38;
                                *(uint128_u *)v39 = 0;
                                *(uint128_u *)v37 = *(uint128_u *)v39;
                                *(uint32_u *)(local_108 + v38 + 16) = *(uint32_u *)(v39 + 16);
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (__builtin_expect(!!(*(uint64_u *)v30 == 0), 0)) {
                                    *(uint8_t *)(local_108 + local_110 + 20) = 0;
                                }
                                v40 = local_110;
                                v41 = local_100 + v40;
                                v42 = local_108 + v40;
                                *(uint8_t *)(v42 + 20) = *(uint8_t *)(v41 + 20);
                                *(uint32_u *)(v42 + 24) = *(uint32_u *)(v41 + 24);
                            continue_b50:
                                v43 = local_110 + 32;
                                local_110 = v43;
                            } while (*(uint64_u *)&local_f8[24] != v43);
                            do {
                                sub_1403c9020(local_100);
                                local_100 = local_100 + 32;
                                v44 = *(uint64_u *)&local_f8[24];
                                *(uint64_u *)&local_f8[24] = v44 - 32;
                            } while (v44 != 32);
                        }
                    }
                    v31->f0x8_64 = v32->f0x8_64;
                    v32->f0x8_64 = 0;
                    v45 = v31->f0x10_64;
                    if (v45 != 0) {
                        sub_144d9c130(v45);
                    }
                    v31->f0x10_64 = 0;
                    v31->f0x10_64 = v32->f0x10_64;
                    v32->f0x10_64 = 0;
                    v32->f0x8_32 = 0;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    v46 = *(uint64_u *)v30;
                    if (v46 == 0) {
                        v31->f0x18_8 = 0;
                    }
                    v31->f0x18_8 = v32->f0x18_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v46 = *(uint64_u *)v30;
                    }
                    if (v46 == 0) {
                        v31->f0x19_8 = 0;
                    }
                    v31->f0x19_8 = v32->f0x19_8;
                    v31->f0x1c_64 = v32->f0x1c_64;
                    v31->f0x28_64 = v32->f0x28_64;
                    v31->f0x30_32 = v32->f0x30_32;
                    v32->f0x28_64 = 0;
                    v32->f0x30_32 = 0;
                    v47 = (void *)v32 + 56;
                    *(uint128_u *)((void *)v31 + 56) = *(uint128_u *)v47;
                    *(uint128_u *)v47 = 0;
                continue_b37:
                    v32 = (void *)v32 + 72;
                    v31 = (void *)v31 + 72;
                } while (v32 != v29);
                v25 = *(uint64_u *)&local_a0[16];
                do {
                    sub_1403c9020((void *)v27 + 56);
                    if (__builtin_expect(!!(v27->f0x32_16 != 0), 0)) {
                        v48 = v27->f0x28_64;
                        if (v48 != 0) {
                            sub_144d9c130(v48);
                        }
                    }
                    v49 = (struct s_1403c9020_0 *)v27->f0x10_64;
                    v50 = v27->f0xc_32;
                    if (v50 != 0) {
                        v51 = (uint64_t)v50 << 5;
                        do {
                            sub_1403c9020(v49);
                            v49 = (void *)v49 + 32;
                            v51 = v51 - 32;
                        } while (v51 != 0);
                        v49 = (struct s_1403c9020_0 *)v27->f0x10_64;
                    }
                    v27->f0xc_32 = 0;
                    if (v49 != NULL) {
                        sub_144d9c130(v49);
                    }
                    v27->f0x8_32 = 0;
                    v27->f0x10_64 = 0;
                    v27 = (void *)v27 + 72;
                } while (v27 != v29);
            }
            v52 = v21->f0x8_64;
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
            v21->f0x8_64 = (uint64_t)v24;
            v21->f0x0_32 = v25;
            v23 = v21->f0x4_32;
        }
        v21->f0x4_32 = v23 + 1;
        v53 = (void *)v24 + (uint64_t)(uint32_t)v23 * 72;
        if (v24 != NULL) {
            sub_141bc5830(v53);
        }
        *(uint64_u *)v53 = *(uint64_u *)local_d8;
        v54 = (void *)local_d8 == v53;
        if (v54) {
            *(uint8_t *)(v53 + 24) = *(uint8_t *)&local_d8[24];
            *(uint8_t *)(v53 + 25) = *(uint8_t *)&local_d8[25];
            *(uint64_u *)(v53 + 28) = *(uint64_u *)&local_d8[28];
        } else {
            v55 = v53 + 12;
            v56 = *(uint32_u *)v55;
            if (v56 != 0) {
                v57 = *(ptr_u *)(v53 + 16);
                v58 = (uint64_t)v56 << 5;
                for (;;) {
                    sub_1403c9020(v57);
                    v57 = (void *)v57 + 32;
                    v59 = v58 - 32;
                    if (v58 == 32) break;
                    v58 = v59;
                }
            }
            *(uint32_u *)v55 = 0;
            v60 = *(uint32_u *)&local_d8[12];
            if (v60 != 0) {
                v61 = *(ptr_u *)&local_d8[16];
                v62 = v53 + 16;
                v63 = *(ptr_u *)v62;
                v64 = v53 + 8;
                if (*(uint32_u *)v64 < v60) {
                    if (__builtin_expect(!!(v63 != NULL), 0)) {
                        sub_144d9c130(v63);
                    }
                    *(uint64_u *)v62 = 0;
                    *(uint32_u *)v64 = 0;
                    v63 = (void *)sub_144d9c140(8, (uint64_t)v60 << 5);
                    *(ptr_u *)v62 = v63;
                    if (v63 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v64 = v60;
                }
                v65 = (uint64_t)v60 << 5;
                v66 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                v67 = 0;
                do {
                    v68 = v63 + v67;
                    if (v68 == NULL) goto continue_b85;
                    v69 = v61 + v67;
                    if (__builtin_expect(!!(*(int8_t *)(v69 + 15) < 0), 0)) {
                        *(uint128_u *)v68 = *(uint128_u *)v69;
                    } else {
                        sub_1401bd1f0(v68, *(uint64_u *)v69, *(uint16_u *)(v69 + 8));
                    }
                    *(uint32_u *)(v68 + 16) = *(uint32_u *)(v69 + 16);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v66 == 0) {
                        *(uint8_t *)(v68 + 20) = 0;
                    }
                    *(uint8_t *)(v68 + 20) = *(uint8_t *)(v69 + 20);
                    *(uint32_u *)(v68 + 24) = *(uint32_u *)(v69 + 24);
                continue_b85:
                    v67 = v67 + 32;
                } while (v65 != v67);
                *(uint32_u *)v55 = v60;
            }
            *(uint8_t *)(v53 + 24) = *(uint8_t *)&local_d8[24];
            *(uint8_t *)(v53 + 25) = *(uint8_t *)&local_d8[25];
            *(uint64_u *)(v53 + 28) = *(uint64_u *)&local_d8[28];
            if (!v54) {
                v70 = v53 + 48;
                v72 = *(uint16_u *)&local_d8[48];
                v71 = *(uint16_u *)v70;
                if (v71 == v72 || *(uint16_u *)(v53 + 50) == 0) {
                    v73 = v71;
                    v74 = v72;
                } else {
                    v75 = *(uint64_u *)(v53 + 40);
                    if (v75 == 0) {
                        v73 = v71;
                        v74 = v72;
                    } else {
                        sub_144d9c130(v75);
                        v73 = *(uint16_u *)v70;
                        v74 = *(uint16_u *)&local_d8[48];
                    }
                }
                if (v73 != v74) {
                    *(uint16_u *)v70 = v74;
                    *(uint16_u *)(v53 + 50) = v74;
                    if (v74 == 0) {
                        *(uint64_u *)(v53 + 40) = 0;
                        goto L_b95;
                    }
                    v76 = sub_144d9c140(4, (uint32_t)v74 << 3);
                    v77 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v78 = v_eq32x8(v77, v77);
                    v79 = (uint64_t)v74 + 0x1fffffffffffffff;
                    v80 = v79 & 0x1fffffffffffffff;
                    v81 = v80 - ((uint32_t)v79 & 7) + 8;
                    v82 = or256(v_shuffle64x4(zext256_64(v80), zext256_64(v80), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v83 = 0;
                    v84 = 0;
                    do {
                        v85 = (void *)(v76 + v83);
                        v86 = v_shuffle64x4(zext256_64(v84), zext256_64(v84), 0, 0, 0, 0);
                        v87 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v85 + 48), (uint128_t)((uint64_t)v85 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v85 + 32), (uint128_t)((uint64_t)v85 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v85 + 16), (uint128_t)((uint64_t)v85 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v85, (uint128_t)((uint64_t)v85 + 8), 0, 2)), v256(0, 0, 0, 0))));
                        v88 = xor256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), v78);
                        v89 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v86, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v82)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v86, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v82)));
                        v90 = xor256(v_shuffle64x4(v89, v89, 0, 2, 1, 3), v78);
                        v91 = (((uint128_t)v_truncsats32to16x4(extract128_256(v90, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v90))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v88, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v88)));
                        if (((uint8_t)v91 & 1) != 0) {
                            *(uint32_u *)(v76 + (v84 << 3)) = 0;
                        }
                        v92 = v_shuffle32x4(v91, v91, 0, 2, 1, 3);
                        if (((uint8_t)(v92 >> 16) & 1) != 0) {
                            *(uint32_u *)(v76 + (v84 << 3) + 8) = 0;
                        }
                        if (((uint8_t)(v92 >> 32) & 1) != 0) {
                            *(uint32_u *)(v76 + (v84 << 3) + 16) = 0;
                        }
                        if (((uint8_t)(v92 >> 48) & 1) != 0) {
                            *(uint32_u *)(v76 + (v84 << 3) + 24) = 0;
                        }
                        if (((uint8_t)(v92 >> 64) & 1) != 0) {
                            *(uint32_u *)(v76 + (v84 << 3) + 32) = 0;
                        }
                        if (((uint8_t)(v92 >> 80) & 1) != 0) {
                            *(uint32_u *)(v76 + (v84 << 3) + 40) = 0;
                        }
                        if (((uint8_t)(v92 >> 96) & 1) != 0) {
                            *(uint32_u *)(v76 + (v84 << 3) + 48) = 0;
                        }
                        if (((uint8_t)(v92 >> 112) & 1) != 0) {
                            *(uint32_u *)(v76 + (v84 << 3) + 56) = 0;
                        }
                        v84 = v84 + 8;
                        v83 = v83 + 64;
                    } while (v81 != v84);
                    *(uint64_u *)(v53 + 40) = v76;
                    v74 = *(uint16_u *)v70;
                } else {
                    v76 = *(uint64_u *)(v53 + 40);
                }
                if (__builtin_expect(!!(v74 != 0), 0)) {
                    v93 = *(ptr_u *)&local_d8[40];
                    v94 = (uint32_t)v74 << 3;
                    v95 = 0;
                    for (;;) {
                        *(uint64_u *)(v76 + v95) = *(uint64_u *)(v93 + v95);
                        v95 = v95 + 8;
                        if (v94 == v95) break;
                    }
                }
            }
        }
    L_b95:
        sub_14047eb00(v53 + 56, local_a0);
    }
    sub_1403c9020(local_f8);
    sub_1403c9020(local_a0);
    if (*(uint16_u *)&local_d8[50] != 0) {
        v96 = *(uint64_u *)&local_d8[40];
        if (v96 != 0) {
            sub_144d9c130(v96);
        }
    }
    v97 = *(ptr_u *)&local_d8[16];
    v98 = *(uint32_u *)&local_d8[12];
    if (v98 != 0) {
        v99 = (uint64_t)v98 << 5;
        do {
            sub_1403c9020(v97);
            v97 = (void *)v97 + 32;
            v99 = v99 - 32;
        } while (v99 != 0);
        v97 = *(ptr_u *)&local_d8[16];
    }
    *(uint32_u *)&local_d8[12] = 0;
    if (v97 != NULL) {
        sub_144d9c130(v97);
    }
    return;
}

void *sub_142748e80(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v8;
    uint32_t v2, v4, v9;
    uint8_t v5, v6;
    void *v7;

    if (((a3 == 0) | (a1 == 0)) != 0) {
        v1 = 0;
        return (void *)(v1 == 0 ? v1 : v1 + 8);
    }
    v2 = a1 - 1;
    v3 = v2 & a3;
    v1 = (uint64_t)a2 + v3 * 184;
    v4 = *(uint32_u *)v1;
    v5 = v4 != 0;
    v6 = v5;
    if (((v4 != a3) & v5) == 1) {
        v7 = a2 + 184;
        do {
            v3 = ((uint32_t)((v3 * 184 + (uint64_t)v7 - (uint64_t)a2) >> 3) * 0xe9bd37a7) & v2;
            v8 = v3 * 184;
            v1 = (uint64_t)a2 + v8;
            v9 = *(uint32_u *)v1;
            v6 = v9 != 0;
            if (v9 == 0) {
                if (v6 != 0) {
                    return (void *)(v1 == 0 ? v1 : v1 + 8);
                }
                v1 = 0;
                return (void *)(v1 == 0 ? v1 : v1 + 8);
            }
        } while (v9 != a3);
    }
    if (v6 != 0) {
        return (void *)(v1 == 0 ? v1 : v1 + 8);
    }
    v1 = 0;
    return (void *)(v1 == 0 ? v1 : v1 + 8);
}

uint64_t sub_142748f20(uint64_t a1, uint32_t a2, struct s_142748f20_2 *a3, struct s_142748f20_3 *a4)
{
    void *v1, *v3, *v15;
    uint64_t v2, v7, v8, v9, v11, v12, v14, v16;
    uint32_t v4;
    uint8_t v5, v6;
    struct s_142748f20_32 *v10;
    bool v13;
    uint8_t local_258[32];
    uint8_t local_238[256];
    uint8_t local_138[256];

    v1 = (void *)a3->f0x0_64;
    v2 = a3->f0x8_32;
    v3 = (void *)a4->f0x8_64;
    v4 = a4->f0x10_32;
    v5 = a4->f0x0_8;
    *(v256_u *)&local_238[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    strncpy_s(local_138, 255, v1, v2);
    *(uint8_t *)(local_258 + v2 + 288) = 0;
    if ((v5 & 1) == 0) {
        v6 = 1;
    } else {
        strncpy_s(local_238, 255, v3, v4);
        *(uint8_t *)(local_258 + v4 + 32) = 0;
        v6 = v4 == 0;
    }
    if ((uint8_t)a2 == 36) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_238,   &v7);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_138,   &v8);
        v9 = sub_142749790((uint32_t)v8, (uint32_t)v7);
    } else if ((uint8_t)a2 != 37) {
        v9 = 0;
    } else {
        v10 = (struct s_142748f20_32 *)sub_1450e4e90(local_138);
        if (v10 == NULL) {
            if (v6 != 0) {
                v11 = sub_14540ea60(local_138);
                return (v11 & 0xffffffffffffff00) | (uint8_t)(v11 != 0);
            }
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_238,   &v12);
            v13 = (uint32_t)v12 == (sub_14540ea60(local_138) == 0 ? (uint32_t)0xfe25ef42 : 0xb2f35c25);
            v14 = 0xfe25ef42;
        } else {
            v15 = (void *)v10->f0x10_64;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_238,   &v14);
            if (v15 == NULL) {
                v13 = (uint32_t)v14 == 0xfe25ef42;
            } else {
                if (__builtin_expect(!!(*(uint8_t *)v15 == 0), 0)) {
                    v16 = 0xb2f35c25;
                } else {
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v15,   &v16);
                }
                v13 = (uint32_t)v14 == (uint32_t)v16;
                v14 = v16;
            }
        }
        v9 = (v14 & 0xffffffffffffff00) | (uint8_t)v13;
    }
    return v9;
}

int32_t sub_1427490f0(uint64_t a1, uint64_t a2)
{
    uint64_t r13;
    uint64_t r11;
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v13, v18, v19, v20, v22, v23, v26, v27, v29, v39, v45,
        v46, v48, v49, v51, v55, v56, v58, v63, v65, v67, v69, v70, v71, v73, v75;
    uint32_t v5, v11, v12, v15, v16, v17, v24, v25, v30, v31, v32, v33, v34, v35, v37, v41, v42;
    uint8_t v14, v40, v53, v57, v59, v60, v61, v62, v64, v66, v68, v72, v74;
    int8_t v21, v28;
    void *v36, *v38, *v44;
    struct s_1427490f0_32 *v43;
    uint128_t v47, v50;
    bool v52, v54;
    uint8_t local_128[81];
    uint8_t local_b8[32];
    uint8_t local_98[24];
    uint8_t local_80[24];

    *(uint64_u *)&local_80[16] = a2;
    *(uint64_u *)&local_128[48] = a1;
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = (r11 & 0xffffffffffffff00) | 1;
    for (;;) {
        v5 = *(uint32_u *)(a1 + 8);
        v6 = (uint32_t)v1;
        for (;;) {
            v7 = (uint32_t)v2;
            for (;;) {
                v2 = (uint32_t)v7;
                if (__builtin_expect(!!((uint32_t)v3 < v5), 0)) {
                    v8 = *(uint64_u *)a1;
                    *(uint64_u *)&local_128[40] = v6;
                    *(uint64_u *)&local_128[32] = v2;
                    v9 = (uint32_t)v4;
                    v10 = (uint32_t)v3;
                    r13 = (r13 & 0xffffffffffffff00) | 1;
                    v11 = v3 + 1;
                    for (;;) {
                        if ((uint32_t)isspace((uint32_t)*(int8_t *)(v8 + v10)) == 0) break;
                        v10 = v10 + 1;
                        r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(v10 < v5);
                        v12 = (uint32_t)v3 + 1;
                        if (v5 == v12) {
                            v6 = *(uint64_u *)&local_128[40];
                            v2 = *(uint64_u *)&local_128[32];
                            v3 = v5;
                            a1 = *(uint64_u *)&local_128[48];
                            a2 = __clobbered_rdx;
                            goto L_b9;
                        }
                        v3 = v12;
                        v11 = v11 + 1;
                    }
                    if (__builtin_expect(!!(((uint8_t)v4 & 1) == 0), 0)) {
                        v13 = *(uint64_u *)&local_128[40];
                        v2 = *(uint64_u *)&local_128[32];
                        v3 = (uint32_t)v10;
                        a1 = *(uint64_u *)&local_128[48];
                        v4 = v9;
                        a2 = __clobbered_rdx;
                        goto L_b13;
                    }
                    v14 = *(uint8_t *)(v8 + (uint32_t)v10);
                    if (v14 == 40 || v14 == 33) {
                        v2 = *(uint64_u *)&local_128[32];
                        v15 = *(uint64_u *)&local_128[40];
                        *(uint8_t *)(local_128 + v15 + 200) = v14;
                        v16 = 2;
                        a1 = *(uint64_u *)&local_128[48];
                        v1 = v15 + 1;
                        v3 = (uint32_t)(v10 + 1);
                        v4 = (v9 & 0xffffffffffffff00) | 1;
                        a2 = __clobbered_rdx;
                        goto break_b71;
                    }
                    v17 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    if ((v14 & 0xfe) != 36) {
                        return v17;
                    }
                    v18 = *(uint64_u *)isalnum;
                    v19 = v11;
                    v20 = v19 - 1;
                    a2 = v17;
                    do {
                        if (__builtin_expect(!!((uint32_t)v19 >= v5), 1)) {
                            return (a2 & 0xffffffffffffff00) | 1;
                        }
                        v21 = *(uint8_t *)(v8 + v20 + 1);
                        v22 = isspace((uint32_t)v21);
                        v20 = v20 + 1;
                        v19 = v19 + 1;
                        a2 = __clobbered_rdx;
                    } while ((uint32_t)v22 != 0);
                    *(uint64_u *)&local_128[64] = v20;
                    v23 = ((fn_t)v18)((uint32_t)v21);
                    v2 = *(uint64_u *)&local_128[32];
                    if (__builtin_expect(!!(v21 != 95 && (uint32_t)v23 == 0), 1)) {
                        return v17;
                    }
                    v24 = *(uint64_u *)&local_128[64];
                    *(uint64_u *)&local_b8[24] = v8 + v5;
                    v25 = v24 + 1;
                    r13 = v25 + v8;
                    if (v25 != v5) {
                        v26 = *(uint64_u *)isalnum;
                        v27 = *(uint64_u *)&local_b8[24];
                        for (;;) {
                            v28 = *(uint8_t *)r13;
                            v29 = ((fn_t)v26)((uint32_t)v28);
                            if (v28 != 95 && (uint32_t)v29 == 0) {
                                v27 = r13;
                                v30 = v14;
                                break;
                            }
                            r13 = r13 + 1;
                            if (r13 == v27) {
                                v30 = v14;
                                break;
                            }
                        }
                        r13 = v27;
                        v2 = *(uint64_u *)&local_128[32];
                    } else {
                        v30 = v14;
                    }
                    v3 = r13 - v8;
                    v31 = *(uint64_u *)&local_128[64];
                    v32 = (uint32_t)v3 - v31;
                    v33 = v5 - v31;
                    v34 = v33 >= v32 ? v32 : v33;
                    if (v5 > (uint32_t)v3) {
                        v3 = (uint32_t)v3;
                        r13 = (uint32_t)r13 - (uint32_t)v8 + 1;
                        for (;;) {
                            if ((uint32_t)isspace((uint32_t)*(int8_t *)(v8 + v3)) == 0) break;
                            v3 = v3 + 1;
                            r13 = (uint32_t)r13 + 1;
                            if (v5 == v3) {
                                v3 = v5;
                                goto L_b87;
                            }
                        }
                        *(uint8_t *)local_98 = 0;
                        *(uint8_t *)&local_98[8] = 0;
                        if (*(uint8_t *)(v8 + (uint32_t)v3) != 61) {
                            v35 = v34;
                            goto L_b88;
                        }
                        *(uint32_u *)&local_128[32] = v34;
                        v3 = (uint32_t)r13;
                        for (;;) {
                            if ((uint32_t)v3 >= v5) break;
                            if ((uint32_t)isspace((uint32_t)*(int8_t *)(v8 + v3)) != 0) {
                                v3 = v3 + 1;
                            } else {
                                break;
                            }
                        }
                        v36 = (void *)(v8 + v3);
                        v37 = v5 - (uint32_t)v3;
                        if (__builtin_expect(!!(v5 == (uint32_t)v3), 1)) {
                            v38 = v36;
                            a2 = __clobbered_rdx;
                        } else {
                            *(ptr_u *)&local_128[56] = v36;
                            v39 = v5;
                            for (;;) {
                                v40 = *(uint8_t *)v36;
                                if (__builtin_expect(!!((uint32_t)isspace((uint32_t)(int8_t)v40) != 0), 0)) {
                                    a2 = __clobbered_rdx;
                                    break;
                                }
                                if (v40 > 41) {
                                    a2 = __clobbered_rdx;
                                } else {
                                    if (((uint64_t)0x33200000000 >> ((uint64_t)v40 & 0x3f)) & 1) {
                                        a2 = 0x33200000000;
                                        break;
                                    }
                                    a2 = 0x33200000000;
                                }
                                if (v40 == 124) break;
                                v39 = v39 - 1;
                                if (v3 == v39) {
                                    v36 = *(ptr_u *)&local_b8[24];
                                    break;
                                }
                                v36 = v36 + 1;
                            }
                            v38 = *(ptr_u *)&local_128[56];
                        }
                        v41 = (uint32_t)(uint64_t)v36 - (uint32_t)v8;
                        v42 = v41 - (uint32_t)v3;
                        if (v41 != (uint32_t)v3) {
                            *(ptr_u *)local_b8 = v38;
                            *(uint32_u *)&local_b8[8] = v37 < v42 ? v37 : v42;
                            sub_140ba4f50(local_98, local_b8);
                            v35 = *(uint32_u *)&local_128[32];
                            v3 = v41;
                            r13 = v41;
                            goto L_b88;
                        }
                        v16 = 1;
                        v1 = *(uint64_u *)&local_128[40];
                        v4 = (__clobbered_r11 & 0xffffffffffffff00) | 1;
                        r13 = v41;
                        goto L_b92;
                    }
                L_b87:
                    *(uint8_t *)local_98 = 0;
                    *(uint8_t *)&local_98[8] = 0;
                    v35 = v34;
                L_b88:
                    v43 = *(ptr_u *)&local_80[16];
                    v44 = (void *)(v8 + *(uint64_u *)&local_128[64]);
                    v45 = v43->f0x0_64;
                    v46 = v43->f0x8_64;
                    if (v45 == 0) {
                        v48 = *(uint64_u *)&local_98[16];
                        v47 = *(uint128_u *)local_98;
                        *(ptr_u *)local_80 = v44;
                        *(uint32_u *)&local_80[8] = v35;
                        *(uint64_u *)&local_b8[16] = v48;
                        *(uint128_t *)local_b8 = v47;
                        v49 = ((fn_t)v46)(v30, local_80, local_b8);
                    } else {
                        v50 = *(uint128_u *)local_98;
                        v51 = *(uint64_u *)&local_98[16];
                        *(ptr_u *)local_80 = v44;
                        *(uint32_u *)&local_80[8] = v35;
                        *(uint64_u *)&local_b8[16] = v51;
                        *(uint128_t *)local_b8 = v50;
                        v49 = ((fn_t)v46)(v45, v30, local_80, local_b8);
                    }
                    v1 = *(uint64_u *)&local_128[40];
                    *(uint8_t *)(local_128 + (uint32_t)v2 + 80) = v49;
                    v16 = 2;
                    v2 = (uint32_t)v2 + 1;
                    v4 = 0;
                    a2 = __clobbered_rdx;
                L_b92:
                    a1 = *(uint64_u *)&local_128[48];
                    goto break_b71;
                }
                v9 = v4;
                r13 = 0;
            L_b9:
                if (((uint8_t)v9 & 1) != 0) {
                    return (a2 & 0xffffffffffffff00) | 1;
                }
                v13 = v6;
                v4 = v9;
            L_b13:
                v52 = v13 == 0;
                if (!v52) {
                    v53 = *(uint8_t *)(local_128 + v13 + 199);
                    v6 = v13 - 1;
                    v54 = v53 == 33;
                    if (__builtin_expect(!!(!v54), 1)) {
                        if (((uint8_t)r13 & 1) != 0) {
                            v55 = (uint32_t)v13;
                            goto L_b30;
                        }
                        if (!v54) {
                            if (v53 == 40) {
                                a2 = v53;
                                return (a2 & 0xffffffffffffff00) | 1;
                            }
                            if ((uint32_t)v2 < 2) {
                                v7 = (uint32_t)v2;
                                a2 = v53;
                                continue;
                            }
                            v56 = (uint32_t)(v2 - 1);
                            v7 = (uint32_t)v2 - 2;
                            v57 = *(uint8_t *)(local_128 + v56 + 80);
                            v58 = (uint64_t)local_128 + v7 + 80;
                            v59 = *(uint8_t *)v58;
                            if (__builtin_expect(!!(v53 == 124), 1)) {
                                v60 = v59 != 0 ? 1 : (uint32_t)v57;
                                a2 = 1;
                            } else {
                                if (v53 != 38) {
                                    a2 = v53;
                                    continue;
                                }
                                v60 = v59 == 0 ? 0 : (uint32_t)v57;
                                a2 = 0;
                            }
                            *(uint8_t *)v58 = v60;
                            v7 = v56;
                            continue;
                        }
                    }
                    if ((uint32_t)v2 != 0) break;
                    v7 = 0;
                    a2 = v53;
                    continue;
                }
                if (((uint8_t)r13 & 1) == 0) {
                    if ((uint32_t)v2 != 1) {
                        return (a2 & 0xffffffffffffff00) | 1;
                    }
                    return (a2 & 0xffffffffffffff00) | *(uint8_t *)&local_128[80];
                }
                v55 = 0;
            L_b30:
                a2 = (uint32_t)v3;
                v61 = *(uint8_t *)(*(uint64_u *)a1 + a2);
                if (v61 != 38) {
                    if (v61 != 124) {
                        v17 = (a2 & 0xffffffffffffff00) | 1;
                        if (v61 != 41 || v52) {
                            return v17;
                        }
                        v1 = (uint32_t)v55 - 1;
                        v62 = *(uint8_t *)(local_128 + v1 + 200);
                        if (v62 == 40) {
                            v16 = 2;
                            v3 = (uint32_t)v3 + 1;
                            a2 = v62;
                        } else if (v62 != 33) {
                            if ((uint32_t)v2 < 2) {
                                v16 = 2;
                                a2 = v62;
                            } else {
                                v63 = (uint32_t)(v2 - 1);
                                v2 = (uint32_t)v2 - 2;
                                v64 = *(uint8_t *)(local_128 + v63 + 80);
                                v65 = (uint64_t)local_128 + v2 + 80;
                                v66 = *(uint8_t *)v65;
                                if (__builtin_expect(!!(v62 == 124), 0)) {
                                    a2 = v66 != 0 ? 1 : (uint32_t)v64;
                                } else {
                                    if (v62 != 38) {
                                        v16 = 2;
                                        a2 = v62;
                                        goto L_b70;
                                    }
                                    a2 = v66 == 0 ? 0 : (uint32_t)v64;
                                }
                                *(uint8_t *)v65 = a2;
                                v16 = 2;
                                v2 = v63;
                            }
                        } else if ((uint32_t)v2 == 0) {
                            v16 = 2;
                            v2 = 0;
                            a2 = v62;
                        } else {
                            a2 = (uint32_t)(v2 - 1);
                            v67 = (uint64_t)local_128 + a2 + 80;
                            *(uint8_t *)v67 = *(uint8_t *)v67 ^ 1;
                            v16 = 2;
                        }
                    L_b70:
                        goto break_b71;
                    }
                }
                if (!v52) {
                    v1 = (uint32_t)(v55 - 1);
                    v68 = *(uint8_t *)(local_128 + v1 + 200);
                    if (v68 != 40) {
                        *(uint32_u *)&local_128[32] = (uint32_t)sub_142749760(v68);
                        v69 = sub_142749760(v61);
                        if (__builtin_expect(!!(*(uint32_u *)&local_128[32] >= (uint32_t)v69), 0)) {
                            v4 = (uint32_t)v4;
                            if (v68 == 33) {
                                if (__builtin_expect(!!((uint32_t)v2 == 0), 1)) {
                                    v16 = 2;
                                    v2 = 0;
                                    r13 = a1;
                                    goto break_b71;
                                }
                                a2 = (uint32_t)(v2 - 1);
                                v70 = (uint64_t)local_128 + a2 + 80;
                                *(uint8_t *)v70 = *(uint8_t *)v70 ^ 1;
                                v16 = 2;
                                r13 = a1;
                                goto break_b71;
                            }
                            if ((uint32_t)v2 < 2) {
                                v16 = 2;
                                goto L_b42;
                            }
                            v71 = (uint32_t)(v2 - 1);
                            v2 = (uint32_t)v2 - 2;
                            v72 = *(uint8_t *)(local_128 + v71 + 80);
                            a2 = (a2 & 0xffffffffffffff00) | v72;
                            v73 = (uint64_t)local_128 + v2 + 80;
                            v74 = *(uint8_t *)v73;
                            if (!(v68 == 124)) {
                                if (v68 != 38) {
                                    v16 = 2;
                                    goto L_b42;
                                }
                                a2 = v74 == 0 ? 0 : (uint32_t)v72;
                            } else {
                                a2 = v74 != 0 ? 1 : (uint32_t)v72;
                            }
                            *(uint8_t *)v73 = a2;
                            v16 = 2;
                            v2 = v71;
                            goto L_b42;
                        }
                    }
                }
                *(uint8_t *)(local_128 + (uint32_t)v55 + 200) = v61;
                v16 = 2;
                v1 = (uint32_t)v55 + 1;
                v3 = (uint32_t)v3 + 1;
                v4 = (v4 & 0xffffffffffffff00) | 1;
            L_b42:
                r13 = a1;
                goto break_b71;
            }
            a2 = (uint32_t)(v2 - 1);
            v75 = (uint64_t)local_128 + a2 + 80;
            *(uint8_t *)v75 = *(uint8_t *)v75 ^ 1;
        }
    break_b71:
        if (v16 != 2) {
            return (a2 & 0xffffffffffffff00) | 1;
        }
    }
}

int32_t sub_142749760(uint8_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 != 124), 0)) {
        if (a1 == 38) {
            return 2;
        }
        if (a1 != 33) {
            return 0;
        }
        v1 = 3;
    } else {
        v1 = 1;
    }
    return v1;
}

uint64_t sub_142749790(uint32_t a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v18;
    uint64_t v2, v15;
    void *v3, *v8, *v11, *v16, *v17;
    uint128_t v5, v9;
    uint32_t local_1c;

    v1 = *(uint32_u *)&g_1477e6f20;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = *(ptr_u *)&g_1477e6f28;
    v4 = v1 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 1168;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 72) != a1) goto continue_1427497ff;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return v2;
                }
                v15 = v14 >> 4;
                local_1c = a2;
                v16 = v3 + v15 * 1168;
                v17 = *(ptr_u *)(v16 + (uint64_t)(v13 & 0xf) * 72 + 80);
                if (v17 == NULL) {
                    std__Xbad_function_call(v17, v9, v15, v16);
                    __trap("bp");
                }
                v2 = VCALL(v17, 2)(v17, &local_1c, v15, v16);
                return v2;
            continue_1427497ff:
                v18 = (v12 - 1) & v12;
                v12 = v18;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return v2;
}

void sub_142749870(void)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(*(uint8_t *)g_1477e6eb0 == 0), 0)) {
        *(uint8_t *)g_1477e6eb0 = 1;
        v1 = 0xfffffffffffffff9;
        v2 = 150;
        do {
            *(uint8_t *)(g_1477e6eb8 + v1) = *(uint8_t *)(g_1477e6eb0 + v1) + v2;
            v1 = v1 + 1;
            v2 = v2 - 1;
        } while (v1 != 0);
    }
    return;
}

void sub_1427498b0(void)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(*(uint8_t *)g_1477e6ea1 == 0), 0)) {
        *(uint8_t *)g_1477e6ea1 = 1;
        v1 = 0xfffffffffffffff9;
        v2 = 141;
        do {
            *(uint8_t *)(g_1477e6ea9 + v1) = *(uint8_t *)(g_1477e6ea1 + v1) + v2;
            v1 = v1 + 1;
            v2 = v2 - 1;
        } while (v1 != 0);
    }
    return;
}

void sub_1427498f0(void)
{
    uint64_t v1;
    uint8_t v2;

    if (*(uint8_t *)g_1477e6ebe == 0) {
        *(uint8_t *)g_1477e6ebe = 1;
        v1 = 0xfffffffffffffffa;
        v2 = 88;
        do {
            *(uint8_t *)(g_1477e6ec5 + v1) = *(uint8_t *)(g_1477e6ebe + v1) + v2;
            v1 = v1 + 1;
            v2 = v2 - 1;
        } while (v1 != 0);
    }
    return;
}

int8_t sub_142749930(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v3, *v6;
    uint32_t v2;
    uint64_t v4, v5;
    uint64_t local_240;
    uint8_t local_238[256];
    uint8_t local_138[256];

    v1 = (void *)a6;
    local_240 = (uint64_t)a2;
    v2 = (uint32_t)_stricmp(a1, v1);
    if (v2 == 0) {
        v3 = (void *)a7;
        *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        sub_144dac8f0(local_138, &local_240, 256);
        v4 = strlen(local_138);
        v5 = v4 - strlen(a1);
        *(v256_u *)&local_238[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_238[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_238[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_238[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_238[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_238[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_238[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_238 = v256(0, 0, 0, 0);
        sub_140643cd0();
        sub_141a30190(local_238, local_138);
        if ((uint8_t)sub_142749a90(a3, v3, local_238, local_138, v5) != 0) {
            v6 = (void *)a5;
            *(uint8_t *)a4 = 1;
            *(uint8_t *)v6 = 0;
        }
    }
    return v2 == 0;
}

int8_t sub_142749a90(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v5;
    uint64_t v2, v3, v4;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[256];

    local_130 = a4;
    local_138 = (uint64_t)a3;
    *(v256_u *)&local_128[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    v1 = (void *)strrchr(a3, 95);
    v2 = strlen(a3);
    if (v1 != NULL) {
        v2 = v2 - strlen(v1);
    }
    v3 = a5;
    sub_144dac8f0(local_128, &local_138, v2 + 1);
    if (*(uint8_t *)a2 != 0) {
        sub_144e4cc20(local_128, "%s_%s", local_128, a2);
    }
    v4 = v3 + strlen(local_128) + 5;
    if (v4 <= 255) {
        sub_144dac8f0(a1, &local_130, v3);
        *(uint16_u *)(a1 + strlen(a1)) = 47;
        strcat(a1, local_128);
        v5 = a1 + strlen(a1);
        *(uint32_u *)v5 = 0x6670722e;
        *(uint8_t *)(v5 + 4) = 0;
    }
    return v4 < 256;
}

void sub_142749bd0(uint32_t a1, void *a2, uint32_t a3, struct s_142749bd0_3 *a4)
{
    uint32_t v1, v4, v9, v14, v15, v16, v19, v20, v38, v39, v40, v43, v44;
    uint64_t v2, v8, v10, v13, v17, v21, v22, v23, v24, v27, v29, v32, v33, v36, v37, v41, v45, v46, v47,
        v48;
    struct s_142749bd0_32 *v3;
    uint8_t v5, v6;
    void *v7, *v30, *v31, *v34, *v35;
    struct s_1428d7b70_0 *v11, *v12;
    struct s_142749bd0_33 *v18;
    struct s_142749bd0_34 *v25;
    uint16_t v26, v28;
    struct s_142749bd0_36 *v42;
    struct s_142749bd0_37 *v49;
    uint8_t local_25c[20];
    uint8_t local_248[256];
    uint8_t local_148[256];

    if (__builtin_expect(!!(((a3 == 0) | (a1 == 0)) != 0), 0)) {
        return;
    }
    v1 = a1 - 1;
    v2 = v1 & a3;
    v3 = a2 + v2 * 184;
    v4 = *(uint32_u *)v3;
    v5 = v4 != 0;
    v6 = v5;
    if (__builtin_expect(!!(((v4 != a3) & v5) == 1), 1)) {
        v7 = a2 + 184;
        for (;;) {
            v2 = ((uint32_t)((v2 * 184 + (uint64_t)v7 - (uint64_t)a2) >> 3) * 0xe9bd37a7) & v1;
            v8 = v2 * 184;
            v3 = a2 + v8;
            v9 = *(uint32_u *)v3;
            v6 = v9 != 0;
            if (v9 == 0) break;
            if (v9 == a3) break;
        }
    }
    if (__builtin_expect(!!(v6 == 0), 1)) {
        return;
    }
    *(ptr_u *)&local_25c[4] = v3;
    *(v256_u *)&local_148[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    if (v3->f0x50_16 != 0) {
        v10 = 0;
        do {
            v11 = (struct s_1428d7b70_0 *)((v10 << 4) + v3->f0x48_64);
            if ((uint8_t)sub_1428d7b70(v11, "rpf") == 0) goto continue_b19;
            v12 = *(ptr_u *)v11;
            sub_14555cb80(*(int8_t *)((void *)v11 + 15) < 0 ? (uint64_t)v11 : (v12 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v12), local_148);
            sub_140643cd0();
            sub_141d49b50(local_248, 256, local_148);
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(13, local_248,   &v13);
            sub_140d347e0(*(uint64_u *)&g_148fdce30, local_25c, v13);
            v14 = *(uint32_u *)local_25c;
            v15 = v14 & 0x3fffff;
            if (v15 == 0x3fffff) goto continue_b19;
            v16 = a4->f0x8_32;
            if (v16 == 0) {
                sub_141922710(a4);
                v17 = a4->f0x8_32;
            } else {
                v18 = *(ptr_u *)(a4->f0x0_64 + ((uint64_t)(v15 % v16) << 3));
                if (v18 != NULL) {
                    for (;;) {
                        v19 = v18->f0x0_32 & 0x3fffff;
                        if (((v19 == v15) & (v19 != 0x3fffff)) != 0) goto continue_b19;
                        v18 = (struct s_142749bd0_33 *)v18->f0x8_64;
                        if (v18 == NULL) {
                            if (v16 != 0) {
                                v17 = v16;
                                break;
                            }
                            sub_141922710(a4);
                            v17 = a4->f0x8_32;
                            break;
                        }
                    }
                } else {
                    v17 = v16;
                }
            }
            v20 = a4->f0x10_32 + 1;
            a4->f0x10_32 = v20;
            if (__builtin_expect(!!(v20 == (uint32_t)v17 && a4->f0x17_8 != 0), 0)) {
                v21 = sub_1400f6200(v17);
                sub_141fa7040(a4, (uint32_t)v21);
                v17 = a4->f0x8_32;
            }
            v22 = (uint64_t)(v15 % (uint32_t)v17) << 3;
            v23 = a4->f0x0_64 + v22;
            v24 = *(uint64_u *)v23;
            v25 = (struct s_142749bd0_34 *)sub_144f97130(16);
            if (v25 != NULL) {
                v25->f0x0_32 = v14;
                v25->f0x4_8 = 0;
                v25->f0x8_64 = v24;
            }
            *(ptr_u *)v23 = v25;
            v3 = *(ptr_u *)&local_25c[4];
            *(uint8_t *)(*(uint64_u *)(a4->f0x0_64 + v22) + 4) = 1;
        continue_b19:
            v10 = v10 + 1;
        } while (v10 < v3->f0x50_16);
    }
    v26 = v3->f0x20_16;
    if (v26 == 0) {
        return;
    }
    v27 = 0;
    v28 = v26;
    do {
        v29 = v3->f0x18_64 + v27 * 96;
        v30 = (void *)(v29 + 40);
        if (*(uint16_u *)v30 == 0) goto continue_b46;
        *(uint64_u *)&local_25c[12] = v27;
        v31 = (void *)(v29 + 32);
        v32 = v27 << 4;
        v33 = 0;
        do {
            v34 = *(ptr_u *)v31;
            if ((uint8_t)sub_1428d7b70(v34 + v32, "rpf") == 0) goto continue_b43;
            v35 = v34 + (v33 << 4);
            v36 = *(uint64_u *)v35;
            sub_14555cb80(*(int8_t *)(v35 + 15) < 0 ? (uint64_t)v35 : (v36 == 0 ? (uint64_t)&g_14678d1bb : v36), local_148);
            sub_140643cd0();
            sub_141d49b50(local_248, 256, local_148);
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(13, local_248,   &v37);
            sub_140d347e0(*(uint64_u *)&g_148fdce30, local_25c, v37);
            v38 = *(uint32_u *)local_25c;
            v39 = v38 & 0x3fffff;
            if (v39 == 0x3fffff) goto continue_b43;
            v40 = a4->f0x8_32;
            if (v40 == 0) {
                sub_141922710(a4);
                v41 = a4->f0x8_32;
            } else {
                v42 = *(ptr_u *)(a4->f0x0_64 + ((uint64_t)(v39 % v40) << 3));
                for (; v42 != NULL; v42 = v42->f0x8_64) {
                    v43 = v42->f0x0_32 & 0x3fffff;
                    if (((v43 == v39) & (v43 != 0x3fffff)) != 0) goto continue_b43;
                }
                v41 = v40;
            }
            v44 = a4->f0x10_32 + 1;
            a4->f0x10_32 = v44;
            if (__builtin_expect(!!(v44 == (uint32_t)v41 && a4->f0x17_8 != 0), 0)) {
                v45 = sub_1400f6200(v41);
                sub_141fa7040(a4, (uint32_t)v45);
                v41 = a4->f0x8_32;
            }
            v46 = (uint64_t)(v39 % (uint32_t)v41) << 3;
            v47 = a4->f0x0_64 + v46;
            v48 = *(uint64_u *)v47;
            v49 = (struct s_142749bd0_37 *)sub_144f97130(16);
            if (v49 != NULL) {
                v49->f0x0_32 = v38;
                v49->f0x4_8 = 0;
                v49->f0x8_64 = v48;
            }
            *(ptr_u *)v47 = v49;
            *(uint8_t *)(*(uint64_u *)(a4->f0x0_64 + v46) + 4) = 1;
        continue_b43:
            v33 = v33 + 1;
        } while (v33 < *(uint16_u *)v30);
        v3 = *(ptr_u *)&local_25c[4];
        v27 = *(uint64_u *)&local_25c[12];
        v28 = v3->f0x20_16;
    continue_b46:
        v27 = v27 + 1;
    } while (v27 < v28);
    return;
}

void sub_14274a060(uint32_t a1, void *a2, uint32_t a3)
{
    int32_t v1, v4, v9, v23, v26, v28, v29, v40, v44, v45;
    uint64_t v2, v8, v10, v11, v12, v13, v17, v18, v21, v22, v24, v31, v32, v34, v35, v38, v39, v41, v43,
        v46;
    struct s_14274a060_32 *v3;
    uint8_t v5, v6;
    void *v7, *v14, *v15, *v16, *v19, *v20, *v25, *v27, *v30, *v33, *v36, *v37, *v42;
    uint8_t local_2bc[20];
    uint8_t local_2a8[32];
    uint8_t local_288[64];
    uint8_t local_248[256];
    uint8_t local_148[256];

    if (((a3 == 0) | (a1 == 0)) != 0) {
        return;
    }
    v1 = a1 - 1;
    v2 = v1 & a3;
    v3 = a2 + v2 * 184;
    v4 = *(uint32_u *)v3;
    v5 = v4 != 0;
    v6 = v5;
    if (((v4 != a3) & v5) == 1) {
        v7 = a2 + 184;
        for (;;) {
            v2 = ((uint32_t)((v2 * 184 + (uint64_t)v7 - (uint64_t)a2) >> 3) * 0xe9bd37a7) & v1;
            v8 = v2 * 184;
            v3 = a2 + v8;
            v9 = *(uint32_u *)v3;
            v6 = v9 != 0;
            if (v9 == 0) break;
            if (v9 == a3) break;
        }
    }
    if (v6 == 0) {
        return;
    }
    *(uint128_t *)local_288 = 0;
    *(uint128_t *)local_2a8 = 0;
    *(v256_u *)&local_148[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    if (v3->f0x20_16 == 0) {
        v10 = 0;
    } else {
        *(uint64_u *)&local_2a8[24] = 0;
        *(uint64_u *)&local_288[40] = 0;
        *(ptr_u *)&local_288[24] = v3;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        do {
            v14 = (void *)v3->f0x18_64;
            *(uint64_u *)&local_2bc[4] = v12;
            *(uint64_u *)&local_288[32] = v11;
            v15 = v14 + v11 * 96;
            v16 = v15 + 40;
            if (__builtin_expect(!!(*(uint16_u *)v16 != 0), 1)) {
                v17 = 0;
                v18 = 0;
                do {
                    v19 = *(ptr_u *)(v15 + 32);
                    if ((uint8_t)sub_1428d7b70(v19 + (v11 << 4), "rpf") == 0) goto continue_b22;
                    v20 = v19 + v17;
                    v21 = *(uint64_u *)v20;
                    sub_14555cb80(*(int8_t *)(v20 + 15) < 0 ? (uint64_t)v20 : (v21 == 0 ? (uint64_t)&g_14678d1bb : v21), local_148);
                    sub_140643cd0();
                    sub_141d49b50(local_248, 256, local_148);
                    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(13, local_248,   &v22);
                    sub_140d347e0(*(uint64_u *)&g_148fdce30, local_2bc, v22);
                    v23 = *(uint32_u *)local_2bc;
                    if ((~v23 & 0x3fffff) == 0) goto continue_b22;
                    v24 = *(uint64_u *)&local_2a8[24];
                    if (__builtin_expect(!!((uint32_t)v13 != (uint32_t)v24), 0)) {
                        v25 = *(ptr_u *)&local_2bc[4];
                    } else {
                        v26 = (uint32_t)v24 + 1;
                        v25 = (void *)sub_144d9c140(4, (uint64_t)v26 << 2);
                        v27 = *(ptr_u *)&local_288[40];
                        v28 = *(uint64_u *)&local_2a8[24];
                        if (v28 != 0) {
                            memcpy(v25, v27, (uint64_t)v28 << 2);
                        }
                        if (v27 != NULL) {
                            sub_144d9c130(v27);
                        }
                        *(ptr_u *)&local_288[8] = v25;
                        *(uint32_u *)local_288 = v26;
                        v13 = *(uint32_u *)&local_288[4];
                        v24 = v26;
                        v11 = *(uint64_u *)&local_288[32];
                    }
                    v29 = v13 + 1;
                    *(ptr_u *)&local_2bc[4] = v25;
                    *(ptr_u *)&local_288[40] = v25;
                    *(uint64_u *)&local_2a8[24] = v24;
                    *(uint32_u *)&local_288[4] = v29;
                    *(uint32_u *)(v25 + ((uint64_t)(uint32_t)v13 << 2)) = v23;
                    v13 = v29;
                continue_b22:
                    v18 = v18 + 1;
                    v17 = v17 + 16;
                } while (v18 < *(uint16_u *)v16);
            }
            v30 = v15 + 8;
            v12 = *(uint64_u *)&local_2bc[4];
            if (*(uint16_u *)v30 == 0) {
                v3 = *(ptr_u *)&local_288[24];
                goto continue_b38;
            }
            v31 = *(uint32_u *)local_2a8;
            v32 = *(uint32_u *)&local_2a8[4];
            v33 = *(ptr_u *)&local_2a8[8];
            *(uint64_u *)&local_288[48] = v13;
            *(uint64_u *)&local_288[56] = v11 << 4;
            *(uint64_u *)&local_2bc[12] = v31;
            v34 = 0;
            v35 = 0;
            do {
                v36 = *(ptr_u *)v15;
                if ((uint8_t)sub_1428d7b70(v36 + *(uint64_u *)&local_288[56], "rpf") == 0) goto continue_b36;
                v37 = v36 + v34;
                v38 = *(uint64_u *)v37;
                sub_14555cb80(*(int8_t *)(v37 + 15) < 0 ? (uint64_t)v37 : (v38 == 0 ? (uint64_t)&g_14678d1bb : v38), local_148);
                sub_140643cd0();
                sub_141d49b50(local_248, 256, local_148);
                ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(13, local_248,   &v39);
                sub_140d347e0(*(uint64_u *)&g_148fdce30, local_2bc, v39);
                v40 = *(uint32_u *)local_2bc;
                if ((~v40 & 0x3fffff) != 0) {
                    v41 = *(uint64_u *)&local_2bc[12];
                    if ((uint32_t)v32 != (uint32_t)v41) {
                        v42 = v33;
                        v43 = (uint32_t)(v32 + 1);
                    } else {
                        v43 = (uint32_t)(v41 + 1);
                        v42 = (void *)sub_144d9c140(4, v43 << 2);
                        v44 = *(uint64_u *)&local_2bc[12];
                        if (v44 != 0) {
                            memcpy(v42, v33, (uint64_t)v44 << 2);
                        }
                        if (v33 != NULL) {
                            sub_144d9c130(v33);
                        }
                        v12 = *(uint64_u *)&local_2bc[4];
                        *(uint64_u *)&local_2bc[12] = v43;
                    }
                    *(uint32_u *)(v42 + ((uint64_t)(uint32_t)v32 << 2)) = v40;
                    v33 = v42;
                    v32 = (uint32_t)v43;
                }
            continue_b36:
                v35 = v35 + 1;
                v34 = v34 + 16;
            } while (v35 < *(uint16_u *)v30);
            v45 = *(uint64_u *)&local_2bc[12];
            *(uint32_u *)&local_2a8[4] = v32;
            v11 = *(uint64_u *)&local_288[32];
            v13 = *(uint64_u *)&local_288[48];
            *(uint32_u *)local_2a8 = v45;
            *(ptr_u *)&local_2a8[8] = v33;
            v3 = *(ptr_u *)&local_288[24];
        continue_b38:
            v11 = v11 + 1;
        } while (v11 < v3->f0x20_16);
        v10 = *(uint64_u *)&local_2a8[8];
    }
    sub_14258e9b0(local_288);
    sub_14258e9b0(local_2a8);
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    v46 = *(uint64_u *)&local_288[8];
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    return;
}

void sub_14274a550(struct s_14274a550_0 *a1, void *a2, struct s_14274a550_2 *a3)
{
    uint64_t rbp;
    void *v1, *v17, *v20, *v21, *v23, *v27, *v29, *v31, *v34, *v47, *v57, *v58, *v75, *v76, *v105;
    uint64_t v2, v3, v4, v6, v8, v9, v10, v13, v14, v15, v16, v19, v24, v25, v28, v32, v33, v36, v38,
        v39, v40, v43, v44, v51, v54, v55, v61, v62, v63, v65, v66, v67, v69, v70, v71, v72, v73, v74,
        v82, v86, v88, v89, v90, v92, v93, v94, v96, v97, v98, v100, v101, v102, v108, v109, v110, v112,
        v113, v114, v116, v117, v118;
    uint8_t v5;
    uint16_t v7, v22, v26, v30, v35, v37, v59, v60, v64, v68, v87, v91, v95, v99, v103, v107, v111, v115;
    int8_t v11;
    struct s_14128ba10_0 *v12;
    int32_t v18, v41, v42, v46, v48, v50, v52, v53, v56, v77, v78, v80, v84;
    struct s_14274a550_38 *v45, *v49;
    struct s_1403c9020_0 *v79, *v81;
    struct s_1403c9020_0 *v83, *v85;
    struct s_14274a550_39 *v104, *v106;
    uint64_t local_408;
    uint8_t local_400[108];
    uint8_t local_390[56];
    uint8_t local_358[256];
    uint8_t local_258[256];
    uint8_t local_158[256];

    *(uint64_u *)local_400 = 0;
    *(uint32_u *)&local_400[8] = 0;
    *(uint64_u *)&local_400[16] = 0;
    *(uint32_u *)&local_400[24] = 0;
    *(uint64_u *)&local_400[32] = 0;
    *(uint32_u *)&local_400[40] = 0;
    *(uint64_u *)&local_400[48] = 0;
    *(uint32_u *)&local_400[56] = 0;
    *(uint64_u *)&local_400[64] = 0;
    *(uint32_u *)&local_400[72] = 0;
    *(uint64_u *)&local_400[80] = 0;
    *(uint32_u *)&local_400[88] = 0;
    *(uint64_u *)&local_400[96] = 0;
    *(uint32_u *)&local_400[104] = 0;
    *(v256_u *)local_390 = v256(0, 0, 0, 0);
    *(v256_u *)&local_390[16] = v256(0, 0, 0, 0);
    sub_140643cd0();
    sub_141d49b50(local_158, 256, a2);
    v1 = *(ptr_u *)&g_14abcd240;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        v3 = (uint64_t)v1 + 104;
        v4 = 0;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v3;
    } else {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
        v4 = v3;
    }
    *(uint128_u *)&local_358[8] = *(uint128_u *)(v3 + 8);
    *(ptr_u *)local_358 = (void *)&g_14667d140;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_358[24] = *(uint64_u *)v2;
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint64_u *)&local_358[24] = v4;
    }
    *(uint64_u *)&local_358[16] = *(uint64_u *)&local_358[16] | 0x804000000;
    *(ptr_u *)v2 = local_358;
    sub_142747600(a1, a2, local_400);
    *(ptr_u *)local_358 = (void *)&g_14667d140;
    v6 = *(uint64_u *)&local_358[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint16_u *)&local_400[8];
    *(uint64_u *)v2 = v6;
    local_408 = v7;
    if (v7 != 0) {
        rbp = *(uint64_u *)_stricmp;
        v8 = 0;
        do {
            v9 = *(uint64_u *)local_400 + (v8 << 4);
            v10 = *(uint64_u *)v9;
            v11 = *(uint8_t *)(v9 + 15);
            *(v256_u *)&local_358[224] = v256(0, 0, 0, 0);
            *(v256_u *)&local_358[192] = v256(0, 0, 0, 0);
            *(v256_u *)&local_358[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_358[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_358[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_358[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_358[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_358 = v256(0, 0, 0, 0);
            *(v256_u *)&local_258[224] = v256(0, 0, 0, 0);
            *(v256_u *)&local_258[192] = v256(0, 0, 0, 0);
            *(v256_u *)&local_258[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_258[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_258[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_258[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_258[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_258 = v256(0, 0, 0, 0);
            sub_14555cb80(v11 < 0 ? v9 : (v10 == 0 ? (uint64_t)&g_14678d1bb : v10), local_358);
            v12 = (struct s_14128ba10_0 *)sub_140643cd0();
            sub_14128ba10(v12, local_258, 256, local_358, &g_14678d1bb, 0);
            if (a1->f0x44_32 == 0) goto continue_b19;
            v13 = 0;
            v14 = 0;
            for (;;) {
                v15 = a1->f0x48_64 + v13;
                v16 = *(uint64_u *)v15;
                if (((uint32_t (*)(FD_ANYARGS))((fn_t)rbp))(local_258, *(int8_t *)(v15 + 15) < 0 ? v15 : (v16 == 0 ? (uint64_t)&g_14678d1bb : v16))   == 0) break;
                v14 = v14 + 1;
                if (v14 >= a1->f0x44_32) goto continue_b19;
                v13 = v13 + 16;
            }
            v17 = (void *)a1->f0x48_64;
            v18 = a1->f0x44_32 - 1;
            if (__builtin_expect(!!(v18 == (uint32_t)v14), 1)) {
                v19 = v18;
            } else {
                v20 = v17 + (v14 << 4);
                *(uint64_u *)&local_390[48] = (uint64_t)v18 << 4;
                sub_1403c9020(v20);
                v21 = v17 + *(uint64_u *)&local_390[48];
                *(uint128_u *)v20 = *(uint128_u *)v21;
                *(uint128_u *)v21 = 0;
                v19 = a1->f0x44_32 - 1;
                v14 = v19;
                v17 = (void *)a1->f0x48_64;
            }
            a1->f0x44_32 = v14;
            sub_1403c9020(v17 + (v19 << 4));
        continue_b19:
            v8 = v8 + 1;
        } while (v8 != local_408);
    }
    v22 = *(uint16_u *)&local_400[56];
    if (v22 != 0) {
        v23 = *(ptr_u *)&local_400[48];
        v24 = v22;
        do {
            v25 = a3->f0x8_64;
            if (v25 != 0) {
                ((fn_t)v25)(v23, a3->f0x0_64);
            }
            sub_14274b0e0(a1, v23);
            v23 = v23 + 192;
            v24 = v24 - 1;
        } while (v24 != 0);
    }
    v26 = *(uint16_u *)&local_400[40];
    local_408 = v26;
    if (v26 != 0) {
        v27 = *(ptr_u *)&local_400[32];
        v28 = 0;
        do {
            v29 = v27 + v28 * 24;
            v30 = *(uint16_u *)(v29 + 16);
            if (v30 == 0) goto continue_b32;
            v31 = v29 + 8;
            rbp = (uint64_t)((uint32_t)v30 << 6) * 3;
            v32 = 0;
            do {
                v33 = a3->f0x8_64;
                v34 = (void *)(*(uint64_u *)v31 + v32);
                if (v33 != 0) {
                    ((fn_t)v33)(v34, a3->f0x0_64);
                }
                sub_14274b0e0(a1, v34);
                v32 = v32 + 192;
            } while (rbp != v32);
        continue_b32:
            v28 = v28 + 1;
        } while (v28 != local_408);
    }
    v35 = *(uint16_u *)&local_400[72];
    if (__builtin_expect(!!(v35 != 0), 1)) {
        v36 = 0;
        v37 = v35;
        do {
            v38 = *(uint64_u *)&local_400[64] + v36 * 176;
            v39 = *(uint64_u *)v38;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)(v38 + 15) < 0 ? v38 : (v39 == 0 ? (uint64_t)&g_14678d1bb : v39),   &v40);
            v41 = a1->f0x50_32;
            if ((((uint32_t)v40 == 0) | (v41 == 0)) != 0) goto continue_b77;
            v42 = v41 - 1;
            v43 = a1->f0x58_64;
            v44 = v42 & (uint32_t)v40;
            v45 = (struct s_14274a550_38 *)(v43 + v44 * 184);
            v46 = v45->f0x0_32;
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v46 != 0);
            if (__builtin_expect(!!(v46 != 0 && v46 != (uint32_t)v40), 1)) {
                v47 = (void *)(v43 + 184);
                do {
                    v44 = ((uint32_t)((v44 * 184 + (uint64_t)v47 - v43) >> 3) * 0xe9bd37a7) & v42;
                    v45 = (struct s_14274a550_38 *)(v43 + v44 * 184);
                    v48 = v45->f0x0_32;
                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v48 != 0);
                } while (v48 != 0 && v48 != (uint32_t)v40);
            }
            if ((uint8_t)rbp == 0) goto continue_b77;
            v49 = (struct s_14274a550_38 *)(v43 + (uint64_t)(((uint32_t)(((uint64_t)v45 - v43 + 184) >> 3) * 0xe9bd37a7) & v42) * 184);
            v50 = v49->f0x0_32;
            v51 = v41;
            v52 = v50;
            while (v52 != 0) {
                v53 = v51 - 1;
                v54 = (uint32_t)v51;
                v55 = (uint64_t)(v52 & v53) * 184 + v43;
                if (__builtin_expect(!!((uint32_t)((((uint64_t)v45 < v55 ? v54 : 0) * 184 + (uint64_t)v45 - v55) >> 3) * 0xe9bd37a7 >= (uint32_t)((((uint64_t)v49 >= v55 ? 0 : v54) * 184 + (uint64_t)v49 - v55) >> 3) * 0xe9bd37a7), 0)) {
                    v56 = v53;
                    goto continue_b75;
                }
                v57 = (void *)v45 + 8;
                v45->f0x0_32 = v52;
                sub_1403c9020(v57);
                v58 = (void *)v49 + 8;
                *(uint128_u *)v57 = *(uint128_u *)v58;
                *(uint128_u *)v58 = 0;
                v59 = v45->f0x22_16;
                if (v59 != 0) {
                    sub_141bef740(v45->f0x18_64, v59);
                }
                v45->f0x18_64 = v49->f0x18_64;
                v45->f0x20_32 = v49->f0x20_32;
                v49->f0x18_64 = 0;
                v49->f0x20_32 = 0;
                v60 = v45->f0x32_16;
                if (__builtin_expect(!!(v60 != 0), 1)) {
                    v61 = v45->f0x28_64;
                    v62 = (uint32_t)v60 << 4;
                    v63 = 0;
                    do {
                        sub_1403c9020(v61 + v63);
                        v63 = v63 + 16;
                    } while (v62 != v63);
                    if (v61 != 0) {
                        sub_144d9c130(v61);
                    }
                }
                v45->f0x28_64 = v49->f0x28_64;
                v45->f0x30_32 = v49->f0x30_32;
                v49->f0x28_64 = 0;
                v49->f0x30_32 = 0;
                v64 = v45->f0x42_16;
                if (v64 != 0) {
                    v65 = v45->f0x38_64;
                    v66 = (uint32_t)v64 << 4;
                    v67 = 0;
                    do {
                        sub_1403c9020(v65 + v67);
                        v67 = v67 + 16;
                    } while (v66 != v67);
                    if (v65 != 0) {
                        sub_144d9c130(v65);
                    }
                }
                v45->f0x38_64 = v49->f0x38_64;
                v45->f0x40_32 = v49->f0x40_32;
                v49->f0x38_64 = 0;
                v49->f0x40_32 = 0;
                v68 = v45->f0x52_16;
                if (v68 == 0) {
                    rbp = v68;
                } else {
                    v69 = v45->f0x48_64;
                    rbp = (uint32_t)v68 << 4;
                    v70 = 0;
                    do {
                        sub_1403c9020(v69 + v70);
                        v70 = v70 + 16;
                    } while (rbp != v70);
                    if (v69 != 0) {
                        sub_144d9c130(v69);
                    }
                }
                v45->f0x48_64 = v49->f0x48_64;
                v45->f0x50_32 = v49->f0x50_32;
                v49->f0x48_64 = 0;
                v49->f0x50_32 = 0;
                if (v45->f0x62_16 != 0) {
                    v71 = v45->f0x58_64;
                    if (v71 != 0) {
                        sub_144d9c130(v71);
                    }
                }
                v45->f0x58_64 = v49->f0x58_64;
                v45->f0x60_32 = v49->f0x60_32;
                v49->f0x58_64 = 0;
                v49->f0x60_32 = 0;
                if (v45->f0x72_16 != 0) {
                    v72 = v45->f0x68_64;
                    if (v72 != 0) {
                        sub_144d9c130(v72);
                    }
                }
                v45->f0x68_64 = v49->f0x68_64;
                v45->f0x70_32 = v49->f0x70_32;
                v49->f0x68_64 = 0;
                v49->f0x70_32 = 0;
                if (v45->f0x82_16 != 0) {
                    v73 = v45->f0x78_64;
                    if (v73 != 0) {
                        sub_144d9c130(v73);
                    }
                }
                v45->f0x78_64 = v49->f0x78_64;
                v45->f0x80_32 = v49->f0x80_32;
                v49->f0x78_64 = 0;
                v49->f0x80_32 = 0;
                v45->f0x88_64 = v49->f0x88_64;
                if (v45->f0x9a_16 != 0) {
                    v74 = v45->f0x90_64;
                    if (v74 != 0) {
                        sub_144d9c130(v74);
                    }
                }
                v75 = (void *)v45 + 160;
                v45->f0x90_64 = v49->f0x90_64;
                v45->f0x98_32 = v49->f0x98_32;
                v49->f0x90_64 = 0;
                v49->f0x98_32 = 0;
                sub_1403c9020(v75);
                v76 = (void *)v49 + 160;
                *(uint128_u *)v75 = *(uint128_u *)v76;
                *(uint128_u *)v76 = 0;
                v45->f0xb0_8 = v49->f0xb0_8;
                v77 = a1->f0x50_32;
                v43 = a1->f0x58_64;
                v56 = v77 - 1;
                v51 = v77;
                v45 = v49;
            continue_b75:
                v49 = (struct s_14274a550_38 *)(v43 + (uint64_t)(((uint32_t)(((uint64_t)v49 - v43 + 184) >> 3) * 0xe9bd37a7) & v56) * 184);
                v78 = v49->f0x0_32;
                v52 = v78;
            }
            v45->f0x0_32 = 0;
            sub_141bef5e0((void *)v45 + 8);
            a1->f0x54_32 = a1->f0x54_32 - 1;
            v37 = *(uint16_u *)&local_400[72];
        continue_b77:
            v36 = v36 + 1;
        } while (v36 < v37);
    }
    v79 = *(ptr_u *)&local_390[40];
    v80 = *(uint32_u *)&local_390[36];
    if (v80 != 0) {
        v81 = v79;
        v82 = ((uint64_t)v80 << 3) + ((uint64_t)v80 << 4);
        do {
            sub_1403c9020(v81);
            v81 = (void *)v81 + 24;
            v82 = v82 - 24;
        } while (v82 != 0);
    }
    *(uint32_u *)&local_390[36] = 0;
    if (v79 != NULL) {
        sub_144d9c130(v79);
    }
    *(uint32_u *)&local_390[32] = 0;
    *(uint64_u *)&local_390[40] = 0;
    v83 = *(ptr_u *)&local_390[24];
    v84 = *(uint32_u *)&local_390[20];
    if (v84 != 0) {
        v85 = v83;
        v86 = (uint64_t)v84 << 4;
        do {
            sub_1403c9020(v85);
            v85 = (void *)v85 + 16;
            v86 = v86 - 16;
        } while (v86 != 0);
    }
    *(uint32_u *)&local_390[20] = 0;
    if (v83 != NULL) {
        sub_144d9c130(v83);
    }
    *(uint32_u *)&local_390[16] = 0;
    *(uint64_u *)&local_390[24] = 0;
    sub_141fa5160(local_390);
    v87 = *(uint16_u *)&local_400[106];
    if (v87 != 0) {
        v88 = *(uint64_u *)&local_400[96];
        v89 = (uint32_t)v87 << 4;
        v90 = 0;
        do {
            sub_1403c9020(v88 + v90);
            v90 = v90 + 16;
        } while (v89 != v90);
        if (v88 != 0) {
            sub_144d9c130(v88);
        }
    }
    v91 = *(uint16_u *)&local_400[90];
    if (v91 != 0) {
        v92 = *(uint64_u *)&local_400[80];
        v93 = (uint32_t)v91 << 4;
        v94 = 0;
        do {
            sub_1403c9020(v92 + v94);
            v94 = v94 + 16;
        } while (v93 != v94);
        if (v92 != 0) {
            sub_144d9c130(v92);
        }
    }
    v95 = *(uint16_u *)&local_400[74];
    if (v95 != 0) {
        v96 = *(uint64_u *)&local_400[64];
        v97 = (uint64_t)v95 * 176;
        v98 = 0;
        do {
            sub_141bef5e0(v96 + v98);
            v98 = v98 + 176;
        } while (v97 != v98);
        if (v96 != 0) {
            sub_144d9c130(v96);
        }
    }
    v99 = *(uint16_u *)&local_400[58];
    if (v99 != 0) {
        v100 = *(uint64_u *)&local_400[48];
        v101 = (uint64_t)((uint32_t)v99 << 6) * 0xfffffffffffffffd;
        v102 = 128;
        for (;;) {
            sub_1403c9020(v100 + v102);
            if (v101 + v102 != -64) {
                v102 = v102 + 192;
            } else {
                break;
            }
        }
        if (v100 != 0) {
            sub_144d9c130(v100);
        }
    }
    v103 = *(uint16_u *)&local_400[42];
    if (v103 != 0) {
        v104 = *(ptr_u *)&local_400[32];
        v105 = (void *)v104 + (uint64_t)v103 * 24;
        v106 = v104;
        do {
            v107 = v106->f0x12_16;
            if (v107 == 0) goto continue_b115;
            v108 = v106->f0x8_64;
            v109 = (uint64_t)((uint32_t)v107 << 6) * 0xfffffffffffffffd;
            v110 = 128;
            for (;;) {
                sub_1403c9020(v108 + v110);
                if (v109 + v110 != -64) {
                    v110 = v110 + 192;
                } else {
                    break;
                }
            }
            if (v108 != 0) {
                sub_144d9c130(v108);
            }
        continue_b115:
            v106 = (void *)v106 + 24;
        } while (v106 != v105);
        if (v104 != NULL) {
            sub_144d9c130(v104);
        }
    }
    v111 = *(uint16_u *)&local_400[26];
    if (v111 != 0) {
        v112 = *(uint64_u *)&local_400[16];
        v113 = (uint32_t)v111 << 4;
        v114 = 0;
        do {
            sub_1403c9020(v112 + v114);
            v114 = v114 + 16;
        } while (v113 != v114);
        if (v112 != 0) {
            sub_144d9c130(v112);
        }
    }
    v115 = *(uint16_u *)&local_400[10];
    if (v115 == 0) {
        return;
    }
    v116 = *(uint64_u *)local_400;
    v117 = (uint32_t)v115 << 4;
    v118 = 0;
    do {
        sub_1403c9020(v116 + v118);
        v118 = v118 + 16;
    } while (v117 != v118);
    if (v116 != 0) {
        sub_144d9c130(v116);
    }
    return;
}

void sub_14274b0e0(struct s_14274b0e0_0 *a1, void *a2)
{
    struct s_14128ba10_0 *v1;
    uint64_t v2, v5, v6, v8, v11, v12, v13, v16, v21, v22, v24, v25, v37, v40;
    int32_t v3, v4, v14, v15, v18, v19, v23, v26, v27, v29, v38;
    void *v7, *v10, *v17, *v20, *v28, *v30, *v34, *v35, *v36, *v39;
    uint8_t v9;
    v256_t v31, v32, v33;
    uint64_t local_258;
    uint8_t local_250[16];
    uint8_t local_238[256];
    uint8_t local_138[256];

    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    sub_14555cb80(a2, local_138);
    v1 = (struct s_14128ba10_0 *)sub_140643cd0();
    sub_14128ba10(v1, local_238, 256, local_138, &g_14678d1bb, 0);
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(1, local_238,   &v2);
    v3 = a1->f0x10_32;
    if (__builtin_expect(!!(((v2 == 0) | (v3 == 0)) != 0), 0)) {
        return;
    }
    v4 = v3 - 1;
    v5 = a1->f0x18_64;
    v6 = v4 & (uint32_t)v2;
    v7 = (void *)(v5 + (v6 << 4));
    v8 = *(uint64_u *)v7;
    v9 = v8 != 0;
    if (((v8 == v2) | (v8 == 0)) == 0) {
        v10 = (void *)(v5 + 16);
        for (;;) {
            v6 = (uint32_t)(((v6 << 4) + (uint64_t)v10 - v5) >> 4) & v4;
            v11 = v6 << 4;
            v7 = (void *)(v5 + v11);
            v12 = *(uint64_u *)v7;
            v9 = v12 != 0;
            if (v12 == 0) break;
            if (v12 == v2) break;
        }
    }
    if (v9 == 0) {
        return;
    }
    v13 = (uint64_t)v7 - v5;
    v14 = v13 >> 4;
    if (v3 == (uint32_t)(v13 >> 4)) {
        return;
    }
    for (;;) {
        if (*(uint64_u *)(v5 + ((uint64_t)v14 << 4)) != 0) break;
        v15 = v14 + 1;
        if (v3 == v15) {
            return;
        }
        v14 = v15;
    }
    if (v14 == v3) {
        return;
    }
    for (;;) {
        v16 = (uint64_t)v14 << 4;
        v17 = (void *)(v5 + v16);
        if (*(uint64_u *)v17 != 0) break;
        v18 = v14 + 1;
        if (v3 == v18) {
            return;
        }
        v14 = v18;
    }
    if (v14 == v3) {
        return;
    }
    v19 = *(uint32_u *)(v17 + 8);
    v20 = (void *)(v5 + ((uint64_t)((uint32_t)((v16 + 16) >> 4) & v4) << 4));
    v21 = *(uint64_u *)v20;
    v22 = v3;
    while (v21 != 0) {
        v23 = v22 - 1;
        v24 = (uint32_t)v22;
        v25 = ((uint64_t)((uint32_t)v21 & v23) << 4) + v5;
        if ((uint32_t)(((((uint64_t)v17 < v25 ? v24 : 0) << 4) + (uint64_t)v17 - v25) >> 4) >= (uint32_t)(((((uint64_t)v20 >= v25 ? 0 : v24) << 4) + (uint64_t)v20 - v25) >> 4)) {
            v26 = v23;
        } else {
            *(uint128_u *)v17 = *(uint128_u *)v20;
            v27 = a1->f0x10_32;
            v5 = a1->f0x18_64;
            v26 = v27 - 1;
            v22 = v27;
            v17 = v20;
        }
        v20 = (void *)(v5 + ((uint64_t)(v26 & (uint32_t)(((uint64_t)v20 - v5 + 16) >> 4)) << 4));
        v21 = *(uint64_u *)v20;
    }
    *(uint64_u *)v17 = 0;
    a1->f0x14_32 = a1->f0x14_32 - 1;
    v28 = (void *)a1->f0x8_64;
    v29 = a1->f0x4_32 - 1;
    if (!(v29 != v19)) {
        v37 = v29;
        v38 = v19;
    } else {
        v30 = v28 + (uint64_t)v29 * 192;
        v31 = *(v256_u *)v30;
        v32 = *(v256_u *)(v30 + 32);
        v33 = *(v256_u *)(v30 + 64);
        v34 = v28 + (uint64_t)v19 * 192;
        v35 = v34 + 128;
        *(v256_u *)(v34 + 96) = *(v256_u *)(v30 + 96);
        *(v256_u *)(v34 + 64) = v33;
        *(v256_u *)(v34 + 32) = v32;
        *(v256_u *)v34 = v31;
        sub_1403c9020(v35);
        v36 = v30 + 128;
        *(uint128_u *)v36 = 0;
        *(uint128_u *)v35 = *(uint128_u *)v36;
        *(uint32_u *)(v34 + 176) = *(uint32_u *)(v30 + 176);
        *(v256_u *)(v34 + 144) = *(v256_u *)(v30 + 144);
        *(uint64_u *)(v34 + 184) = *(uint64_u *)(v30 + 184);
        v37 = a1->f0x4_32 - 1;
        v38 = v37;
        v28 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v38;
    sub_1403c9020(v28 + v37 * 192 + 128);
    if (v19 < a1->f0x4_32) {
        v39 = (void *)(a1->f0x8_64 + (uint64_t)v19 * 192);
        *(uint32_u *)(v39 + 148) = v19;
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(1, v39,   &v40);
        local_258 = v40;
        sub_142747310((void *)a1 + 16, local_250, &local_258);
        *(uint32_u *)(*(uint64_u *)local_250 + ((uint64_t)*(uint32_u *)&local_250[12] << 4) + 8) = v19;
    }
    return;
}

void *sub_14274b480(struct s_14274b480_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v12, v13, v15;
    uint64_t v3, v4, v6, v10, v11;
    void *v5, *v9, *v14;
    uint8_t v7, v8;

    v1 = a1->f0x10_32;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = a1->f0x18_64;
    v4 = v2 & (uint32_t)a2;
    v5 = (void *)(v3 + (v4 << 4));
    v6 = *(uint64_u *)v5;
    v7 = v6 != 0;
    v8 = v7;
    if (((v6 != a2) & v7) == 1) {
        v9 = (void *)(v3 + 16);
        for (;;) {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v9 - v3) >> 4) & v2;
            v5 = (void *)(v3 + (v4 << 4));
            v10 = *(uint64_u *)v5;
            v8 = v10 != 0;
            if (v10 == 0) break;
            if (v10 == a2) break;
        }
    }
    if (v8 == 0) {
        return NULL;
    }
    v11 = (uint64_t)v5 - v3;
    v12 = v11 >> 4;
    if (v1 == (uint32_t)(v11 >> 4)) {
        return NULL;
    }
    for (;;) {
        if (*(uint64_u *)(v3 + ((uint64_t)v12 << 4)) != 0) break;
        v13 = v12 + 1;
        if (v1 == v13) {
            return NULL;
        }
        v12 = v13;
    }
    if (v12 == v1) {
        return NULL;
    }
    for (;;) {
        v14 = (void *)(v3 + ((uint64_t)v12 << 4));
        if (*(uint64_u *)v14 != 0) break;
        v15 = v12 + 1;
        if (v1 == v15) {
            return NULL;
        }
        v12 = v15;
    }
    if (v12 != v1) {
        return (void *)((uint64_t)*(uint32_u *)(v14 + 8) * 192 + a1->f0x8_64);
    }
    return NULL;
}

void sub_14274b570(struct s_14274b570_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a2;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v3 = sub_144d9c140(8, (v2 << 6) + (v2 << 7));
    a1->f0x8_64 = v3;
    if (v3 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

uint64_t sub_14274b5d0(void)
{
    memset(&g_1477bc560, 0, 2728);
    return memset(&g_1477bd008, 0, 5456);
}

uint64_t sub_14274b611(uint64_t a1, struct s_14274b611_1 *a2)
{
    return sub_14274b617(a1, a2);
}

uint64_t sub_14274b660(uint64_t a1, uint64_t a2, struct s_14274b660_2 *a3)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4, v6;
    void *v7;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[17];

    sub_144d9ede0(&local_3c, a3->f0xc_32);
    v1 = local_3c;
    sub_144da2470(*(uint32_u *)&g_147c21ad0, *(uint32_u *)&g_147c21ad4, &local_40, v1);
    v2 = a3->f0x0_64;
    if (v2 == 0x671ea456ba67afb2 || v2 == 0xaf2d66d6fa0feb11) {
        v3 = local_40;
        v4 = sub_144da24a0(&g_147c21ac8, v3) + 12;
        *(uint8_t *)v4 = *(uint8_t *)v4 | 1;
        v2 = sub_141a24890(&g_1477e6ed8, local_38, &local_40);
        if (*(uint8_t *)&local_38[16] == 1) {
            v5 = *(uint32_u *)&local_38[12];
            v6 = (uint64_t)(v5 >> 4) * 144 + *(uint64_u *)local_38 + ((uint64_t)(v5 & 0xf) << 3);
            v7 = (void *)(v6 + 20);
            *(uint32_u *)(v6 + 16) = v3;
            *(uint32_u *)v7 = 0xfffffff;
            v2 = sub_144fefc40(v7, v1, (__clobbered_r8 & 0xffffffffffff0000) | 2);
        }
    }
    return v2;
}

uint64_t sub_14274b730(uint64_t a1, struct s_14274b730_1 *a2)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v15, v16, v19, v20, v21, v22, v23, v24;
    uint64_t v2, v4;
    void *v7, *v17;
    bool v8;
    uint128_t v14, v18;
    uint32_t local_30;
    uint32_t local_2c;

    sub_144d9ede0(&local_2c, a2->f0xc_32);
    v1 = local_2c;
    v2 = sub_144da2470(*(uint32_u *)&g_147c21ad0, *(uint32_u *)&g_147c21ad4, &local_30, v1);
    if ((~v1 & 0xfffffff) == 0) {
        return v2;
    }
    v2 = a2->f0x0_64;
    if (v2 != 0x671ea456ba67afb2 && v2 != 0xaf2d66d6fa0feb11) {
        return v2;
    }
    v3 = local_30;
    v4 = sub_144da24a0(&g_147c21ac8, v3) + 12;
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfe;
    v5 = *(uint32_u *)&g_1477e6ed8;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        return v5;
    }
    v6 = v3 & 0x3fffff;
    v7 = *(ptr_u *)&g_1477e6ee0;
    v8 = v6 != 0x3fffff;
    v9 = v8 ? v6 : 0xffffffff;
    v10 = v5 - 1;
    v11 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
    v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
    v13 = (v12 >> 16) ^ v12;
    v14 = (uint8_t)v13 & 0x7f;
    v15 = v13 >> 7;
    for (;;) {
        v16 = v15 & v10;
        v17 = v7 + (uint64_t)v16 * 144;
        v18 = *(uint128_t *)v17;
        v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v19 != 0) {
            v20 = (uint16_t)v19;
            do {
                v21 = ctz32(v20);
                v22 = *(uint32_u *)(v17 + ((uint64_t)v21 << 3) + 16) & 0x3fffff;
                if ((uint8_t)(v22 != 0x3fffff ? (uint32_t)((v6 == v22) & v8) : (uint32_t)(v6 == 0x3fffff)) == 0) goto continue_14274b86f;
                v23 = v21 | (v16 << 4);
                if (v23 == -1) {
                    return v10;
                }
                return sub_141fa4f70(&g_1477e6ed8, v23);
            continue_14274b86f:
                v24 = (v20 - 1) & v20;
                v20 = v24;
            } while (v20 != 0);
        }
        if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
            v2 = v10;
            break;
        }
        v15 = v16 + 1;
    }
    return v2;
}

void sub_14274b8c0(void)
{
    sub_142749870(); return;
}

void sub_14274b8d0(void)
{
    sub_1427498b0(); return;
}
