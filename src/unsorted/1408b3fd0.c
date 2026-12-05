#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408b3fd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140007210.h"
#include "unsorted/140080cb0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f1480.h"
#include "unsorted/14019c160.h"
#include "unsorted/1401a0620.h"
#include "unsorted/14030c4a0.h"
#include "unsorted/140323580.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1406128c0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140a6c450.h"
#include "unsorted/1414791e0.h"
#include "unsorted/143989fa0.h"
#include "unsorted/143991b80.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e3b430.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14547cdc0.h"
#include "unsorted/145d9a610.h"
#include "unsorted/145d9a6e0.h"

int8_t sub_1408b3fd0(struct s_1408b3fd0_0 *a1, void *a2, void *a3, struct s_1408b3fd0_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    void *v1, *v3, *v18, *v26, *v29, *v114, *v117, *v129, *v132, *v139, *v142, *v151, *v154, *v166, *v169,
        *v175, *v178, *v189, *v192, *v203, *v206, *v207, *v214, *v217, *v233, *v236, *v251, *v254, *v269,
        *v275, *v293, *v296, *v316, *v320, *v327, *v331, *v340, *v349, *v353, *v360, *v368, *v377, *v388,
        *v393, *v408, *v412, *v419, *v424, *v438, *v443, *v457, *v461, *v469, *v472, *v480, *v483, *v488,
        *v500, *v518, *v521;
    uint64_t v2, v6, v103, v104, v123, v125, v148, v158, v163, v184, v186, v199, v200, v212, v223, v248,
        v261, v262, v263, v264, v281, v283, v285, v308, v309, v311, v337, v346, v374, v376, v403, v405,
        v430, v453, v455, v478, v507, v508, v513, v515, v527, v537;
    uint8_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v24, v111, v126, v208, v211, v230,
        v260, v284, v291, v313, v386, v406, v435, v498;
    struct s_1408b3fd0_32 *v17;
    uint128_t v19, v20, v21, v23, v30, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v105, v106, v107, v108, v110,
        v118, v133, v143, v155, v162, v170, v179, v193, v209, v218, v225, v226, v227, v228, v229, v237,
        v243, v244, v245, v246, v255, v271, v272, v276, v286, v287, v288, v289, v290, v297, v303, v304,
        v305, v306, v317, v321, v328, v332, v339, v342, v343, v344, v350, v354, v365, v369, v378, v379,
        v380, v381, v382, v383, v384, v385, v390, v394, v400, v401, v409, v413, v421, v425, v432, v433,
        v434, v436, v440, v444, v450, v451, v458, v462, v473, v481, v485, v489, v494, v495, v499, v501,
        v502, v503, v512, v522;
    float v22;
    uint32_t v25, v27, v28, v31, v32, v33, v34, v37, v102, v109, v113, v115, v116, v119, v120, v121, v122,
        v127, v128, v130, v131, v134, v135, v136, v137, v138, v140, v141, v144, v145, v146, v147, v150,
        v152, v153, v156, v157, v159, v160, v164, v165, v167, v168, v171, v172, v173, v174, v176, v177,
        v180, v181, v182, v183, v187, v188, v190, v191, v194, v195, v196, v197, v202, v204, v213, v215,
        v216, v219, v220, v221, v222, v231, v232, v234, v235, v238, v239, v240, v241, v249, v250, v252,
        v253, v256, v257, v258, v259, v265, v266, v267, v268, v270, v273, v274, v277, v278, v279, v280,
        v292, v294, v295, v298, v299, v300, v301, v307, v312, v315, v318, v319, v322, v323, v324, v325,
        v326, v329, v330, v333, v334, v335, v336, v341, v347, v348, v351, v352, v355, v356, v357, v358,
        v359, v362, v363, v364, v366, v367, v370, v371, v372, v373, v387, v389, v391, v392, v395, v396,
        v397, v398, v402, v407, v410, v411, v414, v415, v416, v417, v418, v420, v422, v423, v426, v427,
        v428, v429, v437, v439, v441, v442, v445, v446, v447, v448, v452, v456, v459, v460, v463, v464,
        v465, v466, v468, v470, v471, v474, v475, v476, v477, v482, v484, v486, v487, v490, v491, v492,
        v493, v506, v510, v511, v516, v517, v519, v520, v523, v524, v525, v526, v528, v530, v532;
    struct s_1408b3fd0_34 *v35;
    struct s_1408b3fd0_35 *v36;
    struct s_1408b3fd0_36 *v112;
    struct s_143992b80_1 *v124;
    struct s_1408b3fd0_38 *v149;
    struct s_143992b80_1 *v161;
    struct s_143992b80_1 *v185;
    v256_t v198;
    struct s_1408b3fd0_41 *v201;
    bool v205, v224, v242, v282, v302, v361, v375, v399, v431, v449, v467, v479, v497, v529, v534, v539;
    struct s_1408b3fd0_42 *v210;
    struct s_143992b80_1 *v247;
    struct s_143992b80_1 *v310;
    struct s_1408b3fd0_44 *v314;
    struct s_1408b3fd0_46 *v338;
    struct s_143992b80_1 *v345;
    struct s_143992b80_1 *v404;
    struct s_143992b80_1 *v454;
    struct s_1408b3fd0_52 *v496;
    struct s_1408b3fd0_53 *v504;
    struct s_1408b3fd0_54 *v505;
    struct s_1408b3fd0_55 *v509;
    struct s_143992b80_1 *v514;
    int64_t v531, v533, v535, v536, v538;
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
            v27 = 0x1d9baad;
            for (;;) {
                v28 = v27 & (v25 - 1);
                v29 = v26 + (uint64_t)v28 * 2832;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_eq8x16(v30, u128(0x707070707070707, 0x707070707070707)));
                if (v31 != 0) {
                    v32 = (uint16_t)v31;
                    do {
                        v33 = ctz32(v32);
                        if (*(uint32_u *)(v29 + 16 + (uint64_t)v33 * 176) != 0xecdd5687) goto continue_1408b4187;
                        v34 = (v28 << 4) | v33;
                        if (v34 == -1) goto break_b28;
                        if (*(uint8_t *)(v26 + (uint64_t)(v34 >> 4) * 2832 + (uint64_t)(v33 & 0xf) * 176 + 148) != 1) goto break_b28;
                        v35 = (struct s_1408b3fd0_34 *)sub_14030c4a0(*(uint64_u *)(*(uint64_u *)&local_628[80] + 32), 0xecdd5687);
                        if (v35 == NULL) goto break_b28;
                        sub_144e3ba40(v35->f0x8_64, local_4f8);
                        v36 = (struct s_1408b3fd0_35 *)sub_1400e0260(*(uint64_u *)local_4f8);
                        v37 = v36->f0x40_32;
                        local_188 = *(uint128_t *)((void *)v36 + 16);
                        sub_140658fc0(&local_188, v37, local_438);
                        v38 = *(uint128_t *)(v1 + 32);
                        v39 = *(uint128_t *)(v1 + 16);
                        v40 = *(uint128_t *)local_438;
                        v41 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
                        v42 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
                        v43 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                        v46 = rsqrtps(v45);
                        v47 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v45), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v38), u128(0x3f800000, 0x0));
                        v48 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
                        v49 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
                        v50 = v_fmuladd32x4(v_fneg32x4(v49), v42, v_fmul32x4(v41, v48));
                        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v53) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v54 = rsqrtps(v53);
                            v55 = v_fmul32x4(v_fmul32x4(v54, v54), v53);
                            v56 = v_fmul32x4(v50, v_fmuladd32x4(v_fmuladd32x4(v55, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54));
                        } else {
                            v57 = v_fmuladd32x4(u128(0x3f800000, 0x0), v49 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v48));
                            v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v60) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v61 = rsqrtps(v60);
                                v62 = v_fmul32x4(v_fmul32x4(v61, v61), v60);
                                v56 = v_fmul32x4(v57, v_fmuladd32x4(v_fmuladd32x4(v62, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61));
                            } else {
                                v63 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v42, v_fmul32x4(v41, 0x3f800000));
                                v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                                v67 = rsqrtps(v66);
                                v56 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v66), v_fmul32x4(v63, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67)), 0x3f800000);
                            }
                        }
                        v68 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v56, v56, 1, 2, 4, 7)), v48, v_fmul32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7), v49));
                        v69 = v_shuffle32x4(v47, v_shuffle32x4(v56, v68, 0, 5, 2, 3), 4, 5, 2, 3);
                        v70 = v_shuffle32x4(v_shuffle32x4(v56, v68, 4, 5, 2, 3), v47, 0, 5, 2, 3);
                        v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v72 = v_shuffle32x4(v70, v70, 1, 2, 4, 4);
                        v73 = v_fadd32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 6), v_shuffle32x4(v69, v69, 1, 2, 4, 5));
                        v74 = v_fadd32x4(v73, v_shuffle32x4(v69, v69, 0, 1, 6, 4));
                        v75 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v69, v73), v74, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v76 = rsqrtps(v75);
                        v77 = v_shuffle32x4(v68, v68, 1, 1, 5, 5);
                        v78 = v_shuffle32x4(v47, v47, 2, 2, 6, 6);
                        v79 = v_shuffle32x4(v_shuffle32x4(v68, v47, 4, 5, 2, 3), v56, 2, 0, 5, 4);
                        v80 = (uint32_t)v56;
                        v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
                        v82 = v_fadd32x4(v79, v72);
                        v83 = v_fsub32x4(v79, v72);
                        v84 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v85 = v_shuffle32x4(v82, v83, 4, 1, 2, 3);
                        v86 = v_shuffle32x4(v82, v83, 0, 5, 2, 3);
                        v87 = (uint32_t)v84;
                        v88 = (uint32_t)v_fcmp_olt32x4(0, v74);
                        v89 = v_select32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v84, v84, 3, 3, 7, 7), v_shuffle32x4(v83, v75, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v77, v78) & v_fcmp_olt32x4(v81, v78), v_fmul32x4(v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v82, v83, 1, 0, 6, 6), v75, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v81, v77), v_fmul32x4(v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v86, v86, 1, 2), v75, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v85, v85, 0, 2, 5, 4), v75, 4, 1, 2, 3)))));
                        v90 = *(uint128_t *)v18;
                        *(uint128_t *)&local_3f8[48] = v90;
                        v91 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v71, v71, 1, 3), v40), v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v39, v_shuffle32x4(v38, v39, 3, 0, 7, 4), 3, 3, 4, 6)));
                        v92 = v_shuffle32x4(v89, v89, 1, 2, 4, 7);
                        v93 = v_fneg32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7));
                        v94 = v_fmuladd32x4(v93, v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 7), v92));
                        v95 = v_fadd32x4(v94, v94);
                        v96 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v95, v_shuffle32x4(v89, v89, 3, 3, 7, 7), v_fadd32x4(v90, v91)), v_fmuladd32x4(v93, v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7), v92))), *(uint128_u *)&local_3f8[48], 0, 1, 2, 7);
                        v97 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v98 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v97), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v97, v97), v96));
                        v99 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v98));
                        v100 = v_shuffle32x4(v_shuffle32x4(v96, v_fmuladd32x4(v_fneg32x4(v98), u128(0x4200000042000000, 0x4200000042000000), v96), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v96), 0, 1, 2, 7);
                        v101 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v100, v100, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)local_5a8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v101, v101, 1, 3), v100);
                        goto break_b28;
                    continue_1408b4187:
                        v102 = (v32 - 1) & v32;
                        v32 = v102;
                    } while (v32 != 0);
                }
                if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                v27 = v28 + 1;
            }
        }
    break_b28:
        v103 = *(uint64_u *)&local_548[16];
        local_f8 = *(uint128_t *)local_5a8;
        v104 = sub_143991b80(a4, local_5a8, local_598, a1, &local_f8, v6, v103);
        v105 = *(uint128_t *)v18;
        v106 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v105, v105, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v23 = *(uint32_u *)&local_598[8];
        v21 = v_fmuladd32x4(v_shuffle64x2(v106, v106, 1, 3), 0x4200000042000000, v105);
        v24 = v104;
    }
    v107 = *(uint128_t *)local_5a8;
    v108 = *(uint128_t *)local_598;
    *(uint128_t *)local_4b8 = v21;
    *(uint64_u *)local_478 = 0;
    *(uint64_u *)&local_478[8] = 0x3f800000;
    *(uint64_u *)&local_628[96] = v6;
    local_4a8 = v108;
    *(uint128_t *)local_5a8 = v_fsub32x4(v107, v_shuffle32x4(v21, insert128(v23, as_u32(as_f32((uint32_t)v23) * 0.005f), 0, 32), -1, -1, 4, -1));
    if (a4->f0xd63_8 == 1) {
        v109 = a1->f0x9c_32;
        local_198 = v21;
        if ((uint8_t)sub_145d9a610(v109, &local_198, local_4b8, local_478) == 0) {
            v110 = *(uint128_t *)local_598;
            *(uint128_t *)local_4b8 = *(uint128_t *)local_5a8;
            *(uint128_t *)local_478 = v110;
        }
    }
    v111 = a7;
    v112 = (struct s_1408b3fd0_36 *)a5;
    v113 = a4->f0x0_32;
    if (v113 != 0) {
        v114 = (void *)a4->f0x10_64;
        v115 = 0x1d9baad;
        for (;;) {
            v116 = v115 & (v113 - 1);
            v117 = v114 + (uint64_t)v116 * 528;
            v118 = *(uint128_t *)v117;
            v119 = movemask8x16(v_eq8x16(v118, u128(0x707070707070707, 0x707070707070707)));
            if (v119 != 0) {
                v120 = (uint16_t)v119;
                do {
                    v121 = ctz32(v120);
                    if (*(uint32_u *)(v117 + 16 + (v121 << 5)) != 0xecdd5687) goto continue_1408b4729;
                    v122 = (v116 << 4) | v121;
                    v123 = ((v121 & 0xf) << 5) + ((uint64_t)v114 + (uint64_t)(v122 >> 4) * 528);
                    if (v122 == -1) goto break_b41;
                    if (*(uint8_t *)(v123 + 44) == 1) {
                        v124 = *(ptr_u *)&local_628[80];
                        local_108 = *(uint128_t *)(v1 + 16);
                        v125 = sub_143992b80(a1, v124, 0xecdd5687, local_5a8, local_598, &local_108, 0x3ba3d70a, 0x3f800000, (v122 != -1 ? v123 + 16 : 0) + 4);
                        *(uint8_t *)&local_628[78] = v125;
                        v126 = v125;
                        goto L_b54;
                    }
                    *(uint8_t *)&local_628[78] = 1;
                    v126 = 0;
                    goto L_b54;
                continue_1408b4729:
                    v127 = (v120 - 1) & v120;
                    v120 = v127;
                } while (v120 != 0);
            }
            if (movemask8x16(v_select8x16(v118, v_neg8x16(v118), v118) & v_ne8x16(v118, 0)) != 0) break;
            v115 = v116 + 1;
        }
    }
