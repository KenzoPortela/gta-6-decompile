#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144941980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/audio/audio_1407f0a60.h"
#include "americas/src/sub_story/game/camera/camera_140b97d60.h"
#include "americas/src/sub_story/game/audio/audio_1411b26d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb1d0.h"
#include "americas/src/sub_story/game/animation/animation_144914710.h"
#include "americas/src/sub_story/game/renderer/renderer_1449418c0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/renderer/renderer_14518bae0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1466a2410::vf2(struct s_1407f0a60_35 *a2, struct s_1411b26d0_32 *a3, struct s_140004ce0_1 *a4)
{
    struct class_1466a2410 *self = this;
    uint64_t v1;
    uint32_t v2, v3;
    struct s_144941980_32 *v4;
    void *v5;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = 0;
    v1 = self->f0x10_64;
    sub_144941a40(((void *)((int8_t)self->f0x1f_8 < 0 ? (uint64_t)&self->f0x10_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb))), a4, a2, a3, ((uint64_t)(&local_38)));
    v2 = a4->f0x8_32;
    if (v2 == 0) {
        return;
    }
    v3 = self->f0x8_32;
    v4 = ((struct s_144941980_32 *)(*(ptr_u *)(a4->f0x0_64 + ((uint64_t)(v3 % v2) << 3))));
    for (; v4 != NULL; v4 = ((struct s_144941980_32 *)(v4->f0x10_64))) {
        if (v3 == v4->f0x0_32) {
            v5 = (void *)v4->f0x8_64;
            local_28 = local_38;
            VCALL(v5, 2)(v5, a2, self->f0xc_32, &local_28);
            break;
        }
    }
    return;
}

struct class_14659e650 *class_1466a2410__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146db6cd0));
}

