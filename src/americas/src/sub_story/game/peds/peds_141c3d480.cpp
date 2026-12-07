#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c3d480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/text/text_14153edd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a392a0.h"
#include "americas/src/sub_story/game/peds/peds_141ca6c20.h"
#include "americas/src/sub_story/game/peds/peds_1443538b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14592e6e0.h"
#include "americas/src/sub_story/game/peds/peds_14592e7c0.h"
#include "americas/src/sub_story/game/animation/animation_145bad0c0.h"

int8_t class_1465eaf10::vf10(struct s_141c3d480_1 *a2)
{
    struct s_141c3d480_33 *v1;
    uint32_t v2, v7, v8, v9, v11, v20, v34, v51, v70, v77, v79, v81, v84, v86, v91, v97, v98, v105, v106,
        v109, v110, v118, v119, v121, v124, v179, v189, v191, v196, v224, v230, v239, v311, v411, v484,
        v491, v513, v518, v519, v520, v542, v587, v588, v589, v591, v592, v611;
    struct s_141c3d480_34 *v3, *v26, *v56, *v178, *v410;
    struct s_141c3d480_35 *v4;
    uint8_t v5, v10, v12, v15, v71, v72, v73, v74, v75, v78, v80, v83, v87, v88, v89, v93, v144, v176,
        v177, v180, v181, v182, v186, v198, v200, v312, v391, v392, v393, v394, v412, v413, v414, v485,
        v514, v584;
    struct s_141c3d480_36 *v6, *v82, *v145, *v415;
    struct s_141c3d480_51 *v13;
    uint128_t v14, v16, v24, v27, v28, v30, v31, v32, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v52, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v90, v122, v123, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v140, v141, v142, v143, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158,
        v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174,
        v175, v184, v185, v190, v193, v194, v195, v197, v199, v201, v202, v203, v204, v205, v206, v207,
        v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v225,
        v226, v227, v228, v229, v232, v233, v234, v238, v240, v241, v242, v243, v244, v245, v246, v247,
        v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v270,
        v271, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v313, v314, v315,
        v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331,
        v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347,
        v348, v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363,
        v364, v365, v366, v367, v368, v369, v370, v375, v377, v378, v379, v380, v381, v382, v383, v384,
        v385, v386, v387, v388, v389, v390, v395, v396, v397, v398, v399, v400, v401, v402, v403, v404,
        v405, v406, v407, v408, v409, v417, v418, v419, v420, v421, v422, v423, v424, v425, v426, v427,
        v428, v429, v430, v431, v432, v433, v434, v435, v436, v437, v438, v439, v440, v441, v442, v443,
        v444, v445, v446, v447, v448, v449, v450, v451, v452, v453, v454, v455, v456, v457, v458, v459,
        v460, v461, v462, v463, v464, v465, v466, v467, v468, v469, v470, v471, v472, v473, v474, v475,
        v476, v477, v478, v483, v487, v488, v490, v494, v495, v496, v497, v498, v499, v500, v501, v502,
        v503, v504, v505, v506, v507, v508, v509, v510, v511, v526, v527, v529, v530, v531, v532, v533,
        v534, v535, v536, v537, v538, v539, v540, v541, v544, v545, v546, v547, v548, v549, v550, v551,
        v552, v553, v554, v555, v556, v557, v563, v564, v565, v566, v567, v568, v569, v570, v571, v572,
        v573, v574, v575, v576, v583, v585, v586, v594, v595, v596, v601, v602, v603, v604, v605, v606;
    struct s_141c3d480_55 *v17;
    struct s_141c3d480_56 *v18;
    bool v19, v29, v146, v183, v188, v310, v515;
    v256_t v21, v22, v23, v100, v101, v103;
    uint64_t v25, v85, v114, v116, v138, v187, v235, v236, v263, v264, v266, v273, v274, v275, v276, v278,
        v301, v302, v303, v304, v308, v309, v416, v516, v577, v593, v598, v600, v608;
    float v33, v53, v76, v139, v223, v265, v267, v268, v269, v272, v277, v279, v280, v281, v294, v295,
        v296, v297, v298, v299, v300, v305, v306, v307, v371, v372, v373, v374, v376, v479, v480, v481,
        v482, v524, v525, v528, v543, v558, v559, v560, v561, v562, v580, v581, v582, v597, v607, v609,
        v610, v612;
    struct s_141c3d480_52 *v69;
    struct s_141c3d480_38 *v92;
    struct s_141c3d480_39 *v94;
    struct class_14633d7c0 *v95, *v96, *v120;
    void *v99, *v102, *v104, *v117, *v231, *v486, *v492, *v512, *v599;
    struct class_1465e2470 *v107;
    struct class_14633d7c0 *v108;
    struct s_141c3d480_40 *v111;
    uint16_t v112, v590;
    struct s_141c3d480_41 *v113, *v115;
    struct s_141c3d480_54 *v147;
    struct s_141c3d480_42 *v192;
    struct s_141c3d480_48 *v237;
    int32_t v489, v521, v523, v578, v579;
    struct s_141c3d480_46 *v493;
    struct s_141c3d480_47 *v517;
    int64_t v522;
    uint32_t local_58c;
    uint8_t local_585;
    uint32_t local_584;
    uint64_t local_580;
    uint8_t local_574[4];
    uint32_t local_570;
    uint8_t local_56c[4];
    uint128_t local_568;
    uint64_t local_558;
    uint64_t local_550;
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint8_t local_4f8[16];
    uint32_t local_4dc;
    uint128_t local_4d8;
    uint8_t local_4c8[80];
    uint8_t local_478[216];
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
    uint64_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_141c3d480_33 *)a2->f0x28_64;
    if (__builtin_expect(!!(v1->f0x43_8 != 0), 1)) {
        v2 = 2;
    } else {
        v2 = this->f0xcc_32;
    }
    v3 = (struct s_141c3d480_34 *)a2->f0x38_64;
    v4 = (struct s_141c3d480_35 *)a2->f0x30_64;
    local_58c = v2;
    if (v3->f0xaa_8 != 0) {
        v5 = 1;
    } else {
        v5 = v3->f0xab_8;
    }
    v6 = (struct s_141c3d480_36 *)a2->f0x10_64;
    v7 = *(uint32_u *)(((char *)(sub_1412eed20(v6, v6->f0x1c_32 - 1))) + 328);
    v8 = v4->f0x114_32;
    local_580 = (uint64_t)v1;
    local_585 = v5;
    local_584 = v7;
    *(uint64_u *)local_4f8 = v8;
    v9 = v7 - v8;
    if (__builtin_expect(!!(v7 < v8), 0)) {
        if (__builtin_expect(!!(v5 != 0), 1)) {
            v10 = 1;
        } else {
            v11 = v1->f0x34_32;
            if (v11 != 0) {
                v10 = v11;
            } else {
                v10 = this->f0xbc_32;
            }
        }
        v4->f0x114_32 = local_584;
        v4->f0xf0_64 = a2->f0x0_64;
        v12 = v1->f0x42_8;
        v4->f0x120_8 = v10;
        v13 = (struct s_141c3d480_51 *)sub_141a392a0(v6);
        if (__builtin_expect(!!(v12 == 1), 0)) {
            v14 = v3->f0x84_32;
            v15 = v13->f0x14c_32;
            v16 = *(uint128_u *)(((char *)((void *)v3)) + 128) ^ u128(0x8000000080000000, 0x8000000080000000);
            v4->f0x123_8 = v4->f0x123_8 | 0x20;
            v17 = (struct s_141c3d480_55 *)sub_141a392a0(((struct s_140a584c0_0 *)(a2->f0x10_64)));
            *(uint128_t *)local_478 = *(uint128_t *)(((char *)((void *)v17)) + 16);
            v18 = (struct s_141c3d480_56 *)v17->f0x20_64;
            *(ptr_u *)&local_478[16] = v18;
            v19 = v18 == NULL;
            if (!v19) {
                v20 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
            }
            *(v256_u *)&local_478[24] = *(v256_u *)(((char *)((void *)v17)) + 40);
            *(v256_u *)&local_478[56] = *(v256_u *)(((char *)((void *)v17)) + 72);
            v21 = *(v256_u *)(((char *)((void *)v17)) + 104);
            v22 = *(v256_u *)(((char *)((void *)v17)) + 136);
            v23 = *(v256_u *)(((char *)((void *)v17)) + 168);
            *(v256_u *)&local_478[180] = *(v256_u *)(((char *)((void *)v17)) + 196);
            *(v256_u *)&local_478[152] = v23;
            *(v256_u *)&local_478[120] = v22;
            *(v256_u *)&local_478[88] = v21;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)&local_478[212] = v17->f0xe4_32 | 0x800;
            v24 = *(uint128_t *)(a2->f0x38_64 + 80);
            local_1d8 = 0;
            local_1c8 = v24;
            local_1e8 = u128(0x4120000041200000, 0x4120000041200000);
            local_1f8 = 0;
            sub_140a59550(local_4c8, &local_1c8, &local_1d8, &local_1e8, ((uint64_t)(&local_1f8)));
            v25 = *(uint64_u *)local_4c8;
            *(uint64_u *)&local_478[56] = v25;
            sub_14592e6e0(v4, ((struct s_14592e6e0_1 *)(local_478)));
            v4->f0x100_64 = v25;
            v26 = (struct s_141c3d480_34 *)a2->f0x38_64;
            v27 = *(uint64_u *)(local_580 + 32);
            v28 = *(uint128_t *)(((char *)((void *)v26)) + 80);
            local_218 = *(uint128_t *)(((char *)((void *)v26)) + 128);
            local_208 = v28;
            local_228 = v_shuffle32x4(v27, v27, 0, 1, 4, 4);
            v29 = (v15 & 1) == 0;
            sub_1443538b0(&local_138, &local_208, &local_218, &local_228, v29);
            v30 = local_138;
            v31 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v16, 0, 4, -1, -1), v30);
            v4->f0xf8_64 = v30;
            local_128 = v30;
            v32 = *(uint32_u *)&local_478[92];
            v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
            v34 = v29 ? (uint32_t)(v33 > 0.0f) : (uint32_t)(0.0f > v33);
            v35 = (uint128_t)as_u32(*(float_u *)&local_478[92] * 0.63661975f);
            v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            v37 = (v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v38 = v_ftosi_rtz32x4(v_fadd32x4(v36, v37));
            v39 = v_sitof32x4(v38);
            v40 = v_fmuladd32x4(v39, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v32, v32, 0, 0, 0, 0)));
            v41 = v_fmul32x4(v40, v40);
            local_f8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v42 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v43 = v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
            v44 = v38 & u128(0x100000001, 0x100000001);
            v45 = v_select32x4(v_eq32x4(v44, 0), v43, v42);
            v46 = v_select32x4(v_sub32x4(0, v44), v43, v42);
            v47 = v_select32x4(v_eq32x4(v38 & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
            v48 = v_select32x4(v_eq32x4(v_sub32x4(v38, v_eq32x4(v37, v37)) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
            v49 = (uint32_t)v48;
            v50 = (uint32_t)v47;
            local_108 = v_shuffle32x4(v48, v47, 0, 4, 1, 5);
            local_118 = v_shuffle32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v49, v49, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
            v4->f0x121_8 = (uint8_t)sub_141ca72b0(&local_128, &local_118, &local_108, &local_f8, ((uint64_t)(local_4c8)));
            if ((uint8_t)v34 == 1) {
                v4->f0x123_8 = v4->f0x123_8 | 0x40;
            }
            if (!v19) {
                v51 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
                if (v51 == 1) {
                    VCALL(v18, 0)(v18, 1);
                }
            }
            v5 = local_585;
        } else {
            sub_14592e6e0(v4, ((struct s_14592e6e0_1 *)(((char *)((void *)v13)) + 16)));
            v52 = v_fadd32x4(*(uint128_u *)(((char *)((void *)v13)) + 72), *(uint128_u *)(((char *)((void *)v13)) + 292));
            v4->f0x100_64 = v52;
            v53 = v13->f0x6c_f32;
            v54 = v13->f0x6c_32;
            v55 = v4->f0xf0_64;
            v56 = (struct s_141c3d480_34 *)a2->f0x38_64;
            local_198 = v_shuffle32x4(v52, v52, 0, 1, 4, 4);
            v57 = (uint128_t)as_u32(v53 * 0.63661975f);
            v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
            v59 = (v58 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v60 = v_ftosi_rtz32x4(v_fadd32x4(v58, v59));
            v61 = v_sitof32x4(v60);
            v62 = v_fmuladd32x4(v61, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v61, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v54, v54, 0, 0, 0, 0)));
            v63 = v_fmul32x4(v62, v62);
            v64 = v_fmuladd32x4(v_fmul32x4(v63, v62), v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v62);
            v65 = v60 & u128(0x100000001, 0x100000001);
            v66 = v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v67 = v_select32x4(v_eq32x4(v65, 0), v64, v66);
            v68 = v_select32x4(v_sub32x4(0, v65), v64, v66);
            local_1a8 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v60, v_eq32x4(v59, v59)) & u128(0x200000002, 0x200000002), 0), v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v60 & u128(0x200000002, 0x200000002), 0), v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
            local_1b8 = v_shuffle32x4(v55, v55, 0, 1, 4, 4);
            this->sub_141ca6c20(&local_148, v56, &local_198, ((uint64_t)(&local_1a8)), ((uint64_t)(&local_1b8)), ((uint64_t)(local_478)));
            v4->f0xf8_64 = local_148;
            v4->f0x121_8 = *(uint8_t *)local_478;
        }
        v69 = (struct s_141c3d480_52 *)local_580;
        v70 = v69->f0x34_32;
        if (v70 != 0) {
            v71 = v70;
        } else {
            v71 = this->f0xbc_32;
        }
        v4->f0x120_8 = v71;
        v72 = v4->f0x123_8;
        if (v69->f0x42_8 == 1 && (v72 & 1) != 0) {
            v4->f0x120_8 = v71 < 3 ? (uint32_t)v71 : 3;
        }
        v73 = (v72 & 0xef) | (v5 << 4);
        v4->f0x10c_32 = v69->f0x2c_32;
        v74 = v69->f0x3c_8;
        v75 = v74;
        v4->f0x122_8 = v74;
        v4->f0x123_8 = v73;
        v76 = v4->f0x88_f32;
        v4->f0x110_f32 = f32_min_x86(this->f0xa4_f32, v76);
        v4->f0x123_8 = ((0.65f > v76) << 1) | ((v73 & 0xfc) | (0.75f > v76));
        v77 = v4->f0x114_32;
        v9 = local_584 - v77;
        v78 = a2->f0x49_8;
        *(uint64_u *)local_4f8 = v77;
        if (v78 != 0) goto L_b8;
    } else {
        v79 = v1->f0x3c_32;
        v80 = v4->f0x122_8;
        v81 = v80 > (uint8_t)v79 ? (uint32_t)v80 : v79;
        v4->f0x122_8 = v81;
        v75 = v81;
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) != 0), 0)) {
        v82 = (struct s_141c3d480_36 *)a2->f0x10_64;
        v83 = v4->f0x120_8;
        v84 = *(uint64_u *)local_4f8 + v83;
        v85 = sub_141c407b0(v82, v82->f0x258_32);
        v9 = v9;
        if ((uint32_t)v85 + 2 >= v84) {
            v86 = *(uint32_u *)(local_580 + 52);
            if (__builtin_expect(!!(v86 != 0), 1)) {
                v87 = v86;
            } else {
                v87 = this->f0xbc_32;
            }
            v88 = v75 + v87;
            v89 = v83 + 2;
            v4->f0x120_8 = v89 < v88 ? (uint32_t)v89 : (uint32_t)v88;
        }
    }
    if (__builtin_expect(!!(a2->f0x4b_8 == 1), 0)) {
        if (v4->f0x11c_32 == local_584) {
            v4->f0x11c_32 = local_584;
        } else {
            v4->f0x118_32 = v4->f0x118_32 + 1;
            v4->f0x11c_32 = local_584;
        }
    }