break_b41:
    *(uint8_t *)&local_628[78] = 1;
    if (v111 == 0) {
        v126 = 0;
    } else {
        v128 = v112->f0x0_32;
        if (v128 == 0) {
            v126 = 0;
        } else {
            v129 = (void *)v112->f0x10_64;
            v130 = 0x1d9baad;
            for (;;) {
                v131 = v130 & (v128 - 1);
                v132 = v129 + (uint64_t)v131 * 80;
                v133 = *(uint128_t *)v132;
                v134 = movemask8x16(v_eq8x16(v133, u128(0x707070707070707, 0x707070707070707)));
                if (v134 != 0) {
                    v135 = (uint16_t)v134;
                    do {
                        v136 = ctz32(v135);
                        if (*(uint32_u *)(v132 + ((uint64_t)v136 << 2) + 16) != 0xecdd5687) goto continue_1408b4840;
                        if ((v136 | (v131 << 4)) == -1) {
                            v126 = 0;
                            goto L_b54;
                        }
                        sub_140a6c450(*(uint64_u *)(*(uint64_u *)&local_628[80] + 32), 0xecdd5687);
                        v126 = 0;
                        goto L_b54;
                    continue_1408b4840:
                        v137 = (v135 - 1) & v135;
                        v135 = v137;
                    } while (v135 != 0);
                }
                if (movemask8x16(v_select8x16(v133, v_neg8x16(v133), v133) & v_ne8x16(v133, 0)) != 0) break;
                v130 = v131 + 1;
            }
            v126 = 0;
        }
    }
L_b54:
    v138 = a4->f0x0_32;
    if (v138 != 0) {
        v139 = (void *)a4->f0x10_64;
        v140 = 0x1e149ba;
        for (;;) {
            v141 = v140 & (v138 - 1);
            v142 = v139 + (uint64_t)v141 * 528;
            v143 = *(uint128_t *)v142;
            v144 = movemask8x16(v_eq8x16(v143, u128(0x1414141414141414, 0x1414141414141414)));
            if (v144 != 0) {
                v145 = (uint16_t)v144;
                do {
                    v146 = ctz32(v145);
                    if (*(uint32_u *)(v142 + 16 + (v146 << 5)) != 0xf0a4dd14) goto continue_1408b48dc;
                    v147 = (v141 << 4) | v146;
                    v148 = ((v146 & 0xf) << 5) + ((uint64_t)v139 + (uint64_t)(v147 >> 4) * 528);
                    if (v147 == -1) goto break_1408b49ce;
                    if (*(uint8_t *)(v148 + 44) != 1) {
                        v149 = (struct s_1408b3fd0_38 *)a5;
                        goto L_b90;
                    }
                    if (v24 == 0) {
                        if ((uint8_t)sub_144ead8e0(a1, 1) != 0) {
                            if (v111 == 0) {
                                v149 = (struct s_1408b3fd0_38 *)a5;
                                goto L_b90;
                            }
                            v149 = (struct s_1408b3fd0_38 *)a5;
                            v150 = v149->f0x0_32;
                            if (v150 == 0) goto L_b90;
                            v151 = (void *)v149->f0x10_64;
                            v152 = 0x1e149ba;
                            for (;;) {
                                v153 = v152 & (v150 - 1);
                                v154 = v151 + (uint64_t)v153 * 80;
                                v155 = *(uint128_t *)v154;
                                v156 = movemask8x16(v_eq8x16(v155, u128(0x1414141414141414, 0x1414141414141414)));
                                if (v156 != 0) {
                                    v157 = (uint16_t)v156;
                                    do {
                                        v158 = ctz32(v157);
                                        if (*(uint32_u *)(v154 + (v158 << 2) + 16) == 0xf0a4dd14) {
                                            v159 = v153;
                                            goto L_b84;
                                        }
                                        v160 = (v157 - 1) & v157;
                                        v157 = v160;
                                    } while (v157 != 0);
                                }
                                if (movemask8x16(v_select8x16(v155, v_neg8x16(v155), v155) & v_ne8x16(v155, 0)) != 0) goto L_b90;
                                v152 = v153 + 1;
                            }
                        }
                    }
                    v161 = *(ptr_u *)&local_628[80];
                    v162 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), local_4a8, v107);
                    local_118 = 0x3f80000000000000;
                    *(uint128_t *)local_438 = v162;
                    v163 = sub_143992b80(a1, v161, 0xf0a4dd14, local_438, &local_4a8, &local_118, 0x3f000000, 0x3fa00000, (v147 != -1 ? v148 + 16 : 0) + 4);
                    *(uint8_t *)&local_628[78] = *(uint8_t *)&local_628[78] & (uint8_t)v163;
                    v149 = (struct s_1408b3fd0_38 *)a5;
                    goto L_b90;
                continue_1408b48dc:
                    v164 = (v145 - 1) & v145;
                    v145 = v164;
                } while (v145 != 0);
            }
            if (movemask8x16(v_select8x16(v143, v_neg8x16(v143), v143) & v_ne8x16(v143, 0)) != 0) break;
            v140 = v141 + 1;
        }
    }
