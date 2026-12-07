#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401c01f0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401be7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_140299f30.h"
#include "americas/src/sub_story/game/physics/physics_14036bfa0.h"
#include "americas/src/sub_story/game/physics/physics_1407a07b0.h"
#include "americas/src/sub_story/game/system/system_1420ef810.h"
#include "americas/src/sub_story/game/physics/physics_144431bf0.h"
#include "americas/src/sub_story/game/physics/physics_144431fa0.h"
#include "americas/src/sub_story/game/network/network_145083020.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_145317940.h"

int8_t sub_1401c01f0(struct s_1401c01f0_0 *a1, struct s_1401c01f0_1 *a2, void *a3, uint8_t a4)
{
    uint8_t v1, v69, v106, v110, v121, v123, v124, v152, v153, v405;
    struct s_1401c01f0_33 *v2;
    struct s_1401c01f0_34 *v3;
    void *v4, *v5, *v6, *v50, *v63, *v70, *v71, *v78, *v81, *v83, *v109, *v261, *v280, *v347, *v356, *v357,
        *v364, *v367, *v409, *v476, *v486, *v487, *v495, *v572, *v573, *v580, *v581;
    uint32_t v7, v12, v19, v49, v53, v159, v161, v259, v260, v348, v355, v365, v481, v485, v571, v578;
    uint64_t v8, v16, v17, v18, v22, v23, v52, v58, v59, v60, v61, v62, v68, v107, v108, v111, v154, v158,
        v351, v480, v488, v489, v491, v498, v574, v575, v577, v579;
    struct s_1401c01f0_35 *v9;
    struct s_1401c01f0_36 *v10;
    struct s_1401c01f0_37 *v11;
    struct s_1401c01f0_38 *v13;
    struct s_1401c01f0_39 *v14;
    struct s_1401c01f0_40 *v15;
    int32_t v20, v21, v24;
    uint128_t v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v51, v54, v55, v56, v57, v65, v66, v67, v72, v73, v74, v75, v76,
        v77, v79, v80, v82, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v113, v114, v115, v116, v117, v118, v119, v122, v125, v126,
        v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v150, v151, v162, v163, v164, v165, v166, v167, v168,
        v169, v170, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185,
        v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201,
        v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217,
        v218, v219, v220, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236,
        v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252,
        v253, v254, v255, v256, v257, v258, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271,
        v272, v273, v274, v275, v276, v277, v278, v279, v281, v282, v283, v284, v285, v286, v287, v288,
        v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304,
        v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320,
        v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336,
        v337, v338, v339, v340, v341, v342, v343, v344, v345, v353, v366, v368, v369, v370, v371, v372,
        v373, v374, v375, v376, v377, v378, v379, v380, v381, v382, v383, v384, v385, v386, v387, v388,
        v389, v390, v391, v392, v393, v394, v395, v396, v397, v398, v399, v400, v401, v402, v403, v404,
        v406, v407, v408, v410, v411, v412, v413, v414, v415, v416, v417, v418, v419, v420, v421, v422,
        v423, v424, v425, v426, v427, v428, v429, v430, v431, v432, v433, v434, v435, v436, v437, v438,
        v439, v440, v441, v442, v443, v444, v445, v446, v447, v448, v449, v450, v451, v452, v453, v454,
        v455, v456, v457, v458, v459, v460, v461, v462, v463, v464, v465, v466, v467, v468, v469, v470,
        v471, v472, v473, v474, v477, v483, v492, v493, v494, v496, v497, v499, v500, v501, v502, v503,
        v504, v505, v506, v507, v508, v509, v510, v511, v512, v513, v514, v515, v516, v517, v518, v519,
        v520, v521, v522, v523, v524, v525, v526, v527, v528, v529, v530, v531, v532, v533, v534, v535,
        v536, v537, v538, v539, v540, v541, v542, v543, v544, v545, v546, v547, v548, v549, v550, v551,
        v552, v553, v554, v555, v556, v557, v558, v559, v560, v561, v562, v563, v564, v565, v566, v567,
        v568, v569;
    struct s_1401c01f0_41 *v64, *v156, *v354, *v484;
    struct s_1401c01f0_43 *v105;
    bool v112, v346, v475, v570;
    struct s_1401c01f0_44 *v120;
    v256_t v155, v352, v482;
    struct s_1401c01f0_42 *v157, *v160;
    struct s_1401c01f0_45 *v171;
    struct s_1401c01f0_47 *v221;
    struct s_1401c01f0_48 *v222, *v223, *v358, *v359, *v360, *v361, *v362, *v363;
    struct s_1401c01f0_49 *v349, *v350;
    struct s_1401c01f0_51 *v478, *v479;
    int64_t v490, v576;
    uint128_t local_608;
    uint8_t local_5f8[8];
    uint64_t local_5f0;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint8_t local_5c8[16];
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint128_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint64_t local_568;
    uint64_t local_560;
    uint64_t local_558;
    uint32_t local_54c;
    uint128_t local_548;
    uint128_t local_538;
    uint8_t local_528[16];
    uint8_t local_518[16];
    uint64_t local_508;
    uint64_t local_500;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint64_t local_4a8;
    uint64_t local_4a0;
    uint64_t local_498;
    uint64_t local_490;
    uint64_t local_488;
    uint64_t local_480;
    uint8_t local_478[496];
    uint128_t local_288;
    uint8_t local_278[64];
    uint8_t local_218[64];

    v1 = a1->f0xb6_8;
    local_560 = (uint64_t)a3;
    *(uint8_t *)local_518 = a4;
    a1->f0xb6_8 = v1 | 1;
    v2 = (struct s_1401c01f0_33 *)a1->f0x8_64;
    v3 = (struct s_1401c01f0_34 *)v2->f0x40_64;
    if (((v1 & 8) | (v3->f0x10_8 ^ 6)) != 0) {
        v4 = (void *)((a2->f0x0_64 + 7) & 0xfffffffffffffff8);
        v5 = ((char *)(v4)) + 16;
        if ((uint64_t)v5 <= a2->f0x10_64) {
            a2->f0x0_64 = (uint64_t)v5;
        } else {
            v4 = NULL;
        }
        v6 = (void *)a1->f0x20_64;
        if (v6 == NULL) {
            a1->f0x20_64 = (uint64_t)v4;
            v6 = v4;
        }
        a1->f0x18_32 = 1;
        v7 = a1->f0x1c_32;
        if (v7 != 1) {
            a1->f0x1c_32 = v7 + 1;
            *(uint128_u *)(((char *)(v6)) + ((uint64_t)v7 << 4)) = *(uint128_u *)&a1->f0x8_64;
        }
    } else {
        v8 = a1->f0x0_64;
        v9 = ((struct s_1401c01f0_35 *)(*(ptr_u *)(v8 + 136)));
        if (v9 != NULL) {
            v10 = (struct s_1401c01f0_36 *)v9->f0x20_64;
            if (v10 != NULL) {
                local_5f0 = (uint64_t)v10;
                *(uint64_u *)local_5f8 = ((uint64_t)v10 & 0xffffffffffffff00) | ((v10->f0x26e_8 & 2) >> 1);
                goto L_1401c0302;
            }
        }
        local_5f0 = 0;
        *(uint64_u *)local_5f8 = 0;
    L_1401c0302:
        v11 = (struct s_1401c01f0_37 *)local_560;
        v12 = *(uint32_u *)(v8 + 128);
        v13 = (struct s_1401c01f0_38 *)a1->f0x10_64;
        v14 = (struct s_1401c01f0_39 *)v11->f0x0_64;
        v15 = (struct s_1401c01f0_40 *)v11->f0x10_64;
        v16 = a2->f0x0_64;
        local_558 = v11->f0x8_64;
        v17 = v14->f0xa0_64;
        v18 = v14->f0xa8_64;
        v19 = (v1 & 4) != 0 ? 0 : (uint32_t)a1->f0xb4_16;
        local_568 = v3->f0x9a_16;
        v20 = v19 + v12;
        v21 = v20 < 512 ? v20 : 512;
        v22 = (v16 + 7) & 0xfffffffffffffff8;
        v23 = (uint32_t)(v21 << 4) + v22;
        if (v23 > a2->f0x10_64) {
            v22 = 0;
        } else {
            a2->f0x0_64 = v23;
        }
        if (a1->f0x20_64 == 0) {
            a1->f0x20_64 = v22;
        }
        a1->f0x18_32 = (uint16_t)v21;
        if ((a1->f0xb6_8 & 4) != 0) {
            v24 = v12;
        } else {
            if (*(uint8_t *)(v8 + 152) == 0) {
                local_508 = v3->f0x88_64;
            } else {
                local_508 = 0;
            }
            v25 = *(uint128_t *)(((char *)((void *)v13)) + 112);
            if (v13->f0xc_32 == 0) {
                *(uint128_t *)&local_478[128] = *(uint128_t *)v2;
                *(uint128_t *)&local_478[112] = *(uint128_t *)(((char *)((void *)v2)) + 16);
                *(uint128_t *)&local_478[96] = *(uint128_t *)(((char *)((void *)v2)) + 32);
                *(uint128_t *)&local_478[80] = *(uint128_t *)(((char *)((void *)v2)) + 48);
                *(uint128_t *)&local_478[64] = *(uint128_t *)(((char *)((void *)v13)) + 80);
                v26 = *(uint128_t *)(((char *)((void *)v13)) + 96);
            } else {
                v26 = *(uint128_t *)(((char *)((void *)v13)) + 96);
                v27 = v13->f0x6c_32;
                v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                v29 = *(uint128_t *)(((char *)((void *)v2)) + 32);
                v30 = *(uint128_t *)(((char *)((void *)v13)) + 80);
                v31 = *(uint128_t *)(((char *)((void *)v2)) + 48);
                v32 = v_fadd32x4(v26, v26);
                v33 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
                v34 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
                *(uint128_t *)&local_478[64] = v30;
                v35 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
                v36 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
                v37 = *(uint128_t *)v2;
                v38 = v_fmuladd32x4(v_fneg32x4(v28), v36, v_fmul32x4(v33, v32));
                v39 = v_fmuladd32x4(v34, v32, v_fmul32x4(v35, v28));
                v40 = v_fmuladd32x4(v_fneg32x4(v36), v34, v_fneg32x4(v_fmuladd32x4(v33, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v41 = *(uint128_t *)(((char *)((void *)v2)) + 16);
                v42 = (uint32_t)v40;
                v43 = (uint32_t)v38;
                v44 = (uint32_t)v39;
                v45 = v_fmuladd32x4(v29, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v37)));
                v46 = v_fmuladd32x4(v29, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v37)));
                v47 = (uint32_t)v25;
                v48 = v_fmuladd32x4(v29, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v37)));
                *(uint128_t *)&local_478[128] = v45;
                *(uint128_t *)&local_478[112] = v46;
                *(uint128_t *)&local_478[96] = v48;
                *(uint128_t *)&local_478[80] = v_fmuladd32x4(v_fsub32x4(v29, v48), v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v_fsub32x4(v41, v46), v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmuladd32x4(v_fsub32x4(v37, v45), v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fsub32x4(v31, v30))));
            }
            if (local_568 == 0) {
                v24 = v12;
            } else {
                v49 = v2->f0x2c_32;
                v50 = (void *)*(uint64_t __seg_gs *)0x58;
                v51 = *(uint128_u *)(((char *)((void *)v2)) + 72);
                local_500 = (uint64_t)a2;
                local_4a8 = v18;
                local_4a0 = v17;
                v52 = local_5f0;
                v53 = v49 & 1;
                *(uint64_u *)&local_478[144] = 0x8000000080000000;
                *(uint64_u *)&local_478[152] = 0x8000000080000000;
                v54 = v_shuffle32x4(v26 ^ u128(0x8000000080000000, 0x8000000080000000), v26, 0, 1, 2, 7);
                v55 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)&local_478[224] = v54;
                v56 = v_shuffle32x4(v55, v54, 0, 5, 2, 7);
                v57 = v_shuffle32x4(v55, v54, 4, 1, 2, 7);
                *(uint128_t *)&local_478[192] = v_shuffle64x2(v54, v55, 1, 2);
                *(uint128_t *)&local_478[176] = v_shuffle32x4(v57, v57, 1, 0, 7, 6);
                *(uint128_t *)&local_478[208] = v_shuffle32x4(v56, v56, 3, 2, 5, 4);
                v58 = *(uint64_u *)v50;
                *(uint64_u *)local_528 = v53;
                local_480 = (uint64_t)v2;
                local_488 = (uint64_t)v3;
                *(uint128_t *)&local_478[256] = v25;
                *(uint128_t *)&local_478[240] = v51;
                local_54c = v53 + 8;
                v59 = local_568;
                *(uint128_t *)&local_478[160] = v_shuffle32x4((uint128_t)v53, (uint128_t)v53, 0, 0, 0, 0);
                local_498 = v58 + 5002;
                local_490 = v52 + 1360;
                v60 = 0;
                do {
                    if ((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v60 >> 5) << 2) + 40) >> ((uint32_t)v60 & 0x1f)) & 1) goto continue_b94;
                    v61 = v60 << 3;
                    v62 = *(uint64_u *)(v3->f0x70_64 + v61);
                    *(uint64_u *)local_5c8 = v62;
                    if (v62 == 0) goto continue_b94;
                    v63 = (void *)local_508;
                    local_4b8 = v51;
                    if (v63 != NULL) {
                        local_4b8 = v51 & *(uint128_u *)(((char *)(v63)) + (v60 << 4));
                    }
                    v64 = (struct s_1401c01f0_41 *)a1->f0x0_64;
                    v65 = *(uint128_t *)v2;
                    v66 = *(uint128_t *)(((char *)((void *)v2)) + 16);
                    v67 = *(uint128_t *)(((char *)((void *)v2)) + 32);
                    v68 = v60 << 6;
                    v69 = *(uint8_t *)local_5f8;
                    v70 = *(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)v64->f0x99_8 << 3) + 120);
                    v71 = ((char *)(v70)) + v68;
                    v72 = *(uint32_u *)v71;
                    v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
                    v74 = *(uint32_u *)(((char *)(v71)) + 4);
                    v75 = *(uint32_u *)(((char *)(v71)) + 8);
                    v76 = *(uint32_u *)(((char *)(v71)) + 40);
                    v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
                    v78 = ((char *)(v71)) + 48;
                    v79 = *(uint128_t *)v78;
                    v80 = *(uint128_t *)v71;
                    v81 = ((char *)(v71)) + 16;
                    v82 = *(uint128_t *)v81;
                    v83 = ((char *)(v71)) + 32;
                    v84 = *(uint128_t *)v83;
                    v85 = *(uint32_u *)(((char *)(v71)) + 20);
                    v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
                    v87 = *(uint32_u *)v81;
                    v88 = v_fmuladd32x4(v67, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmul32x4(v65, v73)));
                    v89 = *(uint32_u *)(((char *)(v71)) + 24);
                    local_608 = v86;
                    v90 = *(uint32_u *)v83;
                    v91 = *(uint32_u *)v78;
                    v92 = v_fmuladd32x4(v67, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v86, v66, v_fmul32x4(v65, v_shuffle32x4(v87, v87, 0, 0, 0, 0))));
                    v93 = *(uint32_u *)(((char *)(v71)) + 36);
                    v94 = *(uint32_u *)(((char *)(v71)) + 52);
                    v95 = v_shuffle32x4(v80, v84, 0, 4, 1, 5);
                    v96 = *(uint32_u *)(((char *)(v71)) + 56);
                    v97 = v_fmuladd32x4(v66, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmuladd32x4(v65, v_shuffle32x4(v91, v91, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 48)));
                    *(uint128_t *)local_478 = v88;
                    *(uint128_t *)&local_478[16] = v92;
                    v98 = v_fmuladd32x4(v77, v67, v_fmuladd32x4(v66, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmul32x4(v65, v_shuffle32x4(v90, v90, 0, 0, 0, 0))));
                    v99 = v_fmuladd32x4(v67, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v97);
                    v100 = *(uint128_t *)&local_478[256];
                    *(uint128_t *)&local_478[32] = v98;
                    local_5a8 = v98;
                    local_5d8 = v99;
                    *(uint128_t *)&local_478[48] = v99;
                    v101 = v_shuffle32x4(v82, 0, 0, 4, 1, 5);
                    v102 = v_fsub32x4(v100, v79);
                    v103 = (uint32_t)v102;
                    v104 = v_shuffle32x4(v88, v98, 2, 6, 3, 7);
                    local_538 = v_shuffle32x4(v88, v98, 0, 4, 1, 5);
                    local_548 = v_shuffle32x4(v92, 0, 0, 4, 1, 5);
                    local_4f8 = v_shuffle32x4(v92, 0, 2, 6, 3, 7);
                    local_578 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v80, v84, 2, 6, 3, 7), v_shuffle32x4(v82, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v95, v101, 2, 6, 3, 7), v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_shuffle32x4(v95, v101, 0, 4, 1, 5))));
                    if (v69 == 0) {
                        v105 = (struct s_1401c01f0_43 *)local_5f0;
                        if ((a1->f0xb6_8 & 2) == 0) {
                            v106 = 1;
                            goto L_b37;
                        }
                        v107 = ((uint64_t)v64 & 0xffffffffffffff00) | 255;
                    } else {
                        v108 = sub_1407a07b0(((struct s_14002cd70_0 *)(v64->f0x88_64)));
                        v105 = (struct s_1401c01f0_43 *)local_5f0;
                        v109 = (void *)v105->f0x528_64;
                        v107 = sub_145317940(v109, ((void *)(v105->f0x538_64)), (uint16_t)v60, (uint16_t)v108);
                        v110 = (a1->f0xb6_8 & 2) == 0;
                        if ((((uint8_t)v107 != 0) | v110) != 0) {
                            v106 = v110;
                            goto L_b36;
                        }
                        v107 = 0;
                    }
                    v111 = v3->f0x80_64 + v68;
                    v112 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v84, *(uint128_u *)(v111 + 32)) & v_fcmp_oeq32x4(v79, *(uint128_u *)(v111 + 48)) & (v_fcmp_oeq32x4(v82, *(uint128_u *)(v111 + 16)) & v_fcmp_oeq32x4(v80, *(uint128_u *)v111))) & 7) == 0;
                    if (!v112) {
                        local_578 = 0;
                    }
                    if ((v112 & *(uint8_t *)local_5f8) != 1) {
                        v106 = 0;
                    } else {
                        v106 = 0;
                    L_b36:
                        v113 = *(uint128_t *)(((char *)((void *)v105)) + 192);
                        v114 = local_538;
                        v115 = local_548;
                        v116 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v113, v113, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v117 = v_fadd32x4(v_fsub32x4(*(uint128_t *)(*(uint64_u *)(((char *)((void *)v105)) + ((uint64_t)(uint8_t)v107 << 3) + 784) + 48), local_5d8), v_fmuladd32x4(v_shuffle64x2(v116, v116, 1, 3), 0x4200000042000000, v113));
                        v118 = (uint32_t)v117;
                        local_578 = v_fmuladd32x4(v_shuffle32x4(v104, local_4f8, 0, 4, 1, 5), v_shuffle32x4(v117, v117, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v114, v115, 2, 6, 3, 7), v_shuffle32x4(v117, v117, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_shuffle32x4(v114, v115, 0, 4, 1, 5))));
                    }
                L_b37:
                    v119 = local_578;
                    v120 = ((struct s_140003c30_33 *)(*(ptr_u *)local_5c8));
                    local_4e8 = v104;
                    v121 = v120->f0x10_8;
                    v122 = (uint32_t)v119;
                    local_5e8 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
                    local_598 = v_shuffle32x4(v119, v119, 1, 1, 5, 5);
                    local_5b8 = v_shuffle32x4(v119, v119, 2, 2, 6, 6);
                    if (v121 <= 14) {
                        if (((uint32_t)0x4207 >> ((uint32_t)v121 & 0x1f)) & 1) goto L_b39;
                    }
                    v123 = (v106 ^ 1) | *(uint8_t *)local_5f8;
                    v124 = v123;
                    if (v123 != 1) {
                        v125 = local_5d8;
                        v126 = v_shuffle32x4(v84, v_shuffle32x4(v80, v82, 0, 5, 2, 3), 4, 5, 2, 3);
                        v127 = v_shuffle32x4(v_shuffle32x4(v80, v82, 4, 5, 2, 3), v84, 0, 5, 2, 3);
                        v128 = v_shuffle32x4(v127, v127, 1, 2, 4, 4);
                        v129 = v_fadd32x4(v_shuffle32x4(v126, v126, 2, 0, 5, 6), v_shuffle32x4(v126, v126, 1, 2, 4, 5));
                        v130 = v_fadd32x4(v129, v_shuffle32x4(v126, v126, 0, 1, 6, 4));
                        v131 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v126, v129), v130, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v132 = rsqrtps(v131);
                        v133 = local_608;
                        v134 = v_shuffle32x4(v_shuffle32x4(v82, v84, 4, 5, 2, 3), v80, 2, 0, 5, 4);
                        v135 = local_5b8;
                        v136 = v_fadd32x4(v134, v128);
                        v137 = v_fsub32x4(v134, v128);
                        v138 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132));
                        v139 = v_shuffle32x4(v136, v137, 4, 1, 2, 3);
                        v140 = v_shuffle32x4(v136, v137, 0, 5, 2, 3);
                        v141 = (uint32_t)v138;
                        v142 = local_5a8;
                        v143 = (uint32_t)v_fcmp_olt32x4(0, v130);
                        v144 = v_select32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v138, v138, 3, 3, 7, 7), v_shuffle32x4(v137, v131, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v73, v77) & v_fcmp_olt32x4(v133, v77), v_fmul32x4(v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v136, v137, 1, 0, 6, 6), v131, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v73, v133), v_fmul32x4(v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v140, v140, 1, 2), v131, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v139, v139, 0, 2, 5, 4), v131, 4, 1, 2, 3)))));
                        v145 = v144 ^ *(uint128_u *)&local_478[144];
                        v146 = (uint32_t)v144;
                        v147 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v144, v144, 2, 2, 6, 6)), *(uint128_u *)&local_478[176], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v144, v144, 1, 1, 5, 5), *(uint128_u *)&local_478[192], v_fmuladd32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), *(uint128_u *)&local_478[208], v_fneg32x4(v_fmul32x4(v_shuffle32x4(v144, v144, 3, 3, 7, 7), *(uint128_u *)&local_478[224]))))));
                        v148 = v_shuffle32x4(v145, v144, 0, 5, 2, 7);
                        v149 = (uint32_t)v147;
                        v150 = v_shuffle32x4(v145, v144, 4, 1, 2, 7);
                        local_588 = *(uint128_t *)&local_478[64];
                        v151 = v_fmuladd32x4(v_shuffle32x4(v147, v147, 2, 2, 6, 6), v_shuffle32x4(v150, v150, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v147, v147, 1, 1, 5, 5), v_shuffle64x2(v144, v145, 1, 2), v_fmuladd32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_shuffle32x4(v148, v148, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v147, v147, 3, 3, 7, 7), v144))));
                        v152 = v121;
                        goto L_b53;
                    }
                L_b39:
                    v153 = *(uint8_t *)local_5f8;
                    v154 = v3->f0x80_64 + v68;
                    v155 = *(v256_u *)v154;
                    *(v256_u *)&local_218[32] = *(v256_u *)(v154 + 32);
                    *(v256_u *)local_218 = v155;
                    if (v153 != 0) {
                        if ((v105->f0x560_8 & 1) != 0 && *(uint8_t *)local_498 == 0) {
                            sub_1420ef810(((struct s_14038fc20_0 *)(*(uint64_u *)&g_14a95dee0)));
                        }
                        if (v105->f0x540_32 != 0 || v105->f0x544_32 != 0) {
                            v156 = (struct s_1401c01f0_41 *)a1->f0x0_64;
                            v157 = (struct s_1401c01f0_42 *)v156->f0x88_64;
                            if (v157 == NULL) {
                                v158 = ((uint64_t)v156 & 0xffffffffffff0000) | 0xffff;
                                v159 = 0;
                            } else {
                                v158 = sub_1401c0010(v157, (uint16_t)v60);
                                v160 = ((struct s_14002cd70_0 *)(*(ptr_u *)(a1->f0x0_64 + 136)));
                                if (v160 == NULL) {
                                    v159 = 0;
                                } else {
                                    v161 = v160->f0x10_32;
                                    v159 = v161 + (v161 == 0);
                                }
                            }
                            local_288 = *(uint128_t *)local_490;
                            sub_144431bf0(v159 | ((uint64_t)(uint16_t)v158 << 32) | 0xffff000000000000, v105->f0x540_32, v105->f0x544_32, &local_288, ((uint64_t)(local_218)));
                        }
                    }
                    v162 = *(uint32_u *)local_218;
                    v163 = *(uint128_t *)&local_478[128];
                    v164 = *(uint32_u *)&local_218[4];
                    v165 = *(uint128_t *)&local_478[112];
                    v166 = *(uint32_u *)&local_218[8];
                    v167 = *(uint128_t *)&local_478[96];
                    v168 = *(uint32_u *)&local_218[24];
                    v169 = *(uint32_u *)&local_218[40];
                    v170 = *(uint32_u *)&local_218[56];
                    v171 = ((struct s_140003c30_33 *)(*(ptr_u *)local_5c8));
                    v172 = *(uint32_u *)&local_218[16];
                    v173 = *(uint32_u *)&local_218[20];
                    *(uint128_t *)local_278 = v_fmuladd32x4(v167, v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmuladd32x4(v165, v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), v163)));
                    v174 = *(uint32_u *)&local_218[32];
                    v175 = *(uint32_u *)&local_218[36];
                    *(uint128_t *)&local_278[16] = v_fmuladd32x4(v167, v_shuffle32x4(v168, v168, 0, 0, 0, 0), v_fmuladd32x4(v165, v_shuffle32x4(v173, v173, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0), v163)));
                    v176 = *(uint32_u *)&local_218[48];
                    v177 = v_fmuladd32x4(v163, v_shuffle32x4(v176, v176, 0, 0, 0, 0), *(uint128_u *)&local_478[80]);
                    v178 = *(uint32_u *)&local_218[52];
                    *(uint128_t *)&local_278[32] = v_fmuladd32x4(v167, v_shuffle32x4(v169, v169, 0, 0, 0, 0), v_fmuladd32x4(v165, v_shuffle32x4(v175, v175, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0), v163)));
                    *(uint128_t *)&local_278[48] = v_fmuladd32x4(v167, v_shuffle32x4(v170, v170, 0, 0, 0, 0), v_fmuladd32x4(v165, v_shuffle32x4(v178, v178, 0, 0, 0, 0), v177));
                    sub_145083e10(((struct s_140118050_0 *)(local_278)), ((struct s_140118050_0 *)(local_478)), ((struct s_14002eb40_35 *)(v171)));
                    v179 = *(uint128_t *)&local_278[16];
                    local_608 = v88;
                    v180 = *(uint128_t *)local_278;
                    v181 = *(uint128_t *)&local_278[32];
                    v152 = v171->f0x10_8;
                    v182 = v_fmul32x4(v179, local_608);
                    local_588 = v179;
                    local_4d8 = v181;
                    v183 = v_shuffle32x4(v182, 0, 0, 1, 2, 7);
                    v184 = v_shuffle32x4(v_fmul32x4(v88, v180), 0, 0, 1, 2, 7);
                    v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
                    v186 = v_fadd32x4(v_shuffle32x4(v184, v183, 0, 2, 4, 6), v_shuffle32x4(v184, v183, 1, 3, 5, 7));
                    v187 = v_shuffle32x4(v_fmul32x4(v181, local_608), 0, 0, 1, 2, 7);
                    v188 = v_shuffle32x4(v_fmul32x4(v92, v180), 0, 0, 1, 2, 7);
                    v142 = local_5a8;
                    v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
                    local_4c8 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
                    v190 = v_shuffle32x4(v_fmul32x4(v92, v179), 0, 0, 1, 2, 7);
                    v191 = v_fadd32x4(v_shuffle32x4(v184, v190, 0, 2, 4, 6), v_shuffle32x4(v184, v190, 1, 3, 5, 7));
                    v192 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
                    v193 = v_shuffle32x4(v_fmul32x4(v180, v142), 0, 0, 1, 2, 7);
                    v194 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                    v195 = v_shuffle32x4(v_fmul32x4(v179, v142), 0, 0, 1, 2, 7);
                    v196 = v_fadd32x4(v_shuffle32x4(v195, v187, 0, 2, 4, 6), v_shuffle32x4(v195, v187, 1, 3, 5, 7));
                    v197 = v_shuffle32x4(v_fmul32x4(v181, v142), 0, 0, 1, 2, 7);
                    v198 = v_fadd32x4(v_shuffle32x4(v193, v197, 0, 2, 4, 6), v_shuffle32x4(v193, v197, 1, 3, 5, 7));
                    v199 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
                    v200 = v_fadd32x4(v_shuffle32x4(v196, v189, 0, 2, 4, 6), v_shuffle32x4(v196, v189, 1, 3, 5, 7));
                    v201 = v_fadd32x4(v_shuffle32x4(v191, v198, 0, 2, 4, 6), v_shuffle32x4(v191, v198, 1, 3, 5, 7));
                    v202 = v_fadd32x4(v_shuffle32x4(v198, v191, 0, 2, 4, 6), v_shuffle32x4(v198, v191, 1, 3, 5, 7));
                    v203 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                    v204 = v_shuffle32x4(v201, v201, 0, 1, 7, 4);
                    v205 = v_fadd32x4(v_shuffle32x4(v202, v202, 1, 2, 7, 5), v_shuffle32x4(v201, v201, 1, 3, 4, 5));
                    v206 = v_fadd32x4(v204, v205);
                    v207 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v204, v205), v206, 0, 1, 2, 7));
                    v208 = rsqrtps(v207);
                    v209 = v_shuffle32x4(v_fmul32x4(v181, v92), 0, 0, 1, 2, 7);
                    v210 = v_fadd32x4(v_shuffle32x4(v209, v92, 0, 2, 4, 6), v_shuffle32x4(v209, v92, 1, 3, 5, 7));
                    v211 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v208, v208), v207), u128(0x3f0000003f000000, 0x3f0000003f000000)), v208, v208), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v212 = local_4c8;
                    v213 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v198, v210, 0, 2, 4, 6), v_shuffle32x4(v198, v210, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v186, v92, 0, 2, 4, 6), v_shuffle32x4(v186, v92, 1, 3, 5, 7)), 2, 0, 5, 4);
                    v214 = (uint32_t)v211;
                    v215 = v_fadd32x4(v213, v200);
                    v216 = v_fsub32x4(v213, v200);
                    v217 = v_shuffle32x4(v215, v216, 4, 1, 2, 3);
                    v218 = v_shuffle32x4(v215, v216, 0, 5, 2, 3);
                    v88 = local_608;
                    v219 = (uint32_t)v_fcmp_olt32x4(0, v206);
                    v135 = local_5b8;
                    v125 = local_5d8;
                    local_588 = v_fmuladd32x4(v135, v_fsub32x4(v142, local_4d8), v_fmuladd32x4(v_fsub32x4(v92, local_588), local_598, v_fmuladd32x4(v_fsub32x4(v88, v180), local_5e8, v_fsub32x4(v125, *(uint128_u *)&local_278[48]))));
                    v151 = v_select32x4(v_shuffle32x4(v219, v219, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v211, v211, 3, 3, 7, 7), v_shuffle32x4(v216, v207, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v212, v203) & v_fcmp_olt32x4(v194, v203), v_fmul32x4(v_shuffle32x4(v211, v211, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v215, v216, 1, 0, 6, 6), v207, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v212, v194), v_fmul32x4(v_shuffle32x4(v211, v211, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v218, v218, 1, 2), v207, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v214, v214, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v217, v217, 0, 2, 5, 4), v207, 4, 1, 2, 3)))));
                    v124 = __clobbered_rcx;
                L_b53:
                    v220 = v151 ^ *(uint128_u *)&local_478[144];
                    if (v152 == 4) {
                        v221 = ((struct s_1401c01f0_47 *)(*(ptr_u *)(*(uint64_u *)local_5c8 + 248)));
                        if (v221 != NULL) {
                            v222 = (struct s_1401c01f0_48 *)v221->f0x20_64;
                            for (;;) {
                                v223 = (struct s_1401c01f0_48 *)v222->f0x60_64;
                                if (v223 != NULL) {
                                    v222 = v223;
                                } else {
                                    break;
                                }
                            }
                            v224 = v_shuffle32x4(v220, v151, 0, 1, 2, 7);
                            v225 = v_shuffle32x4(v151, v151, 3, 3, 7, 7);
                            v226 = v_fadd32x4(v224, v224);
                            v227 = v_shuffle32x4(v224, v224, 1, 2, 4, 7);
                            *(uint128_t *)&local_478[384] = v224;
                            v228 = v_shuffle32x4(v224, v224, 2, 0, 5, 7);
                            v229 = v_shuffle32x4(v226, v226, 1, 2, 4, 7);
                            v230 = v_shuffle32x4(v226, v226, 2, 0, 5, 7);
                            v231 = v_fmuladd32x4(v228, v226, v_fmul32x4(v229, v225));
                            v232 = v_fmuladd32x4(v_fneg32x4(v225), v230, v_fmul32x4(v227, v226));
                            v233 = v_fmuladd32x4(v_fneg32x4(v230), v228, v_fneg32x4(v_fmuladd32x4(v227, v229, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            v234 = v_shuffle32x4(v151, v151, 1, 2, 4, 7);
                            v235 = v_fneg32x4(v_shuffle32x4(v151, v151, 2, 0, 5, 7));
                            v236 = v_fmuladd32x4(v235, u128(0x3f800000, 0x0), v_fmul32x4(0x3f80000000000000, v234));
                            v237 = (uint32_t)v233;
                            local_608 = v_shuffle32x4(v237, v237, 0, 0, 0, 0);
                            v238 = v_fadd32x4(v236, v236);
                            v239 = v_fmuladd32x4(v235, 0x3f800000, v_fmul32x4(u128(0x3f800000, 0x0), v234));
                            v240 = (uint32_t)v232;
                            v241 = v_fadd32x4(v239, v239);
                            v242 = v_fmuladd32x4(v235, 0x3f80000000000000, v_fmul32x4(v234, 0x3f800000));
                            v243 = *(uint128_t *)&local_478[32];
                            v244 = v_fadd32x4(v242, v242);
                            local_5d8 = v243;
                            v245 = *(uint128_t *)&local_478[16];
                            v246 = *(uint128_t *)local_478;
                            *(uint128_t *)&local_478[352] = v245;
                            v247 = v_fmul32x4(v246, local_608);
                            *(uint128_t *)&local_478[368] = v246;
                            v248 = (uint32_t)v231;
                            v249 = v_fmuladd32x4(v243, v_shuffle32x4(v232, v232, 2, 2, 6, 6), v_fmuladd32x4(v245, v_shuffle32x4(v231, v231, 1, 1, 5, 5), v247));
                            v250 = v_fmuladd32x4(v243, v_shuffle32x4(v231, v231, 2, 2, 6, 6), v_fmuladd32x4(v245, v_shuffle32x4(v233, v233, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v240, v240, 0, 0, 0, 0), v246)));
                            local_4c8 = v249;
                            local_4d8 = v250;
                            *(uint64_u *)&local_478[336] = 0x7fffffff7fffffff;
                            *(uint64_u *)&local_478[344] = 0x7fffffff7fffffff;
                            local_4e8 = v_fadd32x4(v_fmuladd32x4(v235, v_shuffle32x4(v238, v238, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v238, v238, 2, 0, 5, 7), v234)), v_fmuladd32x4(v225, v238, 0x3f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            *(uint128_t *)&local_478[464] = v_fadd32x4(v_fmuladd32x4(v244, v225, u128(0x3f800000, 0x0)), v_fmuladd32x4(v235, v_shuffle32x4(v244, v244, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v244, v244, 2, 0, 5, 7), v234))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v251 = local_5e8;
                            *(uint128_t *)&local_478[480] = v_fadd32x4(v_fmuladd32x4(v225, v241, 0x3f80000000000000), v_fmuladd32x4(v235, v_shuffle32x4(v241, v241, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v241, v241, 2, 0, 5, 7), v234))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v252 = *(uint128_t *)&local_478[48];
                            v253 = v_fsub32x4(v252, local_588);
                            v254 = v_fmuladd32x4(v243, v_shuffle32x4(v233, v233, 2, 2, 6, 6), v_fmuladd32x4(v245, v_shuffle32x4(v232, v232, 1, 1, 5, 5), v_fmul32x4(v246, v_shuffle32x4(v248, v248, 0, 0, 0, 0))));
                            *(uint128_t *)&local_478[320] = v252;
                            v255 = v_fmuladd32x4(v_fsub32x4(v245, v250), local_598, v_fmuladd32x4(v_fsub32x4(v246, v249), v251, v253));
                            *(uint128_t *)&local_478[448] = v254;
                            v256 = v_shuffle32x4(v245, 0, 0, 4, 1, 5);
                            v257 = v_shuffle32x4(v246, v243, 0, 4, 1, 5);
                            local_5e8 = v_fmuladd32x4(v_fsub32x4(v243, v254), local_5b8, v255);
                            *(uint128_t *)&local_478[400] = v_shuffle32x4(v257, v256, 2, 6, 3, 7);
                            *(uint128_t *)&local_478[432] = v_shuffle32x4(v_shuffle32x4(v246, v243, 2, 6, 3, 7), v_shuffle32x4(v245, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            *(uint128_t *)&local_478[416] = v_shuffle32x4(v257, v256, 0, 4, 1, 5);
                            *(uint128_t *)&local_478[304] = v_fmuladd32x4(v243, 0, v_fmuladd32x4(v245, 0, v246));
                            v258 = v_fmul32x4(v246, 0);
                            *(uint128_t *)&local_478[288] = v_fmuladd32x4(v243, 0, v_fadd32x4(v245, v258));
                            *(uint128_t *)&local_478[272] = v_fadd32x4(v243, v_fmuladd32x4(v245, 0, v258));
                            v259 = 0;
                            v260 = 0;
                            do {
                                if (a1->f0x1c_32 != a1->f0x18_32) {
                                    v261 = ((char *)((void *)v222)) + (uint64_t)v259 * 96 + 16;
                                    ((struct class_14667b510 *)((struct class_14667b510 *)local_218))->ctor();
                                    sub_1451663a0(((struct s_1451663a0_0 *)(v261)), ((struct s_14002eb40_35 *)(local_218)), ((struct s_1451663a0_2 *)(local_278)), ((struct s_141478700_1 *)(*(uint64_u *)local_5c8)));
                                    v262 = *(uint128_t *)&local_218[32];
                                    v263 = *(uint128_t *)&local_218[48];
                                    v264 = v_fsub32x4(v262, v263);
                                    v265 = v_fadd32x4(v262, v263);
                                    if (*(uint32_u *)local_528 != 0) {
                                        v266 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v265);
                                        v267 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v264);
                                        v268 = (uint32_t)v266;
                                        v269 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v266, v266, 2, 2, 6, 6), *(uint128_u *)&local_478[448], v_fmuladd32x4(v_shuffle32x4(v266, v266, 1, 1, 5, 5), local_4d8, v_fmuladd32x4(local_4c8, v_shuffle32x4(v268, v268, 0, 0, 0, 0), local_5e8))), v252);
                                        v270 = (uint32_t)v269;
                                        v271 = (uint32_t)v267;
                                        v272 = v_fmuladd32x4(v_shuffle32x4(v269, v269, 2, 2, 6, 6), *(uint128_u *)&local_478[432], v_fmuladd32x4(v_shuffle32x4(v269, v269, 1, 1, 5, 5), *(uint128_u *)&local_478[400], v_fmul32x4(v_shuffle32x4(v270, v270, 0, 0, 0, 0), *(uint128_u *)&local_478[416])));
                                        v273 = v_fmuladd32x4(v_shuffle32x4(v267, v267, 2, 2, 6, 6), *(uint128_u *)&local_478[464], v_fmuladd32x4(v_shuffle32x4(v271, v271, 0, 0, 0, 0), local_4e8, v_fmul32x4(v_shuffle32x4(v267, v267, 1, 1, 5, 5), *(uint128_u *)&local_478[480])));
                                        v274 = v_fmin_x86_32x4(v_fsub32x4(v266, v267), v_fsub32x4(v272, v273));
                                        v275 = v_fmax_x86_32x4(v_fadd32x4(v266, v267), v_fadd32x4(v272, v273));
                                        v265 = v_fadd32x4(v275, v274);
                                        v264 = v_fsub32x4(v275, v274);
                                    }
                                    v276 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v265);
                                    v277 = v_shuffle32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v264), *(uint128_u *)&local_478[160], 0, 1, 2, 7);
                                    v278 = (uint32_t)v276;
                                    v279 = v_fmuladd32x4(v_shuffle32x4(v276, v276, 2, 2, 6, 6), local_5d8, v_fmuladd32x4(v245, v_shuffle32x4(v276, v276, 1, 1, 5, 5), v_fmuladd32x4(v246, v_shuffle32x4(v278, v278, 0, 0, 0, 0), v252)));
                                    if (*(uint8_t *)local_518 == 0) {
                                        v280 = (void *)local_558;
                                        v281 = v15->f0x20_32;
                                        local_608 = v277;
                                        v282 = v15->f0x24_32;
                                        v283 = v15->f0x28_32;
                                        v284 = v15->f0x38_32;
                                        v285 = *(uint128_t *)v280;
                                        v286 = *(uint128_t *)(((char *)(v280)) + 16);
                                        v287 = *(uint128_t *)(((char *)(v280)) + 32);
                                        v288 = v15->f0x48_32;
                                        v289 = v15->f0x30_32;
                                        v290 = v_fmuladd32x4(v287, v_shuffle32x4(v283, v283, 0, 0, 0, 0), v_fmuladd32x4(v286, v_shuffle32x4(v282, v282, 0, 0, 0, 0), v_fmul32x4(v285, v_shuffle32x4(v281, v281, 0, 0, 0, 0))));
                                        v291 = v15->f0x34_32;
                                        v292 = v15->f0x40_32;
                                        v293 = v_fmuladd32x4(v287, v_shuffle32x4(v284, v284, 0, 0, 0, 0), v_fmuladd32x4(v286, v_shuffle32x4(v291, v291, 0, 0, 0, 0), v_fmul32x4(v285, v_shuffle32x4(v289, v289, 0, 0, 0, 0))));
                                        v294 = v15->f0x44_32;
                                        v295 = v_fmuladd32x4(v287, v_shuffle32x4(v288, v288, 0, 0, 0, 0), v_fmuladd32x4(v286, v_shuffle32x4(v294, v294, 0, 0, 0, 0), v_fmul32x4(v285, v_shuffle32x4(v292, v292, 0, 0, 0, 0))));
                                        v296 = *(uint128_t *)&local_478[304];
                                        v297 = v_shuffle32x4(v_fmul32x4(v290, v296), 0, 0, 1, 2, 7);
                                        local_538 = v297;
                                        v298 = v_shuffle32x4(v_fmul32x4(v293, v296), 0, 0, 1, 2, 7);
                                        v299 = *(uint128_t *)&local_478[288];
                                        v300 = v_shuffle32x4(v_fmul32x4(v295, v296), 0, 0, 1, 2, 7);
                                        local_598 = v300;
                                        v301 = v_shuffle32x4(v_fmul32x4(v290, v299), 0, 0, 1, 2, 7);
                                        local_4f8 = v301;
                                        v302 = v_shuffle32x4(v_fmul32x4(v293, v299), 0, 0, 1, 2, 7);
                                        v303 = *(uint128_t *)&local_478[272];
                                        v304 = v_shuffle32x4(v_fmul32x4(v295, v299), 0, 0, 1, 2, 7);
                                        local_5a8 = v304;
                                        v305 = v_shuffle32x4(v_fmul32x4(v290, v303), 0, 0, 1, 2, 7);
                                        local_548 = v305;
                                        v306 = v_shuffle32x4(v_fmul32x4(v293, v303), 0, 0, 1, 2, 7);
                                        v307 = v_fadd32x4(v_shuffle32x4(v305, v306, 0, 2, 4, 6), v_shuffle32x4(v305, v306, 1, 3, 5, 7));
                                        v308 = v_shuffle32x4(v_fmul32x4(v295, v303), 0, 0, 1, 2, 7);
                                        v309 = v_fadd32x4(v_shuffle32x4(v300, v298, 0, 2, 4, 6), v_shuffle32x4(v300, v298, 1, 3, 5, 7));
                                        v310 = v_fadd32x4(v_shuffle32x4(v297, v298, 0, 2, 4, 6), v_shuffle32x4(v297, v298, 1, 3, 5, 7));
                                        local_5b8 = v308;
                                        v311 = v_fadd32x4(v_shuffle32x4(v304, v302, 0, 2, 4, 6), v_shuffle32x4(v304, v302, 1, 3, 5, 7));
                                        v312 = v_fadd32x4(v_shuffle32x4(v301, v302, 0, 2, 4, 6), v_shuffle32x4(v301, v302, 1, 3, 5, 7));
                                        v313 = *(uint128_t *)&local_478[336];
                                        v314 = v_fadd32x4(v_shuffle32x4(v308, v306, 0, 2, 4, 6), v_shuffle32x4(v308, v306, 1, 3, 5, 7));
                                        v315 = v313 & v_fadd32x4(v_shuffle32x4(v310, v309, 0, 2, 4, 6), v_shuffle32x4(v310, v309, 1, 3, 5, 7));
                                        v316 = v_fadd32x4(u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6), local_608);
                                        v317 = v313 & v_fadd32x4(v_shuffle32x4(v312, v311, 0, 2, 4, 6), v_shuffle32x4(v312, v311, 1, 3, 5, 7));
                                        v318 = v_zext32to64x2((uint64_t)v317);
                                        v319 = v313 & v_fadd32x4(v_shuffle32x4(v307, v314, 0, 2, 4, 6), v_shuffle32x4(v307, v314, 1, 3, 5, 7));
                                        v320 = v_shuffle32x4(v315, v319, 0, 4, 1, 5);
                                        v321 = v15->f0x0_32;
                                        v322 = v15->f0x4_32;
                                        v323 = (uint32_t)v316;
                                        v324 = v_fadd32x4(v_shuffle32x4(v306, 0, 0, 2, 4, 6), v_shuffle32x4(v306, 0, 1, 3, 5, 7));
                                        v325 = local_548;
                                        v326 = v15->f0x8_32;
                                        v327 = v_fadd32x4(v_shuffle32x4(v325, 0, 0, 2, 4, 6), v_shuffle32x4(v325, 0, 1, 3, 5, 7));
                                        v328 = local_538;
                                        v329 = v_fsub32x4(v279, *(uint128_u *)(((char *)((void *)v15)) + 16));
                                        v330 = local_4f8;
                                        v331 = v_fadd32x4(v_shuffle32x4(v328, v330, 0, 2, 4, 6), v_shuffle32x4(v328, v330, 1, 3, 5, 7));
                                        v332 = v_shuffle32x4(v_fmul32x4(v290, v329), 0, 0, 1, 2, 7);
                                        v333 = v_shuffle32x4(v_fmul32x4(v293, v329), 0, 0, 1, 2, 7);
                                        v334 = v_fadd32x4(v_shuffle32x4(v332, v332, 0, 2, 4, 6), v_shuffle32x4(v332, v332, 1, 3, 5, 7));
                                        v335 = v_fadd32x4(v_shuffle32x4(v298, v302, 0, 2, 4, 6), v_shuffle32x4(v298, v302, 1, 3, 5, 7));
                                        v336 = v_fadd32x4(v_shuffle32x4(v333, v333, 0, 2, 4, 6), v_shuffle32x4(v333, v333, 1, 3, 5, 7));
                                        v337 = local_598;
                                        v338 = local_5b8;
                                        v246 = *(uint128_t *)&local_478[368];
                                        v339 = local_5a8;
                                        v340 = v_fadd32x4(v_shuffle32x4(v337, v339, 0, 2, 4, 6), v_shuffle32x4(v337, v339, 1, 3, 5, 7));
                                        v341 = v_shuffle32x4(v_fmul32x4(v295, v329), 0, 0, 1, 2, 7);
                                        v342 = v_fadd32x4(v_shuffle32x4(v338, 0, 0, 2, 4, 6), v_shuffle32x4(v338, 0, 1, 3, 5, 7));
                                        v343 = v_fadd32x4(v_shuffle32x4(v341, v341, 0, 2, 4, 6), v_shuffle32x4(v341, v341, 1, 3, 5, 7));
                                        v344 = v_fadd32x4(v_shuffle32x4(v341, v333, 0, 2, 4, 6), v_shuffle32x4(v341, v333, 1, 3, 5, 7));
                                        v345 = v_fadd32x4(v_shuffle32x4(v332, v333, 0, 2, 4, 6), v_shuffle32x4(v332, v333, 1, 3, 5, 7));
                                        v252 = *(uint128_t *)&local_478[320];
                                        v245 = *(uint128_t *)&local_478[352];
                                        v346 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v313 & v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v343, v343, 0, 2, 4, 6), v_shuffle32x4(v343, v343, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v340, v342, 0, 2, 4, 6), v_shuffle32x4(v340, v342, 1, 3, 5, 7)), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v336, v336, 0, 2, 4, 6), v_shuffle32x4(v336, v336, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v335, v324, 0, 2, 4, 6), v_shuffle32x4(v335, v324, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v331, v327, 0, 2, 4, 6), v_shuffle32x4(v331, v327, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v334, v334, 0, 2, 4, 6), v_shuffle32x4(v334, v334, 1, 3, 5, 7))))), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v315, v319, 2, 6, 3, 7), v_shuffle32x4(v317, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v326, v326, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v320, v318, 2, 6, 3, 7), v_shuffle32x4(v322, v322, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v320, v318, 0, 4, 1, 5), v_shuffle32x4(v321, v321, 0, 0, 0, 0), v316)))) & v_fcmp_ole32x4(v313 & v_fadd32x4(v_shuffle32x4(v345, v344, 0, 2, 4, 6), v_shuffle32x4(v345, v344, 1, 3, 5, 7)), v_fmuladd32x4(v319, v_shuffle32x4(v316, v316, 2, 2, 6, 6), v_fmuladd32x4(v317, v_shuffle32x4(v316, v316, 1, 1, 5, 5), v_fmuladd32x4(v315, v_shuffle32x4(v323, v323, 0, 0, 0, 0), *(uint128_u *)v15))))) & 7) != 0;
                                        if (v346) {
                                            ((struct class_14667b510 *)((struct class_14667b510 *)local_218))->dtor();
                                            v124 = __clobbered_rcx;
                                            goto L_b68;
                                        }
                                        v277 = local_608;
                                    }
                                    v347 = (void *)local_500;
                                    v348 = local_54c;
                                    v349 = ((struct s_1401c01f0_49 *)(*(ptr_u *)v347));
                                    *(ptr_u *)v347 = ((char *)((void *)v349)) + 128;
                                    *(uint128_t *)v349 = v277;
                                    *(uint128_t *)(((char *)((void *)v349)) + 16) = v279;
                                    *(uint64_u *)(((char *)((void *)v349)) + 32) = 0x3f800000;
                                    *(uint64_u *)(((char *)((void *)v349)) + 40) = 0;
                                    *(uint64_u *)(((char *)((void *)v349)) + 48) = 0x3f80000000000000;
                                    *(uint64_u *)(((char *)((void *)v349)) + 56) = 0;
                                    v349->f0x40_64 = 0;
                                    *(uint64_u *)(((char *)((void *)v349)) + 72) = 0x3f800000;
                                    *(uint128_t *)(((char *)((void *)v349)) + 80) = local_588;
                                    *(uint128_t *)(((char *)((void *)v349)) + 96) = *(uint128_t *)&local_478[384];
                                    *(uint128_t *)(((char *)((void *)v349)) + 112) = local_578;
                                    v350 = ((struct s_1401c01f0_49 *)(*(ptr_u *)v347));
                                    *(ptr_u *)v347 = ((char *)((void *)v350)) + 96;
                                    v351 = *(uint64_u *)local_5c8;
                                    v352 = *(v256_u *)&local_478[32];
                                    *(v256_u *)v350 = *(v256_u *)local_478;
                                    v353 = local_4b8;
                                    *(v256_u *)(((char *)((void *)v350)) + 32) = v352;
                                    v350->f0x40_64 = 0;
                                    v350->f0xc_32 = v60;
                                    v350->f0x1c_32 = (uint16_t)v260;
                                    v350->f0x2c_32 = v348;
                                    *(uint128_u *)(((char *)((void *)v350)) + 72) = v353;
                                    v350->f0x58_64 = v351;
                                    v350->f0x3c_32 = 0xbf800000;
                                    v354 = (struct s_1401c01f0_41 *)a1->f0x0_64;
                                    if (v354->f0x97_8 != 1) {
                                        sub_144431fa0(((struct s_14002cd70_0 *)(v354->f0x88_64)), v350, ((struct s_1403eb560_50 *)(*(uint64_u *)(*(uint64_u *)local_560 + 136))));
                                    } else {
                                        v350->f0x3c_32 = v354->f0x3c_32;
                                    }
                                    v355 = a1->f0x1c_32;
                                    v356 = (void *)a1->f0x20_64;
                                    a1->f0x1c_32 = v355 + 1;
                                    v357 = ((char *)(v356)) + ((uint64_t)v355 << 4);
                                    *(ptr_u *)v357 = v350;
                                    *(ptr_u *)(((char *)(v357)) + 8) = v349;
                                    ((struct class_14667b510 *)((struct class_14667b510 *)local_218))->dtor();
                                    v124 = __clobbered_rcx;
                                }
                            L_b68:
                                if (v259 == 1) {
                                    v358 = (struct s_1401c01f0_48 *)v222->f0x0_64;
                                    if (v358 == NULL) {
                                        v222 = NULL;
                                        v124 = 0;
                                        v259 = 0;
                                    } else {
                                        for (;;) {
                                            v359 = (struct s_1401c01f0_48 *)v358->f0xc0_64;
                                            if (v222 != v359) break;
                                            v360 = (struct s_1401c01f0_48 *)v358->f0x0_64;
                                            if (v360 == NULL) {
                                                v222 = NULL;
                                                v124 = 0;
                                                v259 = 0;
                                                goto continue_b80;
                                            }
                                            v222 = v358;
                                            v358 = v360;
                                            v124 = 0;
                                        }
                                        if (v359 == NULL) {
                                            v222 = v358;
                                            v124 = 1;
                                            v259 = 1;
                                        } else {
                                            for (;;) {
                                                v361 = (struct s_1401c01f0_48 *)v359->f0x60_64;
                                                if (v361 == NULL) {
                                                    v222 = v359;
                                                    v124 = 0;
                                                    v259 = 0;
                                                    break;
                                                }
                                                v359 = v361;
                                            }
                                        }
                                    }
                                } else {
                                    v362 = (struct s_1401c01f0_48 *)v222->f0xc0_64;
                                    if (v362 == NULL) {
                                        v124 = 1;
                                        v259 = 1;
                                    } else {
                                        for (;;) {
                                            v363 = (struct s_1401c01f0_48 *)v362->f0x60_64;
                                            if (v363 == NULL) {
                                                v222 = v362;
                                                v124 = 0;
                                                v259 = 0;
                                                break;
                                            }
                                            v362 = v363;
                                        }
                                    }
                                }
                            continue_b80:
                                v260 = v260 + 1;
                            } while (((v222 != NULL) | v124) != 0);
                            v59 = local_568;
                            v3 = (struct s_1401c01f0_34 *)local_488;
                            v51 = *(uint128_t *)&local_478[240];
                            v2 = (struct s_1401c01f0_33 *)local_480;
                            goto continue_b94;
                        }
                    }
                    v364 = (void *)v3->f0x70_64;
                    v365 = *(uint32_u *)local_528;
                    v366 = v_shuffle32x4(v220, v151, 0, 1, 2, 7);
                    local_5b8 = v366;
                    v367 = *(ptr_u *)(((char *)(v364)) + v61);
                    if (v365 == 0) {
                        v368 = *(uint128_t *)(((char *)(v367)) + 32);
                        v369 = *(uint128_t *)(((char *)(v367)) + 48);
                    } else {
                        v370 = v_fadd32x4(v366, v366);
                        v371 = v_shuffle32x4(v366, v366, 1, 2, 4, 7);
                        v372 = v_shuffle32x4(v151, v151, 3, 3, 7, 7);
                        v373 = v_shuffle32x4(v366, v366, 2, 0, 5, 7);
                        v374 = v_shuffle32x4(v370, v370, 1, 2, 4, 7);
                        v375 = v_shuffle32x4(v370, v370, 2, 0, 5, 7);
                        v376 = v_fmuladd32x4(v373, v370, v_fmul32x4(v374, v372));
                        v377 = v_fmuladd32x4(v_fneg32x4(v372), v375, v_fmul32x4(v371, v370));
                        v378 = v_fmuladd32x4(v_fneg32x4(v375), v373, v_fneg32x4(v_fmuladd32x4(v371, v374, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        v379 = (uint32_t)v378;
                        v380 = (uint32_t)v377;
                        v381 = v_fmuladd32x4(v142, v_shuffle32x4(v377, v377, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v376, v376, 1, 1, 5, 5), v_fmul32x4(v88, v_shuffle32x4(v379, v379, 0, 0, 0, 0))));
                        v382 = v_fmuladd32x4(v142, v_shuffle32x4(v376, v376, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v378, v378, 1, 1, 5, 5), v_fmul32x4(v88, v_shuffle32x4(v380, v380, 0, 0, 0, 0))));
                        v383 = (uint32_t)v376;
                        v384 = v_fmuladd32x4(v142, v_shuffle32x4(v378, v378, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v377, v377, 1, 1, 5, 5), v_fmul32x4(v88, v_shuffle32x4(v383, v383, 0, 0, 0, 0))));
                        v385 = *(uint128_t *)(((char *)(v367)) + 48);
                        v386 = *(uint128_t *)(((char *)(v367)) + 32);
                        v387 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v386, v385));
                        v388 = (uint32_t)v387;
                        v389 = local_538;
                        v390 = local_548;
                        v391 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v386, v385));
                        v392 = v_fsub32x4(v_fmuladd32x4(v384, v_shuffle32x4(v387, v387, 2, 2, 6, 6), v_fmuladd32x4(v382, v_shuffle32x4(v387, v387, 1, 1, 5, 5), v_fmuladd32x4(v381, v_shuffle32x4(v388, v388, 0, 0, 0, 0), v_fmuladd32x4(v135, v_fsub32x4(v142, v384), v_fmuladd32x4(v_fsub32x4(v92, v382), local_598, v_fmuladd32x4(v_fsub32x4(v88, v381), local_5e8, v_fsub32x4(v125, local_588))))))), v125);
                        v393 = (uint32_t)v392;
                        v394 = v_shuffle32x4(v151, v151, 1, 2, 4, 7);
                        v395 = v_fneg32x4(v_shuffle32x4(v151, v151, 2, 0, 5, 7));
                        v396 = v_fmuladd32x4(v395, u128(0x3f800000, 0x0), v_fmul32x4(0x3f80000000000000, v394));
                        v397 = v_fmuladd32x4(v_shuffle32x4(local_4e8, local_4f8, 0, 4, 1, 5), v_shuffle32x4(v392, v392, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v389, v390, 2, 6, 3, 7), v_shuffle32x4(v392, v392, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v393, v393, 0, 0, 0, 0), v_shuffle32x4(v389, v390, 0, 4, 1, 5))));
                        v398 = v_fadd32x4(v396, v396);
                        v399 = v_fmuladd32x4(v395, 0x3f800000, v_fmul32x4(u128(0x3f800000, 0x0), v394));
                        v400 = v_fadd32x4(v399, v399);
                        v401 = (uint32_t)v391;
                        v402 = v_fmuladd32x4(v395, 0x3f80000000000000, v_fmul32x4(0x3f800000, v394));
                        v403 = v_fadd32x4(v402, v402);
                        v404 = v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v403, v372, u128(0x3f800000, 0x0)), v_fmuladd32x4(v395, v_shuffle32x4(v403, v403, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v403, v403, 2, 0, 5, 7), v394))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v391, v391, 2, 2, 6, 6), v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v372, v398, 0x3f800000), v_fmuladd32x4(v395, v_shuffle32x4(v398, v398, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v398, v398, 2, 0, 5, 7), v394))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v401, v401, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v391, v391, 1, 1, 5, 5), v_fadd32x4(v_fmuladd32x4(v395, v_shuffle32x4(v400, v400, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v400, v400, 2, 0, 5, 7), v394)), v_fmuladd32x4(v372, v400, 0x3f80000000000000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                        v368 = v_fmax_x86_32x4(v_fadd32x4(v387, v391), v_fadd32x4(v397, v404));
                        v369 = v_fmin_x86_32x4(v_fsub32x4(v387, v391), v_fsub32x4(v397, v404));
                        v125 = local_5d8;
                        v142 = local_5a8;
                    }
                    v405 = *(uint8_t *)local_518;
                    v406 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v368, v369));
                    v407 = (uint32_t)v406;
                    local_608 = v_shuffle32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v368, v369)), *(uint128_u *)&local_478[160], 0, 1, 2, 7);
                    v408 = v_fmuladd32x4(v142, v_shuffle32x4(v406, v406, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v406, v406, 1, 1, 5, 5), v_fmuladd32x4(v88, v_shuffle32x4(v407, v407, 0, 0, 0, 0), v125)));
                    if (v405 == 0) {
                        v409 = (void *)local_558;
                        v410 = v15->f0x20_32;
                        v411 = v15->f0x24_32;
                        v412 = v_fmul32x4(v88, 0);
                        v413 = *(uint128_t *)v409;
                        v414 = *(uint128_t *)(((char *)(v409)) + 16);
                        v415 = *(uint128_t *)(((char *)(v409)) + 32);
                        v416 = v_fmuladd32x4(v142, 0, v_fmuladd32x4(v92, 0, v88));
                        v417 = v_fmuladd32x4(v142, 0, v_fadd32x4(v92, v412));
                        v418 = v_fadd32x4(v_fmuladd32x4(0, v92, v412), v142);
                        v419 = v15->f0x28_32;
                        v420 = v15->f0x48_32;
                        v421 = v15->f0x30_32;
                        v422 = v15->f0x34_32;
                        v423 = v_fmuladd32x4(v415, v_shuffle32x4(v419, v419, 0, 0, 0, 0), v_fmuladd32x4(v414, v_shuffle32x4(v411, v411, 0, 0, 0, 0), v_fmul32x4(v413, v_shuffle32x4(v410, v410, 0, 0, 0, 0))));
                        v424 = v15->f0x38_32;
                        v425 = v15->f0x40_32;
                        v426 = v_fmuladd32x4(v415, v_shuffle32x4(v424, v424, 0, 0, 0, 0), v_fmuladd32x4(v414, v_shuffle32x4(v422, v422, 0, 0, 0, 0), v_fmul32x4(v413, v_shuffle32x4(v421, v421, 0, 0, 0, 0))));
                        v427 = v15->f0x44_32;
                        v428 = v_fmuladd32x4(v415, v_shuffle32x4(v420, v420, 0, 0, 0, 0), v_fmuladd32x4(v414, v_shuffle32x4(v427, v427, 0, 0, 0, 0), v_fmul32x4(v413, v_shuffle32x4(v425, v425, 0, 0, 0, 0))));
                        v429 = v_shuffle32x4(v_fmul32x4(v423, v416), 0, 0, 1, 2, 7);
                        local_5a8 = v429;
                        v430 = v_shuffle32x4(v_fmul32x4(v426, v416), 0, 0, 1, 2, 7);
                        v431 = v_shuffle32x4(v_fmul32x4(v428, v416), 0, 0, 1, 2, 7);
                        local_5e8 = v431;
                        v432 = v_shuffle32x4(v_fmul32x4(v423, v417), 0, 0, 1, 2, 7);
                        local_548 = v432;
                        v433 = v_shuffle32x4(v_fmul32x4(v426, v417), 0, 0, 1, 2, 7);
                        v434 = v_shuffle32x4(v_fmul32x4(v428, v417), 0, 0, 1, 2, 7);
                        local_5d8 = v434;
                        v435 = v_shuffle32x4(v_fmul32x4(v423, v418), 0, 0, 1, 2, 7);
                        local_538 = v435;
                        v436 = v_shuffle32x4(v_fmul32x4(v426, v418), 0, 0, 1, 2, 7);
                        v437 = v_fadd32x4(v_shuffle32x4(v429, v430, 0, 2, 4, 6), v_shuffle32x4(v429, v430, 1, 3, 5, 7));
                        v438 = v_shuffle32x4(v_fmul32x4(v428, v418), 0, 0, 1, 2, 7);
                        v439 = v_fadd32x4(v_shuffle32x4(v431, v430, 0, 2, 4, 6), v_shuffle32x4(v431, v430, 1, 3, 5, 7));
                        v440 = v_fadd32x4(v_shuffle32x4(v432, v433, 0, 2, 4, 6), v_shuffle32x4(v432, v433, 1, 3, 5, 7));
                        local_598 = v438;
                        v441 = v_fadd32x4(v_shuffle32x4(v434, v433, 0, 2, 4, 6), v_shuffle32x4(v434, v433, 1, 3, 5, 7));
                        v442 = v_fadd32x4(v_shuffle32x4(v435, v436, 0, 2, 4, 6), v_shuffle32x4(v435, v436, 1, 3, 5, 7));
                        v443 = v_fadd32x4(v_shuffle32x4(v438, v436, 0, 2, 4, 6), v_shuffle32x4(v438, v436, 1, 3, 5, 7));
                        v444 = v_fadd32x4(v_shuffle32x4(v440, v441, 0, 2, 4, 6), v_shuffle32x4(v440, v441, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v445 = v_zext32to64x2((uint64_t)v444);
                        v446 = v_fadd32x4(v_shuffle32x4(v442, v443, 0, 2, 4, 6), v_shuffle32x4(v442, v443, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v447 = v_fadd32x4(v_shuffle32x4(v437, v439, 0, 2, 4, 6), v_shuffle32x4(v437, v439, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v448 = v_shuffle32x4(v447, v446, 0, 4, 1, 5);
                        v449 = v_fadd32x4(u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6), local_608);
                        v450 = v15->f0x0_32;
                        v451 = v15->f0x4_32;
                        v452 = (uint32_t)v449;
                        v453 = local_538;
                        v454 = v15->f0x8_32;
                        v455 = v_fadd32x4(v_shuffle32x4(v453, 0, 0, 2, 4, 6), v_shuffle32x4(v453, 0, 1, 3, 5, 7));
                        v456 = local_5a8;
                        v457 = v_fsub32x4(v408, *(uint128_u *)(((char *)((void *)v15)) + 16));
                        v458 = local_548;
                        v459 = v_fadd32x4(v_shuffle32x4(v456, v458, 0, 2, 4, 6), v_shuffle32x4(v456, v458, 1, 3, 5, 7));
                        v460 = v_fadd32x4(v_shuffle32x4(v436, 0, 0, 2, 4, 6), v_shuffle32x4(v436, 0, 1, 3, 5, 7));
                        v461 = v_shuffle32x4(v_fmul32x4(v423, v457), 0, 0, 1, 2, 7);
                        v462 = v_shuffle32x4(v_fmul32x4(v426, v457), 0, 0, 1, 2, 7);
                        v463 = v_fadd32x4(v_shuffle32x4(v461, v461, 0, 2, 4, 6), v_shuffle32x4(v461, v461, 1, 3, 5, 7));
                        v464 = v_fadd32x4(v_shuffle32x4(v430, v433, 0, 2, 4, 6), v_shuffle32x4(v430, v433, 1, 3, 5, 7));
                        v465 = v_fadd32x4(v_shuffle32x4(v462, v462, 0, 2, 4, 6), v_shuffle32x4(v462, v462, 1, 3, 5, 7));
                        v466 = local_5e8;
                        v467 = local_598;
                        v468 = local_5d8;
                        v469 = v_fadd32x4(v_shuffle32x4(v466, v468, 0, 2, 4, 6), v_shuffle32x4(v466, v468, 1, 3, 5, 7));
                        v470 = v_shuffle32x4(v_fmul32x4(v428, v457), 0, 0, 1, 2, 7);
                        v471 = v_fadd32x4(v_shuffle32x4(v467, 0, 0, 2, 4, 6), v_shuffle32x4(v467, 0, 1, 3, 5, 7));
                        v472 = v_fadd32x4(v_shuffle32x4(v470, v470, 0, 2, 4, 6), v_shuffle32x4(v470, v470, 1, 3, 5, 7));
                        v473 = v_fadd32x4(v_shuffle32x4(v470, v462, 0, 2, 4, 6), v_shuffle32x4(v470, v462, 1, 3, 5, 7));
                        v474 = v_fadd32x4(v_shuffle32x4(v461, v462, 0, 2, 4, 6), v_shuffle32x4(v461, v462, 1, 3, 5, 7));
                        v475 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v472, v472, 0, 2, 4, 6), v_shuffle32x4(v472, v472, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v469, v471, 0, 2, 4, 6), v_shuffle32x4(v469, v471, 1, 3, 5, 7)), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v465, v465, 0, 2, 4, 6), v_shuffle32x4(v465, v465, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v464, v460, 0, 2, 4, 6), v_shuffle32x4(v464, v460, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v459, v455, 0, 2, 4, 6), v_shuffle32x4(v459, v455, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v463, v463, 0, 2, 4, 6), v_shuffle32x4(v463, v463, 1, 3, 5, 7))))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v447, v446, 2, 6, 3, 7), v_shuffle32x4(v444, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v454, v454, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v448, v445, 2, 6, 3, 7), v_shuffle32x4(v451, v451, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v448, v445, 0, 4, 1, 5), v_shuffle32x4(v450, v450, 0, 0, 0, 0), v449)))) & v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v474, v473, 0, 2, 4, 6), v_shuffle32x4(v474, v473, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v446, v_shuffle32x4(v449, v449, 2, 2, 6, 6), v_fmuladd32x4(v444, v_shuffle32x4(v449, v449, 1, 1, 5, 5), v_fmuladd32x4(v447, v_shuffle32x4(v452, v452, 0, 0, 0, 0), *(uint128_u *)v15))))) & 7) != 0;
                        if (v475) {
                            v59 = local_568;
                            v3 = (struct s_1401c01f0_34 *)local_488;
                            v51 = *(uint128_t *)&local_478[240];
                            v2 = (struct s_1401c01f0_33 *)local_480;
                            goto continue_b94;
                        }
                    }
                    if (a1->f0x1c_32 == a1->f0x18_32) {
                        v59 = local_568;
                        v3 = (struct s_1401c01f0_34 *)local_488;
                        v51 = *(uint128_t *)&local_478[240];
                        v2 = (struct s_1401c01f0_33 *)local_480;
                    } else {
                        v476 = (void *)local_500;
                        v477 = local_608;
                        v478 = ((struct s_1401c01f0_49 *)(*(ptr_u *)v476));
                        *(ptr_u *)v476 = ((char *)((void *)v478)) + 128;
                        *(uint128_t *)v478 = v477;
                        *(uint128_t *)(((char *)((void *)v478)) + 16) = v408;
                        *(uint64_u *)(((char *)((void *)v478)) + 32) = 0x3f800000;
                        *(uint64_u *)(((char *)((void *)v478)) + 40) = 0;
                        *(uint64_u *)(((char *)((void *)v478)) + 48) = 0x3f80000000000000;
                        *(uint64_u *)(((char *)((void *)v478)) + 56) = 0;
                        v478->f0x40_64 = 0;
                        *(uint64_u *)(((char *)((void *)v478)) + 72) = 0x3f800000;
                        *(uint128_t *)(((char *)((void *)v478)) + 80) = local_588;
                        *(uint128_t *)(((char *)((void *)v478)) + 96) = local_5b8;
                        *(uint128_t *)(((char *)((void *)v478)) + 112) = local_578;
                        v479 = ((struct s_1401c01f0_49 *)(*(ptr_u *)v476));
                        *(ptr_u *)v476 = ((char *)((void *)v479)) + 96;
                        v480 = *(uint64_u *)local_5c8;
                        v481 = *(uint64_u *)local_528;
                        v482 = *(v256_u *)local_478;
                        *(v256_u *)(((char *)((void *)v479)) + 32) = *(v256_u *)&local_478[32];
                        v483 = local_4b8;
                        *(v256_u *)v479 = v482;
                        v479->f0x40_64 = v480;
                        v479->f0xc_32 = v60;
                        v479->f0x1c_32 = 0xffff;
                        v479->f0x2c_32 = v481;
                        *(uint128_u *)(((char *)((void *)v479)) + 72) = v483;
                        v479->f0x58_64 = v480;
                        v479->f0x3c_32 = 0xbf800000;
                        v484 = (struct s_1401c01f0_41 *)a1->f0x0_64;
                        if (v484->f0x97_8 != 1) {
                            sub_144431fa0(((struct s_14002cd70_0 *)(v484->f0x88_64)), v479, ((struct s_1403eb560_50 *)(*(uint64_u *)(*(uint64_u *)local_560 + 136))));
                        } else {
                            v479->f0x3c_32 = v484->f0x3c_32;
                        }
                        v485 = a1->f0x1c_32;
                        v486 = (void *)a1->f0x20_64;
                        a1->f0x1c_32 = v485 + 1;
                        v487 = ((char *)(v486)) + ((uint64_t)v485 << 4);
                        *(ptr_u *)v487 = v479;
                        *(ptr_u *)(((char *)(v487)) + 8) = v478;
                        v59 = local_568;
                        v3 = (struct s_1401c01f0_34 *)local_488;
                        v51 = *(uint128_t *)&local_478[240];
                        v2 = (struct s_1401c01f0_33 *)local_480;
                    }
                continue_b94:
                    v60 = v60 + 1;
                } while (v60 != v59);
                v8 = a1->f0x0_64;
                v24 = *(uint32_u *)(v8 + 128);
                v17 = local_4a0;
                v18 = local_4a8;
            }
        }
        if (v24 < 1) {
            return a1->f0x1c_32 != 0;
        }
        if (*(uint8_t *)local_518 == 0) {
            *(uint64_u *)local_528 = 0x7fffffff7fffffff;
            *(uint64_u *)&local_528[8] = 0x7fffffff7fffffff;
            v488 = 0;
            v489 = 0;
            v490 = 0;
            for (;;) {
                v491 = *(uint64_u *)(v8 + 104) + v488;
                if ((*(uint64_u *)(v491 + 80) & v17) == 0) goto continue_b111;
                if ((*(uint64_u *)(v491 + 72) & v18) == 0) goto continue_b111;
                v492 = *(uint128_t *)v491;
                v493 = *(uint128_t *)(v491 + 16);
                v494 = *(uint128_t *)(v491 + 32);
                v495 = (void *)local_558;
                v496 = v15->f0x38_32;
                v497 = v15->f0x48_32;
                v498 = *(uint64_u *)(v8 + 112) + v489;
                v499 = *(uint32_u *)(v498 + 32);
                v500 = *(uint32_u *)(v498 + 36);
                v501 = *(uint32_u *)(v498 + 40);
                v502 = *(uint32_u *)(v498 + 48);
                v503 = *(uint32_u *)(v498 + 52);
                v504 = v_fmuladd32x4(v494, v_shuffle32x4(v501, v501, 0, 0, 0, 0), v_fmuladd32x4(v493, v_shuffle32x4(v500, v500, 0, 0, 0, 0), v_fmul32x4(v492, v_shuffle32x4(v499, v499, 0, 0, 0, 0))));
                v505 = *(uint32_u *)(v498 + 64);
                v506 = *(uint32_u *)(v498 + 56);
                v507 = *(uint32_u *)(v498 + 68);
                v508 = v_fmuladd32x4(v494, v_shuffle32x4(v506, v506, 0, 0, 0, 0), v_fmuladd32x4(v493, v_shuffle32x4(v503, v503, 0, 0, 0, 0), v_fmul32x4(v492, v_shuffle32x4(v502, v502, 0, 0, 0, 0))));
                v509 = *(uint32_u *)(v498 + 72);
                v510 = *(uint128_t *)v495;
                v511 = v15->f0x20_32;
                v512 = *(uint128_t *)(((char *)(v495)) + 16);
                v513 = v15->f0x24_32;
                v514 = v_fmuladd32x4(v494, v_shuffle32x4(v509, v509, 0, 0, 0, 0), v_fmuladd32x4(v493, v_shuffle32x4(v507, v507, 0, 0, 0, 0), v_fmul32x4(v492, v_shuffle32x4(v505, v505, 0, 0, 0, 0))));
                v515 = *(uint128_t *)(((char *)(v495)) + 32);
                v516 = v15->f0x28_32;
                v517 = v15->f0x30_32;
                v518 = v_fmuladd32x4(v515, v_shuffle32x4(v516, v516, 0, 0, 0, 0), v_fmuladd32x4(v512, v_shuffle32x4(v513, v513, 0, 0, 0, 0), v_fmul32x4(v510, v_shuffle32x4(v511, v511, 0, 0, 0, 0))));
                v519 = v15->f0x34_32;
                v520 = v15->f0x40_32;
                v521 = v_fmuladd32x4(v515, v_shuffle32x4(v496, v496, 0, 0, 0, 0), v_fmuladd32x4(v512, v_shuffle32x4(v519, v519, 0, 0, 0, 0), v_fmul32x4(v510, v_shuffle32x4(v517, v517, 0, 0, 0, 0))));
                v522 = v15->f0x44_32;
                v523 = v_shuffle32x4(v_fmul32x4(v518, v504), 0, 0, 1, 2, 7);
                local_578 = v523;
                v524 = v_shuffle32x4(v_fmul32x4(v521, v504), 0, 0, 1, 2, 7);
                v525 = v_fmuladd32x4(v515, v_shuffle32x4(v497, v497, 0, 0, 0, 0), v_fmuladd32x4(v512, v_shuffle32x4(v522, v522, 0, 0, 0, 0), v_fmul32x4(v510, v_shuffle32x4(v520, v520, 0, 0, 0, 0))));
                *(uint128_t *)local_518 = v524;
                v526 = v_shuffle32x4(v_fmul32x4(v525, v504), 0, 0, 1, 2, 7);
                *(uint128_t *)local_5c8 = v526;
                v527 = v_shuffle32x4(v_fmul32x4(v518, v508), 0, 0, 1, 2, 7);
                v528 = v_shuffle32x4(v_fmul32x4(v521, v508), 0, 0, 1, 2, 7);
                v529 = v_shuffle32x4(v_fmul32x4(v525, v508), 0, 0, 1, 2, 7);
                local_608 = v529;
                v530 = v_shuffle32x4(v_fmul32x4(v514, v518), 0, 0, 1, 2, 7);
                v531 = v_shuffle32x4(v_fmul32x4(v514, v521), 0, 0, 1, 2, 7);
                v532 = v_shuffle32x4(v_fmul32x4(v514, v525), 0, 0, 1, 2, 7);
                v533 = v_fadd32x4(v_shuffle32x4(v526, v524, 0, 2, 4, 6), v_shuffle32x4(v526, v524, 1, 3, 5, 7));
                v534 = v_fadd32x4(v_shuffle32x4(v523, v524, 0, 2, 4, 6), v_shuffle32x4(v523, v524, 1, 3, 5, 7));
                v535 = v_fadd32x4(v_shuffle32x4(v530, v531, 0, 2, 4, 6), v_shuffle32x4(v530, v531, 1, 3, 5, 7));
                v536 = v_fadd32x4(u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6), *(uint128_u *)v498);
                local_5e8 = v532;
                v537 = v_fadd32x4(v_shuffle32x4(v529, v528, 0, 2, 4, 6), v_shuffle32x4(v529, v528, 1, 3, 5, 7));
                v538 = v_fadd32x4(v_shuffle32x4(v527, v528, 0, 2, 4, 6), v_shuffle32x4(v527, v528, 1, 3, 5, 7));
                v539 = *(uint128_t *)local_528;
                v540 = v_fadd32x4(v_shuffle32x4(v532, v531, 0, 2, 4, 6), v_shuffle32x4(v532, v531, 1, 3, 5, 7));
                v541 = v539 & v_fadd32x4(v_shuffle32x4(v538, v537, 0, 2, 4, 6), v_shuffle32x4(v538, v537, 1, 3, 5, 7));
                v542 = v539 & v_fadd32x4(v_shuffle32x4(v534, v533, 0, 2, 4, 6), v_shuffle32x4(v534, v533, 1, 3, 5, 7));
                v543 = v_zext32to64x2((uint64_t)v541);
                v544 = v539 & v_fadd32x4(v_shuffle32x4(v535, v540, 0, 2, 4, 6), v_shuffle32x4(v535, v540, 1, 3, 5, 7));
                v545 = v_shuffle32x4(v542, v544, 0, 4, 1, 5);
                v546 = v15->f0x0_32;
                v547 = v15->f0x4_32;
                v548 = (uint32_t)v536;
                v549 = v_fadd32x4(v_shuffle32x4(v530, 0, 0, 2, 4, 6), v_shuffle32x4(v530, 0, 1, 3, 5, 7));
                v550 = v_fadd32x4(v_shuffle32x4(v531, 0, 0, 2, 4, 6), v_shuffle32x4(v531, 0, 1, 3, 5, 7));
                v551 = v15->f0x8_32;
                v552 = local_578;
                v553 = v_fsub32x4(*(uint128_t *)(v498 + 16), *(uint128_u *)(((char *)((void *)v15)) + 16));
                v554 = v_fadd32x4(v_shuffle32x4(v552, v527, 0, 2, 4, 6), v_shuffle32x4(v552, v527, 1, 3, 5, 7));
                v555 = v_shuffle32x4(v_fmul32x4(v518, v553), 0, 0, 1, 2, 7);
                v556 = v_shuffle32x4(v_fmul32x4(v521, v553), 0, 0, 1, 2, 7);
                v557 = v_fadd32x4(v_shuffle32x4(v555, v555, 0, 2, 4, 6), v_shuffle32x4(v555, v555, 1, 3, 5, 7));
                v558 = v_fadd32x4(v_shuffle32x4(v555, v556, 0, 2, 4, 6), v_shuffle32x4(v555, v556, 1, 3, 5, 7));
                v559 = *(uint128_t *)local_518;
                v560 = v_fadd32x4(v_shuffle32x4(v559, v528, 0, 2, 4, 6), v_shuffle32x4(v559, v528, 1, 3, 5, 7));
                v561 = v_fadd32x4(v_shuffle32x4(v556, v556, 0, 2, 4, 6), v_shuffle32x4(v556, v556, 1, 3, 5, 7));
                v562 = *(uint128_t *)local_5c8;
                v563 = local_5e8;
                v564 = local_608;
                v565 = v_fadd32x4(v_shuffle32x4(v562, v564, 0, 2, 4, 6), v_shuffle32x4(v562, v564, 1, 3, 5, 7));
                v566 = v_shuffle32x4(v_fmul32x4(v525, v553), 0, 0, 1, 2, 7);
                v567 = v_fadd32x4(v_shuffle32x4(v563, 0, 0, 2, 4, 6), v_shuffle32x4(v563, 0, 1, 3, 5, 7));
                v568 = v_fadd32x4(v_shuffle32x4(v566, v566, 0, 2, 4, 6), v_shuffle32x4(v566, v566, 1, 3, 5, 7));
                v569 = v_fadd32x4(v_shuffle32x4(v566, v556, 0, 2, 4, 6), v_shuffle32x4(v566, v556, 1, 3, 5, 7));
                v570 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v539 & v_fadd32x4(v_shuffle32x4(v558, v569, 0, 2, 4, 6), v_shuffle32x4(v558, v569, 1, 3, 5, 7)), v_fmuladd32x4(v544, v_shuffle32x4(v536, v536, 2, 2, 6, 6), v_fmuladd32x4(v541, v_shuffle32x4(v536, v536, 1, 1, 5, 5), v_fmuladd32x4(v542, v_shuffle32x4(v548, v548, 0, 0, 0, 0), *(uint128_u *)v15)))) & v_fcmp_ole32x4(v539 & v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v568, v568, 0, 2, 4, 6), v_shuffle32x4(v568, v568, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v565, v567, 0, 2, 4, 6), v_shuffle32x4(v565, v567, 1, 3, 5, 7)), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v561, v561, 0, 2, 4, 6), v_shuffle32x4(v561, v561, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v560, v550, 0, 2, 4, 6), v_shuffle32x4(v560, v550, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v554, v549, 0, 2, 4, 6), v_shuffle32x4(v554, v549, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v557, v557, 0, 2, 4, 6), v_shuffle32x4(v557, v557, 1, 3, 5, 7))))), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v542, v544, 2, 6, 3, 7), v_shuffle32x4(v541, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v551, v551, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v545, v543, 2, 6, 3, 7), v_shuffle32x4(v547, v547, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v545, v543, 0, 4, 1, 5), v_shuffle32x4(v546, v546, 0, 0, 0, 0), v536))))) & 7) != 0;
                if (v570) goto continue_b111;
                v571 = a1->f0x1c_32;
                if (v571 != a1->f0x18_32) {
                    v572 = (void *)a1->f0x20_64;
                    a1->f0x1c_32 = v571 + 1;
                    v573 = ((char *)(v572)) + ((uint64_t)v571 << 4);
                    *(uint64_u *)v573 = v491;
                    *(uint64_u *)(((char *)(v573)) + 8) = v498;
                }
            continue_b111:
                v8 = a1->f0x0_64;
                v490 = v490 + 1;
                if (v490 >= *(int32_u *)(v8 + 128)) {
                    return a1->f0x1c_32 != 0;
                }
                v488 = v488 + 96;
                v489 = v489 + 128;
            }
        }
        v574 = 0;
        v575 = 0;
        v576 = 0;
        do {
            v577 = *(uint64_u *)(v8 + 104) + v574;
            if ((*(uint64_u *)(v577 + 80) & v17) == 0 || (*(uint64_u *)(v577 + 72) & v18) == 0) goto continue_b103;
            v578 = a1->f0x1c_32;
            if (v578 != a1->f0x18_32) {
                v579 = *(uint64_u *)(v8 + 112);
                v580 = (void *)a1->f0x20_64;
                a1->f0x1c_32 = v578 + 1;
                v581 = ((char *)(v580)) + ((uint64_t)v578 << 4);
                *(uint64_u *)v581 = v577;
                *(uint64_u *)(((char *)(v581)) + 8) = v579 + v575;
                v8 = a1->f0x0_64;
            }
        continue_b103:
            v576 = v576 + 1;
            v574 = v574 + 96;
            v575 = v575 + 128;
        } while (v576 < *(int32_u *)(v8 + 128));
    }
    return a1->f0x1c_32 != 0;
}