void sub_144941a40(void *a1, struct s_144941a40_1 *a2, struct s_144941a40_2 *a3, struct s_144941a40_3 *a4, uint64_t a5)
{
    void *v1, *v43, *v46, *v51, *v55, *v58, *v65, *v67, *v68, *v82, *v83, *v87;
    uint64_t v2, v5, v8, v9, v11, v12, v13, v15, v16, v17, v18, v20, v23, v24, v26, v27, v30, v31, v32,
        v34, v37, v38, v42, v50, v52, v54, v59, v60, v62, v66, v70, v71, v73, v75, v76, v77, v81, v84,
        v86, v88, v96, v97, v98, v100, v228, v232, v234, v268, v331, v335, v337, v524, v552, v559, v585,
        v586, v587, v588, v594, v595, v596, v597;
    uint128_t v3, v14, v19, v28, v29, v33, v45, v48, v64, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159,
        v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175,
        v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191,
        v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207,
        v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223,
        v224, v225, v226, v227, v231, v233, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244,
        v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v257, v258, v259, v260, v261,
        v262, v263, v264, v265, v266, v267, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278,
        v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294,
        v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310,
        v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326,
        v327, v328, v329, v330, v334, v336, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347,
        v348, v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363,
        v364, v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379,
        v380, v381, v382, v383, v384, v385, v386, v387, v388, v389, v390, v391, v392, v393, v394, v395,
        v396, v397, v398, v399, v400, v401, v402, v403, v404, v405, v406, v407, v408, v409, v410, v411,
        v412, v413, v414, v415, v416, v417, v418, v419, v420, v421, v422, v423, v424, v425, v426, v427,
        v428, v429, v430, v431, v432, v433, v434, v435, v436, v437, v438, v439, v440, v441, v442, v443,
        v444, v445, v446, v447, v448, v449, v450, v451, v452, v453, v454, v455, v456, v457, v458, v459,
        v460, v461, v462, v463, v464, v465, v466, v467, v468, v469, v470, v471, v472, v473, v474, v475,
        v476, v477, v478, v479, v480, v481, v482, v483, v484, v485, v486, v487, v488, v489, v490, v491,
        v492, v493, v494, v495, v496, v497, v498, v499, v500, v501, v502, v503, v504, v505, v506, v507,
        v508, v509, v513, v514, v515, v516, v517, v518, v519, v520, v521, v523, v525, v526, v527, v528,
        v529, v530, v531, v532, v533, v534, v535, v536, v537, v538, v539, v540, v541, v542, v543, v544,
        v548, v550, v551, v553, v554, v555, v556, v560, v561, v562, v563, v564, v565, v566, v567, v568,
        v569, v570, v571, v572, v573, v574, v575, v576, v577, v578, v579, v593;
    uint32_t v4, v47, v63, v72, v90, v95, v102, v584, v589;
    uint32_t v6, v7, v10, v25, v78, v89, v93, v94, v99, v101, v230, v333, v511, v522, v546, v549, v557,
        v580, v583, v590, v591, v592;
    uint8_t v21, v22, v35, v36, v39, v40, v44, v49, v53, v56, v57, v61, v74, v80, v91, v92, v581, v582;
    bool v41;
    int8_t v69, v85;
    struct s_144941a40_36 *v79;
    struct s_144941a40_34 *v113, *v256, *v558;
    struct s_144941a40_40 *v229;
    struct s_144941a40_38 *v332;
    struct class_146696f80 *v510;
    struct s_144941a40_37 *v512;
    struct class_146696f80 *v545;
    struct s_144941a40_35 *v547;
    uint8_t local_888[80];
    uint8_t local_838[20];
    uint8_t local_818[80];
    uint8_t local_7c8[12];
    uint8_t local_7b8[992];
    uint128_t local_3d8;
    uint128_t local_3c8;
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
    uint8_t local_308[544];

    v1 = (void *)a5;
    *(uint32_u *)&local_7b8[304] = 0;
    *(uint32_u *)&local_7b8[324] = 0;
    *(uint32_u *)&local_7b8[344] = 0;
    *(uint32_u *)&local_7b8[364] = 0;
    *(uint32_u *)&local_7b8[384] = 0;
    *(uint32_u *)&local_7b8[404] = 0;
    *(uint32_u *)&local_7b8[424] = 0;
    *(uint32_u *)&local_7b8[444] = 0;
    *(uint32_u *)&local_7b8[464] = 0;
    *(uint32_u *)&local_7b8[484] = 0;
    *(uint32_u *)&local_7b8[504] = 0;
    *(uint32_u *)&local_7b8[524] = 0;
    *(uint32_u *)&local_7b8[544] = 0;
    *(uint32_u *)&local_7b8[564] = 0;
    *(uint32_u *)&local_7b8[584] = 0;
    *(uint32_u *)&local_7b8[604] = 0;
    *(uint32_u *)&local_7b8[624] = 0;
    *(uint32_u *)&local_7b8[644] = 0;
    *(uint32_u *)&local_7b8[664] = 0;
    *(uint32_u *)&local_7b8[684] = 0;
    *(uint32_u *)&local_7b8[704] = 0;
    *(uint32_u *)&local_7b8[724] = 0;
    *(uint32_u *)&local_7b8[744] = 0;
    *(uint32_u *)&local_7b8[764] = 0;
    *(uint32_u *)&local_7b8[784] = 0;
    *(uint32_u *)&local_7b8[804] = 0;
    *(uint32_u *)&local_7b8[824] = 0;
    *(uint32_u *)&local_7b8[844] = 0;
    *(uint32_u *)&local_7b8[864] = 0;
    *(uint32_u *)&local_7b8[884] = 0;
    *(uint32_u *)&local_7b8[904] = 0;
    *(uint32_u *)&local_308[512] = 0;
    *(uint32_u *)&local_7b8[912] = 1;
    *(uint128_t *)&local_7b8[272] = 0;
    *(uint16_u *)&local_7b8[288] = 1;
    *(uint64_u *)&local_7b8[976] = 0x40490fdb40490fdb;
    *(uint64_u *)&local_7b8[984] = 0x40490fdb40490fdb;
    *(uint64_u *)&local_7b8[960] = 0xffffff81ffffff81;
    *(uint64_u *)&local_7b8[968] = 0xffffff81ffffff81;
    *(uint64_u *)&local_888[48] = 0x8000000080000000;
    *(uint64_u *)&local_888[56] = 0x8000000080000000;
    *(uint64_u *)&local_7b8[944] = 0x7fffff007fffff;
    *(uint64_u *)&local_7b8[952] = 0x7fffff007fffff;
    *(uint64_u *)&local_7b8[256] = 0x3f8000003f800000;
    *(uint64_u *)&local_7b8[264] = 0x3f8000003f800000;
    *(uint64_u *)&local_308[528] = 0xbfaf4418bfaf4418;
    *(uint64_u *)&local_308[536] = 0xbfaf4418bfaf4418;
    v2 = 1;
    v3 = u128(0x8000000080000000, 0x8000000080000000);
    for (;;) {
        v4 = v2 - 1;
        v5 = (uint64_t)local_888 + (int64_t)v4 * 20;
        v6 = *(uint32_u *)(v5 + 480);
        if (__builtin_expect(!!(v6 > 5), 0)) {
            v7 = *(uint32_u *)&local_7b8[912];
            goto continue_b351;
        }
        switch ((uint64_t)v6) {
        case 0:
            if (*(uint8_t *)(v5 + 496) == 1) {
                *(uint32_u *)&local_7b8[912] = v2 + 1;
                v3 = 1;
                v8 = (int64_t)(int32_t)v2 * 5;
                goto L_b48;
            }
            v9 = v5 + 484;
            v10 = *(uint32_u *)v9;
            if (v10 == 2) {
                v11 = *(int32_u *)&local_308[512];
                v12 = v11 - 1;
                v13 = v11 << 4;
                v14 = *(uint128_t *)(local_888 + (v12 << 4) + 1408);
                *(uint32_u *)&local_308[512] = v12;
                v3 = v_fsub32x4(*(uint128_t *)(local_308 + v13 - 32), v14);
                v15 = (uint64_t)local_308;
                *(uint128_t *)(v13 + v15 - 32) = v3;
            } else if (v10 == 1) {
                v16 = *(int32_u *)&local_308[512];
                v17 = v16 - 1;
                v18 = v16 << 4;
                v19 = *(uint128_t *)(local_888 + (v17 << 4) + 1408);
                *(uint32_u *)&local_308[512] = v17;
                v3 = v_fadd32x4(v19, *(uint128_u *)(local_308 + v18 - 32));
                v20 = (uint64_t)local_308;
                *(uint128_t *)(v18 + v20 - 32) = v3;
            }
            for (;;) {
                v21 = *(uint8_t *)a1;
                if ((uint32_t)((uint64_t)v21 - 9) > 4) {
                    if (v21 != 32) break;
                    a1 = ((char *)(a1)) + 1;
                } else {
                    a1 = ((char *)(a1)) + 1;
                }
            }
            a1 = ((char *)(a1)) + (v21 == 43);
            if (v21 != 43) {
                v22 = *(uint8_t *)a1;
                a1 = ((char *)(a1)) + (v22 == 45);
                if (v22 != 45) {
                    v7 = v4;
                    *(uint32_u *)&local_7b8[912] = v7;
                    goto continue_b351;
                }
                *(uint32_u *)v9 = 2;
            } else {
                *(uint32_u *)v9 = 1;
            }
            *(uint32_u *)&local_7b8[912] = v2 + 1;
            v3 = 1;
            v23 = (int64_t)(int32_t)v2 * 5;
            *(uint128_u *)(local_888 + (v23 << 2) + 480) = v3;
            *(uint16_u *)(local_888 + (v23 << 2) + 496) = 1;
            v7 = *(uint32_u *)&local_7b8[912];
            goto continue_b351;
        case 1:
            if (*(uint8_t *)(v5 + 496) == 1) {
                *(uint32_u *)&local_7b8[912] = v2 + 1;
                v3 = 2;
                v8 = (int64_t)(int32_t)v2 * 5;
                goto L_b48;
            }
            v24 = v5 + 484;
            v25 = *(uint32_u *)v24;
            if (__builtin_expect(!!(v25 == 4), 0)) {
                v26 = *(int32_u *)&local_308[512];
                v27 = v26 - 1;
                v28 = *(uint128_t *)(local_888 + (v27 << 4) + 1408);
                *(uint32_u *)&local_308[512] = v27;
                v29 = rcpps(v28);
                v30 = (v26 << 4) + (uint64_t)local_308 - 32;
                v3 = v_fcmp_une32x4(v28, v28 ^ *(uint128_u *)&local_888[48]) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), *(uint128_u *)v30);
                *(uint128_t *)v30 = v3;
            } else if (v25 == 3) {
                v31 = *(int32_u *)&local_308[512];
                v32 = v31 - 1;
                v33 = *(uint128_t *)(local_888 + (v32 << 4) + 1408);
                *(uint32_u *)&local_308[512] = v32;
                v34 = (v31 << 4) + (uint64_t)local_308 - 32;
                v3 = v_fmul32x4(v33, *(uint128_u *)v34);
                *(uint128_t *)v34 = v3;
            }
            for (;;) {
                v35 = *(uint8_t *)a1;
                if ((uint32_t)((uint64_t)v35 - 9) > 4 && v35 != 32) break;
                a1 = ((char *)(a1)) + 1;
            }
            a1 = ((char *)(a1)) + (v35 == 42);
            if (v35 != 42) {
                v36 = *(uint8_t *)a1;
                a1 = ((char *)(a1)) + (v36 == 47);
                if (v36 != 47) {
                    v7 = v4;
                    *(uint32_u *)&local_7b8[912] = v7;
                    goto continue_b351;
                }
                *(uint32_u *)v24 = 4;
            } else {
                *(uint32_u *)v24 = 3;
            }
            *(uint32_u *)&local_7b8[912] = v2 + 1;
            v3 = 2;
            v37 = (int64_t)(int32_t)v2 * 5;
            *(uint128_u *)(local_888 + (v37 << 2) + 480) = v3;
            goto L_b109;
        case 2:
            v38 = v5 + 496;
            if (*(uint8_t *)v38 != 1) {
                if (*(uint8_t *)(v5 + 497) != 1) {
                    v7 = v4;
                    *(uint32_u *)&local_7b8[912] = v7;
                    goto continue_b351;
                }
                for (;;) {
                    v39 = *(uint8_t *)a1;
                    if ((uint32_t)((uint64_t)v39 - 9) > 4 && v39 != 32) break;
                    a1 = ((char *)(a1)) + 1;
                }
                if (v39 != 41) {
                    return;
                }
                v7 = v4;
                a1 = ((char *)(a1)) + 1;
                *(uint32_u *)&local_7b8[912] = v7;
                goto continue_b351;
            }
            for (;;) {
                v40 = *(uint8_t *)a1;
                if ((uint32_t)((uint64_t)v40 - 9) > 4 && v40 != 32) break;
                a1 = ((char *)(a1)) + 1;
            }
            v41 = v40 == 40;
            if (v40 != 40) {
                *(uint32_u *)&local_7b8[912] = v2 + 1;
                v42 = (uint64_t)local_888 + (int64_t)(int32_t)v2 * 20 + 480;
                *(uint64_u *)v42 = 3;
                *(uint64_u *)(((char *)((void *)v42)) + 8) = 0;
                v3 = 3;
            } else {
                *(uint8_t *)(v5 + 497) = 1;
                *(uint32_u *)&local_7b8[912] = v2 + 1;
                v42 = (uint64_t)local_888 + (int64_t)(int32_t)v2 * 20 + 480;
                *(uint128_u *)v42 = 0;
            }
            *(uint16_u *)(v42 + 16) = 1;
            *(uint8_t *)v38 = 0;
            a1 = ((char *)(a1)) + v41;
            v7 = *(uint32_u *)&local_7b8[912];
            goto continue_b351;
        case 3:
            v43 = ((char *)(a1)) + 1;
            for (;;) {
                v44 = *(uint8_t *)a1;
                if ((uint32_t)((uint64_t)v44 - 9) > 4 && v44 != 32) break;
                a1 = ((char *)(a1)) + 1;
                v43 = ((char *)(v43)) + 1;
            }
            v45 = strtod(a1, local_838);
            v46 = *(ptr_u *)local_838;
            if (a1 != v46) {
                v47 = *(uint32_u *)&local_308[512];
                *(uint32_u *)&local_7b8[912] = *(uint32_u *)&local_7b8[912] - 1;
                v48 = (uint128_t)as_u32((float)as_f64((uint64_t)v45));
                v3 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
                *(uint32_u *)&local_308[512] = v47 + 1;
                *(uint128_t *)(local_888 + ((int64_t)v47 << 4) + 1408) = v3;
                v7 = *(uint32_u *)&local_7b8[912];
                a1 = v46;
                goto continue_b351;
            }
            v49 = *(uint8_t *)a1;
            v50 = v49 == 91;
            v51 = ((char *)(a1)) + v50;
            if (__builtin_expect(!!(v49 == 91), 0)) {
                v52 = (uint64_t)local_888 + (int64_t)*(int32_u *)&local_7b8[912] * 20;
                *(uint64_u *)(v52 + 460) = 5;
                *(uint64_u *)(((char *)((void *)(v52 + 460))) + 8) = 0;
                *(uint16_u *)(v52 + 476) = 1;
                v3 = 5;
                v7 = *(uint32_u *)&local_7b8[912];
                a1 = v51;
                goto continue_b351;
            }
            v53 = *(uint8_t *)v51;
            v54 = v53 == 34;
            v55 = ((char *)(v51)) + v54;
            if (v53 == 34) {
                v56 = *(uint8_t *)v55;
                v57 = v56;
                if (v56 != 34) {
                    v58 = ((char *)(v43)) + (v54 + v50);
                    v59 = 0;
                    for (;;) {
                        if (__builtin_expect(!!(v57 == 0), 0)) {
                            return;
                        }
                        *(uint8_t *)(local_888 + v59 + 208) = v57;
                        v60 = v59 + 1;
                        v61 = *(uint8_t *)(((char *)(v58)) + v59);
                        v57 = v61;
                        if (v61 == 34 || v59 >= 254) {
                            break;
                        } else {
                            v59 = v60;
                        }
                    }
                    a1 = ((char *)(v58)) + v60;
                } else {
                    v60 = 0;
                    a1 = ((char *)(v55)) + 1;
                }
                *(uint32_u *)&local_7b8[912] = *(uint32_u *)&local_7b8[912] - 1;
                *(uint8_t *)(local_888 + (uint32_t)v60 + 208) = 0;
                v62 = sub_144fc21d0(local_7b8, 0);
                v63 = *(uint32_u *)&local_308[512];
                v64 = (uint32_t)v62;
                v3 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
                *(uint32_u *)&local_308[512] = v63 + 1;
                *(uint128_t *)(local_888 + ((int64_t)v63 << 4) + 1408) = v3;
                v7 = *(uint32_u *)&local_7b8[912];
                goto continue_b351;
            }
            if (*(uint8_t *)v55 == 0) {
                return;
            }
            *(ptr_u *)&local_888[64] = a4;
            v65 = ((char *)(a1)) + (v50 + v54);
            v66 = 0;
            v67 = v65;
            for (;;) {
                v68 = ((char *)(v65)) + v66;
                v69 = *(uint8_t *)v68;
                v70 = isalpha((uint32_t)v69);
                if (v69 == 95 || (uint32_t)v70 != 0) goto continue_144942aae;
                if ((uint32_t)((int32_t)v69 - 48) > 9) break;
            continue_144942aae:
                *(uint8_t *)(local_888 + v66 + 208) = (uint8_t)tolower((uint32_t)v69);
                if (v66 == 255) {
                    return;
                }
                v66 = v66 + 1;
                v67 = ((char *)(v67)) + 1;
            }
            if (v66 == 0) {
                return;
            }
            *(uint8_t *)(local_888 + (uint32_t)v66 + 208) = 0;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_7b8,   &v3,   &v71);
            v72 = *(uint32_u *)&local_7b8[912];
            v73 = (int64_t)v72 - 1;
            *(uint32_u *)&local_7b8[912] = v73;
            v74 = *(uint8_t *)v68;
            v75 = v74 == 40;
            a1 = ((char *)(v68)) + v75;
            if (v74 == 40) {
                a4 = ((struct s_1411b26d0_32 *)(*(ptr_u *)&local_888[64]));
                *(uint32_u *)&local_7b8[912] = v72;
                v76 = (uint64_t)local_888 + v73 * 20;
                *(uint64_u *)(v76 + 480) = 4;
                *(uint32_u *)(v76 + 488) = 0;
                *(uint32_u *)(v76 + 492) = v71;
                v77 = v73 * 5;
                *(uint16_u *)(local_888 + (v77 << 2) + 496) = 1;
                v7 = *(uint32_u *)&local_7b8[912];
                goto continue_b351;
            }
            v78 = a2->f0x8_32;
            if (v78 != 0) {
                v79 = ((struct s_144941a40_36 *)(*(ptr_u *)(a2->f0x0_64 + ((uint64_t)((uint32_t)v71 % v78) << 3))));
                for (; v79 != NULL; v79 = ((struct s_144941a40_36 *)(v79->f0x10_64))) {
                    if ((uint32_t)v71 != v79->f0x0_32) continue;
                    v80 = *(uint8_t *)a1;
                    v81 = v80 == 46;
                    if (__builtin_expect(!!(v80 != 46), 0)) {
                        v82 = (void *)v79->f0x8_64;
                        a1 = ((char *)(a1)) + v81;
                        VCALL(v82, 1)(v82, local_818, a3, 0);
                        v3 = *(uint128_t *)local_818;
                        goto L_b356;
                    }
                    v83 = ((char *)(v67)) + (v75 + v81);
                    v84 = 0;
                    for (;;) {
                        a1 = ((char *)(v83)) + v84;
                        v85 = *(uint8_t *)a1;
                        v86 = isalpha((uint32_t)v85);
                        if (v85 == 95 || (uint32_t)v86 != 0) goto continue_144945399;
                        if ((uint32_t)((int32_t)v85 - 48) > 9) break;
                    continue_144945399:
                        *(uint8_t *)(local_888 + v84 + 208) = (uint8_t)tolower((uint32_t)v85);
                        if (v84 == 255) {
                            return;
                        }
                        v84 = v84 + 1;
                    }
                    if (v84 == 0) {
                        return;
                    }
                    *(uint8_t *)(local_888 + (uint32_t)v84 + 208) = 0;
                    v87 = (void *)v79->f0x8_64;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_7b8,   &v88);
                    VCALL(v87, 1)(v87, local_818, a3, (uint32_t)v88);
                    v3 = *(uint128_t *)local_818;
                    goto L_b356;
                }
            }
            if ((int32_t)v71 > 311303430) {
                if ((uint32_t)v71 == 0x128e1d07) {
                    v3 = u128(0x100000001, 0x100000001);
                    goto L_b356;
                }
                if ((uint32_t)v71 != 0x5a8df72d) goto L_b212;
            } else {
                if ((uint32_t)v71 == 0xb2f35c25) {
                    v3 = v_eq32x4(v3, v3);
                    goto L_b356;
                }
                if ((uint32_t)v71 != 0xfe25ef42) goto L_b212;
            }
            v3 = 0;
            goto L_b356;
        L_b212:
            v89 = (uint32_t)sub_144945760((uint32_t)v71);
            if (v89 == 26) {
                return;
            }
            v3 = v_shuffle32x4((uint128_t)v89, (uint128_t)v89, 0, 0, 0, 0);
        L_b356:
            v90 = *(uint32_u *)&local_308[512];
            a4 = ((struct s_1411b26d0_32 *)(*(ptr_u *)&local_888[64]));
            *(uint32_u *)&local_308[512] = v90 + 1;
            *(uint128_t *)(local_888 + ((int64_t)v90 << 4) + 1408) = v3;
            v7 = *(uint32_u *)&local_7b8[912];
            goto continue_b351;
        case 4:
            for (;;) {
                v91 = *(uint8_t *)a1;
                if ((uint32_t)((uint64_t)v91 - 9) <= 4) goto continue_144941ced;
                if (v91 != 32) break;
            continue_144941ced:
                a1 = ((char *)(a1)) + 1;
            }
            a1 = ((char *)(a1)) + (v91 == 41);
            if (v91 != 41) {
                if (*(uint8_t *)(v5 + 496) != 0) goto L_b67;
                for (;;) {
                    v92 = *(uint8_t *)a1;
                    if ((uint32_t)((uint64_t)v92 - 9) > 4 && v92 != 32) break;
                    a1 = ((char *)(a1)) + 1;
                }
                v93 = v92;
                break;
            }
            v94 = *(uint32_u *)(v5 + 488);
            if (__builtin_expect(!!(v94 > 8), 1)) {
                return;
            }
            v95 = *(uint32_u *)&local_308[512];
            if (v94 == 0) {
                v96 = (uint32_t)v95;
            } else {
                v97 = (uint64_t)v94 << 4;
                v98 = ((int64_t)v95 << 4) + (uint64_t)&local_318;
                v99 = v95;
                v100 = 0;
                do {
                    v3 = *(uint128_t *)v98;
                    v101 = v99 - 1;
                    *(uint32_u *)&local_308[512] = v101;
                    *(uint128_t *)(local_888 + v100 + 208) = v3;
                    v100 = v100 + 16;
                    v98 = v98 - 16;
                    v99 = v101;
                } while (v97 != v100);
                v96 = v101;
            }
            v102 = *(uint32_u *)(v5 + 492);
            if (__builtin_expect(!!(*(int32_u *)&g_149fee620 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_149fee620);
                if (*(uint32_u *)&g_149fee620 != -1) {
                    v3 = __clobbered_xmm0;
                } else {
                    *(uint64_u *)&g_149fee610 = 0x7e50015b00000001;
                    *(uint64_u *)(((char *)((void *)&g_149fee610)) + 8) = 0x2291212a09c5f917;
                    ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_149fee620,   &v3);
                }
            }
            if (v102 <= 2330600) {
                if (v102 <= -1213124675) {
                    if (v102 < -1707601982) {
                        if (v102 < -1920935760) {
                            if (v102 > -2043105524) {
                                if (v102 == -2043105523) {
                                    v3 = v_fcmp_ole32x4(*(uint128_t *)local_7b8, *(uint128_u *)&local_7b8[16]);
                                    goto L_b349;
                                }
                                if (v102 != -2036328133) {
                                    return;
                                }
                                v3 = v_fcmp_olt32x4(*(uint128_t *)local_7b8, *(uint128_u *)&local_7b8[16]);
                                goto L_b349;
                            }
                            if (v102 == -2137718520) {
                                v103 = *(uint32_u *)&local_7b8[4];
                                v3 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
                                goto L_b349;
                            }
                            if (v102 != -2049886984) {
                                return;
                            }
                            v104 = *(uint128_t *)&local_7b8[16];
                            v105 = *(uint128_t *)&local_7b8[256];
                            v106 = (v104 & *(uint128_u *)&local_7b8[944]) | v105;
                            v107 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v104, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v106, v_fmuladd32x4(v106, v_fmuladd32x4(v106, v_fmuladd32x4(v106, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v106, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v104, 23) & u128(0xff000000ff, 0xff000000ff), *(uint128_u *)&local_7b8[960])))), *(uint128_u *)local_7b8), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                            v108 = v_ftosi_rne32x4(v_fadd32x4(v107, u128(0xbf000000bf000000, 0xbf000000bf000000)));
                            v109 = v_fsub32x4(v107, v_sitof32x4(v108));
                            v3 = v_fmul32x4(v_fmuladd32x4(v109, v_fmuladd32x4(v109, v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v108, 23), v105));
                            goto L_b349;
                        }
                        if (v102 < -1811616340) {
                            if (v102 == -1920935760) {
                                v110 = *(uint128_t *)local_7b8;
                                v3 = v_shuffle32x4(v110 ^ *(uint128_u *)&local_888[48], v110, 0, 1, 2, 7);
                                goto L_b349;
                            }
                            if (v102 != -1828477467) {
                                return;
                            }
                            v111 = *(uint32_u *)local_7b8;
                            v3 = v_shuffle32x4(v111, v111, 0, 0, 0, 0);
                            goto L_b349;
                        }
                        if (v102 == -1811616340) {
                            v112 = v_fmax_x86_32x4(*(uint128_t *)&local_7b8[32], *(uint128_u *)&local_7b8[16]);
                            v3 = v_fmin_x86_32x4(v112, *(uint128_u *)local_7b8);
                            goto L_b349;
                        }
                        if (v102 == -1770554927) {
                            v113 = (struct s_144941a40_34 *)a4->f0x3b50_64;
                            v114 = *(uint128_t *)local_7b8;
                            VCALL(v113, 17)(v113, local_818);
                            v115 = *(uint128_t *)&local_818[16];
                            v116 = *(uint128_t *)&local_818[32];
                            v117 = *(uint128_t *)&local_818[48];
                            v118 = v_fmul32x4(v114, v_fadd32x4(v_shuffle32x4(v115, v_shuffle32x4(v116, v115, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                            v119 = (uint32_t)v118;
                            v120 = v_fmuladd32x4(v116, v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_fmuladd32x4(v115, v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), *(uint128_u *)local_818, v117)));
                            v121 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v122 = v_shuffle32x4(v120, v117, 0, 1, 2, 7);
                            v123 = v_fround_rtz32x4(v_fmul32x4(v122, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v121), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v121, v121)));
                            v124 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v123));
                            v125 = v_shuffle32x4(v_shuffle32x4(v120, v_fmuladd32x4(v_fneg32x4(v123), u128(0x4200000042000000, 0x4200000042000000), v122), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v117), 0, 1, 2, 7);
                            v126 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v125, v125, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v3 = v_fmuladd32x4(v_shuffle64x2(v126, v126, 1, 3), 0x4200000042000000, v125);
                            goto L_b349;
                        }
                        if (v102 != -1770040091) {
                            return;
                        }
                        v127 = *(uint128_t *)local_7b8;
                        v128 = v_fmul32x4(v127, v127);
                        v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                        v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                        v131 = rsqrtps(v130);
                        v132 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v130);
                        v133 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v131, v131), v130), u128(0x3f0000003f000000, 0x3f0000003f000000)), v131, v131), v130);
                        v3 = v132 & v133;
                        goto L_b349;
                    }
                    if (v102 > -1420077054) {
                        if (v102 < -1388502548) {
                            if (v102 == -1420077053) {
                                v3 = ~v_shl32x4(u128(0x100000001, 0x100000001), (uint64_t)v_zext32to64x2((uint64_t)v_ftosi_rtz32x4(*(uint128_u *)local_7b8))) & *(uint128_u *)&local_7b8[16];
                                goto L_b349;
                            }
                            if (v102 != -1390284733) {
                                return;
                            }
                            v3 = v_shl32x4(u128(0x100000001, 0x100000001), (uint64_t)v_zext32to64x2((uint64_t)v_ftosi_rtz32x4(*(uint128_u *)local_7b8)));
                            goto L_b349;
                        }
                        if (v102 == -1388502548) {
                            v134 = *(uint128_t *)local_7b8;
                            v135 = *(uint32_u *)&local_7b8[28];
                            v136 = *(uint32_u *)&local_7b8[16];
                            v137 = *(uint32_u *)&local_7b8[20];
                            v138 = *(uint32_u *)&local_7b8[24];
                            v139 = v134 ^ *(uint128_u *)&local_888[48];
                            v140 = v_shuffle32x4(v139, v134, 0, 5, 2, 7);
                            v141 = v_shuffle32x4(v139, v134, 4, 1, 2, 7);
                            v3 = v_fmuladd32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v_shuffle32x4(v141, v141, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_shuffle64x2(v134, v139, 1, 2), v_fmuladd32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_shuffle32x4(v140, v140, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v134))));
                            goto L_b349;
                        }
                        if (v102 == -1342477066) {
                            v142 = *(uint128_t *)&local_7b8[16];
                            v143 = *(uint128_t *)local_7b8;
                            v144 = v_shuffle32x4(v143, v143, 1, 2, 4, 7);
                            v145 = v_fmul32x4(v_shuffle32x4(v142, v142, 2, 0, 5, 7), v144);
                            v146 = v_shuffle32x4(v143, v143, 2, 0, 5, 7);
                            v147 = v_shuffle32x4(v142, v142, 1, 2, 4, 7);
                            goto L_b324;
                        }
                        if (v102 != -1235194722) {
                            return;
                        }
                        v148 = *(uint32_u *)&local_7b8[8];
                        v3 = v_shuffle32x4(v148, v148, 0, 0, 0, 0);
                        goto L_b349;
                    }
                    if (v102 < -1530800242) {
                        if (v102 == -1707601982) {
                            v149 = *(uint128_t *)local_7b8;
                            v150 = v149 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v151 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v150);
                            v152 = v_fmul32x4(v149, v149);
                            v153 = v_fmuladd32x4(v_fmul32x4(v152, v152), v_fmuladd32x4(v150, v_fmuladd32x4(v150, v_fmuladd32x4(v150, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v150, v_fmuladd32x4(v150, v_fmuladd32x4(v150, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                            v154 = rsqrtps(v151);
                            v155 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v151) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v154, v154), v151), u128(0x3f0000003f000000, 0x3f0000003f000000)), v154, v154), v151);
                            v156 = v_fmul32x4(v155, v153);
                            v157 = v_fmuladd32x4(v_fneg32x4(v153), v155, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
                            v3 = v_select32x4(v149, v157, v156);
                            goto L_b349;
                        }
                        if (v102 != -1600976078) {
                            return;
                        }
                        v158 = *(uint128_t *)local_7b8;
                        v159 = *(uint128_t *)&local_7b8[32];
                        v160 = v_shuffle32x4(v159, v159, 1, 2, 4, 7);
                        v161 = v_fneg32x4(v_shuffle32x4(v159, v159, 2, 0, 5, 7));
                        v162 = v_fmuladd32x4(v161, v_shuffle32x4(v158, v158, 1, 2, 4, 7), v_fmul32x4(v160, v_shuffle32x4(v158, v158, 2, 0, 5, 7)));
                        v163 = v_fadd32x4(v162, v162);
                        v164 = *(uint32_u *)&local_7b8[44];
                        v165 = v_fmuladd32x4(v163, v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_fadd32x4(v158, *(uint128_u *)&local_7b8[16]));
                        v166 = v_fmuladd32x4(v161, v_shuffle32x4(v163, v163, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v163, v163, 2, 0, 5, 7), v160));
                        v3 = v_fadd32x4(v165, v166);
                        goto L_b349;
                    }
                    if (v102 == -1530800242) {
                        v3 = v_fcmp_oeq32x4(*(uint128_t *)local_7b8, *(uint128_u *)&local_7b8[16]);
                        goto L_b349;
                    }
                    if (v102 == -1519010175) {
                        v167 = *(uint128_t *)&local_7b8[48];
                        v168 = v_fsub32x4(*(uint128_t *)&local_7b8[32], v167);
                        v169 = rcpps(v168);
                        v170 = *(uint128_t *)local_7b8;
                        v171 = *(uint128_t *)&local_7b8[16];
                        v172 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v169, v168, u128(0xbf800000bf800000, 0xbf800000bf800000)), v169, v_fneg32x4(v169)), v_fsub32x4(v167, *(uint128_u *)&local_7b8[64])), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v3 = v_fmuladd32x4(v172, v_fsub32x4(v170, v171), v171);
                        goto L_b349;
                    }
                    if (v102 != -1440682459) {
                        return;
                    }
                    v173 = *(uint128_t *)&local_7b8[16];
                    v174 = *(uint128_t *)local_7b8;
                    v175 = *(uint128_t *)&local_888[48];
                    v96 = *(uint32_u *)&local_308[512];
                    v176 = v_fmul32x4(v173, v174);
                    *(uint128_t *)&local_888[64] = v173;
                    v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                    v178 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7)), 0), v175 ^ v174, v174);
                    v179 = v_fmul32x4(v178, v173);
                    *(uint128_t *)&local_818[64] = v178;
                    v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                    v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
                    v182 = rcpps(v181);
                    v183 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v181), v181, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v184 = rsqrtps(v183);
                    v185 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v184, v184), v183), u128(0x3f0000003f000000, 0x3f0000003f000000)), v184, v184), v183) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v183);
                    v186 = v_fmul32x4(v185, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v181, v182, u128(0xbf800000bf800000, 0xbf800000bf800000))), v182, v182));
                    v187 = rcpps(v186);
                    v188 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v186 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v189 = v_select32x4(v188, v_fmuladd32x4(v_fmuladd32x4(v186, v187, u128(0xbf800000bf800000, 0xbf800000bf800000)), v187, v_fneg32x4(v187)), v186);
                    v190 = v_fmul32x4(v189, v189);
                    v191 = v175 ^ v181;
                    v192 = v_fmul32x4(v190, v190);
                    v193 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v192, v192), v189), v_fmuladd32x4(v190, v_fmuladd32x4(v190, v_fmuladd32x4(v190, v_fmuladd32x4(v190, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v190, v189), v_fmuladd32x4(v190, v_fmuladd32x4(v190, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v188 & ((v175 & v186) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v189)));
                    v194 = v175 ^ v185;
                    v195 = *(uint128_t *)&local_7b8[32];
                    v196 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v191, v181), v_select32x4(v_fcmp_olt32x4(v194, v185), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v181, v191), v_fadd32x4(v193, v_select32x4(v_fcmp_olt32x4(v185, v194), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v193)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v195), v195, 0, 4, 1, 5));
                    v197 = v_fround_rne32x4(v_fmul32x4(v196, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                    v198 = v_fmuladd32x4(v197, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v196);
                    v199 = v_fmul32x4(v198, v198);
                    v200 = v_fmuladd32x4(v199, v_fmuladd32x4(v199, v_fmuladd32x4(v199, v_fmuladd32x4(v199, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v201 = rcpps(v185);
                    v202 = *(uint128_t *)&local_888[64];
                    v203 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v185, v201, u128(0xbf800000bf800000, 0xbf800000bf800000))), v201, v201), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v197) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v200, v198), v_fmuladd32x4(v_fneg32x4(v198), v200, u128(0x8000000080000000, 0x8000000080000000))));
                    v204 = (uint32_t)v203;
                    v205 = v_fmuladd32x4(v_shuffle32x4(v203, v203, 1, 1, 5, 5), *(uint128_u *)&local_818[64], v_fmul32x4(v_shuffle32x4(v204, v204, 0, 0, 0, 0), v202));
                    v206 = v_fmul32x4(v205, v205);
                    v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
                    v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                    v209 = rsqrtps(v208);
                    v3 = v_select32x4(v_fcmp_oeq32x4(v185, v194), v202, v_fmul32x4(v205, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v209, v209), v208), u128(0x3f0000003f000000, 0x3f0000003f000000)), v209, v209)));
                    goto L_b349;
                }
                if (v102 < -815671091) {
                    if (v102 < -903807099) {
                        if (v102 > -1083581036) {
                            if (v102 == -1083581035) {
                                v210 = *(uint128_t *)local_7b8;
                                v211 = v210 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                *(uint128_t *)&local_888[64] = v210;
                                v212 = v_fmul32x4(v_fmul32x4(v210, v210), v211);
                                v213 = v_fsub32x4(u128(0x3f8000013f800001, 0x3f8000013f800001), v211);
                                v214 = *(uint128_t *)&local_888[64];
                                v215 = rsqrtps(v213);
                                v3 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v212, v_fmuladd32x4(v211, v_fmuladd32x4(v211, u128(0xbd6dd42dbd6dd42d, 0xbd6dd42dbd6dd42d), u128(0x3f1dd7b63f1dd7b6, 0x3f1dd7b63f1dd7b6)), u128(0xbfaf4418bfaf4418, 0xbfaf4418bfaf4418)), v_fmuladd32x4(v211, v_fmuladd32x4(v211, u128(0xbed65553bed65553, 0xbed65553bed65553), u128(0x408980bd408980bd, 0x408980bd408980bd)), u128(0xc08f6ad9c08f6ad9, 0xc08f6ad9c08f6ad9))), v_fmuladd32x4(v211, v214, v_fneg32x4(v214))), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v213), v_fmul32x4(v215, v215), u128(0xbf000000bf000000, 0xbf000000bf000000)), v215, v_fneg32x4(v215)), v_fmul32x4(v_fmuladd32x4(v212, v_fmuladd32x4(v211, v_fmuladd32x4(v211, u128(0x3e6632463e663246, 0x3e6632463e663246), u128(0xbf983f2fbf983f2f, 0xbf983f2fbf983f2f)), u128(0x3fb584853fb58485, 0x3fb584853fb58485)), v_fmuladd32x4(v211, v_fmuladd32x4(v211, u128(0x400b1889400b1889, 0x400b1889400b1889), u128(0xc0d1360ec0d1360e, 0xc0d1360ec0d1360e)), u128(0x40af6ad840af6ad8, 0x40af6ad840af6ad8))), v214));
                                goto L_b349;
                            }
                            if (v102 != -1080524968) {
                                return;
                            }
                            v216 = *(uint128_t *)local_7b8;
                            v217 = v_fround_rne32x4(v_fmul32x4(v216, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                            v218 = v_fmuladd32x4(v217, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v216);
                            v219 = v_fmul32x4(v218, v218);
                            v220 = v_fmuladd32x4(v219, v_fmuladd32x4(v219, v_fmuladd32x4(v219, v_fmuladd32x4(v219, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v221 = v_ftosi_rtz32x4(v217);
                            v222 = v_fmuladd32x4(v_fneg32x4(v218), v220, u128(0x8000000080000000, 0x8000000080000000));
                            v223 = v_fmul32x4(v220, v218);
                            v3 = v_select32x4(v_eq32x4(v221 & u128(0x100000001, 0x100000001), 0), v223, v222);
                            goto L_b349;
                        }
                        if (v102 == -1213124674) {
                            v224 = u128(0x42652ee142652ee1, 0x42652ee142652ee1);
                            v3 = v_fmul32x4(v224, *(uint128_u *)local_7b8);
                            goto L_b349;
                        }
                        if (v102 != -1126858791) {
                            return;
                        }
                        v3 = v_fcmp_olt32x4(*(uint128_t *)&local_7b8[16], *(uint128_u *)local_7b8);
                        goto L_b349;
                    }
                    if (v102 < -867076021) {
                        if (v102 == -903807099) {
                            v3 = v_eq32x4(v3, v3) ^ *(uint128_u *)local_7b8;
                            goto L_b349;
                        }
                        if (v102 != -886164038) {
                            return;
                        }
                        v225 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)local_7b8, u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                        v226 = v_ftosi_rne32x4(v_fadd32x4(v225, u128(0xbf000000bf000000, 0xbf000000bf000000)));
                        v227 = v_fsub32x4(v225, v_sitof32x4(v226));
                        v3 = v_fmul32x4(v_fmuladd32x4(v227, v_fmuladd32x4(v227, v_fmuladd32x4(v227, v_fmuladd32x4(v227, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v226, 23), *(uint128_u *)&local_7b8[256]));
                        goto L_b349;
                    }
                    if (v102 == -867076021) {
                        v228 = *(uint32_u *)&local_7b8[16];
                        *(ptr_u *)&local_888[64] = a2;
                        sub_1406a0dc0(((struct class_146696f80 *)(a4->f0x3b50_64)), ((struct s_14001cf40_32 *)(local_838)), v228);
                        v229 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_838));
                        v230 = *(uint32_u *)&local_838[8];
                        if (v230 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v229->f0x8_64)))) {
                            v231 = u128(0x3f80000000000000, 0x0);
                        } else {
                            v232 = VCALL(v229, 30)(v229, v230);
                            VCALL(v229, 33)(v229, (uint32_t)v232, local_818);
                            v231 = *(uint128_t *)local_818;
                        }
                        if (v230 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v229->f0x8_64)))) {
                            v233 = u128(0x3f80000000000000, 0x0);
                        } else {
                            v234 = VCALL(v229, 30)(v229, v230);
                            VCALL(v229, 34)(v229, (uint32_t)v234, local_818);
                            v233 = *(uint128_t *)local_818;
                        }
                        v3 = v_select32x4(*(uint128_t *)local_7b8, v231, v233);
                        a2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_888[64]));
                        goto L_b349;
                    }
                    if (v102 == -836515470) {
                        v235 = *(uint128_t *)local_7b8;
                        v236 = v_fmul32x4(v235, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                        v237 = v_ftosi_rtz32x4(v_fadd32x4(v236, (v236 & *(uint128_u *)&local_888[48]) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                        v238 = v_sitof32x4(v237);
                        v239 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v238, v_fmuladd32x4(v238, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v235, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                        v240 = v_fmul32x4(v239, v239);
                        v241 = v_fmuladd32x4(v_fmul32x4(v240, v239), v_fmuladd32x4(v240, v_fmuladd32x4(v240, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v239);
                        v242 = v_fmuladd32x4(v240, v_fmuladd32x4(v240, v_fmuladd32x4(v240, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v243 = v237 & u128(0x100000001, 0x100000001);
                        v244 = v_select32x4(v_eq32x4(v243, 0), v241, v242);
                        v245 = v_select32x4(v_sub32x4(0, v243), v241, v242);
                        v246 = *(uint128_t *)&local_888[48];
                        v247 = v_select32x4(v_eq32x4(v237 & u128(0x200000002, 0x200000002), 0), v244, v244 ^ v246);
                        v248 = v_select32x4(v_eq32x4(v_sub32x4(v237, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v245, v245 ^ v246);
                        v249 = (uint32_t)v247;
                        v250 = (uint32_t)v248;
                        v251 = v_shuffle32x4(v247, v248, 2, 2, 6, 6);
                        v252 = v_shuffle32x4(v248, v247, 2, 2, 6, 6);
                        v253 = 0x80000000;
                        v254 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v247, v248, 1, 1, 5, 5), v_shuffle32x4(v250, v250, 0, 0, 0, 0)), v_shuffle32x4(v251, v251, 0, 2, 5, 7));
                        v255 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v249, v249, 0, 0, 0, 0), v_shuffle32x4(v248, v247, 1, 1, 5, 5)), v_shuffle32x4(v252, v252, 0, 2, 5, 7)) ^ 0x8000000000000000;
                        v3 = v_fadd32x4(v253 ^ v254, v255);
                        goto L_b349;
                    }
                    if (v102 != -820253927) {
                        return;
                    }
                    v256 = (struct s_144941a40_34 *)a4->f0x3b50_64;
                    v257 = *(uint32_u *)local_7b8;
                    v258 = *(uint32_u *)&local_7b8[4];
                    v259 = *(uint32_u *)&local_7b8[8];
                    VCALL(v256, 17)(v256, local_818);
                    v3 = v_fmuladd32x4(v_shuffle32x4(v259, v259, 0, 0, 0, 0), *(uint128_u *)&local_818[32], v_fmuladd32x4(v_shuffle32x4(v258, v258, 0, 0, 0, 0), *(uint128_u *)&local_818[16], v_fmul32x4(v_shuffle32x4(v257, v257, 0, 0, 0, 0), *(uint128_u *)local_818)));
                    goto L_b349;
                }
                if (v102 > -455561205) {
                    if (v102 >= -275488310) {
                        if (v102 == -275488310) {
                            v3 = *(uint128_t *)&local_7b8[16] | *(uint128_u *)local_7b8;
                            goto L_b349;
                        }
                        if (v102 == -201752280) {
                            v260 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)local_7b8, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v261 = v_fround_rdn32x4(v_fadd32x4(v260, v260));
                            v262 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v261, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v260, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
                            v263 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                            goto L_b300;
                        }
                        if (v102 != -30349581) {
                            return;
                        }
                        v264 = *(uint128_t *)&local_7b8[16];
                        v3 = v_fmin_x86_32x4(v264, *(uint128_u *)local_7b8);
                        goto L_b349;
                    }
                    if (v102 == -455561204) {
                        v265 = *(uint128_t *)&local_7b8[16];
                        v266 = *(uint128_t *)&local_7b8[32];
                        v267 = *(uint128_t *)&local_7b8[48];
                        local_338 = *(uint128_t *)local_7b8;
                        local_348 = v265;
                        local_358 = v266;
                        local_368 = v267;
                        v268 = sub_144916850(&local_368, &local_358, &local_348, &local_338, ((uint64_t)(local_818)));
                        goto L_b321;
                    }
                    if (v102 != -414884721) {
                        return;
                    }
                    v269 = *(uint128_t *)local_7b8;
                    v270 = (v269 & *(uint128_u *)&local_888[48]) | *(uint128_u *)&local_7b8[256];
                } else {
                    if (v102 < -753294355) {
                        if (v102 == -815671091) {
                            v271 = *(uint128_t *)local_7b8;
                            v272 = v_fmul32x4(v271, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                            v273 = v_ftosi_rtz32x4(v_fadd32x4(v272, (v272 & *(uint128_u *)&local_888[48]) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                            v274 = v_sitof32x4(v273);
                            v275 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v274, v_fmuladd32x4(v274, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v271, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                            v276 = v_fmul32x4(v275, v275);
                            v277 = v_fmuladd32x4(v_fmul32x4(v276, v275), v_fmuladd32x4(v276, v_fmuladd32x4(v276, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v275);
                            v278 = v_fmuladd32x4(v276, v_fmuladd32x4(v276, v_fmuladd32x4(v276, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v279 = v273 & u128(0x100000001, 0x100000001);
                            v280 = v_select32x4(v_eq32x4(v279, 0), v277, v278);
                            v281 = v_select32x4(v_sub32x4(0, v279), v277, v278);
                            v282 = *(uint128_t *)&local_888[48];
                            v283 = v_select32x4(v_eq32x4(v273 & u128(0x200000002, 0x200000002), 0), v280, v280 ^ v282);
                            v284 = v_select32x4(v_eq32x4(v_sub32x4(v273, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v281, v281 ^ v282);
                            v285 = (uint32_t)v283;
                            v286 = (uint32_t)v284;
                            v287 = v_shuffle32x4(v283, v284, 2, 2, 6, 6);
                            v288 = v_shuffle32x4(v284, v283, 2, 2, 6, 6);
                            v289 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v285, v285, 0, 0, 0, 0), v_shuffle32x4(v284, v283, 1, 1, 5, 5)), v_shuffle32x4(v288, v288, 0, 2, 5, 7)) ^ u128(0x80000000, 0x8000000000000000);
                            v290 = v_fmul32x4(v_shuffle32x4(v283, v284, 1, 1, 5, 5), v_shuffle32x4(v286, v286, 0, 0, 0, 0));
                            v291 = v_shuffle32x4(v287, v287, 0, 2, 5, 7);
                            v3 = v_fmuladd32x4(v290, v291, v289);
                            goto L_b349;
                        }
                        if (v102 != -797044562) {
                            return;
                        }
                        v292 = *(uint128_t *)local_7b8;
                        v293 = v_fmul32x4(v292, v292);
                        goto L_b236;
                    }
                    if (v102 == -753294355) {
                        v3 = *(uint128_t *)&local_7b8[976];
                        goto L_b349;
                    }
                    if (v102 != -752824738) {
                        if (v102 != -652532043) {
                            return;
                        }
                        v294 = *(uint128_t *)local_7b8;
                        v295 = *(uint128_t *)&local_7b8[16];
                        v296 = rcpps(v294);
                        *(uint128_t *)&local_888[64] = v295;
                        v297 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v294, v296, u128(0xbf800000bf800000, 0xbf800000bf800000))), v296, v296), v295);
                        v298 = rcpps(v297);
                        v299 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v297 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v300 = v_select32x4(v299, v_fmuladd32x4(v_fmuladd32x4(v297, v298, u128(0xbf800000bf800000, 0xbf800000bf800000)), v298, v_fneg32x4(v298)), v297);
                        v301 = v_fmul32x4(v300, v300);
                        v302 = v_fmul32x4(v301, v301);
                        *(uint128_t *)&local_818[64] = v_fadd32x4(v299 & ((v297 & *(uint128_u *)&local_888[48]) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v300);
                        v303 = *(uint128_t *)&local_888[64];
                        v304 = v294 ^ *(uint128_u *)&local_888[48];
                        v305 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v302, v302), v300), v_fmuladd32x4(v301, v_fmuladd32x4(v301, v_fmuladd32x4(v301, v_fmuladd32x4(v301, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v301, v300), v_fmuladd32x4(v301, v_fmuladd32x4(v301, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), *(uint128_u *)&local_818[64]));
                        v306 = v_select32x4(v_fcmp_olt32x4(v294, v304), v_fadd32x4(v305, v_select32x4(v_fcmp_olt32x4(v303, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v305);
                        v307 = v_select32x4(v_fcmp_olt32x4(0, v303), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb));
                        v308 = v_fcmp_oeq32x4(v294, v304);
                        v3 = v_select32x4(v308, v307, v306);
                        goto L_b349;
                    }
                    v269 = *(uint128_t *)local_7b8;
                    v309 = v_fround_rne32x4(v_fmul32x4(v269, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983)));
                    v310 = v_fmuladd32x4(v309, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v269);
                    v311 = v_fmul32x4(v310, v310);
                    v312 = v_fmul32x4(v_fmuladd32x4(v311, u128(0xbdc433b8bdc433b8, 0xbdc433b8bdc433b8), u128(0x3f8000003f800000, 0x3f8000003f800000)), v310);
                    v313 = v_fmuladd32x4(v311, v_fmuladd32x4(v311, u128(0x3c1f33743c1f3374, 0x3c1f33743c1f3374), u128(0xbedbb7afbedbb7af, 0xbedbb7afbedbb7af)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v314 = v_eq32x4(v_ftosi_rtz32x4(v309) & u128(0x100000001, 0x100000001), 0);
                    v315 = v_select32x4(v314, v313, v312);
                    v316 = rcpps(v315);
                    v270 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v316, v315, u128(0xbf800000bf800000, 0xbf800000bf800000))), v316, v316), v_select32x4(v314, v312, v313 ^ *(uint128_u *)&local_888[48]));
                }
                v317 = v_fcmp_une32x4(v269, 0);
                v3 = v317 & v270;
                goto L_b349;
            }
            if (v102 > 1090282454) {
                if (v102 < 1656472580) {
                    if (v102 < 1486926112) {
                        if (v102 > 1157765998) {
                            if (v102 == 1157765999) {
                                v3 = v_select32x4(*(uint128_t *)&local_7b8[32], *(uint128_u *)local_7b8, *(uint128_t *)&local_7b8[16]);
                                goto L_b349;
                            }
                            if (v102 != 1325507273) {
                                return;
                            }
                            v318 = *(uint128_t *)&local_7b8[16];
                            v3 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)local_7b8, v318), *(uint128_u *)&local_7b8[32], v318);
                            goto L_b349;
                        }
                        if (v102 == 1090282455) {
                            v319 = *(uint128_t *)local_7b8;
                            v320 = *(uint128_t *)&local_7b8[32];
                            v321 = *(uint128_t *)&local_7b8[16];
                            v3 = v_fcmp_ole32x4(v_fsub32x4(v320, v319), v321) & v_fcmp_ole32x4(v321, v_fadd32x4(v320, v319));
                            goto L_b349;
                        }
                        if (__builtin_expect(!!(v102 != 1135064876), 0)) {
                            return;
                        }
                        v322 = *(uint128_t *)&g_149fee610;
                        v323 = *(uint128_t *)local_7b8;
                        v324 = *(uint128_t *)&local_7b8[16];
                        v325 = v_lshr32x4(v322, 11) ^ v322;
                        v326 = (v_shl32x4(v325, 13) ^ v325) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v327 = v_lshr32x4(v326, 20) ^ v326;
                        *(uint128_t *)&g_149fee610 = v327;
                        v328 = v_fadd32x4(v_lshr32x4(v327, 8) | *(uint128_u *)&local_7b8[256], u128(0xbf800000bf800000, 0xbf800000bf800000));
                        v3 = v_fmuladd32x4(v328, v_fsub32x4(v323, v324), v324);
                        goto L_b349;
                    }
                    if (v102 < 1540539500) {
                        if (v102 == 1486926112) {
                            v329 = *(uint32_u *)&local_7b8[12];
                            v3 = v_shuffle32x4(v329, v329, 0, 0, 0, 0);
                            goto L_b349;
                        }
                        if (v102 != 1521220247) {
                            return;
                        }
                        v330 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v3 = v330 & *(uint128_u *)local_7b8;
                        goto L_b349;
                    }
                    if (v102 == 1540539500) {
                        v3 = v_fcmp_ole32x4(*(uint128_t *)&local_7b8[16], *(uint128_u *)local_7b8);
                        goto L_b349;
                    }
                    if (v102 != 1557403381) {
                        if (v102 != 1616931012) {
                            return;
                        }
                        v3 = v_fmax_x86_32x4(*(uint128_t *)&local_7b8[16], *(uint128_u *)local_7b8);
                        goto L_b349;
                    }
                    v331 = *(uint32_u *)&local_7b8[16];
                    *(ptr_u *)&local_888[64] = a2;
                    sub_1406a0dc0(((struct class_146696f80 *)(a4->f0x3b50_64)), ((struct s_14001cf40_32 *)(local_838)), v331);
                    v332 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_838));
                    v333 = *(uint32_u *)&local_838[8];
                    if (v333 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v332->f0x8_64)))) {
                        v334 = 0;
                    } else {
                        v335 = VCALL(v332, 30)(v332, v333);
                        VCALL(v332, 33)(v332, (uint32_t)v335, local_818);
                        v334 = *(uint128_t *)&local_818[16];
                    }
                    if (v333 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v332->f0x8_64)))) {
                        v336 = 0;
                    } else {
                        v337 = VCALL(v332, 30)(v332, v333);
                        VCALL(v332, 34)(v332, (uint32_t)v337, local_818);
                        v336 = *(uint128_t *)&local_818[16];
                    }
                    v3 = v_select32x4(*(uint128_t *)local_7b8, v334, v336);
                    a2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_888[64]));
                    goto L_b349;
                }
                if (v102 > 1887531917) {
                    if (v102 < 2021825061) {
                        if (v102 == 1887531918) {
                            v338 = *(uint128_t *)local_7b8;
                            v339 = *(uint128_t *)&local_888[48];
                            v340 = v_fmul32x4(v338, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                            v341 = v_ftosi_rtz32x4(v_fadd32x4(v340, (v339 & v340) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                            v342 = v_sitof32x4(v341);
                            v343 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v342, v_fmuladd32x4(v342, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v338, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                            v344 = v_fmul32x4(v343, v343);
                            v345 = v_fmuladd32x4(v344, v_fmuladd32x4(v344, v_fmuladd32x4(v344, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v346 = v_fmuladd32x4(v_fmul32x4(v344, v343), v_fmuladd32x4(v344, v_fmuladd32x4(v344, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v343);
                            v347 = v341 & u128(0x100000001, 0x100000001);
                            v348 = v_select32x4(v_eq32x4(v347, 0), v346, v345);
                            v349 = v_select32x4(v_sub32x4(0, v347), v346, v345);
                            v3 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v341 & u128(0x200000002, 0x200000002), 0), v348, v339 ^ v348), *(uint128_u *)&local_7b8[16]), v_select32x4(v_eq32x4(v_sub32x4(v341, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v349, v339 ^ v349), 0, 1, 2, 7);
                            goto L_b349;
                        }
                        if (v102 != 1949150743) {
                            return;
                        }
                        v350 = u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35);
                        v3 = v_fmul32x4(v350, *(uint128_u *)local_7b8);
                        goto L_b349;
                    }
                    if (v102 != 2021825061) {
                        if (v102 == 2041867598) {
                            v3 = v_shl32x4(u128(0x100000001, 0x100000001), (uint64_t)v_zext32to64x2((uint64_t)v_ftosi_rtz32x4(*(uint128_u *)local_7b8))) | *(uint128_u *)&local_7b8[16];
                            goto L_b349;
                        }
                        if (v102 != 2049392582) {
                            return;
                        }
                        v351 = *(uint128_t *)local_7b8;
                        v352 = rcpps(v351);
                        v353 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v351 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v354 = v_select32x4(v353, v_fmuladd32x4(v_fmuladd32x4(v351, v352, u128(0xbf800000bf800000, 0xbf800000bf800000)), v352, v_fneg32x4(v352)), v351);
                        v355 = v_fmul32x4(v354, v354);
                        v356 = v_fmul32x4(v355, v355);
                        *(uint128_t *)&local_7b8[928] = v_fadd32x4(v353 & ((v351 & *(uint128_u *)&local_888[48]) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v354);
                        *(uint128_t *)&local_818[64] = v_fmul32x4(v355, v354);
                        v357 = *(uint128_t *)&local_7b8[928];
                        *(uint128_t *)&local_888[64] = v_fmul32x4(v_fmul32x4(v356, v356), v354);
                        v3 = v_fmuladd32x4(v_fmuladd32x4(v355, v_fmuladd32x4(v355, v_fmuladd32x4(v355, v_fmuladd32x4(v355, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), *(uint128_u *)&local_888[64], v_fmuladd32x4(v_fmuladd32x4(v355, v_fmuladd32x4(v355, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), *(uint128_u *)&local_818[64], v357));
                        goto L_b349;
                    }
                    v358 = *(uint128_t *)&local_7b8[16];
                    local_318 = *(uint128_t *)local_7b8;
                    local_328 = v358;
                    sub_1415cb1d0(local_818, &local_328, &local_318);
                } else {
                    if (v102 >= 1706963413) {
                        if (__builtin_expect(!!(v102 == 1706963413), 1)) {
                            v359 = *(uint128_t *)&local_7b8[16];
                            v360 = *(uint128_t *)&local_7b8[48];
                            v361 = *(uint128_t *)local_7b8;
                            local_388 = *(uint128_t *)&local_7b8[32];
                            v362 = *(uint128_t *)&local_7b8[64];
                            local_378 = v359;
                            local_398 = v360;
                            local_3b8 = v361;
                            local_3a8 = v362;
                            v268 = sub_144945a50(&local_3a8, &local_398, &local_388, &local_378, ((uint64_t)(&local_3b8)), ((uint64_t)(local_818)));
                            goto L_b321;
                        }
                        if (v102 == 1810735390) {
                            v363 = *(uint128_t *)&local_7b8[16];
                            v3 = v363 & *(uint128_u *)local_7b8;
                            goto L_b349;
                        }
                        if (v102 != 1843477768) {
                            return;
                        }
                        v364 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)local_7b8, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v365 = v_fround_rne32x4(v_fmul32x4(v364, u128(0x3f0000003f000000, 0x3f0000003f000000)));
                        v366 = v_fmuladd32x4(v365, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v364));
                        v367 = v_fmul32x4(v366, v366);
                        v368 = v_fmuladd32x4(v367, v_fmuladd32x4(v367, v_fmuladd32x4(v367, v_fmuladd32x4(v367, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v369 = v_ftosi_rtz32x4(v365);
                        v370 = v_fmuladd32x4(v_fneg32x4(v366), v368, u128(0x8000000080000000, 0x8000000080000000));
                        v371 = v_fmul32x4(v368, v366);
                        v3 = v_select32x4(v_eq32x4(v369 & u128(0x100000001, 0x100000001), 0), v371, v370);
                        goto L_b349;
                    }
                    if (v102 == 1656472580) {
                        v372 = *(uint128_t *)local_7b8;
                        v373 = *(uint128_t *)&local_888[48];
                        v374 = v_fmul32x4(v372, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                        v375 = v_ftosi_rtz32x4(v_fadd32x4(v374, (v373 & v374) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                        v376 = v_sitof32x4(v375);
                        v377 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v376, v_fmuladd32x4(v376, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v372, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                        v378 = v_fmul32x4(v377, v377);
                        v379 = v_fmuladd32x4(v_fmul32x4(v378, v377), v_fmuladd32x4(v378, v_fmuladd32x4(v378, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v377);
                        v380 = v_fmuladd32x4(v378, v_fmuladd32x4(v378, v_fmuladd32x4(v378, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v381 = v375 & u128(0x100000001, 0x100000001);
                        v382 = v_select32x4(v_eq32x4(v381, 0), v379, v380);
                        v383 = v_select32x4(v_sub32x4(0, v381), v379, v380);
                        v384 = v_select32x4(v_eq32x4(v375 & u128(0x200000002, 0x200000002), 0), v382, v373 ^ v382);
                        v385 = v_select32x4(v_eq32x4(v_sub32x4(v375, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v383, v373 ^ v383);
                        v386 = (uint32_t)v384;
                        v387 = (uint32_t)v385;
                        v388 = v_shuffle32x4(v384, v385, 2, 2, 6, 6);
                        v389 = v_shuffle32x4(v385, v384, 2, 2, 6, 6);
                        v390 = 0x80000000;
                        v391 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v384, v385, 1, 1, 5, 5), v_shuffle32x4(v387, v387, 0, 0, 0, 0)), v_shuffle32x4(v388, v388, 0, 2, 5, 7));
                        v392 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v386, v386, 0, 0, 0, 0), v_shuffle32x4(v385, v384, 1, 1, 5, 5)), v_shuffle32x4(v389, v389, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0);
                        v3 = v_fadd32x4(v390 ^ v391, v392);
                        goto L_b349;
                    }
                    if (v102 != 1672988756) {
                        return;
                    }
                    v393 = *(uint128_t *)&local_7b8[16];
                    local_3d8 = *(uint128_t *)local_7b8;
                    local_3c8 = v393;
                    sub_14518c0a0(local_818, &local_3c8, &local_3d8);
                }
                v3 = *(uint128_t *)local_818;
                goto L_b349;
            }
            if (__builtin_expect(!!(v102 < 459705994), 1)) {
                if (v102 < 332484516) {
                    if (__builtin_expect(!!(v102 > 213174494), 0)) {
                        if (v102 == 213174495) {
                            v394 = *(uint128_t *)local_7b8;
                            v395 = v_fmul32x4(v394, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                            v396 = v_ftosi_rtz32x4(v_fadd32x4(v395, (v395 & *(uint128_u *)&local_888[48]) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                            v397 = v_sitof32x4(v396);
                            v398 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v397, v_fmuladd32x4(v397, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v394, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                            v399 = v_fmul32x4(v398, v398);
                            v400 = v_fmuladd32x4(v_fmul32x4(v399, v398), v_fmuladd32x4(v399, v_fmuladd32x4(v399, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v398);
                            v401 = v_fmuladd32x4(v399, v_fmuladd32x4(v399, v_fmuladd32x4(v399, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v402 = v396 & u128(0x100000001, 0x100000001);
                            v403 = v_select32x4(v_eq32x4(v402, 0), v400, v401);
                            v404 = v_select32x4(v_sub32x4(0, v402), v400, v401);
                            v405 = *(uint128_t *)&local_888[48];
                            v406 = v_select32x4(v_eq32x4(v396 & u128(0x200000002, 0x200000002), 0), v403, v403 ^ v405);
                            v407 = v_select32x4(v_eq32x4(v_sub32x4(v396, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v404, v404 ^ v405);
                            v408 = (uint32_t)v406;
                            v409 = (uint32_t)v407;
                            v410 = v_shuffle32x4(v406, v407, 2, 2, 6, 6);
                            v411 = v_shuffle32x4(v407, v406, 2, 2, 6, 6);
                            v412 = 0x80000000;
                            v413 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v406, v407, 1, 1, 5, 5), v_shuffle32x4(v409, v409, 0, 0, 0, 0)), v_shuffle32x4(v410, v410, 0, 2, 5, 7));
                            v414 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v408, v408, 0, 0, 0, 0), v_shuffle32x4(v407, v406, 1, 1, 5, 5)), v_shuffle32x4(v411, v411, 0, 2, 5, 7)) ^ u128(0x8000000000000000, 0x0);
                            v3 = v_fadd32x4(v412 ^ v413, v414);
                            goto L_b349;
                        }
                        if (v102 != 289406910) {
                            return;
                        }
                        v293 = v_fmul32x4(*(uint128_t *)&local_7b8[16], *(uint128_u *)local_7b8);
                        goto L_b236;
                    }
                    if (v102 == 2330601) {
                        v415 = *(uint128_t *)local_7b8;
                        v416 = v_fround_rdn32x4(v_fmul32x4(v415, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                        v417 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v416, u128(0x3f0000003f000000, 0x3f0000003f000000)), v415);
                        v418 = v_fmul32x4(v417, v417);
                        v419 = v_fmuladd32x4(v418, v_fmuladd32x4(v418, v_fmuladd32x4(v418, v_fmuladd32x4(v418, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v3 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v416) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v417), v419, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v419, v417));
                        goto L_b349;
                    }
                    if (v102 != 107728020) {
                        return;
                    }
                    v420 = *(uint128_t *)local_7b8;
                    v421 = v_fmul32x4(v420, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                    v422 = v_ftosi_rtz32x4(v_fadd32x4(v421, (v421 & *(uint128_u *)&local_888[48]) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v423 = v_sitof32x4(v422);
                    v424 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v423, v_fmuladd32x4(v423, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v420, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                    v425 = v_fmul32x4(v424, v424);
                    v426 = v_fmuladd32x4(v_fmul32x4(v425, v424), v_fmuladd32x4(v425, v_fmuladd32x4(v425, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v424);
                    v427 = v_fmuladd32x4(v425, v_fmuladd32x4(v425, v_fmuladd32x4(v425, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v428 = v422 & u128(0x100000001, 0x100000001);
                    v429 = v_select32x4(v_eq32x4(v428, 0), v426, v427);
                    v430 = v_select32x4(v_sub32x4(0, v428), v426, v427);
                    v431 = *(uint128_t *)&local_888[48];
                    v432 = v_select32x4(v_eq32x4(v422 & u128(0x200000002, 0x200000002), 0), v429, v429 ^ v431);
                    v433 = v_select32x4(v_eq32x4(v_sub32x4(v422, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v430, v430 ^ v431);
                    v434 = (uint32_t)v432;
                    v435 = (uint32_t)v433;
                    v436 = v_shuffle32x4(v432, v433, 2, 2, 6, 6);
                    v437 = v_shuffle32x4(v433, v432, 2, 2, 6, 6);
                    v438 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v434, v434, 0, 0, 0, 0), v_shuffle32x4(v433, v432, 1, 1, 5, 5)), v_shuffle32x4(v437, v437, 0, 2, 5, 7)) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v439 = v_fmul32x4(v_shuffle32x4(v432, v433, 1, 1, 5, 5), v_shuffle32x4(v435, v435, 0, 0, 0, 0));
                    v440 = v_shuffle32x4(v436, v436, 0, 2, 5, 7);
                    v3 = v_fmuladd32x4(v439, v440, v438);
                    goto L_b349;
                }
                if (__builtin_expect(!!(v102 < 378605047), 0)) {
                    if (v102 == 332484516) {
                        v441 = *(uint128_t *)&local_7b8[16];
                        v442 = v_fsub32x4(*(uint128_t *)local_7b8, v441);
                        v443 = rcpps(v442);
                        v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v443, v442, u128(0xbf800000bf800000, 0xbf800000bf800000)), v443, v_fneg32x4(v443)), v_fsub32x4(v441, *(uint128_u *)&local_7b8[32]));
                        goto L_b349;
                    }
                    if (v102 != 339880005) {
                        return;
                    }
                    v444 = a3->f0x48_32;
                    v3 = v_shuffle32x4(v444, v444, 0, 0, 0, 0);
                    goto L_b349;
                }
                if (v102 == 378605047) {
                    v445 = *(uint128_t *)&local_7b8[16];
                    v446 = v_fmul32x4(v445, v445);
                    v447 = v_fadd32x4(v_shuffle32x4(v446, v446, 0, 2, 4, 6), v_shuffle32x4(v446, v446, 1, 3, 5, 7));
                    v448 = v_fadd32x4(v_shuffle32x4(v447, v447, 0, 2, 4, 6), v_shuffle32x4(v447, v447, 1, 3, 5, 7));
                    v449 = rsqrtps(v448);
                    v3 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v448), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v449, v449), v448), u128(0x3f0000003f000000, 0x3f0000003f000000)), v449, v449), v445), *(uint128_t *)local_7b8);
                    goto L_b349;
                }
                if (v102 == 384900829) {
                    v450 = *(uint128_t *)&local_7b8[32];
                    v451 = v_fsub32x4(*(uint128_t *)local_7b8, *(uint128_u *)&local_7b8[16]);
                    v452 = v_shuffle32x4(v450 ^ *(uint128_u *)&local_888[48], v450, 0, 1, 2, 7);
                    v453 = v_shuffle32x4(v452, v452, 1, 2, 4, 7);
                    v454 = v_fneg32x4(v_shuffle32x4(v452, v452, 2, 0, 5, 7));
                    v455 = v_fmuladd32x4(v454, v_shuffle32x4(v451, v451, 1, 2, 4, 7), v_fmul32x4(v453, v_shuffle32x4(v451, v451, 2, 0, 5, 7)));
                    v456 = v_fadd32x4(v455, v455);
                    v457 = *(uint32_u *)&local_7b8[44];
                    v3 = v_fadd32x4(v_fmuladd32x4(v456, v_shuffle32x4(v457, v457, 0, 0, 0, 0), v451), v_fmuladd32x4(v454, v_shuffle32x4(v456, v456, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v456, v456, 2, 0, 5, 7), v453)));
                    goto L_b349;
                }
                if (v102 != 404664282) {
                    return;
                }
                v458 = *(uint128_t *)local_7b8;
                v459 = v_fmul32x4(v458, v458);
                v460 = v_fadd32x4(v_shuffle32x4(v459, v459, 0, 2, 4, 6), v_shuffle32x4(v459, v459, 1, 3, 5, 7));
                v461 = v_fadd32x4(v_shuffle32x4(v460, v460, 0, 2, 4, 6), v_shuffle32x4(v460, v460, 1, 3, 5, 7));
                v462 = rsqrtps(v461);
                v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v462, v462), v461), u128(0x3f0000003f000000, 0x3f0000003f000000)), v462, v462), v458);
                goto L_b349;
            }
            if (v102 > 788683705) {
                if (__builtin_expect(!!(v102 < 941894631), 0)) {
                    if (v102 == 788683706) {
                        v463 = *(uint128_t *)local_7b8;
                        v464 = v_fmul32x4(v463, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                        v465 = v_ftosi_rtz32x4(v_fadd32x4(v464, (v464 & *(uint128_u *)&local_888[48]) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                        v466 = v_sitof32x4(v465);
                        v467 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v466, v_fmuladd32x4(v466, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v463, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                        v468 = v_fmul32x4(v467, v467);
                        v469 = v_fmuladd32x4(v_fmul32x4(v468, v467), v_fmuladd32x4(v468, v_fmuladd32x4(v468, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v467);
                        v470 = v_fmuladd32x4(v468, v_fmuladd32x4(v468, v_fmuladd32x4(v468, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v471 = v465 & u128(0x100000001, 0x100000001);
                        v472 = v_select32x4(v_eq32x4(v471, 0), v469, v470);
                        v473 = v_select32x4(v_sub32x4(0, v471), v469, v470);
                        v474 = *(uint128_t *)&local_888[48];
                        v475 = v_select32x4(v_eq32x4(v465 & u128(0x200000002, 0x200000002), 0), v472, v472 ^ v474);
                        v476 = v_select32x4(v_eq32x4(v_sub32x4(v465, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v473, v473 ^ v474);
                        v477 = (uint32_t)v475;
                        v478 = (uint32_t)v476;
                        v479 = v_shuffle32x4(v475, v476, 2, 2, 6, 6);
                        v480 = v_shuffle32x4(v476, v475, 2, 2, 6, 6);
                        v481 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v477, v477, 0, 0, 0, 0), v_shuffle32x4(v476, v475, 1, 1, 5, 5)), v_shuffle32x4(v480, v480, 0, 2, 5, 7)) ^ u128(0x8000000080000000, 0x0);
                        v482 = v_fmul32x4(v_shuffle32x4(v475, v476, 1, 1, 5, 5), v_shuffle32x4(v478, v478, 0, 0, 0, 0));
                        v483 = v_shuffle32x4(v479, v479, 0, 2, 5, 7);
                        v3 = v_fmuladd32x4(v482, v483, v481);
                        goto L_b349;
                    }
                    if (v102 != 840684174) {
                        return;
                    }
                    v3 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)local_7b8, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    goto L_b349;
                }
                if (v102 == 941894631) {
                    v484 = *(uint128_t *)local_7b8;
                    v142 = *(uint128_t *)&local_7b8[16];
                    v485 = v_shuffle32x4(v484 ^ *(uint128_u *)&local_888[48], v484, 0, 1, 2, 7);
                    v144 = v_shuffle32x4(v485, v485, 1, 2, 4, 7);
                    v145 = v_fmul32x4(v144, v_shuffle32x4(v142, v142, 2, 0, 5, 7));
                    v146 = v_shuffle32x4(v485, v485, 2, 0, 5, 7);
                    v147 = v_shuffle32x4(v142, v142, 1, 2, 4, 7);
                    goto L_b324;
                }
                if (v102 == 1012029072) {
                    sub_1406a0dc0(((struct class_146696f80 *)(a4->f0x3b50_64)), ((struct s_14001cf40_32 *)(local_7c8)), *(uint32_u *)&local_7b8[16]);
                    if (*(uint128_t *)local_7b8 == 0) {
                        sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_7c8)), *(uint32_u *)&local_7c8[8], ((struct s_14031f560_33 *)(local_838)), 0);
                        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_838)), *(uint64_u *)&local_838[8], ((struct s_14029a420_1 *)(local_818)));
                        v486 = *(uint128_t *)local_818;
                        v487 = *(uint128_t *)&local_818[16];
                        v488 = *(uint128_t *)&local_818[32];
                        v489 = *(uint32_u *)&local_818[20];
                        v490 = v_shuffle32x4(v489, v489, 0, 0, 0, 0);
                        v491 = *(uint32_u *)&local_818[40];
                        v492 = v_shuffle32x4(v491, v491, 0, 0, 0, 0);
                        v493 = v_shuffle32x4(v488, v_shuffle32x4(v486, v487, 0, 5, 2, 3), 4, 5, 2, 3);
                        v494 = v_fadd32x4(v_shuffle32x4(v493, v493, 2, 0, 5, 6), v_shuffle32x4(v493, v493, 1, 2, 4, 5));
                        v495 = v_fadd32x4(v494, v_shuffle32x4(v493, v493, 0, 1, 6, 4));
                        v496 = (uint32_t)v_fcmp_olt32x4(0, v495);
                        v497 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v493, v494), v495, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v498 = rsqrtps(v497);
                        v499 = v_shuffle32x4(v_shuffle32x4(v487, v488, 4, 5, 2, 3), v486, 2, 0, 5, 4);
                        v500 = v_shuffle32x4(v_shuffle32x4(v486, v487, 4, 5, 2, 3), v488, 0, 5, 2, 3);
                        v501 = v_shuffle32x4(v500, v500, 1, 2, 4, 4);
                        v502 = v_fadd32x4(v499, v501);
                        v503 = v_fsub32x4(v499, v501);
                        v504 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v498, v498), v497), u128(0x3f0000003f000000, 0x3f0000003f000000)), v498, v498), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v505 = v_shuffle32x4(v502, v503, 4, 1, 2, 3);
                        v506 = v_shuffle32x4(v502, v503, 0, 5, 2, 3);
                        v507 = (uint32_t)v504;
                        v508 = *(uint32_u *)local_818;
                        v509 = v_shuffle32x4(v508, v508, 0, 0, 0, 0);
                        v3 = v_select32x4(v_shuffle32x4(v496, v496, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v504, v504, 3, 3, 7, 7), v_shuffle32x4(v503, v497, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v509, v492) & v_fcmp_olt32x4(v490, v492), v_fmul32x4(v_shuffle32x4(v504, v504, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v502, v503, 1, 0, 6, 6), v497, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v509, v490), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v506, v506, 1, 2), v497, 0, 5, 2, 3), v_shuffle32x4(v504, v504, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v507, v507, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v505, v505, 0, 2, 5, 4), v497, 4, 1, 2, 3)))));
                    } else {
                        v510 = ((struct class_146696f80 *)(*(ptr_u *)local_7c8));
                        v511 = *(uint32_u *)&local_7c8[8];
                        *(ptr_u *)&local_818[64] = a3;
                        *(ptr_u *)&local_888[64] = a2;
                        sub_1451e9330(v510, v511, ((struct s_14031f560_33 *)(local_838)), 0);
                        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_838)), *(uint64_u *)&local_838[8], ((struct s_14029a420_1 *)(local_818)));
                        v512 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_838));
                        v513 = *(uint128_t *)local_818;
                        v514 = *(uint128_t *)&local_818[16];
                        v515 = *(uint128_t *)&local_818[32];
                        v516 = *(uint32_u *)local_818;
                        v517 = v_shuffle32x4(v516, v516, 0, 0, 0, 0);
                        v518 = *(uint32_u *)&local_818[20];
                        v519 = v_shuffle32x4(v518, v518, 0, 0, 0, 0);
                        v520 = *(uint32_u *)&local_818[40];
                        v521 = v_shuffle32x4(v520, v520, 0, 0, 0, 0);
                        v522 = *(uint32_u *)&local_838[16];
                        if (v522 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v512->f0x8_64)))) {
                            v523 = u128(0x3f80000000000000, 0x0);
                        } else {
                            v524 = VCALL(v512, 30)(v512, v522);
                            VCALL(v512, 33)(v512, (uint32_t)v524, local_818);
                            v523 = *(uint128_t *)local_818;
                        }
                        v525 = v_shuffle32x4(v515, v_shuffle32x4(v513, v514, 0, 5, 2, 3), 4, 5, 2, 3);
                        v526 = v_shuffle32x4(v_shuffle32x4(v513, v514, 4, 5, 2, 3), v515, 0, 5, 2, 3);
                        v527 = v_shuffle32x4(v526, v526, 1, 2, 4, 4);
                        v528 = v_fadd32x4(v_shuffle32x4(v525, v525, 2, 0, 5, 6), v_shuffle32x4(v525, v525, 1, 2, 4, 5));
                        v529 = v_fadd32x4(v528, v_shuffle32x4(v525, v525, 0, 1, 6, 4));
                        v530 = (uint32_t)v_fcmp_olt32x4(0, v529);
                        v531 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v525, v528), v529, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v532 = rsqrtps(v531);
                        v533 = v_shuffle32x4(v_shuffle32x4(v514, v515, 4, 5, 2, 3), v513, 2, 0, 5, 4);
                        v534 = v_fadd32x4(v533, v527);
                        v535 = v_fsub32x4(v533, v527);
                        v536 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v532, v532), v531), u128(0x3f0000003f000000, 0x3f0000003f000000)), v532, v532));
                        v537 = v_shuffle32x4(v534, v535, 4, 1, 2, 3);
                        v538 = v_shuffle32x4(v534, v535, 0, 5, 2, 3);
                        v539 = (uint32_t)v536;
                        v540 = (uint32_t)v523;
                        v541 = v_select32x4(v_shuffle32x4(v530, v530, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v536, v536, 3, 3, 7, 7), v_shuffle32x4(v535, v531, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v517, v521) & v_fcmp_olt32x4(v519, v521), v_fmul32x4(v_shuffle32x4(v536, v536, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v534, v535, 1, 0, 6, 6), v531, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v517, v519), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v538, v538, 1, 2), v531, 0, 5, 2, 3), v_shuffle32x4(v536, v536, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v539, v539, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v537, v537, 0, 2, 5, 4), v531, 4, 1, 2, 3)))));
                        v542 = v541 ^ *(uint128_u *)&local_888[48];
                        v543 = v_shuffle32x4(v542, v541, 0, 5, 2, 7);
                        v544 = v_shuffle32x4(v542, v541, 4, 1, 2, 7);
                        v3 = v_fmuladd32x4(v_shuffle32x4(v523, v523, 2, 2, 6, 6), v_shuffle32x4(v544, v544, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v523, v523, 1, 1, 5, 5), v_shuffle64x2(v541, v542, 1, 2), v_fmuladd32x4(v_shuffle32x4(v540, v540, 0, 0, 0, 0), v_shuffle32x4(v543, v543, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v523, v523, 3, 3, 7, 7), v541))));
                        a2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_888[64]));
                        a3 = ((struct s_1407f0a60_35 *)(*(ptr_u *)&local_818[64]));
                    }
                    goto L_b349;
                }
                if (v102 != 1012973514) {
                    return;
                }
                sub_1406a0dc0(((struct class_146696f80 *)(a4->f0x3b50_64)), ((struct s_14001cf40_32 *)(local_7c8)), *(uint32_u *)&local_7b8[16]);
                if (*(uint128_t *)local_7b8 == 0) {
                    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_7c8)), *(uint32_u *)&local_7c8[8], ((struct s_14031f560_33 *)(local_838)), 0);
                    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_838)), *(uint64_u *)&local_838[8], ((struct s_14029a420_1 *)(local_818)));
                    v3 = *(uint128_t *)&local_818[48];
                    goto L_b349;
                }
                v545 = ((struct class_146696f80 *)(*(ptr_u *)local_7c8));
                v546 = *(uint32_u *)&local_7c8[8];
                *(ptr_u *)&local_818[64] = a3;
                *(ptr_u *)&local_888[64] = a2;
                sub_1451e9330(v545, v546, ((struct s_14031f560_33 *)(local_838)), 0);
                sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_838)), *(uint64_u *)&local_838[8], ((struct s_14029a420_1 *)(local_818)));
                v547 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_838));
                v548 = *(uint128_t *)&local_818[48];
                v549 = *(uint32_u *)&local_838[16];
                if (v549 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v547->f0x8_64)))) {
                    v550 = u128(0x3f80000000000000, 0x0);
                    v551 = 0;
                } else {
                    v552 = VCALL(v547, 30)(v547, v549);
                    VCALL(v547, 33)(v547, (uint32_t)v552, local_818);
                    v550 = *(uint128_t *)local_818;
                    v551 = *(uint128_t *)&local_818[16];
                }
                v553 = v_shuffle32x4(v550, v550, 1, 2, 4, 7);
                v554 = v_fneg32x4(v_shuffle32x4(v550, v550, 2, 0, 5, 7));
                v555 = v_fmuladd32x4(v554, v_shuffle32x4(v548, v548, 1, 2, 4, 7), v_fmul32x4(v553, v_shuffle32x4(v548, v548, 2, 0, 5, 7)));
                v556 = v_fadd32x4(v555, v555);
                v3 = v_fadd32x4(v_fmuladd32x4(v556, v_shuffle32x4(v550, v550, 3, 3, 7, 7), v_fadd32x4(v548, v551)), v_fmuladd32x4(v554, v_shuffle32x4(v556, v556, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v556, v556, 2, 0, 5, 7), v553)));
                a2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_888[64]));
                a3 = ((struct s_1407f0a60_35 *)(*(ptr_u *)&local_818[64]));
                goto L_b349;
            }
            if (v102 >= 570515290) {
                if (v102 == 570515290) {
                    if ((uint8_t)sub_14526cbc0(((void *)(a4->f0x3b50_64))) == 0) {
                        return;
                    }
                    *(ptr_u *)&local_888[64] = a2;
                    v557 = *(uint32_u *)local_7b8;
                    v558 = (struct s_144941a40_34 *)a4->f0x3b50_64;
                    v559 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v558->f0x3b30_64 + 8))));
                    a2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_888[64]));
                    ((struct class_146698b00 *)((struct class_146698b00 *)local_818))->ctor_2(v558, *(uint8_t *)(v559 + (int32_t)(v557 + 4) + 140), v557);
                    *(ptr_u *)local_818 = (void *)&g_14669b150;
                    sub_144e48af0(((struct s_14212dc80_1 *)(local_818)), local_838);
                    v3 = *(uint128_t *)local_838;
                    goto L_b349;
                }
                if (v102 == 657409939) {
                    v560 = a3->f0x40_32;
                    v3 = v_shuffle32x4(v560, v560, 0, 0, 0, 0);
                    goto L_b349;
                }
                if (v102 != 774865727) {
                    return;
                }
                v561 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)local_7b8, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v562 = v_fround_rdn32x4(v_fmul32x4(v561, u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v563 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v562, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v561));
                v564 = v_fmul32x4(v563, v563);
                v565 = v_fmuladd32x4(v564, v_fmuladd32x4(v564, v_fmuladd32x4(v564, v_fmuladd32x4(v564, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v3 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v562) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v563), v565, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v565, v563)));
                goto L_b349;
            }
            if (v102 != 459705994) {
                if (v102 != 480871124) {
                    return;
                }
                v566 = *(uint128_t *)&local_7b8[16];
                v567 = v_fsub32x4(*(uint128_t *)local_7b8, v566);
                v568 = rcpps(v567);
                v3 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v568, v567, u128(0xbf800000bf800000, 0xbf800000bf800000)), v568, v_fneg32x4(v568)), v_fsub32x4(v566, *(uint128_u *)&local_7b8[32])), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                goto L_b349;
            }
            v569 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)local_7b8, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v261 = v_fround_rdn32x4(v569);
            v262 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v261, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v569, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
            v263 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        L_b300:
            v570 = v_fmul32x4(v262, v262);
            v571 = v_fmuladd32x4(v570, v_fmuladd32x4(v570, v_fmuladd32x4(v570, v_fmuladd32x4(v570, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v3 = v_fmuladd32x4(v_fneg32x4(v263), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v261) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v262), v571, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v571, v262)), v263);
            goto L_b349;
        L_b324:
            v572 = v_fneg32x4(v146);
            v573 = v_fmuladd32x4(v572, v147, v145);
            v574 = v_fadd32x4(v573, v573);
            v575 = *(uint32_u *)&local_7b8[12];
            v576 = v_fmuladd32x4(v574, v_shuffle32x4(v575, v575, 0, 0, 0, 0), v142);
            v577 = v_fmuladd32x4(v572, v_shuffle32x4(v574, v574, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v574, v574, 2, 0, 5, 7), v144));
            v3 = v_fadd32x4(v576, v577);
            goto L_b349;
        L_b236:
            v578 = v_fadd32x4(v_shuffle32x4(v293, v293, 0, 2, 4, 6), v_shuffle32x4(v293, v293, 1, 3, 5, 7));
            v3 = v_fadd32x4(v_shuffle32x4(v578, v578, 0, 2, 4, 6), v_shuffle32x4(v578, v578, 1, 3, 5, 7));
            goto L_b349;
        L_b321:
            v579 = (uint128_t)as_u32((float)(int32_t)(uint32_t)(uint8_t)v268);
            v3 = v_shuffle32x4(v579, v579, 0, 0, 0, 0);
        L_b349:
            v580 = *(uint32_u *)&local_7b8[912];
            *(uint32_u *)&local_308[512] = v96 + 1;
            *(uint128_t *)(local_888 + ((int64_t)(int32_t)v96 << 4) + 1408) = v3;
            v7 = v580 - 1;
            *(uint32_u *)&local_7b8[912] = v7;
            goto continue_b351;
        case 5:
            for (;;) {
                v581 = *(uint8_t *)a1;
                if ((uint32_t)((uint64_t)v581 - 9) <= 4) goto continue_144942126;
                if (v581 != 32) break;
            continue_144942126:
                a1 = ((char *)(a1)) + 1;
            }
            a1 = ((char *)(a1)) + (v581 == 93);
            if (v581 != 93) {
                if (*(uint8_t *)(v5 + 496) != 0) goto L_b67;
                for (;;) {
                    v582 = *(uint8_t *)a1;
                    if ((uint32_t)((uint64_t)v582 - 9) > 4 && v582 != 32) {
                        v93 = v582;
                        goto break_b71;
                    }
                    a1 = ((char *)(a1)) + 1;
                }
            }
            v583 = *(uint32_u *)(v5 + 488);
            if (v583 > 4) {
                return;
            }
            v584 = *(uint32_u *)&local_308[512];
            if (v583 == 0) {
                v585 = (uint32_t)v584;
                memset(local_888 + ((uint64_t)v583 << 2) + 208, 0, ((uint64_t)(3 - v583) << 2) + 4);
            } else {
                v586 = (uint64_t)v583 << 4;
                v587 = ((int64_t)v584 << 4) + (uint64_t)&local_318;
                v588 = 0;
                v589 = v583 - 1;
                v590 = v584;
                do {
                    v591 = *(uint32_u *)(v587 + v588);
                    v588 = v588 - 16;
                    v592 = v590 - 1;
                    *(uint32_u *)&local_308[512] = v592;
                    *(uint32_u *)(local_888 + ((int64_t)v589 << 2) + 208) = v591;
                    v589 = v589 - 1;
                    v590 = v592;
                } while (v586 + v588 != 0);
                if (v583 == 4) {
                    v585 = v592;
                } else {
                    v585 = v592;
                    memset(local_888 + ((uint64_t)v583 << 2) + 208, 0, ((uint64_t)(3 - v583) << 2) + 4);
                }
            }
            v593 = v_shuffle32x4(*(uint128_t *)local_7b8, (uint128_t)*(uint32_u *)&local_7b8[4], 0, 4, 2, 3);
            *(uint32_u *)&local_308[512] = v585 + 1;
            v3 = insert128(v593, *(uint64_u *)&local_7b8[8], 64, 64);
            *(uint128_t *)(local_888 + ((int64_t)(int32_t)v585 << 4) + 1408) = v3;
            v7 = v4;
            *(uint32_u *)&local_7b8[912] = v7;
            goto continue_b351;
        default:
            __unreachable();
        }
    break_b71:
        if (v93 != 44) break;
        v594 = v5 + 488;
        *(uint32_u *)v594 = *(uint32_u *)v594 + 1;
        a1 = ((char *)(a1)) + 1;
        goto L_b73;
    L_b67:
        v595 = v5 + 488;
        *(uint32_u *)v595 = *(uint32_u *)v595 + 1;
        *(uint8_t *)(v5 + 496) = 0;
    L_b73:
        v596 = (int32_t)v2;
        *(uint32_u *)&local_7b8[912] = v2 + 1;
        *(uint128_u *)(local_888 + v596 * 20 + 480) = 0;
        v37 = v596 * 5;
    L_b109:
        *(uint16_u *)(local_888 + (v37 << 2) + 496) = 1;
        v7 = *(uint32_u *)&local_7b8[912];
        goto continue_b351;
    L_b48:
        v597 = (uint64_t)local_888 + (v8 << 2);
        *(uint128_u *)(v597 + 480) = v3;
        *(uint16_u *)(v597 + 496) = 1;
        *(uint8_t *)(v5 + 496) = 0;
        v7 = *(uint32_u *)&local_7b8[912];
    continue_b351:
        if (v7 == 0) {
            *(uint128_t *)v1 = *(uint128_t *)(local_308 + ((int64_t)*(int32_u *)&local_308[512] << 4) - 16);
            break;
        }
        v2 = v7;
    }
    return;
}

