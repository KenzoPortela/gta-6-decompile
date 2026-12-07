#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141919bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_1400fac80.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e20c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/audio/audio_141702d20.h"
#include "americas/src/sub_story/game/network/network_14186da10.h"
#include "americas/src/sub_story/game/audio/audio_144cf6530.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/scene/scene_145305f90.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/physics/physics_14545b7b0.h"
#include "americas/src/sub_story/game/audio/audio_14545b8a0.h"
#include "americas/src/sub_story/game/peds/peds_145f3b7b0.h"

uint64_t class_146726e60::vf8(struct class_146696f80 *a2)
{
    struct s_141919bd0_32 *v1;
    void *v2;
    float v3;
    bool v4;
    uint128_t v5;

    v1 = (struct s_141919bd0_32 *)this->f0x68_64;
    if (v1 == NULL) {
        if (this->f0x209_8 != 1 || this->f0x208_8 == 255) {
            return (uint64_t)v1;
        }
        return sub_141919c90(this, a2);
    }
    v2 = ((char *)((void *)this)) + 112;
    this->f0x98_32 = ~v1->f0x58_32 & 1;
    this->f0x88_32 = (uint32_t)sub_145027180(((struct s_1400cb560_0 *)(this->f0x40_64)));
    v1 = (struct s_141919bd0_32 *)sub_145305f90(((struct s_140b70680_0 *)(v2)));
    v3 = this->f0x8c_f32;
    if (v3 != 1.0f) {
        v4 = f32_unordered(v3, 0.0f);
        if ((f32_lessgreater(v3, 0.0f) || v4) && (this->f0x80_8 != 0 || this->f0x81_8 == 1)) {
            v5 = ((uint128_t (*)(FD_ANYARGS))sub_1400fac80)(v2, v3,   &v1);
        } else {
            v5 = (uint128_t)as_u32(v3);
        }
    } else {
        v5 = (uint128_t)as_u32(v3);
    }
    if (0.0f >= as_f32((uint32_t)v5)) {
        v1 = (struct s_141919bd0_32 *)this->f0x68_64;
        v1->f0x58_8 = v1->f0x58_8 | 2;
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!(this->f0x209_8 != 1 || this->f0x208_8 == 255), 0)) {
        return (uint64_t)v1;
    }
    return sub_141919c90(this, a2);
}

uint64_t sub_141919c90(struct s_141919c90_0 *a1, struct s_144f64640_0 *a2)
{
    struct s_141919c90_60 *v1;
    struct s_1453d8fb0_0 *v2, *v88;
    struct s_141919c90_32 *v3;
    struct s_141919c90_33 *v4;
    struct s_141919c90_34 *v5;
    int32_t v6, v7, v8, v9, v10, v96, v97, v411, v412, v420, v551, v601;
    struct s_141919c90_35 *v11;
    uint128_t v12, v13, v14, v15, v16, v32, v36, v40, v43, v44, v54, v62, v64, v66, v68, v69, v70, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152,
        v153, v154, v155, v156, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204,
        v205, v206, v207, v208, v209, v210, v215, v216, v217, v218, v221, v222, v223, v224, v225, v226,
        v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242,
        v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258,
        v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v275,
        v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v289, v290, v291, v292, v293,
        v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309,
        v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325,
        v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341,
        v342, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356, v357,
        v358, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371, v372, v373,
        v374, v375, v376, v377, v378, v379, v380, v381, v382, v383, v384, v385, v386, v387, v388, v389,
        v390, v393, v394, v396, v397, v398, v399, v400, v401, v402, v403, v404, v405, v406, v407, v408,
        v409, v410, v415, v421, v424, v425, v426, v427, v428, v429, v430, v431, v432, v433, v434, v435,
        v436, v437, v438, v439, v440, v441, v442, v443, v444, v445, v446, v447, v448, v449, v450, v451,
        v452, v453, v454, v455, v456, v457, v458, v459, v460, v461, v462, v463, v464, v465, v466, v467,
        v468, v469, v470, v471, v472, v473, v474, v475, v476, v477, v478, v479, v480, v481, v482, v486,
        v487, v488, v489, v490, v491, v492, v493, v494, v495, v496, v497, v498, v499, v500, v501, v502,
        v503, v504, v505, v506, v507, v508, v509, v510, v511, v512, v513, v514, v515, v516, v517, v518,
        v519, v520, v521, v522, v523, v524, v525, v526, v527, v528, v529, v530, v531, v532, v533, v534,
        v535, v536, v537, v538, v539, v540, v541, v542, v543, v544, v545, v546, v547, v548, v549, v550,
        v563, v564, v565, v566, v567, v568, v569, v570, v571, v572, v573, v574, v575, v576, v577, v578,
        v579, v580, v581, v582, v583, v584, v585, v586, v587, v588, v589, v590, v591, v592, v593, v594,
        v595, v596, v597, v598, v599, v600, v603, v604, v605, v606, v607, v608, v609, v610, v611, v612,
        v613, v614, v615, v616, v617, v618, v619, v620, v621, v622, v623, v624, v625, v626, v627, v628,
        v629, v630, v631, v632, v633, v634, v635, v636, v637, v638, v639, v640, v641, v642, v643, v644,
        v645, v646, v647, v648, v649, v650, v651, v652, v653, v654, v655, v656, v657, v658, v659, v660,
        v661, v662, v663, v664, v665, v666, v667, v668, v669, v670, v672, v673, v674, v675, v676, v677,
        v678, v679, v680, v681, v682, v683, v684, v685, v686, v687, v688, v689, v690, v691, v692, v693,
        v694, v695;
    struct s_141919c90_36 *v17;
    float v18, v19, v20, v23, v24, v25, v28, v29, v31, v33, v35, v37, v39, v41, v45, v47, v48, v49, v50,
        v51, v52, v53, v55, v56, v57, v58, v59, v60, v61, v63, v67;
    bool v21, v416, v561;
    void *v22, *v157, *v213, *v220, *v392, *v555;
    uint8_t v26, v46, v65, v71, v484, v552, v560;
    struct s_141919c90_65 *v27;
    struct s_141919c90_68 *v30;
    struct s_141919c90_70 *v34;
    struct s_141919c90_72 *v38;
    struct s_141919c90_74 *v42;
    struct s_141919c90_37 *v89;
    struct s_141919c90_38 *v90;
    struct s_141919c90_39 *v91;
    struct s_141919c90_40 *v92;
    struct s_141919c90_41 *v93;
    struct s_141919c90_42 *v94;
    struct s_141919c90_43 *v95;
    struct s_141919c90_46 *v98;
    struct s_141919c90_47 *v99;
    uint64_t v100, v158, v159, v160, v214, v219, v274, v287, v288, v395, v417, v418, v419, v422, v423,
        v557, v562, v602, v697;
    uint16_t v211;
    struct s_141919c90_49 *v212;
    struct s_144ee2e80_0 *v391;
    struct s_141919c90_50 *v413;
    struct s_141919c90_51 *v414;
    struct s_141919c90_53 *v483;
    struct s_141919c90_54 *v485;
    struct s_141919c90_56 *v553;
    struct s_144ee2e80_0 *v554;
    struct s_141919c90_57 *v556;
    struct s_1453d8fb0_0 *v558;
    struct s_141919c90_58 *v559;
    struct s_141919c90_59 *v671;
    struct s_141919c90_55 *v696;
    uint8_t local_828[180];
    uint8_t local_774[60];
    uint8_t local_738[64];
    uint8_t local_6f8[384];
    uint128_t local_578;
    uint128_t local_568;
    uint8_t local_558[48];
    uint8_t local_518[48];
    uint8_t local_4d8[48];
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_448;
    uint128_t local_408;
    uint128_t local_3c8;
    uint128_t local_388;
    uint128_t local_348;
    uint8_t local_308[48];
    uint8_t local_2d8[48];
    uint8_t local_2a8[64];
    uint8_t local_268[64];
    uint8_t local_228[64];
    uint8_t local_1e8[64];
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = (struct s_141919c90_60 *)sub_14191c9b0(a1->f0x1f0_32);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 1)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    *(uint64_u *)&local_828[144] = ((uint64_u)(sub_1453d8fb0(v2, 0)));
    v3 = (struct s_141919c90_32 *)sub_1453d8fb0(v2, 2);
    v4 = (struct s_141919c90_33 *)sub_1453d8fb0(v2, 3);
    v5 = (struct s_141919c90_34 *)sub_1453d8fb0(v2, 22);
    v6 = v3->f0x10_32;
    v7 = v5->f0x10_32;
    *(uint32_u *)&local_6f8[256] = v6;
    v8 = v4->f0x10_32;
    *(uint32_u *)&local_828[164] = (uint16_t)v6 < 4 ? v6 : 4;
    *(uint32_u *)&local_6f8[96] = v8;
    *(uint32_u *)&local_828[172] = (uint16_t)v8 < 6 ? v8 : 6;
    v9 = a1->f0x20c_8;
    v10 = (uint16_t)v7 < 16 ? v7 : 16;
    *(uint32_u *)&local_828[168] = v9;
    v11 = (struct s_141919c90_35 *)((void * (*)(FD_ANYARGS))sub_14191cbb0)(a1, 22);
    v12 = v11->f0x20_32;
    v13 = a1->f0x1f0_32;
    v14 = v11->f0x24_32;
    v15 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v12, v12, 0, 0, 0, 0)), v_shuffle32x4(v14, v14, 0, 0, 0, 0));
    v16 = v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    local_498 = v_fcmp_olt32x4(v15, 0);
    sub_14191ccb0(((struct s_14191ccb0_0 *)(a1)), ((struct s_14186db00_0 *)(local_774)), v11, &local_498);
    v17 = (struct s_141919c90_36 *)a1->f0x50_64;
    v18 = a1->f0x8c_f32;
    *(ptr_u *)&local_828[40] = a1;
    *(ptr_u *)&local_6f8[80] = v5;
    *(ptr_u *)&local_6f8[128] = v4;
    *(uint32_u *)&local_828[176] = v10;
    *(uint32_u *)&local_6f8[112] = v7;
    *(uint128_t *)&local_828[80] = v16;
    *(ptr_u *)&local_828[128] = v3;
    *(uint128_t *)&local_6f8[368] = v15;
    v19 = 1.0f + v17->f0x5c_f32;
    v20 = v19 * *(float_u *)&local_774[4];
    if (__builtin_expect(!!(v18 != 1.0f), 0)) {
        v21 = f32_unordered(v18, 0.0f);
        if (f32_lessgreater(v18, 0.0f) || v21) {
            v22 = ((char *)((void *)a1)) + 112;
            if (a1->f0x80_8 != 0) {
                v23 = as_f32((uint32_t)sub_1400fac80(v22, v18));
            } else if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 129) != 1) {
                v23 = v18;
            } else {
                v23 = as_f32((uint32_t)sub_1400fac80(v22, v18));
            }
            v24 = v19 * *(float_u *)&local_774[8];
            if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 128) != 0) {
                v25 = as_f32((uint32_t)sub_1400fac80(v22, v18));
            } else if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 129) != 1) {
                v25 = v18;
            } else {
                v25 = as_f32((uint32_t)sub_1400fac80(v22, v18));
            }
            v26 = *(uint8_t *)(*(uint64_u *)&local_828[40] + 128);
            *(uint32_u *)&local_828[96] = *(uint32_u *)local_774;
            if (v26 == 0) {
                v27 = ((struct s_1404e20c0_32 *)(*(ptr_u *)&local_828[40]));
                *(float_u *)&local_828[48] = v18;
                if (v27->f0x81_8 != 1) goto L_14191c5f1;
            }
            *(uint32_u *)&local_828[48] = (uint32_t)sub_1400fac80(v22, v18);
        L_14191c5f1:
            v28 = *(float_u *)&local_774[12];
            if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 128) != 0) {
                v29 = as_f32((uint32_t)sub_1400fac80(v22, v18));
            } else if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 129) != 1) {
                v29 = v18;
            } else {
                v29 = as_f32((uint32_t)sub_1400fac80(v22, v18));
            }
            v30 = ((struct s_14000b8b0_2 *)(*(ptr_u *)&local_828[40]));
            v31 = *(float_u *)&local_774[16];
            v32 = (uint128_t)as_u32(v29 * v28);
            *(uint128_t *)&local_6f8[304] = v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)&local_828[80]);
            if (v30->f0x80_8 != 0) {
                v33 = as_f32((uint32_t)sub_1400fac80(v22, v18));
            } else if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 129) != 1) {
                v33 = v18;
            } else {
                v33 = as_f32((uint32_t)sub_1400fac80(v22, v18));
            }
            v34 = ((struct s_14000b8b0_2 *)(*(ptr_u *)&local_828[40]));
            v35 = *(float_u *)&local_774[20];
            v36 = (uint128_t)as_u32(v33 * v31);
            *(uint128_t *)&local_6f8[320] = v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)&local_828[80]);
            if (v34->f0x80_8 != 0) {
                v37 = as_f32((uint32_t)sub_1400fac80(v22, v18));
            } else if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 129) != 1) {
                v37 = v18;
            } else {
                v37 = as_f32((uint32_t)sub_1400fac80(v22, v18));
            }
            v38 = ((struct s_14000b8b0_2 *)(*(ptr_u *)&local_828[40]));
            v39 = *(float_u *)&local_774[24];
            v40 = (uint128_t)as_u32(v37 * v35);
            *(uint128_t *)&local_6f8[336] = v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)&local_828[80]);
            if (v38->f0x80_8 != 0) {
                v41 = as_f32((uint32_t)sub_1400fac80(v22, v18));
            } else if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 129) != 1) {
                v41 = v18;
            } else {
                v41 = as_f32((uint32_t)sub_1400fac80(v22, v18));
            }
            v42 = ((struct s_14000b8b0_2 *)(*(ptr_u *)&local_828[40]));
            v43 = (uint128_t)as_u32(v41 * v39);
            v44 = v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)&local_828[80]);
            *(uint32_u *)&local_828[112] = *(uint32_u *)&local_774[28];
            *(uint128_t *)&local_6f8[352] = v44;
            if (v42->f0x80_8 != 0) {
                v45 = as_f32((uint32_t)sub_1400fac80(v22, v18));
            } else if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 129) != 1) {
                v45 = v18;
            } else {
                v45 = as_f32((uint32_t)sub_1400fac80(v22, v18));
            }
            v46 = *(uint8_t *)(*(uint64_u *)&local_828[40] + 128);
            *(uint32_u *)&local_828[72] = *(uint32_u *)&local_774[32];
            if (v46 != 0) {
                v47 = as_f32((uint32_t)sub_1400fac80(v22, v18));
            } else if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 129) != 1) {
                v47 = v18;
            } else {
                v47 = as_f32((uint32_t)sub_1400fac80(v22, v18));
            }
            v48 = *(float_u *)&local_774[36];
            v49 = v20 * v23;
            if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 128) != 0) {
                v50 = as_f32((uint32_t)sub_1400fac80(v22, v18));
            } else if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 129) != 1) {
                v50 = v18;
            } else {
                v50 = as_f32((uint32_t)sub_1400fac80(v22, v18));
            }
            v51 = v24 * v25;
            v52 = *(float_u *)&local_774[40];
            if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 128) != 0) {
                v53 = as_f32((uint32_t)sub_1400fac80(v22, v18));
            } else if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 129) != 1) {
                v53 = v18;
            } else {
                v53 = as_f32((uint32_t)sub_1400fac80(v22, v18));
            }
            v54 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0), *(uint128_u *)&local_828[80]);
            v55 = v45 * *(float_u *)&local_828[112];
            v56 = v47 * *(float_u *)&local_828[72];
            v57 = v50 * v48;
            v58 = *(float_u *)&local_774[44];
            v59 = v52 * v53;
            v60 = *(float_u *)&local_828[48] * *(float_u *)&local_828[96];
            if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 128) != 0) {
                v61 = as_f32((uint32_t)sub_1400fac80(v22, v18));
            } else if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 129) != 1) {
                v61 = v18;
            } else {
                v61 = as_f32((uint32_t)sub_1400fac80(v22, v18));
            }
            v62 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0), *(uint128_u *)&local_828[80]);
            v63 = *(float_u *)&local_774[52];
            v64 = (uint128_t)as_u32(v58 * v61);
            v65 = *(uint8_t *)(*(uint64_u *)&local_828[40] + 128);
            *(uint128_t *)&local_828[48] = v_shuffle32x4(v54, 0, 4, 1, 6, 7);
            v66 = *(uint32_u *)&local_774[48];
            *(uint128_t *)&local_6f8[208] = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
            if (v65 != 0) {
                v67 = as_f32((uint32_t)sub_1400fac80(v22, v18));
            } else if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 129) != 1) {
                v67 = v18;
            } else {
                v67 = as_f32((uint32_t)sub_1400fac80(v22, v18));
            }
            v68 = *(uint128_t *)&local_828[80];
            v69 = *(uint32_u *)&local_774[56];
            v70 = (uint128_t)as_u32(v63 * v67);
            v71 = *(uint8_t *)(*(uint64_u *)&local_828[40] + 128);
            v72 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v60), (uint128_t)as_u32(v60), 0, 0, 0, 0), v68);
            *(uint128_t *)&local_6f8[144] = v_shuffle32x4(v62, *(uint128_u *)&local_828[48], 4, 5, 2, 7);
            *(uint128_t *)&local_6f8[64] = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(v55), 0, 0, 0, 0), v68);
            *(uint128_t *)&local_6f8[192] = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v56), (uint128_t)as_u32(v56), 0, 0, 0, 0), v68);
            *(uint128_t *)&local_6f8[176] = v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v68);
            *(uint128_t *)&local_828[112] = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v57), (uint128_t)as_u32(v57), 0, 0, 0, 0), v68);
            *(uint128_t *)&local_6f8[288] = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v59), (uint128_t)as_u32(v59), 0, 0, 0, 0), v68);
            *(uint128_t *)&local_6f8[160] = v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v68);
            if (v71 != 0) {
                v73 = sub_1400fac80(v22, v18);
                a1 = ((struct class_146726e60 *)(*(ptr_u *)&local_828[40]));
                goto L_b7;
            }
            if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 129) != 1) {
                v73 = (uint128_t)as_u32(v18);
            } else {
                v73 = sub_1400fac80(v22, v18);
            }
            a1 = ((struct class_146726e60 *)(*(ptr_u *)&local_828[40]));
            goto L_b7;
        }
    }
    v74 = (uint128_t)as_u32(v20 * v18);
    v75 = (uint128_t)as_u32(v19 * *(float_u *)&local_774[8] * v18);
    *(uint128_t *)&local_6f8[144] = v_shuffle32x4(v_fmul32x4(v16, v_shuffle32x4(v74, v74, 0, 0, 0, 0)), v_fmul32x4(v16, v_shuffle32x4(v75, v75, 0, 0, 0, 0)), -1, 1, 6, -1);
    v76 = (uint128_t)as_u32(v18 * *(float_u *)local_774);
    v77 = (uint128_t)as_u32(v18 * *(float_u *)&local_774[12]);
    *(uint128_t *)&local_6f8[304] = v_fmul32x4(v16, v_shuffle32x4(v77, v77, 0, 0, 0, 0));
    v78 = (uint128_t)as_u32(v18 * *(float_u *)&local_774[16]);
    *(uint128_t *)&local_6f8[320] = v_fmul32x4(v16, v_shuffle32x4(v78, v78, 0, 0, 0, 0));
    v79 = (uint128_t)as_u32(v18 * *(float_u *)&local_774[20]);
    *(uint128_t *)&local_6f8[336] = v_fmul32x4(v16, v_shuffle32x4(v79, v79, 0, 0, 0, 0));
    v80 = (uint128_t)as_u32(v18 * *(float_u *)&local_774[24]);
    *(uint128_t *)&local_6f8[352] = v_fmul32x4(v16, v_shuffle32x4(v80, v80, 0, 0, 0, 0));
    v81 = (uint128_t)as_u32(v18 * *(float_u *)&local_774[28]);
    *(uint128_t *)&local_6f8[64] = v_fmul32x4(v16, v_shuffle32x4(v81, v81, 0, 0, 0, 0));
    v82 = (uint128_t)as_u32(v18 * *(float_u *)&local_774[32]);
    *(uint128_t *)&local_6f8[192] = v_fmul32x4(v16, v_shuffle32x4(v82, v82, 0, 0, 0, 0));
    v83 = (uint128_t)as_u32(v18 * *(float_u *)&local_774[36]);
    *(uint128_t *)&local_828[112] = v_fmul32x4(v16, v_shuffle32x4(v83, v83, 0, 0, 0, 0));
    v84 = (uint128_t)as_u32(v18 * *(float_u *)&local_774[40]);
    *(uint128_t *)&local_6f8[288] = v_fmul32x4(v16, v_shuffle32x4(v84, v84, 0, 0, 0, 0));
    v85 = (uint128_t)as_u32(v18 * *(float_u *)&local_774[44]);
    *(uint128_t *)&local_6f8[160] = v_fmul32x4(v16, v_shuffle32x4(v85, v85, 0, 0, 0, 0));
    v86 = *(uint32_u *)&local_774[48];
    *(uint128_t *)&local_6f8[208] = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
    v87 = (uint128_t)as_u32(v18 * *(float_u *)&local_774[52]);
    v69 = *(uint32_u *)&local_774[56];
    *(uint128_t *)&local_6f8[176] = v_fmul32x4(v16, v_shuffle32x4(v87, v87, 0, 0, 0, 0));
    v73 = (uint128_t)as_u32(v18);
    v72 = v_fmul32x4(v16, v_shuffle32x4(v76, v76, 0, 0, 0, 0));