break_1408b49ce:
    if (v111 == 0) {
        v149 = (struct s_1408b3fd0_38 *)a5;
        goto L_b90;
    }
    v149 = (struct s_1408b3fd0_38 *)a5;
    v165 = v149->f0x0_32;
    if (v165 != 0) {
        v166 = (void *)v149->f0x10_64;
        v167 = 0x1e149ba;
        for (;;) {
            v168 = v167 & (v165 - 1);
            v169 = v166 + (uint64_t)v168 * 80;
            v170 = *(uint128_t *)v169;
            v171 = movemask8x16(v_eq8x16(v170, u128(0x1414141414141414, 0x1414141414141414)));
            if (v171 != 0) {
                v172 = (uint16_t)v171;
                do {
                    v158 = ctz32(v172);
                    if (*(uint32_u *)(v169 + (v158 << 2) + 16) == 0xf0a4dd14) {
                        v159 = v168;
                        goto L_b84;
                    }
                    v173 = (v172 - 1) & v172;
                    v172 = v173;
                } while (v172 != 0);
            }
            if (movemask8x16(v_select8x16(v170, v_neg8x16(v170), v170) & v_ne8x16(v170, 0)) != 0) goto L_b90;
            v167 = v168 + 1;
        }
    L_b84:
        if (((uint32_t)v158 | (v159 << 4)) != -1) {
            sub_140a6c450(*(uint64_u *)(*(uint64_u *)&local_628[80] + 32), 0xf0a4dd14);
        }
    }
L_b90:
    v174 = a4->f0x0_32;
    if (v174 != 0) {
        v175 = (void *)a4->f0x10_64;
        v176 = 0x1d69804;
        for (;;) {
            v177 = v176 & (v174 - 1);
            v178 = v175 + (uint64_t)v177 * 528;
            v179 = *(uint128_t *)v178;
            v180 = movemask8x16(v_eq8x16(v179, u128(0x6e6e6e6e6e6e6e6e, 0x6e6e6e6e6e6e6e6e)));
            if (v180 != 0) {
                v181 = (uint16_t)v180;
                do {
                    v182 = ctz32(v181);
                    if (*(uint32_u *)(v178 + 16 + (v182 << 5)) != 0xeb4c026e) goto continue_1408b4ba2;
                    v183 = (v177 << 4) | v182;
                    v184 = ((v182 & 0xf) << 5) + ((uint64_t)v175 + (uint64_t)(v183 >> 4) * 528);
                    if (v183 == -1) goto break_1408b4c59;
                    if (*(uint8_t *)(v184 + 44) != 1) goto L_b112;
                    v185 = *(ptr_u *)&local_628[80];
                    local_128 = *(uint128_t *)(v1 + 16);
                    v186 = sub_143992b80(0, v185, 0xeb4c026e, local_4b8, local_478, &local_128, 0x3ba3d70a, 0x3f800000, (v183 != -1 ? v184 + 16 : 0) + 4);
                    *(uint8_t *)&local_628[78] = *(uint8_t *)&local_628[78] & (uint8_t)v186;
                    goto L_b112;
                continue_1408b4ba2:
                    v187 = (v181 - 1) & v181;
                    v181 = v187;
                } while (v181 != 0);
            }
            if (movemask8x16(v_select8x16(v179, v_neg8x16(v179), v179) & v_ne8x16(v179, 0)) != 0) break;
            v176 = v177 + 1;
        }
    }
break_1408b4c59:
    if (v111 != 0) {
        v188 = v149->f0x0_32;
        if (v188 != 0) {
            v189 = (void *)v149->f0x10_64;
            v190 = 0x1d69804;
            for (;;) {
                v191 = v190 & (v188 - 1);
                v192 = v189 + (uint64_t)v191 * 80;
                v193 = *(uint128_t *)v192;
                v194 = movemask8x16(v_eq8x16(v193, u128(0x6e6e6e6e6e6e6e6e, 0x6e6e6e6e6e6e6e6e)));
                if (v194 != 0) {
                    v195 = (uint16_t)v194;
                    do {
                        v196 = ctz32(v195);
                        if (*(uint32_u *)(v192 + ((uint64_t)v196 << 2) + 16) != 0xeb4c026e) goto continue_1408b4cb2;
                        if ((v196 | (v191 << 4)) == -1) goto L_b112;
                        sub_140a6c450(*(uint64_u *)(*(uint64_u *)&local_628[80] + 32), 0xeb4c026e);
                        goto L_b112;
                    continue_1408b4cb2:
                        v197 = (v195 - 1) & v195;
                        v195 = v197;
                    } while (v195 != 0);
                }
                if (movemask8x16(v_select8x16(v193, v_neg8x16(v193), v193) & v_ne8x16(v193, 0)) != 0) break;
                v190 = v191 + 1;
            }
        }
    }