int32_t sub_144945760(int32_t a1)
{
    struct s_144945760_32 *v1;
    bool v2;

    if (a1 > 156609981) {
        if (a1 > 872156962) {
            if (__builtin_expect(!!(a1 < 1272111702), 0)) {
                if (__builtin_expect(!!(a1 == 872156963), 1)) {
                    v1 = (struct s_144945760_32 *)&g_14669724c;
                } else if (a1 == 882774115) {
                    v1 = (struct s_144945760_32 *)&g_146697240;
                } else {
                    if (a1 != 1082310254) {
                        return 26;
                    }
                    v1 = (struct s_144945760_32 *)&g_1466972e8;
                }
            } else if (a1 > 2007940434) {
                if (a1 == 2007940435) {
                    v1 = (struct s_144945760_32 *)&g_146697288;
                } else {
                    if (a1 != 2091631151) {
                        return 26;
                    }
                    v1 = (struct s_144945760_32 *)&g_146697318;
                }
            } else if (a1 == 1272111702) {
                v1 = (struct s_144945760_32 *)&g_14669730c;
            } else {
                if (__builtin_expect(!!(a1 != 1768928677), 0)) {
                    return 26;
                }
                v1 = (struct s_144945760_32 *)&g_146697234;
            }
        } else if (a1 < 404175502) {
            if (a1 == 156609982) {
                v1 = (struct s_144945760_32 *)&g_146697210;
            } else if (a1 == 253620828) {
                v1 = (struct s_144945760_32 *)&g_146697264;
            } else {
                if (a1 != 332393135) {
                    return 26;
                }
                v1 = (struct s_144945760_32 *)&g_1466972dc;
            }
        } else if (a1 > 758418244) {
            if (a1 == 758418245) {
                v1 = (struct s_144945760_32 *)&g_146697258;
            } else {
                if (a1 != 816873315) {
                    return 26;
                }
                v1 = (struct s_144945760_32 *)&g_146697300;
            }
        } else if (a1 == 404175502) {
            v1 = (struct s_144945760_32 *)&g_146697270;
        } else {
            if (a1 != 658771804) {
                return 26;
            }
            v1 = (struct s_144945760_32 *)&g_1466972a0;
        }
    } else if (a1 > -464119304) {
        if (a1 < -105761735) {
            if (a1 == -464119303) {
                v1 = (struct s_144945760_32 *)&g_14669721c;
            } else if (a1 == -402481926) {
                v1 = (struct s_144945760_32 *)&g_146697204;
            } else {
                if (a1 != -316898170) {
                    return 26;
                }
                v1 = (struct s_144945760_32 *)&g_14669727c;
            }
        } else {
            v2 = a1 == 0;
            if (a1 > -1) {
                if (v2) {
                    v1 = (struct s_144945760_32 *)&g_146697324;
                } else {
                    if (a1 != 132370588) {
                        return 26;
                    }
                    v1 = (struct s_144945760_32 *)&g_1466972ac;
                }
            } else if (a1 == -105761735) {
                v1 = (struct s_144945760_32 *)&g_1466972b8;
            } else {
                if (a1 != -55460749) {
                    return 26;
                }
                v1 = (struct s_144945760_32 *)&g_1466972c4;
            }
        }
    } else if (a1 < -1555679108) {
        if (a1 == -1990870716) {
            v1 = (struct s_144945760_32 *)&g_1466971e0;
        } else if (a1 == -1794914280) {
            v1 = (struct s_144945760_32 *)&g_1466972f4;
        } else {
            if (a1 != -1746873163) {
                return 26;
            }
            v1 = (struct s_144945760_32 *)&g_1466971f8;
        }
    } else if (a1 > -527203837) {
        if (a1 == -527203836) {
            v1 = (struct s_144945760_32 *)&g_146697294;
        } else {
            if (a1 != -502954213) {
                return 26;
            }
            v1 = (struct s_144945760_32 *)&g_1466972d0;
        }
    } else if (a1 == -1555679108) {
        v1 = (struct s_144945760_32 *)&g_146697228;
    } else {
        if (a1 != -615573237) {
            return 26;
        }
        v1 = (struct s_144945760_32 *)&g_1466971ec;
    }
    return v1->f0x4_32;
}