L_b7:
    v88 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    *(uint128_t *)&local_6f8[240] = insert128(v69, as_u32(as_f32((uint32_t)v69) * as_f32((uint32_t)v73)), 0, 32);
    v89 = (struct s_141919c90_37 *)sub_1453d8fb0(v88, 4);
    v90 = (struct s_141919c90_38 *)sub_1453d8fb0(v88, 12);
    *(uint64_u *)&local_828[48] = ((uint64_u)(sub_1453d8fb0(v88, 8)));
    *(uint64_u *)&local_828[96] = ((uint64_u)(sub_1453d8fb0(v88, 18)));
    v91 = (struct s_141919c90_39 *)sub_1453d8fb0(v88, 16);
    v92 = (struct s_141919c90_40 *)sub_1453d8fb0(v88, 5);
    v93 = (struct s_141919c90_41 *)sub_1453d8fb0(v88, 13);
    v94 = (struct s_141919c90_42 *)sub_1453d8fb0(v88, 9);
    *(uint64_u *)&local_6f8[224] = ((uint64_u)(sub_1453d8fb0(v88, 19)));
    v95 = (struct s_141919c90_43 *)sub_1453d8fb0(v88, 17);
    sub_145281cc0(a2, v90->f0x20_32, &local_348);
    sub_145281cc0(a2, v93->f0x20_32, &local_388);
    sub_145281cc0(a2, v91->f0x18_32, local_168);
    sub_145281cc0(a2, v95->f0x18_32, local_1a8);
    sub_145281cc0(a2, v89->f0x18_32, &local_3c8);
    sub_145281cc0(a2, v92->f0x18_32, &local_408);
    v96 = v89->f0x20_32;
    *(ptr_u *)&local_828[72] = v89;
    sub_145281cc0(a2, v96, local_1e8);
    v97 = v92->f0x20_32;
    *(ptr_u *)&local_6f8[272] = v92;
    sub_145281cc0(a2, v97, local_228);
    sub_145281cc0(a2, *(uint32_u *)(*(uint64_u *)&local_828[96] + 32), &local_448);
    sub_145281cc0(a2, *(uint32_u *)(*(uint64_u *)&local_6f8[224] + 32), &local_488);
    v98 = ((struct s_1404e8560_0 *)(*(ptr_u *)&local_828[48]));
    sub_145281cc0(a2, v98->f0x20_32, local_268);
    sub_145281cc0(a2, v94->f0x20_32, local_2a8);
    sub_145281cc0(a2, v98->f0x18_32, local_4d8);
    sub_145281cc0(a2, v98->f0x1c_32, local_128);
    sub_145281cc0(a2, v94->f0x18_32, local_518);
    v99 = ((struct s_141702d20_0 *)(*(ptr_u *)&local_828[40]));
    sub_145281cc0(a2, v94->f0x1c_32, local_558);
    sub_14191c9d0(((char *)((void *)v99)) + 176, a2);
    sub_14191c9d0(((char *)((void *)v99)) + 336, a2);
    v100 = *(uint64_u *)&local_828[144] + 24;
    sub_145281cc0(a2, *(uint32_u *)v100, local_6f8);
    sub_14545b7b0(a2, *(uint32_u *)v100, local_738);
    v101 = *(uint128_t *)local_6f8;
    v102 = *(uint128_t *)&local_6f8[16];
    v103 = *(uint128_t *)&local_6f8[32];
    v104 = v_shuffle32x4(v101, v101, 1, 2, 4, 7);
    v105 = v_shuffle32x4(v102, v102, 2, 0, 5, 7);
    v106 = v_shuffle32x4(v101, v101, 2, 0, 5, 7);
    v107 = v_shuffle32x4(v102, v102, 1, 2, 4, 7);
    v108 = v_shuffle32x4(v103, v103, 2, 0, 5, 7);
    v109 = v_shuffle32x4(v103, v103, 1, 2, 4, 7);
    *(uint64_u *)&local_828[96] = 0x100000001;
    *(uint64_u *)&local_828[104] = 0x100000001;
    v110 = v_fmuladd32x4(v_fneg32x4(v107), v106, v_fmul32x4(v104, v105));
    v111 = v_fmuladd32x4(v_fneg32x4(v109), v105, v_fmul32x4(v108, v107));
    v112 = v_fmuladd32x4(v_fneg32x4(v104), v108, v_fmul32x4(v106, v109));
    *(uint64_u *)&local_828[48] = 0x3f0000003f000000;
    *(uint64_u *)&local_828[56] = 0x3f0000003f000000;
    v113 = v_fmul32x4(v72, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v114 = v_ftosi_rtz32x4(v_fadd32x4(v113, (v113 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v115 = v_sitof32x4(v114);
    v116 = v114 & u128(0x100000001, 0x100000001);
    v117 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v115, v_fmuladd32x4(v115, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v72, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v118 = v_fmul32x4(v117, v117);
    v119 = v_fmuladd32x4(v_fmul32x4(v118, v117), v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v117);
    v120 = v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v121 = v_shuffle32x4(v_fmul32x4(v110, v103), 0, 0, 1, 2, 7);
    v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
    v123 = v_select32x4(v_eq32x4(v116, 0), v119, v120);
    v124 = v_select32x4(v_sub32x4(0, v116), v119, v120);
    v125 = v123 ^ u128(0x8000000080000000, 0x8000000080000000);
    v126 = v_eq32x4(v125, v125);
    v127 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
    v128 = v_select32x4(v_eq32x4(v_sub32x4(v114, v126) & u128(0x200000002, 0x200000002), 0), v124, v124 ^ u128(0x8000000080000000, 0x8000000080000000));
    v129 = v_shuffle32x4(v112, 0, 0, 4, 1, 5);
    v130 = rcpps(v127);
    v131 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v130, v127, u128(0xbf800000bf800000, 0xbf800000bf800000))), v130, v130);
    v132 = v_shuffle32x4(v111, v110, 0, 4, 1, 5);
    v133 = v_shuffle32x4(v132, v129, 0, 4, 1, 5);
    v134 = v_shuffle32x4(v132, v129, 2, 6, 3, 7);
    v135 = v_shuffle32x4(v_shuffle32x4(v111, v110, 2, 6, 3, 7), v_shuffle32x4(v112, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v136 = v_fmul32x4(0x3f800000, v131);
    v137 = (uint32_t)v136;
    v138 = v_fmul32x4(v131, *(uint128_u *)&local_6f8[144]);
    v139 = (uint32_t)v138;
    v140 = v_fmuladd32x4(v135, v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_fmuladd32x4(v134, v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_fmuladd32x4(v133, v_shuffle32x4(v139, v139, 0, 0, 0, 0), *(uint128_u *)&local_738[48])));
    v141 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v135, v_shuffle32x4(v136, v136, 2, 2, 6, 6), v_fmuladd32x4(v134, v_shuffle32x4(v136, v136, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v133))), v_select32x4(v_eq32x4(v114 & u128(0x200000002, 0x200000002), 0), v123, v125)), v128, 0, 1, 2, 7);
    v142 = v_shuffle32x4(v128, v128, 3, 3, 7, 7);
    v143 = v_fadd32x4(v141, v141);
    v144 = v_shuffle32x4(v141, v141, 1, 2, 4, 7);
    v145 = v_shuffle32x4(v141, v141, 2, 0, 5, 7);
    v146 = v_shuffle32x4(v143, v143, 1, 2, 4, 7);
    v147 = *(uint128_t *)&local_738[32];
    v148 = v_fmuladd32x4(v145, v143, v_fmul32x4(v146, v142));
    v149 = v_shuffle32x4(v143, v143, 2, 0, 5, 7);
    v150 = v_fmuladd32x4(v_fneg32x4(v142), v149, v_fmul32x4(v144, v143));
    v151 = *(uint128_t *)local_738;
    v152 = v_fmuladd32x4(v_fneg32x4(v149), v145, v_fneg32x4(v_fmuladd32x4(v144, v146, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v153 = *(uint128_t *)&local_738[16];
    v154 = (uint32_t)v152;
    v155 = (uint32_t)v150;
    v156 = (uint32_t)v148;
    *(uint128_t *)local_738 = v_fmuladd32x4(v147, v_shuffle32x4(v150, v150, 2, 2, 6, 6), v_fmuladd32x4(v153, v_shuffle32x4(v148, v148, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v154, v154, 0, 0, 0, 0), v151)));
    *(uint128_t *)&local_738[16] = v_fmuladd32x4(v147, v_shuffle32x4(v148, v148, 2, 2, 6, 6), v_fmuladd32x4(v153, v_shuffle32x4(v152, v152, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), v151)));
    *(uint128_t *)&local_738[32] = v_fmuladd32x4(v147, v_shuffle32x4(v152, v152, 2, 2, 6, 6), v_fmuladd32x4(v153, v_shuffle32x4(v150, v150, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), v151)));
    *(uint128_t *)&local_738[48] = v140;
    sub_14545b8a0(a2, *(uint32_u *)v100, ((struct s_140118050_0 *)(local_738)));
    v157 = *(ptr_u *)&local_828[128];
    if (__builtin_expect(!!(*(uint16_u *)&local_6f8[256] != 0), 1)) {
        v158 = (uint32_t)*(uint16_u *)&local_828[164] << 2;
        v159 = 0;
        do {
            v160 = (uint64_t)v157 + v159 + 24;
            sub_145281cc0(a2, *(uint32_u *)v160, local_6f8);
            sub_14545b7b0(a2, *(uint32_u *)v160, local_738);
            v161 = *(uint128_t *)local_6f8;
            v162 = *(uint128_t *)&local_6f8[16];
            v163 = *(uint128_t *)&local_6f8[32];
            v164 = v_shuffle32x4(v161, v161, 1, 2, 4, 7);
            v165 = v_shuffle32x4(v162, v162, 2, 0, 5, 7);
            v166 = v_shuffle32x4(v161, v161, 2, 0, 5, 7);
            v167 = v_shuffle32x4(v162, v162, 1, 2, 4, 7);
            v168 = v_shuffle32x4(v163, v163, 2, 0, 5, 7);
            v169 = v_shuffle32x4(v163, v163, 1, 2, 4, 7);
            v170 = v_fmuladd32x4(v_fneg32x4(v167), v166, v_fmul32x4(v164, v165));
            v171 = v_fmuladd32x4(v_fneg32x4(v164), v168, v_fmul32x4(v169, v166));
            v172 = v_fmuladd32x4(v_fneg32x4(v169), v165, v_fmul32x4(v168, v167));
            v173 = *(uint128_t *)(local_828 + (v159 << 2) + 608);
            v174 = v_shuffle32x4(v_fmul32x4(v170, v163), 0, 0, 1, 2, 7);
            v175 = v_shuffle32x4(v171, 0, 0, 4, 1, 5);
            v176 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
            v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
            v178 = rcpps(v177);
            v179 = v_shuffle32x4(v172, v170, 0, 4, 1, 5);
            v180 = v_fmul32x4(u128(0x8000000080000000, 0x80000000bf800000), v_fmuladd32x4(v_fmuladd32x4(v178, v177, u128(0xbf800000bf800000, 0xbf800000bf800000)), v178, v_fneg32x4(v178)));
            v181 = (uint32_t)v180;
            v182 = v_fmul32x4(v173, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v183 = v_ftosi_rtz32x4(v_fadd32x4(v182, (v182 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_828[48]));
            v184 = v_sitof32x4(v183);
            v185 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v184, v_fmuladd32x4(v184, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v173, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v186 = v_fmul32x4(v185, v185);
            v187 = v_fmuladd32x4(v186, v_fmuladd32x4(v186, v_fmuladd32x4(v186, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v188 = v_fmuladd32x4(v_fmul32x4(v186, v185), v_fmuladd32x4(v186, v_fmuladd32x4(v186, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v185);
            v189 = v183 & *(uint128_u *)&local_828[96];
            v190 = v_select32x4(v_eq32x4(v189, 0), v188, v187);
            v191 = v_select32x4(v_sub32x4(0, v189), v188, v187);
            v192 = v_select32x4(v_eq32x4(v_sub32x4(v183, v126) & u128(0x200000002, 0x200000002), 0), v191, v191 ^ u128(0x8000000080000000, 0x8000000080000000));
            v193 = v_shuffle32x4(v192, v192, 3, 3, 7, 7);
            v194 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v183 & u128(0x200000002, 0x200000002), 0), v190, v190 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v172, v170, 2, 6, 3, 7), v_shuffle32x4(v171, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v180, v180, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v179, v175, 2, 6, 3, 7), v_shuffle32x4(v180, v180, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), v_shuffle32x4(v179, v175, 0, 4, 1, 5))))), v192, 0, 1, 2, 7);
            v195 = v_fadd32x4(v194, v194);
            v196 = v_shuffle32x4(v194, v194, 1, 2, 4, 7);
            v197 = v_shuffle32x4(v194, v194, 2, 0, 5, 7);
            v198 = v_shuffle32x4(v195, v195, 1, 2, 4, 7);
            v199 = v_shuffle32x4(v195, v195, 2, 0, 5, 7);
            v200 = *(uint128_t *)&local_738[32];
            v201 = v_fmuladd32x4(v197, v195, v_fmul32x4(v198, v193));
            v202 = *(uint128_t *)local_738;
            v203 = v_fmuladd32x4(v_fneg32x4(v193), v199, v_fmul32x4(v196, v195));
            v204 = *(uint128_t *)&local_738[16];
            v205 = v_fmuladd32x4(v_fneg32x4(v199), v197, v_fneg32x4(v_fmuladd32x4(v196, v198, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v206 = (uint32_t)v205;
            v207 = (uint32_t)v203;
            v208 = (uint32_t)v201;
            *(uint128_t *)local_738 = v_fmuladd32x4(v200, v_shuffle32x4(v203, v203, 2, 2, 6, 6), v_fmuladd32x4(v204, v_shuffle32x4(v201, v201, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v206, v206, 0, 0, 0, 0), v202)));
            *(uint128_t *)&local_738[16] = v_fmuladd32x4(v200, v_shuffle32x4(v201, v201, 2, 2, 6, 6), v_fmuladd32x4(v204, v_shuffle32x4(v205, v205, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v207, v207, 0, 0, 0, 0), v202)));
            *(uint128_t *)&local_738[32] = v_fmuladd32x4(v200, v_shuffle32x4(v205, v205, 2, 2, 6, 6), v_fmuladd32x4(v204, v_shuffle32x4(v203, v203, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v208, v208, 0, 0, 0, 0), v202)));
            sub_14545b8a0(a2, *(uint32_u *)v160, ((struct s_140118050_0 *)(local_738)));
            v159 = v159 + 4;
            v126 = u128(0xffffffffffffffff, 0xffffffffffffffff);
        } while (v158 != v159);
    }
    v209 = *(uint32_u *)&local_6f8[240];
    v210 = *(uint128_t *)&local_6f8[64];
    v211 = *(uint16_u *)&local_6f8[96];
    v212 = ((struct s_140001140_32 *)(*(ptr_u *)&local_6f8[80]));
    v213 = *(ptr_u *)&local_6f8[128];
    *(uint128_t *)&local_828[144] = v_shuffle32x4(v209, v209, 0, 0, 0, 0);
    if (__builtin_expect(!!(v211 != 0), 1)) {
        v214 = *(uint16_u *)&local_828[172];
        v215 = (uint128_t)as_u32((float)*(int32_u *)&local_828[168]);
        v216 = v_shuffle32x4(v215, v215, 0, 0, 0, 0);
        v217 = rcpps(v216);
        v218 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v216, v217, u128(0xbf800000bf800000, 0xbf800000bf800000))), v217, v217);
        *(uint128_t *)&local_828[128] = v_fcmp_olt32x4(*(uint128_t *)&local_6f8[368], 0);
        v219 = 6;
        do {
            v220 = ((char *)(v213)) + (v219 << 2);
            v221 = (uint128_t)as_u32((float)(int32_t)(v219 - 5));
            v222 = ~v_fcmp_oeq32x4(0, v216);
            v223 = (uint128_t)as_u32((float)(int32_t)v214);
            v224 = v_fmul32x4(v210, v_select32x4(*(uint128_t *)&local_828[128], v222 & v_fmul32x4(v218, v_shuffle32x4(v223, v223, 0, 0, 0, 0)), v222 & v_fmul32x4(v218, v_shuffle32x4(v221, v221, 0, 0, 0, 0))));
            sub_145281cc0(a2, *(uint32_u *)v220, local_6f8);
            sub_14545b7b0(a2, *(uint32_u *)v220, local_738);
            v225 = *(uint128_t *)local_6f8;
            v226 = *(uint128_t *)&local_6f8[16];
            v227 = *(uint128_t *)&local_6f8[32];
            v228 = v_shuffle32x4(v225, v225, 1, 2, 4, 7);
            v229 = v_shuffle32x4(v226, v226, 2, 0, 5, 7);
            v230 = v_shuffle32x4(v225, v225, 2, 0, 5, 7);
            v231 = v_shuffle32x4(v226, v226, 1, 2, 4, 7);
            v232 = v_shuffle32x4(v227, v227, 2, 0, 5, 7);
            v233 = v_shuffle32x4(v227, v227, 1, 2, 4, 7);
            v234 = v_fmuladd32x4(v_fneg32x4(v231), v230, v_fmul32x4(v228, v229));
            v235 = v_fmuladd32x4(v_fneg32x4(v228), v232, v_fmul32x4(v233, v230));
            v236 = v_fmuladd32x4(v_fneg32x4(v233), v229, v_fmul32x4(v232, v231));
            v237 = v_shuffle32x4(v_fmul32x4(v234, v227), 0, 0, 1, 2, 7);
            v238 = v_shuffle32x4(v235, 0, 0, 4, 1, 5);
            v239 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
            v240 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
            v241 = rcpps(v240);
            v242 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v241, v240, u128(0xbf800000bf800000, 0xbf800000bf800000)), v241, v_fneg32x4(v241)), u128(0x8000000080000000, 0x80000000bf800000));
            v243 = v_shuffle32x4(v236, v234, 0, 4, 1, 5);
            v244 = (uint32_t)v242;
            v245 = v_fmul32x4(v224, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v246 = v_ftosi_rtz32x4(v_fadd32x4(v245, (v245 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_828[48]));
            v247 = v_sitof32x4(v246);
            v248 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v247, v_fmuladd32x4(v247, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v224, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v249 = v_fmul32x4(v248, v248);
            v250 = v_fmuladd32x4(v249, v_fmuladd32x4(v249, v_fmuladd32x4(v249, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v251 = v_fmuladd32x4(v_fmul32x4(v249, v248), v_fmuladd32x4(v249, v_fmuladd32x4(v249, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v248);
            v252 = v246 & *(uint128_u *)&local_828[96];
            v253 = v_select32x4(v_eq32x4(v252, 0), v251, v250);
            v254 = v_select32x4(v_sub32x4(0, v252), v251, v250);
            v255 = v_select32x4(v_eq32x4(v_sub32x4(v246, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v254, v254 ^ u128(0x8000000080000000, 0x8000000080000000));
            v256 = v_shuffle32x4(v255, v255, 3, 3, 7, 7);
            v257 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v246 & u128(0x200000002, 0x200000002), 0), v253, v253 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v236, v234, 2, 6, 3, 7), v_shuffle32x4(v235, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v242, v242, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v243, v238, 2, 6, 3, 7), v_shuffle32x4(v242, v242, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v244, v244, 0, 0, 0, 0), v_shuffle32x4(v243, v238, 0, 4, 1, 5))))), v255, 0, 1, 2, 7);
            v258 = v_fadd32x4(v257, v257);
            v259 = v_shuffle32x4(v257, v257, 1, 2, 4, 7);
            v260 = v_shuffle32x4(v257, v257, 2, 0, 5, 7);
            v261 = v_shuffle32x4(v258, v258, 1, 2, 4, 7);
            v262 = v_shuffle32x4(v258, v258, 2, 0, 5, 7);
            v263 = *(uint128_t *)&local_738[32];
            v264 = v_fmuladd32x4(v260, v258, v_fmul32x4(v261, v256));
            v265 = *(uint128_t *)local_738;
            v266 = v_fmuladd32x4(v_fneg32x4(v256), v262, v_fmul32x4(v259, v258));
            v267 = *(uint128_t *)&local_738[16];
            v268 = v_fmuladd32x4(v_fneg32x4(v262), v260, v_fneg32x4(v_fmuladd32x4(v259, v261, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v269 = (uint32_t)v268;
            v270 = (uint32_t)v266;
            v271 = (uint32_t)v264;
            *(uint128_t *)local_738 = v_fmuladd32x4(v263, v_shuffle32x4(v266, v266, 2, 2, 6, 6), v_fmuladd32x4(v267, v_shuffle32x4(v264, v264, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v269, v269, 0, 0, 0, 0), v265)));
            *(uint128_t *)&local_738[16] = v_fmuladd32x4(v263, v_shuffle32x4(v264, v264, 2, 2, 6, 6), v_fmuladd32x4(v267, v_shuffle32x4(v268, v268, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v270, v270, 0, 0, 0, 0), v265)));
            *(uint128_t *)&local_738[32] = v_fmuladd32x4(v263, v_shuffle32x4(v268, v268, 2, 2, 6, 6), v_fmuladd32x4(v267, v_shuffle32x4(v266, v266, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v271, v271, 0, 0, 0, 0), v265)));
            sub_14545b8a0(a2, *(uint32_u *)v220, ((struct s_140118050_0 *)(local_738)));
            v219 = v219 + 1;
            v214 = v214 - 1;
        } while (v214 != 0);
    }
    v272 = v_fmul32x4(*(uint128_t *)&local_828[144], *(uint128_u *)&local_828[80]);
    if (__builtin_expect(!!(*(uint16_u *)&local_6f8[112] != 0), 1)) {
        v273 = *(uint128_t *)&local_6f8[288];
        v274 = *(uint16_u *)&local_828[176];
        v275 = v_fmul32x4(v273, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v276 = v_ftosi_rtz32x4(v_fadd32x4(v275, (v275 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_828[48]));
        v277 = v_sitof32x4(v276);
        v278 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v277, v_fmuladd32x4(v277, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v273, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v279 = v_fmul32x4(v278, v278);
        v280 = v_fmuladd32x4(v279, v_fmuladd32x4(v279, v_fmuladd32x4(v279, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v281 = v_fmuladd32x4(v_fmul32x4(v279, v278), v_fmuladd32x4(v279, v_fmuladd32x4(v279, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v278);
        v282 = v276 & *(uint128_u *)&local_828[96];
        v283 = v_sub32x4(0, v282);
        v284 = v_select32x4(v_eq32x4(v282, 0), v281, v280);
        v285 = v_select32x4(v283, v281, v280);
        v286 = v_eq32x4(v_sub32x4(v276, v_eq32x4(v283, v283)) & u128(0x200000002, 0x200000002), 0);
        v287 = 0;
        do {
            v288 = (uint64_t)v212 + (v287 << 2) + 24;
            sub_145281cc0(a2, *(uint32_u *)v288, local_6f8);
            sub_14545b7b0(a2, *(uint32_u *)v288, local_738);
            v289 = *(uint128_t *)local_6f8;
            v290 = *(uint128_t *)&local_6f8[16];
            v291 = *(uint128_t *)&local_6f8[32];
            v292 = v_shuffle32x4(v289, v289, 1, 2, 4, 7);
            v293 = v_shuffle32x4(v290, v290, 2, 0, 5, 7);
            v294 = v_shuffle32x4(v289, v289, 2, 0, 5, 7);
            v295 = v_shuffle32x4(v290, v290, 1, 2, 4, 7);
            v296 = v_shuffle32x4(v291, v291, 2, 0, 5, 7);
            v297 = v_shuffle32x4(v291, v291, 1, 2, 4, 7);
            v298 = v_fmuladd32x4(v_fneg32x4(v295), v294, v_fmul32x4(v292, v293));
            v299 = v_fmuladd32x4(v_fneg32x4(v292), v296, v_fmul32x4(v297, v294));
            v300 = v_fmuladd32x4(v_fneg32x4(v297), v293, v_fmul32x4(v296, v295));
            v301 = v_shuffle32x4(v_fmul32x4(v298, v291), 0, 0, 1, 2, 7);
            v302 = v_shuffle32x4(v299, 0, 0, 4, 1, 5);
            v303 = v_fadd32x4(v_shuffle32x4(v301, v301, 0, 2, 4, 6), v_shuffle32x4(v301, v301, 1, 3, 5, 7));
            v304 = v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7));
            v305 = rcpps(v304);
            v306 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v305, v304, u128(0xbf800000bf800000, 0xbf800000bf800000)), v305, v_fneg32x4(v305)), u128(0x8000000080000000, 0x80000000bf800000));
            v307 = v_shuffle32x4(v300, v298, 0, 4, 1, 5);
            v308 = (uint32_t)v306;
            v309 = v_select32x4(v286, v285, v285 ^ u128(0x8000000080000000, 0x8000000080000000));
            v310 = v_shuffle32x4(v309, v309, 3, 3, 7, 7);
            v311 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v276 & u128(0x200000002, 0x200000002), 0), v284, v284 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v300, v298, 2, 6, 3, 7), v_shuffle32x4(v299, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v306, v306, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v307, v302, 2, 6, 3, 7), v_shuffle32x4(v306, v306, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v308, v308, 0, 0, 0, 0), v_shuffle32x4(v307, v302, 0, 4, 1, 5))))), v309, 0, 1, 2, 7);
            v312 = v_fadd32x4(v311, v311);
            v313 = v_shuffle32x4(v311, v311, 1, 2, 4, 7);
            v314 = v_shuffle32x4(v311, v311, 2, 0, 5, 7);
            v315 = v_shuffle32x4(v312, v312, 1, 2, 4, 7);
            v316 = v_shuffle32x4(v312, v312, 2, 0, 5, 7);
            v317 = v_fmuladd32x4(v314, v312, v_fmul32x4(v315, v310));
            v318 = *(uint128_t *)local_738;
            v319 = v_fmuladd32x4(v_fneg32x4(v310), v316, v_fmul32x4(v313, v312));
            v320 = *(uint128_t *)&local_738[16];
            v321 = v_fmuladd32x4(v_fneg32x4(v316), v314, v_fneg32x4(v_fmuladd32x4(v313, v315, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v322 = (uint32_t)v321;
            v323 = (uint32_t)v319;
            v324 = (uint32_t)v317;
            v325 = *(uint128_t *)&local_738[32];
            *(uint128_t *)local_738 = v_fmuladd32x4(v325, v_shuffle32x4(v319, v319, 2, 2, 6, 6), v_fmuladd32x4(v320, v_shuffle32x4(v317, v317, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v322, v322, 0, 0, 0, 0), v318)));
            *(uint128_t *)&local_738[16] = v_fmuladd32x4(v325, v_shuffle32x4(v317, v317, 2, 2, 6, 6), v_fmuladd32x4(v320, v_shuffle32x4(v321, v321, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v323, v323, 0, 0, 0, 0), v318)));
            *(uint128_t *)&local_738[32] = v_fmuladd32x4(v325, v_shuffle32x4(v321, v321, 2, 2, 6, 6), v_fmuladd32x4(v320, v_shuffle32x4(v319, v319, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v324, v324, 0, 0, 0, 0), v318)));
            sub_14545b8a0(a2, *(uint32_u *)v288, ((struct s_140118050_0 *)(local_738)));
            v287 = v287 + 1;
        } while (v274 != v287);
    }
    sub_145281cc0(a2, *(uint32_u *)v212->f0x8_64, local_6f8);
    sub_14545b7b0(a2, *(uint32_u *)v212->f0x8_64, local_738);
    v326 = *(uint128_t *)local_6f8;
    v327 = *(uint128_t *)&local_6f8[16];
    v328 = *(uint128_t *)&local_6f8[32];
    v329 = v_shuffle32x4(v326, v326, 1, 2, 4, 7);
    v330 = v_shuffle32x4(v327, v327, 2, 0, 5, 7);
    v331 = v_shuffle32x4(v326, v326, 2, 0, 5, 7);
    v332 = v_shuffle32x4(v327, v327, 1, 2, 4, 7);
    v333 = v_shuffle32x4(v328, v328, 2, 0, 5, 7);
    v334 = v_shuffle32x4(v328, v328, 1, 2, 4, 7);
    v335 = v_fmuladd32x4(v_fneg32x4(v332), v331, v_fmul32x4(v329, v330));
    v336 = v_fmuladd32x4(v_fneg32x4(v334), v330, v_fmul32x4(v332, v333));
    v337 = v_fmuladd32x4(v_fneg32x4(v329), v333, v_fmul32x4(v334, v331));
    v338 = v_shuffle32x4(v_fmul32x4(v335, v328), 0, 0, 1, 2, 7);
    v339 = v_fadd32x4(v_shuffle32x4(v338, v338, 0, 2, 4, 6), v_shuffle32x4(v338, v338, 1, 3, 5, 7));
    v340 = v_fadd32x4(v_shuffle32x4(v339, v339, 0, 2, 4, 6), v_shuffle32x4(v339, v339, 1, 3, 5, 7));
    v341 = rcpps(v340);
    v342 = v_shuffle32x4(v337, 0, 0, 4, 1, 5);
    v343 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v341, v340, u128(0xbf800000bf800000, 0xbf800000bf800000))), v341, v341), 0x3f800000);
    v344 = v_shuffle32x4(v336, v335, 0, 4, 1, 5);
    v345 = (uint32_t)v343;
    v346 = *(uint128_t *)&local_6f8[160];
    v347 = v_fmul32x4(v346, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v348 = *(uint128_t *)&local_828[96];
    v349 = (v347 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_828[48];
    v350 = v_ftosi_rtz32x4(v_fadd32x4(v347, v349));
    v351 = v_sitof32x4(v350);
    v352 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v351, v_fmuladd32x4(v351, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v346)));
    v353 = v_fmul32x4(v352, v352);
    v354 = v_fmuladd32x4(v353, v_fmuladd32x4(v353, v_fmuladd32x4(v353, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v355 = v_fmuladd32x4(v_fmul32x4(v353, v352), v_fmuladd32x4(v353, v_fmuladd32x4(v353, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v352);
    v356 = v348 & v350;
    v357 = v_select32x4(v_eq32x4(v356, 0), v355, v354);
    v358 = v_select32x4(v_sub32x4(0, v356), v355, v354);
    v359 = v_select32x4(v_eq32x4(v_sub32x4(v350, v_eq32x4(v349, v349)) & u128(0x200000002, 0x200000002), 0), v358, v358 ^ u128(0x8000000080000000, 0x8000000080000000));
    v360 = v_shuffle32x4(v359, v359, 3, 3, 7, 7);
    v361 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v350 & u128(0x200000002, 0x200000002), 0), v357, v357 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v336, v335, 2, 6, 3, 7), v_shuffle32x4(v337, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v343, v343, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v344, v342, 2, 6, 3, 7), v_shuffle32x4(v343, v343, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v345, v345, 0, 0, 0, 0), v_shuffle32x4(v344, v342, 0, 4, 1, 5))))), v359, 0, 1, 2, 7);
    v362 = v_fadd32x4(v361, v361);
    v363 = v_shuffle32x4(v361, v361, 1, 2, 4, 7);
    v364 = v_shuffle32x4(v361, v361, 2, 0, 5, 7);
    v365 = v_shuffle32x4(v362, v362, 1, 2, 4, 7);
    v366 = v_shuffle32x4(v362, v362, 2, 0, 5, 7);
    v367 = v_fmuladd32x4(v364, v362, v_fmul32x4(v365, v360));
    v368 = *(uint128_t *)local_738;
    v369 = v_fmuladd32x4(v_fneg32x4(v360), v366, v_fmul32x4(v363, v362));
    v370 = *(uint128_t *)&local_738[16];
    v371 = v_fmuladd32x4(v_fneg32x4(v366), v364, v_fneg32x4(v_fmuladd32x4(v363, v365, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v372 = (uint32_t)v371;
    v373 = (uint32_t)v369;
    v374 = (uint32_t)v367;
    v375 = *(uint128_t *)&local_738[32];
    *(uint128_t *)local_738 = v_fmuladd32x4(v375, v_shuffle32x4(v369, v369, 2, 2, 6, 6), v_fmuladd32x4(v370, v_shuffle32x4(v367, v367, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v372, v372, 0, 0, 0, 0), v368)));
    *(uint128_t *)&local_738[16] = v_fmuladd32x4(v375, v_shuffle32x4(v367, v367, 2, 2, 6, 6), v_fmuladd32x4(v370, v_shuffle32x4(v371, v371, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v373, v373, 0, 0, 0, 0), v368)));
    *(uint128_t *)&local_738[32] = v_fmuladd32x4(v375, v_shuffle32x4(v371, v371, 2, 2, 6, 6), v_fmuladd32x4(v370, v_shuffle32x4(v369, v369, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v374, v374, 0, 0, 0, 0), v368)));
    sub_14545b8a0(a2, *(uint32_u *)v212->f0x8_64, ((struct s_140118050_0 *)(local_738)));
    v376 = *(uint128_t *)&local_828[48];
    v377 = v_fmul32x4(v272, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v378 = v_ftosi_rtz32x4(v_fadd32x4(v377, (v377 & u128(0x8000000080000000, 0x8000000080000000)) | v376));
    v379 = v_sitof32x4(v378);
    v380 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v379, v_fmuladd32x4(v379, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v272));
    v381 = v_fmul32x4(v380, v380);
    v382 = v_fmuladd32x4(v381, v_fmuladd32x4(v381, v_fmuladd32x4(v381, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v383 = v_fmuladd32x4(v_fmul32x4(v380, v381), v_fmuladd32x4(v381, v_fmuladd32x4(v381, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v380);
    v384 = v348 & v378;
    v385 = v_eq32x4(v380, v380);
    v386 = v_select32x4(v_eq32x4(v384, 0), v383, v382);
    v387 = v_select32x4(v_sub32x4(0, v384), v383, v382);
    v388 = v_select32x4(v_eq32x4(v378 & u128(0x200000002, 0x200000002), 0), v386, v386 ^ u128(0x8000000080000000, 0x8000000080000000));
    v389 = v_select32x4(v_eq32x4(v_sub32x4(v378, v385) & u128(0x200000002, 0x200000002), 0), v387, v387 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint64_u *)local_2d8 = 0x3f800000;
    *(uint64_u *)&local_2d8[8] = 0;
    *(uint128_t *)&local_2d8[16] = v_shuffle32x4(v_shuffle32x4(0, v388, 0, 4, 1, 5), v389, 0, 4, 1, 5);
    v390 = *(uint128_t *)&local_828[112];
    *(uint128_t *)&local_2d8[32] = v_shuffle32x4(v_shuffle32x4(0, v389, 0, 4, 1, 5), v388 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    v391 = (struct s_144ee2e80_0 *)v99->f0x10_64;
    v392 = (void *)v99->f0x18_64;
    v393 = v_fmul32x4(v390, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v394 = v_fadd32x4(v393, (v393 & u128(0x8000000080000000, 0x8000000080000000)) | v376);
    v395 = ((uint64_t)(sub_144ee2e80(v391, v392, 0)));
    v396 = local_3c8;
    *(uint64_u *)&local_6f8[160] = 0x8000000080000000;
    *(uint64_u *)&local_6f8[168] = 0x8000000080000000;
    *(uint64_u *)&local_828[80] = 0x200000002;
    *(uint64_u *)&local_828[88] = 0x200000002;
    *(uint64_u *)&local_828[112] = v395;
    *(uint128_t *)&local_6f8[112] = v396;
    *(uint128_t *)&local_6f8[96] = local_408;
    v397 = v_ftosi_rtz32x4(v394);
    v398 = local_348;
    v399 = v_sitof32x4(v397);
    *(uint128_t *)&local_6f8[64] = v398;
    v400 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v399, v_fmuladd32x4(v399, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v390, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v401 = v_fmul32x4(v400, v400);
    v402 = v_fmuladd32x4(v_fmul32x4(v400, v401), v_fmuladd32x4(v401, v_fmuladd32x4(v401, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v400);
    v403 = v_fmuladd32x4(v401, v_fmuladd32x4(v401, v_fmuladd32x4(v401, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v404 = v348 & v397;
    v405 = v_select32x4(v_eq32x4(v404, 0), v402, v403);
    v406 = v_select32x4(v_sub32x4(0, v404), v402, v403);
    v407 = v_select32x4(v_eq32x4(v397 & u128(0x200000002, 0x200000002), 0), v405, v405 ^ u128(0x8000000080000000, 0x8000000080000000));
    v408 = v_select32x4(v_eq32x4(v_sub32x4(v397, v385) & u128(0x200000002, 0x200000002), 0), v406, v406 ^ u128(0x8000000080000000, 0x8000000080000000));
    v409 = local_388;
    v410 = v_shuffle32x4(v408, v408, 3, 3, 7, 7);
    *(uint128_t *)&local_6f8[128] = v410 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_828[144] = v409;
    v411 = 0;
    v412 = ((uint64_t)local_6f8 & 0xffffffffffffff00) | 1;
    for (;;) {
        *(uint64_u *)&local_6f8[80] = ((uint64_u)(sub_144ee2e80(v391, v392, (uint16_t)(v411 | 2))));
        v413 = (struct s_141919c90_50 *)sub_144ee2e80(v391, v392, (uint16_t)(v411 | 8));
        v414 = (struct s_141919c90_51 *)sub_144ee2e80(v391, v392, (uint16_t)(v411 | 0xa));
        v415 = *(uint128_t *)&local_6f8[112];
        *(uint32_u *)&local_828[128] = v412;
        v416 = ((uint8_t)v412 & 1) != 0;
        v417 = v416 ? (uint64_t)local_1e8 : (uint64_t)local_228;
        v418 = v416 ? (uint64_t)&local_3c8 : (uint64_t)&local_408;
        v419 = (v416 ? *(uint64_u *)&local_828[72] : *(uint64_u *)&local_6f8[272]) + 24;
        v420 = *(uint32_u *)v419;
        if (__builtin_expect(!!(!v416), 0)) {
            v415 = *(uint128_t *)&local_6f8[96];
        }
        v421 = *(uint128_t *)&local_6f8[128];
        v422 = v416 ? (uint64_t)&local_348 : (uint64_t)&local_388;
        if (__builtin_expect(!!(!v416), 0)) {
            v398 = *(uint128_t *)&local_828[144];
        }
        v423 = v416 ? (uint64_t)local_168 : (uint64_t)local_1a8;
        sub_14545b7b0(a2, v420, local_6f8);
        v424 = *(uint128_t *)(v418 + 16);
        v425 = v_shuffle32x4(v415, v415, 1, 2, 4, 7);
        v426 = *(uint128_t *)(v418 + 32);
        v427 = v_shuffle32x4(v415, v415, 2, 0, 5, 7);
        v428 = v_shuffle32x4(v424, v424, 2, 0, 5, 7);
        v429 = v_shuffle32x4(v424, v424, 1, 2, 4, 7);
        v430 = v_shuffle32x4(v426, v426, 2, 0, 5, 7);
        v431 = v_shuffle32x4(v426, v426, 1, 2, 4, 7);
        v432 = v_fmuladd32x4(v_fneg32x4(v429), v427, v_fmul32x4(v425, v428));
        v433 = v_fmuladd32x4(v_fneg32x4(v431), v428, v_fmul32x4(v430, v429));
        v434 = v_fmuladd32x4(v_fneg32x4(v425), v430, v_fmul32x4(v431, v427));
        v435 = v_shuffle32x4(v_fmul32x4(v432, v426), 0, 0, 1, 2, 7);
        v436 = v_fadd32x4(v_shuffle32x4(v435, v435, 0, 2, 4, 6), v_shuffle32x4(v435, v435, 1, 3, 5, 7));
        v437 = v_shuffle32x4(v434, 0, 0, 4, 1, 5);
        v438 = v_fadd32x4(v_shuffle32x4(v436, v436, 0, 2, 4, 6), v_shuffle32x4(v436, v436, 1, 3, 5, 7));
        v439 = rcpps(v438);
        v440 = v_shuffle32x4(v433, v432, 0, 4, 1, 5);
        v441 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v439, v438, u128(0xbf800000bf800000, 0xbf800000bf800000)), v439, v_fneg32x4(v439)), u128(0x8000000080000000, 0x80000000bf800000));
        v442 = (uint32_t)v441;
        v443 = v_shuffle32x4(v_fmul32x4(v407, v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v433, v432, 2, 6, 3, 7), v_shuffle32x4(v434, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v441, v441, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v440, v437, 2, 6, 3, 7), v_shuffle32x4(v441, v441, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v442, v442, 0, 0, 0, 0), v_shuffle32x4(v440, v437, 0, 4, 1, 5))))), v408, 0, 1, 2, 7);
        v444 = v_fadd32x4(v443, v443);
        v445 = v_shuffle32x4(v443, v443, 1, 2, 4, 7);
        v446 = v_shuffle32x4(v443, v443, 2, 0, 5, 7);
        v447 = v_shuffle32x4(v444, v444, 1, 2, 4, 7);
        v448 = v_shuffle32x4(v444, v444, 2, 0, 5, 7);
        v449 = v_fmuladd32x4(v446, v444, v_fmul32x4(v410, v447));
        v450 = *(uint128_t *)local_6f8;
        v451 = v_fmuladd32x4(v421, v448, v_fmul32x4(v445, v444));
        v452 = v_fmuladd32x4(v_fneg32x4(v448), v446, v_fneg32x4(v_fmuladd32x4(v445, v447, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v453 = *(uint128_t *)&local_6f8[16];
        v454 = (uint32_t)v452;
        v455 = (uint32_t)v451;
        v456 = (uint32_t)v449;
        v457 = *(uint128_t *)&local_6f8[32];
        *(uint128_t *)local_6f8 = v_fmuladd32x4(v457, v_shuffle32x4(v451, v451, 2, 2, 6, 6), v_fmuladd32x4(v453, v_shuffle32x4(v449, v449, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v454, v454, 0, 0, 0, 0), v450)));
        *(uint128_t *)&local_6f8[16] = v_fmuladd32x4(v457, v_shuffle32x4(v449, v449, 2, 2, 6, 6), v_fmuladd32x4(v453, v_shuffle32x4(v452, v452, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v455, v455, 0, 0, 0, 0), v450)));
        *(uint128_t *)&local_6f8[32] = v_fmuladd32x4(v457, v_shuffle32x4(v452, v452, 2, 2, 6, 6), v_fmuladd32x4(v453, v_shuffle32x4(v451, v451, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v456, v456, 0, 0, 0, 0), v450)));
        sub_14545b8a0(a2, *(uint32_u *)v419, ((struct s_140118050_0 *)(local_6f8)));
        v458 = *(uint128_t *)(v422 + 48);
        v413->f0x2c_32 = 1;
        *(uint128_t *)(((char *)((void *)v413)) + 48) = v458;
        v413->f0x5c_32 = 0x3f800000;
        v459 = *(uint128_t *)(v422 + 16);
        v460 = *(uint128_t *)(v422 + 32);
        v461 = v_shuffle32x4(v460, v_shuffle32x4(v398, v459, 0, 5, 2, 3), 4, 5, 2, 3);
        v462 = v_fadd32x4(v_shuffle32x4(v461, v461, 2, 0, 5, 6), v_shuffle32x4(v461, v461, 1, 2, 4, 5));
        v463 = v_fadd32x4(v462, v_shuffle32x4(v461, v461, 0, 1, 6, 4));
        v464 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v461, v462), v463, 0, 1, 2, 7));
        v465 = (uint32_t)v_fcmp_olt32x4(0, v463);
        v466 = rsqrtps(v464);
        v467 = v_shuffle32x4(v_shuffle32x4(v398, v459, 4, 5, 2, 3), v460, 0, 5, 2, 3);
        v468 = v_shuffle32x4(v_shuffle32x4(v459, v460, 4, 5, 2, 3), v398, 2, 0, 5, 4);
        v469 = v_shuffle32x4(v467, v467, 1, 2, 4, 4);
        v470 = v_fadd32x4(v468, v469);
        v471 = v_fsub32x4(v468, v469);
        v472 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v466, v466), v464), u128(0x3f0000003f000000, 0x3f0000003f000000)), v466, v466), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v473 = v_shuffle32x4(v470, v471, 4, 1, 2, 3);
        v474 = v_shuffle32x4(v470, v471, 0, 5, 2, 3);
        v475 = (uint32_t)v472;
        v476 = (uint32_t)v398;
        v477 = v_shuffle32x4(v476, v476, 0, 0, 0, 0);
        v478 = *(uint32_u *)(v422 + 20);
        v479 = v_shuffle32x4(v478, v478, 0, 0, 0, 0);
        v480 = *(uint32_u *)(v422 + 40);
        v481 = v_shuffle32x4(v480, v480, 0, 0, 0, 0);
        *(uint128_t *)(((char *)((void *)v414)) + 32) = v_select32x4(v_shuffle32x4(v465, v465, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v472, v472, 3, 3, 7, 7), v_shuffle32x4(v471, v464, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v477, v481) & v_fcmp_olt32x4(v479, v481), v_fmul32x4(v_shuffle32x4(v472, v472, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v470, v471, 1, 0, 6, 6), v464, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v477, v479), v_fmul32x4(v_shuffle32x4(v472, v472, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v474, v474, 1, 2), v464, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v473, v473, 0, 2, 5, 4), v464, 4, 1, 2, 3), v_shuffle32x4(v475, v475, 0, 0, 0, 0)))));
        *(uint128_t *)(((char *)((void *)v414)) + 48) = v458;
        v414->f0x5c_32 = 0x3f800000;
        local_568 = *(uint128_t *)(v423 + 48);
        sub_14191ca10(((struct s_140103c40_33 *)(v417)), local_2d8, &local_568);
        v482 = *(uint128_t *)(v417 + 48);
        v483 = ((struct s_1404af9f0_34 *)(*(ptr_u *)&local_828[112]));
        v484 = *(uint8_t *)&local_828[128] & 1;
        v483->f0x2c_32 = 1;
        *(uint128_t *)(((char *)((void *)v483)) + 48) = v482;
        v483->f0x5c_32 = 0x3f800000;
        v485 = ((struct s_140004850_16 *)(*(ptr_u *)&local_6f8[80]));
        v486 = *(uint128_t *)v417;
        v487 = *(uint128_t *)(v417 + 16);
        v488 = *(uint128_t *)(v417 + 32);
        v489 = *(uint32_u *)(v417 + 40);
        v490 = v_shuffle32x4(v489, v489, 0, 0, 0, 0);
        v491 = v_shuffle32x4(v488, v_shuffle32x4(v486, v487, 0, 5, 2, 3), 4, 5, 2, 3);
        v492 = v_fadd32x4(v_shuffle32x4(v491, v491, 2, 0, 5, 6), v_shuffle32x4(v491, v491, 1, 2, 4, 5));
        v493 = v_fadd32x4(v492, v_shuffle32x4(v491, v491, 0, 1, 6, 4));
        v494 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v491, v492), v493, 0, 1, 2, 7));
        v495 = (uint32_t)v_fcmp_olt32x4(0, v493);
        v496 = rsqrtps(v494);
        v497 = v_shuffle32x4(v_shuffle32x4(v487, v488, 4, 5, 2, 3), v486, 2, 0, 5, 4);
        v498 = v_shuffle32x4(v_shuffle32x4(v486, v487, 4, 5, 2, 3), v488, 0, 5, 2, 3);
        v499 = v_shuffle32x4(v498, v498, 1, 2, 4, 4);
        v500 = v_fadd32x4(v497, v499);
        v501 = v_fsub32x4(v497, v499);
        v502 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v496, v496), v494), u128(0x3f0000003f000000, 0x3f0000003f000000)), v496, v496), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v503 = v_shuffle32x4(v500, v501, 4, 1, 2, 3);
        v504 = v_shuffle32x4(v500, v501, 0, 5, 2, 3);
        v505 = (uint32_t)v502;
        v506 = *(uint32_u *)v417;
        v507 = v_shuffle32x4(v506, v506, 0, 0, 0, 0);
        v508 = *(uint32_u *)(v417 + 20);
        v509 = v_shuffle32x4(v508, v508, 0, 0, 0, 0);
        *(uint128_t *)(((char *)((void *)v485)) + 32) = v_select32x4(v_shuffle32x4(v495, v495, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v502, v502, 3, 3, 7, 7), v_shuffle32x4(v501, v494, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v509, v490) & v_fcmp_olt32x4(v507, v490), v_fmul32x4(v_shuffle32x4(v502, v502, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v500, v501, 1, 0, 6, 6), v494, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v507, v509), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v504, v504, 1, 2), v494, 0, 5, 2, 3), v_shuffle32x4(v502, v502, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v505, v505, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v503, v503, 0, 2, 5, 4), v494, 4, 1, 2, 3)))));
        *(uint128_t *)(((char *)((void *)v485)) + 48) = v482;
        v485->f0x5c_32 = 0x3f800000;
        if (v484 != 0) goto continue_14191b9ca;
        v510 = *(uint128_t *)&local_6f8[176];
        v511 = *(uint128_t *)&local_6f8[160];
        v512 = v_fmul32x4(v510, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v513 = (v511 & v512) | *(uint128_u *)&local_828[48];
        v514 = v_ftosi_rtz32x4(v_fadd32x4(v512, v513));
        v515 = v_sitof32x4(v514);
        v516 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v515, v_fmuladd32x4(v515, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v510));
        v517 = v_fmul32x4(v516, v516);
        v518 = *(uint128_t *)&local_828[48];
        v519 = *(uint128_t *)&local_828[96];
        v520 = v_fmuladd32x4(v_fmul32x4(v517, v516), v_fmuladd32x4(v517, v_fmuladd32x4(v517, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v516);
        v521 = *(uint128_t *)&local_828[80];
        v522 = v_fmuladd32x4(v517, v_fmuladd32x4(v517, v_fmuladd32x4(v517, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v523 = v519 & v514;
        v524 = v_select32x4(v_eq32x4(v523, 0), v520, v522);
        v525 = v_select32x4(v_sub32x4(0, v523), v520, v522);
        v526 = v_select32x4(v_eq32x4(v514 & v521, 0), v524, v511 ^ v524);
        v527 = *(uint128_t *)&local_6f8[192];
        v528 = v_select32x4(v_eq32x4(v_sub32x4(v514, v_eq32x4(v513, v513)) & v521, 0), v525, v511 ^ v525);
        *(uint64_u *)local_308 = 0x3f800000;
        *(uint64_u *)&local_308[8] = 0;
        v529 = *(uint128_t *)&local_6f8[208];
        *(uint128_t *)&local_308[16] = v_shuffle32x4(v_shuffle32x4(0, v526, 0, 4, 1, 5), v528, 0, 4, 1, 5);
        *(uint128_t *)&local_308[32] = v_shuffle32x4(v_shuffle32x4(0, v528, 0, 4, 1, 5), v511 ^ v526, 0, 4, 1, 5);
        v530 = v_fmul32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v529), v527);
        v531 = v_fmul32x4(v530, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v532 = v_fmul32x4(v529, v527);
        v533 = v_fmul32x4(v532, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v534 = v_ftosi_rtz32x4(v_fadd32x4(v531, v518 | (v511 & v531)));
        *(uint128_t *)&local_6f8[272] = v_fmul32x4(v532, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v535 = v_sitof32x4(v534);
        v536 = v_ftosi_rtz32x4(v_fadd32x4(v533, v518 | (v511 & v533)));
        *(uint128_t *)&local_828[48] = *(uint128_t *)local_4d8;
        v537 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v535, v_fmuladd32x4(v535, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v530, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        *(uint128_t *)&local_828[128] = *(uint128_t *)&local_4d8[16];
        v538 = v_fmul32x4(v537, v537);
        *(uint128_t *)&local_6f8[80] = *(uint128_t *)&local_4d8[32];
        v539 = v_fmuladd32x4(v538, v_fmuladd32x4(v538, v_fmuladd32x4(v538, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)&local_6f8[96] = *(uint128_t *)local_518;
        v540 = v_fmuladd32x4(v_fmul32x4(v538, v537), v_fmuladd32x4(v538, v_fmuladd32x4(v538, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v537);
        v541 = v519 & v534;
        *(uint128_t *)&local_828[144] = *(uint128_t *)&local_518[16];
        v542 = v_select32x4(v_eq32x4(v541, 0), v540, v539);
        v543 = v_select32x4(v_sub32x4(0, v541), v540, v539);
        *(uint128_t *)&local_6f8[64] = *(uint128_t *)&local_518[32];
        v544 = *(uint128_t *)&local_558[32];
        *(uint128_t *)&local_6f8[128] = v_select32x4(v_eq32x4(v534 & v521, 0), v542, v511 ^ v542);
        *(uint128_t *)&local_6f8[144] = v544;
        v545 = local_448;
        v546 = v_select32x4(v_eq32x4(v_sub32x4(v534, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v521, 0), v543, v511 ^ v543);
        v547 = *(uint128_t *)local_558;
        v548 = *(uint128_t *)&local_558[16];
        *(uint128_t *)&local_6f8[112] = v546;
        v549 = v_shuffle32x4(v546, v546, 3, 3, 7, 7);
        *(uint128_t *)&local_6f8[208] = v549;
        *(uint128_t *)&local_6f8[192] = v511 ^ v549;
        *(uint128_t *)&local_6f8[176] = v545;
        v550 = local_488;
        *(uint128_t *)&local_6f8[256] = v547;
        *(uint128_t *)&local_6f8[240] = v548;
        *(uint128_t *)&local_6f8[224] = v550;
        v551 = 0;
        v552 = 1;
        for (;;) {
            v553 = ((struct s_141919c90_56 *)(*(ptr_u *)&local_828[40]));
            v554 = (struct s_144ee2e80_0 *)v553->f0x10_64;
            v555 = (void *)v553->f0x18_64;
            v556 = (struct s_141919c90_57 *)sub_144ee2e80(v554, v555, (uint16_t)(v551 | 0xe));
            *(uint64_u *)&local_828[72] = ((uint64_u)(sub_144ee2e80(v554, v555, (uint16_t)(v551 | 4))));
            v557 = ((uint64_t)(sub_144ee2e80(v554, v555, (uint16_t)(v551 | 6))));
            v558 = (struct s_1453d8fb0_0 *)v553->f0x8_64;
            *(uint64_u *)&local_828[112] = v557;
            v559 = (struct s_141919c90_58 *)sub_1453d8fb0(v558, (uint16_t)(v551 | 8));
            sub_14545b7b0(a2, v559->f0x18_32, local_6f8);
            v560 = v552 & 1;
            v561 = v560 != 0;
            v562 = v561 ? (uint64_t)local_268 : (uint64_t)local_2a8;
            if (v561) {
                v563 = *(uint128_t *)&local_828[48];
                v564 = *(uint128_t *)&local_828[128];
                v565 = *(uint128_t *)&local_6f8[80];
            } else {
                v563 = *(uint128_t *)&local_6f8[96];
                v564 = *(uint128_t *)&local_828[144];
                v565 = *(uint128_t *)&local_6f8[64];
            }
            v566 = v_shuffle32x4(v563, v563, 1, 2, 4, 7);
            v567 = v_shuffle32x4(v564, v564, 2, 0, 5, 7);
            v568 = v_shuffle32x4(v563, v563, 2, 0, 5, 7);
            v569 = v_shuffle32x4(v564, v564, 1, 2, 4, 7);
            v570 = v_shuffle32x4(v565, v565, 2, 0, 5, 7);
            v571 = v_shuffle32x4(v565, v565, 1, 2, 4, 7);
            v572 = *(uint128_t *)&local_6f8[80];
            v573 = *(uint128_t *)&local_828[128];
            v574 = *(uint128_t *)&local_828[48];
            v575 = v_fmuladd32x4(v_fneg32x4(v569), v568, v_fmul32x4(v566, v567));
            v576 = v_fmuladd32x4(v_fneg32x4(v566), v570, v_fmul32x4(v571, v568));
            v577 = v_fmuladd32x4(v_fneg32x4(v571), v567, v_fmul32x4(v569, v570));
            v578 = v_shuffle32x4(v_fmul32x4(v575, v565), 0, 0, 1, 2, 7);
            v579 = v_shuffle32x4(v576, 0, 0, 4, 1, 5);
            v580 = v_fadd32x4(v_shuffle32x4(v578, v578, 0, 2, 4, 6), v_shuffle32x4(v578, v578, 1, 3, 5, 7));
            v581 = v_fadd32x4(v_shuffle32x4(v580, v580, 0, 2, 4, 6), v_shuffle32x4(v580, v580, 1, 3, 5, 7));
            v582 = rcpps(v581);
            v583 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v582, v581, u128(0xbf800000bf800000, 0xbf800000bf800000))), v582, v582), 0x3f800000);
            v584 = v_shuffle32x4(v577, v575, 0, 4, 1, 5);
            v585 = (uint32_t)v583;
            v586 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v577, v575, 2, 6, 3, 7), v_shuffle32x4(v576, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v583, v583, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v584, v579, 2, 6, 3, 7), v_shuffle32x4(v583, v583, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v585, v585, 0, 0, 0, 0), v_shuffle32x4(v584, v579, 0, 4, 1, 5)))), *(uint128_u *)&local_6f8[128]), *(uint128_u *)&local_6f8[112], 0, 1, 2, 7);
            v587 = v_fadd32x4(v586, v586);
            v588 = v_shuffle32x4(v586, v586, 1, 2, 4, 7);
            v589 = v_shuffle32x4(v586, v586, 2, 0, 5, 7);
            v590 = v_shuffle32x4(v587, v587, 1, 2, 4, 7);
            v591 = v_shuffle32x4(v587, v587, 2, 0, 5, 7);
            v592 = v_fmuladd32x4(v591, *(uint128_u *)&local_6f8[192], v_fmul32x4(v588, v587));
            v593 = v_fmuladd32x4(v_fneg32x4(v591), v589, v_fneg32x4(v_fmuladd32x4(v588, v590, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v594 = v_fmuladd32x4(v589, v587, v_fmul32x4(v590, *(uint128_u *)&local_6f8[208]));
            v595 = *(uint128_t *)local_6f8;
            v596 = *(uint128_t *)&local_6f8[16];
            v597 = (uint32_t)v593;
            v598 = (uint32_t)v592;
            v599 = (uint32_t)v594;
            v600 = *(uint128_t *)&local_6f8[32];
            *(uint128_t *)local_6f8 = v_fmuladd32x4(v600, v_shuffle32x4(v592, v592, 2, 2, 6, 6), v_fmuladd32x4(v596, v_shuffle32x4(v594, v594, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v597, v597, 0, 0, 0, 0), v595)));
            *(uint128_t *)&local_6f8[16] = v_fmuladd32x4(v600, v_shuffle32x4(v594, v594, 2, 2, 6, 6), v_fmuladd32x4(v596, v_shuffle32x4(v593, v593, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v598, v598, 0, 0, 0, 0), v595)));
            *(uint128_t *)&local_6f8[32] = v_fmuladd32x4(v600, v_shuffle32x4(v593, v593, 2, 2, 6, 6), v_fmuladd32x4(v596, v_shuffle32x4(v592, v592, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v599, v599, 0, 0, 0, 0), v595)));
            v601 = v559->f0x18_32;
            if (__builtin_expect(!!(!v561), 1)) {
                v574 = *(uint128_t *)&local_6f8[256];
                v573 = *(uint128_t *)&local_6f8[240];
                v572 = *(uint128_t *)&local_6f8[144];
            }
            v602 = v561 ? (uint64_t)&local_448 : (uint64_t)&local_488;
            if (__builtin_expect(!!(v561), 0)) {
                v603 = *(uint128_t *)&local_6f8[176];
            } else {
                v603 = *(uint128_t *)&local_6f8[224];
            }
            sub_14545b8a0(a2, v601, ((struct s_140118050_0 *)(local_6f8)));
            sub_14545b7b0(a2, v559->f0x1c_32, local_738);
            v604 = v_shuffle32x4(v574, v574, 1, 2, 4, 7);
            v605 = v_shuffle32x4(v573, v573, 2, 0, 5, 7);
            v606 = v_shuffle32x4(v574, v574, 2, 0, 5, 7);
            v607 = v_shuffle32x4(v573, v573, 1, 2, 4, 7);
            v608 = v_shuffle32x4(v572, v572, 2, 0, 5, 7);
            v609 = v_shuffle32x4(v572, v572, 1, 2, 4, 7);
            v610 = v_fmuladd32x4(v_fneg32x4(v607), v606, v_fmul32x4(v604, v605));
            v611 = v_fmuladd32x4(v_fneg32x4(v609), v605, v_fmul32x4(v607, v608));
            v612 = v_fmuladd32x4(v_fneg32x4(v604), v608, v_fmul32x4(v609, v606));
            v613 = v_shuffle32x4(v_fmul32x4(v572, v610), 0, 0, 1, 2, 7);
            v614 = v_fadd32x4(v_shuffle32x4(v613, v613, 0, 2, 4, 6), v_shuffle32x4(v613, v613, 1, 3, 5, 7));
            v615 = v_shuffle32x4(v612, 0, 0, 4, 1, 5);
            v616 = v_fadd32x4(v_shuffle32x4(v614, v614, 0, 2, 4, 6), v_shuffle32x4(v614, v614, 1, 3, 5, 7));
            v617 = rcpps(v616);
            v618 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v617, v616, u128(0xbf800000bf800000, 0xbf800000bf800000))), v617, v617), 0x3f800000);
            v619 = v_shuffle32x4(v611, v610, 0, 4, 1, 5);
            v620 = (uint32_t)v618;
            v621 = v_sitof32x4(v536);
            v622 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v621, v_fmuladd32x4(v621, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), *(uint128_u *)&local_6f8[272]));
            v623 = v_fmul32x4(v622, v622);
            v624 = v_fmuladd32x4(v623, v_fmuladd32x4(v623, v_fmuladd32x4(v623, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v625 = v536 & *(uint128_u *)&local_828[96];
            v626 = v_fmuladd32x4(v_fmul32x4(v623, v622), v_fmuladd32x4(v623, v_fmuladd32x4(v623, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v622);
            v627 = v_select32x4(v_eq32x4(v625, 0), v626, v624);
            v628 = v_select32x4(v_sub32x4(0, v625), v626, v624);
            v629 = v_select32x4(v_eq32x4(v_sub32x4(v536, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v521, 0), v628, v511 ^ v628);
            v630 = v_shuffle32x4(v629, v629, 3, 3, 7, 7);
            v631 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v536 & v521, 0), v627, v511 ^ v627), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v611, v610, 2, 6, 3, 7), v_shuffle32x4(v612, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v618, v618, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v619, v615, 2, 6, 3, 7), v_shuffle32x4(v618, v618, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v620, v620, 0, 0, 0, 0), v_shuffle32x4(v619, v615, 0, 4, 1, 5))))), v629, 0, 1, 2, 7);
            v632 = v_fadd32x4(v631, v631);
            v633 = v_shuffle32x4(v631, v631, 1, 2, 4, 7);
            v634 = v_shuffle32x4(v631, v631, 2, 0, 5, 7);
            v635 = v_shuffle32x4(v632, v632, 1, 2, 4, 7);
            v636 = v_shuffle32x4(v632, v632, 2, 0, 5, 7);
            v637 = v_fmuladd32x4(v634, v632, v_fmul32x4(v635, v630));
            v638 = *(uint128_t *)local_738;
            v639 = v_fmuladd32x4(v_fneg32x4(v630), v636, v_fmul32x4(v633, v632));
            v640 = *(uint128_t *)&local_738[16];
            v641 = v_fmuladd32x4(v_fneg32x4(v636), v634, v_fneg32x4(v_fmuladd32x4(v633, v635, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v642 = (uint32_t)v641;
            v643 = (uint32_t)v639;
            v644 = (uint32_t)v637;
            v645 = *(uint128_t *)&local_738[32];
            *(uint128_t *)local_738 = v_fmuladd32x4(v645, v_shuffle32x4(v639, v639, 2, 2, 6, 6), v_fmuladd32x4(v640, v_shuffle32x4(v637, v637, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v642, v642, 0, 0, 0, 0), v638)));
            *(uint128_t *)&local_738[16] = v_fmuladd32x4(v645, v_shuffle32x4(v637, v637, 2, 2, 6, 6), v_fmuladd32x4(v640, v_shuffle32x4(v641, v641, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v643, v643, 0, 0, 0, 0), v638)));
            *(uint128_t *)&local_738[32] = v_fmuladd32x4(v645, v_shuffle32x4(v641, v641, 2, 2, 6, 6), v_fmuladd32x4(v640, v_shuffle32x4(v639, v639, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v644, v644, 0, 0, 0, 0), v638)));
            sub_14545b8a0(a2, v559->f0x1c_32, ((struct s_140118050_0 *)(local_738)));
            v646 = *(uint128_t *)(v602 + 16);
            v647 = *(uint128_t *)(v602 + 32);
            v648 = *(uint128_t *)(v602 + 48);
            v649 = v_shuffle32x4(v647, v_shuffle32x4(v603, v646, 0, 5, 2, 3), 4, 5, 2, 3);
            v650 = v_fadd32x4(v_shuffle32x4(v649, v649, 2, 0, 5, 6), v_shuffle32x4(v649, v649, 1, 2, 4, 5));
            v651 = v_fadd32x4(v650, v_shuffle32x4(v649, v649, 0, 1, 6, 4));
            v652 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v649, v650), v651, 0, 1, 2, 7));
            v653 = (uint32_t)v_fcmp_olt32x4(0, v651);
            v654 = rsqrtps(v652);
            v655 = v_shuffle32x4(v_shuffle32x4(v603, v646, 4, 5, 2, 3), v647, 0, 5, 2, 3);
            v656 = v_shuffle32x4(v_shuffle32x4(v646, v647, 4, 5, 2, 3), v603, 2, 0, 5, 4);
            v657 = v_shuffle32x4(v655, v655, 1, 2, 4, 4);
            v658 = v_fadd32x4(v656, v657);
            v659 = v_fsub32x4(v656, v657);
            v660 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v654, v654), v652), u128(0x3f0000003f000000, 0x3f0000003f000000)), v654, v654), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v661 = v_shuffle32x4(v658, v659, 4, 1, 2, 3);
            v662 = v_shuffle32x4(v658, v659, 0, 5, 2, 3);
            v663 = (uint32_t)v660;
            v664 = (uint32_t)v603;
            v665 = v_shuffle32x4(v664, v664, 0, 0, 0, 0);
            v666 = *(uint32_u *)(v602 + 20);
            v667 = v_shuffle32x4(v666, v666, 0, 0, 0, 0);
            v668 = *(uint32_u *)(v602 + 40);
            v669 = v_shuffle32x4(v668, v668, 0, 0, 0, 0);
            *(uint128_t *)(((char *)((void *)v556)) + 32) = v_select32x4(v_shuffle32x4(v653, v653, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v660, v660, 3, 3, 7, 7), v_shuffle32x4(v659, v652, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v665, v669) & v_fcmp_olt32x4(v667, v669), v_fmul32x4(v_shuffle32x4(v660, v660, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v658, v659, 1, 0, 6, 6), v652, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v665, v667), v_fmul32x4(v_shuffle32x4(v660, v660, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v662, v662, 1, 2), v652, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v661, v661, 0, 2, 5, 4), v652, 4, 1, 2, 3), v_shuffle32x4(v663, v663, 0, 0, 0, 0)))));
            *(uint128_t *)(((char *)((void *)v556)) + 48) = v648;
            v556->f0x5c_32 = 0x3f800000;
            local_578 = v648;
            sub_14191ca10(((struct s_140103c40_33 *)(v562)), local_308, &local_578);
            v670 = *(uint128_t *)(v562 + 48);
            v671 = ((struct s_1404af9f0_34 *)(*(ptr_u *)&local_828[72]));
            v671->f0x2c_32 = 1;
            *(uint128_t *)(((char *)((void *)v671)) + 48) = v670;
            v671->f0x5c_32 = 0x3f800000;
            v1 = ((struct s_140004850_16 *)(*(ptr_u *)&local_828[112]));
            v672 = *(uint128_t *)v562;
            v673 = *(uint128_t *)(v562 + 16);
            v674 = *(uint128_t *)(v562 + 32);
            v675 = *(uint32_u *)(v562 + 40);
            v676 = v_shuffle32x4(v675, v675, 0, 0, 0, 0);
            v677 = v_shuffle32x4(v674, v_shuffle32x4(v672, v673, 0, 5, 2, 3), 4, 5, 2, 3);
            v678 = v_fadd32x4(v_shuffle32x4(v677, v677, 2, 0, 5, 6), v_shuffle32x4(v677, v677, 1, 2, 4, 5));
            v679 = v_fadd32x4(v678, v_shuffle32x4(v677, v677, 0, 1, 6, 4));
            v680 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v677, v678), v679, 0, 1, 2, 7));
            v681 = (uint32_t)v_fcmp_olt32x4(0, v679);
            v682 = rsqrtps(v680);
            v683 = v_shuffle32x4(v_shuffle32x4(v673, v674, 4, 5, 2, 3), v672, 2, 0, 5, 4);
            v684 = v_shuffle32x4(v_shuffle32x4(v672, v673, 4, 5, 2, 3), v674, 0, 5, 2, 3);
            v685 = v_shuffle32x4(v684, v684, 1, 2, 4, 4);
            v686 = v_fadd32x4(v683, v685);
            v687 = v_fsub32x4(v683, v685);
            v688 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v682, v682), v680), u128(0x3f0000003f000000, 0x3f0000003f000000)), v682, v682), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v689 = v_shuffle32x4(v686, v687, 4, 1, 2, 3);
            v690 = v_shuffle32x4(v686, v687, 0, 5, 2, 3);
            v691 = (uint32_t)v688;
            v692 = *(uint32_u *)v562;
            v693 = v_shuffle32x4(v692, v692, 0, 0, 0, 0);
            v694 = *(uint32_u *)(v562 + 20);
            v695 = v_shuffle32x4(v694, v694, 0, 0, 0, 0);
            *(uint128_t *)(((char *)((void *)v1)) + 32) = v_select32x4(v_shuffle32x4(v681, v681, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v688, v688, 3, 3, 7, 7), v_shuffle32x4(v687, v680, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v695, v676) & v_fcmp_olt32x4(v693, v676), v_fmul32x4(v_shuffle32x4(v688, v688, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v686, v687, 1, 0, 6, 6), v680, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v693, v695), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v690, v690, 1, 2), v680, 0, 5, 2, 3), v_shuffle32x4(v688, v688, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v691, v691, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v689, v689, 0, 2, 5, 4), v680, 4, 1, 2, 3)))));
            *(uint128_t *)(((char *)((void *)v1)) + 48) = v670;
            v1->f0x5c_32 = 0x3f800000;
            if (v560 == 0) {
                return (uint64_t)v1;
            }
            v551 = 0x3f800001;
            v552 = 0;
        }
    continue_14191b9ca:
        v696 = ((struct s_141702d20_0 *)(*(ptr_u *)&local_828[40]));
        v411 = (v423 & 0xffffffffffff0000) | 1;
        v391 = (struct s_144ee2e80_0 *)v696->f0x10_64;
        v392 = (void *)v696->f0x18_64;
        v697 = ((uint64_t)(sub_144ee2e80(v391, v392, 1)));
        v398 = *(uint128_t *)&local_6f8[64];
        *(uint64_u *)&local_828[112] = v697;
        v412 = 0;
    }
}