L_b112:
    v198 = *(v256_t *)&g_1461755c0;
    *(v256_u *)local_438 = *(v256_t *)&g_1461755a0;
    *(v256_u *)&local_438[32] = v198;
    if (((uint8_t)sub_14398ce40(v149->f0x0_32, v149->f0x10_64, local_438, local_3f8) & v111) == 0 && a4->f0xd61_8 == 0) {
        return *(uint8_t *)&local_628[78] & 1;
    }
    v199 = sub_144fa1050(a1->f0x9c_32);
    v200 = *(uint64_u *)&local_628[96];
    *(uint64_u *)&local_548[24] = v199;
    if (v200 == 0) {
        return *(uint8_t *)&local_628[78] & 1;
    }
    v201 = *(ptr_u *)&local_548[16];
    *(ptr_u *)&local_628[104] = a1;
    v202 = v201->f0x90_32;
    *(ptr_u *)&local_518[24] = (void *)v201 + 144;
    v203 = (void *)v201 + 144;
    for (;;) {
    continue_b116:
        if ((v202 & 0x1ff0000) == 0) {
            v204 = *(uint32_u *)v203;
            v205 = v202 == v204;
            *(uint32_u *)v203 = v205 ? v202 + 1 : v204;
            if (v202 != v204) {
                v202 = v205 ? (uint64_t)v202 : (uint64_t)v204;
                continue;
            }
            sub_14547cdc0(*(uint64_u *)&local_628[96], local_460);
            v206 = (void *)a6;
            local_488 = *(uint128_t *)v18;
            v207 = v206 + 16;
            local_528 = *(uint128_t *)v207;
            if (v126 == 0) {
                *(uint8_t *)&local_438[16] = 0;
                v208 = 0;
            } else {
                *(uint128_t *)local_4f8 = *(uint128_t *)local_5a8;
                *(uint128_t *)&local_4f8[16] = *(uint128_t *)local_598;
                v209 = *(uint128_u *)&local_4f8[16];
                *(uint128_u *)&local_438[16] = *(uint128_u *)local_4f8;
                *(uint128_u *)&local_438[32] = v209;
                v208 = 1;
            }
            v210 = *(ptr_u *)&local_628[104];
            *(uint8_t *)local_438 = v208;
            local_568 = u128(0x3f800000, 0x0);
            local_498 = u128(0x3f800000, 0x0);
            v211 = a7;
            *(ptr_u *)&local_598[24] = v207;
            local_558 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
            *(uint64_u *)local_4c8 = 0x7fc000007fc00000;
            *(uint64_u *)&local_4c8[8] = 0x7fc000007fc00000;
            v212 = sub_144e72530(v210->f0x9c_32);
            v213 = a4->f0x0_32;
            *(uint8_t *)&local_628[79] = v212;
            if (v213 != 0) {
                v214 = (void *)a4->f0x10_64;
                v215 = 0xce0dfe;
                for (;;) {
                    v216 = v215 & (v213 - 1);
                    v217 = v214 + (uint64_t)v216 * 528;
                    v218 = *(uint128_t *)v217;
                    v219 = movemask8x16(v_eq8x16(v218, u128(0x7d7d7d7d7d7d7d7d, 0x7d7d7d7d7d7d7d7d)));
                    if (v219 != 0) {
                        v220 = (uint16_t)v219;
                        do {
                            v221 = ctz32(v220);
                            if (*(uint32_u *)(v217 + 16 + (v221 << 5)) != 0x6706ff7d) goto continue_1408b4f96;
                            v222 = (v216 << 4) | v221;
                            v223 = ((v221 & 0xf) << 5) + ((uint64_t)v214 + (uint64_t)(v222 >> 4) * 528);
                            v224 = v222 == -1;
                            if (v224) goto break_b154;
                            if ((uint8_t)sub_14398d8b0(local_460, 0x216b0232, local_548, local_518, 1) == 0) goto break_b154;
                            if (*(uint8_t *)(v223 + 44) != 1) goto L_b171;
                            v225 = *(uint128_t *)local_548;
                            v226 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v225, v225, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v227 = v_fmuladd32x4(v_shuffle64x2(v226, v226, 1, 3), 0x4200000042000000, v225);
                            local_568 = u128(0x3f800000, 0x0);
                            local_558 = v227;
                            if (*(uint8_t *)(v223 + 45) == 0) {
                                v228 = *(uint128_t *)local_598;
                                v229 = *(uint128_t *)local_5a8;
                                v230 = a4->f0xd60_8;
                                local_1d8 = v227;
                                local_1b8 = v228;
                                local_1c8 = v229;
                                v231 = a4->f0x230_32;
                                if (v231 == 0) {
                                    v232 = 0xffffffff;
                                    v233 = (void *)a4->f0x240_64;
                                } else {
                                    v233 = (void *)a4->f0x240_64;
                                    v234 = 0xce0dfe;
                                    for (;;) {
                                        v235 = v234 & (v231 - 1);
                                        v236 = v233 + (uint64_t)v235 * 2832;
                                        v237 = *(uint128_t *)v236;
                                        v238 = movemask8x16(v_eq8x16(v237, u128(0x7d7d7d7d7d7d7d7d, 0x7d7d7d7d7d7d7d7d)));
                                        if (v238 != 0) {
                                            v239 = (uint16_t)v238;
                                            do {
                                                v240 = ctz32(v239);
                                                if (*(uint32_u *)(v236 + 16 + (uint64_t)v240 * 176) == 0x6706ff7d) {
                                                    v232 = v240 | (v235 << 4);
                                                    goto break_b167;
                                                }
                                                v241 = (v239 - 1) & v239;
                                                v239 = v241;
                                            } while (v239 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v237, v_neg8x16(v237), v237) & v_ne8x16(v237, 0)) != 0) {
                                            v232 = 0xffffffff;
                                            break;
                                        }
                                        v234 = v235 + 1;
                                    }
                                }
                            break_b167:
                                v242 = v232 == -1;
                                if ((uint8_t)sub_143993950(v242 ? 0 : (v242 ? 0 : (uint64_t)(v232 & 0xf) * 176 + ((uint64_t)(v232 >> 4) * 2832 + (uint64_t)v233) + 16) + 16, &local_558, &local_568, v210, &local_1d8, &local_1c8, &local_1b8, v230, local_438) != 0) goto L_1408b52e3;
                                v243 = *(uint128_t *)local_548;
                                v244 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v243, v243, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v227 = v_fmuladd32x4(v_shuffle64x2(v244, v244, 1, 3), 0x4200000042000000, v243);
                            }
                            v245 = *(uint128_t *)local_598;
                            v246 = *(uint128_t *)local_5a8;
                            local_168 = v227;
                            local_148 = v245;
                            local_158 = v246;
                            sub_143993ba0(&local_168, &local_158, &local_148, &local_558, &local_568);
                        L_1408b52e3:
                            v247 = *(ptr_u *)&local_628[80];
                            local_178 = *(uint128_t *)*(uint64_u *)&local_598[24];
                            v248 = sub_143992b80(v210, v247, 0x6706ff7d, &local_558, &local_568, &local_178, 0x3ba3d70a, 0x3f000000, v224 ? 0 : (v224 ? 0 : v223 + 16) + 4);
                            *(uint8_t *)&local_628[78] = *(uint8_t *)&local_628[78] & (uint8_t)v248;
                            goto L_b171;
                        continue_1408b4f96:
                            v249 = (v220 - 1) & v220;
                            v220 = v249;
                        } while (v220 != 0);
                    }
                    if (movemask8x16(v_select8x16(v218, v_neg8x16(v218), v218) & v_ne8x16(v218, 0)) != 0) break;
                    v215 = v216 + 1;
                }
            }
        break_b154:
            if (v211 != 0) {
                v250 = v149->f0x0_32;
                if (v250 != 0) {
                    v251 = (void *)v149->f0x10_64;
                    v252 = 0xce0dfe;
                    for (;;) {
                        v253 = v252 & (v250 - 1);
                        v254 = v251 + (uint64_t)v253 * 80;
                        v255 = *(uint128_t *)v254;
                        v256 = movemask8x16(v_eq8x16(v255, u128(0x7d7d7d7d7d7d7d7d, 0x7d7d7d7d7d7d7d7d)));
                        if (v256 != 0) {
                            v257 = (uint16_t)v256;
                            do {
                                v258 = ctz32(v257);
                                if (*(uint32_u *)(v254 + ((uint64_t)v258 << 2) + 16) != 0x6706ff7d) goto continue_1408b5185;
                                if ((v258 | (v253 << 4)) == -1) goto L_b171;
                                sub_140a6c450(*(uint64_u *)(*(uint64_u *)&local_628[80] + 32), 0x6706ff7d);
                                goto L_b171;
                            continue_1408b5185:
                                v259 = (v257 - 1) & v257;
                                v257 = v259;
                            } while (v257 != 0);
                        }
                        if (movemask8x16(v_select8x16(v255, v_neg8x16(v255), v255) & v_ne8x16(v255, 0)) != 0) break;
                        v252 = v253 + 1;
                    }
                }
            }
        L_b171:
            v260 = *(uint8_t *)&local_628[79];
            *(uint64_u *)&local_598[16] = 0;
            *(uint64_u *)&local_478[16] = v260 != 0 ? (uint64_t)&g_14651e44c : (uint64_t)&g_14651e460;
            *(uint64_u *)&local_3f8[28] = 0xa126aee1d7228c31;
            *(uint64_u *)&local_3f8[36] = 0xe40e7fd61c00c80f;
            *(uint64_u *)&local_3f8[8] = 0x7ab2c0032429640c;
            *(uint64_u *)&local_3f8[16] = 0xbb7787ff683221b9;
            *(uint32_u *)&local_3f8[44] = 0xf789567b;
            *(uint32_u *)&local_3f8[24] = 0x5234c7c;
            v261 = 0;
            v262 = ((uint64_t)0xffffffff00000000 & 0xffffffffffffff00) | v211;
            do {
                v263 = v261 << 2;
                v264 = (uint64_t)local_628 + v263;
                v265 = *(uint32_u *)(v264 + 588);
                v266 = *(uint32_u *)(v264 + 568);
                v267 = a4->f0x0_32;
                v268 = *(uint32_u *)(g_14651e474 + v263);
                *(uint32_u *)&local_628[96] = *(uint32_u *)(*(uint64_u *)&local_478[16] + v263);
                if (v267 != 0) {
                    v269 = (void *)a4->f0x10_64;
                    v270 = v265 >> 7;
                    v271 = (uint8_t)v265 & 0x7f;
                    v272 = v_shuffle8x16(v271, v271, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v273 = v270;
                    for (;;) {
                        v274 = v273 & (v267 - 1);
                        v275 = v269 + (uint64_t)v274 * 528;
                        v276 = *(uint128_t *)v275;
                        v277 = movemask8x16(v_eq8x16(v276, v272));
                        if (v277 != 0) {
                            v278 = (uint16_t)v277;
                            do {
                                v279 = ctz32(v278);
                                if (*(uint32_u *)(v275 + 16 + (v279 << 5)) != v265) goto continue_1408b5463;
                                v280 = (v274 << 4) | v279;
                                v281 = ((v279 & 0xf) << 5) + ((uint64_t)v269 + (uint64_t)(v280 >> 4) * 528);
                                v262 = v281 + 16;
                                v282 = v280 == -1;
                                if (v282) goto break_b185;
                                v283 = sub_14398d8b0(local_460, *(uint32_u *)&local_628[96], local_548, local_518, 0);
                                if ((uint8_t)v283 == 0) goto break_b185;
                                v284 = *(uint8_t *)(v281 + 44);
                                *(uint32_u *)&local_628[92] = (v283 & 0xffffffffffffff00) | 1;
                                if (v284 != 1) {
                                    v285 = (v262 & 0xffffffffffffff00) | a7;
                                    goto L_b197;
                                }
                                v286 = *(uint128_t *)local_548;
                                local_568 = u128(0x3f800000, 0x0);
                                v287 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v286, v286, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v288 = v_fmuladd32x4(v_shuffle64x2(v287, v287, 1, 3), 0x4200000042000000, v286);
                                local_558 = v288;
                                if (*(uint8_t *)(v281 + 45) == 0) {
                                    v289 = *(uint128_t *)local_598;
                                    v290 = *(uint128_t *)local_5a8;
                                    v291 = a4->f0xd60_8;
                                    local_208 = v288;
                                    v285 = (v262 & 0xffffffffffffff00) | a7;
                                    local_1e8 = v289;
                                    local_1f8 = v290;
                                    v292 = a4->f0x230_32;
                                    v293 = (void *)a4->f0x240_64;
                                    if (v292 == 0) {
                                        v294 = 0xffffffff;
                                    } else {
                                        for (;;) {
                                            v295 = v270 & (v292 - 1);
                                            v296 = v293 + (uint64_t)v295 * 2832;
                                            v297 = *(uint128_t *)v296;
                                            v298 = movemask8x16(v_eq8x16(v297, v272));
                                            if (v298 != 0) {
                                                v299 = (uint16_t)v298;
                                                do {
                                                    v300 = ctz32(v299);
                                                    v285 = (uint64_t)v300 * 176;
                                                    if (*(uint32_u *)(v296 + 16 + v285) != v265) goto continue_1408b5c0b;
                                                    v294 = v300 | (v295 << 4);
                                                    v285 = (v285 & 0xffffffffffffff00) | a7;
                                                    goto L_b371;
                                                continue_1408b5c0b:
                                                    v301 = (v299 - 1) & v299;
                                                    v299 = v301;
                                                } while (v299 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v297, v_neg8x16(v297), v297) & v_ne8x16(v297, 0)) != 0) {
                                                v294 = 0xffffffff;
                                                break;
                                            }
                                            v270 = v295 + 1;
                                        }
                                        v285 = (v285 & 0xffffffffffffff00) | a7;
                                    }
                                L_b371:
                                    v302 = v294 == -1;
                                    if ((uint8_t)sub_143993950(v302 ? 0 : (v302 ? 0 : (uint64_t)(v294 & 0xf) * 176 + ((uint64_t)v293 + (uint64_t)(v294 >> 4) * 2832) + 16) + 16, &local_558, &local_568, *(uint64_u *)&local_628[104], &local_208, &local_1f8, &local_1e8, v291, local_438) != 0) goto L_b374;
                                    v303 = *(uint128_t *)local_548;
                                    v304 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v303, v303, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v288 = v_fmuladd32x4(v_shuffle64x2(v304, v304, 1, 3), 0x4200000042000000, v303);
                                } else {
                                    v285 = (v262 & 0xffffffffffffff00) | a7;
                                }
                                v305 = *(uint128_t *)local_598;
                                v306 = *(uint128_t *)local_5a8;
                                local_238 = v288;
                                local_218 = v305;
                                local_228 = v306;
                                sub_143993ba0(&local_238, &local_228, &local_218, &local_558, &local_568);
                            L_b374:
                                if ((*(uint8_t *)&local_598[16] & 1) == 0) {
                                    *(uint64_u *)&local_598[16] = (sub_14398d8b0(local_460, 0xff8e8534, &local_488, &local_528, 0) & 0xffffffffffffff00) | 1;
                                }
                                if (*(uint8_t *)&local_628[79] == 0) {
                                    v307 = *(uint32_u *)&local_628[96];
                                    v308 = v307 == 0x34ef1e62 ? (uint64_t)local_518 : (v307 == 0x234df6f4 ? (uint64_t)local_518 : (uint64_t)&local_528);
                                } else {
                                    v308 = *(uint64_u *)&local_598[24];
                                }
                                v309 = *(uint64_u *)&local_628[104];
                                v310 = *(ptr_u *)&local_628[80];
                                local_248 = *(uint128_t *)v308;
                                v311 = sub_143992b80(v309, v310, v265, &local_558, &local_568, &local_248, 0x3ba3d70a, 0x3e800000, v282 ? 0 : (v282 ? 0 : v262) + 4);
                                *(uint8_t *)&local_628[78] = *(uint8_t *)&local_628[78] & (uint8_t)v311;
                                goto L_b197;
                            continue_1408b5463:
                                v312 = (v278 - 1) & v278;
                                v278 = v312;
                            } while (v278 != 0);
                        }
                        if (movemask8x16(v_select8x16(v276, v_neg8x16(v276), v276) & v_ne8x16(v276, 0)) != 0) break;
                        v273 = v274 + 1;
                    }
                }
            break_b185:
                v313 = a7;
                v285 = (v262 & 0xffffffffffffff00) | v313;
                if (v313 == 0) {
                    *(uint32_u *)&local_628[92] = 0;
                } else {
                    v314 = (struct s_1408b3fd0_44 *)a5;
                    v315 = v314->f0x0_32;
                    if (v315 == 0) {
                        *(uint32_u *)&local_628[92] = 0;
                    } else {
                        v316 = (void *)v314->f0x10_64;
                        v317 = (uint8_t)v265 & 0x7f;
                        v318 = v265 >> 7;
                        for (;;) {
                            v319 = v318 & (v315 - 1);
                            v320 = v316 + (uint64_t)v319 * 80;
                            v321 = *(uint128_t *)v320;
                            v322 = movemask8x16(v_eq8x16(v321, v_shuffle8x16(v317, v317, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v322 != 0) {
                                v323 = (uint16_t)v322;
                                do {
                                    v324 = ctz32(v323);
                                    if (*(uint32_u *)(v320 + ((uint64_t)v324 << 2) + 16) != v265) goto continue_1408b55b5;
                                    if ((v324 | (v319 << 4)) == -1) {
                                        *(uint32_u *)&local_628[92] = 0;
                                        goto L_b197;
                                    }
                                    sub_140a6c450(*(uint64_u *)(*(uint64_u *)&local_628[80] + 32), v265);
                                    *(uint32_u *)&local_628[92] = 0;
                                    goto L_b197;
                                continue_1408b55b5:
                                    v325 = (v323 - 1) & v323;
                                    v323 = v325;
                                } while (v323 != 0);
                            }
                            if (movemask8x16(v_select8x16(v321, v_neg8x16(v321), v321) & v_ne8x16(v321, 0)) != 0) break;
                            v318 = v319 + 1;
                        }
                        *(uint32_u *)&local_628[92] = 0;
                    }
                }
            L_b197:
                v326 = a4->f0x0_32;
                if (v326 != 0) {
                    v327 = (void *)a4->f0x10_64;
                    v328 = (uint8_t)v266 & 0x7f;
                    v329 = v266 >> 7;
                    for (;;) {
                        v330 = v329 & (v326 - 1);
                        v331 = v327 + (uint64_t)v330 * 528;
                        v332 = *(uint128_t *)v331;
                        v333 = movemask8x16(v_eq8x16(v332, v_shuffle8x16(v328, v328, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v333 != 0) {
                            v334 = (uint16_t)v333;
                            do {
                                v335 = ctz32(v334);
                                if (*(uint32_u *)(v331 + 16 + (v335 << 5)) != v266) goto continue_1408b5652;
                                v336 = (v330 << 4) | v335;
                                v337 = ((v335 & 0xf) << 5) + ((uint64_t)v327 + (uint64_t)(v336 >> 4) * 528);
                                if (v336 == -1) goto break_b211;
                                if ((uint8_t)sub_14398d8b0(local_460, v268, &local_1a8, local_138, 0) == 0) goto break_b211;
                                if (*(uint8_t *)(v337 + 44) != 1) {
                                    v338 = (struct s_1408b3fd0_46 *)a5;
                                    goto L_b221;
                                }
                                v339 = local_1a8;
                                v340 = *(ptr_u *)&local_598[24];
                                local_498 = u128(0x3f800000, 0x0);
                                v341 = *(uint32_u *)&local_4b8[8];
                                v342 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v339, v339, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v343 = v_fmuladd32x4(v_shuffle64x2(v342, v342, 1, 3), 0x4200000042000000, v339);
                                *(uint128_t *)local_4c8 = v343;
                                v344 = *(uint128_t *)v340;
                                if (*(uint8_t *)(v337 + 45) == 0) {
                                    local_258 = v343;
                                    if ((uint8_t)sub_145d9a6e0(&local_258, local_4c8, &local_498, __noarg) == 0) {
                                        *(uint32_u *)&local_4c8[8] = v341;
                                    }
                                } else {
                                    *(uint32_u *)&local_4c8[8] = v341;
                                }
                                v345 = *(ptr_u *)&local_628[80];
                                local_268 = v344;
                                v346 = sub_143992b80(0, v345, v266, local_4c8, &local_498, &local_268, 0x3ba3d70a, 0x3e800000, (v336 != -1 ? v337 + 16 : 0) + 4);
                                *(uint8_t *)&local_628[78] = *(uint8_t *)&local_628[78] & (uint8_t)v346;
                                v338 = (struct s_1408b3fd0_46 *)a5;
                                goto L_b221;
                            continue_1408b5652:
                                v347 = (v334 - 1) & v334;
                                v334 = v347;
                            } while (v334 != 0);
                        }
                        if (movemask8x16(v_select8x16(v332, v_neg8x16(v332), v332) & v_ne8x16(v332, 0)) != 0) break;
                        v329 = v330 + 1;
                    }
                }
            break_b211:
                if ((uint8_t)v285 == 0) {
                    v338 = (struct s_1408b3fd0_46 *)a5;
                } else {
                    v338 = (struct s_1408b3fd0_46 *)a5;
                    v348 = v338->f0x0_32;
                    if (v348 != 0) {
                        v349 = (void *)v338->f0x10_64;
                        v350 = (uint8_t)v266 & 0x7f;
                        v351 = v266 >> 7;
                        for (;;) {
                            v352 = v351 & (v348 - 1);
                            v353 = v349 + (uint64_t)v352 * 80;
                            v354 = *(uint128_t *)v353;
                            v355 = movemask8x16(v_eq8x16(v354, v_shuffle8x16(v350, v350, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v355 != 0) {
                                v356 = (uint16_t)v355;
                                do {
                                    v357 = ctz32(v356);
                                    if (*(uint32_u *)(v353 + ((uint64_t)v357 << 2) + 16) != v266) goto continue_1408b57f3;
                                    if ((v357 | (v352 << 4)) == -1) goto L_b221;
                                    sub_140a6c450(*(uint64_u *)(*(uint64_u *)&local_628[80] + 32), v266);
                                    goto L_b221;
                                continue_1408b57f3:
                                    v358 = (v356 - 1) & v356;
                                    v356 = v358;
                                } while (v356 != 0);
                            }
                            if (movemask8x16(v_select8x16(v354, v_neg8x16(v354), v354) & v_ne8x16(v354, 0)) != 0) break;
                            v351 = v352 + 1;
                        }
                    }
                }
            L_b221:
                if (v261 > 1) {
                    v262 = v285;
                } else {
                    *(uint128_t *)local_5b8 = 0;
                    *(uint64_u *)local_578 = 0;
                    *(uint64_u *)&local_578[8] = 0x3f800000;
                    v359 = a4->f0x0_32;
                    v360 = (void *)a4->f0x10_64;
                    v361 = v261 == 0;
                    v362 = v361 ? (uint32_t)0x8e2ebb66 : 0x58c25395;
                    v363 = v361 ? (uint32_t)0xea02f995 : 0x3dcb23a4;
                    if (v359 == 0) {
                        v364 = 0xffffffff;
                    } else {
                        v365 = (uint8_t)v363 & 0x35;
                        v366 = v363 >> 7;
                        for (;;) {
                            v367 = v366 & (v359 - 1);
                            v368 = v360 + (uint64_t)v367 * 528;
                            v369 = *(uint128_t *)v368;
                            v370 = movemask8x16(v_eq8x16(v369, v_shuffle8x16(v365, v365, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v370 != 0) {
                                v371 = (uint16_t)v370;
                                do {
                                    v372 = ctz32(v371);
                                    if (*(uint32_u *)(v368 + 16 + (v372 << 5)) == v363) {
                                        v364 = v372 | (v367 << 4);
                                        goto break_b231;
                                    }
                                    v373 = (v371 - 1) & v371;
                                    v371 = v373;
                                } while (v371 != 0);
                            }
                            if (movemask8x16(v_select8x16(v369, v_neg8x16(v369), v369) & v_ne8x16(v369, 0)) != 0) {
                                v364 = 0xffffffff;
                                break;
                            }
                            v366 = v367 + 1;
                        }
                    }
                break_b231:
                    v374 = ((v364 & 0xf) << 5) + ((uint64_t)v360 + (uint64_t)(v364 >> 4) * 528);
                    v375 = v364 == -1;
                    v376 = v375 ? 0 : (v364 != -1 ? v374 + 16 : 0) + 4;
                    if (*(uint64_u *)&local_548[24] != 0 && !v375) {
                        if ((uint8_t)sub_1400e3ef0(*(uint64_u *)(*(uint64_u *)&local_548[24] + 8), v361 ? (uint32_t)0x3ec3bb37 : 0xafce3373, local_5b8) != 0) {
                            if (*(uint8_t *)(v374 + 44) == 1) {
                                v377 = (void *)a6;
                                v378 = *(uint32_u *)&local_5b8[4];
                                v379 = *(uint32_u *)&local_5b8[8];
                                v380 = *(uint128_t *)(v377 + 48);
                                v381 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v380, v380, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v382 = *(uint32_u *)local_5b8;
                                *(uint128_t *)local_5b8 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v381, v381, 1, 3), 0x4200000042000000, v380), v_fmuladd32x4(v_shuffle32x4(v379, v379, 0, 0, 0, 0), *(uint128_u *)(v377 + 32), v_fmuladd32x4(v_shuffle32x4(v378, v378, 0, 0, 0, 0), *(uint128_u *)(v377 + 16), v_fmul32x4(v_shuffle32x4(v382, v382, 0, 0, 0, 0), *(uint128_u *)v377))));
                                if (*(uint8_t *)(v374 + 45) == 0) {
                                    v383 = *(uint128_t *)local_598;
                                    v384 = *(uint128_t *)local_5a8;
                                    v385 = *(uint128_t *)local_5b8;
                                    *(uint8_t *)local_4f8 = 0;
                                    *(uint8_t *)&local_4f8[16] = 0;
                                    v386 = a4->f0xd60_8;
                                    local_278 = v383;
                                    local_288 = v384;
                                    local_298 = v385;
                                    v387 = a4->f0x230_32;
                                    v388 = (void *)a4->f0x240_64;
                                    if (v387 == 0) {
                                        v389 = 0xffffffff;
                                    } else {
                                        v390 = (uint8_t)v363 & 0x35;
                                        v391 = v363 >> 7;
                                        for (;;) {
                                            v392 = v391 & (v387 - 1);
                                            v393 = v388 + (uint64_t)v392 * 2832;
                                            v394 = *(uint128_t *)v393;
                                            v395 = movemask8x16(v_eq8x16(v394, v_shuffle8x16(v390, v390, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v395 != 0) {
                                                v396 = (uint16_t)v395;
                                                do {
                                                    v397 = ctz32(v396);
                                                    if (*(uint32_u *)(v393 + 16 + (uint64_t)v397 * 176) != v363) goto continue_1408b5a79;
                                                    v389 = v397 | (v392 << 4);
                                                    v338 = (struct s_1408b3fd0_46 *)a5;
                                                    goto L_b268;
                                                continue_1408b5a79:
                                                    v398 = (v396 - 1) & v396;
                                                    v396 = v398;
                                                } while (v396 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v394, v_neg8x16(v394), v394) & v_ne8x16(v394, 0)) != 0) {
                                                v389 = 0xffffffff;
                                                break;
                                            }
                                            v391 = v392 + 1;
                                        }
                                        v338 = (struct s_1408b3fd0_46 *)a5;
                                    }
                                L_b268:
                                    v399 = v389 == -1;
                                    if ((uint8_t)sub_143993950(v399 ? 0 : (v399 ? 0 : (uint64_t)(v389 & 0xf) * 176 + ((uint64_t)v388 + (uint64_t)(v389 >> 4) * 2832) + 16) + 16, local_5b8, local_578, *(uint64_u *)&local_628[104], &local_298, &local_288, &local_278, v386, local_4f8) != 0) goto L_b270;
                                }
                                v400 = *(uint128_t *)local_5a8;
                                v401 = *(uint128_t *)local_5b8;
                                local_2a8 = *(uint128_t *)local_598;
                                local_2b8 = v400;
                                local_2c8 = v401;
                                sub_143993ba0(&local_2c8, &local_2b8, &local_2a8, local_5b8, local_578);
                            L_b270:
                                if ((*(uint8_t *)&local_598[16] & 1) == 0) {
                                    *(uint64_u *)&local_598[16] = (sub_14398d8b0(local_460, 0xff8e8534, &local_488, &local_528, 0) & 0xffffffffffffff00) | 1;
                                }
                                if (*(uint8_t *)&local_628[79] == 0) {
                                    v402 = *(uint32_u *)&local_628[96];
                                    v403 = v402 == 0x34ef1e62 ? (uint64_t)local_518 : (v402 == 0x234df6f4 ? (uint64_t)local_518 : (uint64_t)&local_528);
                                } else {
                                    v403 = *(uint64_u *)&local_598[24];
                                }
                                v404 = *(ptr_u *)&local_628[80];
                                local_2d8 = *(uint128_t *)v403;
                                v405 = sub_143992b80(0, v404, v363, local_5b8, local_578, &local_2d8, 0x3ba3d70a, 0x3e800000, v376);
                                *(uint8_t *)&local_628[78] = *(uint8_t *)&local_628[78] & (uint8_t)v405;
                            }
                            v262 = (v376 & 0xffffffffffffff00) | a7;
                            goto L_b277;
                        }
                    }
                    v406 = a7;
                    v262 = (v376 & 0xffffffffffffff00) | v406;
                    if (v406 != 0) {
                        v407 = v338->f0x0_32;
                        if (v407 != 0) {
                            v408 = (void *)v338->f0x10_64;
                            v409 = (uint8_t)v363 & 0x35;
                            v410 = v363 >> 7;
                            for (;;) {
                                v411 = v410 & (v407 - 1);
                                v412 = v408 + (uint64_t)v411 * 80;
                                v413 = *(uint128_t *)v412;
                                v414 = movemask8x16(v_eq8x16(v413, v_shuffle8x16(v409, v409, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v414 != 0) {
                                    v415 = (uint16_t)v414;
                                    do {
                                        v416 = ctz32(v415);
                                        if (*(uint32_u *)(v412 + ((uint64_t)v416 << 2) + 16) != v363) goto continue_1408b5aff;
                                        if ((v416 | (v411 << 4)) == -1) goto L_b277;
                                        sub_140a6c450(*(uint64_u *)(*(uint64_u *)&local_628[80] + 32), v363);
                                        goto L_b277;
                                    continue_1408b5aff:
                                        v417 = (v415 - 1) & v415;
                                        v415 = v417;
                                    } while (v415 != 0);
                                }
                                if (movemask8x16(v_select8x16(v413, v_neg8x16(v413), v413) & v_ne8x16(v413, 0)) != 0) break;
                                v410 = v411 + 1;
                            }
                        }
                    }
                L_b277:
                    v418 = a4->f0x0_32;
                    v419 = (void *)a4->f0x10_64;
                    if (v418 == 0) {
                        v420 = 0xffffffff;
                    } else {
                        v421 = (uint8_t)v362 & 0x77;
                        v422 = v362 >> 7;
                        for (;;) {
                            v423 = v422 & (v418 - 1);
                            v424 = v419 + (uint64_t)v423 * 528;
                            v425 = *(uint128_t *)v424;
                            v426 = movemask8x16(v_eq8x16(v425, v_shuffle8x16(v421, v421, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v426 != 0) {
                                v427 = (uint16_t)v426;
                                do {
                                    v428 = ctz32(v427);
                                    if (*(uint32_u *)(v424 + 16 + (v428 << 5)) == v362) {
                                        v420 = v428 | (v423 << 4);
                                        goto break_b286;
                                    }
                                    v429 = (v427 - 1) & v427;
                                    v427 = v429;
                                } while (v427 != 0);
                            }
                            if (movemask8x16(v_select8x16(v425, v_neg8x16(v425), v425) & v_ne8x16(v425, 0)) != 0) {
                                v420 = 0xffffffff;
                                break;
                            }
                            v422 = v423 + 1;
                        }
                    }
                break_b286:
                    v430 = ((v420 & 0xf) << 5) + ((uint64_t)v419 + (uint64_t)(v420 >> 4) * 528);
                    v431 = v420 == -1;
                    if (*(uint64_u *)&local_548[24] != 0 && !v431) {
                        if (*(uint8_t *)&local_628[92] == 0) {
                            if ((uint8_t)sub_14398d8b0(local_460, *(uint32_u *)&local_628[96], local_548, local_518, 0) == 0) goto L_b302;
                            if (*(uint8_t *)(v430 + 44) != 1) goto L_b323;
                            if (*(uint8_t *)(v430 + 45) == 0) {
                                v432 = *(uint128_t *)local_5a8;
                                v433 = *(uint128_t *)local_548;
                                v434 = *(uint128_t *)local_598;
                                *(uint8_t *)local_4f8 = 0;
                                *(uint8_t *)&local_4f8[16] = 0;
                                v435 = a4->f0xd60_8;
                                local_2f8 = v432;
                                local_2e8 = v434;
                                v436 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v433, v433, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                local_308 = v_fmuladd32x4(v_shuffle64x2(v436, v436, 1, 3), 0x4200000042000000, v433);
                                v437 = a4->f0x230_32;
                                v438 = (void *)a4->f0x240_64;
                                if (v437 == 0) {
                                    v439 = 0xffffffff;
                                } else {
                                    v440 = (uint8_t)v265 & 0x7f;
                                    v441 = v265 >> 7;
                                    for (;;) {
                                        v442 = v441 & (v437 - 1);
                                        v443 = v438 + (uint64_t)v442 * 2832;
                                        v444 = *(uint128_t *)v443;
                                        v445 = movemask8x16(v_eq8x16(v444, v_shuffle8x16(v440, v440, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v445 != 0) {
                                            v446 = (uint16_t)v445;
                                            do {
                                                v447 = ctz32(v446);
                                                if (*(uint32_u *)(v443 + 16 + (uint64_t)v447 * 176) != v265) goto continue_1408b6008;
                                                v439 = v447 | (v442 << 4);
                                                v338 = (struct s_1408b3fd0_46 *)a5;
                                                goto L_b315;
                                            continue_1408b6008:
                                                v448 = (v446 - 1) & v446;
                                                v446 = v448;
                                            } while (v446 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v444, v_neg8x16(v444), v444) & v_ne8x16(v444, 0)) != 0) {
                                            v439 = 0xffffffff;
                                            break;
                                        }
                                        v441 = v442 + 1;
                                    }
                                    v338 = (struct s_1408b3fd0_46 *)a5;
                                }
                            L_b315:
                                v449 = v439 == -1;
                                if ((uint8_t)sub_143993950(v449 ? 0 : (v449 ? 0 : (uint64_t)(v439 & 0xf) * 176 + ((uint64_t)v438 + (uint64_t)(v439 >> 4) * 2832) + 16) + 16, &local_558, &local_568, *(uint64_u *)&local_628[104], &local_308, &local_2f8, &local_2e8, v435, local_4f8) != 0) goto L_b317;
                            }
                            v450 = *(uint128_t *)local_5a8;
                            v451 = *(uint128_t *)local_5b8;
                            local_318 = *(uint128_t *)local_598;
                            local_328 = v450;
                            local_338 = v451;
                            sub_143993ba0(&local_338, &local_328, &local_318, local_5b8, local_578);
                        } else if (*(uint8_t *)(v430 + 44) == 0) goto L_b323;
                    L_b317:
                        if ((*(uint8_t *)&local_598[16] & 1) == 0) {
                            *(uint64_u *)&local_598[16] = (sub_14398d8b0(local_460, 0xff8e8534, &local_488, &local_528, 0) & 0xffffffffffffff00) | 1;
                        }
                        if (*(uint8_t *)&local_628[79] == 0) {
                            v452 = *(uint32_u *)&local_628[96];
                            v453 = v452 == 0x34ef1e62 ? (uint64_t)local_518 : (v452 == 0x234df6f4 ? (uint64_t)local_518 : (uint64_t)&local_528);
                        } else {
                            v453 = *(uint64_u *)&local_598[24];
                        }
                        v454 = *(ptr_u *)&local_628[80];
                        local_348 = *(uint128_t *)v453;
                        v455 = sub_143992b80(0, v454, v362, &local_558, &local_568, &local_348, 0x3ba3d70a, 0x3e800000, v431 ? 0 : (v420 != -1 ? v430 + 16 : 0) + 4);
                        *(uint8_t *)&local_628[78] = *(uint8_t *)&local_628[78] & (uint8_t)v455;
                        goto L_b323;
                    }
                L_b302:
                    if ((uint8_t)v262 != 0) {
                        v456 = v338->f0x0_32;
                        if (v456 != 0) {
                            v457 = (void *)v338->f0x10_64;
                            v458 = (uint8_t)v362 & 0x77;
                            v459 = v362 >> 7;
                            for (;;) {
                                v460 = v459 & (v456 - 1);
                                v461 = v457 + (uint64_t)v460 * 80;
                                v462 = *(uint128_t *)v461;
                                v463 = movemask8x16(v_eq8x16(v462, v_shuffle8x16(v458, v458, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v463 != 0) {
                                    v464 = (uint16_t)v463;
                                    do {
                                        v465 = ctz32(v464);
                                        if (*(uint32_u *)(v461 + ((uint64_t)v465 << 2) + 16) != v362) goto continue_1408b6086;
                                        if ((v465 | (v460 << 4)) == -1) goto L_b323;
                                        sub_140a6c450(*(uint64_u *)(*(uint64_u *)&local_628[80] + 32), v362);
                                        goto L_b323;
                                    continue_1408b6086:
                                        v466 = (v464 - 1) & v464;
                                        v464 = v466;
                                    } while (v464 != 0);
                                }
                                if (movemask8x16(v_select8x16(v462, v_neg8x16(v462), v462) & v_ne8x16(v462, 0)) != 0) break;
                                v459 = v460 + 1;
                            }
                        }
                    }
                }
            L_b323:
                v467 = v261 != 4;
                if (v467) goto L_b367;
                v468 = a4->f0x0_32;
                if (v468 != 0) {
                    v469 = (void *)a4->f0x10_64;
                    v470 = 0xc00bb0;
                    for (;;) {
                        v471 = v470 & (v468 - 1);
                        v472 = v469 + (uint64_t)v471 * 528;
                        v473 = *(uint128_t *)v472;
                        v474 = movemask8x16(v_eq8x16(v473, u128(0x5959595959595959, 0x5959595959595959)));
                        if (v474 != 0) {
                            v475 = (uint16_t)v474;
                            do {
                                v476 = ctz32(v475);
                                if (*(uint32_u *)(v472 + 16 + (v476 << 5)) != 0x6005d859) goto continue_1408b62f5;
                                v477 = (v471 << 4) | v476;
                                v478 = ((v476 & 0xf) << 5) + ((uint64_t)v469 + (uint64_t)(v477 >> 4) * 528);
                                v479 = v477 == -1;
                                v480 = (void *)(v479 ? 0 : (v479 ? 0 : v478 + 16) + 4);
                                if (v479) goto break_b344;
                                if (*(uint8_t *)&local_628[92] == 0) {
                                    if ((uint8_t)sub_14398d8b0(local_460, *(uint32_u *)&local_628[96], local_548, local_518, 0) == 0) goto break_b344;
                                }
                                if (*(uint8_t *)(v478 + 44) != 1) goto L_b367;
                                v481 = local_4a8;
                                *(uint128_t *)local_5b8 = v107;
                                *(uint128_t *)local_578 = v481;
                                v482 = a4->f0x230_32;
                                v483 = (void *)a4->f0x240_64;
                                if (v482 == 0) {
                                    v484 = 0xffffffff;
                                } else {
                                    v485 = (uint8_t)v265 & 0x7f;
                                    v486 = v265 >> 7;
                                    for (;;) {
                                        v487 = v486 & (v482 - 1);
                                        v488 = v483 + (uint64_t)v487 * 2832;
                                        v489 = *(uint128_t *)v488;
                                        v490 = movemask8x16(v_eq8x16(v489, v_shuffle8x16(v485, v485, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v490 != 0) {
                                            v491 = (uint16_t)v490;
                                            do {
                                                v492 = ctz32(v491);
                                                if (*(uint32_u *)(v488 + 16 + (uint64_t)v492 * 176) == v265) {
                                                    v484 = v492 | (v487 << 4);
                                                    goto break_b356;
                                                }
                                                v493 = (v491 - 1) & v491;
                                                v491 = v493;
                                            } while (v491 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v489, v_neg8x16(v489), v489) & v_ne8x16(v489, 0)) != 0) {
                                            v484 = 0xffffffff;
                                            break;
                                        }
                                        v486 = v487 + 1;
                                    }
                                }
                            break_b356:
                                v494 = *(uint128_t *)local_548;
                                v495 = local_4a8;
                                v496 = *(ptr_u *)&local_628[104];
                                *(uint8_t *)local_4f8 = 0;
                                *(uint8_t *)&local_4f8[16] = 0;
                                v497 = v484 == -1;
                                v498 = a4->f0xd60_8;
                                local_358 = v495;
                                local_368 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                                v499 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v494, v494, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v500 = (void *)(v497 ? 0 : (v497 ? 0 : (uint64_t)(v484 & 0xf) * 176 + ((uint64_t)v483 + (uint64_t)(v484 >> 4) * 2832) + 16) + 16);
                                local_378 = v_fmuladd32x4(v_shuffle64x2(v499, v499, 1, 3), 0x4200000042000000, v494);
                                if ((uint8_t)sub_143993950(v500, local_5b8, local_578, v496, &local_378, &local_368, &local_358, v498, local_4f8) == 0) {
                                    if (*(uint8_t *)(v480 + 25) != 1) {
                                        sub_140a6c450(*(uint64_u *)(*(uint64_u *)&local_628[80] + 32), 0x6005d859);
                                        goto L_b367;
                                    }
                                    v501 = *(uint128_t *)local_548;
                                    v502 = local_4a8;
                                    local_398 = v107;
                                    local_388 = v502;
                                    v503 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v501, v501, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    local_3a8 = v_fmuladd32x4(v_shuffle64x2(v503, v503, 1, 3), 0x4200000042000000, v501);
                                    sub_143993ba0(&local_3a8, &local_398, &local_388, local_5b8, local_578);
                                } else {
                                    v504 = (struct s_1408b3fd0_53 *)sub_144dd7540(v496->f0x9c_32);
                                    if (v504 == NULL) {
                                        sub_1414791e0(*(uint64_u *)&local_548[16]);
                                    } else {
                                        v505 = (struct s_1408b3fd0_54 *)v504->f0x8a8_64;
                                        if (((v505 == NULL) | ((uint8_t)sub_1414791e0(*(uint64_u *)&local_548[16]) ^ 1)) == 0 && (uint8_t)(v505->f0xfa_8 - 7) <= 1) {
                                            v506 = *(uint32_u *)(v500 + 4);
                                            v507 = (uint64_t)v506 & 0x1ffff;
                                            if (v507 == 0x1ffff) {
                                                v508 = 0;
                                            } else {
                                                v509 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v506 >> 17) & 0x1f) << 3));
                                                if (v509 == NULL) {
                                                    v508 = 0;
                                                } else {
                                                    v510 = *(uint32_u *)(v509->f0x28_64 + (v507 << 2));
                                                    v511 = v509->f0x30_32;
                                                    v508 = (((v506 >> 22) ^ ((v510 >> 17) & 0x3ff)) | ((v510 & v511) ^ v511)) != 0 ? 0 : v509->f0x8_32 * (uint32_t)v507 + v509->f0x0_64;
                                                }
                                            }
                                            if (v508 == (uint64_t)v505) {
                                                if (0.7071f > *(float_u *)&local_578[8]) {
                                                    sub_140a6c450(*(uint64_u *)(*(uint64_u *)&local_628[80] + 32), 0x6005d859);
                                                    goto L_b367;
                                                }
                                            }
                                        }
                                    }
                                }
                                v512 = *(uint128_t *)local_578;
                                v513 = *(uint64_u *)&local_628[104];
                                v514 = *(ptr_u *)&local_628[80];
                                local_3b8 = 0x3f80000000000000;
                                *(uint128_t *)local_4f8 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v512, *(uint128_u *)local_5b8);
                                v515 = sub_143992b80(v513, v514, 0x6005d859, local_4f8, local_578, &local_3b8, 0x3f000000, 0x3f400000, v480);
                                *(uint8_t *)&local_628[78] = *(uint8_t *)&local_628[78] & (uint8_t)v515;
                                goto L_b367;
                            continue_1408b62f5:
                                v516 = (v475 - 1) & v475;
                                v475 = v516;
                            } while (v475 != 0);
                        }
                        if (movemask8x16(v_select8x16(v473, v_neg8x16(v473), v473) & v_ne8x16(v473, 0)) != 0) break;
                        v470 = v471 + 1;
                    }
                }
            break_b344:
                if ((uint8_t)v262 == 0) goto L_b367;
                v517 = v338->f0x0_32;
                if (v517 == 0) goto L_b367;
                v518 = (void *)v338->f0x10_64;
                v519 = 0xc00bb0;
                for (;;) {
                    v520 = v519 & (v517 - 1);
                    v521 = v518 + (uint64_t)v520 * 80;
                    v522 = *(uint128_t *)v521;
                    v523 = movemask8x16(v_eq8x16(v522, u128(0x5959595959595959, 0x5959595959595959)));
                    if (v523 != 0) {
                        v524 = (uint16_t)v523;
                        do {
                            v525 = ctz32(v524);
                            if (*(uint32_u *)(v521 + ((uint64_t)v525 << 2) + 16) != 0x6005d859) goto continue_1408b648e;
                            if ((v525 | (v520 << 4)) == -1) goto L_b367;
                            sub_140a6c450(*(uint64_u *)(*(uint64_u *)&local_628[80] + 32), 0x6005d859);
                            goto L_b367;
                        continue_1408b648e:
                            v526 = (v524 - 1) & v524;
                            v524 = v526;
                        } while (v524 != 0);
                    }
                    if (movemask8x16(v_select8x16(v522, v_neg8x16(v522), v522) & v_ne8x16(v522, 0)) != 0) break;
                    v519 = v520 + 1;
                }
            L_b367:
                v261 = v261 + 1;
            } while (v467);
            sub_144e2aa90(local_460);
            sub_140323580(*(uint64_u *)&local_518[24]);
            break;
        }
        v527 = v202;
        v528 = *(uint32_u *)v203;
        v529 = v202 == v528;
        *(uint32_u *)v203 = v529 ? v202 + 256 : v528;
        if (v202 != v528) {
            v202 = v529 ? v527 : (uint64_t)v528;
            continue;
        }
        v530 = ((uint32_t)v201->f0x98_64 >> 7) & 0xffffff;
        v531 = v201->f0x98_64;
        v532 = v530;
        while (v532 != 0) {
            if (v531 < 4294967296) {
                pause();
                v531 = v201->f0x98_64;
            } else {
                v533 = v201->f0x98_64;
                v534 = v531 == v533;
                v201->f0x98_64 = v534 ? v531 + -4294967296 : v533;
                v535 = v534 ? v531 : v533;
                if (v531 == v535) {
                    v202 = v527;
                    goto continue_b116;
                }
                v531 = v535;
            }
            v532 = v532 - 1;
        }
        v536 = v201->f0x98_64;
        do {
            *(uint64_u *)local_438 = v536;
            for (; v536 <= 4294967295; v536 = *(uint64_u *)local_438) {
                v537 = sub_140006180((void *)v201 + 152, 1, local_438);
                v203 = *(ptr_u *)&local_518[24];
                if ((uint8_t)v537 != 0) {
                    v202 = v527;
                    goto continue_b116;
                }
            }
            v538 = v201->f0x98_64;
            v539 = v536 == v538;
            v201->f0x98_64 = v539 ? v536 + -4294967296 : v538;
            v536 = v539 ? v536 : v538;
        } while (*(uint64_u *)local_438 != (uint64_t)v536);
        v202 = v527;
    }
    return *(uint8_t *)&local_628[78] & 1;
}
