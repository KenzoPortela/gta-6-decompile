#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141edf030.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_140314430.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/task/ai_14060bf10.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/system/system_140b033a0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/task/ai_14139c990.h"
#include "americas/src/sub_story/game/task/ai_141522d20.h"
#include "americas/src/sub_story/game/task/ai_142efefe0.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141edf030(void)
{
    uint32_t v1, v5, v7, v8, v9, v14, v17, v18, v19, v21, v22, v25, v27, v28, v29, v30, v31, v32, v34,
        v35, v36, v39, v56, v57, v61, v62, v63, v64, v66, v68, v69, v70, v75, v78, v79, v80, v82, v83,
        v86, v88, v89, v90, v91, v92, v93, v95, v96, v97, v98, v101, v118, v119, v123, v127, v128, v130,
        v132, v133, v134, v141, v143, v147, v150, v151, v154, v157, v158, v161, v165, v169, v170, v190,
        v191, v192, v205, v209, v211, v215, v217, v219, v220, v221, v227, v229, v235, v236, v237, v238,
        v240, v242, v243, v246, v248, v250, v251, v252, v253, v254, v256, v257, v258, v266, v283, v284,
        v288, v293, v295, v303, v304, v307, v308, v310, v312, v313, v316, v318, v319, v320, v324, v327,
        v328, v331, v332, v333, v335, v337, v338, v339, v342, v343, v350, v353, v356, v358, v359, v360,
        v366, v369, v370, v373, v377, v378, v382, v383, v386, v398, v399, v400, v402, v403, v404, v412,
        v414, v416, v426, v429, v430, v440, v441, v442, v444, v446, v447, v448, v466, v468, v469, v470,
        v474, v476, v477, v480, v482, v483, v484, v485;
    void *v2, *v6, *v15, *v23, *v26, *v33, *v37, *v50, *v51, *v53, *v54, *v55, *v59, *v67, *v76, *v84,
        *v87, *v94, *v112, *v113, *v115, *v116, *v117, *v121, *v125, *v131, *v139, *v145, *v149, *v156,
        *v162, *v163, *v166, *v167, *v171, *v174, *v175, *v176, *v177, *v178, *v179, *v180, *v181, *v182,
        *v183, *v184, *v185, *v186, *v187, *v188, *v189, *v202, *v206, *v210, *v213, *v218, *v232, *v233,
        *v239, *v244, *v247, *v255, *v260, *v262, *v263, *v264, *v276, *v278, *v280, *v281, *v282, *v286,
        *v290, *v291, *v292, *v294, *v296, *v297, *v299, *v300, *v305, *v306, *v309, *v314, *v317, *v322,
        *v323, *v326, *v329, *v336, *v346, *v347, *v348, *v351, *v352, *v354, *v357, *v368, *v371, *v374,
        *v375, *v376, *v384, *v388, *v391, *v394, *v408, *v409, *v410, *v413, *v415, *v417, *v420, *v428,
        *v431, *v445, *v452, *v454, *v456, *v460, *v463, *v465, *v472, *v478, *v481;
    uint64_t v3, v10, v11, v12, v13, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v52, v58,
        v71, v72, v73, v74, v99, v100, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v114,
        v120, v124, v135, v136, v137, v138, v144, v146, v148, v152, v153, v155, v159, v164, v168, v172,
        v173, v193, v194, v195, v196, v197, v198, v199, v200, v201, v203, v204, v207, v208, v212, v216,
        v222, v223, v224, v225, v228, v230, v231, v234, v249, v259, v261, v265, v267, v268, v269, v270,
        v271, v272, v273, v274, v275, v277, v279, v285, v289, v298, v301, v302, v321, v325, v330, v340,
        v341, v344, v345, v355, v361, v362, v363, v364, v367, v372, v379, v380, v381, v385, v405, v406,
        v407, v418, v419, v421, v422, v423, v424, v427, v432, v449, v450, v451, v473;
    struct s_141edf030_32 *v4;
    bool v16, v65, v77, v129, v142, v160, v334, v387, v401, v443, v467;
    uint8_t v20, v81, v241;
    uint128_t v24, v60, v85, v122, v126, v214, v245, v287, v311, v315, v475, v479;
    struct s_142f669f0_1 *v140;
    struct s_141edf030_33 *v226;
    struct s_141edf030_34 *v349;
    struct s_141edf030_39 *v365;
    struct s_141edf030_35 *v389;
    struct s_141edf030_36 *v390;
    struct s_141edf030_40 *v392;
    struct s_141edf030_42 *v393;
    struct s_141edf030_41 *v395;
    struct s_141edf030_37 *v396;
    struct s_141edf030_38 *v397;
    struct s_141edf030_43 *v411;
    struct s_141edf030_44 *v425;
    struct s_141edf030_45 *v433;
    struct s_141edf030_46 *v434;
    struct s_141edf030_49 *v435;
    struct s_141edf030_51 *v436;
    struct s_141edf030_50 *v437;
    struct s_141edf030_47 *v438;
    struct s_141edf030_48 *v439;
    struct s_141edf030_53 *v453, *v455;
    struct s_141edf030_54 *v457;
    struct s_141edf030_57 *v458;
    struct s_141edf030_59 *v459;
    struct s_141edf030_58 *v461;
    struct s_141edf030_55 *v462;
    struct s_141edf030_56 *v464;
    struct s_141edf030_52 *v471;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint32_t local_a4;
    uint64_t local_a0;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    v1 = *(uint32_u *)&g_149e25434;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149e25438;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        local_90 = v3;
        do {
            local_88 = (uint64_t)v2;
            v4 = *(ptr_u *)v2;
            if (v4 == NULL) goto continue_b219;
            v5 = v4->f0x20_32;
            v6 = (void *)v4->f0x28_64;
            local_e0 = (uint64_t)v4;
            v7 = v5 << 4;
            if (v7 == 0) {
                v8 = 0;
            } else {
                v8 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) break;
                    v9 = v8 + 1;
                    if (v7 == v9) {
                        v8 = v7;
                        break;
                    }
                    v8 = v9;
                }
            }
            v10 = (uint64_t)(v5 & 0xfffffff) * 272;
            *(uint64_u *)local_c8 = v10;
            v11 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4);
            if (v11 != v10) {
                *(uint64_u *)local_c8 = *(uint64_u *)local_c8 + 16;
                local_c0 = (uint64_t)v6;
                v12 = v11 + 16;
                do {
                    v13 = *(uint64_u *)(v6 + v12 + 8);
                    *(uint32_u *)local_d0 = v8;
                    *(uint64_u *)local_d8 = v12;
                    if (v13 != 0) {
                        for (;;) {
                            v14 = *(uint32_u *)&g_149e25050;
                            v15 = *(ptr_u *)&g_149e25058;
                            v16 = v14 == 0;
                            if (v16) {
                                v17 = 0;
                            } else {
                                v18 = v14 - 1;
                                v19 = *(uint32_u *)(v6 + *(uint64_u *)local_d8);
                                v20 = (uint8_t)v19 & 0x7f;
                                v21 = v19 >> 7;
                                for (;;) {
                                    v22 = v21 & v18;
                                    v23 = v15 + (uint64_t)v22 * 272;
                                    v24 = *(uint128_t *)v23;
                                    v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v25 != 0) {
                                        v26 = v23 + 16;
                                        v27 = (uint16_t)v25;
                                        do {
                                            if (*(uint32_u *)(v26 + (ctz32(v27) << 4)) == v19) goto break_b41;
                                            v28 = (v27 - 1) & v27;
                                            v27 = v28;
                                        } while (v27 != 0);
                                    }
                                    v29 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                                    if (v29 == 0) goto continue_141edf1d4;
                                    v30 = *(uint32_u *)&g_149e25054;
                                    if (v30 == v14 * 1392 / 100) {
                                        v17 = v30;
                                        break;
                                    }
                                    v31 = ctz32(v29);
                                    *(uint8_t *)(v23 + v31) = v20;
                                    *(uint32_u *)&g_149e25054 = *(uint32_u *)&g_149e25054 + 1;
                                    v32 = (v22 << 4) | v31;
                                    v33 = *(ptr_u *)&g_149e25058;
                                    v34 = *(uint32_u *)&g_149e25050 << 4;
                                    if (v32 == v34) {
                                        v35 = v32;
                                    } else {
                                        v35 = v32;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) break;
                                            v36 = v35 + 1;
                                            if (v34 == v36) {
                                                v35 = v34;
                                                break;
                                            }
                                            v35 = v36;
                                        }
                                    }
                                    v37 = v6 + *(uint64_u *)local_d8;
                                    v38 = ((v35 & 0xf) << 4) + ((uint64_t)v33 + (uint64_t)(v35 >> 4) * 272);
                                    *(uint32_u *)(v38 + 16) = *(uint32_u *)v37;
                                    *(uint64_u *)(v38 + 24) = *(uint64_u *)(v37 + 8);
                                    goto break_b41;
                                continue_141edf1d4:
                                    v21 = v22 + 1;
                                }
                            }
                            v39 = v17 << 1;
                            v40 = mulhi_u64((uint64_t)(v39 < 17 ? 16 : v39) * 100 + 86, 0x2f149902f149903) - 1;
                            v41 = (v40 >> 1) | v40;
                            v42 = (v41 >> 2) | v41;
                            v43 = (v42 >> 4) | v42;
                            v44 = (v43 >> 8) | v43;
                            v45 = ((v44 >> 16) | v44) + 1;
                            v46 = (v45 >> 4) * 272;
                            v47 = sub_144d9c140(16, v46);
                            *(uint64_u *)&g_149e25058 = v47;
                            *(uint32_u *)&g_149e25050 = (uint32_t)(v45 >> 4);
                            v48 = 0;
                            do {
                                *(uint64_u *)(v47 + v48) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v47 + v48) + 8) = 0x8080808080808080;
                                v48 = v48 + 272;
                            } while (v46 != v48);
                            if (!v16) {
                                v49 = (uint64_t)v14 * 272 + (uint64_t)v15;
                                v50 = v15;
                                do {
                                    v51 = v50 + 16;
                                    v52 = 0;
                                    do {
                                        v53 = v50 + v52;
                                        if (sub_overflow_s8(0, *(uint8_t *)v53)) goto continue_b33;
                                        v54 = *(ptr_u *)&g_149e25058;
                                        v55 = v51 + (v52 << 4);
                                        v56 = *(uint32_u *)v55;
                                        v57 = *(uint32_u *)&g_149e25050 - 1;
                                        v58 = (v56 >> 7) & v57;
                                        for (;;) {
                                            v59 = v54 + v58 * 272;
                                            v60 = *(uint128_t *)v59;
                                            v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                                            if (v61 != 0) break;
                                            v58 = ((uint32_t)v58 + 1) & v57;
                                        }
                                        v62 = ctz32(v61);
                                        *(uint8_t *)(v59 + v62) = (uint8_t)v56 & 0x7f;
                                        *(uint128_u *)(v59 + (v62 << 4) + 16) = *(uint128_u *)v55;
                                        *(uint8_t *)v53 = 128;
                                    continue_b33:
                                        v52 = v52 + 1;
                                    } while (v52 != 16);
                                    v50 = v50 + 272;
                                } while ((uint64_t)v50 != v49);
                            }
                            if (v15 != NULL) {
                                sub_144d9c130(v15);
                            }
                        }
                    }
                break_b41:
                    v63 = *(uint32_u *)local_d0;
                    if (v63 == v7) {
                        v64 = v7;
                        goto continue_b49;
                    }
                    v64 = v63 + 1;
                    for (;;) {
                        v65 = v64 == v7;
                        if (v64 >= v7) {
                            if (v65) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v64 >> 4) * 272 + (v64 & 0xf)))) goto continue_b49;
                        v64 = v64 + 1;
                    }
                    v64 = v7;
                continue_b49:
                    v12 = (uint64_t)(v64 >> 4) * 272 + (uint8_t)(v64 << 4) + 16;
                    v8 = v64;
                } while (v12 != *(uint64_u *)local_c8);
            }
            v66 = v4->f0x30_32;
            v67 = (void *)v4->f0x38_64;
            v68 = v66 << 4;
            if (v68 == 0) {
                v69 = 0;
            } else {
                v69 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v67 + (uint64_t)(v69 >> 4) * 272 + (v69 & 0xf)))) break;
                    v70 = v69 + 1;
                    if (v68 == v70) {
                        v69 = v68;
                        break;
                    }
                    v69 = v70;
                }
            }
            v71 = (uint64_t)(v66 & 0xfffffff) * 272;
            *(uint64_u *)local_c8 = v71;
            v72 = (uint64_t)(v69 >> 4) * 272 + (uint8_t)(v69 << 4);
            if (v72 != v71) {
                *(uint64_u *)local_c8 = *(uint64_u *)local_c8 + 16;
                local_c0 = (uint64_t)v67;
                v73 = v72 + 16;
                do {
                    v74 = *(uint64_u *)(v67 + v73 + 8);
                    *(uint32_u *)local_d0 = v69;
                    *(uint64_u *)local_d8 = v73;
                    *(uint64_u *)local_b8 = v74;
                    if (v74 != 0) {
                        for (;;) {
                            v75 = *(uint32_u *)&g_149e25060;
                            v76 = *(ptr_u *)&g_149e25068;
                            v77 = v75 == 0;
                            if (v77) {
                                v78 = 0;
                            } else {
                                v79 = v75 - 1;
                                v80 = *(uint32_u *)(v67 + *(uint64_u *)local_d8);
                                v81 = (uint8_t)v80 & 0x7f;
                                v82 = v80 >> 7;
                                for (;;) {
                                    v83 = v82 & v79;
                                    v84 = v76 + (uint64_t)v83 * 912;
                                    v85 = *(uint128_t *)v84;
                                    v86 = movemask8x16(v_eq8x16(v85, v_shuffle8x16((uint128_t)v81, (uint128_t)v81, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v86 != 0) {
                                        v87 = v84 + 16;
                                        v88 = (uint16_t)v86;
                                        do {
                                            if (*(uint32_u *)(v87 + (uint64_t)ctz32(v88) * 56) == v80) goto break_b88;
                                            v89 = (v88 - 1) & v88;
                                            v88 = v89;
                                        } while (v88 != 0);
                                    }
                                    v90 = movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0));
                                    if (v90 == 0) goto continue_141edf560;
                                    v91 = *(uint32_u *)&g_149e25064;
                                    if (v91 == v75 * 1392 / 100) {
                                        v78 = v91;
                                        break;
                                    }
                                    v92 = ctz32(v90);
                                    *(uint8_t *)(v84 + v92) = v81;
                                    *(uint32_u *)&g_149e25064 = *(uint32_u *)&g_149e25064 + 1;
                                    v93 = (v83 << 4) | v92;
                                    v94 = *(ptr_u *)&g_149e25068;
                                    v95 = *(uint32_u *)&g_149e25060 << 4;
                                    if (v93 == v95) {
                                        v96 = v93;
                                    } else {
                                        v96 = v93;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v94 + (uint64_t)(v96 >> 4) * 912 + (v96 & 0xf)))) break;
                                            v97 = v96 + 1;
                                            if (v95 == v97) {
                                                v96 = v95;
                                                break;
                                            }
                                            v96 = v97;
                                        }
                                    }
                                    v98 = *(uint32_u *)(v67 + *(uint64_u *)local_d8);
                                    v99 = *(uint64_u *)local_b8;
                                    v100 = (uint64_t)(v96 & 0xf) * 56 + ((uint64_t)v94 + (uint64_t)(v96 >> 4) * 912);
                                    *(uint32_u *)(v100 + 16) = v98;
                                    *(uint32_u *)(v100 + 24) = v98;
                                    *(uint64_u *)(v100 + 32) = v99;
                                    *(uint64_u *)(v100 + 40) = 0;
                                    *(uint32_u *)(v100 + 48) = 0;
                                    *(uint8_t *)(v100 + 52) = 0;
                                    *(uint128_u *)(v100 + 56) = 0;
                                    goto break_b88;
                                continue_141edf560:
                                    v82 = v83 + 1;
                                }
                            }
                            v101 = v78 << 1;
                            v102 = mulhi_u64((uint64_t)(v101 < 17 ? 16 : v101) * 100 + 86, 0x2f149902f149903) - 1;
                            v103 = (v102 >> 1) | v102;
                            v104 = (v103 >> 2) | v103;
                            v105 = (v104 >> 4) | v104;
                            v106 = (v105 >> 8) | v105;
                            v107 = ((v106 >> 16) | v106) + 1;
                            v108 = (v107 >> 4) * 912;
                            v109 = sub_144d9c140(16, v108);
                            *(uint64_u *)&g_149e25068 = v109;
                            *(uint32_u *)&g_149e25060 = (uint32_t)(v107 >> 4);
                            v110 = 0;
                            do {
                                *(uint64_u *)(v109 + v110) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v109 + v110) + 8) = 0x8080808080808080;
                                v110 = v110 + 912;
                            } while (v108 != v110);
                            if (!v77) {
                                v111 = (uint64_t)v75 * 912 + (uint64_t)v76;
                                v112 = v76;
                                do {
                                    v113 = v112 + 16;
                                    v114 = 0;
                                    do {
                                        v115 = v112 + v114;
                                        if (sub_overflow_s8(0, *(uint8_t *)v115)) goto continue_b80;
                                        v116 = *(ptr_u *)&g_149e25068;
                                        v117 = v113 + v114 * 56;
                                        v118 = *(uint32_u *)v117;
                                        v119 = *(uint32_u *)&g_149e25060 - 1;
                                        v120 = (v118 >> 7) & v119;
                                        for (;;) {
                                            v121 = v116 + v120 * 912;
                                            v122 = *(uint128_t *)v121;
                                            v123 = movemask8x16(v_select8x16(v122, v_neg8x16(v122), v122) & v_ne8x16(v122, 0));
                                            if (v123 != 0) break;
                                            v120 = ((uint32_t)v120 + 1) & v119;
                                        }
                                        v124 = ctz32(v123);
                                        *(uint8_t *)(v121 + v124) = (uint8_t)v118 & 0x7f;
                                        v125 = v121 + v124 * 56;
                                        *(uint32_u *)(v125 + 16) = *(uint32_u *)v117;
                                        v126 = *(uint128_u *)(v117 + 21);
                                        *(uint128_u *)(v125 + 24) = *(uint128_u *)(v117 + 8);
                                        *(uint128_u *)(v125 + 37) = v126;
                                        *(uint128_u *)(v125 + 56) = 0;
                                        *(uint8_t *)v115 = 128;
                                    continue_b80:
                                        v114 = v114 + 1;
                                    } while (v114 != 16);
                                    v112 = v112 + 912;
                                } while ((uint64_t)v112 != v111);
                            }
                            if (v76 != NULL) {
                                sub_144d9c130(v76);
                            }
                        }
                    }
                break_b88:
                    v127 = *(uint32_u *)local_d0;
                    if (v127 == v68) {
                        v128 = v68;
                        goto continue_b96;
                    }
                    v128 = v127 + 1;
                    for (;;) {
                        v129 = v128 == v68;
                        if (v128 >= v68) {
                            if (v129) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v67 + (uint64_t)(v128 >> 4) * 272 + (v128 & 0xf)))) goto continue_b96;
                        v128 = v128 + 1;
                    }
                    v128 = v68;
                continue_b96:
                    v73 = (uint64_t)(v128 >> 4) * 272 + (uint8_t)(v128 << 4) + 16;
                    v69 = v128;
                } while (v73 != *(uint64_u *)local_c8);
            }
            v130 = v4->f0x40_32;
            v131 = (void *)v4->f0x48_64;
            v132 = v130 << 4;
            if (v132 == 0) {
                v133 = 0;
            } else {
                v133 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v131 + (uint64_t)(v133 >> 4) * 272 + (v133 & 0xf)))) break;
                    v134 = v133 + 1;
                    if (v132 == v134) {
                        v133 = v132;
                        break;
                    }
                    v133 = v134;
                }
            }
            v135 = (uint64_t)(v130 & 0xfffffff) * 272;
            v136 = (uint64_t)(v133 >> 4) * 272 + (uint8_t)(v133 << 4);
            if (v136 != v135) {
                v137 = v135 + 16;
                v138 = v136 + 16;
                do {
                    v139 = v131 + v138;
                    v140 = *(ptr_u *)(v139 + 8);
                    if (v140 != NULL) {
                        sub_142f669f0(v139, v140);
                    }
                    if (v133 == v132) {
                        v141 = v132;
                        goto continue_b115;
                    }
                    v141 = v133 + 1;
                    for (;;) {
                        v142 = v141 == v132;
                        if (v141 >= v132) {
                            if (v142) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v131 + (uint64_t)(v141 >> 4) * 272 + (v141 & 0xf)))) goto continue_b115;
                        v141 = v141 + 1;
                    }
                    v141 = v132;
                continue_b115:
                    v138 = (uint64_t)(v141 >> 4) * 272 + (uint8_t)(v141 << 4) + 16;
                    v133 = v141;
                } while (v138 != v137);
            }
            v143 = v4->f0x74_32;
            if (v143 != 0) {
                v144 = (uint64_t)v143 << 2;
                v145 = (void *)v4->f0x78_64;
                v146 = 0;
                do {
                    v147 = *(uint32_u *)&g_149e253c4;
                    if (v147 != *(uint32_u *)&g_149e253c0) {
                        v148 = v147;
                        v149 = *(ptr_u *)&g_149e253c8;
                    } else {
                        v150 = (v147 < 2 ? 1 : v147 >> 1) + v147;
                        v149 = (void *)sub_144d9c140(4, (uint64_t)v150 << 2);
                        v151 = *(uint32_u *)&g_149e253c4;
                        if (v151 != 0) {
                            memcpy(v149, *(uint64_u *)&g_149e253c8, (uint64_t)v151 << 2);
                        }
                        v152 = *(uint64_u *)&g_149e253c8;
                        if (v152 != 0) {
                            sub_144d9c130(v152);
                        }
                        *(ptr_u *)&g_149e253c8 = v149;
                        *(uint32_u *)&g_149e253c0 = v150;
                        v148 = *(uint32_u *)&g_149e253c4;
                    }
                    *(uint32_u *)&g_149e253c4 = v148 + 1;
                    v153 = v146 + 4;
                    *(uint32_u *)(v149 + ((uint64_t)(uint32_t)v148 << 2)) = *(uint32_u *)(v145 + v146);
                    v146 = v153;
                } while (v144 != v146);
            }
            if (v4->f0x80_32 != 0) {
                v154 = *(uint32_u *)&g_149e253d4;
                if (v154 != *(uint32_u *)&g_149e253d0) {
                    v155 = v154;
                    v156 = *(ptr_u *)&g_149e253d8;
                } else {
                    v157 = (v154 < 2 ? 1 : v154 >> 1) + v154;
                    v156 = (void *)sub_144d9c140(4, (uint64_t)v157 << 2);
                    v158 = *(uint32_u *)&g_149e253d4;
                    if (v158 != 0) {
                        memcpy(v156, *(uint64_u *)&g_149e253d8, (uint64_t)v158 << 2);
                    }
                    v159 = *(uint64_u *)&g_149e253d8;
                    if (v159 != 0) {
                        sub_144d9c130(v159);
                    }
                    *(ptr_u *)&g_149e253d8 = v156;
                    *(uint32_u *)&g_149e253d0 = v157;
                    v155 = *(uint32_u *)&g_149e253d4;
                }
                *(uint32_u *)&g_149e253d4 = v155 + 1;
                *(uint32_u *)(v156 + ((uint64_t)(uint32_t)v155 << 2)) = v4->f0x80_32;
            }
            v160 = (uint64_t)v4 == 0x149e25358;
            if (!v160) {
                *(uint32_u *)&g_149e253e4 = 0;
                v161 = v4->f0x8c_32;
                if (v161 != 0) {
                    v162 = (void *)v4->f0x90_64;
                    v163 = *(ptr_u *)&g_149e253e8;
                    v164 = (uint64_t)v161 << 2;
                    if (*(uint32_u *)&g_149e253e0 < v161) {
                        if (v163 != NULL) {
                            sub_144d9c130(v163);
                        }
                        *(uint64_u *)&g_149e253e8 = 0;
                        *(uint32_u *)&g_149e253e0 = 0;
                        v163 = (void *)sub_144d9c140(4, v164);
                        *(ptr_u *)&g_149e253e8 = v163;
                        if (v163 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)&g_149e253e0 = v161;
                    }
                    memcpy(v163, v162, v164);
                    *(uint32_u *)&g_149e253e4 = v161;
                }
                *(uint32_u *)&g_149e253f4 = 0;
                v165 = v4->f0x9c_32;
                if (v165 != 0) {
                    v166 = (void *)v4->f0xa0_64;
                    v167 = *(ptr_u *)&g_149e253f8;
                    v168 = (uint64_t)v165 << 2;
                    if (*(uint32_u *)&g_149e253f0 < v165) {
                        if (v167 != NULL) {
                            sub_144d9c130(v167);
                        }
                        *(uint64_u *)&g_149e253f8 = 0;
                        *(uint32_u *)&g_149e253f0 = 0;
                        v167 = (void *)sub_144d9c140(4, v168);
                        *(ptr_u *)&g_149e253f8 = v167;
                        if (v167 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)&g_149e253f0 = v165;
                    }
                    memcpy(v167, v166, v168);
                    *(uint32_u *)&g_149e253f4 = v165;
                }
            }
            if (!v160) {
                v169 = *(uint32_u *)&g_149e25400;
                if (v169 == 0) {
                    v170 = 0;
                } else {
                    v171 = *(ptr_u *)&g_149e25408;
                    v172 = ((uint64_t)v169 << 4) + ((uint64_t)v169 << 7);
                    v173 = 0;
                    do {
                        v174 = v171 + v173;
                        if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                            *(uint8_t *)v174 = 128;
                        }
                        v175 = v174 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                            *(uint8_t *)v175 = 128;
                        }
                        v176 = v174 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                            *(uint8_t *)v176 = 128;
                        }
                        v177 = v174 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                            *(uint8_t *)v177 = 128;
                        }
                        v178 = v174 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                            *(uint8_t *)v178 = 128;
                        }
                        v179 = v174 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                            *(uint8_t *)v179 = 128;
                        }
                        v180 = v174 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                            *(uint8_t *)v180 = 128;
                        }
                        v181 = v174 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                            *(uint8_t *)v181 = 128;
                        }
                        v182 = v174 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                            *(uint8_t *)v182 = 128;
                        }
                        v183 = v174 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                            *(uint8_t *)v183 = 128;
                        }
                        v184 = v174 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                            *(uint8_t *)v184 = 128;
                        }
                        v185 = v174 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                            *(uint8_t *)v185 = 128;
                        }
                        v186 = v174 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                            *(uint8_t *)v186 = 128;
                        }
                        v187 = v174 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                            *(uint8_t *)v187 = 128;
                        }
                        v188 = v174 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                            *(uint8_t *)v188 = 128;
                        }
                        v189 = v174 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                            *(uint8_t *)v189 = 128;
                        }
                        v173 = v173 + 144;
                    } while (v172 != v173);
                    v170 = *(uint32_u *)&g_149e25400;
                }
                *(uint32_u *)&g_149e25404 = 0;
                v190 = v4->f0xac_32;
                if (v190 <= v170 * 1392 / 100) {
                    v191 = v190;
                } else {
                    if (v190 < 14) {
                        v192 = 1;
                    } else {
                        v193 = mulhi_u64((uint64_t)v190 * 100 + 86, 0x2f149902f149903) - 1;
                        v194 = (v193 >> 1) | v193;
                        v195 = (v194 >> 2) | v194;
                        v196 = (v195 >> 4) | v195;
                        v197 = (v196 >> 8) | v196;
                        v198 = (v197 >> 16) | v197;
                        v192 = (((v198 >> 32) | v198) + 1) >> 4;
                    }
                    if (v170 >= v192) {
                        v199 = v170;
                    } else {
                        v200 = *(uint64_u *)&g_149e25408;
                        if (v200 != 0) {
                            sub_144d9c130(v200);
                        }
                        v199 = v192;
                        *(uint64_u *)&g_149e25408 = 0;
                        *(uint32_u *)&g_149e25400 = 0;
                        v201 = sub_144d9c140(16, (v199 << 4) + (v199 << 7));
                        *(uint64_u *)&g_149e25408 = v201;
                        if (v201 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)&g_149e25400 = v192;
                    }
                    v202 = *(ptr_u *)&g_149e25408;
                    v203 = (v199 << 4) + (v199 << 7);
                    v204 = 0;
                    do {
                        *(uint64_u *)(v202 + v204) = 0x8080808080808080;
                        *(uint64_u *)(v202 + v204 + 8) = 0x8080808080808080;
                        v204 = v204 + 144;
                    } while (v203 != v204);
                    v191 = v4->f0xac_32;
                }
                if (v191 == 0) {
                    v205 = 0;
                } else {
                    v206 = (void *)v4->f0xb0_64;
                    do {
                        v207 = 0;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(v206 + v207))) goto continue_b207;
                            v208 = (uint64_t)v206 + (v207 << 3) + 16;
                            v209 = *(uint32_u *)v208;
                            v210 = *(ptr_u *)&g_149e25408;
                            v211 = *(uint32_u *)&g_149e25400 - 1;
                            v212 = (v209 >> 7) & v211;
                            for (;;) {
                                v213 = v210 + v212 * 144;
                                v214 = *(uint128_t *)v213;
                                v215 = movemask8x16(v_select8x16(v214, v_neg8x16(v214), v214) & v_ne8x16(v214, 0));
                                if (v215 != 0) break;
                                v212 = ((uint32_t)v212 + 1) & v211;
                            }
                            v216 = ctz32(v215);
                            *(uint8_t *)(v213 + v216) = (uint8_t)v209 & 0x7f;
                            *(uint64_u *)(v213 + (v216 << 3) + 16) = *(uint64_u *)v208;
                            v191 = v191 - 1;
                        continue_b207:
                            v207 = v207 + 1;
                        } while (v207 != 16);
                        v206 = v206 + 144;
                    } while (v191 != 0);
                    v205 = v4->f0xac_32;
                }
                *(uint32_u *)&g_149e25404 = v205;
            }
            sub_142f68320(&g_149e25410, (void *)v4 + 184);
            sub_142f68320(&g_149e25420, (void *)v4 + 200);
            v217 = v4->f0xd8_32;
            v218 = (void *)v4->f0xe0_64;
            v219 = v217 << 4;
            if (v219 == 0) {
                v220 = 0;
            } else {
                v220 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v218 + (uint64_t)(v220 >> 4) * 912 + (v220 & 0xf)))) break;
                    v221 = v220 + 1;
                    if (v219 == v221) {
                        v220 = v219;
                        break;
                    }
                    v220 = v221;
                }
            }
            v222 = (uint64_t)(v217 & 0xfffffff) * 912;
            local_e0 = v222;
            v223 = (uint64_t)(v220 >> 4) * 912 + (v220 & 0xf) * 56;
            if (v223 == v222) goto continue_b219;
            v224 = v222 + 16;
            local_e0 = v224;
            local_a4 = v219;
            local_80 = (uint64_t)v218;
            v225 = v223 + 16;
            do {
                v226 = v218 + v225;
                v227 = *(uint32_u *)((void *)v226 + 24);
                *(uint32_u *)local_b8 = v220;
                *(ptr_u *)local_d0 = v226;
                local_98 = v227;
                v228 = *(uint64_u *)((void *)v226 + 16);
                local_a0 = v228;
                v229 = v226->f0x24_32;
                if (v229 == 0) {
                    *(uint64_u *)local_c8 = 0;
                    v230 = 0;
                } else {
                    v231 = (uint64_t)v229 << 2;
                    v232 = (void *)v226->f0x28_64;
                    v233 = (void *)sub_144d9c140(4, v231);
                    *(ptr_u *)local_c8 = v233;
                    if (v233 == NULL) {
                        __trap("bp");
                    }
                    memcpy(v233, v232, v231);
                    v226 = *(ptr_u *)local_d0;
                    v230 = v_shuffle32x4((uint128_t)v229, (uint128_t)v229, 0, 0, 0, 0);
                }
                v234 = v226->f0x30_64;
                local_b0 = v234;
                for (;;) {
                    v235 = *(uint32_u *)&g_149e254a8;
                    if (v235 == 0) {
                        *(uint64_u *)local_d8 = *(uint64_u *)&g_149e254b0;
                        v236 = 0;
                        v237 = 0;
                    } else {
                        v238 = v226->f0x0_32;
                        v239 = *(ptr_u *)&g_149e254b0;
                        v240 = v235 - 1;
                        *(ptr_u *)local_d8 = v239;
                        v241 = (uint8_t)v238 & 0x7f;
                        v242 = v238 >> 7;
                        for (;;) {
                            v243 = v242 & v240;
                            v244 = v239 + (uint64_t)v243 * 912;
                            v245 = *(uint128_t *)v244;
                            v246 = movemask8x16(v_eq8x16(v245, v_shuffle8x16((uint128_t)v241, (uint128_t)v241, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v246 != 0) {
                                v247 = v244 + 16;
                                v248 = (uint16_t)v246;
                                do {
                                    if (*(uint32_u *)(v247 + (uint64_t)ctz32(v248) * 56) != v238) goto continue_141ee0014;
                                    v249 = *(uint64_u *)local_c8;
                                    if (v249 == 0) goto break_b262;
                                    sub_144d9c130(v249);
                                    goto break_b262;
                                continue_141ee0014:
                                    v250 = (v248 - 1) & v248;
                                    v248 = v250;
                                } while (v248 != 0);
                            }
                            v251 = movemask8x16(v_select8x16(v245, v_neg8x16(v245), v245) & v_ne8x16(v245, 0));
                            if (v251 != 0) break;
                            v242 = v243 + 1;
                            v239 = *(ptr_u *)local_d8;
                        }
                        v252 = *(uint32_u *)&g_149e254ac;
                        if (v252 != v235 * 1392 / 100) {
                            v253 = ctz32(v251);
                            *(uint8_t *)(v244 + v253) = v241;
                            *(uint32_u *)&g_149e254ac = *(uint32_u *)&g_149e254ac + 1;
                            v254 = (v243 << 4) | v253;
                            v255 = *(ptr_u *)&g_149e254b0;
                            v256 = *(uint32_u *)&g_149e254a8 << 4;
                            if (v254 == v256) {
                                v257 = v254;
                            } else {
                                v257 = v254;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v255 + (uint64_t)(v257 >> 4) * 912 + (v257 & 0xf)))) break;
                                    v258 = v257 + 1;
                                    if (v256 == v258) {
                                        v257 = v256;
                                        break;
                                    }
                                    v257 = v258;
                                }
                            }
                            v259 = (uint64_t)(v257 & 0xf) * 56 + ((uint64_t)v255 + (uint64_t)(v257 >> 4) * 912);
                            *(uint32_u *)(v259 + 16) = v226->f0x0_32;
                            *(ptr_u *)(v259 + 24) = (void *)&g_1463a1db8;
                            *(uint64_u *)(v259 + 32) = v228;
                            *(uint32_u *)(v259 + 40) = v227;
                            v260 = (void *)(v259 + 48);
                            *(uint128_u *)v260 = 0;
                            if ((((uint32_t)v230 != 0) | ((uint32_t)(v230 >> 32) == 0)) != 1) {
                                v261 = (uint64_t)(uint32_t)(v230 >> 32) << 2;
                                v262 = (void *)sub_144d9c140(4, v261);
                                v263 = (void *)(v259 + 56);
                                *(ptr_u *)v263 = v262;
                                if (v262 == NULL) {
                                    __trap("bp");
                                }
                                v264 = *(ptr_u *)local_c8;
                                *(uint32_u *)v260 = (uint32_t)(v230 >> 32);
                                memcpy(v262, v264, v261);
                                v265 = *(uint64_u *)v263;
                                v226 = *(ptr_u *)local_d0;
                                *(uint64_u *)v260 = v230;
                                if (v265 != 0) {
                                    sub_144d9c130(v265);
                                }
                            } else {
                                *(uint32_u *)v260 = v230;
                                *(uint32_u *)(v259 + 52) = (uint32_t)(v230 >> 32);
                            }
                            *(uint64_u *)(v259 + 56) = *(uint64_u *)local_c8;
                            *(uint64_u *)(v259 + 64) = v234;
                            break;
                        }
                        v236 = v252;
                        v237 = v235;
                    }
                    v266 = v236 << 1;
                    v267 = mulhi_u64((uint64_t)(v266 < 17 ? 16 : v266) * 100 + 86, 0x2f149902f149903) - 1;
                    v268 = (v267 >> 1) | v267;
                    v269 = (v268 >> 2) | v268;
                    v270 = (v269 >> 4) | v269;
                    v271 = (v270 >> 8) | v270;
                    v272 = ((v271 >> 16) | v271) + 1;
                    v273 = (v272 >> 4) * 912;
                    v274 = sub_144d9c140(16, v273);
                    *(uint64_u *)&g_149e254b0 = v274;
                    *(uint32_u *)&g_149e254a8 = (uint32_t)(v272 >> 4);
                    v275 = 0;
                    do {
                        *(uint64_u *)(v274 + v275) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v274 + v275) + 8) = 0x8080808080808080;
                        v275 = v275 + 912;
                    } while (v273 != v275);
                    if (v237 != 0) {
                        v276 = *(ptr_u *)local_d8;
                        v277 = (uint64_t)v237 * 912 + (uint64_t)v276;
                        local_c0 = v277;
                        do {
                            v278 = v276 + 16;
                            v279 = 0;
                            do {
                                v280 = v276 + v279;
                                if (sub_overflow_s8(0, *(uint8_t *)v280)) goto continue_b255;
                                v281 = *(ptr_u *)&g_149e254b0;
                                v282 = v278 + v279 * 56;
                                v283 = *(uint32_u *)v282;
                                v284 = *(uint32_u *)&g_149e254a8 - 1;
                                v285 = (v283 >> 7) & v284;
                                for (;;) {
                                    v286 = v281 + v285 * 912;
                                    v287 = *(uint128_t *)v286;
                                    v288 = movemask8x16(v_select8x16(v287, v_neg8x16(v287), v287) & v_ne8x16(v287, 0));
                                    if (v288 != 0) break;
                                    v285 = ((uint32_t)v285 + 1) & v284;
                                }
                                v289 = ctz32(v288);
                                *(uint8_t *)(v286 + v289) = (uint8_t)v283 & 0x7f;
                                v290 = v286 + v289 * 56;
                                *(uint32_u *)(v290 + 16) = *(uint32_u *)v282;
                                *(ptr_u *)(v290 + 24) = (void *)&g_1463a1db8;
                                *(uint64_u *)(v290 + 32) = *(uint64_u *)(v282 + 16);
                                *(uint32_u *)(v290 + 40) = *(uint32_u *)(v282 + 24);
                                v291 = v290 + 48;
                                *(uint128_u *)v291 = 0;
                                v292 = v282 + 36;
                                v293 = *(uint32_u *)v292;
                                v294 = v282 + 32;
                                v295 = *(uint32_u *)v294;
                                if (((v295 != 0) | (v293 == 0)) != 1) {
                                    v296 = (void *)sub_144d9c140(4, (uint64_t)v293 << 2);
                                    v297 = v290 + 56;
                                    *(ptr_u *)v297 = v296;
                                    if (v296 == NULL) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v291 = v293;
                                    memcpy(v296, *(uint64_u *)(v282 + 40), (uint64_t)*(uint32_u *)v292 << 2);
                                    v298 = *(uint64_u *)v297;
                                    *(uint64_u *)v291 = *(uint64_u *)v294;
                                    *(uint64_u *)v294 = 0;
                                    if (v298 != 0) {
                                        sub_144d9c130(v298);
                                    }
                                } else {
                                    *(uint32_u *)v291 = v295;
                                    *(uint32_u *)(v290 + 52) = v293;
                                }
                                v299 = v290 + 56;
                                *(uint64_u *)v299 = 0;
                                v300 = v282 + 40;
                                *(uint64_u *)v299 = *(uint64_u *)v300;
                                *(uint64_u *)v300 = 0;
                                *(uint32_u *)v294 = 0;
                                *(uint64_u *)(v290 + 64) = *(uint64_u *)(v282 + 48);
                                *(uint8_t *)v280 = 128;
                                *(ptr_u *)(v282 + 8) = (void *)&g_1463a1db8;
                                *(uint32_u *)v292 = 0;
                                v301 = *(uint64_u *)v300;
                                if (v301 != 0) {
                                    sub_144d9c130(v301);
                                }
                                *(uint32_u *)v294 = 0;
                                *(uint64_u *)v300 = 0;
                            continue_b255:
                                v279 = v279 + 1;
                            } while (v279 != 16);
                            v276 = v276 + 912;
                        } while ((uint64_t)v276 != v277);
                    }
                    v302 = *(uint64_u *)local_d8;
                    v226 = *(ptr_u *)local_d0;
                    if (v302 != 0) {
                        sub_144d9c130(v302);
                    }
                }
            break_b262:
                v303 = v226->f0x24_32;
                v304 = *(uint32_u *)&g_149e25080;
                if (((v304 == 0) | (v303 == 0)) == 0) {
                    v305 = (void *)v226->f0x28_64;
                    v306 = v305 + ((uint64_t)v303 << 2);
                    v307 = v304;
                    for (;;) {
                        if (v307 != 0) {
                            v308 = *(uint32_u *)v305;
                            v309 = *(ptr_u *)&g_149e25088;
                            v310 = v307 - 1;
                            v311 = (uint8_t)v308 & 0x7f;
                            v312 = v308 >> 7;
                            for (;;) {
                                v313 = v312 & v310;
                                v314 = v309 + (uint64_t)v313 * 1936;
                                v315 = *(uint128_t *)v314;
                                v316 = movemask8x16(v_eq8x16(v315, v_shuffle8x16(v311, v311, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v316 != 0) {
                                    v317 = v314 + 16;
                                    v318 = (uint16_t)v316;
                                    do {
                                        v319 = ctz32(v318);
                                        if (*(uint32_u *)(v317 + (uint64_t)v319 * 120) != v308) goto continue_141ee038e;
                                        v320 = (v313 << 4) | v319;
                                        if (v320 == -1) goto break_b286;
                                        v321 = (uint64_t)(v319 & 0xf) * 120 + ((uint64_t)v309 + (uint64_t)(v320 >> 4) * 1936);
                                        v322 = (void *)(v321 + 112);
                                        v323 = (void *)(v321 + 116);
                                        v324 = *(uint32_u *)v323;
                                        if (v324 != *(uint32_u *)v322) {
                                            v325 = v324;
                                            v326 = *(ptr_u *)(v321 + 120);
                                        } else {
                                            v327 = (v324 < 2 ? 1 : v324 >> 1) + v324;
                                            v326 = (void *)sub_144d9c140(4, (uint64_t)v327 << 2);
                                            v328 = *(uint32_u *)v323;
                                            if (v328 != 0) {
                                                memcpy(v326, *(uint64_u *)(v321 + 120), (uint64_t)v328 << 2);
                                            }
                                            v329 = (void *)(v321 + 120);
                                            v330 = *(uint64_u *)v329;
                                            if (v330 != 0) {
                                                sub_144d9c130(v330);
                                            }
                                            *(ptr_u *)v329 = v326;
                                            *(uint32_u *)v322 = v327;
                                            v325 = *(uint32_u *)v323;
                                            v226 = *(ptr_u *)local_d0;
                                        }
                                        *(uint32_u *)v323 = v325 + 1;
                                        *(uint32_u *)(v326 + ((uint64_t)(uint32_t)v325 << 2)) = v226->f0x0_32;
                                        goto break_b286;
                                    continue_141ee038e:
                                        v331 = (v318 - 1) & v318;
                                        v318 = v331;
                                    } while (v318 != 0);
                                }
                                if (movemask8x16(v_select8x16(v315, v_neg8x16(v315), v315) & v_ne8x16(v315, 0)) != 0) break;
                                v312 = v313 + 1;
                            }
                        }
                    break_b286:
                        v305 = v305 + 4;
                        if (v305 == v306) break;
                        v307 = *(uint32_u *)&g_149e25080;
                    }
                }
                v332 = *(uint32_u *)local_b8;
                if (v332 == v219) {
                    v333 = v219;
                    goto continue_b291;
                }
                v333 = v332 + 1;
                for (;;) {
                    v334 = v333 == v219;
                    if (v333 >= v219) {
                        if (v334) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v218 + (uint64_t)(v333 >> 4) * 912 + (v333 & 0xf)))) goto continue_b291;
                    v333 = v333 + 1;
                }
                v333 = v219;
            continue_b291:
                v225 = (uint64_t)(v333 >> 4) * 912 + (v333 & 0xf) * 56 + 16;
                v220 = v333;
            } while (v225 != v224);
        continue_b219:
            v2 = v2 + 16;
        } while ((uint64_t)v2 != v3);
    }
    v335 = *(uint32_u *)&g_149e25080;
    v336 = *(ptr_u *)&g_149e25088;
    v337 = v335 << 4;
    if (v337 == 0) {
        v338 = 0;
    } else {
        v338 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v336 + (uint64_t)(v338 >> 4) * 1936 + (v338 & 0xf)))) break;
            v339 = v338 + 1;
            if (v337 == v339) {
                v338 = v337;
                break;
            }
            v338 = v339;
        }
    }
    v340 = (uint64_t)(v335 & 0xfffffff) * 1936;
    v341 = (uint64_t)(v338 >> 4) * 1936 + (v338 & 0xf) * 120;
    if (v341 == v340) {
        v342 = v337;
        v343 = v335;
    } else {
        v344 = v340 + 16;
        *(uint32_u *)local_c8 = v337;
        *(ptr_u *)local_d0 = v336;
        local_e0 = v344;
        v345 = v341 + 16;
        do {
            v346 = v336 + v345;
            v347 = v346 + 68;
            *(uint32_u *)v347 = 0;
            *(uint32_u *)local_b8 = v338;
            v348 = v346 + 24;
            v349 = *(ptr_u *)v348;
            v350 = v349->f0x4_32;
            v351 = v346 + 64;
            if (*(uint32_u *)v351 < v350) {
                v352 = (void *)sub_144d9c140(8, (uint64_t)v350 << 3);
                v353 = *(uint32_u *)v347;
                if (v353 != 0) {
                    memcpy(v352, *(uint64_u *)(v346 + 72), (uint64_t)v353 << 3);
                }
                v354 = v346 + 72;
                v355 = *(uint64_u *)v354;
                if (v355 != 0) {
                    sub_144d9c130(v355);
                }
                *(ptr_u *)v354 = v352;
                *(uint32_u *)v351 = v350;
                v349 = *(ptr_u *)v348;
            }
            v356 = v349->f0x0_32;
            v357 = (void *)v349->f0x8_64;
            v358 = v356 << 4;
            if (v358 == 0) {
                v359 = 0;
            } else {
                v359 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v357 + (uint64_t)(v359 >> 4) * 272 + (v359 & 0xf)))) break;
                    v360 = v359 + 1;
                    if (v358 == v360) {
                        v359 = v358;
                        break;
                    }
                    v359 = v360;
                }
            }
            v361 = (uint64_t)(v356 & 0xfffffff) * 272;
            *(uint64_u *)local_d8 = *(uint64_u *)local_d0 + v345 + 8;
            local_c0 = v361;
            v362 = (uint64_t)(v359 >> 4) * 272 + (uint8_t)(v359 << 4);
            if (v362 != v361) {
                v363 = v361 + 16;
                local_c0 = v363;
                v364 = v362 + 16;
                do {
                    v365 = (struct s_141edf030_39 *)sub_14060bf10(*(uint32_u *)(v357 + v364));
                    if (v365 != NULL) {
                        v366 = *(uint32_u *)v347;
                        if (v366 != *(uint32_u *)v351) {
                            v367 = v366;
                            v368 = *(ptr_u *)(v346 + 72);
                        } else {
                            v369 = (v366 < 2 ? 1 : v366 >> 1) + v366;
                            v368 = (void *)sub_144d9c140(8, (uint64_t)v369 << 3);
                            v370 = *(uint32_u *)v347;
                            if (v370 != 0) {
                                memcpy(v368, *(uint64_u *)(v346 + 72), (uint64_t)v370 << 3);
                            }
                            v371 = v346 + 72;
                            v372 = *(uint64_u *)v371;
                            if (v372 != 0) {
                                sub_144d9c130(v372);
                            }
                            *(ptr_u *)v371 = v368;
                            *(uint32_u *)v351 = v369;
                            v367 = *(uint32_u *)v347;
                        }
                        *(uint32_u *)v347 = v367 + 1;
                        *(ptr_u *)(v368 + ((uint64_t)(uint32_t)v367 << 3)) = v365;
                        v365->f0x8_64 = *(uint64_u *)local_d8;
                        v373 = *(uint32_u *)(v346 + 100);
                        if (v373 != 0) {
                            v374 = *(ptr_u *)(v346 + 104);
                            v375 = v374 + ((uint64_t)v373 << 2);
                            do {
                                v376 = (void *)v365->f0x60_64;
                                v377 = v365->f0x5c_32;
                                if (v377 != 0) {
                                    v378 = *(uint32_u *)v374;
                                    v379 = (uint64_t)v377 << 2;
                                    v380 = 0;
                                    do {
                                        if (v378 == *(uint32_u *)(v376 + v380)) goto continue_b356;
                                        v380 = v380 + 4;
                                    } while (v379 != v380);
                                }
                                if (v377 != v365->f0x58_32) {
                                    v381 = v377;
                                } else {
                                    v382 = (v377 < 2 ? 1 : v377 >> 1) + v377;
                                    v376 = (void *)sub_144d9c140(4, (uint64_t)v382 << 2);
                                    v383 = v365->f0x5c_32;
                                    if (v383 != 0) {
                                        v384 = (void *)v365->f0x60_64;
                                        local_b0 = (uint64_t)v376;
                                        memcpy(v376, v384, (uint64_t)v383 << 2);
                                    }
                                    v385 = v365->f0x60_64;
                                    if (v385 != 0) {
                                        local_b0 = (uint64_t)v376;
                                        sub_144d9c130(v385);
                                    }
                                    v365->f0x60_64 = (uint64_t)v376;
                                    v365->f0x58_32 = v382;
                                    v381 = v365->f0x5c_32;
                                }
                                v365->f0x5c_32 = (uint32_t)v381 + 1;
                                *(uint32_u *)(v376 + (v381 << 2)) = *(uint32_u *)v374;
                            continue_b356:
                                v374 = v374 + 4;
                            } while (v374 != v375);
                        }
                    }
                    if (v359 == v358) {
                        v386 = v358;
                        goto continue_b368;
                    }
                    v386 = v359 + 1;
                    for (;;) {
                        v387 = v386 == v358;
                        if (v386 >= v358) {
                            if (v387) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v357 + (uint64_t)(v386 >> 4) * 272 + (v386 & 0xf)))) goto continue_b368;
                        v386 = v386 + 1;
                    }
                    v386 = v358;
                continue_b368:
                    v364 = (uint64_t)(v386 >> 4) * 272 + (uint8_t)(v386 << 4) + 16;
                    v359 = v386;
                } while (v364 != v363);
            }
            v388 = v346 + 88;
            v389 = *(ptr_u *)v388;
            v390 = *(ptr_u *)&g_149e250d8;
            v391 = *(ptr_u *)local_d8;
            if (v389 == NULL) {
                if (((v390 == v391) | (*(uint64_u *)(v346 + 80) != 0)) != 1) goto L_b335;
            }
            if (v390 != v391) {
                v392 = *(ptr_u *)&g_149e250e0;
                if (v392 == v391) {
                    v391 = *(ptr_u *)local_d8;
                    *(uint64_u *)&g_149e250e0 = v392->f0x50_64;
                    *(uint64_u *)v388 = 0;
                    v393 = *(ptr_u *)&g_149e250e0;
                    if (v393 == NULL) {
                        *(uint64_u *)&g_149e250e8 = *(uint64_u *)&g_149e250e8 - 1;
                    } else {
                        v393->f0x48_64 = 0;
                        *(uint64_u *)&g_149e250e8 = *(uint64_u *)&g_149e250e8 - 1;
                    }
                } else {
                    v394 = v346 + 80;
                    v395 = *(ptr_u *)v394;
                    v391 = *(ptr_u *)local_d8;
                    v389->f0x48_64 = (uint64_t)v395;
                    v395->f0x50_64 = *(uint64_u *)v388;
                    *(uint128_u *)v394 = 0;
                    *(uint64_u *)&g_149e250e8 = *(uint64_u *)&g_149e250e8 - 1;
                }
            } else {
                *(uint64_u *)&g_149e250d8 = v390->f0x48_64;
                *(uint64_u *)(v346 + 80) = 0;
                v396 = *(ptr_u *)&g_149e250d8;
                if (v396 == NULL) {
                    *(uint64_u *)&g_149e250e0 = 0;
                    *(uint64_u *)&g_149e250e8 = *(uint64_u *)&g_149e250e8 - 1;
                } else {
                    v396->f0x50_64 = 0;
                    *(uint64_u *)&g_149e250e8 = *(uint64_u *)&g_149e250e8 - 1;
                }
            }
        L_b335:
            v397 = *(ptr_u *)&g_149e250e0;
            if (v397 == NULL) {
                v336 = *(ptr_u *)local_d0;
                *(ptr_u *)&g_149e250e0 = v391;
                *(ptr_u *)&g_149e250d8 = v391;
            } else {
                v397->f0x48_64 = (uint64_t)v391;
                v336 = *(ptr_u *)local_d0;
                *(uint64_u *)v388 = *(uint64_u *)&g_149e250e0;
                *(ptr_u *)&g_149e250e0 = v391;
                if (*(uint64_u *)&g_149e250d8 == 0) {
                    *(ptr_u *)&g_149e250d8 = v391;
                }
            }
            v398 = *(uint32_u *)local_c8;
            *(uint64_u *)&g_149e250e8 = *(uint64_u *)&g_149e250e8 + 1;
            v399 = *(uint32_u *)local_b8;
            if (v399 == v398) {
                v400 = v398;
                goto continue_b382;
            }
            v400 = v399 + 1;
            for (;;) {
                v401 = v400 == v398;
                if (v400 >= v398) {
                    if (v401) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v336 + (uint64_t)(v400 >> 4) * 1936 + (v400 & 0xf)))) goto continue_b382;
                v400 = v400 + 1;
            }
            v400 = v398;
        continue_b382:
            v345 = (uint64_t)(v400 >> 4) * 1936 + (v400 & 0xf) * 120 + 16;
            v338 = v400;
        } while (v345 != v344);
        v402 = *(uint32_u *)&g_149e25080;
        v342 = v402 << 4;
        v336 = *(ptr_u *)&g_149e25088;
        v343 = v402;
    }
    if (v342 == 0) {
        v403 = 0;
    } else {
        v403 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v336 + (uint64_t)(v403 >> 4) * 1936 + (v403 & 0xf)))) break;
            v404 = v403 + 1;
            if (v342 == v404) {
                v403 = v342;
                break;
            }
            v403 = v404;
        }
    }
    v405 = (uint64_t)(v343 & 0xfffffff) * 1936;
    *(uint64_u *)local_b8 = v405;
    v406 = (uint64_t)(v403 >> 4) * 1936 + (v403 & 0xf) * 120;
    if (v406 != v405) {
        *(uint64_u *)local_b8 = *(uint64_u *)local_b8 + 16;
        *(uint32_u *)local_c8 = v342;
        *(ptr_u *)local_d0 = v336;
        v407 = v406 + 16;
        do {
            v408 = v336 + v407;
            v409 = v408 + 52;
            *(uint32_u *)v409 = 0;
            *(uint32_u *)local_d8 = v403;
            v410 = v408 + 24;
            v411 = *(ptr_u *)v410;
            v412 = v411->f0x4c_32;
            v413 = v408 + 48;
            if (*(uint32_u *)v413 >= v412) {
                v414 = v412;
            } else {
                v415 = (void *)sub_144d9c140(8, (uint64_t)v412 << 3);
                v416 = *(uint32_u *)v409;
                if (v416 != 0) {
                    memcpy(v415, *(uint64_u *)(v408 + 56), (uint64_t)v416 << 3);
                }
                v417 = v408 + 56;
                v418 = *(uint64_u *)v417;
                if (v418 != 0) {
                    sub_144d9c130(v418);
                }
                *(ptr_u *)v417 = v415;
                *(uint32_u *)v413 = v412;
                v411 = *(ptr_u *)v410;
                v414 = v411->f0x4c_32;
            }
            if (v414 != 0) {
                v419 = *(uint64_u *)local_d0;
                v420 = (void *)v411->f0x50_64;
                v421 = (uint64_t)v414 << 6;
                local_c0 = v421;
                v422 = v419 + v407 + 8;
                v423 = 0;
                do {
                    v424 = sub_142eff260(*(uint64_u *)(v408 + 16), *(uint64_u *)v410, 0);
                    v425 = (struct s_141edf030_44 *)sub_141522d20(*(uint32_u *)&g_149e25070, *(uint64_u *)&g_149e25078, *(uint32_u *)(v420 + v423));
                    if (v425 == NULL) goto continue_b428;
                    v425->f0x8_64 = v422;
                    v426 = *(uint32_u *)v409;
                    if (v426 != *(uint32_u *)v413) {
                        v427 = v426;
                        v428 = *(ptr_u *)(v408 + 56);
                    } else {
                        v429 = (v426 < 2 ? 1 : v426 >> 1) + v426;
                        v428 = (void *)sub_144d9c140(8, (uint64_t)v429 << 3);
                        v430 = *(uint32_u *)v409;
                        if (v430 != 0) {
                            memcpy(v428, *(uint64_u *)(v408 + 56), (uint64_t)v430 << 3);
                        }
                        v431 = v408 + 56;
                        v432 = *(uint64_u *)v431;
                        if (v432 != 0) {
                            sub_144d9c130(v432);
                        }
                        *(ptr_u *)v431 = v428;
                        *(uint32_u *)v413 = v429;
                        v427 = *(uint32_u *)v409;
                    }
                    *(uint32_u *)v409 = v427 + 1;
                    *(ptr_u *)(v428 + ((uint64_t)(uint32_t)v427 << 3)) = v425;
                    if ((uint8_t)v424 == 0) goto continue_b428;
                    v433 = (struct s_141edf030_45 *)v425->f0x60_64;
                    v434 = *(ptr_u *)&g_149e250f0;
                    if (v433 == NULL) {
                        if ((((void *)v434 == v425) | (v425->f0x58_64 != 0)) != 1) goto L_b423;
                    }
                    if ((void *)v434 != v425) {
                        v435 = *(ptr_u *)&g_149e250f8;
                        if ((void *)v435 == v425) {
                            *(uint64_u *)&g_149e250f8 = v435->f0x60_64;
                            v425->f0x60_64 = 0;
                            v436 = *(ptr_u *)&g_149e250f8;
                            if (v436 == NULL) {
                                *(uint64_u *)&g_149e25100 = *(uint64_u *)&g_149e25100 - 1;
                            } else {
                                v436->f0x58_64 = 0;
                                *(uint64_u *)&g_149e25100 = *(uint64_u *)&g_149e25100 - 1;
                            }
                        } else {
                            v437 = (struct s_141edf030_50 *)v425->f0x58_64;
                            v433->f0x58_64 = (uint64_t)v437;
                            v437->f0x60_64 = v425->f0x60_64;
                            *(uint128_u *)&v425->f0x58_64 = 0;
                            *(uint64_u *)&g_149e25100 = *(uint64_u *)&g_149e25100 - 1;
                        }
                    } else {
                        *(uint64_u *)&g_149e250f0 = v434->f0x58_64;
                        v425->f0x58_64 = 0;
                        v438 = *(ptr_u *)&g_149e250f0;
                        if (v438 == NULL) {
                            *(uint64_u *)&g_149e250f8 = 0;
                            *(uint64_u *)&g_149e25100 = *(uint64_u *)&g_149e25100 - 1;
                        } else {
                            v438->f0x60_64 = 0;
                            *(uint64_u *)&g_149e25100 = *(uint64_u *)&g_149e25100 - 1;
                        }
                    }
                L_b423:
                    v439 = *(ptr_u *)&g_149e250f8;
                    if (v439 == NULL) {
                        *(ptr_u *)&g_149e250f8 = v425;
                        *(ptr_u *)&g_149e250f0 = v425;
                    } else {
                        v439->f0x58_64 = (uint64_t)v425;
                        v425->f0x60_64 = *(uint64_u *)&g_149e250f8;
                        *(ptr_u *)&g_149e250f8 = v425;
                        if (*(uint64_u *)&g_149e250f0 == 0) {
                            *(ptr_u *)&g_149e250f0 = v425;
                            *(uint64_u *)&g_149e25100 = *(uint64_u *)&g_149e25100 + 1;
                            goto continue_b428;
                        }
                    }
                    *(uint64_u *)&g_149e25100 = *(uint64_u *)&g_149e25100 + 1;
                continue_b428:
                    v423 = v423 + 64;
                } while (v421 != v423);
            }
            v440 = *(uint32_u *)local_c8;
            v441 = *(uint32_u *)local_d8;
            v336 = *(ptr_u *)local_d0;
            if (v441 == v440) {
                v442 = v440;
                goto continue_b445;
            }
            v442 = v441 + 1;
            for (;;) {
                v443 = v442 == v440;
                if (v442 >= v440) {
                    if (v443) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v336 + (uint64_t)(v442 >> 4) * 1936 + (v442 & 0xf)))) goto continue_b445;
                v442 = v442 + 1;
            }
            v442 = v440;
        continue_b445:
            v407 = (uint64_t)(v442 >> 4) * 1936 + (v442 & 0xf) * 120 + 16;
            v403 = v442;
        } while (v407 != *(uint64_u *)local_b8);
        v405 = v440;
    }
    v444 = *(uint32_u *)&g_149e25060;
    v445 = *(ptr_u *)&g_149e25068;
    v446 = v444 << 4;
    if (v446 == 0) {
        v447 = 0;
    } else {
        v447 = 0;
        for (;;) {
            v405 = (uint64_t)(v447 >> 4) * 912 + (uint64_t)v445;
            if (!sub_overflow_s8(0, *(uint8_t *)((v447 & 0xf) + v405))) break;
            v448 = v447 + 1;
            if (v446 == v448) {
                v447 = v446;
                break;
            }
            v447 = v448;
        }
    }
    v449 = (uint64_t)(v444 & 0xfffffff) * 912;
    v450 = (uint64_t)(v447 >> 4) * 912 + (v447 & 0xf) * 56;
    if (v450 != v449) {
        v451 = v449 + 16;
        v452 = (void *)(v450 + 16);
        v453 = *(ptr_u *)&g_149e250c0;
        do {
            v454 = v445 + (uint64_t)v452;
            v455 = v454 + 8;
            v456 = v454 + 48;
            v457 = *(ptr_u *)v456;
            if (v457 != NULL || *(uint64_u *)(v454 + 40) != 0 || v453 == v455) {
                if (v453 != v455) {
                    v458 = *(ptr_u *)&g_149e250c8;
                    if ((void *)v458 == v455) {
                        *(uint64_u *)&g_149e250c8 = v458->f0x28_64;
                        *(uint64_u *)v456 = 0;
                        v459 = *(ptr_u *)&g_149e250c8;
                        if (v459 != NULL) {
                            v459->f0x20_64 = 0;
                        }
                    } else {
                        v460 = v454 + 40;
                        v461 = *(ptr_u *)v460;
                        v457->f0x20_64 = (uint64_t)v461;
                        v461->f0x28_64 = *(uint64_u *)v456;
                        *(uint128_u *)v460 = 0;
                    }
                } else {
                    *(uint64_u *)&g_149e250c0 = v453->f0x20_64;
                    *(uint64_u *)(v454 + 40) = 0;
                    v462 = *(ptr_u *)&g_149e250c0;
                    if (v462 == NULL) {
                        *(uint64_u *)&g_149e250c8 = 0;
                    } else {
                        v462->f0x28_64 = 0;
                    }
                }
                *(uint64_u *)&g_149e250d0 = *(uint64_u *)&g_149e250d0 - 1;
                v463 = *(ptr_u *)(v454 + 16);
                if (v463 != NULL) {
                    VCALL(v463, 2)(v463, v452, v405);
                }
            }
            v464 = *(ptr_u *)&g_149e250c8;
            if (v464 == NULL) {
                *(ptr_u *)&g_149e250c8 = v455;
                *(ptr_u *)&g_149e250c0 = v455;
                v453 = v455;
            } else {
                v464->f0x20_64 = (uint64_t)v455;
                *(uint64_u *)v456 = *(uint64_u *)&g_149e250c8;
                *(ptr_u *)&g_149e250c8 = v455;
                v453 = *(ptr_u *)&g_149e250c0;
                if (v453 == NULL) {
                    *(ptr_u *)&g_149e250c0 = v455;
                    v453 = v455;
                }
            }
            *(uint64_u *)&g_149e250d0 = *(uint64_u *)&g_149e250d0 + 1;
            v465 = *(ptr_u *)(v454 + 16);
            if (v465 != NULL) {
                VCALL(v465, 1)(v465);
                v453 = *(ptr_u *)&g_149e250c0;
            }
            if (v447 == v446) {
                v466 = v446;
                goto continue_b488;
            }
            v466 = v447 + 1;
            for (;;) {
                v467 = v466 == v446;
                if (v466 >= v446) {
                    if (v467) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v445 + (uint64_t)(v466 >> 4) * 912 + (v466 & 0xf)))) goto continue_b488;
                v466 = v466 + 1;
            }
            v466 = v446;
        continue_b488:
            v405 = (v466 & 0xf) * 56;
            v452 = (void *)((uint64_t)(v466 >> 4) * 912 + v405 + 16);
            v447 = v466;
        } while ((uint64_t)v452 != v451);
    }
    v468 = *(uint32_u *)&g_149e250a4;
    if (v468 == 0) {
        return;
    }
    v469 = *(uint32_u *)&g_149e25070;
    v470 = v469 - 1;
    if (v469 == 0) {
        return;
    }
    v471 = *(ptr_u *)&g_149e250a8;
    v472 = *(ptr_u *)&g_149e25078;
    v473 = (uint64_t)v468 * 112 + (uint64_t)v471;
    do {
        v474 = v471->f0x30_32;
        v475 = (uint8_t)v474 & 0x7f;
        v476 = v474 >> 7;
        for (;;) {
            v477 = v476 & v470;
            v478 = v472 + (uint64_t)v477 * 3344;
            v479 = *(uint128_t *)v478;
            v480 = movemask8x16(v_eq8x16(v479, v_shuffle8x16(v475, v475, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v480 != 0) {
                v481 = v478 + 16;
                v482 = (uint16_t)v480;
                do {
                    v483 = ctz32(v482);
                    if (*(uint32_u *)(v481 + (uint64_t)v483 * 208) != v474) goto continue_141ee0fcc;
                    v484 = (v477 << 4) | v483;
                    if (v484 == -1) goto break_141ee1018;
                    v471->f0x38_64 = (uint64_t)(v483 & 0xf) * 208 + ((uint64_t)(v484 >> 4) * 3344 + *(uint64_u *)&g_149e25078) + 24;
                    goto break_141ee1018;
                continue_141ee0fcc:
                    v485 = (v482 - 1) & v482;
                    v482 = v485;
                } while (v482 != 0);
            }
            if (movemask8x16(v_select8x16(v479, v_neg8x16(v479), v479) & v_ne8x16(v479, 0)) != 0) break;
            v476 = v477 + 1;
        }
    break_141ee1018:
        v471 = (void *)v471 + 112;
    } while ((uint64_t)v471 != v473);
    return;
}