int8_t sub_14191c9b0(uint128_t a1)
{
    return 1e-6f > as_f32((uint32_t)(a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
}

void sub_14191c9d0(void *a1, struct s_144f64640_0 *a2)
{
    if (*(uint8_t *)a1 == 1) {
        sub_14191cdc0(a2, ((char *)(a1)) + 4, ((char *)(a1)) + 24, ((char *)(a1)) + 48, ((uint64_t)(((char *)(a1)) + 128)));
    }
    return;
}

void sub_14191ca10(struct s_14191ca10_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42;
    void *v2, *v4, *v7;

    v1 = *(uint128_t *)a2;
    v2 = ((char *)(a2)) + 16;
    v3 = *(uint128_t *)v2;
    v4 = ((char *)(a2)) + 32;
    v5 = *(uint128_t *)v4;
    v6 = *(uint128_t *)a3;
    v7 = ((char *)((void *)a1)) + 48;
    v8 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v14 = v_fsub32x4(*(uint128_t *)v7, v6);
    v15 = v_fmuladd32x4(v_fneg32x4(v11), v10, v_fmul32x4(v8, v9));
    v16 = v_fmuladd32x4(v_fneg32x4(v8), v13, v_fmul32x4(v12, v10));
    v17 = v_fmuladd32x4(v_fneg32x4(v12), v9, v_fmul32x4(v13, v11));
    v18 = v_shuffle32x4(v_fmul32x4(v15, v5), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rcpps(v20);
    v22 = v_shuffle32x4(v17, v15, 0, 4, 1, 5);
    v23 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21);
    v24 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
    v25 = v_fmul32x4(v23, v_shuffle32x4(v22, v24, 2, 6, 3, 7));
    v26 = v_fmul32x4(v23, v_shuffle32x4(v22, v24, 0, 4, 1, 5));
    v27 = v_fmul32x4(v23, v_shuffle32x4(v_shuffle32x4(v17, v15, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v28 = v_shuffle32x4(v26, v27, 0, 4, 1, 5);
    v29 = v_shuffle32x4(v25, 0, 0, 4, 1, 5);
    v30 = (uint32_t)v14;
    *(uint128_t *)v7 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v26, v27, 2, 6, 3, 7), v_shuffle32x4(v25, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v28, v29, 2, 6, 3, 7), v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v28, v29, 0, 4, 1, 5), v_shuffle32x4(v30, v30, 0, 0, 0, 0), v6)));
    v31 = *(uint128_t *)a2;
    v32 = a1->f0x0_32;
    v33 = *(uint128_t *)v2;
    v34 = a1->f0x4_32;
    v35 = *(uint128_t *)v4;
    v36 = a1->f0x8_32;
    v37 = a1->f0x18_32;
    v38 = a1->f0x28_32;
    v39 = a1->f0x10_32;
    v40 = a1->f0x14_32;
    v41 = a1->f0x20_32;
    v42 = a1->f0x24_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v35, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v31, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
    *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(v35, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v31, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
    *(uint128_t *)&a1->f0x20_32 = v_fmuladd32x4(v35, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v31, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
    return;
}

void *sub_14191cbb0(struct s_14191cbb0_0 *a1)
{
    void *v1, *v5, *v8, *v11, *v16;
    struct s_14191cbb0_32 *v2;
    uint16_t v3;
    uint64_t v4, v7, v10, v12, v13, v15;
    uint32_t v6;
    int64_t v9, v14;

    v1 = (void *)a1->f0x58_64;
    if (__builtin_expect(!!(v1 != NULL && (a1->f0x20b_8 & 1) == 0), 1)) {
        return v1;
    }
    if (__builtin_expect(!!(a1->f0x50_64 == 0), 1)) {
        v1 = (void *)&g_14abbeda8;
        a1->f0x58_64 = (uint64_t)v1;
        return v1;
    }
    v2 = (struct s_14191cbb0_32 *)sub_14191d1b0(a1);
    if (v2 == NULL) {
        v1 = (void *)&g_14abbeda8;
        a1->f0x58_64 = (uint64_t)v1;
        return v1;
    }
    v3 = v2->f0x10_16;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v4 = 0;
        v1 = (void *)(v4 != 0 ? v4 : (uint64_t)&g_14abbeda8);
        a1->f0x58_64 = (uint64_t)v1;
        return v1;
    }
    v5 = (void *)v2->f0x8_64;
    v6 = a1->f0x204_32;
    v7 = v3;
    v8 = v5;
    v9 = v3;
    do {
        v10 = v7 >> 1;
        v11 = ((char *)(v8)) + ((v10 + (v7 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v11 >= v6) {
            v7 = v10;
        } else {
            v7 = ~v10 + v9;
            v8 = ((char *)(v11)) + 48;
        }
        v9 = v7;
    } while (v9 > 0);
    v12 = ((uint32_t)((uint64_t)v3 * 3) << 4) + (uint64_t)v5;
    if ((uint64_t)v8 != v12 && *(uint32_u *)v8 == v6) {
        v4 = (uint64_t)v8 + 8;
        v1 = (void *)(v4 != 0 ? v4 : (uint64_t)&g_14abbeda8);
        a1->f0x58_64 = (uint64_t)v1;
        return v1;
    }
    v13 = v3;
    v14 = v3;
    do {
        v15 = v13 >> 1;
        v16 = ((char *)(v5)) + ((v15 + (v13 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v16 > 0xe4df46d4) {
            v13 = v15;
        } else {
            v13 = ~v15 + v14;
            v5 = ((char *)(v16)) + 48;
        }
        v14 = v13;
    } while (v14 > 0);
    if ((uint64_t)v5 != v12 && *(uint32_u *)v5 == 0xe4df46d5) {
        v4 = (uint64_t)v5 + 8;
        v1 = (void *)(v4 != 0 ? v4 : (uint64_t)&g_14abbeda8);
        a1->f0x58_64 = (uint64_t)v1;
        return v1;
    }
    v4 = 0;
    v1 = (void *)(v4 != 0 ? v4 : (uint64_t)&g_14abbeda8);
    a1->f0x58_64 = (uint64_t)v1;
    return v1;
}

void sub_14191ccb0(struct s_14191ccb0_0 *a1, struct s_14186db00_0 *a2, void *a3, void *a4)
{
    float v1, v2, v5, v6, v7;
    uint128_t v3, v4;

    v1 = a1->f0x1f8_f32;
    if (__builtin_expect(!!(v1 >= 0.0f), 1)) {
        v2 = a1->f0x1fc_f32;
        if (!(v2 > 0.0f)) {
            a1->f0x1f4_f32 = v1;
            v3 = *(uint128_t *)a4;
            v4 = (uint128_t)as_u32(v1);
        } else {
            v5 = a1->f0x200_f32;
            v6 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40;
            if (__builtin_expect(!!(!(v6 > v5 + v2)), 1)) {
                v7 = (v6 - v5) / v2;
                sub_14186da10(a3, a2, a1->f0x1f4_32, v1, (uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7)), *(uint128_t *)a4 == 0);
                return;
            }
            a1->f0x1f4_f32 = v1;
            sub_145f3b7b0(((struct s_145f3b7b0_0 *)(a1)));
            v3 = *(uint128_t *)a4;
            v4 = a1->f0x1f8_32;
        }
    } else {
        v3 = *(uint128_t *)a4;
        v4 = a1->f0x1f4_32;
    }
    sub_144cf71e0(a3, a2, v4, v3 == 0); return;
}

void sub_14191cdc0(struct s_144f64640_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v47;
    uint64_t v2;
    uint32_t v4, v5, v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v48, v49, v50;
    float v51;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)a5;
    *(uint64_u *)a4 = 0;
    *(uint64_u *)(((char *)(a4)) + 8) = 0x3f80000000000000;
    *(uint32_u *)v1 = 0;
    v2 = 0;
    do {
        v3 = ((char *)(a2)) + v2;
        v4 = *(uint32_u *)v3;
        v5 = *(uint32_u *)(((char *)(v3)) + 4);
        v6 = *(uint32_u *)(((char *)(a3)) + v2 + 4);
        sub_144db6f00(a1, &local_f8, v4);
        sub_144db6f30(a1, local_128, v4);
        sub_144db6f00(a1, &local_108, v5);
        sub_144db6f00(a1, &local_118, v6);
        v8 = *(uint32_u *)&local_128[12];
        v7 = local_f8;
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = v_fsub32x4(local_108, v7);
        v11 = v_fsub32x4(local_118, v7);
        v12 = *(uint128_t *)local_128;
        v13 = v_shuffle32x4(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12, 0, 1, 2, 7);
        v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v15 = v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7));
        v16 = v_fmuladd32x4(v15, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v14, v_shuffle32x4(v10, v10, 2, 0, 5, 7)));
        v17 = v_fadd32x4(v16, v16);
        v18 = v_fadd32x4(v_fmuladd32x4(v9, v17, v10), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v14)));
        v19 = v_fmuladd32x4(v15, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v14, v_shuffle32x4(v11, v11, 2, 0, 5, 7)));
        v20 = v_fadd32x4(v19, v19);
        v21 = v_fadd32x4(v_fmuladd32x4(v20, v9, v11), v_fmuladd32x4(v15, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v14)));
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v18)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v21)) & 7) == 0), 0)) {
            v22 = u128(0x3f80000000000000, 0x0);
            goto continue_b5;
        }
        v23 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v18);
        v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v21);
        v33 = v_shuffle32x4(v_fmul32x4(v32, v29), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v35, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v22 = u128(0x3f80000000000000, 0x0);
        } else {
            v36 = v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v37 = v_shuffle32x4(v36, v36, 1, 1, 5, 5);
            v38 = (uint32_t)v36;
            v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
            v40 = v_shuffle32x4(v36, v36, 2, 2, 6, 6);
            v41 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v35, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v_select32x4(v_fcmp_olt32x4(v39, v37), v_select32x4(v_fcmp_olt32x4(v39, v40), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v37, v40), 0x3f80000000000000, u128(0x3f800000, 0x0))), v32);
            v42 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7)), v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v_shuffle32x4(v29, v29, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v35), 0, 1, 2, 4);
            v43 = v_fmul32x4(v42, v42);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = rsqrtps(v45);
            v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42);
        }
    continue_b5:
        v47 = (void *)a5;
        *(uint128_t *)(((char *)(a4)) + (v2 << 2) + 16) = v22;
        v48 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = as_f32(rsqrtss((uint32_t)v50));
        *(uint32_u *)(((char *)(v47)) + v2 + 4) = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v50)), 0, 32) & insert128(v50, as_u32(f32_fma(f32_fma(v51 * v51 * as_f32((uint32_t)v50), -0.5f, 0.5f), v51, v51) * as_f32((uint32_t)v50)), 0, 32);
        v2 = v2 + 4;
    } while (v2 != 16);
    return;
}

