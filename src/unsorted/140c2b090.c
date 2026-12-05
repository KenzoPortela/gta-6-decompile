#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c2b090.h"
#include "unsorted/140001000.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14001a900.h"
#include "unsorted/1400580f0.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140229980.h"
#include "unsorted/140336270.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/140417f30.h"
#include "unsorted/140458040.h"
#include "unsorted/140462760.h"
#include "unsorted/140880870.h"
#include "unsorted/140c2a750.h"
#include "unsorted/14178d820.h"
#include "unsorted/142074140.h"
#include "unsorted/143208290.h"
#include "unsorted/143ab9d00.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1451f1f10.h"
#include "unsorted/1451f1f90.h"
#include "unsorted/1451f2080.h"
#include "unsorted/1452444e0.h"
#include "unsorted/1452445a0.h"
#include "unsorted/14528ef00.h"
#include "unsorted/1453333f0.h"

uint64_t sub_140c2b090(struct s_140c2b090_0 *a1, struct s_140c2b090_1 *a2, struct s_140c2b090_2 *a3, struct s_140c2b090_3 *a4, uint64_t a5)
{
    struct s_140c2b090_32 *v1;
    struct s_140c2b090_33 *v2;
    uint64_t v3, v7, v83, v101, v118, v134, v142, v199, v203, v206, v220, v237, v273, v274, v321, v353,
        v354, v357, v367, v372, v373, v397, v398, v425, v426, v452, v498, v504;
    struct s_140c2b090_34 *v4, *v139, *v144, *v320;
    struct s_140c2b090_35 *v5;
    uint8_t v6;
    uint128_t v8, v9, v10, v11, v14, v16, v18, v20, v22, v24, v25, v28, v29, v30, v33, v34, v35, v36,
        v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v59,
        v62, v63, v64, v65, v66, v67, v68, v70, v71, v72, v73, v74, v75, v79, v80, v81, v82, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v102, v109, v114, v115,
        v116, v119, v120, v121, v122, v123, v124, v127, v129, v130, v131, v132, v133, v136, v137, v149,
        v150, v153, v155, v157, v167, v168, v169, v186, v187, v188, v190, v193, v200, v201, v204, v205,
        v212, v213, v214, v215, v216, v217, v218, v219, v221, v222, v223, v224, v225, v226, v227, v228,
        v229, v230, v231, v232, v233, v234, v235, v236, v238, v261, v262, v277, v278, v279, v280, v281,
        v282, v283, v284, v286, v287, v288, v289, v330, v331, v332, v333, v334, v335, v336, v337, v338,
        v339, v342, v344, v346, v349, v351, v358, v359, v371, v374, v375, v376, v377, v378, v379, v380,
        v381, v382, v383, v384, v385, v386, v387, v388, v389, v390, v395, v399, v401, v402, v403, v404,
        v405, v406, v408, v411, v413, v414, v419, v421, v422, v423, v424, v431, v432, v433, v434, v435,
        v436, v437, v438, v440, v445, v446, v450, v451, v454, v455, v457, v458, v459, v462, v463, v464,
        v465, v466, v469, v472, v473, v476, v477, v478, v479, v480, v481, v482, v483, v484, v486, v487,
        v488, v489, v490, v491, v492, v493, v494, v495, v496, v497, v499;
    void *v12, *v13, *v15, *v19, *v166, *v194, *v323, *v448, *v456, *v461, *v500, *v502, *v503;
    float v17, v21, v23, v100, v103, v104, v105, v106, v107, v108, v112, v113, v125, v126, v128, v151,
        v152, v154, v156, v160, v161, v162, v163, v164, v165, v170, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v196, v207, v239, v240, v241, v242, v243, v244,
        v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260,
        v263, v264, v265, v266, v267, v271, v272, v276, v285, v290, v291, v292, v293, v294, v295, v296,
        v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312,
        v313, v314, v315, v325, v326, v329, v340, v341, v343, v347, v348, v350, v352, v355, v360, v361,
        v362, v363, v364, v365, v366, v368, v370, v392, v393, v409, v410, v412, v415, v420, v427, v428,
        v429, v430, v439, v441, v442, v443, v444, v447, v460, v467, v468, v470, v471, v474, v506, v507,
        v508, v509, v510, v511, v512, v513, v514, v515, v516, v517, v518, v519, v520, v521, v522, v523,
        v524, v525, v526;
    uint32_t v26, v60, v61, v76, v77, v78, v117, v192, v197, v208, v268, v275, v318, v327, v345, v394,
        v396, v400, v407;
    uint8_t v27, v31, v56, v57, v58, v110, v111, v135, v138, v141, v143, v146, v147, v148, v185, v189,
        v269, v270, v316, v317, v356, v369, v505;
    bool v32, v41, v69, v191;
    struct s_140c2b090_41 *v140;
    struct s_140c2b090_48 *v145;
    struct s_140c2b090_38 *v158;
    struct s_140c2b090_39 *v159;
    struct s_143abe160_0 *v195;
    struct s_143abce80_2 *v198;
    struct s_143abe160_0 *v202;
    struct s_140c2b090_43 *v209;
    struct s_142074140_0 *v210;
    struct s_142074140_0 *v211;
    uint32_t v319, v391, v416, v418, v449;
    struct s_1451f2080_0 *v322;
    struct s_140c2b090_50 *v324;
    struct s_140c2b090_51 *v328;
    struct s_140c2b090_45 *v417;
    struct s_140c2b090_46 *v453;
    struct s_140c2b090_40 *v475;
    struct s_140c2b090_47 *v485;
    uint16_t v501;
    uint8_t local_458[8];
    uint64_t local_450;
    uint8_t local_419[9];
    uint8_t local_40e;
    uint8_t local_40d[5];
    uint8_t local_408[12];
    uint8_t local_3f9[77];
    uint8_t local_3ac[80];
    uint8_t local_35c[36];
    uint8_t local_338[32];
    uint8_t local_318[64];
    uint8_t local_2d8[80];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[116];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_140c2b090_32 *)a4->f0x0_64;
    *(ptr_u *)local_408 = v1;
    v2 = (struct s_140c2b090_33 *)sub_1450bd950(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v2 = (struct s_140c2b090_33 *)v2->f0x2148_64;
    *(ptr_u *)&local_419[1] = v2;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v2;
    }
    v3 = sub_140c2dc70(a3);
    v4 = (struct s_140c2b090_34 *)a4->f0x8_64;
    v5 = (struct s_140c2b090_35 *)a3->f0x8_64;
    v2 = (struct s_140c2b090_33 *)sub_1451f1f40(a2->f0x0_64, a2->f0x8_64, v4->f0x0_64, v4->f0x8_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v6 = a2->f0x39_8;
    v7 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)v6;
    if ((v6 & 2) != 0) {
        return v7;
    }
    if (v6 < 0) {
        a2->f0x44_f32 = a2->f0x44_f32 + -3.0f;
        v2 = (struct s_140c2b090_33 *)v7;
    } else {
        v8 = v5->f0x60_32;
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = *(uint128_t *)((void *)v2 + 32);
        v11 = *(uint128_t *)((void *)v2 + 48);
        v12 = (void *)a5;
        v13 = (void *)v2 + 64;
        v14 = *(uint128_t *)v13;
        v15 = (void *)v2 + 80;
        v16 = *(uint128_t *)v15;
        v17 = a2->f0x34_f32;
        *(ptr_u *)&local_3f9[25] = a3;
        v18 = v_fmuladd32x4(v9, v10, *(uint128_u *)v2);
        v19 = (void *)v2 + 16;
        v20 = v_fmuladd32x4(v9, v11, *(uint128_u *)v19);
        v21 = a2->f0x6c_f32;
        v22 = ~(uint128_t)(uint32_t)-(int32_t)(v21 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v21)), 0, 32);
        v23 = a2->f0x54_f32;
        v24 = ~(uint128_t)(uint32_t)-(int32_t)(v23 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v23)), 0, 32);
        v25 = *(uint128_t *)(v12 + 32);
        *(uint64_u *)&local_3f9[49] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_3f9[57] = 0x7fffffff7fffffff;
        v26 = movemask32x4(v_fcmp_olt32x4(v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        if (__builtin_expect(!!((~(uint8_t)v26 & 7) != 0), 0)) {
            v27 = 0;
        } else {
            v28 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > 1.1920929e-7f;
        }
        *(uint8_t *)local_419 = v27;
        v30 = *(uint128_t *)&a4->f0x90_32;
        v31 = (uint8_t)movemask32x4(v_fcmp_olt32x4(v30 & *(uint128_u *)&local_3f9[49], u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7;
        v32 = v27 == 0;
        if (v32) {
            v33 = 0;
        } else {
            v34 = (uint64_t)v25;
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34);
        }
        v39 = v_fsub32x4(v20, v18);
        v40 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < as_f32((uint32_t)v24)), v24, insert128(v22, as_u32(f32_min_x86(as_f32((uint32_t)v22), v17)), 0, 32));
        *(uint128_t *)local_338 = v33;
        v41 = v31 != 7;
        if (__builtin_expect(!!(v41), 0)) {
            v42 = 0;
        } else {
            v43 = (uint64_t)v30;
            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = rsqrtps(v46);
            v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
        }
        v48 = *(uint128_t *)((void *)v2 + 160);
        *(uint128_t *)&local_338[16] = v18;
        *(uint128_t *)&local_2d8[64] = v20;
        *(uint128_t *)&local_2d8[32] = v39;
        *(uint128_t *)local_2d8 = v48;
        v49 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = rsqrtps(v51);
        *(uint128_t *)&local_2d8[16] = v51;
        v53 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52);
        *(uint128_t *)&local_35c[4] = v53;
        if (v32 || v5->f0xac_8 == 0) {
            v54 = *(uint128_t *)local_2d8;
            v55 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v51) & v_fmul32x4(v53, v39);
        } else {
            v56 = a2->f0x40_8;
            if ((v56 & 0xc) != 0) {
                v57 = v56 & 8;
                v58 = v56 & 4;
                if (v57 >> 3 != v58 >> 2) {
                    if (v58 == 0) {
                        v59 = 0;
                    } else {
                        v59 = v5->f0xb0_32;
                    }
                    if (v57 == 0) {
                        v60 = 0;
                    } else {
                        v60 = v5->f0xb0_32;
                    }
                    local_450 = (uint64_t)v4;
                    *(uint32_u *)local_458 = v60;
                    goto L_b229;
                }
            }
            v61 = v5->f0xb0_32;
            local_450 = (uint64_t)v4;
            *(uint32_u *)local_458 = v61;
            v59 = v61;
        L_b229:
            sub_143208290(local_2d8, v2, v40, v59, *(uint64_u *)local_458, local_450);
            sub_144f7ac60(local_238);
            v62 = *(uint128_t *)local_238;
            v54 = *(uint128_t *)local_2d8;
            v27 = *(uint8_t *)local_419;
            v39 = *(uint128_t *)&local_2d8[32];
            v18 = *(uint128_t *)&local_338[16];
            v55 = v_fmuladd32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_shuffle32x4(v62, v62, 2, 0, 5, 7))));
        }
        v63 = (uint64_t)v54;
        v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = rsqrtps(v66);
        v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v63);
        v69 = (v27 & 1) == 0;
        if (v69) {
            v70 = 0xbf800000;
        } else {
            v71 = v_shuffle32x4(v_fmul32x4(v68 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)local_338), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v70 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        }
        *(uint128_t *)&local_3f9[1] = v70;
        if (v41) {
            v73 = 0xbf800000;
        } else {
            v74 = v_shuffle32x4(v_fmul32x4(v68, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v73 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        }
        v76 = *(uint32_u *)((void *)v2 + 152);
        v77 = a1->f0x258_32;
        if (v77 == 0) {
            v78 = a1->f0x24_32;
        } else {
            v78 = 0x3f800000;
        }
        v79 = (uint32_t)v40;
        v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
        if (__builtin_expect(!!((v76 & 0x20000) == 0), 0)) {
            v78 = 0x3f800000;
        }
        v81 = v_fmuladd32x4(v80, v_fsub32x4(v16, v14), v14);
        *(uint32_u *)&local_3ac[76] = v78;
        *(uint128_t *)&local_318[32] = v73;
        *(uint128_t *)&local_2d8[48] = v68;
        *(uint128_t *)&local_35c[20] = v55;
        *(uint128_t *)&local_3f9[33] = v54;
        *(ptr_u *)&local_3ac[28] = (void *)a4 + 144;
        *(uint128_t *)&local_318[48] = v_fmuladd32x4(v80, v39, v18);
        *(uint128_t *)&local_3ac[52] = v81;
        if (v69) {
            *(uint32_u *)&local_408[8] = 0;
            *(uint32_u *)&local_40d[1] = 0;
            *(uint128_t *)&local_3ac[4] = 0;
            *(uint64_u *)&local_3ac[36] = 0x3f800000;
            *(uint64_u *)&local_3ac[44] = 0;
            v82 = 0x3f800000;
        } else {
            v83 = sub_140c2dc50(*(uint32_u *)(a4->f0x10_64 + 348));
            *(uint32_u *)&local_40d[1] = 0;
            *(uint64_u *)&local_3ac[36] = 0x3f800000;
            *(uint64_u *)&local_3ac[44] = 0;
            if (__builtin_expect(!!(v77 != 0), 0)) {
                v84 = *(uint128_t *)local_338;
                v85 = *(uint128_t *)(*(uint64_u *)&local_3f9[25] + 96);
                v86 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)&local_318[48], v85), 0, 0, 1, 6, 3);
                v87 = v_shuffle32x4(v_fsub32x4(v81, v85), 0, 0, 1, 6, 3);
                v88 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                v91 = rsqrtps(v90);
                v92 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
                v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                v94 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v90), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v86), v84), v84), 0, 0, 1, 2, 7);
                v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                v96 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                v97 = rsqrtps(v96);
                v98 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v96), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v87), v84), v84), 0, 0, 1, 2, 7);
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                v100 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7))));
                if (!(v100 > -1.0f)) {
                    v101 = v83;
                    v102 = 0x40490fdb;
                } else if (!(1.0f > v100)) {
                    v101 = v83;
                    v102 = 0;
                } else {
                    v102 = acosf(v100);
                    v101 = __clobbered_rax;
                }
                *(uint32_u *)&local_408[8] = (v101 & 0xffffffffffffff00) | 1;
                if ((uint32_t)v83 > 3) {
                    v103 = as_f32((uint32_t)v102) * 57.295776f;
                    if ((uint32_t)v83 != 4) {
                        v104 = v103 + -22.0f;
                        if (v104 != 0.0f) {
                            v105 = v104 * -0.1f;
                            v106 = as_f32((uint32_t)~(int32_t)-(int32_t)(v105 < 0.0f) & as_u32(f32_min_x86(1.0f, v105)));
                        } else {
                            v106 = 0.0f;
                        }
                        *(uint32_u *)&local_40d[1] = 0x3f4ccccd;
                        *(uint128_t *)&local_3ac[36] = insert128(0x3f333333, as_u32(f32_fma(v106, 0.7f, 0.3f)), 0, 32);
                    } else {
                        v107 = v103 + -27.5f;
                        *(uint128_t *)&local_3ac[36] = 0;
                        if (v107 != 0.0f) {
                            v108 = v107 * -0.057142857f;
                            *(uint128_t *)&local_3ac[36] = ~insert128(v102, (uint32_t)-(int32_t)(v108 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v108)), 0, 32);
                        }
                        v109 = *(uint128_t *)&local_3ac[36];
                        *(uint32_u *)&local_40d[1] = 0x3f333333;
                        *(uint128_t *)&local_3ac[36] = insert128(v109, as_u32(f32_fma(0.7f, as_f32((uint32_t)v109), 0.3f)), 0, 32);
                    }
                }
                v55 = *(uint128_t *)&local_35c[20];
            } else {
                *(uint32_u *)&local_408[8] = 0;
            }
            v110 = a2->f0x40_8;
            if ((v110 & 4) != 0) {
                v55 = v55 ^ u128(0x8000000080000000, 0x8000000080000000);
                v111 = 1;
            } else {
                v111 = 1;
                if ((v110 & 8) == 0) {
                    v112 = a2->f0x54_f32 - as_f32((uint32_t)v40);
                    if (1e-6f >= f32_max_x86(as_f32(as_u32(v112) ^ 0x80000000), v112)) {
                        v55 = v55 ^ u128(0x8000000080000000, 0x8000000080000000);
                    } else {
                        v113 = a2->f0x6c_f32 - as_f32((uint32_t)v40);
                        if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v113) ^ 0x80000000), v113))) {
                            v114 = v_shuffle32x4(v_fmul32x4(v55, *(uint128_u *)local_338), 0, 0, 1, 2, 7);
                            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))) > 0.0f)) {
                                v55 = v55 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v111 = 0;
                            } else {
                                v111 = 0;
                            }
                        }
                    }
                }
            }
            v116 = *(uint128_t *)local_338;
            v117 = *(uint32_u *)&local_338[4];
            v118 = *(uint64_u *)atan2f;
            v119 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
            v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
            v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
            v122 = rsqrtps(v121);
            v123 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v121) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v122, v122), v121), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122), v55);
            v124 = ((fn_t)v118)(v123 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v123, v123, 1, 1, 7, 7), v122, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac));
            v125 = as_f32((uint32_t)v124) - as_f32((uint32_t)((fn_t)v118)((uint128_t)a4->f0x90_32 ^ u128(0x8000000080000000, 0x8000000080000000), a4->f0x94_32));
            v126 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v125), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v127 = fmodf(v126 + v125, 6.2831855f);
            v128 = as_f32((uint32_t)v127) - v126;
            v129 = v_shuffle32x4(v_fmul32x4(v54, v116), 0, 0, 1, 2, 7);
            v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
            v131 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7)))), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v132 = insert128(v127, as_u32(v128), 0, 32) & *(uint128_u *)&local_3f9[49];
            v133 = insert128(v131, as_u32(as_f32((uint32_t)v131) * as_f32((uint32_t)v_select32x4(insert128(v127, (uint32_t)-(int32_t)(v128 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v132, as_u32(as_f32((uint32_t)v132) * 57.295776f), 0, 32)))), 0, 32);
            *(uint128_t *)&local_3ac[4] = v133;
            if (__builtin_expect(!!((uint32_t)v3 > 0x1fffff), 1)) {
                v134 = a2->f0x60_64;
                v135 = (v134 != -1) & (a2->f0x50_32 != -1);
                v136 = v_shuffle32x4(v_fmul32x4(v42 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)&local_2d8[48]), 0, 0, 1, 2, 7);
                v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                *(uint32_u *)&local_3f9[73] = (uint32_t)v_fcmp_olt32x4(0x3e99999a, v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7))) | (uint32_t)v_fcmp_olt32x4(v133, (uint128_t)a1->f0x288_32);
                if (v135 != 1) {
                    v138 = 0;
                } else {
                    v139 = (struct s_140c2b090_34 *)a4->f0x8_64;
                    v140 = (struct s_140c2b090_41 *)sub_1451f1f90(v139->f0x0_64, v139->f0x8_64, v134);
                    if (v140 == NULL) {
                        v141 = 0;
                    } else {
                        v141 = (v140->f0x98_32 & 0x10003) == 0x10001;
                    }
                    v138 = v141 & *(uint8_t *)&local_3f9[73];
                }
                v142 = a2->f0x78_64;
                if (((v142 != -1) & (a2->f0x68_32 != -1)) != 1) {
                    v143 = 0;
                } else {
                    v144 = (struct s_140c2b090_34 *)a4->f0x8_64;
                    v145 = (struct s_140c2b090_48 *)sub_1451f1f90(v144->f0x0_64, v144->f0x8_64, v142);
                    if (v145 == NULL) {
                        v146 = 0;
                    } else {
                        v146 = (v145->f0x98_32 & 0x10003) == 0x10001;
                    }
                    v143 = v146 & *(uint8_t *)&local_3f9[73];
                }
                v147 = v138 | v143;
                v133 = *(uint128_t *)&local_3ac[4];
            } else {
                v147 = 0;
            }
            v148 = v147 & 1;
            v82 = sub_140c2dd70((uint8_t)v76, a1, v111, v133, v148);
            v149 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&local_3f9[33], *(uint128_u *)*(uint64_u *)&local_3ac[28]), 0, 0, 1, 2, 7);
            v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
            v151 = as_f32((uint32_t)v124) - as_f32((uint32_t)as_u128(atan2f(v116 ^ u128(0x8000000080000000, 0x8000000080000000), v117)));
            v152 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v151), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v153 = fmodf(v152 + v151, 6.2831855f);
            v154 = as_f32((uint32_t)v153) - v152;
            v155 = insert128(v153, as_u32(v154), 0, 32) & *(uint128_u *)&local_3f9[49];
            v156 = as_f32((uint32_t)v131) * as_f32((uint32_t)v_select32x4(insert128(v153, (uint32_t)-(int32_t)(v154 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v155, as_u32(as_f32((uint32_t)v155) * 57.295776f), 0, 32)));
            v157 = sub_140c2dd70((uint8_t)v76, a1, v111, v156, v148);
            if (((uint8_t)v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7)), 0) & (uint8_t)v_fcmp_ole32x4(v157, v82) & 1) == 0) {
                *(uint128_t *)&local_3ac[4] = insert128(v131, as_u32(v156), 0, 32);
                v82 = v157;
            }
        }
        v158 = *(ptr_u *)&local_419[1];
        v159 = (struct s_140c2b090_39 *)a5;
        if (((uint8_t)v3 & 1) != 0) {
            v160 = a1->f0x168_f32;
            v161 = a1->f0x16c_f32 - v160;
            if (v161 != 0.0f) {
                v162 = v159->f0x68_f32 - v160;
                if (v162 != 0.0f) {
                    v163 = v162 / v161;
                    v164 = as_f32((uint32_t)~(int32_t)-(int32_t)(v163 < 0.0f) & as_u32(f32_min_x86(1.0f, v163)));
                } else {
                    v164 = 0.0f;
                }
            } else {
                v164 = 0.0f;
            }
            v165 = a1->f0x174_f32;
            a2->f0x44_f32 = f32_fma(v164, a1->f0x170_f32 - v165, v165 + a2->f0x44_f32);
        }
        v166 = (void *)v159 + 32;
        if (((uint8_t)v3 & 2) != 0) {
            v167 = *(uint128_t *)v166;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v167 & *(uint128_u *)&local_3f9[49], u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v168 = v_shuffle32x4(v_fmul32x4(v167, v167), 0, 0, 1, 2, 7);
                v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7))) > 1.1920929e-7f) {
                    v170 = a1->f0x1c_f32;
                    if (v170 > 1.1920929e-7f) {
                        v171 = a1->f0x178_f32;
                        v172 = v159->f0x64_f32;
                        v173 = a1->f0x17c_f32 - v171;
                        if (v173 != 0.0f) {
                            v174 = v172 - v171;
                            if (v174 != 0.0f) {
                                v175 = v174 / v173;
                                v176 = as_f32((uint32_t)~(int32_t)-(int32_t)(v175 < 0.0f) & as_u32(f32_min_x86(1.0f, v175)));
                            } else {
                                v176 = 0.0f;
                            }
                        } else {
                            v176 = 0.0f;
                        }
                        v177 = a1->f0x180_f32;
                        v178 = a1->f0x190_f32;
                        v179 = f32_fma(v176, a1->f0x184_f32 - v177, v177) * v170;
                        v180 = a1->f0x194_f32 - v178;
                        if (v180 != 0.0f) {
                            v181 = *(float_u *)(a5 + 104) - v178;
                            if (v181 != 0.0f) {
                                v182 = v181 / v180;
                                v183 = as_f32((uint32_t)~(int32_t)-(int32_t)(v182 < 0.0f) & as_u32(f32_min_x86(1.0f, v182)));
                            } else {
                                v183 = 0.0f;
                            }
                        } else {
                            v183 = 0.0f;
                        }
                        v184 = a1->f0x188_f32;
                        v158 = *(ptr_u *)&local_419[1];
                        a2->f0x44_f32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v172 < f32_fma(v183, a1->f0x18c_f32 - v184, v184)), (uint128_t)as_u32(v179 + a1->f0x198_f32), (uint128_t)as_u32(v179))) + a2->f0x44_f32;
                    }
                }
            }
        }
        v185 = (a1->f0x258_32 != 0) & (uint8_t)(v3 >> 8);
        if (v185 == 1) {
            v186 = *(uint128_t *)v2;
            v187 = *(uint128_t *)v13;
            v188 = *(uint128_t *)v19;
            v189 = a2->f0x38_8;
            v190 = v_fadd32x4(v188, *(uint128_u *)v15);
            v191 = (a2->f0x40_8 & 4) == 0;
            v192 = v191 ? (uint32_t)(v189 >> 6) : (uint32_t)((v189 >> 4) & 3);
            v193 = *(uint32_u *)(v191 ? (uint64_t)&a2->f0x6c_32 : (uint64_t)&a2->f0x54_32);
            *(uint32_u *)&local_238[52] = 0xffffffff;
            *(uint32_u *)&local_238[112] = 0;
            *(ptr_u *)local_238 = v2;
            *(uint64_u *)&local_238[8] = a4->f0x8_64;
            *(ptr_u *)&local_238[16] = a1;
            v194 = *(ptr_u *)&local_3ac[28];
            *(uint128_t *)&local_238[64] = *(uint128_t *)((void *)v159 + 48);
            *(uint128_t *)&local_238[80] = *(uint128_t *)v166;
            *(uint128_t *)&local_238[96] = *(uint128_t *)v194;
            *(uint8_t *)&local_238[24] = v192;
            *(uint32_u *)&local_238[48] = v191;
            *(uint128_t *)&local_238[32] = v_fmuladd32x4(v_shuffle32x4(v193, v193, 0, 0, 0, 0), v_fadd32x4(v190, v_fsub32x4(v_fsub32x4(v_fsub32x4(v186, v187), v188), v186)), v187);
            sub_143abcaf0(local_238, v192);
            v159 = (struct s_140c2b090_39 *)a5;
            v158 = *(ptr_u *)&local_419[1];
            a2->f0x44_f32 = a2->f0x44_f32 + *(float_u *)&local_238[112];
        }
        if (((uint8_t)v3 & 0x10) != 0) {
            v195 = (struct s_143abe160_0 *)v159->f0x78_64;
            *(ptr_u *)local_318 = v195;
            if (v195 == NULL) {
                v196 = a2->f0x44_f32 + -9000.0f;
                a2->f0x44_f32 = v196;
            } else {
                v197 = a1->f0x18_32;
                v198 = (struct s_143abce80_2 *)a5;
                *(uint8_t *)local_40d = 0;
                v199 = *(uint64_u *)local_408;
                *(uint32_u *)local_3ac = v197;
                local_158 = *(uint128_t *)v198;
                ((uint64_t (*)(FD_ANYARGS))sub_143abce80)(v195, v197, v198, &local_158, v199, 1, local_40d,   &v200);
                v201 = *(uint32_u *)local_3ac;
                v202 = *(ptr_u *)local_318;
                local_40e = 0;
                v203 = *(uint64_u *)local_408;
                local_168 = *(uint128_t *)((void *)v198 + 16);
                ((uint64_t (*)(FD_ANYARGS))sub_143abce80)(v202, v201, v198, &local_168, v203, 1, &local_40e,   &v204);
                *(uint32_u *)local_35c = 0xc61c4000;
                if (a1->f0x258_32 == 0) {
                    v205 = 0xc61c4000;
                } else {
                    *(ptr_u *)local_238 = a2;
                    *(ptr_u *)&local_238[8] = local_419;
                    *(ptr_u *)&local_238[16] = a4;
                    *(ptr_u *)&local_238[24] = local_338;
                    *(ptr_u *)&local_238[32] = local_40d;
                    v206 = a5;
                    *(ptr_u *)&local_238[40] = &local_40e;
                    *(uint64_u *)&local_238[48] = v206;
                    *(ptr_u *)&local_238[56] = local_318;
                    *(ptr_u *)&local_238[64] = local_3ac;
                    *(ptr_u *)&local_238[72] = local_408;
                    *(ptr_u *)&local_238[80] = local_35c;
                    sub_143abcf30(local_238, 1);
                    sub_143abcf30(local_238, 0);
                    v205 = *(uint32_u *)local_35c;
                }
                if (!(as_f32((uint32_t)v200) >= as_f32((uint32_t)v204)) || !(as_f32((uint32_t)v200) >= as_f32((uint32_t)v205))) {
                    if (((uint8_t)(v_fcmp_ole32x4(v200, v204) & v_fcmp_ole32x4(v205, v204)) & 1) == 0) {
                        v204 = insert128(v200, (uint32_t)-(int32_t)(as_f32((uint32_t)v200) <= as_f32((uint32_t)v205)), 0, 32) & (insert128(v204, (uint32_t)-(int32_t)(as_f32((uint32_t)v204) <= as_f32((uint32_t)v205)), 0, 32) & v205);
                    }
                    v200 = v204;
                }
                if (*(uint8_t *)&local_408[8] != 0) {
                    v82 = insert128(v82, as_u32(f32_fma(as_f32((uint32_t)*(uint128_t *)&local_3ac[36]) - as_f32((uint32_t)v82), *(float_u *)&local_40d[1], as_f32((uint32_t)v82))), 0, 32);
                }
                v207 = as_f32((uint32_t)v82) * (f32_max_x86(as_f32((uint32_t)v200), 0.0f) * *(float_u *)&local_3ac[76]);
                a2->f0x44_f32 = v207 + a2->f0x44_f32;
                v208 = a1->f0x258_32;
                if (v208 != 0 && *(uint8_t *)local_419 == 1) {
                    v209 = (struct s_140c2b090_43 *)sub_143abd150(*(uint64_u *)&local_3f9[25], v208);
                    if (v209 != NULL) {
                        v210 = *(ptr_u *)local_408;
                        local_f8 = *(uint128_t *)&local_318[48];
                        if ((uint8_t)sub_143abd1a0(v209, &local_f8, v210) == 0) {
                            v211 = *(ptr_u *)local_408;
                            local_108 = *(uint128_t *)&local_3ac[52];
                            if ((uint8_t)sub_143abd1a0(v209, &local_108, v211) == 0) goto L_b113;
                        }
                        v212 = *(uint128_t *)((void *)v209 + 848);
                        v213 = v_shuffle32x4(v_fmul32x4(v212, v212), 0, 0, 1, 2, 7);
                        v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
                        v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
                        v216 = rsqrtps(v215);
                        local_178 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v216, v216), v215), u128(0x3f0000003f000000, 0x3f0000003f000000)), v216, v216), v212);
                        sub_1452445a0(local_238, &local_178);
                        v217 = v209->f0x348_32;
                        v218 = *(uint128_t *)&local_318[48];
                        v219 = *(uint128_t *)&local_3ac[52];
                        v220 = *(uint64_u *)local_408;
                        v221 = *(uint128_t *)&local_238[16];
                        v222 = *(uint128_t *)local_238;
                        v223 = *(uint128_t *)&local_238[32];
                        v224 = (uint32_t)v219;
                        v225 = v_shuffle32x4(v222, v223, 0, 4, 1, 5);
                        v226 = v_shuffle32x4(v221, 0, 0, 4, 1, 5);
                        v227 = v_shuffle32x4(v225, v226, 0, 4, 1, 5);
                        v228 = v_shuffle32x4(v225, v226, 2, 6, 3, 7);
                        v229 = v209->f0x340_32;
                        v230 = v209->f0x344_32;
                        v231 = v_shuffle32x4(v_shuffle32x4(v222, v223, 2, 6, 3, 7), v_shuffle32x4(v221, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v232 = (uint32_t)v218;
                        v233 = v_fmuladd32x4(v231, v_shuffle32x4(v217, v217, 0, 0, 0, 0), v_fmuladd32x4(v228, v_shuffle32x4(v230, v230, 0, 0, 0, 0), v_fmul32x4(v227, v_shuffle32x4(v229, v229, 0, 0, 0, 0))));
                        v234 = v_fneg32x4(v227);
                        v235 = v_fneg32x4(v228);
                        local_188 = v_shuffle32x4(v_fmuladd32x4(v231, v_shuffle32x4(v218, v218, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v235, v_shuffle32x4(v218, v218, 1, 1, 5, 5), v_fmuladd32x4(v234, v_shuffle32x4(v232, v232, 0, 0, 0, 0), v233)))), 0, 0, 1, 6, 3);
                        ((void (*)(FD_ANYARGS))sub_143abd4f0)(v209, &local_188, v220, local_238,   &v236);
                        v237 = *(uint64_u *)local_408;
                        local_198 = v_shuffle32x4(v_fmuladd32x4(v231, v_shuffle32x4(v219, v219, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v235, v_shuffle32x4(v219, v219, 1, 1, 5, 5), v_fmuladd32x4(v234, v_shuffle32x4(v224, v224, 0, 0, 0, 0), v233)))), 0, 0, 1, 6, 3);
                        ((void (*)(FD_ANYARGS))sub_143abd4f0)(v209, &local_198, v237, local_3f9,   &v238);
                        v239 = f32_max_x86(as_f32((uint32_t)v236), as_f32((uint32_t)v238));
                        if ((*(uint8_t *)((void *)v2 + 152) & 0xc) == 0) {
                            v240 = v209->f0x270_f32;
                            v241 = as_f32((uint32_t)(*(uint128_t *)&local_3ac[4] & *(uint128_u *)&local_3f9[49]));
                            if (!(v240 > v241)) {
                                v242 = v209->f0x274_f32;
                                if (!(v241 > v242)) {
                                    v243 = 1.0f;
                                    a2->f0x44_f32 = f32_fma(*(float_u *)((void *)a1 + ((uint64_t)v185 << 2) + 604), as_f32((uint32_t)v82), a2->f0x44_f32) + f32_max_x86(f32_fma(v243, v239, -v207), 0.0f);
                                } else {
                                    v244 = v241 - v242;
                                    if (v244 != 0.0f) {
                                        v245 = v209->f0x278_f32 - v242;
                                        if (v245 != 0.0f) {
                                            v246 = v244 / v245;
                                            v247 = as_f32((uint32_t)~(int32_t)-(int32_t)(v246 < 0.0f) & as_u32(f32_min_x86(1.0f, v246)));
                                        } else {
                                            v247 = 0.0f;
                                        }
                                    } else {
                                        v247 = 0.0f;
                                    }
                                    v248 = f32_fma(v247, v209->f0x280_f32 + -1.0f, 1.0f);
                                    a2->f0x44_f32 = f32_fma(*(float_u *)((void *)a1 + ((uint64_t)v185 << 2) + 604), as_f32((uint32_t)v82), a2->f0x44_f32) + f32_max_x86(f32_fma(v248, v239, -v207), 0.0f);
                                }
                            } else {
                                v249 = v209->f0x26c_f32;
                                v250 = v240 - v249;
                                if (v250 != 0.0f) {
                                    v251 = v241 - v249;
                                    if (v251 != 0.0f) {
                                        v252 = v251 / v250;
                                        v253 = as_f32((uint32_t)~(int32_t)-(int32_t)(v252 < 0.0f) & as_u32(f32_min_x86(1.0f, v252)));
                                    } else {
                                        v253 = 0.0f;
                                    }
                                } else {
                                    v253 = 0.0f;
                                }
                                v254 = v209->f0x27c_f32;
                                v255 = f32_fma(v253, 1.0f - v254, v254);
                                a2->f0x44_f32 = f32_fma(*(float_u *)((void *)a1 + ((uint64_t)v185 << 2) + 604), as_f32((uint32_t)v82), a2->f0x44_f32) + f32_max_x86(f32_fma(v255, v239, -v207), 0.0f);
                            }
                        } else {
                            v256 = 1.0f;
                            a2->f0x44_f32 = f32_fma(*(float_u *)((void *)a1 + ((uint64_t)v185 << 2) + 604), as_f32((uint32_t)v82), a2->f0x44_f32) + f32_max_x86(f32_fma(v256, v239, -v207), 0.0f);
                        }
                    }
                }
            L_b113:
                if ((a2->f0x39_8 & 0x40) != 0) {
                    v257 = a2->f0x44_f32 + a1->f0x264_f32;
                    a2->f0x44_f32 = v257;
                }
            }
            if (__builtin_expect(!!(!(as_f32((uint32_t)*(uint128_t *)&local_3f9[1]) > 0.0f) || (*(uint8_t *)((void *)v2 + 152) & 0xc) != 0), 1)) {
                v258 = a1->f0x1d4_f32;
                if (!(v258 > *(float_u *)&local_3f9[1])) {
                    v158 = *(ptr_u *)&local_419[1];
                    v159 = (struct s_140c2b090_39 *)a5;
                } else if (!(v258 > *(float_u *)&local_318[32])) {
                    v158 = *(ptr_u *)&local_419[1];
                    v159 = (struct s_140c2b090_39 *)a5;
                } else {
                    v259 = a2->f0x44_f32 + a1->f0x1d0_f32;
                    a2->f0x44_f32 = v259;
                    v158 = *(ptr_u *)&local_419[1];
                    v159 = (struct s_140c2b090_39 *)a5;
                }
            } else if (((uint8_t)v3 & 0x40) == 0) {
                v158 = *(ptr_u *)&local_419[1];
                v159 = (struct s_140c2b090_39 *)a5;
            } else {
                v260 = a1->f0x1a0_f32;
                v261 = *(uint128_t *)a5;
                v262 = v261 & *(uint128_u *)&local_3f9[49];
                if (!(v260 > as_f32((uint32_t)v262))) {
                    v158 = *(ptr_u *)&local_419[1];
                    v159 = (struct s_140c2b090_39 *)a5;
                } else {
                    v263 = a1->f0x1a8_f32;
                    if (!(v263 > 1.1920929e-7f)) {
                        v158 = *(ptr_u *)&local_419[1];
                        v159 = (struct s_140c2b090_39 *)a5;
                    } else {
                        if (__builtin_expect(!!(v260 != 0.0f), 0)) {
                            if (f32_lessgreater(as_f32((uint32_t)v261), 0.0f) || f32_unordered(as_f32((uint32_t)v261), 0.0f)) {
                                v264 = as_f32((uint32_t)v262) / v260;
                                v265 = as_f32((uint32_t)(~insert128(v262, (uint32_t)-(int32_t)(v264 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v264)), 0, 32)));
                            } else {
                                v265 = 0.0f;
                            }
                        } else {
                            v265 = 0.0f;
                        }
                        v266 = a1->f0x1a4_f32;
                        v267 = f32_fma(1.0f - v265, v263 - v266, v266 + as_f32((uint32_t)-(int32_t)(as_f32((uint32_t)v262) <= 1.1920929e-7f) & 0x3d4ccccd) + a2->f0x44_f32);
                        a2->f0x44_f32 = v267;
                        v158 = *(ptr_u *)&local_419[1];
                        v159 = (struct s_140c2b090_39 *)a5;
                    }
                }
            }
        }
        if ((v3 >> 10) & 1) {
            v268 = movemask32x4(v_fcmp_olt32x4(*(uint128_t *)&local_3f9[49] & *(uint128_u *)((void *)v158 + 0x35980), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            if ((~(uint8_t)v268 & 7) != 0) {
                v158 = *(ptr_u *)&local_419[1];
                v269 = 0;
            } else {
                v270 = *(uint8_t *)((void *)v2 + 148);
                v269 = v270 != 3;
                if (__builtin_expect(!!(v270 == 3), 0)) {
                    v271 = a1->f0x15c_f32;
                    a2->f0x44_f32 = v271 + a2->f0x44_f32;
                    v158 = *(ptr_u *)&local_419[1];
                    v159 = (struct s_140c2b090_39 *)a5;
                } else {
                    v272 = a1->f0x154_f32;
                    v273 = a2->f0x0_64;
                    v274 = *(uint64_u *)(*(uint64_u *)&local_419[1] + 0x35990);
                    if (v274 == v273) {
                        a2->f0x44_f32 = v272 + a2->f0x44_f32;
                        v158 = *(ptr_u *)&local_419[1];
                        v159 = (struct s_140c2b090_39 *)a5;
                    } else {
                        v275 = *(uint32_u *)((void *)v2 + 152);
                        v276 = v272 * a1->f0x158_f32;
                        if ((((int8_t)v275 > -1) & ((uint32_t)v273 == (uint32_t)(v274 >> 32))) != 0) {
                            a2->f0x44_f32 = v276 + a2->f0x44_f32;
                            v158 = *(ptr_u *)&local_419[1];
                            v159 = (struct s_140c2b090_39 *)a5;
                        } else if ((((uint32_t)(v273 >> 32) ^ (uint32_t)v274) | (v275 & 0x100)) == 0) {
                            a2->f0x44_f32 = v276 + a2->f0x44_f32;
                            v158 = *(ptr_u *)&local_419[1];
                            v159 = (struct s_140c2b090_39 *)a5;
                        } else {
                            v269 = 0;
                            v158 = *(ptr_u *)&local_419[1];
                            v159 = (struct s_140c2b090_39 *)a5;
                        }
                    }
                }
            }
        } else {
            v269 = 0;
        }
        if (__builtin_expect(!!((v3 >> 9) & 1), 0)) {
            v277 = *(uint128_t *)((void *)v158 + 0x35980);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v277 & *(uint128_u *)&local_3f9[49], u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v278 = *(uint128_t *)&local_3f9[33];
                v279 = v_shuffle32x4(v_fmul32x4(v278, v278), 0, 0, 1, 2, 7);
                v280 = v_fadd32x4(v_shuffle32x4(v279, v279, 0, 2, 4, 6), v_shuffle32x4(v279, v279, 1, 3, 5, 7));
                v281 = v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7));
                v282 = rsqrtps(v281);
                v283 = v_shuffle32x4(v_fmul32x4(v277, v277), 0, 0, 1, 2, 7);
                v284 = v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
                v285 = a1->f0x164_f32;
                v286 = v_fadd32x4(v_shuffle32x4(v284, v284, 0, 2, 4, 6), v_shuffle32x4(v284, v284, 1, 3, 5, 7));
                v287 = rsqrtps(v286);
                v288 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v278, v277), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v282, v282), v281), u128(0x3f0000003f000000, 0x3f0000003f000000)), v282, v282)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v287, v287), v286), u128(0x3f0000003f000000, 0x3f0000003f000000)), v287, v287)), 0, 0, 1, 2, 7);
                v289 = v_fadd32x4(v_shuffle32x4(v288, v288, 0, 2, 4, 6), v_shuffle32x4(v288, v288, 1, 3, 5, 7));
                v290 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7)));
                if (v290 >= v285) {
                    v291 = (v290 - v285) / (1.0f - v285);
                    v292 = f32_fma(v291, -6.0f, 1.5f);
                    if (!(0.25f > v291)) {
                        v293 = f32_fma(v291, 0.75f, -0.75f) / (1.0f - (v291 + v292)) + 1.0f;
                    } else {
                        v293 = v291 * 0.25f / (v292 + v291);
                    }
                    v158 = *(ptr_u *)&local_419[1];
                    a2->f0x44_f32 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v293 < 0.0f) & as_u32(f32_min_x86(1.0f, v293))), a1->f0x160_f32, a2->f0x44_f32);
                }
            }
        }
        if (__builtin_expect(!!((int8_t)v3 < 0 && *(uint8_t *)local_419 == 1), 1)) {
            v294 = a1->f0x1e8_f32;
            v295 = a1->f0x1ec_f32 - v294;
            if (__builtin_expect(!!(f32_max_x86(v295, 0.0f) > 1.1920929e-7f), 1)) {
                v296 = a1->f0x1e0_f32;
                v297 = a1->f0x1e4_f32 - v296;
                if (v297 != 0.0f) {
                    v298 = as_f32((uint32_t)*(uint128_t *)&local_318[32]) - v296;
                    if (v298 != 0.0f) {
                        v299 = v298 / v297;
                        v300 = as_f32((uint32_t)~(int32_t)-(int32_t)(v299 < 0.0f) & as_u32(f32_min_x86(1.0f, v299)));
                    } else {
                        v300 = 0.0f;
                    }
                } else {
                    v300 = 0.0f;
                }
                if (__builtin_expect(!!((*(uint8_t *)((void *)v2 + 152) & 0xc) == 0), 0)) {
                    v301 = 0.0f;
                } else {
                    v301 = a1->f0x1f0_f32;
                }
                v158 = *(ptr_u *)&local_419[1];
                a2->f0x44_f32 = f32_fma(v300, v295, v294) + a2->f0x44_f32 + v301;
            }
        }
        if (((uint8_t)v3 & 8) != 0 && *(uint8_t *)local_419 == 1) {
            v302 = a1->f0x20_f32;
            if (v302 > 1.1920929e-7f) {
                v303 = a1->f0x1b0_f32;
                v304 = a1->f0x1b4_f32 - v303;
                if (v304 != 0.0f) {
                    v305 = as_f32((uint32_t)*(uint128_t *)&local_3f9[1]) - v303;
                    if (v305 != 0.0f) {
                        v306 = v305 / v304;
                        v307 = as_f32((uint32_t)~(int32_t)-(int32_t)(v306 < 0.0f) & as_u32(f32_min_x86(1.0f, v306)));
                    } else {
                        v307 = 0.0f;
                    }
                } else {
                    v307 = 0.0f;
                }
                v308 = a1->f0x1b8_f32;
                v158 = *(ptr_u *)&local_419[1];
                v309 = f32_fma(f32_fma(v307, a1->f0x1bc_f32 - v308, v308), v302, a2->f0x44_f32);
                a2->f0x44_f32 = v309;
                if (v269 == 0) {
                    v310 = a1->f0x1c0_f32;
                    if (v310 > *(float_u *)&local_3f9[1]) {
                        v311 = as_f32((uint32_t)*(uint128_t *)&local_3f9[1]) - v310;
                        if (v311 != 0.0f) {
                            v312 = a1->f0x1c4_f32 - v310;
                            if (v312 != 0.0f) {
                                v313 = v311 / v312;
                                v314 = as_f32((uint32_t)~(int32_t)-(int32_t)(v313 < 0.0f) & as_u32(f32_min_x86(1.0f, v313)));
                            } else {
                                v314 = 0.0f;
                            }
                        } else {
                            v314 = 0.0f;
                        }
                        v315 = a1->f0x1c8_f32;
                        v158 = *(ptr_u *)&local_419[1];
                        a2->f0x44_f32 = f32_fma(v314, a1->f0x1cc_f32 - v315, v315 + v309);
                    }
                }
            }
        }
        if (__builtin_expect(!!((v3 >> 14) & 1), 0)) {
            v316 = a2->f0x39_8;
            if (__builtin_expect(!!((v316 & 0x30) != 0 && (*(uint8_t *)((void *)v2 + 152) & 0xc) == 0), 0)) {
                if (*(uint8_t *)local_419 != 1) {
                    v317 = 0;
                } else {
                    v318 = a2->f0x3c_32;
                    *(uint32_u *)&local_3ac[4] = v318;
                    v319 = v318 << 30;
                    if (v319 != -1073741824) {
                        v320 = (struct s_140c2b090_34 *)a4->f0x8_64;
                        v321 = *(uint64_u *)(v319 == 0 ? (uint64_t)&a2->f0x60_64 : (uint64_t)&a2->f0x78_64);
                        v322 = (struct s_1451f2080_0 *)v320->f0x0_64;
                        v323 = (void *)v320->f0x8_64;
                        *(ptr_u *)&local_3f9[1] = v322;
                        v324 = (struct s_140c2b090_50 *)sub_1451f1f90(v322, v323, v321);
                        if (v324 == NULL) {
                            v325 = 0.0f;
                        } else {
                            v326 = f32_max_x86(v324->f0x80_f32, v324->f0x88_f32);
                            v327 = (int8_t)((uint8_t)(v319 >> 30) + 1) % 2;
                            v328 = (struct s_140c2b090_51 *)sub_145333a50(*(uint64_u *)&local_3f9[1], v324, v327);
                            if (__builtin_expect(!!(v328 == NULL), 0)) {
                                v329 = 0.0f;
                            } else {
                                v329 = f32_max_x86(v328->f0x80_f32, v328->f0x88_f32);
                            }
                            v325 = f32_max_x86(v326, v329);
                        }
                        v330 = *(uint128_t *)v166;
                        v331 = v_shuffle32x4(v_fmul32x4(v330, v330), 0, 0, 1, 2, 7);
                        v332 = v_fadd32x4(v_shuffle32x4(v331, v331, 0, 2, 4, 6), v_shuffle32x4(v331, v331, 1, 3, 5, 7));
                        v333 = v_fadd32x4(v_shuffle32x4(v332, v332, 0, 2, 4, 6), v_shuffle32x4(v332, v332, 1, 3, 5, 7));
                        v334 = rsqrtps(v333);
                        v335 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v334, v334), v333), u128(0x3f0000003f000000, 0x3f0000003f000000)), v334, v334);
                        v336 = v_fmul32x4(v335, v330);
                        v337 = atan2f(v_fmuladd32x4(v_fneg32x4(v330), v335, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v336, v336, 1, 1, 3, 3));
                        if ((*(uint32_u *)&local_3ac[4] & 3) != 1) {
                            v338 = *(uint128_t *)&local_35c[20];
                            v339 = v338 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v340 = as_f32((uint32_t)v337) - as_f32((uint32_t)as_u128(atan2f(v338, v_shuffle32x4(v339, v339, 1, 1, 7, 7))));
                            v341 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v340), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                            v342 = fmodf(v341 + v340, 6.2831855f);
                            v343 = as_f32((uint32_t)v342) - v341;
                            v344 = v_select32x4(insert128(v342, (uint32_t)-(int32_t)(v343 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v342, as_u32(v343), 0, 32));
                            v345 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v344)), insert128(v344, as_u32(as_f32((uint32_t)v344) + -6.2831855f), 0, 32), v344);
                        } else {
                            v346 = *(uint128_t *)&local_35c[20];
                            v347 = as_f32((uint32_t)v337) - as_f32((uint32_t)as_u128(atan2f(v346 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v346, v346, 1, 1, 3, 3))));
                            v348 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v347), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                            v349 = fmodf(v348 + v347, 6.2831855f);
                            v350 = as_f32((uint32_t)v349) - v348;
                            v351 = v_select32x4(insert128(v349, (uint32_t)-(int32_t)(v350 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v349, as_u32(v350), 0, 32));
                            v345 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v351)), v351, insert128(v351, as_u32(as_f32((uint32_t)v351) + 6.2831855f), 0, 32));
                        }
                        v352 = as_f32(v345 & (uint32_t)*(uint128_u *)&local_3f9[49]) * 57.295776f;
                        if (!(v352 > 60.0f) || !(160.0f > v352)) {
                            v317 = 0;
                        } else {
                            v317 = v325 > a4->f0x60_f32;
                        }
                    } else {
                        v317 = 0;
                    }
                }
                if ((~a2->f0x40_8 & 3) != 0) {
                    v158 = *(ptr_u *)&local_419[1];
                    v159 = (struct s_140c2b090_39 *)a5;
                    if (v317 != 0) {
                        v353 = 516;
                        a2->f0x44_f32 = a2->f0x44_f32 + *(float_u *)((void *)a1 + v353);
                    } else if ((v316 & 0x20) != 0) {
                        v354 = 512;
                        a2->f0x44_f32 = a2->f0x44_f32 + *(float_u *)((void *)a1 + v354);
                    }
                } else {
                    v158 = *(ptr_u *)&local_419[1];
                    v159 = (struct s_140c2b090_39 *)a5;
                    v355 = as_f32((uint32_t)*(uint128_t *)&local_2d8[16]);
                    v356 = (0.3f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v355) & as_u32(v355 * *(float_u *)&local_35c[4]))) | ((v316 & 0x20) >> 5);
                    if (((v317 | v356) & 1) != 0) {
                        v357 = ((uint64_t)(v356 ^ 1) << 2) + 512;
                        a2->f0x44_f32 = a2->f0x44_f32 + *(float_u *)((void *)a1 + v357);
                    }
                }
            }
        }
        if ((v3 >> 13) & 1 && (*(uint8_t *)((void *)v2 + 152) & 0xc) != 0) {
            v358 = v_shuffle32x4(v_fmul32x4(*(uint128_u *)*(uint64_u *)&local_3ac[28] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)&local_3f9[33]), 0, 0, 1, 2, 7);
            v359 = v_fadd32x4(v_shuffle32x4(v358, v358, 0, 2, 4, 6), v_shuffle32x4(v358, v358, 1, 3, 5, 7));
            v360 = as_f32((uint32_t)as_u128(acosf(v_fadd32x4(v_shuffle32x4(v359, v359, 0, 2, 4, 6), v_shuffle32x4(v359, v359, 1, 3, 5, 7))))) * 57.295776f;
            v361 = a1->f0x1f4_f32;
            if (!(v360 > v361)) {
                v362 = 0.0f;
            } else {
                v363 = v360 - v361;
                if (v363 != 0.0f) {
                    v364 = a1->f0x1f8_f32 - v361;
                    if (v364 != 0.0f) {
                        v365 = v363 / v364;
                        v366 = as_f32((uint32_t)~(int32_t)-(int32_t)(v365 < 0.0f) & as_u32(f32_min_x86(1.0f, v365)));
                    } else {
                        v366 = 0.0f;
                    }
                } else {
                    v366 = 0.0f;
                }
                v362 = v366 * a1->f0x1fc_f32;
            }
            v158 = *(ptr_u *)&local_419[1];
            v159 = (struct s_140c2b090_39 *)a5;
            a2->f0x44_f32 = v362 + a2->f0x44_f32;
        }
        if (__builtin_expect(!!((v3 >> 12) & 1), 0)) {
            v367 = a4->f0x28_64;
            *(uint64_u *)&local_3ac[4] = v367;
            if (v367 != 0) {
                v368 = a1->f0x21c_f32;
                v369 = a2->f0x38_8;
                *(uint8_t *)&local_35c[4] = v369;
                if ((v369 & 0x30) == 0) {
                    v370 = as_f32(as_u32(v368) ^ 0x80000000);
                } else {
                    v370 = v368;
                }
                v371 = *(uint128_u *)&local_3f9[33] ^ u128(0x8000000080000000, 0x8000000080000000);
                if ((a2->f0x40_8 & 0xc) == 0) {
                    v372 = 528;
                    v373 = 524;
                } else {
                    v374 = (uint128_t)as_u32(v370 * 0.017453292f);
                    v375 = (uint128_t)as_u32(v370 * 0.01111111f);
                    v376 = v_shuffle32x4(v375, v375, 0, 0, 0, 0);
                    v377 = (v376 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v378 = v_ftosi_rtz32x4(v_fadd32x4(v376, v377));
                    v379 = v_sitof32x4(v378);
                    v380 = v_fmuladd32x4(v379, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v379, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v374, v374, 0, 0, 0, 0)));
                    v381 = v_fmul32x4(v380, v380);
                    v382 = v_fmuladd32x4(v_fmul32x4(v381, v380), v_fmuladd32x4(v381, v_fmuladd32x4(v381, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v380);
                    v383 = v378 & u128(0x100000001, 0x100000001);
                    v384 = v_fmuladd32x4(v381, v_fmuladd32x4(v381, v_fmuladd32x4(v381, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v385 = v_select32x4(v_eq32x4(v383, 0), v382, v384);
                    v386 = v_select32x4(v_sub32x4(0, v383), v382, v384);
                    v387 = v_fmul32x4(v_select32x4(v_eq32x4(v378 & u128(0x200000002, 0x200000002), 0), v385, v385 ^ u128(0x8000000080000000, 0x8000000080000000)), v371);
                    v388 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v378, v_eq32x4(v377, v377)) & u128(0x200000002, 0x200000002), 0), v386, v386 ^ u128(0x8000000080000000, 0x8000000080000000)), v371);
                    v389 = v_shuffle32x4(v388, v388, 1, 0, 7, 7);
                    v390 = v_fadd32x4(v387, v389);
                    v371 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v389, v387), v390, 0, 4, 1, 5), v_shuffle32x4(v371, v390, 2, 1, 5, 7), 2, 1, 4, 6);
                    v372 = 536;
                    v373 = 532;
                }
                *(uint128_t *)local_238 = 0;
                *(uint32_u *)&local_238[16] = 0;
                local_1a8 = v371;
                sub_1452444e0(local_238, &local_1a8);
                v391 = *(uint32_u *)(*(uint64_u *)&local_3ac[4] + 1440);
                if (v391 < 1) {
                    *(uint64_u *)&local_3f9[33] = 0;
                    *(uint64_u *)&local_3f9[1] = 0;
                    *(uint32_u *)&local_3ac[52] = 0;
                } else {
                    v392 = *(float_u *)((void *)a1 + v372);
                    if ((*(uint8_t *)&local_35c[4] & 0x30) == 0) {
                        v393 = v392;
                    } else {
                        v393 = v368 + v392;
                    }
                    if (*(uint8_t *)&local_35c[4] >= 64) {
                        v392 = v392 - v370;
                    }
                    v394 = *(uint32_u *)((void *)a1 + v373);
                    v395 = *(uint128_t *)local_238;
                    v396 = *(uint32_u *)&local_238[16];
                    *(uint32_u *)&local_3ac[52] = 0;
                    *(uint64_u *)&local_3f9[1] = 0;
                    *(uint64_u *)&local_3f9[33] = 0;
                    *(uint64_u *)&local_35c[4] = ((int64_t)v391 << 4) + ((int64_t)v391 << 7);
                    *(uint32_u *)&local_318[32] = v394;
                    v397 = 0;
                    do {
                        v398 = *(uint64_u *)&local_3ac[4] + v397;
                        v399 = *(uint128_t *)(v398 + 128);
                        v400 = *(uint32_u *)(v398 + 112);
                        *(uint128_t *)local_318 = 0;
                        *(uint32_u *)&local_318[16] = 0;
                        v401 = v_shuffle32x4(v_fsub32x4(v399, *(uint128_u *)&local_318[48]), 0, 0, 1, 6, 3);
                        v402 = v_shuffle32x4(v_fmul32x4(v401, v401), 0, 0, 1, 2, 7);
                        v403 = v_fadd32x4(v_shuffle32x4(v402, v402, 0, 2, 4, 6), v_shuffle32x4(v402, v402, 1, 3, 5, 7));
                        v404 = v_fadd32x4(v_shuffle32x4(v403, v403, 0, 2, 4, 6), v_shuffle32x4(v403, v403, 1, 3, 5, 7));
                        v405 = rsqrtps(v404);
                        local_268 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v405, v405), v404), u128(0x3f0000003f000000, 0x3f0000003f000000)), v405, v405), v401);
                        sub_1452444e0(local_318, &local_268);
                        local_278 = v395;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_278, v396, 1,   &v406);
                        v407 = *(uint32_u *)&local_318[16];
                        local_288 = *(uint128_t *)local_318;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_288, v407, 1,   &v408);
                        v409 = as_f32((uint32_t)v408) - as_f32((uint32_t)v406);
                        v410 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v409), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v411 = fmodf(v410 + v409, 6.2831855f);
                        v412 = as_f32((uint32_t)v411) - v410;
                        v413 = insert128(0x42652ee0, as_u32(57.295776f * v412), 0, 32);
                        v414 = insert128(v411, (uint32_t)-(int32_t)(v412 <= -3.1415927f), 0, 32);
                        v415 = as_f32((uint32_t)v_select32x4(v414, u128(0x4334000043340000, 0x4334000043340000), v413));
                        if (__builtin_expect(!!(v415 > v392 || as_f32(as_u32(v393) ^ 0x80000000) > v415), 0)) {
                            *(uint64_u *)&local_3f9[33] = (uint32_t)*(uint64_u *)&local_3f9[33] + v400;
                        } else if (!(as_f32((uint32_t)v_select32x4(v414, u128(0x4334000043340000, 0x4334000043340000), v413 & *(uint128_u *)&local_3f9[49])) > *(float_u *)&local_318[32])) {
                            *(uint32_u *)&local_3ac[52] = *(uint32_u *)&local_3ac[52] + v400;
                        } else {
                            *(uint64_u *)&local_3f9[1] = (uint32_t)*(uint64_u *)&local_3f9[1] + v400;
                        }
                        v397 = v397 + 144;
                    } while (*(uint64_u *)&local_35c[4] != v397);
                }
                v416 = (uint32_t)*(uint64_u *)&local_3f9[33] + (uint32_t)*(uint64_u *)&local_3f9[1] + *(uint32_u *)&local_3ac[52];
                if (v416 != 0) {
                    a2->f0x44_f32 = f32_fma((float)*(int32_u *)&local_3f9[33], a1->f0x228_f32, f32_fma((float)*(int32_u *)&local_3f9[1], a1->f0x224_f32, (float)*(int32_u *)&local_3ac[52] * a1->f0x220_f32)) * a1->f0x208_f32 / (float)v416 + a2->f0x44_f32;
                }
                v158 = *(ptr_u *)&local_419[1];
                v159 = (struct s_140c2b090_39 *)a5;
            }
        }
        if (__builtin_expect(!!((int16_t)v3 < 0), 1)) {
            v417 = (struct s_140c2b090_45 *)a4->f0x30_64;
            if (v417 != NULL) {
                v418 = v417->f0x140_32;
                if (v418 >= 1) {
                    v419 = *(uint128_t *)&local_2d8[16];
                    v420 = *(float_u *)&g_149a62888;
                    v421 = *(uint128_u *)&local_338[16];
                    v422 = *(uint128_u *)&local_2d8[64];
                    v423 = v_shuffle64x2(v422, v422, 1, 0);
                    v424 = rcpps(v419);
                    v425 = 0;
                    do {
                        v426 = a4->f0x30_64 + v425;
                        v427 = *(float_u *)(v426 + 8);
                        v428 = v427 + *(float_u *)(v426 + 20);
                        v429 = as_f32((uint32_t)v_shuffle64x2(v421, v421, 1, 0));
                        if (v428 > v429 && v428 > as_f32((uint32_t)v423)) goto continue_b174;
                        v430 = v427 + *(float_u *)(v426 + 16);
                        if (v429 > v430 && as_f32((uint32_t)v423) > v430) goto continue_b174;
                        v431 = *(uint128_t *)v426;
                        v432 = *(uint128_t *)&local_338[16];
                        v433 = *(uint128_t *)&local_2d8[32];
                        v434 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v431, v432), v433), 0, 0, 1, 2, 7);
                        v435 = v_fadd32x4(v_shuffle32x4(v434, v434, 0, 2, 4, 6), v_shuffle32x4(v434, v434, 1, 3, 5, 7));
                        v436 = v_fadd32x4(v431, v_fmuladd32x4(v_fneg32x4(v433), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v419) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v424, v419 ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v424, v424), v_fadd32x4(v_shuffle32x4(v435, v435, 0, 2, 4, 6), v_shuffle32x4(v435, v435, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v432)));
                        v437 = v_fmul32x4(v436, v436);
                        v438 = v_fadd32x4(v_shuffle32x4(v437, v437, 0, 2, 4, 6), v_shuffle32x4(v437, v437, 1, 3, 5, 7));
                        v439 = as_f32(rsqrtss((uint32_t)v438));
                        v440 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v438)), 0, 32) & insert128(v438, as_u32(f32_fma(f32_fma(-0.5f, v439 * v439 * as_f32((uint32_t)v438), 0.5f), v439, v439) * as_f32((uint32_t)v438)), 0, 32);
                        if (as_f32((uint32_t)v440) > v420) goto continue_b174;
                        v441 = a1->f0x240_f32;
                        v442 = a1->f0x244_f32 - v441;
                        if (v442 != 0.0f) {
                            v443 = as_f32((uint32_t)v440) - v441;
                            if (v443 != 0.0f) {
                                v444 = v443 / v442;
                                v445 = ~insert128(v440, (uint32_t)-(int32_t)(v444 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v444)), 0, 32);
                            } else {
                                v445 = 0;
                            }
                        } else {
                            v445 = 0;
                        }
                        v446 = sub_14528ef00(*(uint64_u *)&g_149aae578, 7, v445);
                        v447 = a1->f0x238_f32;
                        a2->f0x44_f32 = f32_fma(as_f32((uint32_t)v446), a1->f0x23c_f32 - v447, v447 + a2->f0x44_f32);
                    continue_b174:
                        v158 = *(ptr_u *)&local_419[1];
                        v159 = (struct s_140c2b090_39 *)a5;
                        v425 = v425 + 32;
                    } while ((uint64_t)((int64_t)v418 << 5) != v425);
                }
            }
        }
        if ((v3 >> 16) & 1) {
            v448 = (void *)a4->f0x48_64;
            if (v448 != NULL) {
                v449 = *(uint32_u *)(v448 + 64);
                *(uint64_u *)&local_3f9[33] = v449;
                if (v449 >= 1) {
                    v450 = *(uint128_t *)&local_2d8[16];
                    v451 = rcpps(v450);
                    v452 = 0;
                    do {
                        v453 = (struct s_140c2b090_46 *)sub_144f1f810(*(uint32_u *)(a4->f0x48_64 + (v452 << 2)));
                        if (v453 == NULL) goto continue_b198;
                        v454 = *(uint128_t *)&local_2d8[64];
                        v455 = *(uint128_t *)&local_338[16];
                        *(uint32_u *)local_318 = 0;
                        local_248 = v454;
                        local_258 = v455;
                        if ((uint8_t)sub_140410810(v453->f0x18_64, &local_258, &local_248, local_318) == 0) goto continue_b198;
                        v456 = (void *)v453->f0x18_64;
                        if (v456 == NULL) {
                            *(uint128_t *)local_238 = 0;
                            v457 = 0;
                        } else {
                            VCALL(v456, 4)(v456, local_238);
                            v457 = *(uint128_t *)local_238;
                        }
                        v458 = *(uint128_t *)&local_338[16];
                        v459 = *(uint128_t *)&local_2d8[32];
                        v460 = a1->f0x250_f32;
                        v461 = *(ptr_u *)&g_149aae578;
                        v462 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v457, v458), v459), 0, 0, 1, 2, 7);
                        v463 = v_fadd32x4(v_shuffle32x4(v462, v462, 0, 2, 4, 6), v_shuffle32x4(v462, v462, 1, 3, 5, 7));
                        v464 = v_fadd32x4(v457, v_fmuladd32x4(v_fneg32x4(v459), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v450) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v451, v450 ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v451, v451), v_fadd32x4(v_shuffle32x4(v463, v463, 0, 2, 4, 6), v_shuffle32x4(v463, v463, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v458)));
                        v465 = v_fmul32x4(v464, v464);
                        v466 = v_fadd32x4(v_shuffle32x4(v465, v465, 0, 2, 4, 6), v_shuffle32x4(v465, v465, 1, 3, 5, 7));
                        v467 = as_f32(rsqrtss((uint32_t)v466));
                        v468 = a1->f0x254_f32 - v460;
                        if (v468 != 0.0f) {
                            v469 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v466)), 0, 32) & insert128(v466, as_u32(f32_fma(f32_fma(-0.5f, v467 * v467 * as_f32((uint32_t)v466), 0.5f), v467, v467) * as_f32((uint32_t)v466)), 0, 32);
                            v470 = as_f32((uint32_t)v469) - v460;
                            if (v470 != 0.0f) {
                                v471 = v470 / v468;
                                v472 = ~insert128(v469, (uint32_t)-(int32_t)(v471 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v471)), 0, 32);
                            } else {
                                v472 = 0;
                            }
                        } else {
                            v472 = 0;
                        }
                        v473 = sub_14528ef00(v461, 7, v472);
                        v474 = a1->f0x24c_f32;
                        a2->f0x44_f32 = f32_fma(as_f32((uint32_t)v473), a1->f0x248_f32 - v474, v474 + a2->f0x44_f32);
                    continue_b198:
                        v158 = *(ptr_u *)&local_419[1];
                        v159 = (struct s_140c2b090_39 *)a5;
                        v452 = v452 + 1;
                    } while (*(uint64_u *)&local_3f9[33] != v452);
                }
            }
        }
        v475 = *(ptr_u *)&local_3f9[25];
        if ((v3 >> 17) & 1) {
            v476 = *(uint128_t *)((void *)v475 + 128);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v476 & *(uint128_u *)&local_3f9[49], u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v477 = *(uint128_t *)v166;
                v478 = v_shuffle32x4(v_fmul32x4(v477, v477), 0, 0, 1, 2, 7);
                v479 = v_fadd32x4(v_shuffle32x4(v478, v478, 0, 2, 4, 6), v_shuffle32x4(v478, v478, 1, 3, 5, 7));
                v480 = v_fadd32x4(v_shuffle32x4(v479, v479, 0, 2, 4, 6), v_shuffle32x4(v479, v479, 1, 3, 5, 7));
                v481 = rsqrtps(v480);
                local_1b8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v481, v481), v480), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v481, v481), v477);
                sub_1452445a0(local_238, &local_1b8);
                v482 = *(uint128_t *)&local_238[16];
                v483 = *(uint128_t *)local_238;
                v484 = *(uint128_t *)&local_238[32];
                v485 = *(ptr_u *)&local_3f9[25];
                v486 = v485->f0x64_32;
                v487 = v485->f0x68_32;
                v488 = v_shuffle32x4(v482, 0, 0, 4, 1, 5);
                v489 = v_shuffle32x4(v483, v484, 0, 4, 1, 5);
                v490 = v_shuffle32x4(v489, v488, 0, 4, 1, 5);
                v491 = v_shuffle32x4(v489, v488, 2, 6, 3, 7);
                v492 = v485->f0x60_32;
                v493 = v_shuffle32x4(v_shuffle32x4(v483, v484, 2, 6, 3, 7), v_shuffle32x4(v482, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v494 = (uint32_t)v476;
                v495 = v_fmuladd32x4(v493, v_shuffle32x4(v476, v476, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v491), v_shuffle32x4(v476, v476, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v490), v_shuffle32x4(v494, v494, 0, 0, 0, 0), v_fmuladd32x4(v493, v_shuffle32x4(v487, v487, 0, 0, 0, 0), v_fmuladd32x4(v491, v_shuffle32x4(v486, v486, 0, 0, 0, 0), v_fmul32x4(v490, v_shuffle32x4(v492, v492, 0, 0, 0, 0))))))));
                v496 = (uint32_t)v495;
                v497 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v_shuffle32x4(v495, v495, 1, 1, 3, 3))));
                v476 = v_fmuladd32x4(v484, v_shuffle32x4(v495, v495, 2, 2, 6, 6), v_fmuladd32x4(v482, v_shuffle32x4(v497, v497, 0, 0, 0, 0), v_fmuladd32x4(v483, v_shuffle32x4(v496, v496, 0, 0, 0, 0), *(uint128_u *)&v485->f0x60_32)));
            }
            *(uint32_u *)local_238 = 0x3f800000;
            *(uint32_u *)local_318 = 0x3f800000;
            v498 = sub_140c2dc50(*(uint32_u *)(a4->f0x10_64 + 348));
            v499 = *(uint128_t *)&local_2d8[48];
            v500 = *(ptr_u *)&local_3ac[28];
            local_138 = v476;
            local_118 = v499;
            local_128 = *(uint128_t *)&local_35c[20];
            local_148 = *(uint128_t *)v500;
            if ((uint8_t)sub_143abd600(*(uint64_u *)&local_3f9[25], a2, a1, a4->f0x8_64, (uint32_t)v498, &local_148, &local_138, &local_128, &local_118, local_238, local_318) != 0) {
                v501 = a1->f0x308_16;
                v502 = (void *)a1 + 684;
                if (v501 != 0) {
                    v503 = (void *)a1->f0x300_64;
                    v504 = v501;
                    do {
                        if ((int32_t)v498 >= *(int32_u *)v503 && (int32_t)v498 <= *(int32_u *)(v503 + 4)) {
                            v502 = v503;
                            goto L_b303;
                        }
                        v503 = v503 + 84;
                        v504 = v504 - 1;
                    } while (v504 != 0);
                }
            L_b303:
                v505 = a2->f0x39_8 & 0x10;
                v506 = *(float_u *)(v505 == 0 ? (uint64_t)v502 + 8 : (uint64_t)v502 + 32);
                a2->f0x44_f32 = f32_fma(f32_fma(*(float_u *)(v505 != 0 ? (uint64_t)v502 + 36 : (uint64_t)v502 + 12) - v506, *(float_u *)local_238, v506), *(float_u *)local_318, a2->f0x44_f32);
            }
            v475 = *(ptr_u *)&local_3f9[25];
            v158 = *(ptr_u *)&local_419[1];
            v159 = (struct s_140c2b090_39 *)a5;
        }
        if (v475->f0x4a_8 == 1) {
            v507 = a1->f0x22c_f32;
            if (as_f32(as_u32(v507) & (uint32_t)*(uint128_u *)&local_3f9[49]) > 1.1920929e-7f) {
                a2->f0x44_f32 = v507 + a2->f0x44_f32;
            }
        }
        if ((v3 >> 18) & 1 && *(int8_t *)((void *)v2 + 153) <= -1) {
            a2->f0x44_f32 = a2->f0x44_f32 + a1->f0x230_f32;
        }
        if ((v3 >> 19) & 1) {
            v508 = *(float_u *)((void *)v2 + 8);
            v509 = *(float_u *)((void *)v2 + 128);
            v510 = *(float_u *)((void *)v2 + 24);
            v511 = *(float_u *)((void *)v2 + 136);
            v512 = v508 + v509;
            v513 = v512 - (v510 + v511);
            if (0.05f >= f32_max_x86(as_f32(as_u32(v513) ^ 0x80000000), v513)) {
                v514 = v508 - v510;
                if (0.05f >= f32_max_x86(as_f32(as_u32(v514) ^ 0x80000000), v514)) {
                    v515 = 0.0f;
                } else {
                    v516 = f32_min_x86(v508, v510);
                    v515 = v510 - v516;
                    v509 = v512 - v516;
                }
            } else {
                v515 = 0.0f;
            }
            v517 = f32_min_x86(v509, v515 + v511);
            v518 = a4->f0x7c_f32;
            v519 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v518), (uint128_t)as_u32(v518), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v520 = v519 * a1->f0x2a8_f32;
            if (!(v520 > v517)) {
                v158 = *(ptr_u *)&local_419[1];
            } else {
                v521 = v519 * a1->f0x2a4_f32;
                v522 = v520 - v521;
                if (v522 != 0.0f) {
                    v523 = v517 - v521;
                    if (v523 != 0.0f) {
                        v524 = v523 / v522;
                        v525 = as_f32((uint32_t)~(int32_t)-(int32_t)(v524 < 0.0f) & as_u32(f32_min_x86(1.0f, v524)));
                    } else {
                        v525 = 0.0f;
                    }
                } else {
                    v525 = 0.0f;
                }
                v526 = a1->f0x29c_f32;
                v158 = *(ptr_u *)&local_419[1];
                a2->f0x44_f32 = f32_fma(v525, a1->f0x2a0_f32 - v526, v526 + a2->f0x44_f32);
            }
        }
        if ((v3 >> 20) & 1 && (*(uint32_u *)((void *)v2 + 152) & 0x2000c) == 0x20000) {
            a2->f0x44_f32 = a2->f0x44_f32 + a1->f0x234_f32;
        }
        if (v158->f0x35990_64 != 0x7fffffff7fffffff && a2->f0x0_64 == 0x7fffffff7fffffff && *(uint8_t *)((void *)v2 + 148) != 3) {
            a2->f0x44_f32 = a2->f0x44_f32 + -0.66f;
        }
        if (a1->f0x168_f32 > v159->f0x68_f32) {
            v2 = (struct s_140c2b090_33 *)0x7fffffff7fffffff;
        } else if (a1->f0x314_f32 > a2->f0x44_f32) {
            a2->f0x39_8 = a2->f0x39_8 | 2;
            v2 = (struct s_140c2b090_33 *)0x7fffffff7fffffff;
        } else {
            v2 = (struct s_140c2b090_33 *)0x7fffffff7fffffff;
        }
    }
    return (uint64_t)v2;
}

