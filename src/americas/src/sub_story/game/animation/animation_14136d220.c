#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14136d220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1401044c0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/script/script_140605a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140802d80.h"
#include "americas/src/sub_story/game/audio/audio_140931060.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/control/control_140c18f30.h"
#include "americas/src/sub_story/game/control/control_140c19100.h"
#include "americas/src/sub_story/game/streaming/streaming_140f458b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/audio/audio_1411ac480.h"
#include "americas/src/sub_story/game/vfx/vfx_141427ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414c0980.h"
#include "americas/src/sub_story/game/vfx/vfx_1414c10d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141691570.h"
#include "americas/src/sub_story/game/peds/peds_141c93e30.h"
#include "americas/src/sub_story/game/scene/scene_141dae7a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/vfx/vfx_142510960.h"
#include "americas/src/sub_story/game/vfx/vfx_142510b90.h"
#include "americas/src/sub_story/game/vfx/vfx_142510ca0.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"
#include "americas/src/sub_story/game/audio/audio_143869da0.h"
#include "americas/src/sub_story/game/system/system_1438fa310.h"
#include "americas/src/sub_story/game/task/ai_143be3410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/physics/physics_144fcadf0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/audio/audio_145376d30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458fa930.h"
#include "americas/src/sub_story/game/peds/peds_14598ba30.h"
#include "americas/src/sub_story/game/system/system_145ba6fb0.h"
#include "americas/src/sub_story/game/audio/audio_145caeea0.h"

int8_t sub_14136d220(struct s_14136d220_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    int32_t v4;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5003;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        v3 = *(uint8_t *)v2;
    }
    *(uint8_t *)v2 = 1;
    v4 = a1->f0x1bc_32;
    if (v4 >= 1) {
        sub_14136d2e0((void *)a1 + 432);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = v3;
    return v4 > 0;
}