L_b8:
    v90 = *(uint128_t *)(((char *)((void *)v4)) + 16);
    *(uint32_u *)&local_4c8[16] = v9;
    v91 = v4->f0x118_32;
    v92 = (struct s_141c3d480_38 *)a2->f0x40_64;
    v93 = local_58c;
    v94 = (struct s_141c3d480_39 *)local_580;
    local_558 = v9 < v91 ? 0 : v9 - v91;
    *(uint128_t *)v92 = v90;
    v95 = (struct class_14633d7c0 *)v4->f0x20_64;
    v96 = (struct class_14633d7c0 *)v92->f0x10_64;
    if (v96 != v95) {
        if (v95 != NULL) {
            v97 = atomic_add32((uint64_t)&v95->f0x10_32, 1);
            v96 = (struct class_14633d7c0 *)v92->f0x10_64;
        }
        if (__builtin_expect(!!(v96 != NULL), 0)) {
            v98 = atomic_add32((uint64_t)&v96->f0x10_32, 0xffffffff);
            if (v98 == 1) {
                v96->vt->vf0(v96, 1);
            }
        }
        v92->f0x10_64 = (uint64_t)v95;
    }
    v99 = ((char *)((void *)v92)) + 24;
    *(v256_u *)v99 = *(v256_u *)(((char *)((void *)v4)) + 40);
    v92->f0x38_64 = v4->f0x48_64;
    v92->f0x40_64 = v4->f0x50_64;
    v92->f0x48_64 = v4->f0x58_64;
    v92->f0x50_64 = v4->f0x60_64;
    v100 = *(v256_u *)&v4->f0x88_32;
    v101 = *(v256_u *)(((char *)((void *)v4)) + 168);
    v102 = ((char *)((void *)v4)) + 196;
    v103 = *(v256_u *)v102;
    *(v256_u *)(((char *)((void *)v92)) + 88) = *(v256_u *)(((char *)((void *)v4)) + 104);
    *(v256_u *)&v92->f0x98_32 = v101;
    *(v256_u *)&v92->f0x78_32 = v100;
    v104 = ((char *)((void *)v92)) + 180;
    *(v256_u *)v104 = v103;
    v105 = v4->f0xe4_32;
    v92->f0xd4_32 = v105;
    v106 = v4->f0x123_8;
    v92->f0x50_64 = 0;
    v92->f0xd4_32 = (v105 & 0xfffff78f) | ((v106 & 0x20) << 6);
    *(v256_u *)v99 = v256(0, 0, 0, 0);
    if (*(uint8_t *)&g_149fee3e0 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149fee3e8)));
        if (__builtin_expect(!!(*(uint8_t *)&g_149fee3e0 == 0), 0)) {
            v107 = (struct class_1465e2470 *)sub_144f97130(128);
            if (v107 == NULL) {
                v108 = NULL;
            } else {
                ((struct class_1465e2470 *)(v107))->ctor();
                v108 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v108 != NULL) {
                    v108->f0x8_64 = 0x100000001;
                    v108->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v108->f0x10_64 = (uint64_t)v107;
                }
            }
            v95 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149fee410));
            if (__builtin_expect(!!(v95 != NULL), 0)) {
                v109 = atomic_add32((uint64_t)&v95->f0x8_32, 0xffffffff);
                if (v109 == 1) {
                    v95->vt->vf1(v95);
                    v110 = atomic_add32((uint64_t)&v95->f0xc_32, 0xffffffff);
                    if (v110 == 1) {
                        v95->vt->vf2(v95);
                    }
                }
            }
            *(ptr_u *)&g_149fee408 = v107;
            *(ptr_u *)&g_149fee410 = v108;
            *(uint8_t *)&g_149fee3e0 = 1;
            v94 = (struct s_141c3d480_39 *)local_580;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee3e8)));
        v93 = local_58c;
    }
    v111 = ((struct s_141c3d480_40 *)(*(ptr_u *)&g_149fee408));
    v112 = v111->f0x78_16;
    if (__builtin_expect(!!(v112 != 0), 1)) {
        v113 = (struct s_141c3d480_41 *)v111->f0x70_64;
        v114 = v112;
        v115 = v113;
        do {
            v116 = v114 >> 1;
            v117 = ((char *)((void *)v115)) + (v116 << 4);
            v118 = *(uint32_u *)v117;
            v114 = v118 > 0xaa4896a9 ? v116 : ~v116 + v114;
            v115 = (struct s_141c3d480_41 *)(v118 < 0xaa4896aa ? (uint64_t)v117 + 16 : (uint64_t)v115);
        } while ((int64_t)v114 > 0);
        if ((uint64_t)v115 != (uint64_t)v113 + ((uint32_t)v112 << 4) && v115->f0x0_32 == 0xaa4896aa) {
            v95 = (struct class_14633d7c0 *)v115->f0x8_64;
            if (__builtin_expect(!!(v95 != NULL && v92->f0x10_64 != (uint64_t)v95), 0)) {
                v119 = atomic_add32((uint64_t)&v95->f0x10_32, 1);
                v120 = (struct class_14633d7c0 *)v92->f0x10_64;
                if (v120 != NULL) {
                    v121 = atomic_add32((uint64_t)&v120->f0x10_32, 0xffffffff);
                    if (v121 == 1) {
                        v120->vt->vf0(v120, 1, v114, v116);
                    }
                }
                v92->f0x10_64 = (uint64_t)v95;
            }
        }
    }
    v122 = v4->f0x6c_32;
    v123 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
    v124 = v94->f0x30_32;
    local_538 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    local_4d8 = u128(0x100000001, 0x100000001);
    v125 = (uint128_t)as_u32(as_f32((uint32_t)v123) * 0.63661975f);
    v126 = v_shuffle32x4(v125, v125, 0, 0, 0, 0);
    v127 = v_ftosi_rtz32x4(v_fadd32x4(v126, (v126 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v128 = v_sitof32x4(v127);
    v129 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v128, v_fmuladd32x4(v128, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v123));
    v130 = v_fmul32x4(v129, v129);
    v131 = v_fmuladd32x4(v_fmul32x4(v130, v129), v_fmuladd32x4(v130, v_fmuladd32x4(v130, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v129);
    v132 = v127 & u128(0x100000001, 0x100000001);
    v133 = v_fmuladd32x4(v130, v_fmuladd32x4(v130, v_fmuladd32x4(v130, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v134 = v_select32x4(v_eq32x4(v132, 0), v131, v133);
    v135 = v_select32x4(v_sub32x4(0, v132), v131, v133);
    v136 = v127 & u128(0x200000002, 0x200000002);
    v137 = v_sub32x4(v127, v_eq32x4(v133, v133)) & u128(0x200000002, 0x200000002);
    local_528 = u128(0x200000002, 0x200000002);
    if (v124 != 0) {
        v138 = v124;
    } else {
        v138 = this->f0xb8_32;
    }
    v139 = v4->f0x10c_f32;
    v140 = v134 ^ u128(0x8000000080000000, 0x8000000080000000);
    v141 = v135 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (this->f0xd0_8 == 1 && (v4->f0x123_8 & 1) == 0) {
        *(uint32_u *)local_574 = (v138 & 0xffffffffffffff00) | ((*(uint32_u *)&local_4c8[16] < (uint32_t)v138) & (v93 != 1) & (((uint32_t)v138 != 0) | (f32_lessgreater(v139, 0.0f) | f32_unordered(v139, 0.0f))));
        v142 = 0;
    } else {
        *(uint32_u *)local_574 = 0;
        v142 = u128(0x200000002, 0x200000002);
    }
    v143 = v4->f0xf8_64;
    if (__builtin_expect(!!(!(this->f0xb4_f32 > 0.0f)), 1)) {
        v144 = 0;
    } else {
        v144 = v4->f0x123_8 ^ 1;
    }
    v145 = (struct s_141c3d480_36 *)a2->f0x10_64;
    local_548 = v_shuffle32x4(v143, v143, 0, 1, 4, 4);
    v146 = v93 == 1;
    if (__builtin_expect(!!(v146), 0)) {
        v147 = (struct s_141c3d480_54 *)sub_141a392a0(v145);
        v148 = v147->f0x6c_32;
        v149 = (uint128_t)as_u32(v147->f0x6c_f32 * 0.63661975f);
        v150 = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
        v151 = v_ftosi_rtz32x4(v_fadd32x4(v150, (v150 & u128(0x8000000080000000, 0x8000000080000000)) | local_538));
        v152 = v_sitof32x4(v151);
        v153 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v152, v_fmuladd32x4(v152, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v148, v148, 0, 0, 0, 0)));
        v154 = v_fmul32x4(v153, v153);
        v155 = v_fmuladd32x4(v154, v_fmuladd32x4(v154, v_fmuladd32x4(v154, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v156 = v_fmuladd32x4(v_fmul32x4(v154, v153), v_fmuladd32x4(v154, v_fmuladd32x4(v154, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v153);
        v157 = v151 & local_4d8;
        v158 = v_select32x4(v_eq32x4(v157, 0), v156, v155);
        v159 = v_select32x4(v_sub32x4(0, v157), v156, v155);
        v160 = local_528;
        v161 = v_fmul32x4(v143, v143);
        v162 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v151, v_eq32x4(v155, v155)) & v160, 0), v159, v159 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v151 & v160, 0), v158, v158 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
        v163 = v_fmul32x4(v162, v162);
        v164 = v_fmul32x4(v162, local_548);
        v165 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7))));
        v166 = v_shuffle32x4(v165, v165, 0, 0, 0, 0);
        v167 = rsqrtps(v166);
        v168 = (uint32_t)v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
        v169 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v167, v167), v166), u128(0x3f0000003f000000, 0x3f0000003f000000)), v167, v167), v_shuffle32x4(v168, v168, 0, 0, 0, 0));
        v170 = v169 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v171 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v170);
        v172 = v_fmul32x4(v169, v169);
        v142 = v_fmuladd32x4(v_fmul32x4(v172, v172), v_fmuladd32x4(v170, v_fmuladd32x4(v170, v_fmuladd32x4(v170, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v170, v_fmuladd32x4(v170, v_fmuladd32x4(v170, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v173 = rsqrtps(v171);
        v174 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v171) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v173, v173), v171), u128(0x3f0000003f000000, 0x3f0000003f000000)), v173, v173), v171);
        *(uint32_u *)local_56c = ((uint64_t)v147 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(u128(0x3f860a923f860a92, 0x3f860a923f860a92), v_select32x4(v169, v_fmuladd32x4(v_fneg32x4(v142), v174, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v174, v142))) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    } else {
        *(uint32_u *)local_56c = 0;
    }
    v175 = local_548;
    v176 = v94->f0x43_8;
    v177 = v4->f0x123_8;
    local_168 = v_shuffle32x4(v_select32x4(v_eq32x4(v137, 0), v135, v141), v_select32x4(v_eq32x4(v136, 0), v134, v140), 0, 4, 1, 5);
    local_158 = v175;
    v178 = (struct s_141c3d480_34 *)a2->f0x38_64;
    v179 = this->f0x20_32;
    v180 = this->f0xcc_8;
    v181 = v178->f0xaa_8;
    v182 = v178->f0xab_8;
    local_238 = v_shuffle32x4((uint128_t)as_u32(v139), (uint128_t)as_u32(v139), 0, 0, 0, 0);
    sub_141c40800(v179, v180, local_4c8, v181, v182, ((uint64_t)(&local_238)), ((uint64_t)(&local_168)), ((uint64_t)(&local_158)), v177 & 1, (uint8_t)*(uint32_u *)local_574, v176);
    v183 = v4->f0x121_8 == 1;
    if (v146) {
        v184 = v_eq32x4(v142, v142);
    } else {
        v185 = (uint32_t)-(int32_t)v183;
        v184 = v_shuffle32x4(v185, v185, 0, 0, 0, 0);
    }
    v186 = v4->f0x120_8;
    v187 = ((uint32_t)v177 & 1) << 3;
    v188 = v184 == 0;
    v189 = *(uint32_u *)(((char *)((void *)this)) + (v188 ? v187 + 40 : v187 | 0x24));
    v190 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v188 << 2) + 52);
    local_550 = v188;
    v191 = v145->f0x1c_32 - 1;
    local_4dc = v189;
    v192 = (struct s_141c3d480_42 *)sub_1412eed20(v145, v191);
    v194 = v192->f0x12c_64;
    v193 = v192->f0x124_64;
    v195 = v192->f0x48_64;
    *(ptr_u *)&local_4c8[56] = v192;
    v196 = *(uint64_u *)local_4f8;
    local_508 = v184;
    v197 = v_fadd32x4(v_fadd32x4(v193, v194), v195);
    if (local_584 == v196 && *(uint8_t *)(local_580 + 66) == 1) {
        v198 = (v177 & 0x40) >> 6;
    } else {
        v198 = 0;
    }
    v199 = v_shuffle32x4(v197, v197, 0, 1, 4, 4);
    v200 = (uint8_t)*(uint32_u *)local_56c | v198;
    local_568 = u128(0x8000000080000000, 0x8000000080000000);
    local_570 = v186;
    *(uint128_t *)&local_4c8[32] = v190;
    local_518 = v197;
    if (__builtin_expect(!!(v200 != 0), 0)) {
        v201 = u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v202 = v4->f0x100_64;
        v203 = v_fmul32x4(v202, v202);
        v204 = (uint32_t)v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
        v205 = v_shuffle32x4(v204, v204, 0, 0, 0, 0);
        v206 = rsqrtps(v205);
        v207 = v_fmul32x4(v_fmax_x86_32x4(v_shuffle32x4(v190, v190, 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v205) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v206, v206), v205), u128(0x3f0000003f000000, 0x3f0000003f000000)), v206, v206), v205)), local_548);
        if (__builtin_expect(!!(*(uint8_t *)(local_580 + 66) != 0), 0)) {
            v208 = local_518;
            v209 = v_fsub32x4(v207, v199);
            v210 = v_fmul32x4(v208, v208);
            v211 = (uint32_t)v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
            v212 = v_shuffle32x4(v211, v211, 0, 0, 0, 0);
            v213 = rsqrtps(v212);
            v214 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v212), v_fmul32x4(v199, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v213, v213), v212), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v213, v213)), local_548);
            v215 = (uint32_t)v214;
            v216 = v_shuffle32x4(v_shuffle32x4(v214, v214, 1, 1, 3, 3), v_shuffle32x4(v215, v215, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
            v217 = v_fmul32x4(v216, v209);
            v218 = v_fmul32x4(v214, v209);
            v219 = (uint32_t)v_fadd32x4(v_shuffle32x4(v217, v216, 0, 2, 4, 6), v_shuffle32x4(v217, v216, 1, 3, 5, 7));
            v220 = v_fmul32x4(v216, v_shuffle32x4(v219, v219, 0, 0, 0, 0));
            v221 = (uint32_t)v_fadd32x4(v_shuffle32x4(v218, v220, 0, 2, 4, 6), v_shuffle32x4(v218, v220, 1, 3, 5, 7));
            v222 = v_fmul32x4(v214, v_shuffle32x4(v221, v221, 0, 0, 0, 0));
            v223 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7)));
            if (0.0f > v223) {
                v224 = this->f0xac_32;
                if (as_f32(v224 ^ (uint32_t)local_568) > v223) {
                    v222 = v_fmul32x4(v_shuffle32x4((uint128_t)v224, (uint128_t)v224, 0, 0, 0, 0), v214 ^ local_568);
                }
            }
            v225 = this->f0xac_32;
            local_298 = 0;
            local_288 = v_fadd32x4(v222, v220);
            local_2a8 = v_shuffle32x4(v225, v225, 0, 0, 0, 0);
            local_2b8 = 0;
            sub_140a59550(local_478, &local_288, &local_298, &local_2a8, ((uint64_t)(&local_2b8)));
            v199 = v_fadd32x4(v199, *(uint128_u *)local_478);
            v201 = local_568;
        } else {
            v226 = this->f0xac_32;
            local_258 = 0;
            local_248 = v_fsub32x4(v207, v199);
            local_268 = v_shuffle32x4(v226, v226, 0, 0, 0, 0);
            local_278 = 0;
            sub_140a59550(local_478, &local_248, &local_258, &local_268, ((uint64_t)(&local_278)));
            v227 = *(uint128_t *)local_478;
            v228 = v_fmul32x4(v199, v227);
            v229 = (uint32_t)v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(0, v_shuffle32x4(v229, v229, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v207 = v_fadd32x4(v199, v227);
            }
            v199 = v207;
            v201 = u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    local_2d8 = 0;
    local_2c8 = v199;
    local_2e8 = u128(0x4120000041200000, 0x4120000041200000);
    local_2f8 = 0;
    sub_140a59550(local_478, &local_2c8, &local_2d8, &local_2e8, ((uint64_t)(&local_2f8)));
    v230 = (v92->f0xd4_32 & 0xffffbfff) | (((uint32_t)v144 & 1) << 14);
    v92->f0x38_64 = *(uint64_u *)local_478;
    v92->f0xd4_32 = v230;
    v231 = (void *)local_580;
    if (__builtin_expect(!!(((v198 | ~v144) & 1) == 0), 1)) {
        if (a2->f0x4a_8 != 1) {
            if (local_584 != (uint32_t)*(uint64_u *)local_4f8) goto L_141c3e853;
        } else if (local_584 != (uint32_t)*(uint64_u *)local_4f8 && (v232 = *(uint128_t *)a2, v233 = v_shuffle32x4(v_fmul32x4(v232, v232), 0, 0, 1, 2, 7), v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7)), (uint8_t)movemask32x4(v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7)))) != 0)) goto L_141c3e853;
        v92->f0xd4_32 = v230 | 0x8000;
        v235 = (uint64_t)&local_2d8;
        v236 = (uint64_t)&local_2e8;
        goto L_b39;
    L_141c3e853:
        if (*(uint8_t *)local_56c != 0 || *(uint8_t *)(((char *)(v231)) + 66) != 0) {
            v235 = (uint64_t)&local_2d8;
            v236 = (uint64_t)&local_2e8;
        } else {
            v237 = (struct s_141c3d480_48 *)sub_1412eed20(v145, v145->f0x1c_32 - 1);
            v238 = v237->f0x6c_32;
            v239 = *(uint32_u *)&local_4c8[16];
            v240 = (uint128_t)as_u32(v237->f0x6c_f32 * 0.63661975f);
            v241 = v_shuffle32x4(v240, v240, 0, 0, 0, 0);
            v242 = v_ftosi_rtz32x4(v_fadd32x4(v241, (v201 & v241) | local_538));
            v243 = v_sitof32x4(v242);
            v244 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v243, v_fmuladd32x4(v243, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v238, v238, 0, 0, 0, 0)));
            v245 = v_fmul32x4(v244, v244);
            v246 = v_fmuladd32x4(v245, v_fmuladd32x4(v245, v_fmuladd32x4(v245, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v247 = v_fmuladd32x4(v_fmul32x4(v245, v244), v_fmuladd32x4(v245, v_fmuladd32x4(v245, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v244);
            v248 = v242 & local_4d8;
            v249 = v_select32x4(v_eq32x4(v248, 0), v247, v246);
            v250 = v_select32x4(v_sub32x4(0, v248), v247, v246);
            v251 = local_528;
            v252 = v237->f0x48_64;
            v253 = v_fmul32x4(v252, v252);
            v254 = (uint32_t)v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7));
            v255 = v_shuffle32x4(v254, v254, 0, 0, 0, 0);
            v256 = rsqrtps(v255);
            v257 = v_select32x4(v_fcmp_olt32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v255), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v256, v256), v255), u128(0x3f0000003f000000, 0x3f0000003f000000)), v256, v256), v_shuffle32x4(v252, v252, 0, 1, 4, 4)), v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v242, v_eq32x4(v246, v246)) & v251, 0), v250, v201 ^ v250), v_select32x4(v_eq32x4(v242 & v251, 0), v249, v201 ^ v249), 0, 4, 1, 5));
            v258 = v_fmul32x4(v257, v257);
            v259 = (uint32_t)v_fadd32x4(v_shuffle32x4(v258, v258, 0, 2, 4, 6), v_shuffle32x4(v258, v258, 1, 3, 5, 7));
            v260 = v_shuffle32x4(v259, v259, 0, 0, 0, 0);
            v261 = rsqrtps(v260);
            v262 = v_select32x4(v_fcmp_olt32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v260), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v261, v261), v260), u128(0x3f0000003f000000, 0x3f0000003f000000)), v261, v261), v257), local_548);
            *(uint128_t *)local_4f8 = v262;
            if (v239 == 1) {
                v92->f0xd4_32 = v230 & 0xffff7fff;
                v263 = v4->f0x8_64;
                v264 = (uint64_t)(uint32_t)v263 * 0x5cdcfaa7 + (v263 >> 32);
                v265 = this->f0xb4_f32;
                v266 = (uint64_t)(uint32_t)v264 * 0x5cdcfaa7 + (v264 >> 32);
                v4->f0x8_64 = v266;
                v267 = (float)(int32_t)((uint32_t)v266 & 0x7fffff);
                if (!((float)(int32_t)((uint32_t)v264 & 0x7fffff) * 1.1920929e-7f > 0.5f)) {
                    v268 = f32_fma(v267, 2.384186e-8f, 0.1f);
                    v269 = v265 * v268;
                    v270 = local_508;
                    v271 = local_518;
                } else {
                    v272 = f32_fma(v267, 5.9604645e-8f, 0.5f);
                    v269 = v265 * v272;
                    v270 = local_508;
                    v271 = local_518;
                }
            } else if (((uint32_t)v237->f0xe5_16 & 0x180) != 0) {
                v92->f0xd4_32 = v230 & 0xffff7fff;
                if ((v237->f0xe6_8 & 1) != 0) {
                    v273 = v4->f0x8_64;
                    v270 = local_508;
                    v271 = local_518;
                    v274 = (uint64_t)(uint32_t)v273 * 0x5cdcfaa7 + (v273 >> 32);
                    v269 = f32_fma((float)(int32_t)((uint32_t)v274 & 0x7fffff), 5.9604645e-8f, 0.5f) * this->f0xb4_f32;
                    v4->f0x8_64 = v274;
                } else {
                    v275 = v4->f0x8_64;
                    v270 = local_508;
                    v271 = local_518;
                    v276 = (uint64_t)(uint32_t)v275 * 0x5cdcfaa7 + (v275 >> 32);
                    v277 = this->f0xb4_f32;
                    v278 = (uint64_t)(uint32_t)v276 * 0x5cdcfaa7 + (v276 >> 32);
                    v4->f0x8_64 = v278;
                    v279 = (float)(int32_t)((uint32_t)v278 & 0x7fffff);
                    if ((float)(int32_t)((uint32_t)v276 & 0x7fffff) * 1.1920929e-7f > 0.5f) {
                        v280 = f32_fma(v279, 5.9604645e-8f, 0.5f);
                        v269 = v277 * v280;
                    } else {
                        v281 = f32_fma(v279, 2.384186e-8f, 0.1f);
                        v269 = v277 * v281;
                    }
                }
            } else {
                v282 = local_548;
                v92->f0xd4_32 = v230 | 0x8000;
                v283 = v_fmul32x4(v262, v282);
                v284 = v_shuffle32x4(v201 ^ v_shuffle32x4(v143, v143, 1, 1, 3, 3), v282, 0, 0, 4, 4);
                v285 = (uint64_t)v262;
                v286 = v_fmul32x4(v_shuffle64x2(v285, v285, 0, 0), v_shuffle32x4(v284, v284, 0, 2, 5, 7));
                v287 = v_fadd32x4(v_shuffle32x4(v286, v286, 0, 2, 4, 6), v_shuffle32x4(v286, v286, 1, 3, 5, 7));
                v288 = (uint32_t)v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
                v289 = v_shuffle32x4(v288, v288, 0, 0, 0, 0);
                v290 = rcpps(v289);
                v291 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v289, v290, u128(0xbf800000bf800000, 0xbf800000bf800000))), v290, v290), v287);
                v292 = rcpps(v291);
                v293 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v291 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v294 = as_f32((uint32_t)v_select32x4(v293, v_fmuladd32x4(v_fmuladd32x4(v291, v292, u128(0xbf800000bf800000, 0xbf800000bf800000)), v292, v_fneg32x4(v292)), v291));
                v295 = v294 * v294;
                v296 = v295 * v295;
                v297 = f32_fma(v296 * v296 * v294, f32_fma(v295, f32_fma(v295, f32_fma(v295, f32_fma(v295, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v295 * v294, f32_fma(v295, f32_fma(v295, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v293 & (((uint32_t)v201 & (uint32_t)v291) | 0x3fc90fdb)) + v294));
                v298 = this->f0xb4_f32;
                v299 = as_f32((uint32_t)v_select32x4(insert128(v289, (uint32_t)-(int32_t)(as_f32((uint32_t)v289) == 0.0f), 0, 32), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v_select32x4(insert128(v289, (uint32_t)-(int32_t)(as_f32((uint32_t)v289) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v297 + as_f32((uint32_t)v_select32x4(insert128(v287, (uint32_t)-(int32_t)(as_f32((uint32_t)v287) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v297), 0, 32))) & 0x7fffffff);
                v300 = v299 * 57.295776f;
                if (v298 * 0.3f > v300) {
                    v301 = v4->f0x8_64;
                    v302 = (uint64_t)(uint32_t)v301 * 0x5cdcfaa7 + (v301 >> 32);
                    v4->f0x8_64 = v302;
                    v92->f0xd4_32 = v230 & 0xffff7fff;
                    v269 = f32_fma((float)(int32_t)((uint32_t)v302 & 0x7fffff), 3.576279e-8f, 0.7f) * v298;
                    v270 = local_508;
                    v271 = local_518;
                } else {
                    v270 = local_508;
                    v271 = local_518;
                    if (!(v300 > v298 * 0.6f)) {
                        v303 = v4->f0x8_64;
                        v304 = (uint64_t)(uint32_t)v303 * 0x5cdcfaa7 + (v303 >> 32);
                        v4->f0x8_64 = v304;
                        v305 = (float)(int32_t)((uint32_t)v304 & 0x7fffff);
                        v306 = v299 * -57.295776f;
                        v307 = f32_fma(v305, 5.9604645e-8f, 0.5f);
                        v269 = v306 * v307;
                    } else {
                        v308 = v4->f0x8_64;
                        v309 = (uint64_t)(uint32_t)v308 * 0x5cdcfaa7 + (v308 >> 32);
                        v4->f0x8_64 = v309;
                        v269 = f32_fma((float)(int32_t)((uint32_t)v309 & 0x7fffff), 1.7881393e-7f, -1.0f) * v300;
                    }
                }
            }
            v310 = ((uint8_t)v237->f0x14c_32 & 1) == 0;
            if (!v310) {
                v269 = as_f32(as_u32(v269) ^ 0x80000000);
            }
            v311 = movemask32x4(v_eq32x4(v270, 0));
            v312 = v311 ^ 0xf;
            if (v311 == 15) {
                v269 = as_f32(as_u32(v269) ^ 0x80000000);
            }
            v313 = this->f0xac_32;
            v314 = v_shuffle32x4(v313, v313, 0, 0, 0, 0);
            v315 = (uint128_t)as_u32(v269 * 0.017453292f);
            v316 = v_shuffle32x4(v315, v315, 0, 0, 0, 0);
            v317 = v4->f0x100_64;
            v318 = v_fmul32x4(v317, v317);
            v319 = (uint32_t)v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7));
            v320 = v_shuffle32x4(v319, v319, 0, 0, 0, 0);
            v321 = rsqrtps(v320);
            v322 = v_fmul32x4(v271, v271);
            v323 = *(uint32_u *)&local_4c8[32];
            v324 = (uint32_t)v_fadd32x4(v_shuffle32x4(v322, v322, 0, 2, 4, 6), v_shuffle32x4(v322, v322, 1, 3, 5, 7));
            v325 = v_shuffle32x4(v324, v324, 0, 0, 0, 0);
            v326 = rsqrtps(v325);
            v327 = v_fmax_x86_32x4(v_shuffle32x4(v323, v323, 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v320) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v321, v321), v320), u128(0x3f0000003f000000, 0x3f0000003f000000)), v321, v321), v320));
            *(uint128_t *)&local_4c8[64] = v327;
            v328 = v_fmul32x4(v327, local_548);
            v329 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v325) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v326, v326), v325), u128(0x3f0000003f000000, 0x3f0000003f000000)), v326, v326), v325);
            v330 = v_fmul32x4(v328, v328);
            *(uint128_t *)&local_4c8[32] = v329;
            v331 = (uint32_t)v_fadd32x4(v_shuffle32x4(v330, v330, 0, 2, 4, 6), v_shuffle32x4(v330, v330, 1, 3, 5, 7));
            v332 = v_shuffle32x4(v331, v331, 0, 0, 0, 0);
            v333 = rsqrtps(v332);
            v334 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v333, v333), v332), u128(0x3f0000003f000000, 0x3f0000003f000000)), v333, v333);
            v335 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v_fmul32x4(v334, v332) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v332), v329), 0), v314);
            if ((v_fcmp_uge32x4(0, v335) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v336 = (uint128_t)as_u32(as_f32((uint32_t)v335) + as_f32((uint32_t)v329));
                v328 = v_fmul32x4(v_fcmp_olt32x4(0, v332) & v_fmul32x4(v334, v328), v_shuffle32x4(v336, v336, 0, 0, 0, 0));
            }
            *(uint128_t *)&local_4c8[16] = v316;
            v337 = v_fmul32x4(v316, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v338 = (v201 & v337) | local_538;
            v339 = v_ftosi_rtz32x4(v_fadd32x4(v337, v338));
            v340 = v_sitof32x4(v339);
            v341 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v340, v_fmuladd32x4(v340, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v316));
            v342 = *(uint128_t *)local_4f8;
            v343 = v_fmul32x4(v341, v341);
            v344 = v_fmuladd32x4(v343, v_fmuladd32x4(v343, v_fmuladd32x4(v343, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v345 = v339 & local_4d8;
            v346 = local_528;
            v347 = v_fmuladd32x4(v_fmul32x4(v343, v341), v_fmuladd32x4(v343, v_fmuladd32x4(v343, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v341);
            v348 = v_select32x4(v_eq32x4(v345, 0), v347, v344);
            v349 = v_select32x4(v_sub32x4(0, v345), v347, v344);
            v350 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v339, v_eq32x4(v338, v338)) & v346, 0), v349, v201 ^ v349), v328);
            v351 = v_fmul32x4(v_select32x4(v_eq32x4(v339 & v346, 0), v348, v201 ^ v348), v328);
            v352 = v_shuffle32x4(v350, v350, 1, 0, 7, 7);
            v353 = v_shuffle32x4(v_fsub32x4(v352, v351), v_fadd32x4(v351, v352), 4, 1, 2, 3);
            v354 = v_shuffle32x4(v353, v353, 1, 0, 7, 7);
            v355 = v_fmul32x4(v354, v354);
            v356 = (uint32_t)v_fadd32x4(v_shuffle32x4(v355, v355, 0, 2, 4, 6), v_shuffle32x4(v355, v355, 1, 3, 5, 7));
            v357 = v_shuffle32x4(v356, v356, 0, 0, 0, 0);
            v358 = rsqrtps(v357);
            v359 = v_fcmp_olt32x4(0, v357) & v_fmul32x4(v354, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v358, v358), v357), u128(0x3f0000003f000000, 0x3f0000003f000000)), v358, v358));
            v360 = v_fmul32x4(v359, v342);
            v361 = (uint64_t)v359;
            v362 = (uint32_t)v_fadd32x4(v_shuffle32x4(v360, v360, 0, 2, 4, 6), v_shuffle32x4(v360, v360, 1, 3, 5, 7));
            v363 = v_shuffle32x4(v362, v362, 0, 0, 0, 0);
            v364 = v_shuffle32x4(v201 ^ v_shuffle32x4(v342, v342, 1, 1, 3, 3), v342, 0, 0, 4, 4);
            v365 = v_fmul32x4(v_shuffle64x2(v361, v361, 0, 0), v_shuffle32x4(v364, v364, 0, 2, 5, 7));
            v366 = v_fadd32x4(v_shuffle32x4(v365, v365, 0, 2, 4, 6), v_shuffle32x4(v365, v365, 1, 3, 5, 7));
            v367 = rcpps(v363);
            v368 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v363, v367, u128(0xbf800000bf800000, 0xbf800000bf800000))), v367, v367), v366);
            v369 = rcpps(v368);
            v370 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v368 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v371 = as_f32((uint32_t)v_select32x4(v370, v_fmuladd32x4(v_fmuladd32x4(v368, v369, u128(0xbf800000bf800000, 0xbf800000bf800000)), v369, v_fneg32x4(v369)), v368));
            v372 = v371 * v371;
            v373 = v372 * v372;
            v374 = f32_fma(v373 * v373 * v371, f32_fma(v372, f32_fma(v372, f32_fma(v372, f32_fma(v372, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v372 * v371, f32_fma(v372, f32_fma(v372, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v370 & (((uint32_t)v201 & (uint32_t)v368) | 0x3fc90fdb)) + v371));
            v375 = v_select32x4(insert128(v366, (uint32_t)-(int32_t)(as_f32((uint32_t)v366) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
            v376 = as_f32((uint32_t)v_select32x4(insert128(v363, (uint32_t)-(int32_t)(as_f32((uint32_t)v363) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v366)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v363, (uint32_t)-(int32_t)(as_f32((uint32_t)v363) < 0.0f), 0, 32), insert128(v375, as_u32(as_f32((uint32_t)v375) + v374), 0, 32), insert128(0x3b3bd74a, as_u32(v374), 0, 32))));
            if (__builtin_expect(!!((uint8_t)(v312 == 0) == ((0.05f > as_f32(as_u32(v376) & 0x7fffffff)) | (uint8_t)(v310 ? (uint32_t)(v376 > 0.0f) : (uint32_t)(0.0f > v376)))), 0)) {
                v92->f0xd6_8 = v92->f0xd6_8 | 1;
                v377 = *(uint128_t *)&local_4c8[32];
                v378 = v237->f0x50_64;
                v379 = v_fmul32x4(v378, v378);
                v380 = (uint32_t)v_fadd32x4(v_shuffle32x4(v379, v379, 0, 2, 4, 6), v_shuffle32x4(v379, v379, 1, 3, 5, 7));
                v381 = v_shuffle32x4(v380, v380, 0, 0, 0, 0);
                v382 = rsqrtps(v381);
                v383 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v381), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v382, v382), v381), u128(0x3f0000003f000000, 0x3f0000003f000000)), v382, v382), v_shuffle32x4(v378, v378, 0, 1, 4, 4)), local_548), *(uint128_u *)&local_4c8[64]);
                v384 = v_fmul32x4(v383, v383);
                v385 = (uint32_t)v_fadd32x4(v_shuffle32x4(v384, v384, 0, 2, 4, 6), v_shuffle32x4(v384, v384, 1, 3, 5, 7));
                v386 = v_shuffle32x4(v385, v385, 0, 0, 0, 0);
                v387 = rsqrtps(v386);
                v388 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v387, v387), v386), u128(0x3f0000003f000000, 0x3f0000003f000000)), v387, v387);
                v389 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v386) & v_fmul32x4(v388, v386), v377), 0), v314);
                if ((v_fcmp_uge32x4(0, v389) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v390 = (uint128_t)as_u32(as_f32((uint32_t)v389) + as_f32((uint32_t)v377));
                    v383 = v_fmul32x4(v_fcmp_olt32x4(0, v386) & v_fmul32x4(v383, v388), v_shuffle32x4(v390, v390, 0, 0, 0, 0));
                }
                local_318 = 0;
                local_308 = v383;
                local_328 = u128(0x4120000041200000, 0x4120000041200000);
                local_338 = 0;
                sub_140a59550(local_478, &local_308, &local_318, &local_328, ((uint64_t)(&local_338)));
                v391 = *(uint8_t *)local_574;
                v92->f0x38_64 = *(uint64_u *)local_478;
                if (v391 != 0) {
                    v235 = (uint64_t)&local_318;
                    v236 = (uint64_t)&local_328;
                } else {
                    local_348 = *(uint128_t *)(((char *)((void *)v237)) + 112);
                    sub_14592e7c0(&local_348, local_4c8);
                    v235 = (uint64_t)&local_318;
                    v236 = (uint64_t)&local_328;
                }
            } else {
                local_368 = 0;
                local_358 = v354;
                local_378 = u128(0x4120000041200000, 0x4120000041200000);
                local_388 = 0;
                sub_140a59550(local_478, &local_358, &local_368, &local_378, ((uint64_t)(&local_388)));
                v392 = *(uint8_t *)local_574;
                v92->f0x38_64 = *(uint64_u *)local_478;
                if (__builtin_expect(!!(v392 != 0), 1)) {
                    v235 = (uint64_t)&local_368;
                    v236 = (uint64_t)&local_378;
                } else {
                    v393 = v4->f0x123_8;
                    v394 = *(uint8_t *)(((char *)(v231)) + 67);
                    local_178 = v359;
                    v395 = v237->f0x6c_32;
                    v396 = (uint128_t)as_u32(v237->f0x6c_f32 * 0.63661975f);
                    v397 = v_shuffle32x4(v396, v396, 0, 0, 0, 0);
                    v398 = v_ftosi_rtz32x4(v_fadd32x4(v397, (v201 & v397) | local_538));
                    v399 = v_sitof32x4(v398);
                    v400 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v399, v_fmuladd32x4(v399, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v395, v395, 0, 0, 0, 0)));
                    v401 = v_fmul32x4(v400, v400);
                    v402 = v_fmuladd32x4(v401, v_fmuladd32x4(v401, v_fmuladd32x4(v401, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v403 = local_528;
                    v404 = v_fmuladd32x4(v_fmul32x4(v401, v400), v_fmuladd32x4(v401, v_fmuladd32x4(v401, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v400);
                    v405 = v398 & local_4d8;
                    v406 = v_select32x4(v_eq32x4(v405, 0), v404, v402);
                    v407 = v_select32x4(v_sub32x4(0, v405), v404, v402);
                    v408 = v_eq32x4(v398 & v403, 0);
                    v409 = *(uint128_t *)&local_4c8[16];
                    local_188 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v398, v_eq32x4(v408, v408)) & v403, 0), v407, v201 ^ v407), v_select32x4(v408, v406, v201 ^ v406), 0, 4, 1, 5);
                    v410 = (struct s_141c3d480_34 *)a2->f0x38_64;
                    v411 = this->f0x20_32;
                    v412 = this->f0xcc_8;
                    v413 = v410->f0xaa_8;
                    v236 = ((uint64_t)&local_378 & 0xffffffffffffff00) | v413;
                    v414 = v410->f0xab_8;
                    local_398 = v409;
                    sub_141c40800(v411, v412, local_4c8, v413, v414, ((uint64_t)(&local_398)), ((uint64_t)(&local_188)), ((uint64_t)(&local_178)), v393 & 1, 0, v394);
                    v235 = (uint64_t)local_4c8;
                }
            }
        }
    } else {
        v235 = (uint64_t)&local_2d8;
        v236 = (uint64_t)&local_2e8;
    }
