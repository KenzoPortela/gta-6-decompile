#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140c2b090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_1400580f0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/physics/physics_140336270.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417f30.h"
#include "americas/src/sub_story/game/task/ai_140458040.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/audio/audio_140880870.h"
#include "americas/src/sub_story/game/network/network_140c2a750.h"
#include "americas/src/sub_story/game/peds/peds_14178d820.h"
#include "americas/src/sub_story/game/peds/peds_142074140.h"
#include "americas/src/sub_story/game/peds/peds_143208290.h"
#include "americas/src/sub_story/game/peds/peds_143ab9d00.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f10.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f90.h"
#include "americas/src/sub_story/game/scene/scene_1451f2080.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ef00.h"
#include "americas/src/sub_story/game/peds/peds_1453333f0.h"

uint64_t sub_140c2b090(struct s_140c2b090_0 *a1, struct s_140c2b090_1 *a2, struct s_140c2b090_2 *a3, struct s_140c2b090_3 *a4, uint64_t a5)
{
    struct s_140c2b090_32 *v1;
    struct s_140c2b090_33 *v2;
    uint64_t v3, v7, v85, v103, v120, v136, v144, v202, v206, v209, v224, v241, v277, v278, v327, v359,
        v360, v363, v373, v378, v379, v403, v404, v430, v433, v434, v461, v508, v514;
    struct s_140c2b090_34 *v4, *v141, *v146, *v326;
    struct s_140c2b090_35 *v5;
    uint8_t v6;
    uint128_t v8, v9, v10, v11, v14, v16, v18, v20, v22, v24, v25, v28, v29, v30, v31, v32, v35, v36,
        v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v61, v64, v65, v66, v67, v68, v69, v70, v72, v73, v74, v75, v76, v77, v81, v82, v83, v84,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v104, v111,
        v116, v117, v118, v121, v122, v123, v124, v125, v126, v129, v131, v132, v133, v134, v135, v138,
        v139, v151, v152, v155, v157, v159, v160, v170, v171, v172, v189, v190, v191, v193, v196, v203,
        v204, v207, v208, v216, v217, v218, v219, v220, v221, v222, v223, v225, v226, v227, v228, v229,
        v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v242, v265, v266, v282, v283,
        v284, v285, v286, v287, v288, v289, v291, v292, v293, v294, v336, v337, v338, v339, v340, v341,
        v342, v343, v344, v345, v348, v350, v352, v355, v357, v364, v365, v377, v380, v381, v382, v383,
        v384, v385, v386, v387, v388, v389, v390, v391, v392, v393, v394, v395, v396, v401, v405, v407,
        v408, v409, v410, v411, v412, v414, v417, v419, v420, v425, v427, v428, v429, v431, v432, v439,
        v440, v441, v442, v443, v444, v445, v446, v448, v453, v454, v458, v459, v460, v463, v464, v466,
        v467, v468, v471, v472, v473, v474, v475, v479, v482, v483, v486, v487, v488, v489, v490, v491,
        v492, v493, v494, v496, v497, v498, v499, v500, v501, v502, v503, v504, v505, v506, v507, v509;
    void *v12, *v13, *v15, *v19, *v169, *v197, *v329, *v456, *v465, *v470, *v510, *v512, *v513;
    float v17, v21, v23, v102, v105, v106, v107, v108, v109, v110, v114, v115, v127, v128, v130, v153,
        v154, v156, v158, v163, v164, v165, v166, v167, v168, v173, v174, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v184, v185, v186, v187, v199, v210, v211, v243, v244, v245, v246, v247,
        v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263,
        v264, v267, v268, v269, v270, v271, v275, v276, v280, v290, v295, v296, v297, v298, v299, v300,
        v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316,
        v317, v318, v319, v320, v321, v331, v332, v335, v346, v347, v349, v353, v354, v356, v358, v361,
        v366, v367, v368, v369, v370, v371, v372, v374, v376, v398, v399, v415, v416, v418, v421, v426,
        v435, v436, v437, v438, v447, v449, v450, v451, v452, v455, v469, v476, v477, v478, v480, v481,
        v484, v516, v517, v518, v519, v520, v521, v522, v523, v524, v525, v526, v527, v528, v529, v530,
        v531, v532, v533, v534, v535, v536;
    uint32_t v26, v62, v63, v78, v79, v80, v119, v195, v200, v212, v272, v279, v281, v324, v333, v351,
        v400, v402, v406, v413;
    uint8_t v27, v33, v58, v59, v60, v112, v113, v137, v140, v143, v145, v148, v149, v150, v188, v192,
        v273, v274, v322, v323, v362, v375, v515;
    bool v34, v43, v71, v194;
    struct s_140c2b090_41 *v142;
    struct s_140c2b090_48 *v147;
    struct s_140c2b090_38 *v161;
    struct s_140c2b090_39 *v162;
    struct s_143abe160_0 *v198;
    struct s_143abce80_2 *v201;
    struct s_143abe160_0 *v205;
    struct s_140c2b090_43 *v213;
    struct s_142074140_0 *v214;
    struct s_142074140_0 *v215;
    uint32_t v325, v397, v422, v424, v457;
    struct s_1451f2080_0 *v328;
    struct s_140c2b090_50 *v330;
    struct s_140c2b090_51 *v334;
    struct s_140c2b090_45 *v423;
    struct s_140c2b090_46 *v462;
    struct s_140c2b090_40 *v485;
    struct s_140c2b090_47 *v495;
    uint16_t v511;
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
        v30 = insert128(v22, as_u32(f32_min_x86(as_f32((uint32_t)v22), v17)), 0, 32);
        v31 = (uint32_t)-(int32_t)(v17 < as_f32((uint32_t)v24));
        v32 = *(uint128_t *)&a4->f0x90_32;
        v33 = (uint8_t)movemask32x4(v_fcmp_olt32x4(v32 & *(uint128_u *)&local_3f9[49], u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7;
        v34 = v27 == 0;
        if (v34) {
            v35 = 0;
        } else {
            v36 = (uint64_t)v25;
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = rsqrtps(v39);
            v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
        }
        v41 = v_fsub32x4(v20, v18);
        v42 = v_select32x4(v31, v24, v30);
        *(uint128_t *)local_338 = v35;
        v43 = v33 != 7;
        if (__builtin_expect(!!(v43), 0)) {
            v44 = 0;
        } else {
            v45 = (uint64_t)v32;
            v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = rsqrtps(v48);
            v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45);
        }
        v50 = *(uint128_t *)((void *)v2 + 160);
        *(uint128_t *)&local_338[16] = v18;
        *(uint128_t *)&local_2d8[64] = v20;
        *(uint128_t *)&local_2d8[32] = v41;
        *(uint128_t *)local_2d8 = v50;
        v51 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = rsqrtps(v53);
        *(uint128_t *)&local_2d8[16] = v53;
        v55 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54);
        *(uint128_t *)&local_35c[4] = v55;
        if (v34 || v5->f0xac_8 == 0) {
            v56 = *(uint128_t *)local_2d8;
            v57 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v53) & v_fmul32x4(v55, v41);
        } else {
            v58 = a2->f0x40_8;
            if ((v58 & 0xc) != 0) {
                v59 = v58 & 8;
                v60 = v58 & 4;
                if (v59 >> 3 != v60 >> 2) {
                    if (v60 == 0) {
                        v61 = 0;
                    } else {
                        v61 = v5->f0xb0_32;
                    }
                    if (v59 == 0) {
                        v62 = 0;
                    } else {
                        v62 = v5->f0xb0_32;
                    }
                    local_450 = (uint64_t)v4;
                    *(uint32_u *)local_458 = v62;
                    goto L_b229;
                }
            }
            v63 = v5->f0xb0_32;
            local_450 = (uint64_t)v4;
            *(uint32_u *)local_458 = v63;
            v61 = v63;
        L_b229:
            sub_143208290(local_2d8, v2, v42, v61, *(uint64_u *)local_458, local_450);
            sub_144f7ac60(local_238);
            v64 = *(uint128_t *)local_238;
            v56 = *(uint128_t *)local_2d8;
            v27 = *(uint8_t *)local_419;
            v41 = *(uint128_t *)&local_2d8[32];
            v18 = *(uint128_t *)&local_338[16];
            v57 = v_fmuladd32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7), v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_shuffle32x4(v64, v64, 2, 0, 5, 7))));
        }
        v65 = (uint64_t)v56;
        v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = rsqrtps(v68);
        v70 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v65);
        v71 = (v27 & 1) == 0;
        if (v71) {
            v72 = 0xbf800000;
        } else {
            v73 = v_shuffle32x4(v_fmul32x4(v70 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)local_338), 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v72 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        }
        *(uint128_t *)&local_3f9[1] = v72;
        if (v43) {
            v75 = 0xbf800000;
        } else {
            v76 = v_shuffle32x4(v_fmul32x4(v70, v44 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v75 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        }
        v78 = *(uint32_u *)((void *)v2 + 152);
        v79 = a1->f0x258_32;
        if (v79 == 0) {
            v80 = a1->f0x24_32;
        } else {
            v80 = 0x3f800000;
        }
        v81 = (uint32_t)v42;
        v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
        if ((v78 & 0x20000) == 0) {
            v80 = 0x3f800000;
        }
        v83 = v_fmuladd32x4(v82, v_fsub32x4(v16, v14), v14);
        *(uint32_u *)&local_3ac[76] = v80;
        *(uint128_t *)&local_318[32] = v75;
        *(uint128_t *)&local_2d8[48] = v70;
        *(uint128_t *)&local_35c[20] = v57;
        *(uint128_t *)&local_3f9[33] = v56;
        *(ptr_u *)&local_3ac[28] = (void *)a4 + 144;
        *(uint128_t *)&local_318[48] = v_fmuladd32x4(v82, v41, v18);
        *(uint128_t *)&local_3ac[52] = v83;
        if (v71) {
            *(uint32_u *)&local_408[8] = 0;
            *(uint32_u *)&local_40d[1] = 0;
            *(uint128_t *)&local_3ac[4] = 0;
            *(uint64_u *)&local_3ac[36] = 0x3f800000;
            *(uint64_u *)&local_3ac[44] = 0;
            v84 = 0x3f800000;
        } else {
            v85 = sub_140c2dc50(*(uint32_u *)(a4->f0x10_64 + 348));
            *(uint32_u *)&local_40d[1] = 0;
            *(uint64_u *)&local_3ac[36] = 0x3f800000;
            *(uint64_u *)&local_3ac[44] = 0;
            if (__builtin_expect(!!(v79 != 0), 0)) {
                v86 = *(uint128_t *)local_338;
                v87 = *(uint128_t *)(*(uint64_u *)&local_3f9[25] + 96);
                v88 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)&local_318[48], v87), 0, 0, 1, 6, 3);
                v89 = v_shuffle32x4(v_fsub32x4(v83, v87), 0, 0, 1, 6, 3);
                v90 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                v93 = rsqrtps(v92);
                v94 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
                v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                v96 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v92), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v88), v86), v86), 0, 0, 1, 2, 7);
                v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                v98 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                v99 = rsqrtps(v98);
                v100 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v98), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v89), v86), v86), 0, 0, 1, 2, 7);
                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v102 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7))));
                if (!(v102 > -1.0f)) {
                    v103 = v85;
                    v104 = 0x40490fdb;
                } else if (!(1.0f > v102)) {
                    v103 = v85;
                    v104 = 0;
                } else {
                    v104 = acosf(v102);
                    v103 = __clobbered_rax;
                }
                *(uint32_u *)&local_408[8] = (v103 & 0xffffffffffffff00) | 1;
                if ((uint32_t)v85 > 3) {
                    v105 = as_f32((uint32_t)v104) * 57.295776f;
                    if ((uint32_t)v85 != 4) {
                        v106 = v105 + -22.0f;
                        if (v106 != 0.0f) {
                            v107 = v106 * -0.1f;
                            v108 = as_f32((uint32_t)~(int32_t)-(int32_t)(v107 < 0.0f) & as_u32(f32_min_x86(1.0f, v107)));
                        } else {
                            v108 = 0.0f;
                        }
                        *(uint32_u *)&local_40d[1] = 0x3f4ccccd;
                        *(uint128_t *)&local_3ac[36] = insert128(0x3f333333, as_u32(f32_fma(v108, 0.7f, 0.3f)), 0, 32);
                    } else {
                        v109 = v105 + -27.5f;
                        *(uint128_t *)&local_3ac[36] = 0;
                        if (v109 != 0.0f) {
                            v110 = v109 * -0.057142857f;
                            *(uint128_t *)&local_3ac[36] = ~insert128(v104, (uint32_t)-(int32_t)(v110 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v110)), 0, 32);
                        }
                        v111 = *(uint128_t *)&local_3ac[36];
                        *(uint32_u *)&local_40d[1] = 0x3f333333;
                        *(uint128_t *)&local_3ac[36] = insert128(v111, as_u32(f32_fma(0.7f, as_f32((uint32_t)v111), 0.3f)), 0, 32);
                    }
                }
                v57 = *(uint128_t *)&local_35c[20];
            } else {
                *(uint32_u *)&local_408[8] = 0;
            }
            v112 = a2->f0x40_8;
            if ((v112 & 4) != 0) {
                v57 = v57 ^ u128(0x8000000080000000, 0x8000000080000000);
                v113 = 1;
            } else {
                v113 = 1;
                if ((v112 & 8) == 0) {
                    v114 = a2->f0x54_f32 - as_f32((uint32_t)v42);
                    if (1e-6f >= f32_max_x86(as_f32(as_u32(v114) ^ 0x80000000), v114)) {
                        v57 = v57 ^ u128(0x8000000080000000, 0x8000000080000000);
                    } else {
                        v115 = a2->f0x6c_f32 - as_f32((uint32_t)v42);
                        if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v115) ^ 0x80000000), v115))) {
                            v116 = v_shuffle32x4(v_fmul32x4(v57, *(uint128_u *)local_338), 0, 0, 1, 2, 7);
                            v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7))) > 0.0f)) {
                                v57 = v57 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v113 = 0;
                            } else {
                                v113 = 0;
                            }
                        }
                    }
                }
            }
            v118 = *(uint128_t *)local_338;
            v119 = *(uint32_u *)&local_338[4];
            v120 = *(uint64_u *)atan2f;
            v121 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
            v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
            v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
            v124 = rsqrtps(v123);
            v125 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v123) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), v123), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124), v57);
            v126 = ((fn_t)v120)(v125 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v125, v125, 1, 1, 7, 7), v124, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac));
            v127 = as_f32((uint32_t)v126) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v120))((uint128_t)a4->f0x90_32 ^ u128(0x8000000080000000, 0x8000000080000000), a4->f0x94_32));
            v128 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v127), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v129 = fmodf(v128 + v127, 6.2831855f);
            v130 = as_f32((uint32_t)v129) - v128;
            v131 = v_shuffle32x4(v_fmul32x4(v56, v118), 0, 0, 1, 2, 7);
            v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
            v133 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7)))), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v134 = insert128(v129, as_u32(v130), 0, 32) & *(uint128_u *)&local_3f9[49];
            v135 = insert128(v133, as_u32(as_f32((uint32_t)v133) * as_f32((uint32_t)v_select32x4(insert128(v129, (uint32_t)-(int32_t)(v130 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v134, as_u32(as_f32((uint32_t)v134) * 57.295776f), 0, 32)))), 0, 32);
            *(uint128_t *)&local_3ac[4] = v135;
            if (__builtin_expect(!!((uint32_t)v3 > 0x1fffff), 1)) {
                v136 = a2->f0x60_64;
                v137 = (v136 != -1) & (a2->f0x50_32 != -1);
                v138 = v_shuffle32x4(v_fmul32x4(v44 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)&local_2d8[48]), 0, 0, 1, 2, 7);
                v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                *(uint32_u *)&local_3f9[73] = (uint32_t)v_fcmp_olt32x4(0x3e99999a, v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7))) | (uint32_t)v_fcmp_olt32x4(v135, (uint128_t)a1->f0x288_32);
                if (v137 != 1) {
                    v140 = 0;
                } else {
                    v141 = (struct s_140c2b090_34 *)a4->f0x8_64;
                    v142 = (struct s_140c2b090_41 *)sub_1451f1f90(v141->f0x0_64, v141->f0x8_64, v136);
                    if (v142 == NULL) {
                        v143 = 0;
                    } else {
                        v143 = (v142->f0x98_32 & 0x10003) == 0x10001;
                    }
                    v140 = v143 & *(uint8_t *)&local_3f9[73];
                }
                v144 = a2->f0x78_64;
                if (((v144 != -1) & (a2->f0x68_32 != -1)) != 1) {
                    v145 = 0;
                } else {
                    v146 = (struct s_140c2b090_34 *)a4->f0x8_64;
                    v147 = (struct s_140c2b090_48 *)sub_1451f1f90(v146->f0x0_64, v146->f0x8_64, v144);
                    if (v147 == NULL) {
                        v148 = 0;
                    } else {
                        v148 = (v147->f0x98_32 & 0x10003) == 0x10001;
                    }
                    v145 = v148 & *(uint8_t *)&local_3f9[73];
                }
                v149 = v140 | v145;
                v135 = *(uint128_t *)&local_3ac[4];
            } else {
                v149 = 0;
            }
            v150 = v149 & 1;
            v84 = sub_140c2dd70((uint8_t)v78, a1, v113, v135, v150);
            v151 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&local_3f9[33], *(uint128_u *)*(uint64_u *)&local_3ac[28]), 0, 0, 1, 2, 7);
            v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
            v153 = as_f32((uint32_t)v126) - as_f32((uint32_t)as_u128(atan2f(v118 ^ u128(0x8000000080000000, 0x8000000080000000), v119)));
            v154 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v153), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v155 = fmodf(v154 + v153, 6.2831855f);
            v156 = as_f32((uint32_t)v155) - v154;
            v157 = insert128(v155, as_u32(v156), 0, 32) & *(uint128_u *)&local_3f9[49];
            v158 = as_f32((uint32_t)v133) * as_f32((uint32_t)v_select32x4(insert128(v155, (uint32_t)-(int32_t)(v156 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v157, as_u32(as_f32((uint32_t)v157) * 57.295776f), 0, 32)));
            v159 = insert128(v133, as_u32(v158), 0, 32);
            v160 = sub_140c2dd70((uint8_t)v78, a1, v113, v158, v150);
            if (((uint8_t)v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7)), 0) & (uint8_t)v_fcmp_ole32x4(v160, v84) & 1) == 0) {
                *(uint128_t *)&local_3ac[4] = v159;
                v84 = v160;
            }
        }
        v161 = *(ptr_u *)&local_419[1];
        v162 = (struct s_140c2b090_39 *)a5;
        if (((uint8_t)v3 & 1) != 0) {
            v163 = a1->f0x168_f32;
            v164 = a1->f0x16c_f32 - v163;
            if (v164 != 0.0f) {
                v165 = v162->f0x68_f32 - v163;
                if (v165 != 0.0f) {
                    v166 = v165 / v164;
                    v167 = as_f32((uint32_t)~(int32_t)-(int32_t)(v166 < 0.0f) & as_u32(f32_min_x86(1.0f, v166)));
                } else {
                    v167 = 0.0f;
                }
            } else {
                v167 = 0.0f;
            }
            v168 = a1->f0x174_f32;
            a2->f0x44_f32 = f32_fma(v167, a1->f0x170_f32 - v168, v168 + a2->f0x44_f32);
        }
        v169 = (void *)v162 + 32;
        if (((uint8_t)v3 & 2) != 0) {
            v170 = *(uint128_t *)v169;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v170 & *(uint128_u *)&local_3f9[49], u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v171 = v_shuffle32x4(v_fmul32x4(v170, v170), 0, 0, 1, 2, 7);
                v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7))) > 1.1920929e-7f) {
                    v173 = a1->f0x1c_f32;
                    if (v173 > 1.1920929e-7f) {
                        v174 = a1->f0x178_f32;
                        v175 = v162->f0x64_f32;
                        v176 = a1->f0x17c_f32 - v174;
                        if (v176 != 0.0f) {
                            v177 = v175 - v174;
                            if (v177 != 0.0f) {
                                v178 = v177 / v176;
                                v179 = as_f32((uint32_t)~(int32_t)-(int32_t)(v178 < 0.0f) & as_u32(f32_min_x86(1.0f, v178)));
                            } else {
                                v179 = 0.0f;
                            }
                        } else {
                            v179 = 0.0f;
                        }
                        v180 = a1->f0x180_f32;
                        v181 = a1->f0x190_f32;
                        v182 = f32_fma(v179, a1->f0x184_f32 - v180, v180) * v173;
                        v183 = a1->f0x194_f32 - v181;
                        if (v183 != 0.0f) {
                            v184 = *(float_u *)(a5 + 104) - v181;
                            if (v184 != 0.0f) {
                                v185 = v184 / v183;
                                v186 = as_f32((uint32_t)~(int32_t)-(int32_t)(v185 < 0.0f) & as_u32(f32_min_x86(1.0f, v185)));
                            } else {
                                v186 = 0.0f;
                            }
                        } else {
                            v186 = 0.0f;
                        }
                        v187 = a1->f0x188_f32;
                        v161 = *(ptr_u *)&local_419[1];
                        a2->f0x44_f32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v175 < f32_fma(v186, a1->f0x18c_f32 - v187, v187)), (uint128_t)as_u32(v182 + a1->f0x198_f32), (uint128_t)as_u32(v182))) + a2->f0x44_f32;
                    }
                }
            }
        }
        v188 = (a1->f0x258_32 != 0) & (uint8_t)(v3 >> 8);
        if (v188 == 1) {
            v189 = *(uint128_t *)v2;
            v190 = *(uint128_t *)v13;
            v191 = *(uint128_t *)v19;
            v192 = a2->f0x38_8;
            v193 = v_fadd32x4(v191, *(uint128_u *)v15);
            v194 = (a2->f0x40_8 & 4) == 0;
            v195 = v194 ? (uint32_t)(v192 >> 6) : (uint32_t)((v192 >> 4) & 3);
            v196 = *(uint32_u *)(v194 ? (uint64_t)&a2->f0x6c_32 : (uint64_t)&a2->f0x54_32);
            *(uint32_u *)&local_238[52] = 0xffffffff;
            *(uint32_u *)&local_238[112] = 0;
            *(ptr_u *)local_238 = v2;
            *(uint64_u *)&local_238[8] = a4->f0x8_64;
            *(ptr_u *)&local_238[16] = a1;
            v197 = *(ptr_u *)&local_3ac[28];
            *(uint128_t *)&local_238[64] = *(uint128_t *)((void *)v162 + 48);
            *(uint128_t *)&local_238[80] = *(uint128_t *)v169;
            *(uint128_t *)&local_238[96] = *(uint128_t *)v197;
            *(uint8_t *)&local_238[24] = v195;
            *(uint32_u *)&local_238[48] = v194;
            *(uint128_t *)&local_238[32] = v_fmuladd32x4(v_shuffle32x4(v196, v196, 0, 0, 0, 0), v_fadd32x4(v193, v_fsub32x4(v_fsub32x4(v_fsub32x4(v189, v190), v191), v189)), v190);
            ((void (*)(FD_ANYARGS))sub_143abcaf0)(local_238, v195);
            v162 = (struct s_140c2b090_39 *)a5;
            v161 = *(ptr_u *)&local_419[1];
            a2->f0x44_f32 = a2->f0x44_f32 + *(float_u *)&local_238[112];
        }
        if (((uint8_t)v3 & 0x10) != 0) {
            v198 = (struct s_143abe160_0 *)v162->f0x78_64;
            *(ptr_u *)local_318 = v198;
            if (v198 == NULL) {
                v199 = a2->f0x44_f32 + -9000.0f;
                a2->f0x44_f32 = v199;
            } else {
                v200 = a1->f0x18_32;
                v201 = (struct s_143abce80_2 *)a5;
                *(uint8_t *)local_40d = 0;
                v202 = *(uint64_u *)local_408;
                *(uint32_u *)local_3ac = v200;
                local_158 = *(uint128_t *)v201;
                ((uint64_t (*)(FD_ANYARGS))sub_143abce80)(v198, v200, v201, &local_158, v202, 1, local_40d,   &v203);
                v204 = *(uint32_u *)local_3ac;
                v205 = *(ptr_u *)local_318;
                local_40e = 0;
                v206 = *(uint64_u *)local_408;
                local_168 = *(uint128_t *)((void *)v201 + 16);
                ((uint64_t (*)(FD_ANYARGS))sub_143abce80)(v205, v204, v201, &local_168, v206, 1, &local_40e,   &v207);
                *(uint32_u *)local_35c = 0xc61c4000;
                if (a1->f0x258_32 == 0) {
                    v208 = 0xc61c4000;
                } else {
                    *(ptr_u *)local_238 = a2;
                    *(ptr_u *)&local_238[8] = local_419;
                    *(ptr_u *)&local_238[16] = a4;
                    *(ptr_u *)&local_238[24] = local_338;
                    *(ptr_u *)&local_238[32] = local_40d;
                    v209 = a5;
                    *(ptr_u *)&local_238[40] = &local_40e;
                    *(uint64_u *)&local_238[48] = v209;
                    *(ptr_u *)&local_238[56] = local_318;
                    *(ptr_u *)&local_238[64] = local_3ac;
                    *(ptr_u *)&local_238[72] = local_408;
                    *(ptr_u *)&local_238[80] = local_35c;
                    sub_143abcf30(local_238, 1);
                    sub_143abcf30(local_238, 0);
                    v208 = *(uint32_u *)local_35c;
                }
                if (!(as_f32((uint32_t)v203) >= as_f32((uint32_t)v207)) || !(as_f32((uint32_t)v203) >= as_f32((uint32_t)v208))) {
                    if (((uint8_t)(v_fcmp_ole32x4(v203, v207) & v_fcmp_ole32x4(v208, v207)) & 1) == 0) {
                        v207 = insert128(v203, (uint32_t)-(int32_t)(as_f32((uint32_t)v203) <= as_f32((uint32_t)v208)), 0, 32) & (insert128(v207, (uint32_t)-(int32_t)(as_f32((uint32_t)v207) <= as_f32((uint32_t)v208)), 0, 32) & v208);
                    }
                    v203 = v207;
                }
                v210 = f32_max_x86(as_f32((uint32_t)v203), 0.0f);
                if (*(uint8_t *)&local_408[8] != 0) {
                    v84 = insert128(v84, as_u32(f32_fma(as_f32((uint32_t)*(uint128_t *)&local_3ac[36]) - as_f32((uint32_t)v84), *(float_u *)&local_40d[1], as_f32((uint32_t)v84))), 0, 32);
                }
                v211 = as_f32((uint32_t)v84) * (v210 * *(float_u *)&local_3ac[76]);
                a2->f0x44_f32 = v211 + a2->f0x44_f32;
                v212 = a1->f0x258_32;
                if (v212 != 0 && *(uint8_t *)local_419 == 1) {
                    v213 = (struct s_140c2b090_43 *)sub_143abd150(*(uint64_u *)&local_3f9[25], v212);
                    if (v213 != NULL) {
                        v214 = *(ptr_u *)local_408;
                        local_f8 = *(uint128_t *)&local_318[48];
                        if ((uint8_t)sub_143abd1a0(v213, &local_f8, v214) == 0) {
                            v215 = *(ptr_u *)local_408;
                            local_108 = *(uint128_t *)&local_3ac[52];
                            if ((uint8_t)sub_143abd1a0(v213, &local_108, v215) == 0) goto L_b113;
                        }
                        v216 = *(uint128_t *)((void *)v213 + 848);
                        v217 = v_shuffle32x4(v_fmul32x4(v216, v216), 0, 0, 1, 2, 7);
                        v218 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
                        v219 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
                        v220 = rsqrtps(v219);
                        local_178 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v220, v220), v219), u128(0x3f0000003f000000, 0x3f0000003f000000)), v220, v220), v216);
                        sub_1452445a0(local_238, &local_178);
                        v221 = v213->f0x348_32;
                        v222 = *(uint128_t *)&local_318[48];
                        v223 = *(uint128_t *)&local_3ac[52];
                        v224 = *(uint64_u *)local_408;
                        v225 = *(uint128_t *)&local_238[16];
                        v226 = *(uint128_t *)local_238;
                        v227 = *(uint128_t *)&local_238[32];
                        v228 = (uint32_t)v223;
                        v229 = v_shuffle32x4(v226, v227, 0, 4, 1, 5);
                        v230 = v_shuffle32x4(v225, 0, 0, 4, 1, 5);
                        v231 = v_shuffle32x4(v229, v230, 0, 4, 1, 5);
                        v232 = v_shuffle32x4(v229, v230, 2, 6, 3, 7);
                        v233 = v213->f0x340_32;
                        v234 = v213->f0x344_32;
                        v235 = v_shuffle32x4(v_shuffle32x4(v226, v227, 2, 6, 3, 7), v_shuffle32x4(v225, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v236 = (uint32_t)v222;
                        v237 = v_fmuladd32x4(v235, v_shuffle32x4(v221, v221, 0, 0, 0, 0), v_fmuladd32x4(v232, v_shuffle32x4(v234, v234, 0, 0, 0, 0), v_fmul32x4(v231, v_shuffle32x4(v233, v233, 0, 0, 0, 0))));
                        v238 = v_fneg32x4(v231);
                        v239 = v_fneg32x4(v232);
                        local_188 = v_shuffle32x4(v_fmuladd32x4(v235, v_shuffle32x4(v222, v222, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v239, v_shuffle32x4(v222, v222, 1, 1, 5, 5), v_fmuladd32x4(v238, v_shuffle32x4(v236, v236, 0, 0, 0, 0), v237)))), 0, 0, 1, 6, 3);
                        ((void (*)(FD_ANYARGS))sub_143abd4f0)(v213, &local_188, v224, local_238,   &v240);
                        v241 = *(uint64_u *)local_408;
                        local_198 = v_shuffle32x4(v_fmuladd32x4(v235, v_shuffle32x4(v223, v223, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v239, v_shuffle32x4(v223, v223, 1, 1, 5, 5), v_fmuladd32x4(v238, v_shuffle32x4(v228, v228, 0, 0, 0, 0), v237)))), 0, 0, 1, 6, 3);
                        ((void (*)(FD_ANYARGS))sub_143abd4f0)(v213, &local_198, v241, local_3f9,   &v242);
                        v243 = f32_max_x86(as_f32((uint32_t)v240), as_f32((uint32_t)v242));
                        if ((*(uint8_t *)((void *)v2 + 152) & 0xc) == 0) {
                            v244 = v213->f0x270_f32;
                            v245 = as_f32((uint32_t)(*(uint128_t *)&local_3ac[4] & *(uint128_u *)&local_3f9[49]));
                            if (!(v244 > v245)) {
                                v246 = v213->f0x274_f32;
                                if (!(v245 > v246)) {
                                    v247 = 1.0f;
                                    a2->f0x44_f32 = f32_fma(*(float_u *)((void *)a1 + ((uint64_t)v188 << 2) + 604), as_f32((uint32_t)v84), a2->f0x44_f32) + f32_max_x86(f32_fma(v247, v243, -v211), 0.0f);
                                } else {
                                    v248 = v245 - v246;
                                    if (v248 != 0.0f) {
                                        v249 = v213->f0x278_f32 - v246;
                                        if (v249 != 0.0f) {
                                            v250 = v248 / v249;
                                            v251 = as_f32((uint32_t)~(int32_t)-(int32_t)(v250 < 0.0f) & as_u32(f32_min_x86(1.0f, v250)));
                                        } else {
                                            v251 = 0.0f;
                                        }
                                    } else {
                                        v251 = 0.0f;
                                    }
                                    v252 = f32_fma(v251, v213->f0x280_f32 + -1.0f, 1.0f);
                                    a2->f0x44_f32 = f32_fma(*(float_u *)((void *)a1 + ((uint64_t)v188 << 2) + 604), as_f32((uint32_t)v84), a2->f0x44_f32) + f32_max_x86(f32_fma(v252, v243, -v211), 0.0f);
                                }
                            } else {
                                v253 = v213->f0x26c_f32;
                                v254 = v244 - v253;
                                if (v254 != 0.0f) {
                                    v255 = v245 - v253;
                                    if (v255 != 0.0f) {
                                        v256 = v255 / v254;
                                        v257 = as_f32((uint32_t)~(int32_t)-(int32_t)(v256 < 0.0f) & as_u32(f32_min_x86(1.0f, v256)));
                                    } else {
                                        v257 = 0.0f;
                                    }
                                } else {
                                    v257 = 0.0f;
                                }
                                v258 = v213->f0x27c_f32;
                                v259 = f32_fma(v257, 1.0f - v258, v258);
                                a2->f0x44_f32 = f32_fma(*(float_u *)((void *)a1 + ((uint64_t)v188 << 2) + 604), as_f32((uint32_t)v84), a2->f0x44_f32) + f32_max_x86(f32_fma(v259, v243, -v211), 0.0f);
                            }
                        } else {
                            v260 = 1.0f;
                            a2->f0x44_f32 = f32_fma(*(float_u *)((void *)a1 + ((uint64_t)v188 << 2) + 604), as_f32((uint32_t)v84), a2->f0x44_f32) + f32_max_x86(f32_fma(v260, v243, -v211), 0.0f);
                        }
                    }
                }
            L_b113:
                if ((a2->f0x39_8 & 0x40) != 0) {
                    v261 = a2->f0x44_f32 + a1->f0x264_f32;
                    a2->f0x44_f32 = v261;
                }
            }
            if (__builtin_expect(!!(!(as_f32((uint32_t)*(uint128_t *)&local_3f9[1]) > 0.0f) || (*(uint8_t *)((void *)v2 + 152) & 0xc) != 0), 1)) {
                v262 = a1->f0x1d4_f32;
                if (!(v262 > *(float_u *)&local_3f9[1])) {
                    v161 = *(ptr_u *)&local_419[1];
                    v162 = (struct s_140c2b090_39 *)a5;
                } else if (!(v262 > *(float_u *)&local_318[32])) {
                    v161 = *(ptr_u *)&local_419[1];
                    v162 = (struct s_140c2b090_39 *)a5;
                } else {
                    v263 = a2->f0x44_f32 + a1->f0x1d0_f32;
                    a2->f0x44_f32 = v263;
                    v161 = *(ptr_u *)&local_419[1];
                    v162 = (struct s_140c2b090_39 *)a5;
                }
            } else if (((uint8_t)v3 & 0x40) == 0) {
                v161 = *(ptr_u *)&local_419[1];
                v162 = (struct s_140c2b090_39 *)a5;
            } else {
                v264 = a1->f0x1a0_f32;
                v265 = *(uint128_t *)a5;
                v266 = v265 & *(uint128_u *)&local_3f9[49];
                if (!(v264 > as_f32((uint32_t)v266))) {
                    v161 = *(ptr_u *)&local_419[1];
                    v162 = (struct s_140c2b090_39 *)a5;
                } else {
                    v267 = a1->f0x1a8_f32;
                    if (!(v267 > 1.1920929e-7f)) {
                        v161 = *(ptr_u *)&local_419[1];
                        v162 = (struct s_140c2b090_39 *)a5;
                    } else {
                        if (__builtin_expect(!!(v264 != 0.0f), 0)) {
                            if (f32_lessgreater(as_f32((uint32_t)v265), 0.0f) || f32_unordered(as_f32((uint32_t)v265), 0.0f)) {
                                v268 = as_f32((uint32_t)v266) / v264;
                                v269 = as_f32((uint32_t)(~insert128(v266, (uint32_t)-(int32_t)(v268 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v268)), 0, 32)));
                            } else {
                                v269 = 0.0f;
                            }
                        } else {
                            v269 = 0.0f;
                        }
                        v270 = a1->f0x1a4_f32;
                        v271 = f32_fma(1.0f - v269, v267 - v270, v270 + as_f32((uint32_t)-(int32_t)(as_f32((uint32_t)v266) <= 1.1920929e-7f) & 0x3d4ccccd) + a2->f0x44_f32);
                        a2->f0x44_f32 = v271;
                        v161 = *(ptr_u *)&local_419[1];
                        v162 = (struct s_140c2b090_39 *)a5;
                    }
                }
            }
        }
        if ((v3 >> 10) & 1) {
            v272 = movemask32x4(v_fcmp_olt32x4(*(uint128_t *)&local_3f9[49] & *(uint128_u *)((void *)v161 + 0x35980), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            if ((~(uint8_t)v272 & 7) != 0) {
                v161 = *(ptr_u *)&local_419[1];
                v273 = 0;
            } else {
                v274 = *(uint8_t *)((void *)v2 + 148);
                v273 = v274 != 3;
                if (__builtin_expect(!!(v274 == 3), 0)) {
                    v275 = a1->f0x15c_f32;
                    a2->f0x44_f32 = v275 + a2->f0x44_f32;
                    v161 = *(ptr_u *)&local_419[1];
                    v162 = (struct s_140c2b090_39 *)a5;
                } else {
                    v276 = a1->f0x154_f32;
                    v277 = a2->f0x0_64;
                    v278 = *(uint64_u *)(*(uint64_u *)&local_419[1] + 0x35990);
                    if (v278 == v277) {
                        a2->f0x44_f32 = v276 + a2->f0x44_f32;
                        v161 = *(ptr_u *)&local_419[1];
                        v162 = (struct s_140c2b090_39 *)a5;
                    } else {
                        v279 = *(uint32_u *)((void *)v2 + 152);
                        v280 = v276 * a1->f0x158_f32;
                        v281 = ((uint32_t)(v277 >> 32) ^ (uint32_t)v278) | (v279 & 0x100);
                        if ((((int8_t)v279 > -1) & ((uint32_t)v277 == (uint32_t)(v278 >> 32))) != 0) {
                            a2->f0x44_f32 = v280 + a2->f0x44_f32;
                            v161 = *(ptr_u *)&local_419[1];
                            v162 = (struct s_140c2b090_39 *)a5;
                        } else if (v281 == 0) {
                            a2->f0x44_f32 = v280 + a2->f0x44_f32;
                            v161 = *(ptr_u *)&local_419[1];
                            v162 = (struct s_140c2b090_39 *)a5;
                        } else {
                            v273 = 0;
                            v161 = *(ptr_u *)&local_419[1];
                            v162 = (struct s_140c2b090_39 *)a5;
                        }
                    }
                }
            }
        } else {
            v273 = 0;
        }
        if (__builtin_expect(!!((v3 >> 9) & 1), 0)) {
            v282 = *(uint128_t *)((void *)v161 + 0x35980);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v282 & *(uint128_u *)&local_3f9[49], u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v283 = *(uint128_t *)&local_3f9[33];
                v284 = v_shuffle32x4(v_fmul32x4(v283, v283), 0, 0, 1, 2, 7);
                v285 = v_fadd32x4(v_shuffle32x4(v284, v284, 0, 2, 4, 6), v_shuffle32x4(v284, v284, 1, 3, 5, 7));
                v286 = v_fadd32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7));
                v287 = rsqrtps(v286);
                v288 = v_shuffle32x4(v_fmul32x4(v282, v282), 0, 0, 1, 2, 7);
                v289 = v_fadd32x4(v_shuffle32x4(v288, v288, 0, 2, 4, 6), v_shuffle32x4(v288, v288, 1, 3, 5, 7));
                v290 = a1->f0x164_f32;
                v291 = v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7));
                v292 = rsqrtps(v291);
                v293 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v283, v282), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v287, v287), v286), u128(0x3f0000003f000000, 0x3f0000003f000000)), v287, v287)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v292, v292), v291), u128(0x3f0000003f000000, 0x3f0000003f000000)), v292, v292)), 0, 0, 1, 2, 7);
                v294 = v_fadd32x4(v_shuffle32x4(v293, v293, 0, 2, 4, 6), v_shuffle32x4(v293, v293, 1, 3, 5, 7));
                v295 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v294, v294, 0, 2, 4, 6), v_shuffle32x4(v294, v294, 1, 3, 5, 7)));
                if (v295 >= v290) {
                    v296 = (v295 - v290) / (1.0f - v290);
                    v297 = f32_fma(v296, -6.0f, 1.5f);
                    if (!(0.25f > v296)) {
                        v298 = f32_fma(v296, 0.75f, -0.75f) / (1.0f - (v296 + v297)) + 1.0f;
                    } else {
                        v298 = v296 * 0.25f / (v297 + v296);
                    }
                    v161 = *(ptr_u *)&local_419[1];
                    a2->f0x44_f32 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v298 < 0.0f) & as_u32(f32_min_x86(1.0f, v298))), a1->f0x160_f32, a2->f0x44_f32);
                }
            }
        }
        if (__builtin_expect(!!((int8_t)v3 < 0 && *(uint8_t *)local_419 == 1), 1)) {
            v299 = a1->f0x1e8_f32;
            v300 = a1->f0x1ec_f32 - v299;
            if (__builtin_expect(!!(f32_max_x86(v300, 0.0f) > 1.1920929e-7f), 1)) {
                v301 = a1->f0x1e0_f32;
                v302 = a1->f0x1e4_f32 - v301;
                if (v302 != 0.0f) {
                    v303 = as_f32((uint32_t)*(uint128_t *)&local_318[32]) - v301;
                    if (v303 != 0.0f) {
                        v304 = v303 / v302;
                        v305 = as_f32((uint32_t)~(int32_t)-(int32_t)(v304 < 0.0f) & as_u32(f32_min_x86(1.0f, v304)));
                    } else {
                        v305 = 0.0f;
                    }
                } else {
                    v305 = 0.0f;
                }
                v306 = f32_fma(v305, v300, v299);
                if ((*(uint8_t *)((void *)v2 + 152) & 0xc) == 0) {
                    v307 = 0.0f;
                } else {
                    v307 = a1->f0x1f0_f32;
                }
                v161 = *(ptr_u *)&local_419[1];
                a2->f0x44_f32 = v306 + a2->f0x44_f32 + v307;
            }
        }
        if (((uint8_t)v3 & 8) != 0 && *(uint8_t *)local_419 == 1) {
            v308 = a1->f0x20_f32;
            if (v308 > 1.1920929e-7f) {
                v309 = a1->f0x1b0_f32;
                v310 = a1->f0x1b4_f32 - v309;
                if (v310 != 0.0f) {
                    v311 = as_f32((uint32_t)*(uint128_t *)&local_3f9[1]) - v309;
                    if (v311 != 0.0f) {
                        v312 = v311 / v310;
                        v313 = as_f32((uint32_t)~(int32_t)-(int32_t)(v312 < 0.0f) & as_u32(f32_min_x86(1.0f, v312)));
                    } else {
                        v313 = 0.0f;
                    }
                } else {
                    v313 = 0.0f;
                }
                v314 = a1->f0x1b8_f32;
                v161 = *(ptr_u *)&local_419[1];
                v315 = f32_fma(f32_fma(v313, a1->f0x1bc_f32 - v314, v314), v308, a2->f0x44_f32);
                a2->f0x44_f32 = v315;
                if (v273 == 0) {
                    v316 = a1->f0x1c0_f32;
                    if (v316 > *(float_u *)&local_3f9[1]) {
                        v317 = as_f32((uint32_t)*(uint128_t *)&local_3f9[1]) - v316;
                        if (v317 != 0.0f) {
                            v318 = a1->f0x1c4_f32 - v316;
                            if (v318 != 0.0f) {
                                v319 = v317 / v318;
                                v320 = as_f32((uint32_t)~(int32_t)-(int32_t)(v319 < 0.0f) & as_u32(f32_min_x86(1.0f, v319)));
                            } else {
                                v320 = 0.0f;
                            }
                        } else {
                            v320 = 0.0f;
                        }
                        v321 = a1->f0x1c8_f32;
                        v161 = *(ptr_u *)&local_419[1];
                        a2->f0x44_f32 = f32_fma(v320, a1->f0x1cc_f32 - v321, v321 + v315);
                    }
                }
            }
        }
        if (__builtin_expect(!!((v3 >> 14) & 1), 0)) {
            v322 = a2->f0x39_8;
            if (__builtin_expect(!!((v322 & 0x30) != 0 && (*(uint8_t *)((void *)v2 + 152) & 0xc) == 0), 0)) {
                if (*(uint8_t *)local_419 != 1) {
                    v323 = 0;
                } else {
                    v324 = a2->f0x3c_32;
                    *(uint32_u *)&local_3ac[4] = v324;
                    v325 = v324 << 30;
                    if (v325 != -1073741824) {
                        v326 = (struct s_140c2b090_34 *)a4->f0x8_64;
                        v327 = *(uint64_u *)(v325 == 0 ? (uint64_t)&a2->f0x60_64 : (uint64_t)&a2->f0x78_64);
                        v328 = (struct s_1451f2080_0 *)v326->f0x0_64;
                        v329 = (void *)v326->f0x8_64;
                        *(ptr_u *)&local_3f9[1] = v328;
                        v330 = (struct s_140c2b090_50 *)sub_1451f1f90(v328, v329, v327);
                        if (v330 == NULL) {
                            v331 = 0.0f;
                        } else {
                            v332 = f32_max_x86(v330->f0x80_f32, v330->f0x88_f32);
                            v333 = (int8_t)((uint8_t)(v325 >> 30) + 1) % 2;
                            v334 = (struct s_140c2b090_51 *)sub_145333a50(*(uint64_u *)&local_3f9[1], v330, v333);
                            if (__builtin_expect(!!(v334 == NULL), 0)) {
                                v335 = 0.0f;
                            } else {
                                v335 = f32_max_x86(v334->f0x80_f32, v334->f0x88_f32);
                            }
                            v331 = f32_max_x86(v332, v335);
                        }
                        v336 = *(uint128_t *)v169;
                        v337 = v_shuffle32x4(v_fmul32x4(v336, v336), 0, 0, 1, 2, 7);
                        v338 = v_fadd32x4(v_shuffle32x4(v337, v337, 0, 2, 4, 6), v_shuffle32x4(v337, v337, 1, 3, 5, 7));
                        v339 = v_fadd32x4(v_shuffle32x4(v338, v338, 0, 2, 4, 6), v_shuffle32x4(v338, v338, 1, 3, 5, 7));
                        v340 = rsqrtps(v339);
                        v341 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v340, v340), v339), u128(0x3f0000003f000000, 0x3f0000003f000000)), v340, v340);
                        v342 = v_fmul32x4(v341, v336);
                        v343 = atan2f(v_fmuladd32x4(v_fneg32x4(v336), v341, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v342, v342, 1, 1, 3, 3));
                        if ((*(uint32_u *)&local_3ac[4] & 3) != 1) {
                            v344 = *(uint128_t *)&local_35c[20];
                            v345 = v344 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v346 = as_f32((uint32_t)v343) - as_f32((uint32_t)as_u128(atan2f(v344, v_shuffle32x4(v345, v345, 1, 1, 7, 7))));
                            v347 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v346), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                            v348 = fmodf(v347 + v346, 6.2831855f);
                            v349 = as_f32((uint32_t)v348) - v347;
                            v350 = v_select32x4(insert128(v348, (uint32_t)-(int32_t)(v349 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v348, as_u32(v349), 0, 32));
                            v351 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v350)), insert128(v350, as_u32(as_f32((uint32_t)v350) + -6.2831855f), 0, 32), v350);
                        } else {
                            v352 = *(uint128_t *)&local_35c[20];
                            v353 = as_f32((uint32_t)v343) - as_f32((uint32_t)as_u128(atan2f(v352 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v352, v352, 1, 1, 3, 3))));
                            v354 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v353), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                            v355 = fmodf(v354 + v353, 6.2831855f);
                            v356 = as_f32((uint32_t)v355) - v354;
                            v357 = v_select32x4(insert128(v355, (uint32_t)-(int32_t)(v356 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v355, as_u32(v356), 0, 32));
                            v351 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v357)), v357, insert128(v357, as_u32(as_f32((uint32_t)v357) + 6.2831855f), 0, 32));
                        }
                        v358 = as_f32(v351 & (uint32_t)*(uint128_u *)&local_3f9[49]) * 57.295776f;
                        if (!(v358 > 60.0f) || !(160.0f > v358)) {
                            v323 = 0;
                        } else {
                            v323 = v331 > a4->f0x60_f32;
                        }
                    } else {
                        v323 = 0;
                    }
                }
                if ((~a2->f0x40_8 & 3) != 0) {
                    v161 = *(ptr_u *)&local_419[1];
                    v162 = (struct s_140c2b090_39 *)a5;
                    if (__builtin_expect(!!(v323 != 0), 0)) {
                        v359 = 516;
                        a2->f0x44_f32 = a2->f0x44_f32 + *(float_u *)((void *)a1 + v359);
                    } else if ((v322 & 0x20) != 0) {
                        v360 = 512;
                        a2->f0x44_f32 = a2->f0x44_f32 + *(float_u *)((void *)a1 + v360);
                    }
                } else {
                    v161 = *(ptr_u *)&local_419[1];
                    v162 = (struct s_140c2b090_39 *)a5;
                    v361 = as_f32((uint32_t)*(uint128_t *)&local_2d8[16]);
                    v362 = (0.3f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v361) & as_u32(v361 * *(float_u *)&local_35c[4]))) | ((v322 & 0x20) >> 5);
                    if (((v323 | v362) & 1) != 0) {
                        v363 = ((uint64_t)(v362 ^ 1) << 2) + 512;
                        a2->f0x44_f32 = a2->f0x44_f32 + *(float_u *)((void *)a1 + v363);
                    }
                }
            }
        }
        if ((v3 >> 13) & 1 && (*(uint8_t *)((void *)v2 + 152) & 0xc) != 0) {
            v364 = v_shuffle32x4(v_fmul32x4(*(uint128_u *)*(uint64_u *)&local_3ac[28] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)&local_3f9[33]), 0, 0, 1, 2, 7);
            v365 = v_fadd32x4(v_shuffle32x4(v364, v364, 0, 2, 4, 6), v_shuffle32x4(v364, v364, 1, 3, 5, 7));
            v366 = as_f32((uint32_t)as_u128(acosf(v_fadd32x4(v_shuffle32x4(v365, v365, 0, 2, 4, 6), v_shuffle32x4(v365, v365, 1, 3, 5, 7))))) * 57.295776f;
            v367 = a1->f0x1f4_f32;
            if (!(v366 > v367)) {
                v368 = 0.0f;
            } else {
                v369 = v366 - v367;
                if (v369 != 0.0f) {
                    v370 = a1->f0x1f8_f32 - v367;
                    if (v370 != 0.0f) {
                        v371 = v369 / v370;
                        v372 = as_f32((uint32_t)~(int32_t)-(int32_t)(v371 < 0.0f) & as_u32(f32_min_x86(1.0f, v371)));
                    } else {
                        v372 = 0.0f;
                    }
                } else {
                    v372 = 0.0f;
                }
                v368 = v372 * a1->f0x1fc_f32;
            }
            v161 = *(ptr_u *)&local_419[1];
            v162 = (struct s_140c2b090_39 *)a5;
            a2->f0x44_f32 = v368 + a2->f0x44_f32;
        }
        if (__builtin_expect(!!((v3 >> 12) & 1), 0)) {
            v373 = a4->f0x28_64;
            *(uint64_u *)&local_3ac[4] = v373;
            if (v373 != 0) {
                v374 = a1->f0x21c_f32;
                v375 = a2->f0x38_8;
                *(uint8_t *)&local_35c[4] = v375;
                if ((v375 & 0x30) == 0) {
                    v376 = as_f32(as_u32(v374) ^ 0x80000000);
                } else {
                    v376 = v374;
                }
                v377 = *(uint128_u *)&local_3f9[33] ^ u128(0x8000000080000000, 0x8000000080000000);
                if ((a2->f0x40_8 & 0xc) == 0) {
                    v378 = 528;
                    v379 = 524;
                } else {
                    v380 = (uint128_t)as_u32(v376 * 0.017453292f);
                    v381 = (uint128_t)as_u32(v376 * 0.01111111f);
                    v382 = v_shuffle32x4(v381, v381, 0, 0, 0, 0);
                    v383 = (v382 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v384 = v_ftosi_rtz32x4(v_fadd32x4(v382, v383));
                    v385 = v_sitof32x4(v384);
                    v386 = v_fmuladd32x4(v385, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v385, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v380, v380, 0, 0, 0, 0)));
                    v387 = v_fmul32x4(v386, v386);
                    v388 = v_fmuladd32x4(v_fmul32x4(v387, v386), v_fmuladd32x4(v387, v_fmuladd32x4(v387, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v386);
                    v389 = v384 & u128(0x100000001, 0x100000001);
                    v390 = v_fmuladd32x4(v387, v_fmuladd32x4(v387, v_fmuladd32x4(v387, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v391 = v_select32x4(v_eq32x4(v389, 0), v388, v390);
                    v392 = v_select32x4(v_sub32x4(0, v389), v388, v390);
                    v393 = v_fmul32x4(v_select32x4(v_eq32x4(v384 & u128(0x200000002, 0x200000002), 0), v391, v391 ^ u128(0x8000000080000000, 0x8000000080000000)), v377);
                    v394 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v384, v_eq32x4(v383, v383)) & u128(0x200000002, 0x200000002), 0), v392, v392 ^ u128(0x8000000080000000, 0x8000000080000000)), v377);
                    v395 = v_shuffle32x4(v394, v394, 1, 0, 7, 7);
                    v396 = v_fadd32x4(v393, v395);
                    v377 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v395, v393), v396, 0, 4, 1, 5), v_shuffle32x4(v377, v396, 2, 1, 5, 7), 2, 1, 4, 6);
                    v378 = 536;
                    v379 = 532;
                }
                *(uint128_t *)local_238 = 0;
                *(uint32_u *)&local_238[16] = 0;
                local_1a8 = v377;
                sub_1452444e0(local_238, &local_1a8);
                v397 = *(uint32_u *)(*(uint64_u *)&local_3ac[4] + 1440);
                if (v397 < 1) {
                    *(uint64_u *)&local_3f9[33] = 0;
                    *(uint64_u *)&local_3f9[1] = 0;
                    *(uint32_u *)&local_3ac[52] = 0;
                } else {
                    v398 = *(float_u *)((void *)a1 + v378);
                    if ((*(uint8_t *)&local_35c[4] & 0x30) == 0) {
                        v399 = v398;
                    } else {
                        v399 = v374 + v398;
                    }
                    if (*(uint8_t *)&local_35c[4] >= 64) {
                        v398 = v398 - v376;
                    }
                    v400 = *(uint32_u *)((void *)a1 + v379);
                    v401 = *(uint128_t *)local_238;
                    v402 = *(uint32_u *)&local_238[16];
                    *(uint32_u *)&local_3ac[52] = 0;
                    *(uint64_u *)&local_3f9[1] = 0;
                    *(uint64_u *)&local_3f9[33] = 0;
                    *(uint64_u *)&local_35c[4] = ((int64_t)v397 << 4) + ((int64_t)v397 << 7);
                    *(uint32_u *)&local_318[32] = v400;
                    v403 = 0;
                    do {
                        v404 = *(uint64_u *)&local_3ac[4] + v403;
                        v405 = *(uint128_t *)(v404 + 128);
                        v406 = *(uint32_u *)(v404 + 112);
                        *(uint128_t *)local_318 = 0;
                        *(uint32_u *)&local_318[16] = 0;
                        v407 = v_shuffle32x4(v_fsub32x4(v405, *(uint128_u *)&local_318[48]), 0, 0, 1, 6, 3);
                        v408 = v_shuffle32x4(v_fmul32x4(v407, v407), 0, 0, 1, 2, 7);
                        v409 = v_fadd32x4(v_shuffle32x4(v408, v408, 0, 2, 4, 6), v_shuffle32x4(v408, v408, 1, 3, 5, 7));
                        v410 = v_fadd32x4(v_shuffle32x4(v409, v409, 0, 2, 4, 6), v_shuffle32x4(v409, v409, 1, 3, 5, 7));
                        v411 = rsqrtps(v410);
                        local_268 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v411, v411), v410), u128(0x3f0000003f000000, 0x3f0000003f000000)), v411, v411), v407);
                        sub_1452444e0(local_318, &local_268);
                        local_278 = v401;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_278, v402, 1,   &v412);
                        v413 = *(uint32_u *)&local_318[16];
                        local_288 = *(uint128_t *)local_318;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_288, v413, 1,   &v414);
                        v415 = as_f32((uint32_t)v414) - as_f32((uint32_t)v412);
                        v416 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v415), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v417 = fmodf(v416 + v415, 6.2831855f);
                        v418 = as_f32((uint32_t)v417) - v416;
                        v419 = insert128(0x42652ee0, as_u32(57.295776f * v418), 0, 32);
                        v420 = insert128(v417, (uint32_t)-(int32_t)(v418 <= -3.1415927f), 0, 32);
                        v421 = as_f32((uint32_t)v_select32x4(v420, u128(0x4334000043340000, 0x4334000043340000), v419));
                        if (__builtin_expect(!!(v421 > v398 || as_f32(as_u32(v399) ^ 0x80000000) > v421), 0)) {
                            *(uint64_u *)&local_3f9[33] = (uint32_t)*(uint64_u *)&local_3f9[33] + v406;
                        } else if (!(as_f32((uint32_t)v_select32x4(v420, u128(0x4334000043340000, 0x4334000043340000), v419 & *(uint128_u *)&local_3f9[49])) > *(float_u *)&local_318[32])) {
                            *(uint32_u *)&local_3ac[52] = *(uint32_u *)&local_3ac[52] + v406;
                        } else {
                            *(uint64_u *)&local_3f9[1] = (uint32_t)*(uint64_u *)&local_3f9[1] + v406;
                        }
                        v403 = v403 + 144;
                    } while (*(uint64_u *)&local_35c[4] != v403);
                }
                v422 = (uint32_t)*(uint64_u *)&local_3f9[33] + (uint32_t)*(uint64_u *)&local_3f9[1] + *(uint32_u *)&local_3ac[52];
                if (v422 != 0) {
                    a2->f0x44_f32 = f32_fma((float)*(int32_u *)&local_3f9[33], a1->f0x228_f32, f32_fma((float)*(int32_u *)&local_3f9[1], a1->f0x224_f32, (float)*(int32_u *)&local_3ac[52] * a1->f0x220_f32)) * a1->f0x208_f32 / (float)v422 + a2->f0x44_f32;
                }
                v161 = *(ptr_u *)&local_419[1];
                v162 = (struct s_140c2b090_39 *)a5;
            }
        }
        if (__builtin_expect(!!((int16_t)v3 < 0), 1)) {
            v423 = (struct s_140c2b090_45 *)a4->f0x30_64;
            if (v423 != NULL) {
                v424 = v423->f0x140_32;
                if (v424 >= 1) {
                    v425 = *(uint128_t *)&local_2d8[16];
                    v426 = *(float_u *)&g_149a62888;
                    v427 = *(uint128_u *)&local_338[16];
                    v428 = *(uint128_u *)&local_2d8[64];
                    v429 = v_shuffle64x2(v428, v428, 1, 0);
                    v430 = (int64_t)v424 << 5;
                    v431 = rcpps(v425);
                    v432 = v_fmuladd32x4(v_fmuladd32x4(v431, v425 ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v431, v431);
                    v433 = 0;
                    do {
                        v434 = a4->f0x30_64 + v433;
                        v435 = *(float_u *)(v434 + 8);
                        v436 = v435 + *(float_u *)(v434 + 20);
                        v437 = as_f32((uint32_t)v_shuffle64x2(v427, v427, 1, 0));
                        if (v436 > v437 && v436 > as_f32((uint32_t)v429)) goto continue_b174;
                        v438 = v435 + *(float_u *)(v434 + 16);
                        if (v437 > v438 && as_f32((uint32_t)v429) > v438) goto continue_b174;
                        v439 = *(uint128_t *)v434;
                        v440 = *(uint128_t *)&local_338[16];
                        v441 = *(uint128_t *)&local_2d8[32];
                        v442 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v439, v440), v441), 0, 0, 1, 2, 7);
                        v443 = v_fadd32x4(v_shuffle32x4(v442, v442, 0, 2, 4, 6), v_shuffle32x4(v442, v442, 1, 3, 5, 7));
                        v444 = v_fadd32x4(v439, v_fmuladd32x4(v_fneg32x4(v441), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v425) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v432, v_fadd32x4(v_shuffle32x4(v443, v443, 0, 2, 4, 6), v_shuffle32x4(v443, v443, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v440)));
                        v445 = v_fmul32x4(v444, v444);
                        v446 = v_fadd32x4(v_shuffle32x4(v445, v445, 0, 2, 4, 6), v_shuffle32x4(v445, v445, 1, 3, 5, 7));
                        v447 = as_f32(rsqrtss((uint32_t)v446));
                        v448 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v446)), 0, 32) & insert128(v446, as_u32(f32_fma(f32_fma(-0.5f, v447 * v447 * as_f32((uint32_t)v446), 0.5f), v447, v447) * as_f32((uint32_t)v446)), 0, 32);
                        if (as_f32((uint32_t)v448) > v426) goto continue_b174;
                        v449 = a1->f0x240_f32;
                        v450 = a1->f0x244_f32 - v449;
                        if (v450 != 0.0f) {
                            v451 = as_f32((uint32_t)v448) - v449;
                            if (v451 != 0.0f) {
                                v452 = v451 / v450;
                                v453 = ~insert128(v448, (uint32_t)-(int32_t)(v452 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v452)), 0, 32);
                            } else {
                                v453 = 0;
                            }
                        } else {
                            v453 = 0;
                        }
                        v454 = sub_14528ef00(*(uint64_u *)&g_149aae578, 7, v453);
                        v455 = a1->f0x238_f32;
                        a2->f0x44_f32 = f32_fma(as_f32((uint32_t)v454), a1->f0x23c_f32 - v455, v455 + a2->f0x44_f32);
                    continue_b174:
                        v161 = *(ptr_u *)&local_419[1];
                        v162 = (struct s_140c2b090_39 *)a5;
                        v433 = v433 + 32;
                    } while (v430 != v433);
                }
            }
        }
        if ((v3 >> 16) & 1) {
            v456 = (void *)a4->f0x48_64;
            if (v456 != NULL) {
                v457 = *(uint32_u *)(v456 + 64);
                *(uint64_u *)&local_3f9[33] = v457;
                if (v457 >= 1) {
                    v458 = *(uint128_t *)&local_2d8[16];
                    v459 = rcpps(v458);
                    v460 = v_fmuladd32x4(v_fmuladd32x4(v459, v458 ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v459, v459);
                    v461 = 0;
                    do {
                        v462 = (struct s_140c2b090_46 *)sub_144f1f810(*(uint32_u *)(a4->f0x48_64 + (v461 << 2)));
                        if (v462 == NULL) goto continue_b198;
                        v463 = *(uint128_t *)&local_2d8[64];
                        v464 = *(uint128_t *)&local_338[16];
                        *(uint32_u *)local_318 = 0;
                        local_248 = v463;
                        local_258 = v464;
                        if ((uint8_t)sub_140410810(v462->f0x18_64, &local_258, &local_248, local_318) == 0) goto continue_b198;
                        v465 = (void *)v462->f0x18_64;
                        if (v465 == NULL) {
                            *(uint128_t *)local_238 = 0;
                            v466 = 0;
                        } else {
                            VCALL(v465, 4)(v465, local_238);
                            v466 = *(uint128_t *)local_238;
                        }
                        v467 = *(uint128_t *)&local_338[16];
                        v468 = *(uint128_t *)&local_2d8[32];
                        v469 = a1->f0x250_f32;
                        v470 = *(ptr_u *)&g_149aae578;
                        v471 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v466, v467), v468), 0, 0, 1, 2, 7);
                        v472 = v_fadd32x4(v_shuffle32x4(v471, v471, 0, 2, 4, 6), v_shuffle32x4(v471, v471, 1, 3, 5, 7));
                        v473 = v_fadd32x4(v466, v_fmuladd32x4(v_fneg32x4(v468), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v458) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v460, v_fadd32x4(v_shuffle32x4(v472, v472, 0, 2, 4, 6), v_shuffle32x4(v472, v472, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v467)));
                        v474 = v_fmul32x4(v473, v473);
                        v475 = v_fadd32x4(v_shuffle32x4(v474, v474, 0, 2, 4, 6), v_shuffle32x4(v474, v474, 1, 3, 5, 7));
                        v476 = as_f32(rsqrtss((uint32_t)v475));
                        v477 = f32_fma(-0.5f, v476 * v476 * as_f32((uint32_t)v475), 0.5f);
                        v478 = a1->f0x254_f32 - v469;
                        if (v478 != 0.0f) {
                            v479 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v475)), 0, 32) & insert128(v475, as_u32(f32_fma(v477, v476, v476) * as_f32((uint32_t)v475)), 0, 32);
                            v480 = as_f32((uint32_t)v479) - v469;
                            if (v480 != 0.0f) {
                                v481 = v480 / v478;
                                v482 = ~insert128(v479, (uint32_t)-(int32_t)(v481 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v481)), 0, 32);
                            } else {
                                v482 = 0;
                            }
                        } else {
                            v482 = 0;
                        }
                        v483 = sub_14528ef00(v470, 7, v482);
                        v484 = a1->f0x24c_f32;
                        a2->f0x44_f32 = f32_fma(as_f32((uint32_t)v483), a1->f0x248_f32 - v484, v484 + a2->f0x44_f32);
                    continue_b198:
                        v161 = *(ptr_u *)&local_419[1];
                        v162 = (struct s_140c2b090_39 *)a5;
                        v461 = v461 + 1;
                    } while (*(uint64_u *)&local_3f9[33] != v461);
                }
            }
        }
        v485 = *(ptr_u *)&local_3f9[25];
        if ((v3 >> 17) & 1) {
            v486 = *(uint128_t *)((void *)v485 + 128);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v486 & *(uint128_u *)&local_3f9[49], u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v487 = *(uint128_t *)v169;
                v488 = v_shuffle32x4(v_fmul32x4(v487, v487), 0, 0, 1, 2, 7);
                v489 = v_fadd32x4(v_shuffle32x4(v488, v488, 0, 2, 4, 6), v_shuffle32x4(v488, v488, 1, 3, 5, 7));
                v490 = v_fadd32x4(v_shuffle32x4(v489, v489, 0, 2, 4, 6), v_shuffle32x4(v489, v489, 1, 3, 5, 7));
                v491 = rsqrtps(v490);
                local_1b8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v491, v491), v490), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v491, v491), v487);
                sub_1452445a0(local_238, &local_1b8);
                v492 = *(uint128_t *)&local_238[16];
                v493 = *(uint128_t *)local_238;
                v494 = *(uint128_t *)&local_238[32];
                v495 = *(ptr_u *)&local_3f9[25];
                v496 = v495->f0x64_32;
                v497 = v495->f0x68_32;
                v498 = v_shuffle32x4(v492, 0, 0, 4, 1, 5);
                v499 = v_shuffle32x4(v493, v494, 0, 4, 1, 5);
                v500 = v_shuffle32x4(v499, v498, 0, 4, 1, 5);
                v501 = v_shuffle32x4(v499, v498, 2, 6, 3, 7);
                v502 = v495->f0x60_32;
                v503 = v_shuffle32x4(v_shuffle32x4(v493, v494, 2, 6, 3, 7), v_shuffle32x4(v492, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v504 = (uint32_t)v486;
                v505 = v_fmuladd32x4(v503, v_shuffle32x4(v486, v486, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v501), v_shuffle32x4(v486, v486, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v500), v_shuffle32x4(v504, v504, 0, 0, 0, 0), v_fmuladd32x4(v503, v_shuffle32x4(v497, v497, 0, 0, 0, 0), v_fmuladd32x4(v501, v_shuffle32x4(v496, v496, 0, 0, 0, 0), v_fmul32x4(v500, v_shuffle32x4(v502, v502, 0, 0, 0, 0))))))));
                v506 = (uint32_t)v505;
                v507 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v_shuffle32x4(v505, v505, 1, 1, 3, 3))));
                v486 = v_fmuladd32x4(v494, v_shuffle32x4(v505, v505, 2, 2, 6, 6), v_fmuladd32x4(v492, v_shuffle32x4(v507, v507, 0, 0, 0, 0), v_fmuladd32x4(v493, v_shuffle32x4(v506, v506, 0, 0, 0, 0), *(uint128_u *)&v495->f0x60_32)));
            }
            *(uint32_u *)local_238 = 0x3f800000;
            *(uint32_u *)local_318 = 0x3f800000;
            v508 = sub_140c2dc50(*(uint32_u *)(a4->f0x10_64 + 348));
            v509 = *(uint128_t *)&local_2d8[48];
            v510 = *(ptr_u *)&local_3ac[28];
            local_138 = v486;
            local_118 = v509;
            local_128 = *(uint128_t *)&local_35c[20];
            local_148 = *(uint128_t *)v510;
            if ((uint8_t)sub_143abd600(*(uint64_u *)&local_3f9[25], a2, a1, a4->f0x8_64, (uint32_t)v508, &local_148, &local_138, &local_128, &local_118, local_238, local_318) != 0) {
                v511 = a1->f0x308_16;
                v512 = (void *)a1 + 684;
                if (v511 != 0) {
                    v513 = (void *)a1->f0x300_64;
                    v514 = v511;
                    do {
                        if ((int32_t)v508 >= *(int32_u *)v513 && (int32_t)v508 <= *(int32_u *)(v513 + 4)) {
                            v512 = v513;
                            goto L_b303;
                        }
                        v513 = v513 + 84;
                        v514 = v514 - 1;
                    } while (v514 != 0);
                }
            L_b303:
                v515 = a2->f0x39_8 & 0x10;
                v516 = *(float_u *)(v515 == 0 ? (uint64_t)v512 + 8 : (uint64_t)v512 + 32);
                a2->f0x44_f32 = f32_fma(f32_fma(*(float_u *)(v515 != 0 ? (uint64_t)v512 + 36 : (uint64_t)v512 + 12) - v516, *(float_u *)local_238, v516), *(float_u *)local_318, a2->f0x44_f32);
            }
            v485 = *(ptr_u *)&local_3f9[25];
            v161 = *(ptr_u *)&local_419[1];
            v162 = (struct s_140c2b090_39 *)a5;
        }
        if (v485->f0x4a_8 == 1) {
            v517 = a1->f0x22c_f32;
            if (as_f32(as_u32(v517) & (uint32_t)*(uint128_u *)&local_3f9[49]) > 1.1920929e-7f) {
                a2->f0x44_f32 = v517 + a2->f0x44_f32;
            }
        }
        if ((v3 >> 18) & 1 && *(int8_t *)((void *)v2 + 153) <= -1) {
            a2->f0x44_f32 = a2->f0x44_f32 + a1->f0x230_f32;
        }
        if ((v3 >> 19) & 1) {
            v518 = *(float_u *)((void *)v2 + 8);
            v519 = *(float_u *)((void *)v2 + 128);
            v520 = *(float_u *)((void *)v2 + 24);
            v521 = *(float_u *)((void *)v2 + 136);
            v522 = v518 + v519;
            v523 = v522 - (v520 + v521);
            if (0.05f >= f32_max_x86(as_f32(as_u32(v523) ^ 0x80000000), v523)) {
                v524 = v518 - v520;
                if (0.05f >= f32_max_x86(as_f32(as_u32(v524) ^ 0x80000000), v524)) {
                    v525 = 0.0f;
                } else {
                    v526 = f32_min_x86(v518, v520);
                    v525 = v520 - v526;
                    v519 = v522 - v526;
                }
            } else {
                v525 = 0.0f;
            }
            v527 = f32_min_x86(v519, v525 + v521);
            v528 = a4->f0x7c_f32;
            v529 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v528), (uint128_t)as_u32(v528), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v530 = v529 * a1->f0x2a8_f32;
            if (!(v530 > v527)) {
                v161 = *(ptr_u *)&local_419[1];
            } else {
                v531 = v529 * a1->f0x2a4_f32;
                v532 = v530 - v531;
                if (v532 != 0.0f) {
                    v533 = v527 - v531;
                    if (v533 != 0.0f) {
                        v534 = v533 / v532;
                        v535 = as_f32((uint32_t)~(int32_t)-(int32_t)(v534 < 0.0f) & as_u32(f32_min_x86(1.0f, v534)));
                    } else {
                        v535 = 0.0f;
                    }
                } else {
                    v535 = 0.0f;
                }
                v536 = a1->f0x29c_f32;
                v161 = *(ptr_u *)&local_419[1];
                a2->f0x44_f32 = f32_fma(v535, a1->f0x2a0_f32 - v536, v536 + a2->f0x44_f32);
            }
        }
        if ((v3 >> 20) & 1 && (*(uint32_u *)((void *)v2 + 152) & 0x2000c) == 0x20000) {
            a2->f0x44_f32 = a2->f0x44_f32 + a1->f0x234_f32;
        }
        if (v161->f0x35990_64 != 0x7fffffff7fffffff && a2->f0x0_64 == 0x7fffffff7fffffff && *(uint8_t *)((void *)v2 + 148) != 3) {
            a2->f0x44_f32 = a2->f0x44_f32 + -0.66f;
        }
        if (a1->f0x168_f32 > v162->f0x68_f32) {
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