void sub_14136d2e0(struct s_14136d2e0_0 *a1)
{
    void *r12;
    uint64_t v1, v5, v6, v8, v11, v12, v14, v40, v69, v70, v79, v82, v101, v102, v104, v105, v123, v124,
        v132, v133, v141, v142, v143, v153, v157, v176, v182, v183, v185, v191, v192, v193, v194, v196,
        v197, v198, v199, v205, v207, v208, v213, v225, v226, v255, v263, v264, v305, v306, v312, v313,
        v321, v324, v336, v339, v343, v344, v352, v353, v360, v371, v408, v455, v462, v464, v465, v466,
        v467, v477, v480, v483, v495, v499, v501, v503, v504, v505, v506, v547;
    uint32_t v2, v4, v17, v66, v68, v73, v75, v76, v83, v85, v86, v89, v96, v98, v99, v100, v103, v108,
        v112, v118, v120, v121, v122, v127, v130, v136, v145, v149, v155, v156, v158, v186, v201, v202,
        v210, v211, v214, v216, v218, v228, v247, v257, v262, v291, v295, v314, v317, v319, v320, v338,
        v347, v351, v355, v368, v369, v370, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381,
        v382, v383, v384, v385, v386, v387, v388, v389, v390, v391, v392, v393, v394, v395, v396, v397,
        v398, v399, v400, v401, v402, v403, v407, v410, v411, v412, v413, v414, v415, v416, v417, v418,
        v419, v420, v421, v422, v423, v424, v425, v426, v427, v428, v429, v430, v431, v432, v433, v434,
        v435, v436, v437, v438, v439, v440, v441, v442, v443, v445, v452, v454, v457, v458, v468, v469,
        v470, v471, v473, v474, v481, v490, v491, v508, v510, v511, v513, v514, v529, v530, v531, v532,
        v533, v534, v536, v537, v538, v539, v541, v542, v543, v544, v546, v548, v549, v550, v551, v552,
        v553, v554, v555, v556, v557, v558, v559, v560, v561, v562, v563, v564, v565, v566, v567, v568,
        v569, v570, v571, v572, v573, v574, v575, v576, v577, v578;
    int32_t v3, v67, v110, v114, v139, v274, v292, v294, v296, v311, v315, v359, v405, v448;
    int64_t v7, v217, v219, v221, v222, v223, v307, v308, v309, v476, v478, v485, v486;
    struct s_14136d2e0_35 *v9, *v22;
    void *v10, *v13, *v15, *v18, *v19, *v20, *v25, *v71, *v72, *v77, *v78, *v87, *v88, *v97, *v115, *v119,
        *v125, *v131, *v140, *v144, *v160, *v209, *v266, *v268, *v277, *v322, *v325, *v331, *v335, *v340,
        *v345, *v346, *v350, *v453, *v459, *v460, *v475, *v509, *v515, *v516;
    struct s_14136d2e0_36 *v16;
    struct s_14136d2e0_33 *v21, *v80;
    uint128_t v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v65, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v229, v230, v231, v235, v236,
        v237, v238, v241, v242, v244, v245, v246, v248, v249, v250, v251, v253, v254, v259, v275, v280,
        v281, v282, v283, v297;
    float v42, v43, v44, v61, v62, v63, v64, v148, v232, v233, v239, v240, v252, v265, v267, v269, v276,
        v278, v284, v298, v299, v300, v301, v302, v303, v304;
    struct s_14136d2e0_37 *v74;
    struct s_14136d2e0_38 *v81;
    struct s_14136d2e0_39 *v84;
    struct s_14136d2e0_42 *v90, *v91, *v93;
    bool v92, v109, v111, v128, v180, v188, v195, v200, v204, v212, v215, v220, v224, v293, v472, v479,
        v482, v484, v487, v493, v498, v507;
    struct s_14136d2e0_43 *v94;
    struct s_14136d2e0_44 *v95;
    uint8_t v106, v137, v147, v150, v178, v189, v258, v271, v272, v287, v288, v289, v290, v327, v333,
        v348, v356, v463, v488, v489, v494, v496;
    struct s_14136d2e0_45 *v107;
    struct s_14136d2e0_41 *v113, *v135, *v227, *v256, *v310, *v354;
    struct s_14136d2e0_47 *v116;
    struct s_14136d2e0_48 *v117;
    struct s_14136d2e0_49 *v126;
    struct s_14136d2e0_50 *v129;
    struct s_14136d2e0_51 *v134;
    struct s_14136d2e0_53 *v138;
    struct s_14136d2e0_55 *v146;
    int16_t v151, v161, v286, v367, v528;
    struct s_14136d2e0_63 *v152;
    struct s_14136d2e0_62 *v154;
    struct s_14136d2e0_65 *v159;
    struct s_14136d2e0_64 *v177;
    struct s_14136d2e0_67 *v179, *v234;
    uint16_t v181, v184, v187, v190, v203, v206, v260, v330, v332, v334, v341, v349, v492, v497, v500,
        v502;
    struct s_140931060_0 *v243;
    struct s_14136d2e0_68 *v261;
    struct s_14136d2e0_69 *v270;
    struct s_14136d2e0_71 *v273;
    struct s_14136d2e0_72 *v279;
    struct s_14136d2e0_73 *v285;
    struct s_14136d2e0_75 *v316;
    struct s_14136d2e0_77 *v318;
    struct s_14136d2e0_82 *v323;
    struct s_14136d2e0_83 *v326;
    struct s_14136d2e0_85 *v328;
    struct s_14136d2e0_86 *v329;
    struct s_14136d2e0_87 *v337;
    struct s_14136d2e0_92 *v342;
    struct s_14136d2e0_103 *v357;
    struct s_141dae7a0_1 *v358;
    struct s_144e258f0_0 *v361;
    v256_t v362, v363, v364, v365, v366, v517, v518, v519, v520, v521, v522, v523, v524, v525, v527, v535,
        v540, v545;
    struct s_14136d2e0_108 *v404, *v406, *v444, *v446;
    struct s_140f458b0_0 *v409;
    struct s_14136d2e0_101 *v447;
    struct s_14136d2e0_102 *v449;
    struct s_141427ef0_2 *v450, *v451;
    struct s_14136d2e0_99 *v456;
    struct s_14136d2e0_100 *v461;
    struct s_14136d2e0_57 *v512;
    struct s_14136d2e0_59 *v526;
    uint8_t local_7d8[368];
    uint128_t local_668;
    uint8_t local_658[48];
    uint128_t local_628;
    uint128_t local_618;
    uint8_t local_608[128];

    v1 = sub_144da0df0(*(uint32_u *)(a1->f0x0_64 + 156));
    *(uint64_u *)&local_7d8[320] = v1;
    if (v1 == 0) {
        return;
    }
    if ((*(uint8_t *)(*(uint64_u *)&local_7d8[320] + 40) & 6) != 0) {
        return;
    }
    v2 = a1->f0xc_32;
    *(ptr_u *)&local_7d8[80] = a1;
    v3 = v2 - 1;
    if (v3 < 0) {
        v4 = v2;
    } else {
        v5 = (uint64_t)(uint32_t)v3 * 232;
        v6 = v5 + 232;
        v7 = (uint32_t)v3;
        v8 = 0;
        r12 = NULL;
        for (;;) {
            v9 = (struct s_14136d2e0_35 *)a1->f0x10_64;
            v10 = (void *)v9 + v7 * 232;
            if (*(uint32_u *)(v10 + 4) != 0) goto continue_b10;
            v11 = a1->f0xc_32;
            v12 = v11 * 232;
            if ((uint64_t)v10 + 232 != (uint64_t)v9 + v12) {
                v13 = (void *)v9 + (uint64_t)r12;
                v14 = v12 + v8;
                do {
                    v15 = v13 + v5;
                    sub_1458fa930(v15, v15 + 232);
                    v14 = v14 - 232;
                    *(uint64_u *)(v15 + 80) = *(uint64_u *)(v15 + 312);
                    *(uint32_u *)(v15 + 88) = *(uint32_u *)(v15 + 320);
                    *(v256_u *)(v15 + 92) = *(v256_u *)(v15 + 324);
                    *(v256_u *)(v15 + 124) = *(v256_u *)(v15 + 356);
                    *(v256_u *)(v15 + 156) = *(v256_u *)(v15 + 388);
                    *(v256_u *)(v15 + 188) = *(v256_u *)(v15 + 420);
                    *(uint32_u *)(v15 + 220) = *(uint32_u *)(v15 + 452);
                    *(uint32_u *)(v15 + 223) = *(uint32_u *)(v15 + 455);
                    v13 = v13 + 232;
                } while (v6 != v14);
                v16 = *(ptr_u *)&local_7d8[80];
                v11 = v16->f0xc_32;
                v9 = (struct s_14136d2e0_35 *)v16->f0x10_64;
            } else {
                v16 = *(ptr_u *)&local_7d8[80];
            }
            v17 = (uint32_t)v11 - 1;
            v16->f0xc_32 = v17;
            v18 = (void *)v9 + (uint64_t)v17 * 232;
            *(uint32_u *)(v18 + 4) = 0;
            v19 = v18 + 8;
            v20 = *(ptr_u *)v19;
            if ((uint64_t)v18 + 16 != (uint64_t)v20 && v20 != NULL) {
                sub_144d9c130(v20);
            }
            a1 = *(ptr_u *)&local_7d8[80];
            *(uint32_u *)v18 = 16;
            *(uint64_u *)v19 = 0;
        continue_b10:
            r12 = r12 - 232;
            if (v7 > 0) {
                v7 = v7 - 1;
                v8 = v8 + 232;
            } else {
                break;
            }
        }
        v4 = a1->f0xc_32;
    }
    if (v4 == 0) {
        return;
    }
    v21 = (struct s_14136d2e0_33 *)a1->f0x0_64;
    v22 = (struct s_14136d2e0_35 *)a1->f0x10_64;
    v23 = *(uint128_t *)((void *)v21 + 64);
    v24 = *(uint128_t *)((void *)v21 + 96);
    *(ptr_u *)&local_7d8[344] = (void *)v22 + (uint64_t)v4 * 232;
    v25 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_7d8[352] = 0x8000000080000000;
    *(uint64_u *)&local_7d8[360] = 0x8000000080000000;
    v26 = v_fmul32x4(v23, v23);
    v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = rsqrtps(v28);
    v30 = v21->f0x48_32;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
    v33 = v_fcmp_olt32x4(v24, 0);
    v34 = v_shuffle32x4(v33, v33, 2, 2, 6, 6);
    v35 = v_select32x4(v34, v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32);
    v36 = rcpps(v35);
    v37 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36), v31);
    v38 = rcpps(v37);
    *(uint64_u *)&local_658[32] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_658[40] = 0x7fffffff7fffffff;
    v39 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v40 = *(uint64_u *)v25;
    v41 = v_select32x4(v39, v_fmuladd32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000)), v38, v_fneg32x4(v38)), v37);
    v42 = as_f32((uint32_t)v41) * as_f32((uint32_t)v41);
    v43 = v42 * v42;
    v44 = f32_fma(f32_fma(v42, f32_fma(v42, f32_fma(v42, f32_fma(v42, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v43 * v43 * as_f32((uint32_t)v41), f32_fma(f32_fma(v42, f32_fma(v42, -0.142089f, 0.19993551f), -0.33333147f), v42 * as_f32((uint32_t)v41), as_f32((uint32_t)v39 & (((uint32_t)v37 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v41)));
    v45 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb);
    v46 = *(uint128_t *)&local_658[32];
    v47 = *(uint128_t *)((void *)v21 + 80);
    v48 = v_fmul32x4(v47, v47);
    v49 = (uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = rsqrtps(v50);
    v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50);
    v53 = v_select32x4(v34, v52 ^ u128(0x8000000080000000, 0x8000000080000000), v52);
    v54 = rcpps(v53);
    v55 = v21->f0x58_32;
    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    *(uint64_u *)&local_7d8[336] = v40 + 5003;
    *(uint64_u *)&local_7d8[256] = v40 + 5016;
    *(uint64_u *)&local_7d8[312] = v40 + 4840;
    *(uint64_u *)&local_7d8[104] = v40 + 4976;
    *(uint64_u *)&local_7d8[184] = v40 + 4842;
    *(uint64_u *)&local_7d8[176] = v40 + 5176;
    *(uint64_u *)&local_7d8[328] = v40 + 5192;
    v57 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54), v56);
    v58 = rcpps(v57);
    v59 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v46 & v57);
    v60 = v_select32x4(v59, v_fmuladd32x4(v_fmuladd32x4(v57, v58, u128(0xbf800000bf800000, 0xbf800000bf800000)), v58, v_fneg32x4(v58)), v57);
    v61 = as_f32((uint32_t)v60) * as_f32((uint32_t)v60);
    v62 = v61 * v61;
    v63 = f32_fma(f32_fma(v61, f32_fma(v61, f32_fma(v61, f32_fma(v61, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v62 * v62 * as_f32((uint32_t)v60), f32_fma(f32_fma(v61, f32_fma(v61, -0.142089f, 0.19993551f), -0.33333147f), v61 * as_f32((uint32_t)v60), as_f32((uint32_t)v59 & (((uint32_t)v57 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v60)));
    v64 = as_f32((uint32_t)(v46 & v_select32x4(insert128(v52, (uint32_t)-(int32_t)(as_f32((uint32_t)v52) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v56)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) < 0.0f), 0, 32), insert128(v60, as_u32(v63 + as_f32((uint32_t)v_select32x4(insert128(v56, (uint32_t)-(int32_t)(as_f32((uint32_t)v56) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v60, as_u32(v63), 0, 32)))));
    v65 = v46 & v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v31)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < 0.0f), 0, 32), insert128(v45, as_u32(as_f32((uint32_t)v45) + v44), 0, 32), insert128(v41, as_u32(v44), 0, 32)));
    do {
        v66 = v22->f0x4_32;
        v67 = v66 - 1;
        if (v67 < 0) {
            v68 = v66;
        } else {
            r12 = (void *)(((uint64_t)(uint32_t)v67 << 2) + 4);
            v69 = -(uint64_t)(uint32_t)v67;
            v70 = v66;
            do {
                v71 = r12 + v22->f0x8_64;
                v72 = v71 - 4;
                v73 = *(uint32_u *)v72;
                if (v73 != 0x1ffff) {
                    v74 = *(ptr_u *)&g_14abbe2e8;
                    v75 = v73 & 0x1ffff;
                    v76 = *(uint32_u *)(v74->f0x28_64 + ((uint64_t)v75 << 2));
                    if ((~v76 & v74->f0x30_32) == 0) {
                        if ((v76 & 0x7fe0000) == (v73 & 0xfffe0000)) {
                            v77 = (void *)v74->f0x0_64;
                            if (v77 != NULL) {
                                v78 = v77 + v75 * v74->f0x8_32;
                                v79 = sub_144de6230(*(uint32_u *)(v78 + 156));
                                v80 = (struct s_14136d2e0_33 *)a1->f0x0_64;
                                if (v79 == (uint64_t)v80) goto continue_b31;
                                if ((uint8_t)sub_14386a200(v78, v80) != 0) goto continue_b31;
                                v81 = *(ptr_u *)&g_14abbe2e8;
                                sub_141427ef0(a1->f0xc_32, a1->f0x10_64, (*(uint32_u *)(r12 + v22->f0x8_64 - 4) & 0x1ffff) * v81->f0x8_32 + v81->f0x0_64);
                                goto continue_b31;
                            }
                        }
                    }
                }
                v82 = v22->f0x4_32;
                if ((uint64_t)r12 != v82 << 2) {
                    memmove(v72, v71, ((v82 + v69) << 2) - 4);
                    v82 = v22->f0x4_32;
                }
                v22->f0x4_32 = (uint32_t)v82 - 1;
            continue_b31:
                r12 = r12 - 4;
                v69 = v69 + 1;
                v70 = v70 - 1;
            } while (v70 != 0);
            v68 = v22->f0x4_32;
        }
        if (v68 == 0) goto continue_b535;
        v83 = *(uint32_u *)v22->f0x8_64;
        if (v83 == 0x1ffff) goto continue_b535;
        v84 = *(ptr_u *)&g_14abbe2e8;
        v85 = v83 & 0x1ffff;
        v86 = *(uint32_u *)(v84->f0x28_64 + ((uint64_t)v85 << 2));
        if ((~v86 & v84->f0x30_32) != 0) goto continue_b535;
        if ((v86 & 0x7fe0000) != (v83 & 0xfffe0000)) goto continue_b535;
        v87 = (void *)v84->f0x0_64;
        if (v87 == NULL) goto continue_b535;
        v88 = v87 + v85 * v84->f0x8_32;
        if ((*(uint8_t *)(*(uint64_u *)&local_7d8[320] + 40) & 6) == 0 && (*(uint8_t *)(v22->f0x50_64 + 93) & 4) != 0) {
            if ((uint8_t)sub_144dd11b0(*(uint32_u *)(v88 + 156)) != 0) {
                if (sub_1411ac480(v88) != 0) {
                    sub_14031ebd0(v88, 0);
                }
            }
        }
        v89 = *(uint32_u *)(v88 + 156);
        *(ptr_u *)&local_7d8[192] = v88;
        v90 = (struct s_14136d2e0_42 *)sub_140c19100(v89);
        v91 = (void *)v90 + 16;
        *(ptr_u *)&local_7d8[88] = v90;
        v92 = v90 == NULL;
        v93 = v92 ? v90 : v91;
        if (!v92) {
            v94 = (struct s_14136d2e0_43 *)sub_1414c0ba0(v91);
            if (v94 != NULL) {
                v95 = (struct s_14136d2e0_44 *)sub_142e7cc60(v94->f0x0_32, v94->f0x8_64, 0x8130a6d3);
                if (v95 != NULL) {
                    v96 = v95->f0x0_32;
                    v97 = (void *)v95->f0x8_64;
                    v98 = v96 << 4;
                    if (v98 == 0) {
                        v99 = 0;
                    } else {
                        v99 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v97 + (uint64_t)(v99 >> 4) * 272 + (v99 & 0xf)))) break;
                            v100 = v99 + 1;
                            if (v98 == v100) {
                                v99 = v98;
                                break;
                            }
                            v99 = v100;
                        }
                    }
                    v101 = (uint64_t)(v96 & 0xfffffff) * 272;
                    v102 = (uint64_t)(v99 >> 4) * 272 + (uint8_t)(v99 << 4);
                    if (v102 != v101) {
                        *(ptr_u *)&local_7d8[224] = v91;
                        v103 = v93->f0x0_32;
                        r12 = (void *)v93->f0x8_64;
                        *(ptr_u *)&local_7d8[128] = v93;
                        v104 = v101 + 16;
                        v105 = v102 + 16;
                        v106 = 1;
                        do {
                            v107 = (struct s_14136d2e0_45 *)sub_1414c10d0(v103, r12, *(uint64_u *)(v97 + v105 + 8));
                            if (v107 != NULL) {
                                v106 = (v106 != 0) & (v107->f0x8_64 != 0) & (v107->f0x28_32 == -1);
                            }
                            if (v99 == v98) {
                                v108 = v98;
                                goto continue_b64;
                            }
                            v108 = v99 + 1;
                            for (;;) {
                                v109 = v108 == v98;
                                if (v108 >= v98) {
                                    if (v109) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v97 + (uint64_t)(v108 >> 4) * 272 + (v108 & 0xf)))) goto continue_b64;
                                v108 = v108 + 1;
                            }
                            v108 = v98;
                        continue_b64:
                            v105 = (uint64_t)(v108 >> 4) * 272 + (uint8_t)(v108 << 4) + 16;
                            v99 = v108;
                        } while (v105 != v104);
                        if ((v106 & 1) == 0) goto continue_b535;
                        v91 = *(ptr_u *)&local_7d8[224];
                        v93 = *(ptr_u *)&local_7d8[128];
                    }
                }
            }
        }
        v110 = (uint32_t)sub_140c18f30(v22->f0x4_32, v22->f0x8_64);
        v111 = v110 == 0;
        v112 = ((uint64_t)r12 & 0xffffffffffffff00) | (uint8_t)v111;
        if (*(uint8_t *)(*(uint64_u *)&local_7d8[80] + 1880) != 0) {
            v113 = (struct s_14136d2e0_41 *)__clobbered_rdx;
            v114 = 0;
        } else {
            v113 = (struct s_14136d2e0_41 *)v22->f0x50_64;
            if ((v113->f0x5d_8 & 2) != 0) {
                v114 = 1;
            } else {
                v114 = 0;
            }
        }
        if (*(uint64_u *)&local_7d8[88] == 0) {
            v115 = *(ptr_u *)&local_7d8[192];
        } else {
            v115 = *(ptr_u *)&local_7d8[192];
            if (!v111) {
                if (v110 <= v114 || v22->f0xe0_8 == 1) {
                    v116 = (struct s_14136d2e0_47 *)sub_1414c0ba0(v91);
                    v112 = ((uint64_t)r12 & 0xffffffffffffff00) | 1;
                    if (v116 == NULL) {
                        v113 = (struct s_14136d2e0_41 *)__clobbered_rdx;
                    } else {
                        v113 = (struct s_14136d2e0_41 *)v116->f0x8_64;
                        v117 = (struct s_14136d2e0_48 *)sub_142e7cc60(v116->f0x0_32, v113, 0x8130a6d3);
                        if (v117 != NULL) {
                            v118 = v117->f0x0_32;
                            v119 = (void *)v117->f0x8_64;
                            v120 = v118 << 4;
                            if (v120 == 0) {
                                v121 = 0;
                            } else {
                                v121 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v119 + (uint64_t)(v121 >> 4) * 272 + (v121 & 0xf)))) break;
                                    v122 = v121 + 1;
                                    if (v120 == v122) {
                                        v121 = v120;
                                        break;
                                    }
                                    v121 = v122;
                                }
                            }
                            v123 = (uint64_t)(v118 & 0xfffffff) * 272;
                            v113 = (struct s_14136d2e0_41 *)((uint64_t)(v121 >> 4) * 272 + (uint8_t)(v121 << 4));
                            if ((uint64_t)v113 != v123) {
                                v124 = v123 + 16;
                                v125 = (void *)v113 + 16;
                                do {
                                    v126 = (struct s_14136d2e0_49 *)sub_1414c10d0(v93->f0x0_32, v93->f0x8_64, *(uint64_u *)(v119 + (uint64_t)v125 + 8));
                                    if (v126 != NULL) {
                                        *(uint128_t *)local_608 = 0;
                                        sub_140802d80(*(uint64_u *)&g_14ab6c900, v126->f0x8_64, 0x100003f000000, local_608, 0);
                                    }
                                    if (v121 == v120) {
                                        v127 = v120;
                                        goto continue_b95;
                                    }
                                    v127 = v121 + 1;
                                    for (;;) {
                                        v128 = v127 == v120;
                                        if (v127 >= v120) {
                                            if (v128) break;
                                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v119 + (uint64_t)(v127 >> 4) * 272 + (v127 & 0xf)))) goto continue_b95;
                                        v127 = v127 + 1;
                                    }
                                    v127 = v120;
                                continue_b95:
                                    v113 = (struct s_14136d2e0_41 *)(uint64_t)(uint8_t)(v127 << 4);
                                    v125 = (void *)v113 + (uint64_t)(v127 >> 4) * 272 + 16;
                                    v121 = v127;
                                } while ((uint64_t)v125 != v124);
                            }
                        }
                    }
                } else {
                    v112 = 0;
                }
            }
        }
        v129 = *(ptr_u *)&g_149e44ec8;
        v130 = v129->f0x4_32;
        if (v130 != 0) {
            v131 = (void *)v129->f0x8_64;
            v132 = (uint64_t)v130 << 3;
            v133 = 0;
            do {
                v134 = *(ptr_u *)(v131 + v133);
                if ((uint8_t)sub_144fcadf0(v134->f0x44_32, v134->f0x48_64, v115) != 0) {
                    sub_142510960(v134, v115);
                }
                v133 = v133 + 8;
            } while (v132 != v133);
            v113 = (struct s_14136d2e0_41 *)__clobbered_rdx;
        }
        v135 = (struct s_14136d2e0_41 *)v22->f0x50_64;
        *(uint32_u *)&local_7d8[88] = v112;
        *(ptr_u *)&local_7d8[224] = v135;
        v136 = v135->f0x5c_32;
        *(uint32_u *)&local_7d8[128] = v136;
        v137 = (uint8_t)v136 >> 2;
        r12 = (void *)(((uint64_t)v136 & 0xffffffffffffff00) | ((uint8_t)v136 >> 3));
        if (((uint8_t)v136 & 0xc) != 0) {
            v138 = (struct s_14136d2e0_53 *)sub_144f1bf10(*(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_7d8[80] + 156));
            if (v138 != NULL) {
                v139 = v138->f0x24_32;
                if (v139 >= 1) {
                    v140 = (void *)v138->f0x30_64;
                    v141 = (int64_t)v139 << 6;
                    v142 = v141 + ((int64_t)v139 << 7);
                    v143 = 0;
                    for (;;) {
                        v144 = v140 + v143;
                        v145 = *(uint32_u *)(v144 + 88);
                        if (!((v145 >> 10) & 1)) {
                            v141 = (v141 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)v144 + 13);
                            if ((uint8_t)sub_144da4370(v141) == 0) goto continue_b112;
                        }
                        v146 = *(ptr_u *)(v144 + 8);
                        v147 = v146->f0x18_8;
                        v113 = (struct s_14136d2e0_41 *)(((uint64_t)v113 & 0xffffffffffffff00) | v147);
                        if ((v147 & 1) == 0) {
                            if ((v145 & 0x40000) != 0) {
                                v137 = 0;
                                r12 = NULL;
                                break;
                            }
                            if ((v147 & 2) != 0 && (v147 & 4) == 0 && (v145 & 0x400000) == 0) {
                                v141 = 0;
                                goto continue_b112;
                            }
                            v148 = v146->f0x8_f32;
                            if (0.0f > v148) {
                                v141 = 0;
                                goto continue_b112;
                            }
                            if (0.01f > f32_min_x86(1.0f, v148)) {
                                v141 = 0;
                                goto continue_b112;
                            }
                        }
                        v137 = 0;
                        r12 = NULL;
                        break;
                    continue_b112:
                        v143 = v143 + 192;
                        if (v142 == v143) break;
                    }
                }
            }
        }
        if ((*(uint8_t *)(*(uint64_u *)&local_7d8[192] + 49) & 2) == 0) goto continue_b535;
        v149 = *(uint32_u *)&local_7d8[88];
        if ((uint8_t)v149 != 0) {
            if ((v137 & 1) == 0) {
                if (*(uint8_t *)(*(uint64_u *)&local_7d8[80] + 1880) != 0) {
                    v150 = v149;
                    goto L_b534;
                }
                v151 = *(uint32_u *)&local_7d8[128];
                if (((uint8_t)v151 & 0x40) != 0) {
                    v152 = *(ptr_u *)&local_7d8[224];
                    v153 = *(uint64_u *)&local_7d8[80];
                    v154 = *(ptr_u *)&local_7d8[192];
                    if (v64 >= 0.017453292f * v152->f0x1c_f32) {
                        v155 = ((uint64_t)v113 & 0xffffffffffffff00) | 1;
                    } else {
                        v155 = ((uint64_t)v113 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v65) >= 0.017453292f * v152->f0x18_f32);
                    }
                    v156 = ((uint64_t)v136 & 0xffffffffffffff00) | (uint8_t)(0.0f > *(float_u *)(*(uint64_u *)v153 + 104));
                    v157 = (uint64_t)local_608;
                } else {
                    v155 = 0;
                    v156 = 0;
                    v154 = *(ptr_u *)&local_7d8[192];
                    v157 = (uint64_t)local_608;
                    v153 = *(uint64_u *)&local_7d8[80];
                }
                *(uint32_u *)&local_7d8[124] = v155;
                *(uint32_u *)&local_7d8[100] = v156;
                if (v151 > -1) {
                    v158 = 0;
                } else {
                    v159 = (struct s_14136d2e0_65 *)sub_1450ed6c0(v154->f0x9c_32);
                    if (v159 == NULL) {
                        v158 = 0;
                    } else if (v159->f0x14c_8 == 0) {
                        v158 = 0;
                    } else {
                        v160 = (void *)v159->f0x10_64;
                        if (v160 == NULL) {
                            v158 = 0;
                        } else if (VCALL(v160, 21)(v160)   == 0) {
                            v158 = 0;
                        } else {
                            v161 = v159->f0x148_16;
                            if (v161 == -1) {
                                v158 = 0;
                            } else {
                                sub_145026220(VCALL(v160, 21)(v160), (uint32_t)v161, v157);
                                v162 = *(uint128_t *)&local_608[32];
                                v163 = v_shuffle32x4(v_fmul32x4(v162, v162), 0, 0, 1, 2, 7);
                                v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                                v165 = v_shuffle32x4(v_fmul32x4(v162, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                                v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
                                v167 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v168 = rsqrtps(v167);
                                v169 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v168, v168), v167), u128(0x3f0000003f000000, 0x3f0000003f000000)), v168, v168), v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v170 = v46 & v169;
                                v171 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v170);
                                v172 = v_fmul32x4(v169, v169);
                                v173 = v_fmuladd32x4(v_fmul32x4(v172, v172), v_fmuladd32x4(v170, v_fmuladd32x4(v170, v_fmuladd32x4(v170, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v170, v_fmuladd32x4(v170, v_fmuladd32x4(v170, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                                v174 = rsqrtps(v171);
                                v175 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v171) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v174, v174), v171), u128(0x3f0000003f000000, 0x3f0000003f000000)), v174, v174), v171);
                                v158 = ((uint64_t)(uint32_t)v161 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_select32x4(v169, v_fmuladd32x4(v_fneg32x4(v173), v175, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v175, v173))) * 57.295776f > *(float_u *)(v22->f0x50_64 + 32));
                            }
                            v153 = *(uint64_u *)&local_7d8[80];
                        }
                    }
                }
                v176 = *(uint64_t __seg_gs *)0x58;
                v177 = *(ptr_u *)v153;
                if (*(uint8_t *)(*(uint64_u *)(v176 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v176 = __clobbered_rcx;
                }
                *(uint32_u *)&local_7d8[120] = v158;
                *(uint128_t *)&local_658[16] = v65;
                if (v177 != NULL) {
                    v178 = *(uint8_t *)*(uint64_u *)&local_7d8[336];
                    v153 = (v153 & 0xffffffffffffff00) | v178;
                    v179 = (struct s_14136d2e0_67 *)sub_1450bb780(v177->f0x9c_32);
                    v180 = v179 == NULL;
                    if (!v180 && v178 != 0) {
                        v181 = v179->f0x214_16;
                        v182 = (uint64_t)v181 & 0xff;
                        if (v182 != 255) {
                            if ((*(uint64_u *)(*(uint64_u *)&local_7d8[256] + ((uint64_t)((uint32_t)v182 >> 6) << 3)) >> ((uint64_t)v181 & 0x3f)) & 1) {
                                *(uint64_u *)&local_7d8[168] = 0;
                                sub_144e40a00(v179, local_658);
                                v176 = __clobbered_rcx;
                                v183 = ((uint64_t)v177 & 0xffffffffffffff00) | 1;
                                goto L_b259;
                            }
                        }
                        v184 = ((uint32_t)v181 & 0xffffff00) + v182 + 256;
                        v185 = v181;
                        v186 = v181;
                        for (;;) {
                            v187 = atomic_cas16((uint64_t)&v179->f0x214_8, (uint16_t)v185, v184);
                            v188 = (uint16_t)v185 == v187;
                            v185 = v188 ? v185 : (v185 & 0xffffffffffff0000) | v187;
                            if (v188) break;
                            v184 = (uint32_t)v185 + 256;
                            v186 = v185;
                        }
                        if ((uint16_t)v186 > 255) {
                            if ((uint8_t)v186 != 255) {
                                v189 = v186;
                            } else {
                                do {
                                    v190 = v179->f0x214_16;
                                } while ((uint8_t)v190 == 255);
                                v189 = v190;
                            }
                        } else {
                            for (;;) {
                            continue_14136ea01:
                                v191 = *(uint64_u *)&g_14a9b3da8;
                                v189 = v191 >> 32;
                                if ((uint16_t)(v191 >> 32) == 64) continue;
                                v192 = v191 >> 48;
                                v193 = (uint32_t)(v191 + 1) | ((v192 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v192 << 1)) << 48));
                                v194 = atomic_cas64((uint64_t)&g_14a9b3da8, v191, v193);
                                v195 = v191 == v194;
                                if (!v195) {
                                    v196 = v195 ? v191 : v194;
                                    for (;;) {
                                        v189 = v196 >> 32;
                                        if ((uint16_t)(v196 >> 32) == 64) goto continue_14136ea01;
                                        v197 = v196 >> 48;
                                        v198 = (uint32_t)(v196 + 1) | ((v197 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v197 << 1)) << 48));
                                        v199 = atomic_cas64((uint64_t)&g_14a9b3da8, v196, v198);
                                        v200 = v196 == v199;
                                        if (v196 != v199) {
                                            v196 = v200 ? v196 : v199;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                if (v189 <= 63) break;
                            }
                            v201 = v189;
                            v202 = v186 | 0x100;
                            v203 = atomic_cas16((uint64_t)&v179->f0x214_8, (uint16_t)v202, (uint16_t)(v201 | 0x100));
                            v204 = (uint16_t)v202 == v203;
                            v205 = v204 ? (uint64_t)v202 : ((uint64_t)v202 & 0xffffffffffff0000) | v203;
                            while (!v204) {
                                v206 = atomic_cas16((uint64_t)&v179->f0x214_8, (uint16_t)v205, (uint16_t)(((uint32_t)v205 & 0xffffff00) | v201));
                                v204 = (uint16_t)v205 == v206;
                                v205 = v204 ? v205 : (v205 & 0xffffffffffff0000) | v206;
                            }
                        }
                        v207 = (uint64_t)v189 * 24;
                        v208 = v207 + (uint64_t)g_14a9b3708;
                        v209 = (void *)g_14a9b3710 + v207;
                        v210 = *(uint32_u *)v208;
                        for (;;) {
                        continue_b241:
                            if ((v210 & 0x1ff0000) == 0) {
                                v211 = atomic_cas32(v208, v210, v210 + 1);
                                v212 = v210 == v211;
                                if (v210 == v211) break;
                                v210 = v212 ? (uint64_t)v210 : (uint64_t)v211;
                            } else {
                                v213 = v210;
                                v214 = atomic_cas32(v208, v210, v210 + 256);
                                v215 = v210 == v214;
                                if (v210 != v214) {
                                    v210 = v215 ? v213 : (uint64_t)v214;
                                    continue;
                                }
                                v216 = ((uint32_t)*(uint64_u *)v209 >> 7) & 0xffffff;
                                v217 = *(uint64_u *)v209;
                                v218 = v216;
                                while (v218 != 0) {
                                    if (v217 < 4294967296) {
                                        pause();
                                        v217 = *(uint64_u *)v209;
                                    } else {
                                        v219 = atomic_cas64((uint64_t)v209, (uint64_t)v217, (uint64_t)(v217 + -4294967296));
                                        v220 = v217 == v219;
                                        v221 = v220 ? v217 : v219;
                                        if (v217 == v221) {
                                            v210 = v213;
                                            goto continue_b241;
                                        }
                                        v217 = v221;
                                    }
                                    v218 = v218 - 1;
                                }
                                v222 = *(uint64_u *)v209;
                                do {
                                    *(uint64_u *)local_608 = v222;
                                    for (; v222 <= 4294967295; v222 = *(uint64_u *)local_608) {
                                        if ((uint8_t)sub_140006180(v209, 1, local_608) != 0) {
                                            v210 = v213;
                                            goto continue_b241;
                                        }
                                    }
                                    v223 = atomic_cas64((uint64_t)v209, (uint64_t)v222, (uint64_t)(v222 + -4294967296));
                                    v224 = v222 == v223;
                                    v222 = v224 ? v222 : v223;
                                } while (*(uint64_u *)local_608 != (uint64_t)v222);
                                v210 = v213;
                            }
                        }
                        v225 = (uint64_t)1 << (v189 & 0x3f);
                        v153 = (uint32_t)v189 >> 6;
                        v226 = *(uint64_u *)&local_7d8[256] + (v153 << 3);
                        *(uint64_u *)v226 = *(uint64_u *)v226 | v225;
                        *(uint64_u *)&local_7d8[168] = (v225 & 0xffffffffffffff00) | 1;
                        v157 = (uint64_t)local_608;
                        sub_144e40a00(v179, local_658);
                        v176 = __clobbered_rcx;
                        v183 = ((uint64_t)v177 & 0xffffffffffffff00) | 1;
                        goto L_b259;
                    }
                    if (!v180) {
                        *(uint64_u *)&local_7d8[168] = 0;
                        sub_144e40a00(v179, local_658);
                        v176 = __clobbered_rcx;
                        v183 = ((uint64_t)v177 & 0xffffffffffffff00) | 1;
                        goto L_b259;
                    }
                    v176 = __clobbered_rcx;
                }
                *(uint128_t *)local_658 = 0;
                *(uint64_u *)&local_7d8[168] = 0;
                v183 = 0;
                v179 = NULL;
            L_b259:
                v227 = (struct s_14136d2e0_41 *)v22->f0x50_64;
                if ((v227->f0x5c_8 & 0x10) == 0 || ((uint8_t)(uint64_t)r12 & 1) != 0) {
                    *(uint32_u *)&local_7d8[128] = 0;
                    v228 = 0;
                } else {
                    v229 = *(uint128_t *)local_658;
                    v230 = v_shuffle32x4(v_fmul32x4(v229, v229), 0, 0, 1, 2, 7);
                    v231 = v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7));
                    v232 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7)));
                    v233 = as_f32(rsqrtss(as_u32(v232)));
                    v234 = (struct s_14136d2e0_67 *)((v176 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v232) & as_u32(f32_fma(f32_fma(v233 * v233 * v232, -0.5f, 0.5f), v233, v233) * v232)) > v227->f0x2c_f32));
                    *(uint32_u *)&local_7d8[128] = (uint32_t)(uint64_t)v234;
                    if ((uint8_t)v183 == 0) {
                        v235 = 0;
                    } else {
                        sub_144fbe900(v179, v157);
                        v235 = *(uint128_t *)local_608;
                        v227 = (struct s_14136d2e0_41 *)v22->f0x50_64;
                        v234 = v179;
                    }
                    v236 = v_fsub32x4(v235, v229);
                    v237 = v_shuffle32x4(v_fmul32x4(v236, v236), 0, 0, 1, 2, 7);
                    v238 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
                    v239 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7)));
                    v240 = as_f32(rsqrtss(as_u32(v239)));
                    v228 = ((uint64_t)v234 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v239) & as_u32(f32_fma(f32_fma(v240 * v240 * v239, -0.5f, 0.5f), v240, v240) * v239)) > v227->f0x4c_f32);
                }
                *(uint32_u *)&local_7d8[116] = v228;
                if ((uint8_t)v183 == 0) {
                    local_668 = 0;
                    v241 = 0;
                    v242 = 0;
                } else {
                    sub_144fe4920(v179, &local_668);
                    sub_143be3410(v179, v157);
                    v227 = (struct s_14136d2e0_41 *)v22->f0x50_64;
                    v241 = local_668;
                    v242 = *(uint128_t *)local_608;
                }
                v243 = *(ptr_u *)*(uint64_u *)&local_7d8[80];
                v244 = v_shuffle32x4(v_fmul32x4(v241, *(uint128_u *)((void *)v243 + 96)), 0, 0, 1, 2, 7);
                v245 = v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7));
                v246 = v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7));
                if ((v227->f0x5c_8 & 0x20) == 0) {
                    v247 = 0;
                } else {
                    v248 = v_fsub32x4(v242, v241);
                    v249 = v_shuffle32x4(v_fmul32x4(v248, v248), 0, 0, 1, 2, 7);
                    v250 = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
                    v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
                    v252 = as_f32(rsqrtss((uint32_t)v251));
                    v253 = *(uint128_t *)&local_7d8[352];
                    v254 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v251)), 0, 32) & insert128(v251, as_u32(f32_fma(f32_fma(v252 * v252 * as_f32((uint32_t)v251), -0.5f, 0.5f), v252, v252) * as_f32((uint32_t)v251)), 0, 32);
                    if (!(f32_max_x86(as_f32((uint32_t)(v254 ^ v253)), as_f32((uint32_t)v254)) > v227->f0x38_f32)) {
                        v247 = 0;
                    } else {
                        v247 = (v183 & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(as_f32((uint32_t)(v246 ^ v253)), as_f32((uint32_t)v246)) > v227->f0x34_f32);
                    }
                }
                v255 = sub_140931060(v243);
                if ((uint8_t)v255 == 0) {
                    *(uint32_u *)&local_7d8[224] = 0;
                } else {
                    *(uint32_u *)&local_7d8[224] = (v255 & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(as_f32((uint32_t)(v246 ^ *(uint128_u *)&local_7d8[352])), as_f32((uint32_t)v246)) > 0.35f);
                }
                v256 = (struct s_14136d2e0_41 *)v22->f0x50_64;
                *(uint32_u *)&local_7d8[268] = v247;
                v257 = v256->f0x5c_32;
                if ((v257 >> 8) & 1) {
                    sub_144ee9d60(v157, *(uint64_u *)*(uint64_u *)&local_7d8[80]);
                    if (*(uint64_u *)local_608 == 0) {
                        v258 = 0;
                    } else {
                        v259 = sub_1402ca230(v157, 0);
                        v258 = as_f32((uint32_t)v259) > *(float_u *)(v22->f0x50_64 + 68);
                    }
                    v260 = *(uint32_u *)(v22->f0x50_64 + 92);
                } else {
                    v260 = v257;
                    v258 = 0;
                }
                v261 = *(ptr_u *)*(uint64_u *)&local_7d8[80];
                v262 = v261->f0x9c_32;
                if ((v260 >> 11) & 1) {
                    v263 = sub_1416934b0(v262);
                    if (v263 == 0) {
                        v264 = sub_144dd1230(v262);
                        if (v264 == 0) {
                            v265 = 0.0f;
                            *(uint32_u *)&local_7d8[272] = v265 > *(float_u *)(g_14615db58 + ((uint64_t)(v261->f0xfa_8 == 9) << 2));
                        } else {
                            v266 = (void *)(v264 + 68);
                            v267 = *(float_u *)v266;
                            *(uint32_u *)&local_7d8[272] = v267 > *(float_u *)(g_14615db58 + ((uint64_t)(v261->f0xfa_8 == 9) << 2));
                        }
                    } else {
                        v268 = (void *)(v263 + 932);
                        v269 = *(float_u *)v268;
                        *(uint32_u *)&local_7d8[272] = v269 > *(float_u *)(g_14615db58 + ((uint64_t)(v261->f0xfa_8 == 9) << 2));
                    }
                } else {
                    *(uint32_u *)&local_7d8[272] = 0;
                }
                v270 = (struct s_14136d2e0_69 *)sub_144db7a10(v262);
                v271 = *(uint32_u *)&local_7d8[100];
                if (v270 == NULL) {
                    v270 = (struct s_14136d2e0_69 *)(uint64_t)v262;
                    v272 = 0;
                } else {
                    sub_144e40a00(v270, v157);
                    if (!(-6.0f > *(float_u *)&local_608[8]) || (*(uint32_u *)(v22->f0x50_64 + 92) & 0x1000) == 0) {
                        v272 = 0;
                    } else {
                        v273 = (struct s_14136d2e0_71 *)sub_14515d910(*(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_7d8[80] + 156));
                        if (v273 == NULL) {
                            v272 = 0;
                        } else {
                            v274 = v273->f0x94_32;
                            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v270->f0x8_64,   &v275);
                            v276 = as_f32((uint32_t)v275) * 49.0f;
                            if (v274 < 1) {
                                v272 = 0;
                            } else {
                                v277 = (void *)v273->f0x98_64;
                                v278 = v276 / (float)v274;
                                v270 = NULL;
                                for (;;) {
                                    v279 = *(ptr_u *)(v277 + ((uint64_t)v270 << 3));
                                    if (v279 == NULL) goto continue_b297;
                                    sub_1424f4950(v279->f0x1180_64, local_608);
                                    v280 = *(uint128_t *)local_608;
                                    v281 = v_shuffle32x4(v_fmul32x4(v280, v280), 0, 0, 1, 2, 7);
                                    v282 = v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7));
                                    v283 = v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7));
                                    v284 = as_f32(rsqrtss((uint32_t)v283));
                                    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v283)), 0, 32) & insert128(v283, as_u32(f32_fma(f32_fma(v284 * v284 * as_f32((uint32_t)v283), -0.5f, 0.5f), v284, v284) * as_f32((uint32_t)v283)), 0, 32))) > v278) {
                                        v272 = 1;
                                        break;
                                    }
                                continue_b297:
                                    v270 = (void *)v270 + 1;
                                    if ((uint64_t)v274 == (uint64_t)v270) {
                                        v272 = 0;
                                        break;
                                    }
                                }
                                v157 = (uint64_t)local_608;
                            }
                            v271 = *(uint32_u *)&local_7d8[100];
                        }
                    }
                }
                v285 = (struct s_14136d2e0_73 *)sub_144e258f0(*(uint64_u *)&local_7d8[192]);
                if (v285 == NULL) {
                    v286 = 1;
                } else {
                    v286 = (uint16_t)sub_145376d30(v285->f0x170_64, v285->f0x1a8_64);
                }
                v287 = *(uint32_u *)&local_7d8[116];
                v288 = *(uint32_u *)&local_7d8[268];
                v289 = *(uint32_u *)&local_7d8[124];
                v290 = *(uint32_u *)&local_7d8[120];
                if (((v289 | v271 | v290) & 1) != 0 || (((uint8_t)*(uint32_u *)&local_7d8[224] | *(uint8_t *)&local_7d8[272] | v272 | (v287 | v288 | (v258 | *(uint8_t *)&local_7d8[128]))) & 1) != 0) {
                    v291 = v22->f0xdc_32;
                    if (v291 != 0x7fffffff) {
                        v292 = v291 - *(uint32_u *)&g_14abbef50;
                        v293 = v292 < 1;
                        v294 = v293 ? 2147483647 : v292;
                        v22->f0xdc_32 = v294;
                        v295 = v293;
                        v296 = v294;
                    } else {
                        v295 = 0;
                        v296 = 0x7fffffff;
                    }
                    if (((v289 | v290) & 1) == 0) {
                        v297 = 0x7f7fffff;
                    } else {
                        v298 = *(float_u *)(v22->f0x50_64 + 36);
                        if (!(as_f32((uint32_t)v46 & as_u32(v298)) > 1e-6f)) {
                            v297 = 0x7f7fffff;
                        } else {
                            v297 = insert128(0x447a0000, as_u32(1000.0f / v298), 0, 32);
                        }
                    }
                    if (((as_f32((uint32_t)v297) >= 0.0f) & v271) == 1) {
                        v299 = *(float_u *)(v22->f0x50_64 + 40);
                        if (as_f32((uint32_t)(v46 & (uint128_t)as_u32(v299))) > 1e-6f) {
                            v297 = insert128(v297, as_u32(f32_min_x86(as_f32((uint32_t)v297), 1000.0f / v299)), 0, 32);
                        }
                    }
                    if (((as_f32((uint32_t)v297) >= 0.0f) & *(uint8_t *)&local_7d8[128]) == 1) {
                        v300 = *(float_u *)(v22->f0x50_64 + 48);
                        if (as_f32((uint32_t)(v46 & (uint128_t)as_u32(v300))) > 1e-6f) {
                            v297 = insert128(v297, as_u32(f32_min_x86(as_f32((uint32_t)v297), 1000.0f / v300)), 0, 32);
                        }
                    }
                    if (((as_f32((uint32_t)v297) >= 0.0f) & v287) == 1) {
                        v301 = *(float_u *)(v22->f0x50_64 + 80);
                        if (as_f32((uint32_t)(v46 & (uint128_t)as_u32(v301))) > 1e-6f) {
                            v297 = insert128(v297, as_u32(f32_min_x86(as_f32((uint32_t)v297), 1000.0f / v301)), 0, 32);
                        }
                    }
                    if (((as_f32((uint32_t)v297) >= 0.0f) & v288) == 1) {
                        v302 = *(float_u *)(v22->f0x50_64 + 60);
                        if (as_f32((uint32_t)(v46 & (uint128_t)as_u32(v302))) > 1e-6f) {
                            v297 = insert128(v297, as_u32(f32_min_x86(as_f32((uint32_t)v297), 1000.0f / v302)), 0, 32);
                        }
                    }
                    if (*(uint8_t *)&local_7d8[224] != 0) {
                        v297 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v297)), insert128(v297, as_u32(f32_min_x86(as_f32((uint32_t)v297), 500.0f)), 0, 32), v297);
                    }
                    if (*(uint8_t *)&local_7d8[272] == 0) {
                        v303 = as_f32((uint32_t)v297);
                    } else {
                        v303 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v297)), insert128(v297, as_u32(f32_min_x86(as_f32((uint32_t)v297), 500.0f)), 0, 32), v297));
                    }
                    v304 = f32_max_x86(0.0f, v303);
                    r12 = (void *)(uint64_t)(!(0.0f >= v303) ? v295 : (uint32_t)(!(0.0f > v303) ? 1 : (int32_t)v286));
                    if (2147483600.0f > v304) {
                        if ((float)v296 > v304) {
                            v305 = *(uint64_u *)&g_14abc3ca8;
                            v306 = (uint64_t)(uint32_t)v305 * 0x5cdcfaa7 + (v305 >> 32);
                            *(uint64_u *)&g_14abc3ca8 = v306;
                            v307 = (uint32_t)v306 & 0x7fffffff;
                            v308 = (int32_t)(f32_to_i32_trunc(v304) + 1);
                            v309 = v307 / v308;
                            if ((int32_t)v309 != v309) __trap("de");
                            v22->f0xdc_32 = v307 % v308;
                        }
                    }
                } else {
                    r12 = NULL;
                }
                v310 = (struct s_14136d2e0_41 *)v22->f0x50_64;
                if ((v272 | v258) != 1) {
                    v150 = *(uint32_u *)&local_7d8[88];
                } else {
                    v311 = v310->f0x48_32;
                    v150 = *(uint32_u *)&local_7d8[88];
                    if (v311 < 0) {
                        v22->f0xe0_8 = 1;
                    } else {
                        v312 = *(uint64_u *)&g_14abc3ca8;
                        v313 = (uint64_t)(uint32_t)v312 * 0x5cdcfaa7 + (v312 >> 32);
                        *(uint64_u *)&g_14abc3ca8 = v313;
                        r12 = (void *)(uint64_t)((uint32_t)(uint64_t)r12 + ((uint32_t)v313 & 0x7fffffff) % (v311 + 1));
                    }
                }
                v314 = v310->f0x5c_32;
                if ((int32_t)(uint64_t)r12 >= 1 && (v314 & 1) == 0) {
                    v315 = v22->f0x4_32 - (uint32_t)(uint64_t)r12;
                    if (((v315 >= (int32_t)(uint64_t)r12) & (v315 > 2)) == 0) {
                        v22->f0xe0_8 = 1;
                    }
                }
                if ((v314 >> 14) & 1) {
                    v316 = (struct s_14136d2e0_75 *)sub_1450ed6c0(*(uint32_u *)(*(uint64_u *)&local_7d8[192] + 156));
                    if (v316 != NULL && v316->f0x14c_8 != 0) {
                        v317 = (int16_t)v316->f0x148_16;
                        v318 = *(ptr_u *)(*(uint64_u *)&local_7d8[192] + 56);
                        if (v318 == NULL) {
                            v319 = v317;
                        } else if (v318->f0x38_64 == 0) {
                            v319 = v317;
                        } else {
                            *(uint16_u *)&local_7d8[128] = v286;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            }
                            if (*(uint16_u *)*(uint64_u *)&local_7d8[312] != 0) {
                                v320 = v317;
                                v321 = 0xffffffff;
                            } else {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint16_u *)*(uint64_u *)&local_7d8[104] == 0) {
                                    sub_1400716e0(&g_14a95deb8);
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v322 = *(ptr_u *)&local_7d8[104];
                                *(uint16_u *)v322 = *(uint16_u *)v322 + 1;
                                v323 = (struct s_14136d2e0_82 *)v318->f0x38_64;
                                if (v323 == NULL) {
                                    v320 = v317;
                                    v321 = 0xffffffff;
                                } else {
                                    *(uint32_u *)&local_7d8[224] = v317;
                                    *(ptr_u *)&local_7d8[272] = v323;
                                    v324 = v323->f0xa8_64;
                                    v325 = (void *)*(uint64_t __seg_gs *)0x58;
                                    v326 = *(ptr_u *)(v325 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                    v327 = v326->f0x8_8;
                                    v321 = 0;
                                    v328 = (struct s_14136d2e0_85 *)(*(uint64_u *)v325 + 4848);
                                    for (;;) {
                                        if (v327 == 0) {
                                            sub_1455db994();
                                            v329 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                            v327 = v329->f0x8_8;
                                        }
                                        v330 = *(uint16_u *)*(uint64_u *)&local_7d8[184];
                                        if (v321 >= v330) {
                                            if (v327 == 0) {
                                                sub_1455db994();
                                                v331 = *(ptr_u *)&local_7d8[184];
                                                v332 = *(uint16_u *)v331;
                                                v333 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                                *(uint16_u *)v331 = (uint32_t)v332 + 1;
                                                if (v333 != 0) {
                                                    v334 = v332;
                                                } else {
                                                    sub_1455db994();
                                                    v334 = v332;
                                                }
                                            } else {
                                                *(uint16_u *)*(uint64_u *)&local_7d8[184] = v330 + 1;
                                                v334 = v330;
                                            }
                                            v335 = *(ptr_u *)(*(uint64_u *)&local_7d8[272] + 168);
                                            v336 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v334 << 4);
                                            *(ptr_u *)(v336 + 4848) = v335;
                                            *(uint16_u *)(v336 + 4856) = 1;
                                            sub_1400716e0(v335 + 8);
                                            v321 = v334;
                                            v157 = (uint64_t)local_608;
                                            v150 = *(uint32_u *)&local_7d8[88];
                                            break;
                                        }
                                        if (v327 == 0) {
                                            sub_1455db994();
                                            v337 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                            v327 = v337->f0x8_8;
                                        }
                                        v150 = *(uint32_u *)&local_7d8[88];
                                        if (v328->f0x0_64 == v324) {
                                            v328->f0x8_16 = v328->f0x8_16 + 1;
                                            v157 = (uint64_t)local_608;
                                            break;
                                        }
                                        v321 = v321 + 1;
                                        v328 = (void *)v328 + 16;
                                    }
                                    v320 = *(uint32_u *)&local_7d8[224];
                                }
                            }
                            v338 = (uint32_t)sub_14108d2a0(*(uint64_u *)(v318->f0x38_64 + 176));
                            v319 = v338 != -1 ? v338 : v320;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint16_u *)*(uint64_u *)&local_7d8[312] == 0) {
                                if ((int32_t)v321 >= 0) {
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v339 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v321 << 4);
                                    v340 = (void *)(v339 + 4856);
                                    v341 = *(uint16_u *)v340;
                                    *(uint16_u *)v340 = v341 - 1;
                                    if (v341 == 1) {
                                        v342 = *(ptr_u *)(v339 + 4848);
                                        v343 = v342->f0x20_64;
                                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                            v344 = sub_1400063f0();
                                            *(uint64_u *)*(uint64_u *)&local_7d8[176] = v344;
                                        } else {
                                            v344 = *(uint64_u *)*(uint64_u *)&local_7d8[176];
                                        }
                                        if (v344 != v343) {
                                            sub_1402c59f0((void *)v342 + 8);
                                        }
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        v345 = *(ptr_u *)&local_7d8[184];
                                        v150 = *(uint32_u *)&local_7d8[88];
                                        *(uint16_u *)v345 = *(uint16_u *)v345 - 1;
                                        v157 = (uint64_t)local_608;
                                    }
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v346 = *(ptr_u *)&local_7d8[104];
                                    v286 = *(uint16_u *)&local_7d8[128];
                                    v347 = (uint32_t)*(uint16_u *)v346 - 1;
                                    v348 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    *(uint16_u *)v346 = v347;
                                    if (v348 != 0) {
                                        v349 = v347;
                                    } else {
                                        sub_1455db994();
                                        v349 = *(uint16_u *)*(uint64_u *)&local_7d8[104];
                                    }
                                } else {
                                    v350 = *(ptr_u *)&local_7d8[104];
                                    v286 = *(uint16_u *)&local_7d8[128];
                                    v351 = (uint32_t)*(uint16_u *)v350 - 1;
                                    *(uint16_u *)v350 = v351;
                                    v349 = v351;
                                }
                                if (v349 == 0) {
                                    v352 = *(uint64_u *)&g_14a95ded0;
                                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                        v353 = sub_1400063f0();
                                        *(uint64_u *)*(uint64_u *)&local_7d8[176] = v353;
                                    } else {
                                        v353 = *(uint64_u *)*(uint64_u *)&local_7d8[176];
                                    }
                                    if (v353 != v352) {
                                        sub_1402c59f0(&g_14a95deb8);
                                    }
                                }
                            } else {
                                v286 = *(uint16_u *)&local_7d8[128];
                            }
                        }
                        if ((uint8_t)sub_142510b90(*(uint64_u *)*(uint64_u *)&local_7d8[80], v319) != 0) {
                            v22->f0xe0_8 = 1;
                        }
                    }
                }
                v65 = *(uint128_t *)&local_658[16];
                if ((int32_t)(uint64_t)r12 > 0 || v22->f0xe0_8 == 1) {
                    if ((*(uint8_t *)(*(uint64_u *)&local_7d8[192] + 176) & 0x10) != 0) {
                        v354 = (struct s_14136d2e0_41 *)v22->f0x50_64;
                        v355 = v354->f0x5c_32;
                        if ((v355 & 3) == 1) {
                            v356 = v22->f0xe0_8;
                            if ((v355 >> 10) & 1) {
                                if (v356 != 0 || (uint32_t)(uint64_t)r12 >= v22->f0x4_32) {
                                    sub_142510d30(*(uint64_u *)&local_7d8[80], v22);
                                    goto L_b527;
                                }
                                v357 = *(ptr_u *)*(uint64_u *)&local_7d8[80];
                                v358 = (struct s_141dae7a0_1 *)sub_141c93e30(v357, v22, v157);
                                if (v358 == NULL) goto L_b527;
                                sub_141dae7a0(v357->f0x9c_32, v358);
                                goto L_b527;
                            }
                            if ((int32_t)(uint64_t)r12 < v286 && v356 == 0) {
                                if ((uint8_t)sub_144e34620(*(uint64_u *)(sub_144e258f0(*(uint64_u *)&local_7d8[192]) + 368)) == 0) {
                                    v359 = v354->f0x54_32;
                                    r12 = (void *)(uint64_t)((int32_t)(uint64_t)r12 <= v359 ? (uint32_t)v359 : (uint32_t)(uint64_t)r12);
                                }
                                if ((int32_t)(uint64_t)r12 < 1) goto L_b527;
                                v360 = 1;
                                for (;;) {
                                    if (sub_142510ca0(*(uint64_u *)&local_7d8[80], v22) == 0) goto L_b527;
                                    if ((int32_t)v360 >= (int32_t)(uint64_t)r12) goto L_b527;
                                    v360 = (uint32_t)(v360 + 1);
                                }
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v361 = *(ptr_u *)&local_7d8[192];
                            if (*(uint64_u *)*(uint64_u *)&local_7d8[328] == 0) {
                                *(v256_u *)&local_608[96] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_608[64] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_608[32] = v256(0, 0, 0, 0);
                                *(v256_u *)local_608 = v256(0, 0, 0, 0);
                            }
                            v362 = *(v256_u *)((void *)v22 + 124);
                            v363 = *(v256_u *)((void *)v22 + 156);
                            v364 = *(v256_u *)((void *)v22 + 188);
                            *(v256_u *)local_608 = *(v256_u *)((void *)v22 + 92);
                            *(v256_u *)&local_608[32] = v362;
                            v365 = v_eq32x8(v362, v362);
                            *(v256_u *)&local_608[64] = v363;
                            *(v256_u *)&local_608[96] = v364;
                            *(v256_u *)local_608 = xor256(v365, *(v256_u *)local_608);
                            *(v256_u *)&local_608[32] = xor256(v365, *(v256_u *)&local_608[32]);
                            *(v256_u *)&local_608[64] = xor256(v365, *(v256_u *)&local_608[64]);
                            v366 = xor256(v365, *(v256_u *)&local_608[96]);
                            *(v256_u *)&local_7d8[128] = v366;
                            *(v256_u *)&local_608[96] = v366;
                            v367 = *(uint16_u *)(*(uint64_u *)(sub_144e258f0(v361) + 424) + 52);
                            if (v367 > 1023) {
                                v368 = extract32_256(*(v256_u *)&local_7d8[128], 224);
                            } else {
                                v369 = v367;
                                do {
                                    v370 = v369 + 1;
                                    v371 = (uint64_t)local_7d8 + ((uint64_t)(v369 >> 5) << 2) + 464;
                                    *(uint32_u *)v371 = *(uint32_u *)v371 & rol32(0xfffffffe, (uint8_t)v369 & 0x1f);
                                    v369 = v370;
                                } while ((uint16_t)v369 != 1024);
                                v368 = *(uint32_u *)&local_608[124];
                            }
                            if (v368 != 0) {
                                v372 = 1023;
                            } else {
                                v373 = *(uint32_u *)&local_608[120];
                                if (v373 != 0) {
                                    v368 = v373;
                                    v372 = 991;
                                } else {
                                    v374 = *(uint32_u *)&local_608[116];
                                    if (v374 != 0) {
                                        v368 = v374;
                                        v372 = 959;
                                    } else {
                                        v375 = *(uint32_u *)&local_608[112];
                                        if (v375 != 0) {
                                            v368 = v375;
                                            v372 = 927;
                                        } else {
                                            v376 = *(uint32_u *)&local_608[108];
                                            if (v376 != 0) {
                                                v368 = v376;
                                                v372 = 895;
                                            } else {
                                                v377 = *(uint32_u *)&local_608[104];
                                                if (v377 != 0) {
                                                    v368 = v377;
                                                    v372 = 863;
                                                } else {
                                                    v378 = *(uint32_u *)&local_608[100];
                                                    if (v378 != 0) {
                                                        v368 = v378;
                                                        v372 = 831;
                                                    } else {
                                                        v379 = *(uint32_u *)&local_608[96];
                                                        if (v379 != 0) {
                                                            v368 = v379;
                                                            v372 = 799;
                                                        } else {
                                                            v380 = *(uint32_u *)&local_608[92];
                                                            if (v380 != 0) {
                                                                v368 = v380;
                                                                v372 = 767;
                                                            } else {
                                                                v381 = *(uint32_u *)&local_608[88];
                                                                if (v381 != 0) {
                                                                    v368 = v381;
                                                                    v372 = 735;
                                                                } else {
                                                                    v382 = *(uint32_u *)&local_608[84];
                                                                    if (v382 != 0) {
                                                                        v368 = v382;
                                                                        v372 = 703;
                                                                    } else {
                                                                        v383 = *(uint32_u *)&local_608[80];
                                                                        if (v383 != 0) {
                                                                            v368 = v383;
                                                                            v372 = 671;
                                                                        } else {
                                                                            v384 = *(uint32_u *)&local_608[76];
                                                                            if (v384 != 0) {
                                                                                v368 = v384;
                                                                                v372 = 639;
                                                                            } else {
                                                                                v385 = *(uint32_u *)&local_608[72];
                                                                                if (v385 != 0) {
                                                                                    v368 = v385;
                                                                                    v372 = 607;
                                                                                } else {
                                                                                    v386 = *(uint32_u *)&local_608[68];
                                                                                    if (v386 != 0) {
                                                                                        v368 = v386;
                                                                                        v372 = 575;
                                                                                    } else {
                                                                                        v387 = *(uint32_u *)&local_608[64];
                                                                                        if (v387 != 0) {
                                                                                            v368 = v387;
                                                                                            v372 = 543;
                                                                                        } else {
                                                                                            v388 = *(uint32_u *)&local_608[60];
                                                                                            if (v388 != 0) {
                                                                                                v368 = v388;
                                                                                                v372 = 511;
                                                                                            } else {
                                                                                                v389 = *(uint32_u *)&local_608[56];
                                                                                                if (v389 != 0) {
                                                                                                    v368 = v389;
                                                                                                    v372 = 479;
                                                                                                } else {
                                                                                                    v390 = *(uint32_u *)&local_608[52];
                                                                                                    if (v390 != 0) {
                                                                                                        v368 = v390;
                                                                                                        v372 = 447;
                                                                                                    } else {
                                                                                                        v391 = *(uint32_u *)&local_608[48];
                                                                                                        if (v391 != 0) {
                                                                                                            v368 = v391;
                                                                                                            v372 = 415;
                                                                                                        } else {
                                                                                                            v392 = *(uint32_u *)&local_608[44];
                                                                                                            if (v392 != 0) {
                                                                                                                v368 = v392;
                                                                                                                v372 = 383;
                                                                                                            } else {
                                                                                                                v393 = *(uint32_u *)&local_608[40];
                                                                                                                if (v393 != 0) {
                                                                                                                    v368 = v393;
                                                                                                                    v372 = 351;
                                                                                                                } else {
                                                                                                                    v394 = *(uint32_u *)&local_608[36];
                                                                                                                    if (v394 != 0) {
                                                                                                                        v368 = v394;
                                                                                                                        v372 = 319;
                                                                                                                    } else {
                                                                                                                        v395 = *(uint32_u *)&local_608[32];
                                                                                                                        if (v395 != 0) {
                                                                                                                            v368 = v395;
                                                                                                                            v372 = 287;
                                                                                                                        } else {
                                                                                                                            v396 = *(uint32_u *)&local_608[28];
                                                                                                                            if (v396 != 0) {
                                                                                                                                v368 = v396;
                                                                                                                                v372 = 255;
                                                                                                                            } else {
                                                                                                                                v397 = *(uint32_u *)&local_608[24];
                                                                                                                                if (v397 != 0) {
                                                                                                                                    v368 = v397;
                                                                                                                                    v372 = 223;
                                                                                                                                } else {
                                                                                                                                    v398 = *(uint32_u *)&local_608[20];
                                                                                                                                    if (v398 != 0) {
                                                                                                                                        v368 = v398;
                                                                                                                                        v372 = 191;
                                                                                                                                    } else {
                                                                                                                                        v399 = *(uint32_u *)&local_608[16];
                                                                                                                                        if (v399 != 0) {
                                                                                                                                            v368 = v399;
                                                                                                                                            v372 = 159;
                                                                                                                                        } else {
                                                                                                                                            v400 = *(uint32_u *)&local_608[12];
                                                                                                                                            if (v400 != 0) {
                                                                                                                                                v368 = v400;
                                                                                                                                                v372 = 127;
                                                                                                                                            } else {
                                                                                                                                                v401 = *(uint32_u *)&local_608[8];
                                                                                                                                                if (v401 != 0) {
                                                                                                                                                    v368 = v401;
                                                                                                                                                    v372 = 95;
                                                                                                                                                } else {
                                                                                                                                                    v402 = *(uint32_u *)&local_608[4];
                                                                                                                                                    if (v402 != 0) {
                                                                                                                                                        v368 = v402;
                                                                                                                                                        v372 = 63;
                                                                                                                                                    } else {
                                                                                                                                                        v403 = *(uint32_u *)local_608;
                                                                                                                                                        if (v403 == 0) {
                                                                                                                                                            v404 = *(ptr_u *)&local_7d8[80];
                                                                                                                                                            sub_141427ef0(v404->f0xc_32, v404->f0x10_64, *(uint64_u *)&local_7d8[192]);
                                                                                                                                                            v150 = *(uint32_u *)&local_7d8[88];
                                                                                                                                                            goto L_b527;
                                                                                                                                                        }
                                                                                                                                                        v368 = v403;
                                                                                                                                                        v372 = 31;
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            v405 = v372 - clz32(v368);
                            if (v405 >= v367) {
                                v406 = *(ptr_u *)&local_7d8[80];
                                sub_141427ef0(v406->f0xc_32, v406->f0x10_64, *(uint64_u *)&local_7d8[192]);
                                v150 = *(uint32_u *)&local_7d8[88];
                                goto L_b527;
                            }
                            v407 = v405;
                            do {
                                v408 = (uint64_t)local_7d8 + ((uint64_t)(v407 >> 5) << 2) + 464;
                                *(uint32_u *)v408 = *(uint32_u *)v408 & rol32(0xfffffffe, (uint8_t)v407 & 0x1f);
                                if ((uint8_t)sub_144e3f970(*(uint64_u *)(sub_144e258f0(*(uint64_u *)&local_7d8[192]) + 368), (uint16_t)v407) == 0) {
                                    v409 = (struct s_140f458b0_0 *)sub_144e258f0(*(uint64_u *)&local_7d8[192]);
                                    local_618 = 0;
                                    local_628 = 0;
                                    sub_140f458b0(v409, (uint16_t)v407, 0xffffffff00000000, 0, &local_628, 0, 0, &local_618, 0);
                                }
                                v410 = *(uint32_u *)&local_608[124];
                                if (v410 != 0) {
                                    v411 = v410;
                                    v412 = 1023;
                                    goto continue_b525;
                                }
                                v413 = *(uint32_u *)&local_608[120];
                                if (v413 != 0) {
                                    v411 = v413;
                                    v412 = 991;
                                    goto continue_b525;
                                }
                                v414 = *(uint32_u *)&local_608[116];
                                if (v414 != 0) {
                                    v411 = v414;
                                    v412 = 959;
                                    goto continue_b525;
                                }
                                v415 = *(uint32_u *)&local_608[112];
                                if (v415 != 0) {
                                    v411 = v415;
                                    v412 = 927;
                                    goto continue_b525;
                                }
                                v416 = *(uint32_u *)&local_608[108];
                                if (v416 != 0) {
                                    v411 = v416;
                                    v412 = 895;
                                    goto continue_b525;
                                }
                                v417 = *(uint32_u *)&local_608[104];
                                if (v417 != 0) {
                                    v411 = v417;
                                    v412 = 863;
                                    goto continue_b525;
                                }
                                v418 = *(uint32_u *)&local_608[100];
                                if (v418 != 0) {
                                    v411 = v418;
                                    v412 = 831;
                                    goto continue_b525;
                                }
                                v419 = *(uint32_u *)&local_608[96];
                                if (v419 != 0) {
                                    v411 = v419;
                                    v412 = 799;
                                    goto continue_b525;
                                }
                                v420 = *(uint32_u *)&local_608[92];
                                if (v420 != 0) {
                                    v411 = v420;
                                    v412 = 767;
                                    goto continue_b525;
                                }
                                v421 = *(uint32_u *)&local_608[88];
                                if (v421 != 0) {
                                    v411 = v421;
                                    v412 = 735;
                                    goto continue_b525;
                                }
                                v422 = *(uint32_u *)&local_608[84];
                                if (v422 != 0) {
                                    v411 = v422;
                                    v412 = 703;
                                    goto continue_b525;
                                }
                                v423 = *(uint32_u *)&local_608[80];
                                if (v423 != 0) {
                                    v411 = v423;
                                    v412 = 671;
                                    goto continue_b525;
                                }
                                v424 = *(uint32_u *)&local_608[76];
                                if (v424 != 0) {
                                    v411 = v424;
                                    v412 = 639;
                                    goto continue_b525;
                                }
                                v425 = *(uint32_u *)&local_608[72];
                                if (v425 != 0) {
                                    v411 = v425;
                                    v412 = 607;
                                    goto continue_b525;
                                }
                                v426 = *(uint32_u *)&local_608[68];
                                if (v426 != 0) {
                                    v411 = v426;
                                    v412 = 575;
                                    goto continue_b525;
                                }
                                v427 = *(uint32_u *)&local_608[64];
                                if (v427 != 0) {
                                    v411 = v427;
                                    v412 = 543;
                                    goto continue_b525;
                                }
                                v428 = *(uint32_u *)&local_608[60];
                                if (v428 != 0) {
                                    v411 = v428;
                                    v412 = 511;
                                    goto continue_b525;
                                }
                                v429 = *(uint32_u *)&local_608[56];
                                if (v429 != 0) {
                                    v411 = v429;
                                    v412 = 479;
                                    goto continue_b525;
                                }
                                v430 = *(uint32_u *)&local_608[52];
                                if (v430 != 0) {
                                    v411 = v430;
                                    v412 = 447;
                                    goto continue_b525;
                                }
                                v431 = *(uint32_u *)&local_608[48];
                                if (v431 != 0) {
                                    v411 = v431;
                                    v412 = 415;
                                    goto continue_b525;
                                }
                                v432 = *(uint32_u *)&local_608[44];
                                if (v432 != 0) {
                                    v411 = v432;
                                    v412 = 383;
                                    goto continue_b525;
                                }
                                v433 = *(uint32_u *)&local_608[40];
                                if (v433 != 0) {
                                    v411 = v433;
                                    v412 = 351;
                                    goto continue_b525;
                                }
                                v434 = *(uint32_u *)&local_608[36];
                                if (v434 != 0) {
                                    v411 = v434;
                                    v412 = 319;
                                    goto continue_b525;
                                }
                                v435 = *(uint32_u *)&local_608[32];
                                if (v435 != 0) {
                                    v411 = v435;
                                    v412 = 287;
                                    goto continue_b525;
                                }
                                v436 = *(uint32_u *)&local_608[28];
                                if (v436 != 0) {
                                    v411 = v436;
                                    v412 = 255;
                                    goto continue_b525;
                                }
                                v437 = *(uint32_u *)&local_608[24];
                                if (v437 != 0) {
                                    v411 = v437;
                                    v412 = 223;
                                    goto continue_b525;
                                }
                                v438 = *(uint32_u *)&local_608[20];
                                if (v438 != 0) {
                                    v411 = v438;
                                    v412 = 191;
                                    goto continue_b525;
                                }
                                v439 = *(uint32_u *)&local_608[16];
                                if (v439 != 0) {
                                    v411 = v439;
                                    v412 = 159;
                                    goto continue_b525;
                                }
                                v440 = *(uint32_u *)&local_608[12];
                                if (v440 != 0) {
                                    v411 = v440;
                                    v412 = 127;
                                    goto continue_b525;
                                }
                                v441 = *(uint32_u *)&local_608[8];
                                if (v441 != 0) {
                                    v411 = v441;
                                    v412 = 95;
                                    goto continue_b525;
                                }
                                v442 = *(uint32_u *)&local_608[4];
                                if (v442 != 0) {
                                    v411 = v442;
                                    v412 = 63;
                                    goto continue_b525;
                                }
                                v443 = *(uint32_u *)local_608;
                                if (v443 == 0) {
                                    v444 = *(ptr_u *)&local_7d8[80];
                                    sub_141427ef0(v444->f0xc_32, v444->f0x10_64, *(uint64_u *)&local_7d8[192]);
                                    v150 = *(uint32_u *)&local_7d8[88];
                                    goto L_b527;
                                }
                                v411 = v443;
                                v412 = 31;
                            continue_b525:
                                v445 = v412 - clz32(v411);
                                v407 = v445;
                            } while (v407 < (uint32_t)v367);
                            v446 = *(ptr_u *)&local_7d8[80];
                            sub_141427ef0(v446->f0xc_32, v446->f0x10_64, *(uint64_u *)&local_7d8[192]);
                            v150 = *(uint32_u *)&local_7d8[88];
                            goto L_b527;
                        }
                    }
                    if ((uint8_t)sub_144dd11b0(*(uint32_u *)(*(uint64_u *)&local_7d8[192] + 156)) != 0) {
                        if (v22->f0xe0_8 != 1) {
                            v447 = *(ptr_u *)&local_7d8[80];
                            if (v447->f0x75c_32 == v447->f0xc_32) {
                                v448 = *(uint32_u *)(v22->f0x50_64 + 84);
                                r12 = (void *)(uint64_t)((int32_t)(uint64_t)r12 <= v448 ? (uint32_t)v448 : (uint32_t)(uint64_t)r12);
                            }
                            if ((int32_t)(uint64_t)r12 >= 1) {
                                for (;;) {
                                    v449 = *(ptr_u *)&local_7d8[80];
                                    v450 = (struct s_141427ef0_2 *)sub_14598ba30(v449, v22, v157);
                                    v451 = (struct s_141427ef0_2 *)(v450 == NULL ? *(uint64_u *)&local_7d8[192] : (uint64_t)v450);
                                    if (*(uint8_t *)local_608 == 0) {
                                        sub_145ba6fb0(v449, v451);
                                    } else {
                                        sub_145caeea0(v449->f0xc_32, v449->f0x10_64, v451);
                                    }
                                    v452 = (uint32_t)(uint64_t)r12 - 1;
                                    if ((uint32_t)(uint64_t)r12 != 1) {
                                        r12 = (void *)(uint64_t)v452;
                                    } else {
                                        break;
                                    }
                                }
                                r12 = (void *)(uint64_t)v452;
                            }
                        } else if (v22->f0x4_32 != 0) {
                            v453 = (void *)v22->f0x8_64;
                            do {
                                v454 = *(uint32_u *)v453;
                                if (v454 == 0x1ffff) {
                                    v455 = 4;
                                    goto continue_b430;
                                }
                                v456 = *(ptr_u *)&g_14abbe2e8;
                                v457 = v454 & 0x1ffff;
                                v458 = *(uint32_u *)(v456->f0x28_64 + ((uint64_t)v457 << 2));
                                if ((~v458 & v456->f0x30_32) != 0 || (v458 & 0x7fe0000) != (v454 & 0xfffe0000)) {
                                    v455 = 4;
                                    goto continue_b430;
                                }
                                v459 = (void *)v456->f0x0_64;
                                if (v459 == NULL) {
                                    v455 = 4;
                                    goto continue_b430;
                                }
                                v460 = v459 + v457 * v456->f0x8_32;
                                if ((*(uint8_t *)(v460 + 49) & 2) != 0) {
                                    if ((*(uint8_t *)(v22->f0x50_64 + 92) & 2) != 0) {
                                        v461 = *(ptr_u *)&local_7d8[80];
                                        v462 = sub_145caeea0(v461->f0xc_32, v461->f0x10_64, v460);
                                    } else {
                                        v462 = sub_145ba6fb0(*(uint64_u *)&local_7d8[80], v460);
                                    }
                                    if ((uint8_t)v462 == 0) {
                                        v455 = 4;
                                        goto continue_b430;
                                    }
                                } else {
                                    v453 = v453 + 4;
                                }
                                v455 = 0;
                            continue_b430:
                                v453 = v453 + v455;
                            } while ((uint64_t)v453 != ((uint64_t)v22->f0x4_32 << 2) + v22->f0x8_64);
                        }
                    }
                }
            L_b527:
                if ((((uint8_t)*(uint64_u *)&local_7d8[168] ^ 1) | (v179 == NULL)) != 0) goto L_b534;
                v463 = v179->f0x214_16;
                v464 = *(uint64_u *)&local_7d8[256] + ((uint64_t)((uint32_t)v463 >> 6) << 3);
                *(uint64_u *)v464 = *(uint64_u *)v464 & rol64(0xfffffffffffffffe, v463 & 0x3f);
                v465 = (uint8_t)v179->f0x214_16;
                v466 = v465 * 24;
                v467 = v466 + (uint64_t)g_14a9b3708;
                v468 = atomic_add32(v467, 0xffffffff);
                v469 = v468 - 1;
                if ((uint8_t)v469 == 0) {
                    if ((v469 & 0xff0000) == 0) {
                        if ((v469 & 0xff00) != 0) {
                            v470 = *(uint32_u *)v467;
                            for (;;) {
                                v471 = atomic_cas32(v467, v470, v470 & 0xffff00ff);
                                v472 = v470 == v471;
                                v473 = v472 ? (uint64_t)v470 : (uint64_t)v471;
                                if (v470 != v471) {
                                    v470 = v473;
                                } else {
                                    break;
                                }
                            }
                            v474 = (v473 >> 8) & 0xff;
                            if (v474 != 0) {
                                v475 = (void *)g_14a9b3710 + v466;
                                v476 = *(uint64_u *)v475;
                                v477 = (uint64_t)v474 << 32;
                                *(uint64_u *)local_608 = v476;
                                for (;;) {
                                    if (v476 < 0) {
                                        if ((uint8_t)sub_1400062d0(v475, v474, local_608) != 0) break;
                                        v476 = *(uint64_u *)local_608;
                                    } else {
                                        v478 = atomic_cas64((uint64_t)v475, (uint64_t)v476, v476 + v477);
                                        v479 = v476 == v478;
                                        v476 = v479 ? v476 : v478;
                                        if (*(uint64_u *)local_608 == (uint64_t)v476) break;
                                        *(uint64_u *)local_608 = v476;
                                    }
                                }
                            }
                        }
                    } else {
                        r12 = (void *)g_14a9b3718 + v466;
                        v480 = v469;
                        for (;;) {
                            if (((uint32_t)v480 & 0xff0000) == 0) break;
                            v481 = atomic_cas32(v467, (uint32_t)v480, (uint32_t)(v480 - 0x10000));
                            v482 = (uint32_t)v480 == v481;
                            v483 = v482 ? (uint64_t)(uint32_t)v480 : (uint64_t)v481;
                            v484 = (uint32_t)v480 != v481;
                            if (v484) {
                                v480 = v483;
                            } else {
                                v485 = *(uint64_u *)r12;
                                for (;;) {
                                    *(uint64_u *)local_608 = v485;
                                    for (;;) {
                                        if (v485 > -1) {
                                            v486 = atomic_cas64((uint64_t)r12, (uint64_t)v485, (uint64_t)(v485 + 4294967296));
                                            v487 = v485 == v486;
                                            v485 = v487 ? v485 : v486;
                                            if (*(uint64_u *)local_608 == (uint64_t)v485) goto break_b549;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(r12, 1, local_608) != 0) goto break_b549;
                                        v485 = *(uint64_u *)local_608;
                                    }
                                }
                            }
                        break_b549:
                            if (!v484) break;
                        }
                    }
                }
                v488 = v179->f0x215_8;
                v489 = v179->f0x214_8;
                v490 = (uint64_t)v488 - 1;
                v491 = ((uint32_t)v488 << 8) | v489;
                v492 = atomic_cas16((uint64_t)&v179->f0x214_8, (uint16_t)v491, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v490 == 0) | v489) | ((uint32_t)(uint8_t)v490 << 8)));
                v493 = (uint16_t)v491 == v492;
                if (v493) {
                    v494 = v490;
                } else {
                    v495 = v493 ? (uint64_t)v491 : ((uint64_t)v491 & 0xffffffffffff0000) | v492;
                    for (;;) {
                        v496 = (uint8_t)(v495 >> 8) - 1;
                        v497 = atomic_cas16((uint64_t)&v179->f0x214_8, (uint16_t)v495, (uint16_t)(((uint8_t)(v495 >> 8) == 1 ? 255 : (uint32_t)v495 & 0xff) | ((uint32_t)v496 << 8)));
                        v498 = (uint16_t)v495 == v497;
                        if ((uint16_t)v495 != v497) {
                            v495 = v498 ? v495 : (v495 & 0xffffffffffff0000) | v497;
                        } else {
                            v494 = v496;
                            break;
                        }
                    }
                }
                if (v494 != 0) goto L_b534;
                v499 = v465 << 32;
                v500 = *(uint16_u *)&g_14a9b3dae;
                v501 = *(uint32_u *)&g_14a9b3da8;
                v502 = *(uint16_u *)&g_14a9b3dac;
                for (;;) {
                    v503 = (uint32_t)v501;
                    *(uint16_u *)(g_14a9b3d20 + (v465 << 1)) = v502;
                    v504 = v502;
                    v505 = (v504 << 32) | ((uint64_t)v500 << 48) | v503;
                    v506 = atomic_cas64((uint64_t)&g_14a9b3da8, v505, (v504 << 48) | v499 | v503);
                    v507 = v505 == v506;
                    v501 = v507 ? v505 : v506;
                    if (v505 == v506) goto L_b534;
                    v500 = v501 >> 48;
                    v502 = v501 >> 32;
                }
            }
        }
        v508 = v22->f0x4_32;
        if (v508 == 0) {
            v150 = v149;
        } else {
            v509 = (void *)v22 + 92;
            r12 = NULL;
            v510 = v508;
            v150 = v149;
            do {
                v511 = *(uint32_u *)(v22->f0x8_64 + ((uint64_t)r12 << 2));
                if (v511 == 0x1ffff) goto continue_b199;
                v512 = *(ptr_u *)&g_14abbe2e8;
                v513 = v511 & 0x1ffff;
                v514 = *(uint32_u *)(v512->f0x28_64 + ((uint64_t)v513 << 2));
                if ((~v514 & v512->f0x30_32) != 0) goto continue_b199;
                if ((v514 & 0x7fe0000) != (v511 & 0xfffe0000)) goto continue_b199;
                v515 = (void *)v512->f0x0_64;
                if (v515 == NULL) goto continue_b199;
                v516 = v515 + v513 * v512->f0x8_32;
                if (sub_144e258f0(v516) == 0) goto continue_b199;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v517 = *(v256_u *)v509;
                v518 = *(v256_u *)((void *)v22 + 124);
                v519 = *(v256_u *)((void *)v22 + 156);
                v520 = *(v256_u *)((void *)v22 + 188);
                *(v256_u *)local_608 = v517;
                *(v256_u *)&local_608[32] = v518;
                v521 = v_eq32x8(v517, v517);
                *(v256_u *)&local_608[64] = v519;
                *(v256_u *)&local_608[96] = v520;
                v522 = xor256(v521, *(v256_u *)local_608);
                *(v256_u *)local_608 = v522;
                *(v256_u *)&local_7d8[192] = v522;
                v523 = xor256(v521, *(v256_u *)&local_608[32]);
                *(v256_u *)&local_608[32] = v523;
                *(v256_u *)&local_7d8[128] = v523;
                v524 = xor256(v521, *(v256_u *)&local_608[64]);
                *(v256_u *)&local_608[64] = v524;
                *(v256_u *)&local_7d8[224] = v524;
                v525 = xor256(v521, *(v256_u *)&local_608[96]);
                *(v256_u *)&local_7d8[272] = v525;
                *(v256_u *)&local_608[96] = v525;
                v526 = (struct s_14136d2e0_59 *)sub_144e258f0(v516);
                v527 = *(v256_u *)&local_7d8[192];
                v528 = *(uint16_u *)(v526->f0x1a8_64 + 52);
                if (trunc32_256(v527) != 0) {
                    v529 = trunc32_256(v527);
                    v530 = 31;
                } else if (extract32_256(v527, 32) != 0) {
                    v529 = extract32_256(v527, 32);
                    v530 = 63;
                } else if (extract32_256(v527, 64) != 0) {
                    v529 = extract32_256(v527, 64);
                    v530 = 95;
                } else if (extract32_256(v527, 96) != 0) {
                    v529 = extract32_256(v527, 96);
                    v530 = 127;
                } else if (extract32_256(v527, 128) != 0) {
                    v529 = extract32_256(v527, 128);
                    v530 = 159;
                } else if (extract32_256(v527, 160) != 0) {
                    v529 = extract32_256(v527, 160);
                    v530 = 191;
                } else if (extract32_256(v527, 192) != 0) {
                    v529 = extract32_256(v527, 192);
                    v530 = 223;
                } else if (extract32_256(v527, 224) != 0) {
                    v529 = extract32_256(v527, 224);
                    v530 = 255;
                } else {
                    v531 = trunc32_256(*(v256_u *)&local_7d8[128]);
                    if (v531 != 0) {
                        v529 = v531;
                        v530 = 287;
                    } else {
                        v532 = extract32_256(*(v256_u *)&local_7d8[128], 32);
                        if (v532 != 0) {
                            v529 = v532;
                            v530 = 319;
                        } else {
                            v533 = extract32_256(*(v256_u *)&local_7d8[128], 64);
                            if (v533 != 0) {
                                v529 = v533;
                                v530 = 351;
                            } else {
                                v534 = extract32_256(*(v256_u *)&local_7d8[128], 96);
                                if (v534 != 0) {
                                    v529 = v534;
                                    v530 = 383;
                                } else {
                                    v535 = *(v256_u *)&local_7d8[128];
                                    if (extract32_256(v535, 128) != 0) {
                                        v529 = extract32_256(v535, 128);
                                        v530 = 415;
                                    } else if (extract32_256(v535, 160) != 0) {
                                        v529 = extract32_256(v535, 160);
                                        v530 = 447;
                                    } else if (extract32_256(v535, 192) != 0) {
                                        v529 = extract32_256(v535, 192);
                                        v530 = 479;
                                    } else if (extract32_256(v535, 224) != 0) {
                                        v529 = extract32_256(v535, 224);
                                        v530 = 511;
                                    } else {
                                        v536 = trunc32_256(*(v256_u *)&local_7d8[224]);
                                        if (v536 != 0) {
                                            v529 = v536;
                                            v530 = 543;
                                        } else {
                                            v537 = extract32_256(*(v256_u *)&local_7d8[224], 32);
                                            if (v537 != 0) {
                                                v529 = v537;
                                                v530 = 575;
                                            } else {
                                                v538 = extract32_256(*(v256_u *)&local_7d8[224], 64);
                                                if (v538 != 0) {
                                                    v529 = v538;
                                                    v530 = 607;
                                                } else {
                                                    v539 = extract32_256(*(v256_u *)&local_7d8[224], 96);
                                                    if (v539 != 0) {
                                                        v529 = v539;
                                                        v530 = 639;
                                                    } else {
                                                        v540 = *(v256_u *)&local_7d8[224];
                                                        if (extract32_256(v540, 128) != 0) {
                                                            v529 = extract32_256(v540, 128);
                                                            v530 = 671;
                                                        } else if (extract32_256(v540, 160) != 0) {
                                                            v529 = extract32_256(v540, 160);
                                                            v530 = 703;
                                                        } else if (extract32_256(v540, 192) != 0) {
                                                            v529 = extract32_256(v540, 192);
                                                            v530 = 735;
                                                        } else if (extract32_256(v540, 224) != 0) {
                                                            v529 = extract32_256(v540, 224);
                                                            v530 = 767;
                                                        } else {
                                                            v541 = trunc32_256(*(v256_u *)&local_7d8[272]);
                                                            if (v541 != 0) {
                                                                v529 = v541;
                                                                v530 = 799;
                                                            } else {
                                                                v542 = extract32_256(*(v256_u *)&local_7d8[272], 32);
                                                                if (v542 != 0) {
                                                                    v529 = v542;
                                                                    v530 = 831;
                                                                } else {
                                                                    v543 = extract32_256(*(v256_u *)&local_7d8[272], 64);
                                                                    if (v543 != 0) {
                                                                        v529 = v543;
                                                                        v530 = 863;
                                                                    } else {
                                                                        v544 = extract32_256(*(v256_u *)&local_7d8[272], 96);
                                                                        if (v544 != 0) {
                                                                            v529 = v544;
                                                                            v530 = 895;
                                                                        } else {
                                                                            v545 = *(v256_u *)&local_7d8[272];
                                                                            if (extract32_256(v545, 128) != 0) {
                                                                                v529 = extract32_256(v545, 128);
                                                                                v530 = 927;
                                                                            } else if (extract32_256(v545, 160) != 0) {
                                                                                v529 = extract32_256(v545, 160);
                                                                                v530 = 959;
                                                                            } else {
                                                                                if (extract32_256(v545, 192) == 0) {
                                                                                    v529 = extract32_256(v545, 224);
                                                                                    goto L_b163;
                                                                                }
                                                                                v529 = extract32_256(v545, 192);
                                                                                v530 = 991;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b197:
                v546 = v530 - clz32(-v529 & v529);
            L_b165:
                if ((int32_t)v546 >= v528) {
                    v510 = v22->f0x4_32;
                    v150 = *(uint32_u *)&local_7d8[88];
                    goto continue_b199;
                }
                v547 = (uint64_t)local_7d8 + ((uint64_t)(v546 >> 5) << 2) + 464;
                *(uint32_u *)v547 = *(uint32_u *)v547 & rol32(0xfffffffe, (uint8_t)v546 & 0x1f);
                sub_1405d44b0(sub_144e258f0(v516), (uint16_t)v546);
                sub_1438fa310(sub_144e258f0(v516), (uint16_t)v546);
                v548 = *(uint32_u *)local_608;
                if (v548 != 0) {
                    v529 = v548;
                    v530 = 31;
                    goto L_b197;
                }
                v549 = *(uint32_u *)&local_608[4];
                if (v549 != 0) {
                    v529 = v549;
                    v530 = 63;
                    goto L_b197;
                }
                v550 = *(uint32_u *)&local_608[8];
                if (v550 != 0) {
                    v529 = v550;
                    v530 = 95;
                    goto L_b197;
                }
                v551 = *(uint32_u *)&local_608[12];
                if (v551 != 0) {
                    v529 = v551;
                    v530 = 127;
                    goto L_b197;
                }
                v552 = *(uint32_u *)&local_608[16];
                if (v552 != 0) {
                    v529 = v552;
                    v530 = 159;
                    goto L_b197;
                }
                v553 = *(uint32_u *)&local_608[20];
                if (v553 != 0) {
                    v529 = v553;
                    v530 = 191;
                    goto L_b197;
                }
                v554 = *(uint32_u *)&local_608[24];
                if (v554 != 0) {
                    v529 = v554;
                    v530 = 223;
                    goto L_b197;
                }
                v555 = *(uint32_u *)&local_608[28];
                if (v555 != 0) {
                    v529 = v555;
                    v530 = 255;
                    goto L_b197;
                }
                v556 = *(uint32_u *)&local_608[32];
                if (v556 != 0) {
                    v529 = v556;
                    v530 = 287;
                    goto L_b197;
                }
                v557 = *(uint32_u *)&local_608[36];
                if (v557 != 0) {
                    v529 = v557;
                    v530 = 319;
                    goto L_b197;
                }
                v558 = *(uint32_u *)&local_608[40];
                if (v558 != 0) {
                    v529 = v558;
                    v530 = 351;
                    goto L_b197;
                }
                v559 = *(uint32_u *)&local_608[44];
                if (v559 != 0) {
                    v529 = v559;
                    v530 = 383;
                    goto L_b197;
                }
                v560 = *(uint32_u *)&local_608[48];
                if (v560 != 0) {
                    v529 = v560;
                    v530 = 415;
                    goto L_b197;
                }
                v561 = *(uint32_u *)&local_608[52];
                if (v561 != 0) {
                    v529 = v561;
                    v530 = 447;
                    goto L_b197;
                }
                v562 = *(uint32_u *)&local_608[56];
                if (v562 != 0) {
                    v529 = v562;
                    v530 = 479;
                    goto L_b197;
                }
                v563 = *(uint32_u *)&local_608[60];
                if (v563 != 0) {
                    v529 = v563;
                    v530 = 511;
                    goto L_b197;
                }
                v564 = *(uint32_u *)&local_608[64];
                if (v564 != 0) {
                    v529 = v564;
                    v530 = 543;
                    goto L_b197;
                }
                v565 = *(uint32_u *)&local_608[68];
                if (v565 != 0) {
                    v529 = v565;
                    v530 = 575;
                    goto L_b197;
                }
                v566 = *(uint32_u *)&local_608[72];
                if (v566 != 0) {
                    v529 = v566;
                    v530 = 607;
                    goto L_b197;
                }
                v567 = *(uint32_u *)&local_608[76];
                if (v567 != 0) {
                    v529 = v567;
                    v530 = 639;
                    goto L_b197;
                }
                v568 = *(uint32_u *)&local_608[80];
                if (v568 != 0) {
                    v529 = v568;
                    v530 = 671;
                    goto L_b197;
                }
                v569 = *(uint32_u *)&local_608[84];
                if (v569 != 0) {
                    v529 = v569;
                    v530 = 703;
                    goto L_b197;
                }
                v570 = *(uint32_u *)&local_608[88];
                if (v570 != 0) {
                    v529 = v570;
                    v530 = 735;
                    goto L_b197;
                }
                v571 = *(uint32_u *)&local_608[92];
                if (v571 != 0) {
                    v529 = v571;
                    v530 = 767;
                    goto L_b197;
                }
                v572 = *(uint32_u *)&local_608[96];
                if (v572 != 0) {
                    v529 = v572;
                    v530 = 799;
                    goto L_b197;
                }
                v573 = *(uint32_u *)&local_608[100];
                if (v573 != 0) {
                    v529 = v573;
                    v530 = 831;
                    goto L_b197;
                }
                v574 = *(uint32_u *)&local_608[104];
                if (v574 != 0) {
                    v529 = v574;
                    v530 = 863;
                    goto L_b197;
                }
                v575 = *(uint32_u *)&local_608[108];
                if (v575 != 0) {
                    v529 = v575;
                    v530 = 895;
                    goto L_b197;
                }
                v576 = *(uint32_u *)&local_608[112];
                if (v576 != 0) {
                    v529 = v576;
                    v530 = 927;
                    goto L_b197;
                }
                v577 = *(uint32_u *)&local_608[116];
                if (v577 != 0) {
                    v529 = v577;
                    v530 = 959;
                    goto L_b197;
                }
                v578 = *(uint32_u *)&local_608[120];
                if (v578 != 0) {
                    v529 = v578;
                    v530 = 991;
                    goto L_b197;
                }
                v529 = *(uint32_u *)&local_608[124];
            L_b163:
                if (v529 != 0) {
                    v530 = 1023;
                    goto L_b197;
                }
                v546 = 0xffffffff;
                goto L_b165;
            continue_b199:
                r12 = r12 + 1;
            } while ((uint64_t)r12 < v510);
        }
    L_b534:
        v22->f0xe1_8 = v150;
        v22->f0xe0_8 = 0;
        v22->f0xe2_8 = 0;
    continue_b535:
        v22 = (void *)v22 + 232;
        a1 = *(ptr_u *)&local_7d8[80];
    } while ((uint64_t)v22 != *(uint64_u *)&local_7d8[344]);
    return;
}