L_b39:
    v415 = (struct s_141c3d480_36 *)a2->f0x10_64;
    v416 = ((uint64_t)(((char *)(sub_1412eed20(v415, v415->f0x1c_32 - 1))) + 112));
    v417 = *(uint32_u *)v416;
    v418 = local_528;
    v419 = (uint128_t)as_u32(*(float_u *)v416 * 0.63661975f);
    v420 = v_shuffle32x4(v419, v419, 0, 0, 0, 0);
    v421 = v_fadd32x4(v420, (v201 & v420) | local_538);
    v422 = v_ftosi_rtz32x4(v421);
    v423 = v_sitof32x4(v422);
    v424 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v423, v_fmuladd32x4(v423, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v417, v417, 0, 0, 0, 0)));
    v425 = v_fmul32x4(v424, v424);
    v426 = v_fmuladd32x4(v425, v_fmuladd32x4(v425, v_fmuladd32x4(v425, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v427 = local_4d8;
    v428 = v_fmuladd32x4(v_fmul32x4(v425, v424), v_fmuladd32x4(v425, v_fmuladd32x4(v425, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v424);
    v429 = v422 & v427;
    v430 = v_select32x4(v_eq32x4(v429, 0), v428, v426);
    v431 = v_select32x4(v_sub32x4(0, v429), v428, v426);
    v432 = v_select32x4(v_eq32x4(v418 & v422, 0), v430, v430 ^ local_568);
    v433 = v_select32x4(v_eq32x4(v418 & v_sub32x4(v422, v_eq32x4(v421, v421)), 0), v431, v431 ^ local_568);
    v434 = v_shuffle32x4(v433, v432, 0, 4, 1, 5);
    v435 = v_fmul32x4(v434, *(uint128_u *)local_4c8);
    v436 = v_shuffle32x4(v432 ^ local_568, v433, 0, 0, 4, 4);
    v437 = *(uint64_u *)local_4c8;
    v438 = v_fmul32x4(v_shuffle32x4(v436, v436, 0, 2, 5, 7), v_shuffle64x2(v437, v437, 0, 0));
    v439 = (uint32_t)v_fadd32x4(v_shuffle32x4(v435, v435, 0, 2, 4, 6), v_shuffle32x4(v435, v435, 1, 3, 5, 7));
    v440 = v_shuffle32x4(v439, v439, 0, 0, 0, 0);
    v441 = v_fadd32x4(v_shuffle32x4(v438, v438, 0, 2, 4, 6), v_shuffle32x4(v438, v438, 1, 3, 5, 7));
    v442 = rcpps(v440);
    v443 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v440, v442, u128(0xbf800000bf800000, 0xbf800000bf800000))), v442, v442), v441);
    v444 = v443 & local_568;
    v445 = rcpps(v443);
    local_548 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v446 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v443 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v447 = v_select32x4(v446, v_fmuladd32x4(v_fmuladd32x4(v443, v445, u128(0xbf800000bf800000, 0xbf800000bf800000)), v445, v_fneg32x4(v445)), v443);
    v448 = v_fmul32x4(v447, v447);
    v449 = v_fmul32x4(v448, v448);
    v450 = v440 ^ local_568;
    v451 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v449, v449), v447), v_fmuladd32x4(v448, v_fmuladd32x4(v448, v_fmuladd32x4(v448, v_fmuladd32x4(v448, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v448, v447), v_fmuladd32x4(v448, v_fmuladd32x4(v448, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v446 & (v444 | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v447)));
    v452 = (uint128_t)as_u32(this->f0xb0_f32 * 0.017453292f);
    v453 = v_shuffle32x4(v452, v452, 0, 0, 0, 0);
    v454 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v440, v450), v_select32x4(v_fcmp_olt32x4(0, v441), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v440, v450), v_fadd32x4(v451, v_select32x4(v_fcmp_olt32x4(v441, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v451)), v453 ^ local_568), v453);
    v455 = v_fmul32x4(v454, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v456 = v_ftosi_rtz32x4(v_fadd32x4((v455 & local_568) | local_538, v455));
    v457 = v_sitof32x4(v456);
    v458 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v457, v_fmuladd32x4(v457, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v454));
    v459 = v_fmul32x4(v458, v458);
    v460 = v_fmuladd32x4(v459, v_fmuladd32x4(v459, v_fmuladd32x4(v459, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v461 = v_fmuladd32x4(v_fmul32x4(v459, v458), v_fmuladd32x4(v459, v_fmuladd32x4(v459, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v458);
    v462 = v456 & v427;
    v463 = local_548;
    v464 = v_select32x4(v_eq32x4(v462, 0), v461, v460);
    v465 = v_select32x4(v_sub32x4(0, v462), v461, v460);
    v466 = local_568;
    v467 = v_fmul32x4(v_select32x4(v_eq32x4(v418 & v456, 0), v464, v464 ^ v466), v434);
    v468 = v_fmul32x4(v_select32x4(v_eq32x4(v418 & v_sub32x4(v456, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v465, v465 ^ v466), v434);
    v469 = v_shuffle32x4(v468, v468, 1, 0, 7, 7);
    v470 = v_fsub32x4(v469, v467);
    v471 = v_fadd32x4(v467, v469);
    v472 = v_shuffle32x4(v470, v470, 1, 1, 5, 5);
    v473 = (uint32_t)v471;
    v474 = v_shuffle32x4(v470, v470, 1, 1, 3, 3);
    v475 = rcpps(v472);
    v476 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v475, v472, u128(0xbf800000bf800000, 0xbf800000bf800000))), v475, v475), v_shuffle32x4(v473, v473, 0, 0, 0, 0));
    v477 = rcpps(v476);
    v478 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v476 & v463);
    v479 = as_f32((uint32_t)v_select32x4(v478, v_fmuladd32x4(v_fmuladd32x4(v476, v477, u128(0xbf800000bf800000, 0xbf800000bf800000)), v477, v_fneg32x4(v477)), v476));
    v480 = v479 * v479;
    v481 = v480 * v480;
    v482 = f32_fma(v481 * v481 * v479, f32_fma(v480, f32_fma(v480, f32_fma(v480, f32_fma(v480, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v480 * v479, f32_fma(v480, f32_fma(v480, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v478 & (((uint32_t)v466 & (uint32_t)v476) | 0x3fc90fdb)) + v479));
    v483 = insert128(v474, (uint32_t)-(int32_t)(as_f32((uint32_t)v474) == 0.0f), 0, 32);
    v92->f0x5c_32 = v_select32x4(v483, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v471)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v474, (uint32_t)-(int32_t)(as_f32((uint32_t)v474) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v482 + as_f32((uint32_t)v_select32x4(insert128(v471, (uint32_t)-(int32_t)(as_f32((uint32_t)v471) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v482), 0, 32)));
    if (*(uint8_t *)(((char *)(v231)) + 65) != 1) {
        v484 = local_570;
        v485 = local_58c;
    } else {
        v486 = (void *)a2->f0x20_64;
        if (v486 == NULL) {
            v484 = local_570;
            v485 = local_58c;
        } else {
            v487 = *(uint64_u *)(((char *)(sub_1412eed20(v415, v415->f0x1c_32 - 1))) + 240);
            v488 = v92->f0x38_64;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v486, 0))(v486, v483, v235, v236)   != 0) {
                v489 = local_570;
                v490 = (uint128_t)as_u32((float)v489 * 0.3f);
                v491 = 0;
                v484 = v489;
                v485 = local_58c;
                for (;;) {
                    v492 = (void *)a2->f0x20_64;
                    v493 = (struct s_141c3d480_46 *)VCALL(v492, 1)(v492, v491);
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v493, 1))(v493)   != 0 || v493->f0x10_8 != 2) goto continue_b46;
                    v494 = v493->f0x1c_64;
                    v495 = v92->f0x38_64;
                    v496 = v_fmul32x4(v495, v495);
                    v497 = v_fmul32x4(v494, v494);
                    v498 = v_fmul32x4(v495, v494);
                    v499 = (uint32_t)v_fadd32x4(v_shuffle32x4(v498, v498, 0, 2, 4, 6), v_shuffle32x4(v498, v498, 1, 3, 5, 7));
                    v500 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v496, v496, 0, 2, 4, 6), v_shuffle32x4(v496, v496, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v497, v497, 0, 2, 4, 6), v_shuffle32x4(v497, v497, 1, 3, 5, 7))));
                    v501 = v_shuffle32x4(v500, v500, 0, 0, 0, 0);
                    v502 = rsqrtps(v501);
                    v503 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v502, v502), v501), u128(0x3f0000003f000000, 0x3f0000003f000000)), v502, v502), v_shuffle32x4(v499, v499, 0, 0, 0, 0));
                    v504 = v463 & v503;
                    v505 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v504);
                    v506 = rsqrtps(v505);
                    v507 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v505) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v506, v506), v505), u128(0x3f0000003f000000, 0x3f0000003f000000)), v506, v506), v505);
                    v508 = v_fmul32x4(v503, v503);
                    v509 = v_fmuladd32x4(v_fmul32x4(v508, v508), v_fmuladd32x4(v504, v_fmuladd32x4(v504, v_fmuladd32x4(v504, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v504, v_fmuladd32x4(v504, v_fmuladd32x4(v504, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    if ((v_fcmp_uge32x4(u128(0x4032b8c24032b8c2, 0x4032b8c24032b8c2), v_select32x4(v503, v_fmuladd32x4(v_fneg32x4(v509), v507, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v509, v507))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v510 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v490, v490, 0, 0, 0, 0), v_shuffle32x4(v488, v488, 0, 1, 4, 4), v_shuffle32x4(v487, v487, 0, 1, 4, 4)), (uint128_t)v493->f0x14_64), v494);
                        v511 = (uint32_t)v_fadd32x4(v_shuffle32x4(v510, v510, 0, 2, 4, 6), v_shuffle32x4(v510, v510, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(0, v_shuffle32x4(v511, v511, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v4->f0x123_8 = (v4->f0x123_8 & 0xf3) | ((0.2f > v493->f0x8_f32 - *(float_u *)(a2->f0x38_64 + 72)) << 3) | 4;
                            v484 = v484 + 1;
                        }
                    }
                    v466 = local_568;
                    v485 = local_58c;
                continue_b46:
                    v512 = (void *)a2->f0x20_64;
                    v513 = v491 + 1;
                    if (v513 < ((uint32_t (*)(FD_ANYARGS))VCALL(v512, 0))(v512)) {
                        v491 = v513;
                    } else {
                        break;
                    }
                }
            } else {
                v484 = local_570;
                v485 = local_58c;
            }
        }
    }
    v514 = v4->f0x123_8;
    v515 = (v514 & 0x24) == 4;
    if (v515) {
        v516 = local_558;
        v517 = (struct s_141c3d480_47 *)local_580;
        v518 = 0xffffffff;
    } else {
        v517 = (struct s_141c3d480_47 *)local_580;
        v516 = local_558;
        v519 = v517->f0x38_32;
        if (v519 != 0) {
            v520 = v519;
        } else {
            v520 = this->f0xc0_32;
        }
        v518 = v484 < v520 ? 0 : v484 - v520;
    }
    v521 = this->f0xc4_32;
    v522 = (uint32_t)v516;
    v523 = ~this->f0xc8_32 + v484;
    if (__builtin_expect(!!(v523 <= v521), 0)) {
        if ((int32_t)v516 < v521) {
            v524 = 0.0f;
        } else {
            v524 = 1.0f;
        }
        v517 = (struct s_141c3d480_47 *)local_580;
        v466 = local_568;
        v516 = local_558;
        v485 = local_58c;
    } else {
        v525 = (float)v521;
        v524 = f32_min_x86(f32_max_x86(((float)v522 - v525) / ((float)v523 - v525), 0.0f), 1.0f);
    }
    if (__builtin_expect(!!(v515), 0)) {
        if ((v514 & 8) != 0) {
            v485 = local_58c;
            v516 = local_558;
            *(uint64_u *)v92 = 0;
            *(uint64_u *)(((char *)((void *)v92)) + 8) = 0x3f80000000000000;
            v92->f0x78_32 = 0x3f7d70a4;
        } else {
            v526 = local_568;
            v527 = local_528;
            v485 = local_58c;
            v516 = local_558;
            v528 = *(float_u *)(g_14617bb28 + ((uint64_t)(local_508 == 0) << 2));
            v529 = (uint128_t)as_u32(v528 * 0.31830987f);
            v530 = v_shuffle32x4(v529, v529, 0, 0, 0, 0);
            v531 = (uint128_t)as_u32(v528 * 0.5f);
            v532 = v_ftosi_rtz32x4(v_fadd32x4(v530, (v526 & v530) | local_538));
            v533 = v_sitof32x4(v532);
            v534 = v_fmuladd32x4(v533, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v533, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v531, v531, 0, 0, 0, 0)));
            v535 = v_fmul32x4(v534, v534);
            v536 = v_fmuladd32x4(v535, v_fmuladd32x4(v535, v_fmuladd32x4(v535, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v537 = v_fmuladd32x4(v_fmul32x4(v535, v534), v_fmuladd32x4(v535, v_fmuladd32x4(v535, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v534);
            v538 = v427 & v532;
            v539 = v_select32x4(v_eq32x4(v538, 0), v537, v536);
            v540 = v_select32x4(v_sub32x4(0, v538), v537, v536);
            v541 = v_eq32x4(v532 & v527, 0);
            *(uint128_t *)v92 = v_shuffle32x4(v_select32x4(v541, v539, v526 ^ v539), v_select32x4(v_eq32x4(v_sub32x4(v532, v_eq32x4(v541, v541)) & v527, 0), v540, v526 ^ v540), 0, -1, -1, 5);
            v92->f0x78_32 = 0x3f666666;
        }
        v542 = local_550;
    } else if ((v514 & 0x10) != 0) {
        v542 = local_550;
        v543 = *(float_u *)(g_14617bb20 + ((uint64_t)(v4->f0x121_8 == 2) << 2));
        v544 = (uint128_t)as_u32(v543 * 0.31830987f);
        v545 = v_shuffle32x4(v544, v544, 0, 0, 0, 0);
        v546 = (uint128_t)as_u32(v543 * 0.5f);
        v547 = (v466 & v545) | local_538;
        v548 = v_ftosi_rtz32x4(v_fadd32x4(v545, v547));
        v549 = v_sitof32x4(v548);
        v550 = v_fmuladd32x4(v549, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v549, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v546, v546, 0, 0, 0, 0)));
        v551 = v_fmul32x4(v550, v550);
        v552 = v_fmuladd32x4(v551, v_fmuladd32x4(v551, v_fmuladd32x4(v551, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v553 = v427 & v548;
        v554 = v_fmuladd32x4(v_fmul32x4(v551, v550), v_fmuladd32x4(v551, v_fmuladd32x4(v551, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v550);
        v555 = v_select32x4(v_eq32x4(v553, 0), v554, v552);
        v556 = v_select32x4(v_sub32x4(0, v553), v554, v552);
        v557 = local_528;
        *(uint128_t *)v92 = v_shuffle32x4(0, v_shuffle64x2(v_select32x4(v_eq32x4(v548 & v557, 0), v555, v466 ^ v555), v_select32x4(v_eq32x4(v_sub32x4(v548, v_eq32x4(v547, v547)) & v557, 0), v556, v466 ^ v556), 1, 2), 0, 5, 2, 7);
        v92->f0x78_f32 = f32_min_x86(f32_max_x86(f32_min_x86(v92->f0x78_f32, 0.75f), 0.1f), 1.0f);
    } else {
        v542 = local_550;
        if (__builtin_expect(!!(v517->f0x40_8 == 0), 1)) {
            v558 = v4->f0x110_f32;
            v559 = f32_fma(v524, as_f32(local_4dc) - v558, v558);
            if ((v514 & 2) != 0) {
                v559 = f32_min_x86(v559, v558);
            }
            v92->f0x78_f32 = f32_min_x86(f32_max_x86(v559, 0.1f), 1.0f);
            if (__builtin_expect(!!(v542 == 0), 0)) {
                v560 = this->f0x3c_f32;
                v561 = f32_fma(v524, v560 - this->f0x40_f32, -v560);
            } else {
                v562 = this->f0x44_f32;
                v561 = f32_fma(v524, this->f0x48_f32 - v562, v562);
            }
            v563 = (uint128_t)as_u32(v561 * 0.005555555f);
            v564 = v_shuffle32x4(v563, v563, 0, 0, 0, 0);
            v565 = (uint128_t)as_u32(v561 * 0.008726646f);
            v566 = (v466 & v564) | local_538;
            v567 = v_ftosi_rtz32x4(v_fadd32x4(v564, v566));
            v568 = v_sitof32x4(v567);
            v569 = v_fmuladd32x4(v568, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v568, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v565, v565, 0, 0, 0, 0)));
            v570 = v_fmul32x4(v569, v569);
            v571 = v_fmuladd32x4(v570, v_fmuladd32x4(v570, v_fmuladd32x4(v570, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v572 = v427 & v567;
            v573 = v_fmuladd32x4(v_fmul32x4(v570, v569), v_fmuladd32x4(v570, v_fmuladd32x4(v570, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v569);
            v574 = v_select32x4(v_eq32x4(v572, 0), v573, v571);
            v575 = v_select32x4(v_sub32x4(0, v572), v573, v571);
            v576 = local_528;
            *(uint128_t *)v92 = v_shuffle32x4(v_select32x4(v_eq32x4(v567 & v576, 0), v574, v466 ^ v574), v_select32x4(v_eq32x4(v_sub32x4(v567, v_eq32x4(v566, v566)) & v576, 0), v575, v466 ^ v575), 0, -1, -1, 5);
        }
    }
    if (*(uint8_t *)local_56c != 0) {
        v577 = 0;
    } else {
        v578 = this->f0xc4_32;
        v579 = ~this->f0xc8_32 + v484;
        if (v579 <= v578) {
            if ((int32_t)v516 < v578) {
                v580 = 0.0f;
            } else {
                v580 = 1.0f;
            }
            v485 = local_58c;
            v516 = local_558;
            v542 = local_550;
        } else {
            v581 = (float)v578;
            v580 = f32_min_x86(f32_max_x86(((float)v522 - v581) / ((float)v579 - v581), 0.0f), 1.0f);
        }
        v582 = this->f0xc_f32;
        v583 = (uint128_t)as_u32(f32_fma(v580, this->f0x10_f32 - v582, v582));
        v577 = v_shuffle32x4(0, v_shuffle32x4(v583, v583, 0, 0, 0, 0), 0, 5, 2, 7);
    }
    v92->f0x48_64 = v577;
    v584 = v4->f0x123_8;
    v585 = this->f0x70_64;
    v586 = (v584 & 0x10) == 0;
    if ((v4->f0xe4_8 & 2) != 0 || (v485 != 2 && (uint32_t)v516 >= 2)) {
        if (this->f0xcd_8 != 1) {
            v587 = 0;
        } else {
            v587 = ((uint32_t)(uint8_t)~v584 & 1) << 1;
        }
    } else {
        v587 = 0;
    }
    v92->f0x94_32 = 0x3ecccccd;
    v588 = (v92->f0xd4_32 & 0xfffffffd) | v587;
    v589 = v516 + 1;
    v92->f0xd4_32 = v588;
    if (v589 < v484) {
        v590 = *(uint32_u *)(*(uint64_u *)&local_4c8[56] + 332);
        if ((v590 >> 8) & 1) {
            v591 = 4;
        } else if ((v4->f0x123_8 & 0x24) != 0) {
            v591 = 0;
        } else {
            v591 = (uint32_t)(((uint8_t)v590 & 0xe0) != 0) << 2;
        }
    } else {
        v591 = 4;
    }
    v592 = (v588 & 0xfffffefb) | v591;
    v593 = v542;
    v92->f0xd4_32 = ((uint32_t)(v589 >= v518) << 8) | v592;
    v594 = *(uint128_u *)v102;
    *(uint128_u *)v104 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle64x2(v_shuffle32x4(*(uint128_u *)(((char *)((void *)this)) + 8), (uint128_t)this->f0x78_32, 0, 4, 2, 3), *(uint128_u *)(((char *)((void *)this)) + 124), 0, 2), v594), v_shuffle32x4((uint128_t)as_u32(v524), (uint128_t)as_u32(v524), 0, 0, 0, 0), v594), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v595 = *(uint32_u *)(((char *)((void *)this)) + (v593 << 2) + 132);
    v596 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_shl32x4(v_shuffle8x16(v586, v586, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v585, u128(0x3eb333333eb33333, 0x3eb333333eb33333)), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v597 = as_f32((uint32_t)v_shuffle32x4(v596, v596, 1, 1, 3, 3));
    v92->f0xa8_f32 = v597;
    v92->f0xa4_f32 = f32_min_x86(as_f32((uint32_t)v596), v597);
    v92->f0x7c_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v595, (uint128_t)this->f0x4c_32, 0, 4, 2, 3), 0xbf860a92), 0x3f8000003fc90fdb);
    v92->f0x84_f32 = f32_min_x86(f32_max_x86(this->f0x50_f32, 0.0f), 1.0f);
    v92->f0x8c_32 = 0;
    v598 = v4->f0x8_64;
    v599 = ((char *)((void *)this)) + (v593 << 3);
    v600 = (uint64_t)(uint32_t)v598 * 0x5cdcfaa7 + (v598 >> 32);
    v601 = (uint128_t)as_u32((float)(int32_t)((uint32_t)v600 & 0x7fffff) * 1.1920929e-7f);
    v602 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v601, v601, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v603 = v_fround_rdn32x4(v602);
    v604 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v603, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v602));
    v605 = v_fmul32x4(v604, v604);
    v606 = v_fmuladd32x4(v605, v_fmuladd32x4(v605, v_fmuladd32x4(v605, v_fmuladd32x4(v605, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v607 = f32_fma(*(float_u *)(((char *)(v599)) + 100), f32_fma(2.0f, f32_fma(as_f32((uint32_t)v_select32x4(v_eq32x4(v427 & v_ftosi_rtz32x4(v603), 0), v_fmuladd32x4(v_fneg32x4(v604), v606, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v606, v604))), -0.5f, 0.5f), -1.0f), *(float_u *)(((char *)(v599)) + 96));
    v608 = (uint64_t)(uint32_t)v600 * 0x5cdcfaa7 + (v600 >> 32);
    v92->f0x88_f32 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_select32x4(insert128(0xbf000000, (uint32_t)-(int32_t)(v607 < -2.0f), 0, 32), 0xc0000000, insert128(0x40000000, as_u32(f32_min_x86(2.0f, v607)), 0, 32))), -1.5f), 2.0f);
    v609 = f32_fma(this->f0x5c_f32, f32_fma((float)(int32_t)((uint32_t)v608 & 0x7fffff), 2.3841858e-7f, -1.0f), this->f0x58_f32);
    v4->f0x8_64 = v608;
    if ((v4->f0x123_8 & 0x10) == 0) {
        v610 = as_f32((uint32_t)v_select32x4(insert128(v427, (uint32_t)-(int32_t)(v609 < -2.0f), 0, 32), 0xc0000000, insert128(0x40000000, as_u32(f32_min_x86(2.0f, v609)), 0, 32)));
    } else {
        v610 = 0.6f;
    }
    v611 = local_584;
    v92->f0x90_f32 = f32_min_x86(f32_max_x86(v610, 0.0f), 1.0f);
    v92->f0x98_32 = 0x3f800000;
    if (v611 == v4->f0x11c_32) {
        v612 = v92->f0x78_f32;
        v92->f0x78_f32 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_select32x4(insert128(0x3f400000, (uint32_t)-(int32_t)(0.75f < v612), 0, 32), insert128(0x3f6c8b44, as_u32(f32_max_x86(0.924f, v612)), 0, 32), (uint128_t)as_u32(v612))), 0.1f), 1.0f);
        v92->f0x48_64 = 0;
        v92->f0xd4_32 = v592;
        *(uint64_u *)v104 = 0x3f6c8b443f6c8b44;
        *(uint64_u *)(((char *)(v104)) + 8) = 0x3f6c8b443f6c8b44;
    }
    if (__builtin_expect(!!(((local_585 | this->f0xd1_8) & 1) != 0 && (uint32_t)v516 + 2 >= v484), 1)) {
        v92->f0x78_f32 = f32_min_x86(f32_max_x86(f32_min_x86(v92->f0x78_f32, 0.5f), 0.1f), 1.0f);
        *(uint128_u *)v104 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_u *)v104, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    v92->f0xd5_8 = v92->f0xd5_8 | 0x10;
    return 1;
}

int32_t sub_141c407b0(struct s_140a59320_0 *a1, uint128_t a2)
{
    uint64_t v1;

    v1 = sub_141c407d0(a1, a2);
    return sub_141c407e0(a1, (uint32_t)v1);
}

int32_t sub_141c407d0(struct s_140a59320_0 *a1, uint128_t a2)
{
    return sub_140a59320(a1, a2);
}

int32_t sub_141c407e0(struct s_1412eed20_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 == -1), 0)) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(sub_1412eed10(a1, a2) + 328);
    }
    return v1;
}

