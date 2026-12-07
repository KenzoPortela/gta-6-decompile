#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ecc5c0.h"
#include "americas/src/sub_story/game/task/ai_1403d6fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f2620.h"
#include "americas/src/sub_story/game/streaming/streaming_141672460.h"
#include "americas/src/sub_story/game/audio/audio_141b9ec40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/physics/physics_141e0a110.h"
#include "americas/src/sub_story/game/system/system_141e218e0.h"
#include "americas/src/sub_story/game/audio/audio_141e780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141f8a940.h"
#include "americas/src/sub_story/game/streaming/streaming_142584190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/system/system_145978f40.h"
#include "americas/src/sub_story/game/animation/animation_145b90fa0.h"

void sub_141ecc5c0(void *a1)
{
    uint128_t xmm9;
    uint128_t xmm7;
    void *v1, *v3, *v6, *v10, *v13, *v20, *v31, *v38, *v41, *v48, *v59, *v71, *v74, *v94, *v95, *v102,
        *v105, *v114, *v115, *v116, *v129, *v137, *v140, *v142, *v145, *v146, *v147, *v153, *v156, *v160,
        *v163, *v167, *v168, *v169, *v170, *v171, *v175, *v177, *v178, *v179, *v180, *v181, *v183, *v192,
        *v193, *v200, *v209, *v212, *v215, *v216, *v217, *v222, *v231, *v234, *v237, *v238, *v239, *v245,
        *v254, *v257, *v260, *v262, *v264, *v276, *v280, *v283, *v296, *v302, *v313, *v314, *v316, *v317,
        *v318, *v322, *v326, *v333, *v334, *v335, *v339, *v344, *v346, *v349, *v352, *v354, *v358, *v364,
        *v370, *v376, *v382, *v383, *v386, *v391, *v393, *v396, *v397, *v398, *v402, *v403, *v407, *v408,
        *v409, *v410, *v417, *v418, *v422, *v423, *v427, *v428, *v429, *v430, *v437, *v438, *v444, *v451,
        *v455, *v460, *v462, *v464, *v468, *v469, *v472, *v479, *v480, *v483, *v488, *v490, *v493, *v518,
        *v519, *v525, *v526, *v529, *v534, *v536, *v538, *v541, *v542, *v543, *v551, *v555, *v560, *v562,
        *v565, *v568, *v570, *v574, *v576, *v577, *v581, *v586, *v588, *v591, *v595, *v599, *v600, *v602,
        *v603, *v604, *v605, *v606, *v608, *v610, *v611, *v620, *v621, *v625, *v630, *v632, *v634, *v636,
        *v639, *v643, *v645, *v648, *v649;
    uint16_t v2, v7, v9, v36, v37, v67, v70, v96, v100, v101, v119, v125, v149, v152, v172, v182, v184,
        v185, v186, v194, v196, v218, v240, v329, v332, v353, v355, v359, v361, v365, v367, v371, v373,
        v377, v379, v381, v439, v441, v445, v447, v449, v473, v475, v478, v520, v522, v524, v544, v546,
        v549, v569, v571, v573, v596, v614, v616, v619, v640, v642, v650;
    uint64_t v4, v5, v8, v12, v14, v17, v18, v21, v22, v32, v34, v35, v40, v42, v45, v46, v49, v50, v60,
        v62, v63, v64, v65, v66, v68, v69, v73, v75, v79, v80, v82, v83, v84, v92, v93, v98, v99, v104,
        v106, v109, v110, v112, v113, v118, v120, v121, v122, v123, v126, v127, v128, v130, v132, v133,
        v135, v136, v139, v143, v144, v148, v150, v151, v154, v155, v157, v158, v159, v161, v162, v164,
        v165, v166, v173, v174, v176, v187, v188, v189, v190, v191, v197, v198, v199, v201, v202, v203,
        v204, v205, v206, v207, v208, v210, v213, v214, v219, v220, v221, v223, v224, v225, v226, v227,
        v228, v229, v230, v232, v235, v236, v241, v243, v244, v246, v247, v248, v249, v250, v251, v252,
        v253, v255, v258, v259, v261, v268, v269, v270, v271, v275, v290, v300, v303, v304, v305, v306,
        v307, v308, v309, v310, v311, v312, v315, v321, v325, v330, v331, v336, v337, v338, v340, v341,
        v342, v343, v345, v347, v350, v351, v356, v357, v362, v363, v368, v369, v374, v375, v380, v385,
        v388, v389, v390, v394, v395, v400, v401, v406, v412, v413, v420, v421, v426, v432, v433, v442,
        v443, v448, v450, v453, v454, v457, v458, v459, v463, v466, v467, v470, v477, v482, v485, v486,
        v487, v491, v492, v494, v497, v498, v500, v502, v503, v509, v510, v512, v514, v515, v523, v528,
        v531, v532, v533, v537, v539, v547, v548, v550, v552, v553, v554, v556, v557, v558, v559, v561,
        v563, v566, v567, v572, v575, v579, v580, v583, v584, v585, v589, v590, v594, v597, v598, v601,
        v609, v612, v613, v617, v618, v623, v624, v627, v628, v629, v633, v635, v637, v638, v644, v646,
        v647, v651, v652;
    uint32_t v11, v30, v33, v39, v58, v61, v72, v97, v103, v124, v131, v134, v141, v211, v233, v256, v263,
        v265, v266, v267, v272, v273, v274, v277, v279, v282, v284, v285, v286, v287, v288, v289, v291,
        v292, v293, v294, v295, v297, v298, v299, v301, v319, v320, v324, v327, v348, v384, v387, v392,
        v452, v456, v461, v465, v481, v484, v489, v527, v530, v535, v564, v578, v582, v587, v607, v622,
        v626, v631;
    v256_t v15, v16, v19, v23, v24, v25, v26, v27, v29, v43, v44, v47, v51, v52, v53, v54, v55, v57, v76,
        v77, v78, v81, v85, v86, v87, v88, v89, v91, v107, v108, v111, v117, v405, v414, v416, v425, v434,
        v436, v471, v495, v496, v499, v501, v504, v505, v506, v507, v508, v511, v513, v516, v517, v540;
    uint128_t v28, v56, v90, v281, v323, v399, v404, v411, v415, v419, v424, v431, v435, v476;
    int64_t v138;
    struct s_1425845d0_0 *v195;
    uint8_t v242, v278;
    bool v328;
    struct s_141d4f830_0 *v360;
    struct s_141d4f830_0 *v366;
    struct s_141d4f830_0 *v372;
    struct s_141d4f830_0 *v378;
    struct s_141d4f830_0 *v440;
    struct s_141d4f830_0 *v446;
    struct s_1425857b0_0 *v474;
    struct s_141d4f830_0 *v521;
    struct s_141d4f830_0 *v545;
    struct s_140c4eb90_0 *v592;
    struct s_140c4eb90_1 *v593;
    struct s_142586780_0 *v615;
    struct s_142587f60_0 *v641;
    uint64_t local_550;
    uint8_t local_548[32];
    uint8_t local_528[32];
    uint8_t local_508[32];
    uint8_t local_4e8[124];
    uint8_t local_468[28];
    uint8_t local_448[28];
    uint8_t local_428[44];
    uint8_t local_3f8[864];

    v1 = (void *)sub_144fb5bf0(a1, 0xffffffff);
    v2 = *(uint16_u *)&g_14764a748;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14764a740;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6 == v1) {
                sub_144fb0750(v1);
                return;
            }
            if (((v6 == NULL) | (v1 == NULL)) == 0) {
                if ((uint32_t)strcmp(v6, v1) == 0) {
                    sub_144fb0750(v1);
                    return;
                }
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    *(uint64_u *)local_4e8 = 0;
    *(uint32_u *)&local_4e8[8] = 0;
    *(uint64_u *)&local_4e8[16] = 0;
    *(uint32_u *)&local_4e8[24] = 0;
    *(uint64_u *)&local_4e8[32] = 0;
    *(uint32_u *)&local_4e8[40] = 0;
    *(uint64_u *)&local_4e8[48] = 0;
    *(uint32_u *)&local_4e8[56] = 0;
    *(uint64_u *)&local_4e8[64] = 0;
    *(uint32_u *)&local_4e8[72] = 0;
    *(uint64_u *)&local_4e8[80] = 0;
    *(uint32_u *)&local_4e8[88] = 0;
    *(uint64_u *)&local_4e8[96] = 0;
    *(uint32_u *)&local_4e8[104] = 0;
    *(uint64_u *)&local_4e8[112] = 0;
    *(uint32_u *)&local_4e8[120] = 0;
    *(uint64_u *)local_468 = 0;
    *(uint32_u *)&local_468[8] = 0;
    *(uint64_u *)&local_468[16] = 0;
    *(uint32_u *)&local_468[24] = 0;
    *(uint64_u *)local_448 = 0;
    *(uint32_u *)&local_448[8] = 0;
    *(uint64_u *)&local_448[16] = 0;
    *(uint32_u *)&local_448[24] = 0;
    *(uint64_u *)local_428 = 0;
    *(uint32_u *)&local_428[8] = 0;
    *(uint64_u *)&local_428[16] = 0;
    *(uint32_u *)&local_428[24] = 0;
    *(uint64_u *)&local_428[32] = 0;
    *(uint32_u *)&local_428[40] = 0;
    *(uint64_u *)local_3f8 = 0;
    *(uint32_u *)&local_3f8[8] = 0;
    *(uint64_u *)&local_3f8[16] = 0;
    *(uint32_u *)&local_3f8[24] = 0;
    *(uint64_u *)&local_3f8[32] = 0;
    *(uint32_u *)&local_3f8[40] = 0;
    *(uint64_u *)&local_3f8[48] = 0;
    *(uint32_u *)&local_3f8[56] = 0;
    *(uint64_u *)&local_3f8[64] = 0;
    *(uint32_u *)&local_3f8[72] = 0;
    *(uint64_u *)&local_3f8[80] = 0;
    *(uint32_u *)&local_3f8[88] = 0;
    *(uint64_u *)&local_3f8[96] = 0;
    *(uint32_u *)&local_3f8[104] = 0;
    *(uint64_u *)&local_3f8[112] = 0;
    *(uint32_u *)&local_3f8[120] = 0;
    *(uint64_u *)&local_3f8[128] = 0;
    *(uint32_u *)&local_3f8[136] = 0;
    *(uint64_u *)&local_3f8[144] = 0;
    *(uint32_u *)&local_3f8[152] = 0;
    *(uint64_u *)&local_3f8[160] = 0;
    *(uint32_u *)&local_3f8[168] = 0;
    *(uint64_u *)&local_3f8[176] = 0;
    *(uint32_u *)&local_3f8[184] = 0;
    *(uint64_u *)&local_3f8[192] = 0;
    *(uint32_u *)&local_3f8[200] = 0;
    *(uint64_u *)&local_3f8[208] = 0;
    *(uint32_u *)&local_3f8[216] = 0;
    *(uint64_u *)&local_3f8[224] = 0;
    *(uint32_u *)&local_3f8[232] = 0;
    *(uint64_u *)&local_3f8[240] = 0;
    *(uint32_u *)&local_3f8[248] = 0;
    *(uint64_u *)&local_3f8[256] = 0;
    *(uint32_u *)&local_3f8[264] = 0;
    *(uint64_u *)&local_3f8[272] = 0;
    *(uint32_u *)&local_3f8[280] = 0;
    *(uint64_u *)&local_3f8[288] = 0;
    *(uint32_u *)&local_3f8[296] = 0;
    *(uint64_u *)&local_3f8[304] = 0;
    *(uint32_u *)&local_3f8[312] = 0;
    *(uint64_u *)&local_3f8[320] = 0;
    *(uint32_u *)&local_3f8[328] = 0;
    *(uint64_u *)&local_3f8[336] = 0;
    *(uint32_u *)&local_3f8[344] = 0;
    *(uint64_u *)&local_3f8[352] = 0;
    *(uint32_u *)&local_3f8[360] = 0;
    *(uint64_u *)&local_3f8[368] = 0;
    *(uint32_u *)&local_3f8[376] = 0;
    *(uint64_u *)&local_3f8[384] = 0;
    *(uint32_u *)&local_3f8[392] = 0;
    *(uint64_u *)&local_3f8[408] = 0;
    *(uint32_u *)&local_3f8[416] = 0;
    *(uint8_t *)&local_3f8[400] = 1;
    *(uint64_u *)&local_3f8[432] = 0;
    *(uint32_u *)&local_3f8[440] = 0;
    *(uint8_t *)&local_3f8[424] = 1;
    *(uint64_u *)&local_3f8[456] = 0;
    *(uint32_u *)&local_3f8[464] = 0;
    *(uint8_t *)&local_3f8[448] = 1;
    *(uint64_u *)&local_3f8[480] = 0;
    *(uint32_u *)&local_3f8[488] = 0;
    *(uint8_t *)&local_3f8[472] = 1;
    *(uint64_u *)&local_3f8[504] = 0;
    *(uint32_u *)&local_3f8[512] = 0;
    *(uint8_t *)&local_3f8[496] = 1;
    *(uint64_u *)&local_3f8[544] = 0;
    *(uint32_u *)&local_3f8[552] = 0;
    *(uint128_u *)&local_3f8[520] = 0;
    *(uint8_t *)&local_3f8[536] = 1;
    *(uint64_u *)&local_3f8[568] = 0;
    *(uint32_u *)&local_3f8[576] = 0;
    *(uint8_t *)&local_3f8[560] = 1;
    *(uint64_u *)&local_3f8[592] = 0;
    *(uint32_u *)&local_3f8[600] = 0;
    *(uint8_t *)&local_3f8[584] = 1;
    *(uint64_u *)&local_3f8[616] = 0;
    *(uint32_u *)&local_3f8[624] = 0;
    *(uint8_t *)&local_3f8[608] = 1;
    *(uint64_u *)&local_3f8[640] = 0;
    *(uint32_u *)&local_3f8[648] = 0;
    *(uint8_t *)&local_3f8[632] = 1;
    *(uint64_u *)&local_3f8[664] = 0;
    *(uint32_u *)&local_3f8[672] = 0;
    *(uint8_t *)&local_3f8[656] = 1;
    *(uint64_u *)&local_3f8[688] = 0;
    *(uint32_u *)&local_3f8[696] = 0;
    *(uint8_t *)&local_3f8[680] = 1;
    *(uint64_u *)&local_3f8[712] = 0;
    *(uint32_u *)&local_3f8[720] = 0;
    *(uint8_t *)&local_3f8[704] = 1;
    *(uint64_u *)&local_3f8[736] = 0;
    *(uint32_u *)&local_3f8[744] = 0;
    *(uint8_t *)&local_3f8[728] = 1;
    *(uint64_u *)&local_3f8[760] = 0;
    *(uint32_u *)&local_3f8[768] = 0;
    *(uint8_t *)&local_3f8[752] = 1;
    *(uint64_u *)&local_3f8[784] = 0;
    *(uint32_u *)&local_3f8[792] = 0;
    *(uint8_t *)&local_3f8[776] = 1;
    *(uint64_u *)&local_3f8[808] = 0;
    *(uint32_u *)&local_3f8[816] = 0;
    *(uint8_t *)&local_3f8[800] = 1;
    *(uint64_u *)&local_3f8[832] = 0;
    *(uint32_u *)&local_3f8[840] = 0;
    *(uint8_t *)&local_3f8[824] = 1;
    *(uint128_u *)&local_3f8[848] = 0;
    if ((uint8_t)sub_145978f40(a1, local_4e8) != 0) {
        sub_141f8a940(local_4e8);
        sub_141e0a110(local_468);
        sub_141e780c0(local_448);
        sub_141e218e0(local_428);
        v7 = *(uint16_u *)&local_428[24];
        local_550 = (uint64_t)v1;
        if (v7 == 0) {
            v8 = __clobbered_rcx;
        } else {
            v9 = *(uint16_u *)&g_14a9e8cd8;
            v10 = *(ptr_u *)&g_14a9e8cd0;
            v11 = *(uint16_u *)&g_14a9e8cda + (uint32_t)v7;
            v12 = v11 << 2;
            v13 = (void *)sub_144d9c140(4, v12);
            v14 = (uint64_t)v9 << 2;
            memcpy(v13, v10, v14);
            if (v11 != v9) {
                v15 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v16 = v_eq32x8(v15, v15);
                v17 = v12 - v14 - 4;
                v18 = ((v17 >> 2) + 8) & 0x7ffffffffffffff8;
                v19 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v20 = v13 + v14;
                v21 = 0;
                do {
                    v22 = v21 + 8;
                    v23 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
                    v24 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v20 + 24), (uint128_t)((uint64_t)v20 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v20 + 16), (uint128_t)((uint64_t)v20 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v20 + 8), (uint128_t)((uint64_t)v20 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)((uint64_t)v20 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v16);
                    v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)));
                    v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v16);
                    xmm7 = ((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27));
                    v28 = xmm7 & (((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25)));
                    v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v20,   0,   trunc128_256(v29),   0,   extract128_256(v29, 128));
                    v20 = v20 + 32;
                    v21 = v22;
                } while (v18 != v21);
                xmm9 = extract128_256(v25, 128);
            }
            if (v10 != NULL) {
                sub_144d9c130(v10);
            }
            *(uint16_u *)&g_14a9e8cda = v11;
            *(ptr_u *)&g_14a9e8cd0 = v13;
            v30 = *(uint16_u *)&g_14a9e8cd8;
            v8 = 0;
            do {
                v31 = *(ptr_u *)&local_428[16];
                v32 = (uint16_t)v30;
                if ((uint16_t)v30 != 0) {
                    v33 = *(uint32_u *)(v31 + (v8 << 2));
                    v34 = v32 << 2;
                    v35 = 0;
                    do {
                        if (*(uint32_u *)(v13 + v35) == v33) goto continue_b19;
                        v35 = v35 + 4;
                    } while (v34 != v35);
                }
                *(uint16_u *)&g_14a9e8cd8 = v30 + 1;
                *(uint32_u *)(v13 + (v32 << 2)) = *(uint32_u *)(v31 + (v8 << 2));
                v30 = *(uint16_u *)&g_14a9e8cd8;
                v13 = *(ptr_u *)&g_14a9e8cd0;
            continue_b19:
                v8 = v8 + 1;
            } while (v8 != v7);
        }
        v36 = *(uint16_u *)&local_428[40];
        if (v36 != 0) {
            v37 = *(uint16_u *)&g_14a9e8ce8;
            v38 = *(ptr_u *)&g_14a9e8ce0;
            v39 = *(uint16_u *)&g_14a9e8cea + (uint32_t)v36;
            v40 = v39 << 2;
            v41 = (void *)sub_144d9c140(4, v40);
            v42 = (uint64_t)v37 << 2;
            memcpy(v41, v38, v42);
            if (v39 != v37) {
                v43 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v44 = v_eq32x8(v43, v43);
                v45 = v40 - v42 - 4;
                v46 = ((v45 >> 2) + 8) & 0x7ffffffffffffff8;
                v47 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v45), zext256_64(v45), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v48 = v41 + v42;
                v49 = 0;
                do {
                    v50 = v49 + 8;
                    v51 = v_shuffle64x4(zext256_64(v49), zext256_64(v49), 0, 0, 0, 0);
                    v52 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v48 + 24), (uint128_t)((uint64_t)v48 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v48 + 16), (uint128_t)((uint64_t)v48 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v48 + 8), (uint128_t)((uint64_t)v48 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v48, (uint128_t)((uint64_t)v48 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v53 = xor256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), v44);
                    v54 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v51, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v47)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v51, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v47)));
                    v55 = xor256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), v44);
                    xmm7 = ((uint128_t)v_truncsats32to16x4(extract128_256(v55, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v55));
                    v56 = xmm7 & (((uint128_t)v_truncsats32to16x4(extract128_256(v53, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v53)));
                    v57 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v56, v56, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v48,   0,   trunc128_256(v57),   0,   extract128_256(v57, 128));
                    v48 = v48 + 32;
                    v49 = v50;
                } while (v46 != v49);
                xmm9 = extract128_256(v53, 128);
            }
            if (v38 != NULL) {
                sub_144d9c130(v38);
            }
            *(uint16_u *)&g_14a9e8cea = v39;
            *(ptr_u *)&g_14a9e8ce0 = v41;
            v58 = *(uint16_u *)&g_14a9e8ce8;
            v8 = 0;
            do {
                v59 = *(ptr_u *)&local_428[32];
                v60 = (uint16_t)v58;
                if ((uint16_t)v58 != 0) {
                    v61 = *(uint32_u *)(v59 + (v8 << 2));
                    v62 = v60 << 2;
                    v63 = 0;
                    do {
                        if (*(uint32_u *)(v41 + v63) == v61) goto continue_b32;
                        v63 = v63 + 4;
                    } while (v62 != v63);
                }
                *(uint16_u *)&g_14a9e8ce8 = v58 + 1;
                *(uint32_u *)(v41 + (v60 << 2)) = *(uint32_u *)(v59 + (v8 << 2));
                v58 = *(uint16_u *)&g_14a9e8ce8;
                v41 = *(ptr_u *)&g_14a9e8ce0;
            continue_b32:
                v8 = v8 + 1;
            } while (v8 != v36);
        }
        *(v256_u *)local_528 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v64 = 0;
        do {
            v65 = v64 << 4;
            v66 = (uint64_t)local_3f8 + v65;
            v67 = *(uint16_u *)(v66 + 8);
            if (v67 == 0) goto continue_b47;
            v68 = v65 + (uint64_t)g_14a9e8cfa;
            v69 = v65 + (uint64_t)g_14a9e8cf8;
            v70 = *(uint16_u *)v69;
            v8 = v65 + (uint64_t)g_14a9e8cf0;
            v71 = *(ptr_u *)v8;
            v72 = *(uint16_u *)v68 + (uint32_t)v67;
            v73 = v72 << 2;
            v74 = (void *)sub_144d9c140(4, v73);
            v75 = (uint64_t)v70 << 2;
            *(ptr_u *)local_548 = v74;
            memcpy(v74, v71, v75);
            v76 = *(v256_u *)local_528;
            v77 = concat256_128(__clobbered_ymm9h, xmm9);
            v78 = v_eq32x8(v77, v77);
            if (v72 != v70) {
                v79 = v73 - v75 - 4;
                v80 = ((v79 >> 2) + 8) & 0x7ffffffffffffff8;
                v81 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v79), zext256_64(v79), 0, 0, 0, 0), 2), v76);
                v82 = *(uint64_u *)local_548 + v75;
                v83 = 0;
                do {
                    v84 = v83 + 8;
                    v85 = v_shuffle64x4(zext256_64(v83), zext256_64(v83), 0, 0, 0, 0);
                    v86 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v82 + 24), (uint128_t)(v82 + 28), 0, 2), v_shuffle64x2((uint128_t)(v82 + 16), (uint128_t)(v82 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v82 + 8), (uint128_t)(v82 + 12), 0, 2), v_shuffle64x2((uint128_t)v82, (uint128_t)(v82 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v87 = xor256(v78, v_shuffle64x4(v86, v86, 0, 2, 1, 3));
                    v88 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v85, v256(0x7, 0x6, 0x5, 0x4)), v76), v81)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v85, v256(0x3, 0x2, 0x1, 0x0)), v76), v81)));
                    v89 = xor256(v78, v_shuffle64x4(v88, v88, 0, 2, 1, 3));
                    v90 = (((uint128_t)v_truncsats32to16x4(extract128_256(v89, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v89))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v87, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v87)));
                    v91 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v90, v90, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v82,   trunc128_256(v91),   0,   extract128_256(v91, 128),   0);
                    v82 = v82 + 32;
                    v83 = v84;
                } while (v80 != v83);
            }
            if (v71 != NULL) {
                sub_144d9c130(v71);
            }
            v92 = *(uint64_u *)local_548;
            *(uint16_u *)v68 = v72;
            *(uint64_u *)v8 = v92;
            v93 = 0;
            do {
                v94 = *(ptr_u *)v66;
                v95 = *(ptr_u *)v8;
                v96 = *(uint16_u *)v69;
                if (v96 != 0) {
                    v97 = *(uint32_u *)(v94 + (v93 << 2));
                    v98 = (uint64_t)v96 << 2;
                    v99 = 0;
                    do {
                        if (*(uint32_u *)(v95 + v99) == v97) goto continue_b46;
                        v99 = v99 + 4;
                    } while (v98 != v99);
                }
                *(uint16_u *)v69 = v96 + 1;
                *(uint32_u *)(v95 + ((uint64_t)v96 << 2)) = *(uint32_u *)(v94 + (v93 << 2));
            continue_b46:
                v93 = v93 + 1;
            } while (v93 != v67);
            xmm9 = trunc128_256(v78);
            xmm7 = trunc128_256(v76);
        continue_b47:
            v64 = v64 + 1;
        } while (v64 != 24);
        v100 = *(uint16_u *)&local_3f8[392];
        if (v100 != 0) {
            v101 = *(uint16_u *)&g_14a9e8e78;
            v102 = *(ptr_u *)&g_14a9e8e70;
            v103 = *(uint16_u *)&g_14a9e8e7a + (uint32_t)v100;
            v104 = v103 << 5;
            v105 = (void *)sub_144d9c140(8, v104);
            v106 = (uint32_t)v101 << 5;
            memcpy(v105, v102, v106);
            v107 = *(v256_u *)local_528;
            if (v103 != v101) {
                v108 = concat256_128(__clobbered_ymm2h, __clobbered_xmm2);
                v109 = v104 - v106 - 32;
                v110 = ((v109 >> 5) + 4) & 0xfffffffffffffffc;
                v111 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v109), zext256_64(v109), 0, 0, 0, 0), 5), v107);
                v112 = v106 + (uint64_t)v105;
                v113 = 0;
                do {
                    v114 = (void *)(v112 + 64);
                    v115 = (void *)(v112 + 96);
                    v116 = (void *)(v112 + 32);
                    v117 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v113), zext256_64(v113), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v107), v111), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v114, (uint128_t)(uint64_t)v115, 0, 2), v_shuffle64x2((uint128_t)v112, (uint128_t)(uint64_t)v116, 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v108, v108));
                    if ((trunc8_256(v117) & 1) != 0) {
                        *(uint64_u *)v112 = 0;
                    }
                    v118 = v_truncsats32to16x4(extract128_256(v117, 128));
                    if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v117)) >> 32) & 1) != 0) {
                        *(uint64_u *)v116 = 0;
                    }
                    if (((uint8_t)v118 & 1) != 0) {
                        *(uint64_u *)v114 = 0;
                    }
                    if (((uint8_t)(v118 >> 32) & 1) != 0) {
                        *(uint64_u *)v115 = 0;
                    }
                    v113 = v113 + 4;
                    v112 = v112 + 128;
                } while (v110 != v113);
            }
            if (v102 != NULL) {
                sub_144d9c130(v102);
            }
            *(uint16_u *)&g_14a9e8e7a = v103;
            *(ptr_u *)&g_14a9e8e70 = v105;
            v8 = 0;
            v119 = *(uint16_u *)&g_14a9e8e78;
            do {
                v120 = (v8 << 5) + *(uint64_u *)&local_3f8[384];
                if (v119 != 0) {
                    v121 = *(uint64_u *)v120;
                    v122 = (uint32_t)v119 << 5;
                    v123 = 0;
                    do {
                        if (*(uint64_u *)(v105 + v123) == v121) goto continue_b68;
                        v123 = v123 + 32;
                    } while (v122 != v123);
                }
                v124 = v119;
                *(uint16_u *)&g_14a9e8e78 = v124 + 1;
                *(v256_u *)(v105 + (v124 << 5)) = *(v256_u *)v120;
                v119 = *(uint16_u *)&g_14a9e8e78;
                v105 = *(ptr_u *)&g_14a9e8e70;
            continue_b68:
                v8 = v8 + 1;
            } while (v8 != v100);
            xmm7 = trunc128_256(v107);
        }
        v125 = *(uint16_u *)&local_3f8[416];
        if (v125 != 0) {
            v126 = *(uint16_u *)&g_14a9e8e90;
            v8 = (v8 & 0xffffffffffffff00) | *(uint8_t *)&g_14a9e8e80;
            *(uint64_u *)local_528 = v125;
            v127 = 0;
            v128 = v125;
            do {
                v129 = *(ptr_u *)&g_14a9e8e88;
                v130 = *(uint64_u *)&local_3f8[408] + v127 * 48;
                if (((uint8_t)v8 & 1) == 0) {
                    if ((uint16_t)v126 != 0) {
                        v131 = *(uint32_u *)v130;
                        v132 = (uint64_t)((uint32_t)(uint16_t)v126 << 4) * 3;
                        v133 = 0;
                        do {
                            if (*(uint32_u *)(v129 + v133) == v131) goto continue_b91;
                            v133 = v133 + 48;
                        } while (v132 != v133);
                    }
                } else if ((uint16_t)v126 != 0) {
                    v134 = *(uint32_u *)v130;
                    v135 = (uint16_t)v126;
                    v136 = v135;
                    v137 = v129;
                    v138 = v135;
                    do {
                        v139 = v136 >> 1;
                        v140 = v137 + ((v139 + (v136 & 0xfffffffffffffffe)) << 4);
                        if (*(uint32_u *)v140 >= v134) {
                            v136 = v139;
                        } else {
                            v136 = ~v139 + v138;
                            v137 = v140 + 48;
                        }
                        v138 = v136;
                    } while (v138 > 0);
                    if ((uint64_t)v137 != ((uint32_t)(v135 * 3) << 4) + (uint64_t)v129 && *(uint32_u *)v137 == v134) goto continue_b91;
                }
                *(uint8_t *)&g_14a9e8e80 = 0;
                if ((uint16_t)v126 == *(uint16_u *)&g_14a9e8e92) {
                    v141 = (uint64_t)(uint16_t)v126 + 16;
                    *(uint32_u *)local_548 = v141;
                    v142 = (void *)sub_144d9c140(8, v141 * 48);
                    v143 = (uint64_t)((uint32_t)(uint16_t)v126 << 4) * 3;
                    memcpy(v142, v129, v143);
                    v144 = v143 + (uint64_t)v142;
                    if (v142 != NULL) {
                        *(uint32_u *)v144 = 0;
                        *(uint32_u *)(v144 + 8) = 0;
                        *(v256_u *)(v144 + 16) = v256(0, 0, 0, 0);
                    }
                    *(uint32_u *)(v144 + 48) = 0;
                    *(uint32_u *)(v144 + 56) = 0;
                    *(v256_u *)(v144 + 64) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v144 + 96) = 0;
                    *(uint32_u *)(v144 + 104) = 0;
                    *(v256_u *)(v144 + 112) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v144 + 144) = 0;
                    *(uint32_u *)(v144 + 152) = 0;
                    *(v256_u *)(v144 + 160) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v144 + 192) = 0;
                    *(uint32_u *)(v144 + 200) = 0;
                    *(v256_u *)(v144 + 208) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v144 + 240) = 0;
                    *(uint32_u *)(v144 + 248) = 0;
                    *(v256_u *)(v144 + 256) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v144 + 288) = 0;
                    *(uint32_u *)(v144 + 296) = 0;
                    *(v256_u *)(v144 + 304) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v144 + 336) = 0;
                    *(uint32_u *)(v144 + 344) = 0;
                    *(v256_u *)(v144 + 352) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v144 + 384) = 0;
                    *(uint32_u *)(v144 + 392) = 0;
                    *(v256_u *)(v144 + 400) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v144 + 432) = 0;
                    *(uint32_u *)(v144 + 440) = 0;
                    *(v256_u *)(v144 + 448) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v144 + 480) = 0;
                    *(uint32_u *)(v144 + 488) = 0;
                    *(v256_u *)(v144 + 496) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v144 + 528) = 0;
                    *(uint32_u *)(v144 + 536) = 0;
                    *(v256_u *)(v144 + 544) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v144 + 576) = 0;
                    *(uint32_u *)(v144 + 584) = 0;
                    *(v256_u *)(v144 + 592) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v144 + 624) = 0;
                    *(uint32_u *)(v144 + 632) = 0;
                    *(v256_u *)(v144 + 640) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v144 + 672) = 0;
                    *(uint32_u *)(v144 + 680) = 0;
                    *(v256_u *)(v144 + 688) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v144 + 720) = 0;
                    *(uint32_u *)(v144 + 728) = 0;
                    *(v256_u *)(v144 + 736) = v256(0, 0, 0, 0);
                    if (v129 != NULL) {
                        sub_144d9c130(v129);
                    }
                    v128 = *(uint64_u *)local_528;
                    *(uint16_u *)&g_14a9e8e92 = *(uint32_u *)local_548;
                    *(ptr_u *)&g_14a9e8e88 = v142;
                    v126 = *(uint16_u *)&g_14a9e8e90;
                    v129 = v142;
                }
                v145 = (void *)(v130 + 8);
                *(uint16_u *)&g_14a9e8e90 = v126 + 1;
                v146 = v129 + ((uint32_t)((uint64_t)(uint16_t)v126 * 3) << 4);
                *(uint32_u *)v146 = *(uint32_u *)v130;
                *(uint64_u *)(v146 + 40) = *(uint64_u *)(v130 + 40);
                *(v256_u *)(v146 + 8) = *(v256_u *)v145;
                v8 = ((uint64_t)v145 & 0xffffffffffffff00) | *(uint8_t *)&g_14a9e8e80;
                v126 = *(uint16_u *)&g_14a9e8e90;
            continue_b91:
                v127 = v127 + 1;
            } while (v127 != v128);
            if (((uint8_t)v8 & 1) == 0) {
                if ((uint16_t)v126 != 0) {
                    v147 = *(ptr_u *)&g_14a9e8e88;
                    v148 = (uint16_t)v126;
                    sub_142584190(v147, v147 + ((uint32_t)(v148 * 3) << 4), v148);
                    v8 = __clobbered_rcx;
                }
                *(uint8_t *)&g_14a9e8e80 = 1;
            }
        }
        v149 = *(uint16_u *)&local_3f8[440];
        if (v149 != 0) {
            *(uint64_u *)local_528 = v149;
            v150 = 0;
            v151 = v149;
            do {
                v152 = *(uint16_u *)&g_14a9e8ea8;
                v153 = *(ptr_u *)&g_14a9e8ea0;
                v154 = *(uint64_u *)&local_3f8[432] + v150 * 24;
                if (*(uint8_t *)&g_14a9e8e98 == 0) {
                    if (v152 != 0) {
                        v155 = *(uint64_u *)v154;
                        v8 = ((uint64_t)v152 << 3) + ((uint64_t)v152 << 4);
                        v156 = NULL;
                        do {
                            if (*(uint64_u *)(v153 + (uint64_t)v156) == v155) goto continue_b145;
                            v156 = v156 + 24;
                        } while (v8 != (uint64_t)v156);
                    }
                } else if (v152 != 0) {
                    v157 = *(uint64_u *)v154;
                    v158 = v152;
                    v8 = (uint64_t)v153;
                    do {
                        v159 = v158 >> 1;
                        v160 = (void *)(v8 + ((v159 + (v158 & 0xfffffffffffffffe)) << 3));
                        v161 = *(uint64_u *)v160;
                        v158 = v161 >= v157 ? v159 : ~v159 + v158;
                        v8 = v161 < v157 ? (uint64_t)v160 + 24 : v8;
                    } while ((int64_t)v158 > 0);
                    if (v8 != (uint64_t)v153 + (uint64_t)v152 * 24 && *(uint64_u *)v8 == v157) goto continue_b145;
                }
                *(uint8_t *)&g_14a9e8e98 = 0;
                *(uint64_u *)local_548 = v154;
                if (v152 != *(uint16_u *)&g_14a9e8eaa) {
                    v162 = v152;
                    v163 = v153;
                } else {
                    v164 = (uint64_t)v152 << 3;
                    v163 = (void *)sub_144d9c140(8, (v164 + 128) * 3);
                    if (v152 != 0) {
                        v165 = v164 + ((uint64_t)v152 << 4);
                        v166 = 0;
                        do {
                            v167 = v163 + v166;
                            if (v167 != NULL) {
                                v168 = v153 + v166;
                                *(uint64_u *)v167 = *(uint64_u *)v168;
                                v169 = v168 + 8;
                                *(uint64_u *)(v167 + 8) = *(uint64_u *)v169;
                                v170 = v168 + 16;
                                *(uint32_u *)(v167 + 16) = *(uint32_u *)v170;
                                *(uint64_u *)v169 = 0;
                                *(uint32_u *)v170 = 0;
                            }
                            v166 = v166 + 24;
                        } while (v165 != v166);
                    }
                    v171 = v163 + (uint64_t)v152 * 24;
                    if (v163 != NULL) {
                        *(uint128_u *)v171 = 0;
                        *(uint32_u *)(v171 + 16) = 0;
                    }
                    *(uint128_u *)(v171 + 24) = 0;
                    *(uint32_u *)(v171 + 40) = 0;
                    *(uint128_u *)(v171 + 48) = 0;
                    *(uint32_u *)(v171 + 64) = 0;
                    *(uint128_u *)(v171 + 72) = 0;
                    *(uint32_u *)(v171 + 88) = 0;
                    *(uint128_u *)(v171 + 96) = 0;
                    *(uint32_u *)(v171 + 112) = 0;
                    *(uint128_u *)(v171 + 120) = 0;
                    *(uint32_u *)(v171 + 136) = 0;
                    *(uint128_u *)(v171 + 144) = 0;
                    *(uint32_u *)(v171 + 160) = 0;
                    *(uint128_u *)(v171 + 168) = 0;
                    *(uint32_u *)(v171 + 184) = 0;
                    *(uint32_u *)(v171 + 208) = 0;
                    *(uint128_u *)(v171 + 192) = 0;
                    *(uint32_u *)(v171 + 232) = 0;
                    *(uint128_u *)(v171 + 216) = 0;
                    *(uint32_u *)(v171 + 256) = 0;
                    *(uint128_u *)(v171 + 240) = 0;
                    *(uint128_u *)(v171 + 264) = 0;
                    *(uint32_u *)(v171 + 280) = 0;
                    *(uint128_u *)(v171 + 288) = 0;
                    *(uint32_u *)(v171 + 304) = 0;
                    *(uint128_u *)(v171 + 312) = 0;
                    *(uint32_u *)(v171 + 328) = 0;
                    *(uint128_u *)(v171 + 336) = 0;
                    *(uint32_u *)(v171 + 352) = 0;
                    *(uint128_u *)(v171 + 360) = 0;
                    *(uint32_u *)(v171 + 376) = 0;
                    v172 = *(uint16_u *)&g_14a9e8eaa;
                    if (v172 != 0) {
                        v173 = (uint64_t)((uint32_t)v172 << 3) * 3;
                        v174 = 0;
                        do {
                            v175 = v153 + v174;
                            if (*(uint16_u *)(v175 + 18) == 0) goto continue_b122;
                            v176 = *(uint64_u *)(v175 + 8);
                            if (v176 != 0) {
                                sub_144d9c130(v176);
                            }
                        continue_b122:
                            v174 = v174 + 24;
                        } while (v173 != v174);
                    }
                    if (v153 != NULL) {
                        sub_144d9c130(v153);
                    }
                    v151 = *(uint64_u *)local_528;
                    *(uint16_u *)&g_14a9e8eaa = v152 + 16;
                    *(ptr_u *)&g_14a9e8ea0 = v163;
                    v162 = *(uint16_u *)&g_14a9e8ea8;
                }
                v177 = *(ptr_u *)local_548;
                v178 = (void *)(v154 + 8);
                *(uint16_u *)&g_14a9e8ea8 = v162 + 1;
                v179 = v163 + (uint64_t)(uint16_t)v162 * 24;
                v180 = v179 + 8;
                v8 = *(uint64_u *)v177;
                *(uint64_u *)v179 = v8;
                if (v180 == v178) goto continue_b145;
                v181 = v179 + 16;
                v182 = *(uint16_u *)v181;
                v183 = (void *)(v154 + 16);
                v184 = *(uint16_u *)v183;
                if (v182 == v184 || *(uint16_u *)(v179 + 18) == 0) {
                    v185 = v182;
                    v186 = v184;
                } else {
                    v8 = *(uint64_u *)v180;
                    if (v8 == 0) {
                        v185 = v182;
                        v186 = v184;
                    } else {
                        sub_144d9c130(v8);
                        v185 = *(uint16_u *)v181;
                        v186 = *(uint16_u *)v183;
                        v8 = __clobbered_rcx;
                    }
                }
                if (v185 != v186) {
                    *(uint16_u *)v181 = v186;
                    *(uint16_u *)(v179 + 18) = v186;
                    if (v186 == 0) {
                        *(uint64_u *)v180 = 0;
                        goto continue_b145;
                    }
                    v187 = (uint64_t)((uint32_t)v186 << 3) * 5;
                    v188 = sub_144d9c140(8, v187);
                    v8 = 0;
                    do {
                        v189 = v188 + v8;
                        if (v189 != 0) {
                            *(uint32_u *)(v189 + 8) = 0;
                            *(uint128_u *)(v189 + 16) = 0;
                            *(uint64_u *)(v189 + 32) = 0;
                        }
                        v8 = v8 + 40;
                    } while (v187 != v8);
                    *(uint64_u *)v180 = v188;
                    v186 = *(uint16_u *)v181;
                } else {
                    v188 = *(uint64_u *)v180;
                }
                if (v186 == 0) goto continue_b145;
                v8 = *(uint64_u *)v178;
                v190 = (uint64_t)((uint32_t)v186 << 3) * 5;
                v191 = 0;
                do {
                    v192 = (void *)(v8 + v191);
                    v193 = (void *)(v188 + v191);
                    *(uint64_u *)(v193 + 32) = *(uint64_u *)(v192 + 32);
                    *(v256_u *)v193 = *(v256_u *)v192;
                    v191 = v191 + 40;
                } while (v190 != v191);
            continue_b145:
                v150 = v150 + 1;
            } while (v150 != v151);
            if (*(uint8_t *)&g_14a9e8e98 == 0) {
                v194 = *(uint16_u *)&g_14a9e8ea8;
                if (v194 != 0) {
                    v195 = *(ptr_u *)&g_14a9e8ea0;
                    sub_1425845d0(v195, (void *)v195 + (uint64_t)v194 * 24, v194);
                    v8 = __clobbered_rcx;
                }
                *(uint8_t *)&g_14a9e8e98 = 1;
            }
        }
        v196 = *(uint16_u *)&local_3f8[464];
        if (v196 != 0) {
            v197 = *(uint16_u *)&g_14a9e8ec0;
            v8 = (v8 & 0xffffffffffffff00) | *(uint8_t *)&g_14a9e8eb0;
            *(uint64_u *)local_548 = v196;
            v198 = 0;
            v199 = v196;
            do {
                v200 = *(ptr_u *)&g_14a9e8eb8;
                v201 = *(uint64_u *)&local_3f8[456] + (v198 << 5);
                if (((uint8_t)v8 & 1) == 0) {
                    if ((uint16_t)v197 != 0) {
                        v202 = *(uint64_u *)v201;
                        v203 = (uint32_t)(uint16_t)v197 << 5;
                        v204 = 0;
                        do {
                            if (*(uint64_u *)(v200 + v204) == v202) goto continue_b170;
                            v204 = v204 + 32;
                        } while (v203 != v204);
                    }
                } else if ((uint16_t)v197 != 0) {
                    v205 = *(uint64_u *)v201;
                    v206 = (uint16_t)v197;
                    v207 = (uint64_t)v200;
                    do {
                        v208 = v206 >> 1;
                        v209 = (void *)(v207 + (v208 << 5));
                        v210 = *(uint64_u *)v209;
                        v206 = v210 >= v205 ? v208 : ~v208 + v206;
                        v207 = v210 < v205 ? (uint64_t)v209 + 32 : v207;
                    } while ((int64_t)v206 > 0);
                    if (v207 != ((uint32_t)(uint16_t)v197 << 5) + (uint64_t)v200 && *(uint64_u *)v207 == v205) goto continue_b170;
                }
                *(uint8_t *)&g_14a9e8eb0 = 0;
                if ((uint16_t)v197 == *(uint16_u *)&g_14a9e8ec2) {
                    v211 = (uint64_t)(uint16_t)v197 + 16;
                    v212 = (void *)sub_144d9c140(8, v211 << 5);
                    v213 = (uint32_t)(uint16_t)v197 << 5;
                    memcpy(v212, v200, v213);
                    v214 = v213 + (uint64_t)v212;
                    if (v212 != NULL) {
                        *(uint128_u *)v214 = 0;
                        *(uint64_u *)(v214 + 16) = 0;
                    }
                    *(uint128_u *)(v214 + 32) = 0;
                    *(uint64_u *)(v214 + 48) = 0;
                    *(uint128_u *)(v214 + 64) = 0;
                    *(uint64_u *)(v214 + 80) = 0;
                    *(uint128_u *)(v214 + 96) = 0;
                    *(uint64_u *)(v214 + 112) = 0;
                    *(uint128_u *)(v214 + 128) = 0;
                    *(uint64_u *)(v214 + 144) = 0;
                    *(uint128_u *)(v214 + 160) = 0;
                    *(uint64_u *)(v214 + 176) = 0;
                    *(uint128_u *)(v214 + 192) = 0;
                    *(uint64_u *)(v214 + 208) = 0;
                    *(uint128_u *)(v214 + 224) = 0;
                    *(uint64_u *)(v214 + 240) = 0;
                    *(uint128_u *)(v214 + 256) = 0;
                    *(uint64_u *)(v214 + 272) = 0;
                    *(uint128_u *)(v214 + 288) = 0;
                    *(uint64_u *)(v214 + 304) = 0;
                    *(uint64_u *)(v214 + 336) = 0;
                    *(uint128_u *)(v214 + 320) = 0;
                    *(uint128_u *)(v214 + 352) = 0;
                    *(uint64_u *)(v214 + 368) = 0;
                    *(uint128_u *)(v214 + 384) = 0;
                    *(uint64_u *)(v214 + 400) = 0;
                    *(uint128_u *)(v214 + 416) = 0;
                    *(uint64_u *)(v214 + 432) = 0;
                    *(uint128_u *)(v214 + 448) = 0;
                    *(uint64_u *)(v214 + 464) = 0;
                    *(uint128_u *)(v214 + 480) = 0;
                    *(uint64_u *)(v214 + 496) = 0;
                    if (v200 != NULL) {
                        sub_144d9c130(v200);
                    }
                    *(uint16_u *)&g_14a9e8ec2 = v211;
                    *(ptr_u *)&g_14a9e8eb8 = v212;
                    v197 = *(uint16_u *)&g_14a9e8ec0;
                    v200 = v212;
                    v199 = *(uint64_u *)local_548;
                }
                v215 = (void *)(v201 + 8);
                *(uint16_u *)&g_14a9e8ec0 = v197 + 1;
                v216 = v200 + ((uint32_t)(uint16_t)v197 << 5);
                *(uint64_u *)v216 = *(uint64_u *)v201;
                *(uint64_u *)(v216 + 24) = *(uint64_u *)(v201 + 24);
                *(uint128_u *)(v216 + 8) = *(uint128_u *)v215;
                v8 = ((uint64_t)v215 & 0xffffffffffffff00) | *(uint8_t *)&g_14a9e8eb0;
                v197 = *(uint16_u *)&g_14a9e8ec0;
            continue_b170:
                v198 = v198 + 1;
            } while (v198 != v199);
            if (((uint8_t)v8 & 1) == 0) {
                if ((uint16_t)v197 != 0) {
                    v217 = *(ptr_u *)&g_14a9e8eb8;
                    sub_142584fb0(v217, v217 + ((uint32_t)(uint16_t)v197 << 5), (uint16_t)v197);
                    v8 = __clobbered_rcx;
                }
                *(uint8_t *)&g_14a9e8eb0 = 1;
            }
        }
        v218 = *(uint16_u *)&local_3f8[488];
        if (v218 != 0) {
            v219 = *(uint16_u *)&g_14a9e8ed8;
            v8 = (v8 & 0xffffffffffffff00) | *(uint8_t *)&g_14a9e8ec8;
            *(uint64_u *)local_548 = v218;
            v220 = 0;
            v221 = v218;
            do {
                v222 = *(ptr_u *)&g_14a9e8ed0;
                v223 = *(uint64_u *)&local_3f8[480] + (v220 << 5);
                if (((uint8_t)v8 & 1) == 0) {
                    if ((uint16_t)v219 != 0) {
                        v224 = *(uint64_u *)v223;
                        v225 = (uint32_t)(uint16_t)v219 << 5;
                        v226 = 0;
                        do {
                            if (*(uint64_u *)(v222 + v226) == v224) goto continue_b195;
                            v226 = v226 + 32;
                        } while (v225 != v226);
                    }
                } else if ((uint16_t)v219 != 0) {
                    v227 = *(uint64_u *)v223;
                    v228 = (uint16_t)v219;
                    v229 = (uint64_t)v222;
                    do {
                        v230 = v228 >> 1;
                        v231 = (void *)(v229 + (v230 << 5));
                        v232 = *(uint64_u *)v231;
                        v228 = v232 >= v227 ? v230 : ~v230 + v228;
                        v229 = v232 < v227 ? (uint64_t)v231 + 32 : v229;
                    } while ((int64_t)v228 > 0);
                    if (v229 != ((uint32_t)(uint16_t)v219 << 5) + (uint64_t)v222 && *(uint64_u *)v229 == v227) goto continue_b195;
                }
                *(uint8_t *)&g_14a9e8ec8 = 0;
                if ((uint16_t)v219 == *(uint16_u *)&g_14a9e8eda) {
                    v233 = (uint64_t)(uint16_t)v219 + 16;
                    v234 = (void *)sub_144d9c140(8, v233 << 5);
                    v235 = (uint32_t)(uint16_t)v219 << 5;
                    memcpy(v234, v222, v235);
                    v236 = v235 + (uint64_t)v234;
                    if (v234 != NULL) {
                        *(uint128_u *)v236 = 0;
                        *(uint64_u *)(v236 + 16) = 0;
                    }
                    *(uint128_u *)(v236 + 32) = 0;
                    *(uint64_u *)(v236 + 48) = 0;
                    *(uint128_u *)(v236 + 64) = 0;
                    *(uint64_u *)(v236 + 80) = 0;
                    *(uint128_u *)(v236 + 96) = 0;
                    *(uint64_u *)(v236 + 112) = 0;
                    *(uint128_u *)(v236 + 128) = 0;
                    *(uint64_u *)(v236 + 144) = 0;
                    *(uint128_u *)(v236 + 160) = 0;
                    *(uint64_u *)(v236 + 176) = 0;
                    *(uint128_u *)(v236 + 192) = 0;
                    *(uint64_u *)(v236 + 208) = 0;
                    *(uint128_u *)(v236 + 224) = 0;
                    *(uint64_u *)(v236 + 240) = 0;
                    *(uint128_u *)(v236 + 256) = 0;
                    *(uint64_u *)(v236 + 272) = 0;
                    *(uint128_u *)(v236 + 288) = 0;
                    *(uint64_u *)(v236 + 304) = 0;
                    *(uint64_u *)(v236 + 336) = 0;
                    *(uint128_u *)(v236 + 320) = 0;
                    *(uint128_u *)(v236 + 352) = 0;
                    *(uint64_u *)(v236 + 368) = 0;
                    *(uint128_u *)(v236 + 384) = 0;
                    *(uint64_u *)(v236 + 400) = 0;
                    *(uint128_u *)(v236 + 416) = 0;
                    *(uint64_u *)(v236 + 432) = 0;
                    *(uint128_u *)(v236 + 448) = 0;
                    *(uint64_u *)(v236 + 464) = 0;
                    *(uint128_u *)(v236 + 480) = 0;
                    *(uint64_u *)(v236 + 496) = 0;
                    if (v222 != NULL) {
                        sub_144d9c130(v222);
                    }
                    *(uint16_u *)&g_14a9e8eda = v233;
                    *(ptr_u *)&g_14a9e8ed0 = v234;
                    v219 = *(uint16_u *)&g_14a9e8ed8;
                    v222 = v234;
                    v221 = *(uint64_u *)local_548;
                }
                v237 = (void *)(v223 + 8);
                *(uint16_u *)&g_14a9e8ed8 = v219 + 1;
                v238 = v222 + ((uint32_t)(uint16_t)v219 << 5);
                *(uint64_u *)v238 = *(uint64_u *)v223;
                *(uint64_u *)(v238 + 24) = *(uint64_u *)(v223 + 24);
                *(uint128_u *)(v238 + 8) = *(uint128_u *)v237;
                v8 = ((uint64_t)v237 & 0xffffffffffffff00) | *(uint8_t *)&g_14a9e8ec8;
                v219 = *(uint16_u *)&g_14a9e8ed8;
            continue_b195:
                v220 = v220 + 1;
            } while (v220 != v221);
            if (((uint8_t)v8 & 1) == 0) {
                if ((uint16_t)v219 != 0) {
                    v239 = *(ptr_u *)&g_14a9e8ed0;
                    sub_142584fb0(v239, v239 + ((uint32_t)(uint16_t)v219 << 5), (uint16_t)v219);
                    v8 = __clobbered_rcx;
                }
                *(uint8_t *)&g_14a9e8ec8 = 1;
            }
        }
        v240 = *(uint16_u *)&local_3f8[512];
        if (v240 != 0) {
            v241 = *(uint16_u *)&g_14a9e8ef0;
            v242 = *(uint8_t *)&g_14a9e8ee0;
            *(uint64_u *)local_548 = v240;
            v243 = 0;
            v244 = v240;
            do {
                v245 = *(ptr_u *)&g_14a9e8ee8;
                v246 = *(uint64_u *)&local_3f8[504] + (v243 << 4);
                if ((v242 & 1) == 0) {
                    if ((uint16_t)v241 != 0) {
                        v247 = *(uint64_u *)v246;
                        v248 = (uint32_t)(uint16_t)v241 << 4;
                        v249 = 0;
                        do {
                            if (*(uint64_u *)(v245 + v249) == v247) goto continue_b220;
                            v249 = v249 + 16;
                        } while (v248 != v249);
                    }
                } else if ((uint16_t)v241 != 0) {
                    v250 = *(uint64_u *)v246;
                    v251 = (uint16_t)v241;
                    v252 = (uint64_t)v245;
                    do {
                        v253 = v251 >> 1;
                        v254 = (void *)(v252 + (v253 << 4));
                        v255 = *(uint64_u *)v254;
                        v251 = v255 >= v250 ? v253 : ~v253 + v251;
                        v252 = v255 < v250 ? (uint64_t)v254 + 16 : v252;
                    } while ((int64_t)v251 > 0);
                    if (v252 != ((uint32_t)(uint16_t)v241 << 4) + (uint64_t)v245 && *(uint64_u *)v252 == v250) goto continue_b220;
                }
                *(uint8_t *)&g_14a9e8ee0 = 0;
                if ((uint16_t)v241 == *(uint16_u *)&g_14a9e8ef2) {
                    v256 = (uint64_t)(uint16_t)v241 + 16;
                    v257 = (void *)sub_144d9c140(8, v256 << 4);
                    v258 = (uint32_t)(uint16_t)v241 << 4;
                    memcpy(v257, v245, v258);
                    v259 = v258 + (uint64_t)v257;
                    if (v257 != NULL) {
                        *(uint128_u *)v259 = 0;
                    }
                    *(v256_u *)(v259 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)(v259 + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)(v259 + 80) = v256(0, 0, 0, 0);
                    *(v256_u *)(v259 + 112) = v256(0, 0, 0, 0);
                    *(v256_u *)(v259 + 144) = v256(0, 0, 0, 0);
                    *(v256_u *)(v259 + 176) = v256(0, 0, 0, 0);
                    *(v256_u *)(v259 + 208) = v256(0, 0, 0, 0);
                    *(uint128_u *)(v259 + 240) = 0;
                    if (v245 != NULL) {
                        sub_144d9c130(v245);
                    }
                    *(uint16_u *)&g_14a9e8ef2 = v256;
                    *(ptr_u *)&g_14a9e8ee8 = v257;
                    v241 = *(uint16_u *)&g_14a9e8ef0;
                    v245 = v257;
                    v244 = *(uint64_u *)local_548;
                }
                *(uint16_u *)&g_14a9e8ef0 = v241 + 1;
                v260 = v245 + ((uint32_t)(uint16_t)v241 << 4);
                *(uint64_u *)v260 = *(uint64_u *)v246;
                v261 = *(uint64_u *)(v246 + 8);
                *(uint64_u *)(v260 + 8) = v261;
                v242 = *(uint8_t *)&g_14a9e8ee0;
                v241 = *(uint16_u *)&g_14a9e8ef0;
            continue_b220:
                v243 = v243 + 1;
            } while (v243 != v244);
            if ((v242 & 1) == 0) {
                if ((uint16_t)v241 != 0) {
                    v262 = *(ptr_u *)&g_14a9e8ee8;
                    sub_1403d6fa0(v262, v262 + ((uint32_t)(uint16_t)v241 << 4), (uint16_t)v241);
                }
                *(uint8_t *)&g_14a9e8ee0 = 1;
            }
        }
        v263 = *(uint32_u *)&local_3f8[520];
        v264 = *(ptr_u *)&local_3f8[528];
        v265 = v263 << 4;
        if (v265 == 0) {
            v266 = 0;
        } else {
            v266 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v264 + (uint64_t)(v266 >> 4) * 400 + (v266 & 0xf)))) break;
                v267 = v266 + 1;
                if (v265 == v267) {
                    v266 = v265;
                    break;
                }
                v266 = v267;
            }
        }
        v268 = (uint64_t)(v263 & 0xfffffff) * 400;
        *(uint64_u *)local_528 = v268;
        v269 = (uint64_t)(v266 >> 4) * 400 + (v266 & 0xf) * 24;
        if (v269 != v268) {
            *(uint64_u *)local_528 = *(uint64_u *)local_528 + 16;
            *(ptr_u *)local_508 = v264;
            v270 = v269 + 16;
            do {
                v271 = v270 + (uint64_t)v264;
                *(uint32_u *)local_548 = v266;
                for (;;) {
                    v272 = *(uint32_u *)&g_14a9e8ef8;
                    if (v272 == 0) {
                        v273 = 0;
                        v274 = 0;
                    } else {
                        v275 = *(uint64_u *)v271;
                        v276 = *(ptr_u *)&g_14a9e8f00;
                        v277 = v272 - 1;
                        v278 = (uint8_t)v275 & 0x7f;
                        v279 = ((uint32_t)v275 >> 7) & v277;
                        for (;;) {
                            v280 = v276 + (uint64_t)v279 * 400;
                            v281 = *(uint128_t *)v280;
                            v282 = movemask8x16(v_eq8x16(v281, v_shuffle8x16((uint128_t)v278, (uint128_t)v278, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v282 != 0) {
                                v283 = v280 + 16;
                                v284 = (uint16_t)v282;
                                do {
                                    v285 = ctz32(v284);
                                    if (*(uint64_u *)(v283 + (uint64_t)v285 * 24) != v275) goto continue_141ece1a4;
                                    v264 = *(ptr_u *)local_508;
                                    v286 = *(uint32_u *)local_548;
                                    v287 = v272 << 4;
                                    v288 = v285 | (v279 << 4);
                                    if (v288 == v287) goto break_b270;
                                    v289 = v287 - 1;
                                    v290 = v288;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v276 + (uint64_t)((uint32_t)v290 >> 4) * 400 + ((uint32_t)v290 & 0xf)))) goto break_b270;
                                        if (v289 == (uint32_t)v290) goto break_b270;
                                        v290 = (uint32_t)(v290 + 1);
                                    }
                                continue_141ece1a4:
                                    v291 = (v284 - 1) & v284;
                                    v284 = v291;
                                } while (v284 != 0);
                            }
                            v292 = movemask8x16(v_select8x16(v281, v_neg8x16(v281), v281) & v_ne8x16(v281, 0));
                            if (v292 != 0) break;
                            v279 = (v279 + 1) & v277;
                        }
                        v293 = *(uint32_u *)&g_14a9e8efc;
                        if (v293 != v272 * 1392 / 100) {
                            v294 = ctz32(v292);
                            *(uint8_t *)(v280 + v294) = v278;
                            *(uint32_u *)&g_14a9e8efc = *(uint32_u *)&g_14a9e8efc + 1;
                            v295 = (v279 << 4) | v294;
                            v286 = *(uint32_u *)local_548;
                            v296 = *(ptr_u *)&g_14a9e8f00;
                            v297 = *(uint32_u *)&g_14a9e8ef8 << 4;
                            if (v295 != v297) {
                                v264 = *(ptr_u *)local_508;
                                v298 = v295;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v296 + (uint64_t)(v298 >> 4) * 400 + (v298 & 0xf)))) break;
                                    v299 = v298 + 1;
                                    if (v297 == v299) {
                                        v298 = v297;
                                        break;
                                    }
                                    v298 = v299;
                                }
                            } else {
                                v298 = v295;
                                v264 = *(ptr_u *)local_508;
                            }
                            v300 = (uint64_t)v296 + (uint64_t)(v298 >> 4) * 400 + (uint64_t)(v298 & 0xf) * 24;
                            *(uint64_u *)(v300 + 16) = *(uint64_u *)v271;
                            *(uint128_u *)(v300 + 24) = *(uint128_u *)(v271 + 8);
                            break;
                        }
                        v273 = v293;
                        v274 = v272;
                    }
                    v301 = v273 << 1;
                    v302 = *(ptr_u *)&g_14a9e8f00;
                    v303 = mulhi_u64((uint64_t)(v301 < 17 ? 16 : v301) * 100 + 86, 0x2f149902f149903) - 1;
                    v304 = (v303 >> 1) | v303;
                    v305 = (v304 >> 2) | v304;
                    v306 = (v305 >> 4) | v305;
                    v307 = (v306 >> 8) | v306;
                    v308 = ((v307 >> 16) | v307) + 1;
                    v309 = (v308 >> 4) * 400;
                    v310 = sub_144d9c140(16, v309);
                    *(uint64_u *)&g_14a9e8f00 = v310;
                    *(uint32_u *)&g_14a9e8ef8 = (uint32_t)(v308 >> 4);
                    v311 = 0;
                    do {
                        *(uint64_u *)(v310 + v311) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v310 + v311) + 8) = 0x8080808080808080;
                        v311 = v311 + 400;
                    } while (v309 != v311);
                    if (v274 != 0) {
                        v312 = (uint64_t)v274 * 400 + (uint64_t)v302;
                        v313 = v302;
                        do {
                            v314 = v313 + 16;
                            v315 = 0;
                            do {
                                v316 = v313 + v315;
                                if (sub_overflow_s8(0, *(uint8_t *)v316)) goto continue_b255;
                                v317 = *(ptr_u *)&g_14a9e8f00;
                                v318 = v314 + v315 * 24;
                                v319 = *(uint64_u *)v318;
                                v320 = *(uint32_u *)&g_14a9e8ef8 - 1;
                                v321 = (v319 >> 7) & v320;
                                for (;;) {
                                    v322 = v317 + v321 * 400;
                                    v323 = *(uint128_t *)v322;
                                    v324 = movemask8x16(v_select8x16(v323, v_neg8x16(v323), v323) & v_ne8x16(v323, 0));
                                    if (v324 != 0) break;
                                    v321 = ((uint32_t)v321 + 1) & v320;
                                }
                                v325 = ctz32(v324);
                                *(uint8_t *)(v322 + v325) = (uint8_t)v319 & 0x7f;
                                v326 = v322 + v325 * 24;
                                *(uint64_u *)(v326 + 32) = *(uint64_u *)(v318 + 16);
                                *(uint128_u *)(v326 + 16) = *(uint128_u *)v318;
                                *(uint8_t *)v316 = 128;
                            continue_b255:
                                v315 = v315 + 1;
                            } while (v315 != 16);
                            v313 = v313 + 400;
                        } while ((uint64_t)v313 != v312);
                    }
                    if (v302 != NULL) {
                        sub_144d9c130(v302);
                    }
                }
            break_b270:
                if (v286 == v265) {
                    v327 = v265;
                    goto continue_b278;
                }
                v327 = v286 + 1;
                for (;;) {
                    v328 = v327 == v265;
                    if (v327 >= v265) {
                        if (v328) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v264 + (uint64_t)(v327 >> 4) * 400 + (v327 & 0xf)))) goto continue_b278;
                    v327 = v327 + 1;
                }
                v327 = v265;
            continue_b278:
                v270 = (uint64_t)(v327 >> 4) * 400 + (v327 & 0xf) * 24 + 16;
                v266 = v327;
            } while (v270 != *(uint64_u *)local_528);
        }
        v329 = *(uint16_u *)&local_3f8[552];
        v1 = (void *)local_550;
        if (v329 != 0) {
            *(uint64_u *)local_528 = v329;
            v330 = 0;
            v331 = v329;
            do {
                v332 = *(uint16_u *)&g_14a9e8f18;
                v333 = (void *)(*(uint64_u *)&local_3f8[544] + (v330 << 4));
                if (*(uint8_t *)&g_14a9e8f08 == 0) {
                    if (v332 == 0) {
                        v334 = v333;
                    } else {
                        v335 = *(ptr_u *)&g_14a9e8f10;
                        v336 = *(uint64_u *)v333;
                        v337 = (uint32_t)v332 << 4;
                        v338 = 0;
                        do {
                            if (*(uint64_u *)(v335 + v338) == v336) goto continue_b299;
                            v338 = v338 + 16;
                        } while (v337 != v338);
                        v334 = v333;
                    }
                } else if (v332 == 0) {
                    v334 = v333;
                } else {
                    v339 = *(ptr_u *)&g_14a9e8f10;
                    v340 = *(uint64_u *)v333;
                    *(ptr_u *)local_548 = v333;
                    v341 = v332;
                    v342 = (uint64_t)v339;
                    do {
                        v343 = v341 >> 1;
                        v344 = (void *)(v342 + (v343 << 4));
                        v345 = *(uint64_u *)v344;
                        v341 = v345 >= v340 ? v343 : ~v343 + v341;
                        v342 = v345 < v340 ? (uint64_t)v344 + 16 : v342;
                    } while ((int64_t)v341 > 0);
                    v334 = *(ptr_u *)local_548;
                    if (v342 != (uint64_t)v339 + ((uint32_t)v332 << 4) && *(uint64_u *)v342 == v340) goto continue_b299;
                }
                *(uint8_t *)&g_14a9e8f08 = 0;
                v346 = *(ptr_u *)&g_14a9e8f10;
                if (v332 != *(uint16_u *)&g_14a9e8f1a) {
                    v347 = v332;
                } else {
                    v348 = (uint64_t)v332 + 16;
                    *(ptr_u *)local_548 = v334;
                    v349 = (void *)sub_144d9c140(8, v348 << 4);
                    v350 = (uint32_t)v332 << 4;
                    memcpy(v349, v346, v350);
                    v351 = v350 + (uint64_t)v349;
                    if (v349 != NULL) {
                        *(uint64_u *)v351 = 0;
                        *(uint32_u *)(v351 + 8) = 0;
                    }
                    *(uint64_u *)(v351 + 16) = 0;
                    *(uint32_u *)(v351 + 24) = 0;
                    *(uint64_u *)(v351 + 32) = 0;
                    *(uint32_u *)(v351 + 40) = 0;
                    *(uint64_u *)(v351 + 48) = 0;
                    *(uint32_u *)(v351 + 56) = 0;
                    *(uint64_u *)(v351 + 64) = 0;
                    *(uint32_u *)(v351 + 72) = 0;
                    *(uint64_u *)(v351 + 80) = 0;
                    *(uint32_u *)(v351 + 88) = 0;
                    *(uint64_u *)(v351 + 96) = 0;
                    *(uint32_u *)(v351 + 104) = 0;
                    *(uint64_u *)(v351 + 112) = 0;
                    *(uint32_u *)(v351 + 120) = 0;
                    *(uint64_u *)(v351 + 128) = 0;
                    *(uint32_u *)(v351 + 136) = 0;
                    *(uint64_u *)(v351 + 144) = 0;
                    *(uint32_u *)(v351 + 152) = 0;
                    *(uint64_u *)(v351 + 160) = 0;
                    *(uint32_u *)(v351 + 168) = 0;
                    *(uint64_u *)(v351 + 176) = 0;
                    *(uint32_u *)(v351 + 184) = 0;
                    *(uint64_u *)(v351 + 192) = 0;
                    *(uint32_u *)(v351 + 200) = 0;
                    *(uint64_u *)(v351 + 208) = 0;
                    *(uint32_u *)(v351 + 216) = 0;
                    *(uint64_u *)(v351 + 224) = 0;
                    *(uint32_u *)(v351 + 232) = 0;
                    *(uint64_u *)(v351 + 240) = 0;
                    *(uint32_u *)(v351 + 248) = 0;
                    if (v346 != NULL) {
                        sub_144d9c130(v346);
                    }
                    *(uint16_u *)&g_14a9e8f1a = v348;
                    *(ptr_u *)&g_14a9e8f10 = v349;
                    v347 = *(uint16_u *)&g_14a9e8f18;
                    v334 = *(ptr_u *)local_548;
                    v346 = v349;
                    v331 = *(uint64_u *)local_528;
                    v1 = (void *)local_550;
                }
                *(uint16_u *)&g_14a9e8f18 = v347 + 1;
                v352 = v346 + ((uint32_t)(uint16_t)v347 << 4);
                *(uint64_u *)v352 = *(uint64_u *)v334;
                *(uint32_u *)(v352 + 8) = *(uint32_u *)(v333 + 8);
            continue_b299:
                v330 = v330 + 1;
            } while (v330 != v331);
            if (*(uint8_t *)&g_14a9e8f08 == 0) {
                v353 = *(uint16_u *)&g_14a9e8f18;
                if (v353 != 0) {
                    v354 = *(ptr_u *)&g_14a9e8f10;
                    sub_1403d6fa0(v354, v354 + ((uint32_t)v353 << 4), v353);
                }
                *(uint8_t *)&g_14a9e8f08 = 1;
            }
        }
        v355 = *(uint16_u *)&local_3f8[576];
        if (v355 != 0) {
            v356 = (uint32_t)v355 << 3;
            v357 = 0;
            do {
                v358 = (void *)(*(uint64_u *)&local_3f8[568] + v357);
                sub_141672460(&g_14a9e8f20, v358, v358 + 4);
                v357 = v357 + 8;
            } while (v356 != v357);
            if (*(uint8_t *)&g_14a9e8f20 == 0) {
                v359 = *(uint16_u *)&g_14a9e8f30;
                if (v359 != 0) {
                    v360 = *(ptr_u *)&g_14a9e8f28;
                    sub_141d4f830(v360, (void *)v360 + ((uint64_t)v359 << 3), v359);
                }
                *(uint8_t *)&g_14a9e8f20 = 1;
            }
        }
        v361 = *(uint16_u *)&local_3f8[600];
        if (v361 != 0) {
            v362 = (uint32_t)v361 << 3;
            v363 = 0;
            do {
                v364 = (void *)(*(uint64_u *)&local_3f8[592] + v363);
                sub_141672460(&g_14a9e8f38, v364, v364 + 4);
                v363 = v363 + 8;
            } while (v362 != v363);
            if (*(uint8_t *)&g_14a9e8f38 == 0) {
                v365 = *(uint16_u *)&g_14a9e8f48;
                if (v365 != 0) {
                    v366 = *(ptr_u *)&g_14a9e8f40;
                    sub_141d4f830(v366, (void *)v366 + ((uint64_t)v365 << 3), v365);
                }
                *(uint8_t *)&g_14a9e8f38 = 1;
            }
        }
        v367 = *(uint16_u *)&local_3f8[624];
        if (v367 != 0) {
            v368 = (uint32_t)v367 << 3;
            v369 = 0;
            do {
                v370 = (void *)(*(uint64_u *)&local_3f8[616] + v369);
                sub_141672460(&g_14a9e8f50, v370, v370 + 4);
                v369 = v369 + 8;
            } while (v368 != v369);
            if (*(uint8_t *)&g_14a9e8f50 == 0) {
                v371 = *(uint16_u *)&g_14a9e8f60;
                if (v371 != 0) {
                    v372 = *(ptr_u *)&g_14a9e8f58;
                    sub_141d4f830(v372, (void *)v372 + ((uint64_t)v371 << 3), v371);
                }
                *(uint8_t *)&g_14a9e8f50 = 1;
            }
        }
        v373 = *(uint16_u *)&local_3f8[648];
        if (v373 != 0) {
            v374 = (uint32_t)v373 << 3;
            v375 = 0;
            do {
                v376 = (void *)(*(uint64_u *)&local_3f8[640] + v375);
                sub_141672460(&g_14a9e8f68, v376, v376 + 4);
                v375 = v375 + 8;
            } while (v374 != v375);
            if (*(uint8_t *)&g_14a9e8f68 == 0) {
                v377 = *(uint16_u *)&g_14a9e8f78;
                if (v377 != 0) {
                    v378 = *(ptr_u *)&g_14a9e8f70;
                    sub_141d4f830(v378, (void *)v378 + ((uint64_t)v377 << 3), v377);
                }
                *(uint8_t *)&g_14a9e8f68 = 1;
            }
        }
        v379 = *(uint16_u *)&local_3f8[672];
        if (v379 != 0) {
            xmm7 = v_eq32x4(xmm7, xmm7);
            v380 = 0;
            do {
                v381 = *(uint16_u *)&g_14a9e8f90;
                v382 = *(ptr_u *)&local_3f8[664];
                if (*(uint8_t *)&g_14a9e8f80 == 0) {
                    if (v381 != 0) {
                        v383 = *(ptr_u *)&g_14a9e8f88;
                        v384 = *(uint32_u *)(v382 + (v380 << 3));
                        v385 = 0;
                        do {
                            if (*(uint32_u *)(v383 + (v385 << 3)) == v384) goto continue_b382;
                            v385 = v385 + 1;
                        } while (v381 != v385);
                    }
                } else if (v381 != 0) {
                    v386 = *(ptr_u *)&g_14a9e8f88;
                    v387 = *(uint32_u *)(v382 + (v380 << 3));
                    v388 = v381;
                    v389 = (uint64_t)v386;
                    do {
                        v390 = v388 >> 1;
                        v391 = (void *)(v389 + (v390 << 3));
                        v392 = *(uint32_u *)v391;
                        v388 = v392 >= v387 ? v390 : ~v390 + v388;
                        v389 = v392 < v387 ? (uint64_t)v391 + 8 : v389;
                    } while ((int64_t)v388 > 0);
                    if (v389 != (uint64_t)v386 + ((uint64_t)v381 << 3) && *(uint32_u *)v389 == v387) goto continue_b382;
                }
                *(uint8_t *)&g_14a9e8f80 = 0;
                v393 = *(ptr_u *)&g_14a9e8f88;
                if (v381 != *(uint16_u *)&g_14a9e8f92) {
                    v394 = v381;
                } else {
                    v395 = (uint64_t)v381 << 3;
                    v396 = (void *)sub_144d9c140(4, v395 + 128);
                    memcpy(v396, v393, v395);
                    v397 = v396 + v395;
                    v398 = v397 + 8;
                    v399 = v_shuffle64x2((uint128_t)(uint64_t)v397, (uint128_t)(uint64_t)v398, 0, 2);
                    v400 = v_truncsats32to16x4(v_eq64x2(v399, 0));
                    v401 = v_truncsats32to16x4((((uint128_t)v400 << 64) | v400) ^ xmm7);
                    if (((uint8_t)v401 & 1) != 0) {
                        *(uint32_u *)v397 = 0;
                    }
                    v402 = v397 + 16;
                    v403 = v397 + 24;
                    if (((uint8_t)(v401 >> 16) & 1) != 0) {
                        *(uint32_u *)v398 = 0;
                    }
                    v404 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v402, (uint128_t)(uint64_t)v403, 0, 2), v399), v256(0, 0, 0, 0)));
                    v405 = concat256_128(v404, v404);
                    v406 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v405, v405, 0, 2, 1, 3), 128) ^ xmm7);
                    if (((uint8_t)v406 & 1) != 0) {
                        *(uint32_u *)v402 = 0;
                    }
                    if (((uint8_t)(v406 >> 16) & 1) != 0) {
                        *(uint32_u *)v403 = 0;
                    }
                    v407 = v397 + 48;
                    v408 = v397 + 56;
                    v409 = v397 + 32;
                    v410 = v397 + 40;
                    v411 = v_shuffle64x2((uint128_t)(uint64_t)v409, (uint128_t)(uint64_t)v410, 0, 2);
                    v412 = v_truncsats32to16x4(v_eq64x2(v411, 0));
                    v413 = v_truncsats32to16x4((((uint128_t)v412 << 64) | v412) ^ xmm7);
                    if (((uint8_t)(v413 >> 32) & 1) != 0) {
                        *(uint32_u *)v409 = 0;
                    }
                    if (((uint8_t)(v413 >> 48) & 1) != 0) {
                        *(uint32_u *)v410 = 0;
                    }
                    v414 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v407, (uint128_t)(uint64_t)v408, 0, 2), v411), v256(0, 0, 0, 0));
                    v415 = v_truncsats32to16x8(v414);
                    v416 = concat256_128(v415, v415);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v416, v416, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                        *(uint32_u *)v407 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v414, v414, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                        *(uint32_u *)v408 = 0;
                    }
                    v417 = v397 + 64;
                    v418 = v397 + 72;
                    v419 = v_shuffle64x2((uint128_t)(uint64_t)v417, (uint128_t)(uint64_t)v418, 0, 2);
                    v420 = v_truncsats32to16x4(v_eq64x2(v419, 0));
                    v421 = v_truncsats32to16x4((((uint128_t)v420 << 64) | v420) ^ xmm7);
                    if (((uint8_t)v421 & 1) != 0) {
                        *(uint32_u *)v417 = 0;
                    }
                    v422 = v397 + 80;
                    v423 = v397 + 88;
                    if (((uint8_t)(v421 >> 16) & 1) != 0) {
                        *(uint32_u *)v418 = 0;
                    }
                    v424 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v422, (uint128_t)(uint64_t)v423, 0, 2), v419), v256(0, 0, 0, 0)));
                    v425 = concat256_128(v424, v424);
                    v426 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v425, v425, 0, 2, 1, 3), 128) ^ xmm7);
                    if (((uint8_t)v426 & 1) != 0) {
                        *(uint32_u *)v422 = 0;
                    }
                    if (((uint8_t)(v426 >> 16) & 1) != 0) {
                        *(uint32_u *)v423 = 0;
                    }
                    v427 = v397 + 96;
                    v428 = v397 + 112;
                    v429 = v397 + 104;
                    v430 = v397 + 120;
                    v431 = v_shuffle64x2((uint128_t)(uint64_t)v427, (uint128_t)(uint64_t)v429, 0, 2);
                    v432 = v_truncsats32to16x4(v_eq64x2(v431, 0));
                    v433 = v_truncsats32to16x4((((uint128_t)v432 << 64) | v432) ^ xmm7);
                    if (((uint8_t)(v433 >> 32) & 1) != 0) {
                        *(uint32_u *)v427 = 0;
                    }
                    if (((uint8_t)(v433 >> 48) & 1) != 0) {
                        *(uint32_u *)v429 = 0;
                    }
                    v434 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v428, (uint128_t)(uint64_t)v430, 0, 2), v431), v256(0, 0, 0, 0));
                    v435 = v_truncsats32to16x8(v434);
                    v436 = concat256_128(v435, v435);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v436, v436, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                        *(uint32_u *)v428 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v434, v434, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                        *(uint32_u *)v430 = 0;
                    }
                    if (v393 != NULL) {
                        sub_144d9c130(v393);
                    }
                    *(uint16_u *)&g_14a9e8f92 = v381 + 16;
                    *(ptr_u *)&g_14a9e8f88 = v396;
                    v394 = *(uint16_u *)&g_14a9e8f90;
                    v393 = v396;
                }
                *(uint16_u *)&g_14a9e8f90 = v394 + 1;
                v437 = v382 + (v380 << 3);
                v438 = v393 + ((uint64_t)(uint16_t)v394 << 3);
                *(uint32_u *)v438 = *(uint32_u *)v437;
                *(uint32_u *)(v438 + 4) = *(uint32_u *)(v437 + 4);
            continue_b382:
                v380 = v380 + 1;
            } while (v380 != v379);
            v1 = (void *)local_550;
            if (*(uint8_t *)&g_14a9e8f80 == 0) {
                v439 = *(uint16_u *)&g_14a9e8f90;
                if (v439 != 0) {
                    v440 = *(ptr_u *)&g_14a9e8f88;
                    sub_141d4f830(v440, (void *)v440 + ((uint64_t)v439 << 3), v439);
                }
                *(uint8_t *)&g_14a9e8f80 = 1;
            }
        }
        v441 = *(uint16_u *)&local_3f8[696];
        if (v441 != 0) {
            v442 = (uint32_t)v441 << 3;
            v443 = 0;
            do {
                v444 = (void *)(*(uint64_u *)&local_3f8[688] + v443);
                sub_141672460(&g_14a9e8f98, v444, v444 + 4);
                v443 = v443 + 8;
            } while (v442 != v443);
            if (*(uint8_t *)&g_14a9e8f98 == 0) {
                v445 = *(uint16_u *)&g_14a9e8fa8;
                if (v445 != 0) {
                    v446 = *(ptr_u *)&g_14a9e8fa0;
                    sub_141d4f830(v446, (void *)v446 + ((uint64_t)v445 << 3), v445);
                }
                *(uint8_t *)&g_14a9e8f98 = 1;
            }
        }
        v447 = *(uint16_u *)&local_3f8[720];
        *(uint64_u *)local_548 = v447;
        if (v447 != 0) {
            *(v256_u *)local_508 = v256(0x3f800000, 0x0, 0x3f800000, 0x0);
            v448 = 0;
            do {
                v449 = *(uint16_u *)&g_14a9e8fc0;
                v450 = *(uint64_u *)&local_3f8[712] + (v448 << 4);
                if (*(uint8_t *)&g_14a9e8fb0 == 0) {
                    if (v449 != 0) {
                        v451 = *(ptr_u *)&g_14a9e8fb8;
                        v452 = *(uint32_u *)v450;
                        v453 = (uint32_t)v449 << 4;
                        v454 = 0;
                        do {
                            if (*(uint32_u *)(v451 + v454) == v452) goto continue_b420;
                            v454 = v454 + 16;
                        } while (v453 != v454);
                    }
                } else if (v449 != 0) {
                    v455 = *(ptr_u *)&g_14a9e8fb8;
                    v456 = *(uint32_u *)v450;
                    v457 = v449;
                    v458 = (uint64_t)v455;
                    do {
                        v459 = v457 >> 1;
                        v460 = (void *)(v458 + (v459 << 4));
                        v461 = *(uint32_u *)v460;
                        v457 = v461 >= v456 ? v459 : ~v459 + v457;
                        v458 = v461 < v456 ? (uint64_t)v460 + 16 : v458;
                    } while ((int64_t)v457 > 0);
                    if (v458 != (uint64_t)v455 + ((uint32_t)v449 << 4) && *(uint32_u *)v458 == v456) goto continue_b420;
                }
                *(uint8_t *)&g_14a9e8fb0 = 0;
                v462 = *(ptr_u *)&g_14a9e8fb8;
                if (v449 != *(uint16_u *)&g_14a9e8fc2) {
                    v463 = v449;
                    v464 = v462;
                } else {
                    v465 = (uint64_t)v449 + 16;
                    *(uint32_u *)local_528 = v465;
                    v464 = (void *)sub_144d9c140(4, v465 << 4);
                    if (v449 != 0) {
                        v466 = (uint32_t)v449 << 4;
                        v467 = 0;
                        do {
                            v468 = v464 + v467;
                            if (v468 != NULL) {
                                v469 = v462 + v467;
                                *(uint32_u *)v468 = *(uint32_u *)v469;
                                *(uint64_u *)(v468 + 4) = *(uint64_u *)(v469 + 4);
                                *(uint32_u *)(v468 + 12) = *(uint32_u *)(v469 + 12);
                            }
                            v467 = v467 + 16;
                        } while (v466 != v467);
                    }
                    v470 = ((uint32_t)v449 << 4) + (uint64_t)v464;
                    if (v464 != NULL) {
                        *(uint32_u *)v470 = 0;
                        *(uint64_u *)(v470 + 4) = 0;
                        *(uint32_u *)(v470 + 12) = 0x3f800000;
                    }
                    v471 = *(v256_u *)local_508;
                    *(uint32_u *)(v470 + 16) = 0;
                    *(v256_u *)(v470 + 20) = v471;
                    *(v256_u *)(v470 + 52) = v471;
                    *(v256_u *)(v470 + 84) = v471;
                    *(v256_u *)(v470 + 116) = v471;
                    *(v256_u *)(v470 + 148) = v471;
                    *(v256_u *)(v470 + 180) = v471;
                    *(v256_u *)(v470 + 212) = v471;
                    *(uint64_u *)(v470 + 244) = 0;
                    *(uint32_u *)(v470 + 252) = 0x3f800000;
                    if (v462 != NULL) {
                        sub_144d9c130(v462);
                    }
                    *(uint16_u *)&g_14a9e8fc2 = *(uint32_u *)local_528;
                    *(ptr_u *)&g_14a9e8fb8 = v464;
                    v463 = *(uint16_u *)&g_14a9e8fc0;
                }
                *(uint16_u *)&g_14a9e8fc0 = v463 + 1;
                v472 = v464 + ((uint32_t)(uint16_t)v463 << 4);
                *(uint32_u *)v472 = *(uint32_u *)v450;
                *(uint64_u *)(v472 + 4) = *(uint64_u *)(v450 + 4);
                *(uint32_u *)(v472 + 12) = *(uint32_u *)(v450 + 12);
            continue_b420:
                v448 = v448 + 1;
            } while (v448 != *(uint64_u *)local_548);
            v1 = (void *)local_550;
            if (*(uint8_t *)&g_14a9e8fb0 == 0) {
                v473 = *(uint16_u *)&g_14a9e8fc0;
                if (v473 != 0) {
                    v474 = *(ptr_u *)&g_14a9e8fb8;
                    sub_1425857b0(v474, (void *)v474 + ((uint32_t)v473 << 4), v473);
                }
                *(uint8_t *)&g_14a9e8fb0 = 1;
            }
        }
        v475 = *(uint16_u *)&local_3f8[744];
        if (v475 != 0) {
            v476 = v_eq32x4(xmm7, xmm7);
            v477 = 0;
            do {
                v478 = *(uint16_u *)&g_14a9e8fd8;
                v479 = *(ptr_u *)&local_3f8[736];
                if (*(uint8_t *)&g_14a9e8fc8 == 0) {
                    if (v478 != 0) {
                        v480 = *(ptr_u *)&g_14a9e8fd0;
                        v481 = *(uint32_u *)(v479 + (v477 << 3));
                        v482 = 0;
                        do {
                            if (*(uint32_u *)(v480 + (v482 << 3)) == v481) goto continue_b475;
                            v482 = v482 + 1;
                        } while (v478 != v482);
                    }
                } else if (v478 != 0) {
                    v483 = *(ptr_u *)&g_14a9e8fd0;
                    v484 = *(uint32_u *)(v479 + (v477 << 3));
                    v485 = v478;
                    v486 = (uint64_t)v483;
                    do {
                        v487 = v485 >> 1;
                        v488 = (void *)(v486 + (v487 << 3));
                        v489 = *(uint32_u *)v488;
                        v485 = v489 >= v484 ? v487 : ~v487 + v485;
                        v486 = v489 < v484 ? (uint64_t)v488 + 8 : v486;
                    } while ((int64_t)v485 > 0);
                    if (v486 != (uint64_t)v483 + ((uint64_t)v478 << 3) && *(uint32_u *)v486 == v484) goto continue_b475;
                }
                *(uint8_t *)&g_14a9e8fc8 = 0;
                v490 = *(ptr_u *)&g_14a9e8fd0;
                if (v478 != *(uint16_u *)&g_14a9e8fda) {
                    v491 = v478;
                } else {
                    v492 = (uint64_t)v478 << 3;
                    v493 = (void *)sub_144d9c140(4, v492 + 128);
                    memcpy(v493, v490, v492);
                    v494 = v492 + (uint64_t)v493;
                    v495 = v_shuffle64x4(zext256_64(v494), zext256_64(v494), 0, 0, 0, 0);
                    v496 = v_add64x4(v495, *(v256_u *)&g_14615b280);
                    v497 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v496), 0));
                    v498 = v_truncsats32to16x4((((uint128_t)v497 << 64) | v497) ^ v476);
                    if (((uint8_t)v498 & 1) != 0) {
                        *(uint32_u *)(trunc64_256(v496) + 4) = 0;
                    }
                    if (((uint8_t)(v498 >> 16) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v496, 64) + 4) = 0;
                    }
                    v499 = concat256_128(v_truncsats32to16x8(v495), v_truncsats32to16x8(v_eq64x4(v496, v256(0, 0, 0, 0))));
                    v500 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v499, v499, 0, 2, 1, 3), 128) ^ v476);
                    if (((uint8_t)v500 & 1) != 0) {
                        *(uint32_u *)(extract64_256(v496, 128) + 4) = 0;
                    }
                    if (((uint8_t)(v500 >> 16) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v496, 192) + 4) = 0;
                    }
                    v501 = v_add64x4(v495, *(v256_u *)&g_14615b2a0);
                    v502 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v501), 0));
                    v503 = v_truncsats32to16x4((((uint128_t)v502 << 64) | v502) ^ v476);
                    if (((uint8_t)(v503 >> 32) & 1) != 0) {
                        *(uint32_u *)(trunc64_256(v501) + 4) = 0;
                    }
                    if (((uint8_t)(v503 >> 48) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v501, 64) + 4) = 0;
                    }
                    v504 = v_eq64x4(v501, v256(0, 0, 0, 0));
                    v505 = concat256_128(v_truncsats32to16x8(v504), v_truncsats32to16x8(v501));
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v505, v505, 0, 2, 1, 3), 128) ^ v476) >> 32) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v501, 128) + 4) = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v504, v504, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v476) >> 48) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v501, 192) + 4) = 0;
                    }
                    v506 = zext256_64(v494 + 64);
                    v507 = v_shuffle64x4(v506, v506, 0, 0, 0, 0);
                    v508 = v_add64x4(v507, *(v256_u *)&g_14615b280);
                    v509 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v508), 0));
                    v510 = v_truncsats32to16x4((((uint128_t)v509 << 64) | v509) ^ v476);
                    if (((uint8_t)v510 & 1) != 0) {
                        *(uint32_u *)(trunc64_256(v508) + 4) = 0;
                    }
                    if (((uint8_t)(v510 >> 16) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v508, 64) + 4) = 0;
                    }
                    v511 = concat256_128(v_truncsats32to16x8(v507), v_truncsats32to16x8(v_eq64x4(v508, v256(0, 0, 0, 0))));
                    v512 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v511, v511, 0, 2, 1, 3), 128) ^ v476);
                    if (((uint8_t)v512 & 1) != 0) {
                        *(uint32_u *)(extract64_256(v508, 128) + 4) = 0;
                    }
                    if (((uint8_t)(v512 >> 16) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v508, 192) + 4) = 0;
                    }
                    v513 = v_add64x4(v507, *(v256_u *)&g_14615b2a0);
                    v514 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v513), 0));
                    v515 = v_truncsats32to16x4((((uint128_t)v514 << 64) | v514) ^ v476);
                    if (((uint8_t)(v515 >> 32) & 1) != 0) {
                        *(uint32_u *)(trunc64_256(v513) + 4) = 0;
                    }
                    if (((uint8_t)(v515 >> 48) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v513, 64) + 4) = 0;
                    }
                    v516 = v_eq64x4(v513, v256(0, 0, 0, 0));
                    v517 = concat256_128(v_truncsats32to16x8(v516), v_truncsats32to16x8(v513));
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v517, v517, 0, 2, 1, 3), 128) ^ v476) >> 32) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v513, 128) + 4) = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v516, v516, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v476) >> 48) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v513, 192) + 4) = 0;
                    }
                    if (v490 != NULL) {
                        sub_144d9c130(v490);
                    }
                    *(uint16_u *)&g_14a9e8fda = v478 + 16;
                    *(ptr_u *)&g_14a9e8fd0 = v493;
                    v491 = *(uint16_u *)&g_14a9e8fd8;
                    v490 = v493;
                }
                *(uint16_u *)&g_14a9e8fd8 = v491 + 1;
                v518 = v479 + (v477 << 3);
                v519 = v490 + ((uint64_t)(uint16_t)v491 << 3);
                *(uint32_u *)v519 = *(uint32_u *)v518;
                *(uint32_u *)(v519 + 4) = *(uint32_u *)(v518 + 4);
            continue_b475:
                v477 = v477 + 1;
            } while (v477 != v475);
            v1 = (void *)local_550;
            if (*(uint8_t *)&g_14a9e8fc8 == 0) {
                v520 = *(uint16_u *)&g_14a9e8fd8;
                if (v520 != 0) {
                    v521 = *(ptr_u *)&g_14a9e8fd0;
                    sub_141d4f830(v521, (void *)v521 + ((uint64_t)v520 << 3), v520);
                }
                *(uint8_t *)&g_14a9e8fc8 = 1;
            }
        }
        v522 = *(uint16_u *)&local_3f8[768];
        if (v522 != 0) {
            *(v256_u *)local_548 = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
            v523 = 0;
            do {
                v524 = *(uint16_u *)&g_14a9e8ff0;
                v525 = *(ptr_u *)&local_3f8[760];
                if (*(uint8_t *)&g_14a9e8fe0 == 0) {
                    if (v524 != 0) {
                        v526 = *(ptr_u *)&g_14a9e8fe8;
                        v527 = *(uint32_u *)(v525 + (v523 << 3));
                        v528 = 0;
                        do {
                            if (*(uint32_u *)(v526 + (v528 << 3)) == v527) goto continue_b501;
                            v528 = v528 + 1;
                        } while (v524 != v528);
                    }
                } else if (v524 != 0) {
                    v529 = *(ptr_u *)&g_14a9e8fe8;
                    v530 = *(uint32_u *)(v525 + (v523 << 3));
                    v531 = v524;
                    v532 = (uint64_t)v529;
                    do {
                        v533 = v531 >> 1;
                        v534 = (void *)(v532 + (v533 << 3));
                        v535 = *(uint32_u *)v534;
                        v531 = v535 >= v530 ? v533 : ~v533 + v531;
                        v532 = v535 < v530 ? (uint64_t)v534 + 8 : v532;
                    } while ((int64_t)v531 > 0);
                    if (v532 != (uint64_t)v529 + ((uint64_t)v524 << 3) && *(uint32_u *)v532 == v530) goto continue_b501;
                }
                *(uint8_t *)&g_14a9e8fe0 = 0;
                v536 = *(ptr_u *)&g_14a9e8fe8;
                if (v524 != *(uint16_u *)&g_14a9e8ff2) {
                    v537 = v524;
                    v538 = v536;
                } else {
                    v539 = (uint64_t)v524 << 3;
                    v538 = (void *)sub_144d9c140(4, v539 + 128);
                    memcpy(v538, v536, v539);
                    if (v538 != NULL) {
                        *(uint64_u *)(v538 + v539) = 0xffffffff00000000;
                    }
                    v540 = *(v256_u *)local_548;
                    v541 = v538 + v539;
                    *(v256_u *)(v541 + 8) = v540;
                    *(v256_u *)(v541 + 40) = v540;
                    *(v256_u *)(v541 + 72) = v540;
                    *(uint128_u *)(v541 + 104) = trunc128_256(v540);
                    *(uint64_u *)(v541 + 120) = 0xffffffff00000000;
                    if (v536 != NULL) {
                        sub_144d9c130(v536);
                    }
                    *(uint16_u *)&g_14a9e8ff2 = v524 + 16;
                    *(ptr_u *)&g_14a9e8fe8 = v538;
                    v537 = *(uint16_u *)&g_14a9e8ff0;
                }
                *(uint16_u *)&g_14a9e8ff0 = v537 + 1;
                v542 = v525 + (v523 << 3);
                v543 = v538 + ((uint64_t)(uint16_t)v537 << 3);
                *(uint32_u *)v543 = *(uint32_u *)v542;
                *(uint32_u *)(v543 + 4) = *(uint32_u *)(v542 + 4);
            continue_b501:
                v523 = v523 + 1;
            } while (v523 != v522);
            v1 = (void *)local_550;
            if (*(uint8_t *)&g_14a9e8fe0 == 0) {
                v544 = *(uint16_u *)&g_14a9e8ff0;
                if (v544 != 0) {
                    v545 = *(ptr_u *)&g_14a9e8fe8;
                    sub_141d4f830(v545, (void *)v545 + ((uint64_t)v544 << 3), v544);
                }
                *(uint8_t *)&g_14a9e8fe0 = 1;
            }
        }
        v546 = *(uint16_u *)&local_3f8[792];
        if (v546 != 0) {
            *(uint64_u *)local_548 = v546;
            v547 = 0;
            v548 = v546;
            do {
                v549 = *(uint16_u *)&g_14a9e9008;
                v550 = *(uint64_u *)&local_3f8[784] + (v547 << 4);
                if (*(uint8_t *)&g_14a9e8ff8 == 0) {
                    if (v549 != 0) {
                        v551 = *(ptr_u *)&g_14a9e9000;
                        v552 = *(uint64_u *)v550;
                        v553 = (uint32_t)v549 << 4;
                        v554 = 0;
                        do {
                            if (*(uint64_u *)(v551 + v554) == v552) goto continue_b526;
                            v554 = v554 + 16;
                        } while (v553 != v554);
                    }
                } else if (v549 != 0) {
                    v555 = *(ptr_u *)&g_14a9e9000;
                    v556 = *(uint64_u *)v550;
                    v557 = v549;
                    v558 = (uint64_t)v555;
                    do {
                        v559 = v557 >> 1;
                        v560 = (void *)(v558 + (v559 << 4));
                        v561 = *(uint64_u *)v560;
                        v557 = v561 >= v556 ? v559 : ~v559 + v557;
                        v558 = v561 < v556 ? (uint64_t)v560 + 16 : v558;
                    } while ((int64_t)v557 > 0);
                    if (v558 != (uint64_t)v555 + ((uint32_t)v549 << 4) && *(uint64_u *)v558 == v556) goto continue_b526;
                }
                *(uint8_t *)&g_14a9e8ff8 = 0;
                v562 = *(ptr_u *)&g_14a9e9000;
                if (v549 != *(uint16_u *)&g_14a9e900a) {
                    v563 = v549;
                } else {
                    v564 = (uint64_t)v549 + 16;
                    v565 = (void *)sub_144d9c140(8, v564 << 4);
                    v566 = (uint32_t)v549 << 4;
                    memcpy(v565, v562, v566);
                    v567 = v566 + (uint64_t)v565;
                    if (v565 != NULL) {
                        *(uint128_u *)v567 = 0;
                    }
                    *(v256_u *)(v567 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)(v567 + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)(v567 + 80) = v256(0, 0, 0, 0);
                    *(v256_u *)(v567 + 112) = v256(0, 0, 0, 0);
                    *(v256_u *)(v567 + 144) = v256(0, 0, 0, 0);
                    *(v256_u *)(v567 + 176) = v256(0, 0, 0, 0);
                    *(v256_u *)(v567 + 208) = v256(0, 0, 0, 0);
                    *(uint128_u *)(v567 + 240) = 0;
                    if (v562 != NULL) {
                        sub_144d9c130(v562);
                    }
                    *(uint16_u *)&g_14a9e900a = v564;
                    *(ptr_u *)&g_14a9e9000 = v565;
                    v563 = *(uint16_u *)&g_14a9e9008;
                    v562 = v565;
                    v548 = *(uint64_u *)local_548;
                }
                *(uint16_u *)&g_14a9e9008 = v563 + 1;
                v568 = v562 + ((uint32_t)(uint16_t)v563 << 4);
                *(uint64_u *)v568 = *(uint64_u *)v550;
                *(uint64_u *)(v568 + 8) = *(uint64_u *)(v550 + 8);
            continue_b526:
                v547 = v547 + 1;
            } while (v547 != v548);
            v1 = (void *)local_550;
            if (*(uint8_t *)&g_14a9e8ff8 == 0) {
                v569 = *(uint16_u *)&g_14a9e9008;
                if (v569 != 0) {
                    v570 = *(ptr_u *)&g_14a9e9000;
                    sub_142585fd0(v570, v570 + ((uint32_t)v569 << 4), v569);
                }
                *(uint8_t *)&g_14a9e8ff8 = 1;
            }
        }
        v571 = *(uint16_u *)&local_3f8[816];
        *(uint64_u *)local_548 = v571;
        if (v571 != 0) {
            v572 = 0;
            do {
                v573 = *(uint16_u *)&g_14a9e9020;
                v574 = *(ptr_u *)&local_3f8[808];
                v575 = v572 * 72;
                v576 = v574 + v575;
                if (*(uint8_t *)&g_14a9e9010 == 0) {
                    if (v573 != 0) {
                        v577 = *(ptr_u *)&g_14a9e9018;
                        v578 = *(uint32_u *)v576;
                        v579 = ((uint64_t)v573 << 3) + ((uint64_t)v573 << 6);
                        v580 = 0;
                        do {
                            if (*(uint32_u *)(v577 + v580) == v578) goto continue_b569;
                            v580 = v580 + 72;
                        } while (v579 != v580);
                    }
                } else if (v573 != 0) {
                    v581 = *(ptr_u *)&g_14a9e9018;
                    v582 = *(uint32_u *)v576;
                    v583 = v573;
                    v584 = (uint64_t)v581;
                    do {
                        v585 = v583 >> 1;
                        v586 = (void *)(v584 + v585 * 72);
                        v587 = *(uint32_u *)v586;
                        v583 = v587 >= v582 ? v585 : ~v585 + v583;
                        v584 = v587 < v582 ? (uint64_t)v586 + 72 : v584;
                    } while ((int64_t)v583 > 0);
                    if (v584 != (uint64_t)v581 + (uint64_t)v573 * 72 && *(uint32_u *)v584 == v582) goto continue_b569;
                }
                *(uint8_t *)&g_14a9e9010 = 0;
                v588 = *(ptr_u *)&g_14a9e9018;
                if (v573 != *(uint16_u *)&g_14a9e9022) {
                    v589 = v573;
                } else {
                    v590 = (uint64_t)v573 << 3;
                    *(ptr_u *)local_508 = v574;
                    *(ptr_u *)local_528 = v576;
                    v591 = (void *)sub_144d9c140(8, (v590 + 128) * 9);
                    if (v573 != 0) {
                        v592 = v591 + 24;
                        v593 = v588 + 24;
                        v594 = v590 + ((uint64_t)v573 << 6);
                        do {
                            if ((uint64_t)v592 != 24) {
                                *(uint32_u *)((void *)v592 - 24) = *(uint32_u *)((void *)v593 - 24);
                                *(uint128_u *)((void *)v592 - 16) = *(uint128_u *)((void *)v593 - 16);
                                *(uint128_u *)v592 = 0;
                                sub_140c4eb90(v592, v593);
                                *(v256_u *)((void *)v592 + 16) = *(v256_u *)((void *)v593 + 16);
                            }
                            v592 = (void *)v592 + 72;
                            v593 = (void *)v593 + 72;
                            v594 = v594 - 72;
                        } while (v594 != 0);
                    }
                    v595 = v591 + (uint64_t)v573 * 72;
                    if (v591 != NULL) {
                        *(uint32_u *)v595 = 0;
                        *(v256_u *)(v595 + 8) = v256(0, 0, 0, 0);
                    }
                    *(uint32_u *)(v595 + 72) = 0;
                    *(v256_u *)(v595 + 80) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v595 + 144) = 0;
                    *(v256_u *)(v595 + 152) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v595 + 216) = 0;
                    *(v256_u *)(v595 + 224) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v595 + 288) = 0;
                    *(v256_u *)(v595 + 296) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v595 + 360) = 0;
                    *(v256_u *)(v595 + 368) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v595 + 432) = 0;
                    *(v256_u *)(v595 + 440) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v595 + 504) = 0;
                    *(v256_u *)(v595 + 512) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v595 + 576) = 0;
                    *(v256_u *)(v595 + 584) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v595 + 648) = 0;
                    *(v256_u *)(v595 + 656) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v595 + 720) = 0;
                    *(v256_u *)(v595 + 728) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v595 + 792) = 0;
                    *(v256_u *)(v595 + 800) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v595 + 864) = 0;
                    *(v256_u *)(v595 + 872) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v595 + 936) = 0;
                    *(v256_u *)(v595 + 944) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v595 + 1008) = 0;
                    *(v256_u *)(v595 + 1016) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v595 + 1080) = 0;
                    *(v256_u *)(v595 + 1088) = v256(0, 0, 0, 0);
                    v596 = *(uint16_u *)&g_14a9e9022;
                    if (v596 != 0) {
                        v597 = (uint64_t)((uint32_t)v596 << 3) * 9;
                        v598 = 0;
                        do {
                            v599 = v588 + v598;
                            *(uint32_u *)(v599 + 28) = 0;
                            v600 = v599 + 32;
                            v601 = *(uint64_u *)v600;
                            if (v601 != 0) {
                                sub_144d9c130(v601);
                            }
                            *(uint32_u *)(v599 + 24) = 0;
                            *(uint64_u *)v600 = 0;
                            v598 = v598 + 72;
                        } while (v597 != v598);
                    }
                    v1 = (void *)local_550;
                    if (v588 != NULL) {
                        sub_144d9c130(v588);
                    }
                    v574 = *(ptr_u *)local_508;
                    *(uint16_u *)&g_14a9e9022 = v573 + 16;
                    *(ptr_u *)&g_14a9e9018 = v591;
                    v589 = *(uint16_u *)&g_14a9e9020;
                    v576 = *(ptr_u *)local_528;
                    v588 = v591;
                }
                v602 = v574 + v575;
                v603 = v602 + 8;
                *(uint16_u *)&g_14a9e9020 = v589 + 1;
                v604 = v588 + (uint64_t)(uint16_t)v589 * 72;
                v605 = v604 + 8;
                *(uint32_u *)v604 = *(uint32_u *)v576;
                *(uint128_u *)v605 = *(uint128_u *)v603;
                if (v605 != v603) {
                    v606 = v604 + 28;
                    *(uint32_u *)v606 = 0;
                    v607 = *(uint32_u *)(v602 + 28);
                    if (v607 != 0) {
                        v608 = *(ptr_u *)(v602 + 32);
                        v609 = (uint64_t)v607 << 2;
                        v610 = v604 + 24;
                        if (*(uint32_u *)v610 < v607) {
                            v611 = v604 + 32;
                            v612 = *(uint64_u *)v611;
                            if (v612 != 0) {
                                sub_144d9c130(v612);
                            }
                            *(uint64_u *)v611 = 0;
                            *(uint32_u *)v610 = 0;
                            v613 = sub_144d9c140(4, v609);
                            *(uint64_u *)v611 = v613;
                            if (v613 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v610 = v607;
                        }
                        memcpy(*(uint64_u *)(v604 + 32), v608, v609);
                        *(uint32_u *)v606 = v607;
                    }
                }
                *(v256_u *)(v604 + 40) = *(v256_u *)(v602 + 40);
            continue_b569:
                v572 = v572 + 1;
            } while (v572 != *(uint64_u *)local_548);
            if (*(uint8_t *)&g_14a9e9010 == 0) {
                v614 = *(uint16_u *)&g_14a9e9020;
                if (v614 != 0) {
                    v615 = *(ptr_u *)&g_14a9e9018;
                    sub_142586780(v615, (void *)v615 + (uint64_t)v614 * 72, v614);
                }
                *(uint8_t *)&g_14a9e9010 = 1;
            }
        }
        v616 = *(uint16_u *)&local_3f8[840];
        if (v616 != 0) {
            *(uint64_u *)local_528 = v616;
            v617 = 0;
            v618 = v616;
            do {
                v619 = *(uint16_u *)&g_14a9e9038;
                v620 = (void *)(*(uint64_u *)&local_3f8[832] + v617 * 24);
                if (*(uint8_t *)&g_14a9e9028 == 0) {
                    if (v619 != 0) {
                        v621 = *(ptr_u *)&g_14a9e9030;
                        v622 = *(uint32_u *)v620;
                        v623 = ((uint64_t)v619 << 3) + ((uint64_t)v619 << 4);
                        v624 = 0;
                        do {
                            if (*(uint32_u *)(v621 + v624) == v622) goto continue_b595;
                            v624 = v624 + 24;
                        } while (v623 != v624);
                    }
                } else if (v619 != 0) {
                    v625 = *(ptr_u *)&g_14a9e9030;
                    v626 = *(uint32_u *)v620;
                    v627 = v619;
                    v628 = (uint64_t)v625;
                    do {
                        v629 = v627 >> 1;
                        v630 = (void *)(v628 + ((v629 + (v627 & 0xfffffffffffffffe)) << 3));
                        v631 = *(uint32_u *)v630;
                        v627 = v631 >= v626 ? v629 : ~v629 + v627;
                        v628 = v631 < v626 ? (uint64_t)v630 + 24 : v628;
                    } while ((int64_t)v627 > 0);
                    if (v628 != (uint64_t)v625 + (uint64_t)v619 * 24 && *(uint32_u *)v628 == v626) goto continue_b595;
                }
                *(uint8_t *)&g_14a9e9028 = 0;
                v632 = *(ptr_u *)&g_14a9e9030;
                if (v619 != *(uint16_u *)&g_14a9e903a) {
                    v633 = v619;
                    v634 = v620;
                } else {
                    v635 = (uint64_t)v619 << 3;
                    *(ptr_u *)local_548 = v620;
                    v636 = (void *)sub_144d9c140(8, (v635 + 128) * 3);
                    v637 = v635 + ((uint64_t)v619 << 4);
                    memcpy(v636, v632, v637);
                    v638 = v637 + (uint64_t)v636;
                    if (v636 != NULL) {
                        *(uint32_u *)v638 = 0;
                        *(uint64_u *)(v638 + 8) = 0;
                        *(uint8_t *)(v638 + 16) = 0;
                    }
                    *(uint32_u *)(v638 + 24) = 0;
                    *(uint64_u *)(v638 + 32) = 0;
                    *(uint8_t *)(v638 + 40) = 0;
                    *(uint32_u *)(v638 + 48) = 0;
                    *(uint64_u *)(v638 + 56) = 0;
                    *(uint8_t *)(v638 + 64) = 0;
                    *(uint32_u *)(v638 + 72) = 0;
                    *(uint64_u *)(v638 + 80) = 0;
                    *(uint8_t *)(v638 + 88) = 0;
                    *(uint32_u *)(v638 + 96) = 0;
                    *(uint64_u *)(v638 + 104) = 0;
                    *(uint8_t *)(v638 + 112) = 0;
                    *(uint32_u *)(v638 + 120) = 0;
                    *(uint64_u *)(v638 + 128) = 0;
                    *(uint8_t *)(v638 + 136) = 0;
                    *(uint32_u *)(v638 + 144) = 0;
                    *(uint64_u *)(v638 + 152) = 0;
                    *(uint8_t *)(v638 + 160) = 0;
                    *(uint32_u *)(v638 + 168) = 0;
                    *(uint64_u *)(v638 + 176) = 0;
                    *(uint8_t *)(v638 + 184) = 0;
                    *(uint32_u *)(v638 + 192) = 0;
                    *(uint64_u *)(v638 + 200) = 0;
                    *(uint8_t *)(v638 + 208) = 0;
                    *(uint32_u *)(v638 + 216) = 0;
                    *(uint64_u *)(v638 + 224) = 0;
                    *(uint8_t *)(v638 + 232) = 0;
                    *(uint32_u *)(v638 + 240) = 0;
                    *(uint64_u *)(v638 + 248) = 0;
                    *(uint8_t *)(v638 + 256) = 0;
                    *(uint32_u *)(v638 + 264) = 0;
                    *(uint64_u *)(v638 + 272) = 0;
                    *(uint8_t *)(v638 + 280) = 0;
                    *(uint32_u *)(v638 + 288) = 0;
                    *(uint64_u *)(v638 + 296) = 0;
                    *(uint8_t *)(v638 + 304) = 0;
                    *(uint32_u *)(v638 + 312) = 0;
                    *(uint64_u *)(v638 + 320) = 0;
                    *(uint8_t *)(v638 + 328) = 0;
                    *(uint32_u *)(v638 + 336) = 0;
                    *(uint64_u *)(v638 + 344) = 0;
                    *(uint8_t *)(v638 + 352) = 0;
                    *(uint32_u *)(v638 + 360) = 0;
                    *(uint64_u *)(v638 + 368) = 0;
                    *(uint8_t *)(v638 + 376) = 0;
                    if (v632 != NULL) {
                        sub_144d9c130(v632);
                    }
                    v634 = *(ptr_u *)local_548;
                    *(uint16_u *)&g_14a9e903a = v619 + 16;
                    *(ptr_u *)&g_14a9e9030 = v636;
                    v633 = *(uint16_u *)&g_14a9e9038;
                    v632 = v636;
                    v618 = *(uint64_u *)local_528;
                }
                *(uint16_u *)&g_14a9e9038 = v633 + 1;
                v639 = v632 + (uint64_t)(uint16_t)v633 * 24;
                *(uint32_u *)v639 = *(uint32_u *)v634;
                *(uint128_u *)(v639 + 8) = *(uint128_u *)(v620 + 8);
            continue_b595:
                v617 = v617 + 1;
            } while (v617 != v618);
            v1 = (void *)local_550;
            if (*(uint8_t *)&g_14a9e9028 == 0) {
                v640 = *(uint16_u *)&g_14a9e9038;
                if (v640 != 0) {
                    v641 = *(ptr_u *)&g_14a9e9030;
                    sub_142587f60(v641, (void *)v641 + (uint64_t)v640 * 24, v640);
                }
                *(uint8_t *)&g_14a9e9028 = 1;
            }
        }
        v642 = *(uint16_u *)&g_14764a748;
        v643 = *(ptr_u *)&g_14764a740;
        if (v642 != *(uint16_u *)&g_14764a74a) {
            v644 = v642;
            v645 = v643;
        } else {
            v646 = (uint64_t)v642 << 3;
            v645 = (void *)sub_144d9c140(8, v646 + 8);
            if (v642 != 0) {
                v647 = 0;
                for (;;) {
                    v648 = v645 + v647;
                    if (v648 != NULL) {
                        v649 = v643 + v647;
                        *(uint64_u *)v648 = *(uint64_u *)v649;
                        *(uint64_u *)v649 = 0;
                    }
                    v647 = v647 + 8;
                    if (v646 == v647) break;
                }
            }
            if (v645 != NULL) {
                *(uint64_u *)(v645 + v646) = 0;
            }
            v650 = *(uint16_u *)&g_14764a74a;
            if (v650 != 0) {
                v651 = (uint32_t)v650 << 3;
                v652 = 0;
                for (;;) {
                    sub_144fb0750(*(uint64_u *)(v643 + v652));
                    v652 = v652 + 8;
                    if (v651 == v652) break;
                }
            }
            if (v643 != NULL) {
                sub_144d9c130(v643);
            }
            *(uint16_u *)&g_14764a74a = v642 + 1;
            *(ptr_u *)&g_14764a740 = v645;
            v644 = *(uint16_u *)&g_14764a748;
        }
        *(uint16_u *)&g_14764a748 = v644 + 1;
        sub_140c1b970(v645 + ((uint64_t)(uint16_t)v644 << 3), v1);
    }
    sub_145b90fa0(local_4e8);
    sub_144fb0750(v1);
    return;
}