int32_t sub_140c2dc50(uint64_t a1)
{
    return (uint32_t)(a1 - 1) < 4 ? (uint32_t)a1 + 1 : 1;
}

int32_t sub_140c2dc70(struct s_140c2dc70_0 *a1)
{
    struct s_140c2dc70_32 *v1, *v5;
    v256_t v2, v6, v9;
    uint8_t v3, v4;
    uint128_t v7, v8, v10, v11;

    v1 = (struct s_140c2dc70_32 *)a1->f0x8_64;
    v2 = v_zext8to32x8(v1->f0x1e_64);
    v3 = v1->f0x1d_8;
    v4 = v1->f0x26_8;
    sub_140c2dd50();
    v5 = (struct s_140c2dc70_32 *)a1->f0x8_64;
    v6 = and256(v_ashr32x8(v_shl32x8(v2, 31), 31), *(v256_u *)&g_146177440);
    v7 = trunc128_256(v6) | extract128_256(v6, 128);
    v8 = v7 | v_shuffle32x4(v7, v7, 2, 3, 2, 3);
    v9 = and256(v_ashr32x8(v_shl32x8(v_zext8to32x8(v5->f0x28_64), 31), 31), *(v256_u *)&g_146177460);
    v10 = trunc128_256(v9) | extract128_256(v9, 128);
    v11 = v10 | v_shuffle32x4(v10, v10, 2, 3, 2, 3);
    return (uint32_t)(v11 | v_shuffle32x4(v11, v11, 1, 1, 1, 1)) | (((uint32_t)v5->f0x32_8 << 20) | ((uint32_t)v5->f0x31_8 << 19) | ((uint32_t)v5->f0x30_8 << 18)) | (((uint32_t)v4 << 21) | v3 | ((uint32_t)v5->f0x27_8 << 9) | ((uint32_t)v8 | (uint32_t)v_shuffle32x4(v8, v8, 1, 1, 1, 1)));
}