int8_t sub_144945a50(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_144945a50_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint8_t v22;

    v1 = (void *)a6;
    v2 = (struct s_144945a50_32 *)a5;
    v3 = *(uint128_t *)a1;
    v4 = *(uint128_t *)a2;
    v5 = v2->f0x0_32;
    v6 = v2->f0x4_32;
    v7 = v2->f0x8_32;
    v8 = v_shuffle32x4(v_fmul32x4(v4, v3), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = *(uint128_t *)a3;
    v12 = v_shuffle32x4(v_fmul32x4(v11, v3), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 0, 0, 0, 0));
    v15 = *(uint128_t *)a4;
    v16 = v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v17 = v_shuffle32x4(v_fmul32x4(v15, v3), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 0, 0, 0, 0));
    v20 = v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v21 = v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if ((v_fcmp_olt32x4(v16, v21) & v_fcmp_olt32x4(v20, v21) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if ((v_fcmp_uge32x4(v20, v16) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            if (__builtin_expect(!!((v_fcmp_uge32x4(0, v14) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                *(uint128_t *)v1 = *(uint128_t *)a3;
                v22 = 1;
            } else {
                *(uint128_t *)v1 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
                v22 = 3;
            }
        } else if ((v_fcmp_uge32x4(0, v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)v1 = *(uint128_t *)a2;
            v22 = 0;
        } else {
            *(uint128_t *)v1 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
            v22 = 2;
        }
    } else if ((v_fcmp_uge32x4(0, v19) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint128_t *)v1 = *(uint128_t *)a4;
        v22 = 4;
    } else {
        *(uint128_t *)v1 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
        v22 = 5;
    }
    return v22;
}