void sub_141c40800(float a1, uint8_t a2, void *a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10, uint8_t a11)
{
    void *v1;
    uint8_t v2, v6;
    struct s_141c40800_32 *v3;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59;
    uint32_t v5;

    v1 = (void *)a8;
    v2 = a10;
    v3 = (struct s_141c40800_32 *)a7;
    v4 = *(uint128_t *)a6;
    v5 = a11 == 0 ? (uint32_t)a2 : 2;
    v6 = a9 | a5 | a4;
    *(uint128_t *)a3 = *(uint128_t *)v3;
    if ((v6 & 1) != 0) {
        return;
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v7 = *(uint128_t *)v3;
        v8 = v_fmul32x4(v4, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
        v11 = v_sitof32x4(v10);
        v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v4));
        v13 = v_fmul32x4(v12, v12);
        v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
        v15 = v10 & u128(0x100000001, 0x100000001);
        v16 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = v_select32x4(v_eq32x4(v15, 0), v14, v16);
        v18 = v_select32x4(v_sub32x4(0, v15), v14, v16);
        v19 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), v7);
        v20 = v_shuffle32x4(v19, v19, 1, 0, 7, 7);
        v21 = v_fmul32x4(v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), v7);
    } else {
        if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
            if (v5 != 1) {
                return;
            }
            *(uint128_t *)a3 = *(uint128_t *)v1;
            return;
        }
        v22 = *(uint128_t *)v3;
        v23 = *(uint128_t *)v1;
        v24 = v_fmul32x4(v23, v22);
        v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_select32x4(v_fcmp_olt32x4(0, v_shuffle32x4(v25, v25, 0, 0, 0, 0)), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
        v27 = v3->f0x4_32;
        v28 = v_fmul32x4(v26, v22);
        v29 = (uint64_t)v26;
        v30 = v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v22, 0, 0, 4, 4);
        v31 = v_fmul32x4(v_shuffle64x2(v29, v29, 0, 0), v_shuffle32x4(v30, v30, 0, 2, 5, 7));
        v32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = rcpps(v33);
        v35 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
        v36 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v37 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v36);
        v38 = rcpps(v37);
        v39 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v40 = v_select32x4(v39, v_fmuladd32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000)), v38, v_fneg32x4(v38)), v37);
        v41 = v_fmul32x4(v40, v40);
        v42 = v_fmul32x4(v41, v41);
        v43 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v39 & ((v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v40)));
        v44 = (uint128_t)as_u32(a1 * -0.017453292f);
        v45 = (uint128_t)as_u32(a1 * 0.017453292f);
        v46 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v33, v35), v_select32x4(v_fcmp_olt32x4(0, v36), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v33, v35), v_fadd32x4(v43, v_select32x4(v_fcmp_olt32x4(v36, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v43)), v_shuffle32x4(v44, v44, 0, 0, 0, 0)), v_shuffle32x4(v45, v45, 0, 0, 0, 0));
        v47 = v_fmul32x4(v46, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v48 = (v47 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v49 = v_ftosi_rtz32x4(v_fadd32x4(v47, v48));
        v50 = v_sitof32x4(v49);
        v51 = v_fmuladd32x4(v50, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v50, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v46));
        v52 = v_fmul32x4(v51, v51);
        v53 = v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v54 = v49 & u128(0x100000001, 0x100000001);
        v55 = v_fmuladd32x4(v_fmul32x4(v52, v51), v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v51);
        v56 = v_select32x4(v_eq32x4(v54, 0), v55, v53);
        v57 = v_select32x4(v_sub32x4(0, v54), v55, v53);
        v58 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v49, v_eq32x4(v48, v48)) & u128(0x200000002, 0x200000002), 0), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000)), v22);
        v20 = v_shuffle32x4(v58, v58, 1, 0, 7, 7);
        v21 = v_fmul32x4(v_select32x4(v_eq32x4(v49 & u128(0x200000002, 0x200000002), 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000)), v22);
    }
    v59 = v_shuffle32x4(v_fsub32x4(v20, v21), v_fadd32x4(v21, v20), 4, 1, 2, 3);
    *(uint128_t *)a3 = v_shuffle32x4(v59, v59, 1, 0, 7, 7);
    return;
}