void sub_140c2dd50(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_147649b0c == 0), 1)) {
        *(uint8_t *)&g_147649b0c = 1;
    }
    return;
}

float sub_140c2dd70(uint8_t a1, struct s_140c2dd70_1 *a2, uint8_t a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23;

    v1 = a5;
    if ((a1 & 0xc) != 0) {
        return 1.0f;
    }
    v2 = as_f32((uint32_t)(a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (a3 == 0) {
        v3 = a2->f0x270_f32;
        if (!(v3 > v2)) {
            v4 = a2->f0x274_f32;
            if (!(v2 > v4)) {
                return 1.0f;
            }
            v5 = v2 - v4;
            if (v5 != 0.0f) {
                v6 = a2->f0x278_f32 - v4;
                if (v6 != 0.0f) {
                    v7 = v5 / v6;
                    v8 = as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7)));
                } else {
                    v8 = 0.0f;
                }
            } else {
                v8 = 0.0f;
            }
            return f32_fma(v8, as_f32(a2->f0x280_32) + -1.0f, 1.0f);
        }
        v9 = a2->f0x26c_f32;
        v10 = v3 - v9;
        if (v10 != 0.0f) {
            v11 = v2 - v9;
            if (v11 != 0.0f) {
                v12 = v11 / v10;
                v13 = as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12)));
            } else {
                v13 = 0.0f;
            }
        } else {
            v13 = 0.0f;
        }
        v14 = a2->f0x27c_f32;
    } else {
        v15 = a2->f0x290_f32;
        if ((!(v15 > v2) | v1) != 0) {
            v16 = a2->f0x284_f32;
            if (!(v2 > v16)) {
                return 1.0f;
            }
            v17 = v2 - v16;
            if (v17 != 0.0f) {
                v18 = a2->f0x288_f32 - v16;
                if (v18 != 0.0f) {
                    v19 = v17 / v18;
                    v8 = as_f32((uint32_t)~(int32_t)-(int32_t)(v19 < 0.0f) & as_u32(f32_min_x86(1.0f, v19)));
                } else {
                    v8 = 0.0f;
                }
            } else {
                v8 = 0.0f;
            }
            return f32_fma(v8, as_f32(a2->f0x298_32) + -1.0f, 1.0f);
        }
        v20 = a2->f0x28c_f32;
        v21 = v15 - v20;
        if (v21 != 0.0f) {
            v22 = v2 - v20;
            if (v22 != 0.0f) {
                v23 = v22 / v21;
                v13 = as_f32((uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(1.0f, v23)));
            } else {
                v13 = 0.0f;
            }
        } else {
            v13 = 0.0f;
        }
        v14 = a2->f0x294_f32;
    }
    return f32_fma(v13, 1.0f - v14, v14);
}