void *sub_14191d1b0(struct s_14191d1b0_0 *a1)
{
    void *v1, *v4, *v9;
    struct s_14191d1b0_32 *v2;
    uint16_t v3;
    uint32_t v5, v10;
    uint64_t v6, v7, v8;
    uint32_t local_14;

    v1 = (void *)a1->f0x60_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct s_14191d1b0_32 *)a1->f0x50_64;
    if (v2 != NULL) {
        sub_14191d260(&local_14, v2->f0x9c_32);
        v3 = *(uint16_u *)&g_14abbeda0;
        if (v3 == 0) {
            v1 = NULL;
            a1->f0x60_64 = (uint64_t)v1;
            return v1;
        }
        v4 = *(ptr_u *)&g_14abbed98;
        v5 = local_14;
        v6 = v3;
        v7 = (uint64_t)v4;
        do {
            v8 = v6 >> 1;
            v9 = (void *)(v7 + (v8 << 5));
            v10 = *(uint32_u *)v9;
            v6 = v10 >= v5 ? v8 : ~v8 + v6;
            v7 = v10 < v5 ? (uint64_t)v9 + 32 : v7;
        } while ((int64_t)v6 > 0);
        if (v7 != (uint64_t)v4 + ((uint32_t)v3 << 5) && *(uint32_u *)v7 == v5) {
            v1 = (void *)(v7 + 8);
            a1->f0x60_64 = (uint64_t)v1;
            return v1;
        }
        v1 = NULL;
        a1->f0x60_64 = (uint64_t)v1;
        return v1;
    }
    a1->f0x60_64 = 0;
    return NULL;
}

void sub_14191d260(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = *(uint32_u *)(*(uint64_u *)(sub_144e63d10(a2) + 2344) + 8);
    return;
}
