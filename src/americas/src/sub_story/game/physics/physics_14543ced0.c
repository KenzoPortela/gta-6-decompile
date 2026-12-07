#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14543ced0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006130.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c26a0.h"
#include "americas/src/sub_story/game/physics/physics_1407a07b0.h"
#include "americas/src/sub_story/game/physics/physics_140831c50.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/physics/physics_140be6a90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fd510.h"
#include "americas/src/sub_story/game/physics/physics_1413b6dc0.h"
#include "americas/src/sub_story/game/physics/physics_144bb6aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1450df7d0.h"
#include "americas/src/sub_story/game/audio/audio_1450f6d40.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/physics/physics_14523ced0.h"
#include "americas/src/sub_story/game/physics/physics_14527ebf0.h"
#include "americas/src/sub_story/game/physics/physics_145317940.h"
#include "americas/src/sub_story/game/physics/physics_145439850.h"
#include "americas/src/sub_story/game/physics/physics_14543f820.h"
#include "americas/src/sub_story/game/physics/physics_14543f880.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14543ced0(struct s_14543ced0_0 *a1, struct s_14543ced0_1 *a2, uint64_t a3, void *a4)
{
    void *v1, *v35, *v36, *v116, *v118, *v122, *v123, *v133, *v135, *v139, *v140, *v156, *v160, *v163,
        *v223, *v224, *v225, *v228, *v230, *v231, *v236, *v317, *v330, *v344, *v391, *v393, *v400, *v402,
        *v403, *v543;
    uint8_t v2, v13, v21, v34, v37, v43, v62, v112, v157, v164, v168, v173, v188, v200, v220, v222, v229,
        v232, v271, v283, v349, v389, v390, v394, v456, v494, v495, v499, v500, v501, v512, v544, v546;
    uint64_t v3, v7, v40, v58, v77, v99, v113, v115, v130, v132, v151, v152, v161, v166, v167, v172, v184,
        v186, v189, v192, v194, v195, v196, v201, v211, v212, v217, v218, v237, v243, v275, v284, v285,
        v287, v288, v289, v291, v294, v296, v297, v298, v299, v301, v303, v305, v306, v307, v313, v314,
        v315, v316, v318, v329, v331, v333, v350, v356, v361, v388, v392, v396, v398, v399, v401, v412,
        v413, v424, v434, v440, v442, v443, v444, v445, v451, v492, v496, v497, v502, v503, v514;
    struct s_14543ced0_32 *v4, *v9;
    struct s_14543ced0_33 *v5, *v32;
    uint32_t v6, v27, v28, v42, v46, v47, v52, v53, v56, v57, v63, v239, v240, v245, v246, v308, v309,
        v310, v395, v397, v441, v498;
    struct s_14543ced0_34 *v8;
    uint128_t v10, v11, v12, v14, v18, v19, v20, v22, v29, v30, v48, v54, v59, v60, v61, v64, v65, v66,
        v67, v69, v70, v71, v72, v73, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v93, v94, v95, v96, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v117, v119, v120, v121, v124, v125, v126, v127, v128, v129, v134, v136, v137, v138, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v153, v159, v165, v169, v170, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v185, v190, v191, v197, v202, v203, v204, v205, v206, v207, v208,
        v209, v210, v213, v214, v215, v216, v226, v227, v233, v241, v247, v248, v249, v250, v251, v252,
        v253, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v272, v273,
        v274, v276, v277, v278, v279, v280, v281, v282, v290, v293, v295, v300, v302, v304, v311, v312,
        v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v332, v334, v335, v336, v337, v338,
        v339, v340, v341, v342, v343, v345, v346, v347, v348, v351, v352, v353, v354, v355, v357, v358,
        v359, v360, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375,
        v376, v377, v378, v379, v380, v381, v382, v383, v384, v385, v386, v387, v404, v405, v406, v407,
        v408, v409, v410, v411, v414, v415, v416, v417, v418, v419, v420, v421, v422, v423, v425, v426,
        v427, v428, v429, v430, v432, v433, v435, v436, v437, v438, v439, v446, v447, v448, v449, v450,
        v452, v453, v454, v455, v457, v458, v459, v461, v462, v463, v464, v465, v466, v467, v468, v469,
        v470, v471, v472, v473, v474, v476, v477, v478, v479, v480, v481, v482, v483, v484, v485, v486,
        v487, v488, v489, v490, v491, v493, v504, v505, v506, v507, v508, v509, v510, v511, v515, v516,
        v517, v518, v519, v520, v521, v522, v523, v524, v525, v526, v527, v528, v529, v530, v531, v532,
        v533, v534, v535, v536, v537, v538, v539, v540, v541, v542, v545;
    v256_t v15, v23, v475;
    struct s_14543ced0_36 *v16, *v33;
    struct s_14543ced0_37 *v17;
    struct s_14543ced0_39 *v24;
    bool v25, v74, v92, v193, v219, v221, v255, v292, v431;
    struct s_14543ced0_40 *v26;
    struct s_14543ced0_41 *v31;
    struct s_14543ced0_42 *v38;
    struct s_14543ced0_43 *v39;
    struct s_14543ced0_44 *v41;
    int32_t v44, v50, v286;
    float v45, v51, v254, v256, v257;
    uint16_t v49, v55, v76, v98, v154, v155, v198, v235, v242, v547, v549;
    struct s_14543ced0_45 *v68, *v150;
    struct s_14543ced0_53 *v75;
    struct s_14543ced0_54 *v97;
    struct s_14543ced0_56 *v114;
    struct s_14543ced0_55 *v131;
    struct s_14543ced0_51 *v158;
    struct s_14543ced0_52 *v162;
    struct s_14543ced0_46 *v171;
    struct s_14543ced0_47 *v183;
    struct s_14543ced0_48 *v187;
    struct s_14543ced0_49 *v199;
    struct s_14543ced0_57 *v234;
    struct s_14543ced0_59 *v238;
    struct s_14543ced0_58 *v244;
    struct s_14523ced0_0 *v460;
    struct s_14543ced0_50 *v513;
    struct s_14543ced0_60 *v548;
    uint8_t local_1448[336];
    uint8_t local_12f8[32];
    uint8_t local_12d8[96];
    uint8_t local_1278[80];
    uint8_t local_1228[32];
    uint8_t local_1208[32];
    uint128_t local_11e8;
    uint8_t local_11d8[192];
    uint8_t local_1118[48];
    uint8_t local_10e8[320];
    uint8_t local_fa8[48];
    uint8_t local_f78[144];
    uint8_t local_ee8[25];
    uint8_t local_ec8[16];
    uint8_t local_eb8[32];
    uint8_t local_e28[12];
    uint8_t local_e18[312];
    uint8_t local_cd8[32];
    uint8_t local_bb8[64];
    uint8_t local_b58[784];
    uint8_t local_848[16];
    uint8_t local_838[32];
    uint128_t local_818;
    uint8_t local_776[1666];

    __chkstk();
    a1->f0x22_8 = 0;
    *(ptr_u *)&local_1448[192] = a1;
    *(uint64_u *)&local_1448[200] = a3;
    v1 = (void *)a2->f0x20_64;
    a1->f0x0_64 = (uint64_t)v1;
    v2 = a2->f0x18_8;
    v3 = *(uint64_u *)v1;
    *(uint8_t *)local_bb8 = v2 & 1;
    *(uint8_t *)&local_bb8[1] = (v2 >> 1) & 1;
    *(uint128_t *)local_848 = *(uint128_u *)a2;
    v4 = (struct s_14543ced0_32 *)sub_14527ebf0(local_ee8, local_848, local_bb8, 0);
    if (*(uint8_t *)&local_ee8[24] == 1) {
        a2->f0x58_16 = 4;
    }
    v5 = (struct s_14543ced0_33 *)a2->f0x0_64;
    *(ptr_u *)&local_11d8[16] = v5;
    *(uint16_u *)&local_11d8[50] = 0xffff;
    *(uint8_t *)&local_11d8[48] = 255;
    *(uint128_t *)&local_11d8[64] = 0;
    *(uint128_t *)&local_11d8[32] = 0;
    if (v5 == NULL) {
        v6 = 0;
        v7 = 0;
    } else {
        v8 = (struct s_14543ced0_34 *)v5->f0x20_64;
        *(ptr_u *)&local_11d8[32] = v8;
        v9 = *(ptr_u *)(v5->f0x8_64 + 32);
        v4 = v9->f0x10_8 != 6 ? NULL : v9;
        *(ptr_u *)&local_11d8[24] = v4;
        *(uint128_t *)&local_11d8[128] = 0;
        if (v8 == NULL) {
            v6 = 0;
            v7 = 0;
        } else {
            v10 = *(uint128_t *)((void *)v8 + 192);
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_11d8[64] = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
            v12 = *(uint128_t *)((void *)v8 + 176);
            *(v256_u *)&local_11d8[80] = *(v256_u *)((void *)v8 + 144);
            *(uint128_t *)&local_11d8[112] = v12;
            v13 = v8->f0x26e_8;
            v7 = ((uint64_t)(uint32_t)(((uint64_t)v4 & 0xffffffffffffff00) | v13) & 0xffffffffffffff00) | (v13 >> 2);
            if ((v13 & 2) != 0) {
                *(ptr_u *)&local_11d8[40] = v8;
                v4 = (struct s_14543ced0_32 *)sub_1407a07b0(v5);
                *(uint16_u *)&local_11d8[50] = (uint16_t)(uint64_t)v4;
            } else {
                v14 = v8->f0x2c_32;
                *(uint128_t *)&local_11d8[128] = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
                sub_1451987d0(v8, local_1118);
                v15 = *(v256_u *)((void *)v8 + 48);
                *(uint64_u *)&local_11d8[176] = v8->f0x50_64;
                v4 = (struct s_14543ced0_32 *)v8->f0x58_64;
                *(v256_u *)&local_11d8[144] = v15;
                *(ptr_u *)&local_11d8[184] = v4;
            }
            v6 = 1;
        }
    }
    v16 = (struct s_14543ced0_36 *)a2->f0x8_64;
    *(ptr_u *)&local_10e8[144] = v16;
    *(uint16_u *)&local_10e8[178] = 0xffff;
    *(uint8_t *)&local_10e8[176] = 255;
    *(uint128_t *)&local_10e8[192] = 0;
    *(uint128_t *)&local_10e8[160] = 0;
    if (v16 == NULL) {
        *(uint8_t *)&local_1448[42] = v7;
    } else {
        v17 = (struct s_14543ced0_37 *)v16->f0x20_64;
        *(ptr_u *)&local_10e8[160] = v17;
        v4 = *(ptr_u *)(v16->f0x8_64 + 32);
        *(uint64_u *)&local_10e8[152] = v4->f0x10_8 == 6 ? (uint64_t)v4 : 0;
        *(uint128_t *)&local_10e8[256] = 0;
        if (v17 == NULL) {
            *(uint8_t *)&local_1448[42] = v7;
        } else {
            v18 = *(uint128_t *)((void *)v17 + 192);
            v6 = v6 + 1;
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_10e8[192] = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
            v20 = *(uint128_t *)((void *)v17 + 176);
            *(v256_u *)&local_10e8[208] = *(v256_u *)((void *)v17 + 144);
            *(uint128_t *)&local_10e8[240] = v20;
            v21 = v17->f0x26e_8;
            *(uint8_t *)&local_1448[42] = (v21 >> 2) | (uint8_t)v7;
            if ((v21 & 2) != 0) {
                *(ptr_u *)&local_10e8[168] = v17;
                v4 = (struct s_14543ced0_32 *)sub_1407a07b0(v16);
                *(uint16_u *)&local_10e8[178] = (uint16_t)(uint64_t)v4;
            } else {
                v22 = v17->f0x2c_32;
                *(uint128_t *)&local_10e8[256] = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                sub_1451987d0(v17, local_fa8);
                v23 = *(v256_u *)((void *)v17 + 48);
                *(uint64_u *)&local_10e8[304] = v17->f0x50_64;
                v4 = (struct s_14543ced0_32 *)v17->f0x58_64;
                *(v256_u *)&local_10e8[272] = v23;
                *(ptr_u *)&local_10e8[312] = v4;
            }
        }
    }
    v24 = *(ptr_u *)&local_11d8[16];
    v25 = v24 == NULL;
    if (v25 || v24->f0x156_8 != 2) {
        v26 = *(ptr_u *)&local_10e8[144];
        if (v26 == NULL) {
            *(uint32_u *)&local_1448[44] = 0;
        } else {
            v27 = ((uint64_t)v26 & 0xffffffffffffff00) | (uint8_t)(v26->f0x156_8 == 2);
            *(uint32_u *)&local_1448[44] = v27;
        }
    } else {
        v28 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        *(uint32_u *)&local_1448[44] = v28;
    }
    if ((*(uint8_t *)&local_1448[42] & 1) != 0) {
        *(uint128_t *)&local_12d8[80] = 0;
        v29 = 0;
    } else {
        v30 = *(uint128_t *)*(uint64_u *)&local_1448[200];
        *(uint128_t *)&local_12d8[80] = v_fmin_x86_32x4(v_fmul32x4(u128(0x4434000044340000, 0x4434000044340000), *(uint128_u *)a4), v30);
        v29 = v_fmul32x4(v30, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
    }
    v31 = *(ptr_u *)&local_1448[192];
    *(uint128_t *)&local_12d8[64] = v29;
    v32 = (struct s_14543ced0_33 *)a2->f0x0_64;
    *(uint8_t *)&local_1448[43] = v31->f0x23_8 | *(uint8_t *)&local_1448[42] | (v6 != 1);
    if (v32 == NULL || (v32->f0x1d_8 & 8) == 0) {
        v33 = (struct s_14543ced0_36 *)a2->f0x8_64;
        if (v33 == NULL || (v33->f0x1d_8 & 8) == 0) {
            *(uint8_t *)&local_1448[42] = *(uint8_t *)&local_1448[42] ^ 1;
        } else {
            *(uint8_t *)&local_1448[42] = 1;
        }
    } else {
        *(uint8_t *)&local_1448[42] = 1;
    }
    v34 = *(uint8_t *)&local_1448[43] & 1;
    *(uint128_t *)&local_12d8[48] = 0;
    if (v34 == 0) {
        v35 = *(ptr_u *)&local_11d8[32];
        if (v35 != NULL && *(uint64_u *)&local_11d8[40] == 0) {
            *(uint128_t *)&local_1448[304] = *(uint128_t *)(v35 + 368);
            *(uint128_t *)&local_1448[288] = *(uint128_t *)(v35 + 384);
            *(uint128_t *)&local_1448[272] = 0;
            goto L_14543d38f;
        }
        v36 = *(ptr_u *)&local_10e8[160];
        if (v36 != NULL && *(uint64_u *)&local_10e8[168] == 0) {
            *(uint128_t *)&local_12d8[48] = *(uint128_t *)(v36 + 368);
            *(uint128_t *)&local_1448[272] = *(uint128_t *)(v36 + 384);
            *(uint128_t *)&local_1448[288] = 0;
            *(uint128_t *)&local_1448[304] = 0;
            goto L_14543d38f;
        }
    }
    *(uint128_t *)&local_1448[288] = 0;
    *(uint128_t *)&local_1448[272] = 0;
    *(uint128_t *)&local_1448[304] = 0;
L_14543d38f:
    if (v25) {
        v37 = 0;
    } else {
        v37 = 1;
        if ((v24->f0x1a_8 & 4) == 0 && v24->f0x28_64 == 0) {
            v38 = *(ptr_u *)&local_11d8[24];
            if (v38 == NULL || (v38->f0x9c_8 & 4) == 0) {
                v37 = (v24->f0x1d_8 & 2) >> 1;
            }
        }
    }
    v39 = *(ptr_u *)&local_10e8[144];
    if (v39 == NULL) {
        v40 = 0;
    } else {
        v40 = (v7 & 0xffffffffffffff00) | 1;
        if ((v39->f0x1a_8 & 4) == 0 && v39->f0x28_64 == 0) {
            v41 = *(ptr_u *)&local_10e8[152];
            if (v41 == NULL || (v41->f0x9c_8 & 4) == 0) {
                v40 = (v7 & 0xffffffffffffff00) | ((v39->f0x1d_8 & 2) >> 1);
            }
        }
    }
    v42 = a2->f0x54_32;
    v43 = a2->f0x18_8;
    if ((v43 & 1) != 0) {
        v44 = v42 >> 28;
        v45 = (float)v44;
        v46 = (uint32_t)((((uint64_t)(uint32_t)v44 << 32) | v42) >> 28);
        v47 = ((uint32_t)(v42 < 0x10000000) << 18) | v42 | 0x80000;
        __unknown("unlifted vcvtps2ph",   insert128(__clobbered_xmm3, as_u32(v45 / v45), 0, 32),   &v48);
        v49 = (uint32_t)v48;
    } else {
        v46 = v42 >> 24;
        v47 = v42;
        v49 = v42;
    }
    *(uint64_u *)&local_1448[80] = v3;
    *(ptr_u *)&local_1278[24] = a4;
    if ((v43 & 2) != 0) {
        v50 = v42 >> 28;
        v51 = (float)v50;
        v52 = (uint32_t)((((uint64_t)(uint32_t)v50 << 32) | v42) >> 28);
        v53 = ((uint32_t)(v42 < 0x10000000) << 18) | v42 | 0x80000;
        __unknown("unlifted vcvtps2ph",   insert128(__clobbered_xmm3, as_u32(v51 / v51), 0, 32),   &v54);
        v55 = (uint32_t)v54;
    } else {
        v52 = v42 >> 24;
        v53 = v42;
        v55 = v42;
    }
    *(uint32_u *)&local_1448[220] = v42;
    v56 = (v47 & 0xff0000) | (v46 << 24);
    v57 = v49 | v56;
    *(uint64_u *)&local_1448[112] = 0x3f800000;
    *(uint64_u *)&local_1448[120] = 0;
    if (v25) {
        v58 = v56;
        v59 = 0;
        v60 = u128(0x3f800000, 0x0);
        v61 = 0x3f80000000000000;
    } else {
        sub_1450f6d40(local_848, v24, v57);
        v61 = *(uint128_t *)local_838;
        v60 = *(uint128_t *)&local_838[16];
        v59 = local_818;
        v39 = *(ptr_u *)&local_10e8[144];
        *(uint128_t *)&local_1448[112] = *(uint128_t *)local_848;
        v58 = __clobbered_r9;
    }
    *(uint32_u *)&local_1448[216] = v57;
    v62 = v37 | (uint8_t)v40;
    v63 = v55 | ((v53 & 0xff0000) | (v52 << 24));
    if (v39 == NULL) {
        v64 = 0x3f800000;
        v65 = 0;
        v66 = 0x3f80000000000000;
        v67 = u128(0x3f800000, 0x0);
    } else {
        sub_1450f6d40(local_bb8, v39, v63);
        v64 = *(uint128_t *)local_bb8;
        v65 = *(uint128_t *)&local_bb8[48];
        v58 = __clobbered_r9;
        v66 = *(uint128_t *)&local_bb8[16];
        v67 = *(uint128_t *)&local_bb8[32];
    }
    v68 = *(ptr_u *)&local_1448[80];
    *(uint32_u *)&local_1448[212] = v63;
    if ((v62 & (v68 != NULL)) == 1) {
        *(uint128_t *)&local_1448[48] = v64;
        *(uint128_t *)&local_1448[160] = v60;
        *(uint128_t *)&local_1448[320] = v61;
        v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v70 = v_fmuladd32x4(v_shuffle64x2(v69, v69, 1, 3), 0x4200000042000000, v59);
        v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v72 = v_fmuladd32x4(v_shuffle64x2(v71, v71, 1, 3), 0x4200000042000000, v65);
        *(uint128_t *)&local_1448[96] = v70;
        *(uint128_t *)&local_1448[64] = v72;
        do {
            v73 = *(uint128_t *)&local_1448[112];
            v74 = v37 == 0;
            if (!v74) {
                v75 = *(ptr_u *)&local_11d8[24];
                if (v75 != NULL) {
                    v76 = v68->f0x28_16;
                    if (v76 != 0xfffe) {
                        if (v76 >= v75->f0x9a_16) {
                            sub_1413b6dc0(v68);
                            v64 = *(uint128_t *)&local_1448[48];
                            v72 = *(uint128_t *)&local_1448[64];
                            v58 = __clobbered_r9;
                        } else {
                            v77 = v75->f0x78_64 + ((uint32_t)v76 << 6);
                            v78 = *(uint32_u *)v77;
                            v79 = *(uint32_u *)(v77 + 4);
                            v80 = *(uint32_u *)(v77 + 16);
                            v81 = *(uint32_u *)(v77 + 8);
                            v82 = *(uint32_u *)(v77 + 32);
                            v83 = *(uint32_u *)(v77 + 48);
                            v84 = *(uint32_u *)(v77 + 20);
                            v85 = *(uint32_u *)(v77 + 24);
                            v86 = *(uint32_u *)(v77 + 36);
                            v87 = *(uint32_u *)(v77 + 40);
                            v88 = *(uint32_u *)(v77 + 56);
                            v89 = *(uint32_u *)(v77 + 52);
                            v70 = v_fmuladd32x4(v60, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v70)));
                            v90 = v_fmuladd32x4(v60, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v73)));
                            v91 = v_fmuladd32x4(v60, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v73)));
                            v60 = v_fmuladd32x4(v60, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v73)));
                            v73 = v90;
                            v61 = v91;
                        }
                    }
                }
            }
            v92 = (uint8_t)v40 == 0;
            if (v92) {
                v93 = v66;
                v94 = v67;
                v95 = v64;
                v96 = v72;
            } else {
                v97 = *(ptr_u *)&local_10e8[152];
                if (v97 == NULL) {
                    v93 = v66;
                    v94 = v67;
                    v95 = v64;
                    v96 = v72;
                } else {
                    v98 = v68->f0x2a_16;
                    if (v98 == 0xfffe) {
                        v93 = v66;
                        v94 = v67;
                        v95 = v64;
                        v96 = v72;
                    } else if (v98 >= v97->f0x9a_16) {
                        sub_1413b6dc0(v68);
                        v72 = *(uint128_t *)&local_1448[64];
                        v64 = *(uint128_t *)&local_1448[48];
                        v58 = __clobbered_r9;
                        v93 = v66;
                        v94 = v67;
                        v95 = v64;
                        v96 = v72;
                    } else {
                        v99 = v97->f0x78_64 + ((uint32_t)v98 << 6);
                        v100 = *(uint32_u *)v99;
                        v101 = *(uint32_u *)(v99 + 4);
                        v102 = *(uint32_u *)(v99 + 16);
                        v103 = *(uint32_u *)(v99 + 8);
                        v104 = *(uint32_u *)(v99 + 32);
                        v105 = *(uint32_u *)(v99 + 48);
                        v106 = *(uint32_u *)(v99 + 20);
                        v107 = *(uint32_u *)(v99 + 24);
                        v108 = *(uint32_u *)(v99 + 36);
                        v109 = *(uint32_u *)(v99 + 40);
                        v110 = *(uint32_u *)(v99 + 56);
                        v111 = *(uint32_u *)(v99 + 52);
                        v93 = v_fmuladd32x4(v67, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v64)));
                        v94 = v_fmuladd32x4(v67, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v64)));
                        v95 = v64;
                        v96 = v72;
                        v72 = v_fmuladd32x4(v67, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmuladd32x4(v64, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v72)));
                        v64 = v_fmuladd32x4(v67, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v64)));
                    }
                }
            }
            v112 = v68->f0x8b_8;
            if (v112 == 0) {
                v64 = v95;
                v72 = v96;
                goto continue_b165;
            }
            if (v74) {
                v113 = 0;
                do {
                    v114 = (struct s_14543ced0_56 *)sub_145165400();
                    v115 = *(uint16_u *)((void *)v68 + (v113 << 1) + 112) * v114->f0x14_32;
                    v116 = (void *)v114->f0x8_64;
                    if (v92) {
                        v117 = *(uint128_t *)(v116 + v115 + 16);
                    } else {
                        v118 = v116 + v115;
                        v119 = *(uint32_u *)(v118 + 48);
                        v120 = *(uint32_u *)(v118 + 52);
                        v121 = *(uint32_u *)(v118 + 56);
                        v117 = v_fmuladd32x4(v94, v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_fmuladd32x4(v93, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmuladd32x4(v64, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v72)));
                        v122 = v118 + 16;
                        *(uint128_t *)v122 = v_shuffle32x4(v117, *(uint128_u *)v122, 0, 1, 2, 7);
                    }
                    v123 = v116 + v115;
                    v124 = *(uint128_t *)v123;
                    v125 = *(uint128_t *)(v123 + 128);
                    v113 = v113 + 1;
                    v126 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v117, v_fadd32x4(v124, v125)), v125), *(uint128_u *)(v123 + 64)), 0, 0, 1, 2, 7);
                    v127 = *(uint128_t *)&local_1448[48];
                    v128 = *(uint128_t *)&local_1448[64];
                    v129 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                    *(uint128_t *)v123 = v_shuffle32x4(v124, v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7)), 0, 1, 2, 7);
                } while (v112 != v113);
                v64 = v127;
                v72 = v128;
            } else {
                v130 = 0;
                for (;;) {
                    v131 = (struct s_14543ced0_55 *)sub_145165400();
                    v132 = *(uint16_u *)((void *)v68 + (v130 << 1) + 112) * v131->f0x14_32;
                    v133 = (void *)v131->f0x8_64;
                    if (v92) {
                        v134 = *(uint128_t *)(v133 + v132 + 16);
                    } else {
                        v135 = v133 + v132;
                        v136 = *(uint32_u *)(v135 + 48);
                        v137 = *(uint32_u *)(v135 + 52);
                        v138 = *(uint32_u *)(v135 + 56);
                        v134 = v_fmuladd32x4(v94, v_shuffle32x4(v138, v138, 0, 0, 0, 0), v_fmuladd32x4(v93, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_fmuladd32x4(v64, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v72)));
                        v139 = v135 + 16;
                        *(uint128_t *)v139 = v_shuffle32x4(v134, *(uint128_u *)v139, 0, 1, 2, 7);
                    }
                    v140 = v133 + v132;
                    v141 = *(uint32_u *)(v140 + 32);
                    v142 = *(uint32_u *)(v140 + 36);
                    v143 = *(uint32_u *)(v140 + 40);
                    v144 = *(uint128_t *)(v140 + 128);
                    v130 = v130 + 1;
                    v145 = v_fmuladd32x4(v60, v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4(v141, v141, 0, 0, 0, 0), v70)));
                    v146 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v134, v_fadd32x4(v145, v144)), v144), *(uint128_u *)(v140 + 64)), 0, 0, 1, 2, 7);
                    v147 = *(uint128_t *)&local_1448[48];
                    v148 = *(uint128_t *)&local_1448[64];
                    v149 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                    *(uint128_t *)v140 = v_shuffle32x4(v145, v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7)), 0, 1, 2, 7);
                    if (v112 == v130) {
                        v64 = v147;
                        v72 = v148;
                        break;
                    }
                }
            }
        continue_b165:
            v68 = (struct s_14543ced0_45 *)v68->f0x20_64;
            v150 = *(ptr_u *)&local_1448[80];
            v61 = *(uint128_t *)&local_1448[320];
            v60 = *(uint128_t *)&local_1448[160];
            v70 = *(uint128_t *)&local_1448[96];
        } while (v68 != NULL);
        v68 = v150;
    }
    v151 = *(uint64_u *)&local_1448[192];
    *(uint64_u *)local_848 = 0x900000009;
    *(uint16_u *)local_776 = 0xffff;
    *(uint16_u *)&local_776[208] = 0xffff;
    *(uint16_u *)&local_776[416] = 0xffff;
    *(uint16_u *)&local_776[624] = 0xffff;
    *(uint16_u *)&local_776[832] = 0xffff;
    *(uint16_u *)&local_776[1040] = 0xffff;
    *(uint16_u *)&local_776[1248] = 0xffff;
    *(uint16_u *)&local_776[1456] = 0xffff;
    *(uint16_u *)&local_776[1664] = 0xffff;
    *(uint64_u *)&local_1448[112] = v151 + 48;
    if (v68 == NULL) {
        *(uint32_u *)&local_1448[48] = 0;
    } else {
        *(uint32_u *)&local_1448[48] = 0;
        *(ptr_u *)&local_1278[32] = a2;
        *(uint64_u *)&local_1278[48] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_1278[56] = 0x7fffffff7fffffff;
        v152 = v63;
        v153 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        for (;;) {
            if (v68->f0x8b_8 != 0) {
                v154 = v68->f0x28_16;
                v155 = v68->f0x2a_16;
                v156 = *(ptr_u *)&local_11d8[40];
                if (v156 != NULL) {
                    v157 = (uint8_t)sub_145317940(*(uint64_u *)(v156 + 1320), *(uint64_u *)(v156 + 1336), v154, *(uint16_u *)&local_11d8[50]);
                    *(uint8_t *)&local_11d8[48] = v157;
                    v158 = *(ptr_u *)(v156 + ((uint64_t)v157 << 3) + 784);
                    memcpy(local_10e8, (void *)v158 + 64, 144);
                    v40 = (v40 & 0xffffffffffffff00) | (uint8_t)(v158->f0x1d8_8 != 0);
                    if ((*(uint8_t *)&local_1448[43] & 1) != 0) {
                        v58 = __clobbered_r9;
                    } else {
                        v159 = *(uint128_t *)((void *)v158 + 224);
                        *(uint128_t *)&local_1448[304] = *(uint128_t *)((void *)v158 + 208);
                        *(uint128_t *)&local_1448[288] = v159;
                        v58 = __clobbered_r9;
                    }
                } else {
                    v40 = 0;
                }
                v160 = *(ptr_u *)&local_10e8[168];
                if (v160 != NULL) {
                    v161 = sub_145317940(*(uint64_u *)(v160 + 1320), *(uint64_u *)(v160 + 1336), v155, *(uint16_u *)&local_10e8[178]);
                    v152 = (uint32_t)v161;
                    *(uint8_t *)&local_10e8[176] = v161;
                    v162 = *(ptr_u *)(v160 + ((uint64_t)(uint8_t)v161 << 3) + 784);
                    v163 = (void *)memcpy(local_f78, (void *)v162 + 64, 144);
                    v164 = *(uint8_t *)&local_1448[43] & 1;
                    *(uint32_u *)&local_1448[92] = ((uint64_t)v163 & 0xffffffffffffff00) | (uint8_t)(v162->f0x1d8_8 != 0);
                    if (v164 != 0) {
                        v58 = __clobbered_r9;
                    } else {
                        v165 = *(uint128_t *)((void *)v162 + 224);
                        *(uint128_t *)&local_12d8[48] = *(uint128_t *)((void *)v162 + 208);
                        *(uint128_t *)&local_1448[272] = v165;
                        v58 = __clobbered_r9;
                    }
                } else {
                    v152 = (v152 & 0xffffffffffffff00) | *(uint8_t *)&local_10e8[176];
                    *(uint32_u *)&local_1448[92] = 0;
                }
                v166 = (v58 & 0xffffffffffffff00) | *(uint8_t *)&local_11d8[48];
                *(uint64_u *)local_12f8 = 0x3f8000003f800000;
                *(uint8_t *)&local_12f8[8] = 0;
                sub_14543f880(local_12f8, (void *)v68 + 48, local_ee8, v166, (uint8_t)v152);
                v167 = *(uint64_u *)local_12f8;
                v68->f0x44_64 = v167;
                v168 = *(uint8_t *)&local_12f8[8];
                v68->f0x4c_8 = v168;
                if (v168 == 1) {
                    sub_1409b3b10(v68);
                    v58 = __clobbered_r9;
                } else {
                    v169 = (uint32_t)v167;
                    v170 = v_shuffle32x4(v169, v169, 0, 0, 0, 0);
                    v171 = (struct s_14543ced0_46 *)sub_145165400();
                    v172 = *(uint64_u *)&local_11d8[32];
                    v173 = 1;
                    v174 = *(uint128_t *)(v171->f0x8_64 + v68->f0x70_16 * v171->f0x14_32 + 64);
                    v175 = v153 & v174;
                    *(uint128_t *)local_838 = v174;
                    v176 = (uint32_t)v175;
                    v177 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v176, v176, 0, 0, 0, 0), v_shuffle32x4(v175, v175, 1, 1, 5, 5)), v_fmul32x4(u128(0xbf800000, 0x3f80000000000000), v_shuffle32x4(v174, v174, 0, 2, 5, 4)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v174, v174, 2, 1, 4, 5)));
                    v178 = v_shuffle32x4(v_fmul32x4(v177, v177), 0, 0, 1, 2, 7);
                    v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
                    v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                    v181 = rsqrtps(v180);
                    v182 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v181, v181), v180), u128(0x3f0000003f000000, 0x3f0000003f000000)), v181, v181), v177);
                    *(uint128_t *)&local_838[16] = v182;
                    local_818 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v174, v174, 2, 0, 5, 7)), v_shuffle32x4(v182, v182, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v182, v182, 2, 0, 5, 7), v_shuffle32x4(v174, v174, 1, 2, 4, 7)));
                    if (v172 != 0) {
                        if ((uint8_t)movemask32x4(v_fcmp_une32x4(0, v170)) != 0) {
                            v183 = *(ptr_u *)&local_11d8[40];
                            if (v183 != NULL) {
                                v173 = v183->f0x518_8 > *(uint8_t *)&local_11d8[48];
                            } else {
                                v173 = 0;
                            }
                        }
                    }
                    v184 = *(uint64_u *)&local_10e8[160];
                    v185 = v_shuffle32x4((uint128_t)v167, (uint128_t)v167, 1, 1, 5, 5);
                    *(uint32_u *)&local_1448[320] = v40;
                    if (v184 == 0) {
                        v186 = 1;
                    } else if ((uint8_t)movemask32x4(v_fcmp_une32x4(0, v185)) == 0) {
                        v186 = 1;
                    } else {
                        v187 = *(ptr_u *)&local_10e8[168];
                        if (v187 != NULL) {
                            v186 = v187->f0x518_8 > *(uint8_t *)&local_10e8[176];
                        } else {
                            v186 = 0;
                        }
                    }
                    *(uint16_u *)&local_1448[64] = v154;
                    v188 = v68->f0x8b_8;
                    *(uint16_u *)&local_1448[96] = v155;
                    *(uint128_t *)&local_1278[64] = v185;
                    *(uint128_t *)&local_1448[160] = v170;
                    if (v188 == 0) {
                        *(uint64_u *)&local_e18[304] = 0x900000009;
                        v189 = 0;
                        memset(local_cd8, 0, (uint32_t)v189 << 5);
                    } else {
                        v190 = *(uint128_t *)&local_1448[288];
                        v191 = *(uint128_t *)&local_1448[272];
                        v192 = v186 ^ 1;
                        v193 = v173 != 0;
                        v194 = (uint32_t)(v193 ? v192 : 0) << 4;
                        v195 = (uint32_t)(v193 ? 1 : v192) << 4;
                        v152 = 0;
                        v196 = (uint64_t)local_838;
                        v197 = v_shuffle32x4(v190, v190, 1, 2, 4, 7);
                        do {
                            v198 = *(uint16_u *)((void *)v68 + (v152 << 1) + 112);
                            v199 = (struct s_14543ced0_49 *)sub_145165400();
                            v200 = *(uint8_t *)&local_1448[42] & 1;
                            v201 = v199->f0x8_64 + v199->f0x14_32 * v198;
                            v202 = *(uint128_t *)(v201 + 64);
                            v203 = v153 & v202;
                            *(uint128_t *)v196 = v202;
                            v204 = (uint32_t)v203;
                            v205 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v204, v204, 0, 0, 0, 0), v_shuffle32x4(v203, v203, 1, 1, 5, 5)), v_fmul32x4(u128(0xbf800000, 0x3f80000000000000), v_shuffle32x4(v202, v202, 0, 2, 5, 4)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v202, v202, 2, 1, 4, 5)));
                            v206 = v_shuffle32x4(v_fmul32x4(v205, v205), 0, 0, 1, 2, 7);
                            v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
                            v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                            v209 = rsqrtps(v208);
                            v210 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v209, v209), v208), u128(0x3f0000003f000000, 0x3f0000003f000000)), v209, v209), v205);
                            v211 = v196 + 16;
                            *(uint128_t *)v211 = v210;
                            v212 = v196 + 32;
                            *(uint128_t *)v212 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v202, v202, 2, 0, 5, 7)), v_shuffle32x4(v210, v210, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v210, v210, 2, 0, 5, 7), v_shuffle32x4(v202, v202, 1, 2, 4, 7)));
                            v213 = *(uint128_t *)(v201 + 128);
                            v214 = v_fadd32x4(v213, *(uint128_u *)(v194 + v201));
                            v215 = v_fadd32x4(v213, *(uint128_u *)(v195 + v201));
                            v216 = v_fsub32x4(v215, *(uint128_u *)&local_10e8[192]);
                            v217 = v196 + 48;
                            *(uint128_t *)v217 = v_fsub32x4(v214, *(uint128_u *)&local_11d8[64]);
                            v218 = v196 + 64;
                            *(uint128_t *)v218 = v216;
                            v219 = v200 == 0;
                            v220 = v219 ? 7 : (uint32_t)*(uint8_t *)(v201 + 253);
                            v221 = (*(uint32_u *)&local_1448[220] >> 18) & 1;
                            v222 = v219 ? 7 : (uint32_t)*(uint8_t *)(v201 + 252);
                            *(uint8_t *)(v196 + 80) = v222;
                            *(uint8_t *)(v196 + 81) = v220;
                            *(uint8_t *)(v196 + 192) = 0;
                            *(uint8_t *)(v201 + 254) = v222;
                            *(uint8_t *)(v201 + 255) = v220;
                            if (v221) {
                                v223 = (void *)(v201 + 96);
                                *(uint128_t *)v223 = v_shuffle32x4(0, *(uint128_u *)v223, 0, 1, 2, 7);
                                v224 = (void *)(v201 + 112);
                                *(uint128_t *)v224 = v_shuffle32x4(0, *(uint128_u *)v224, 0, 1, 2, 7);
                            }
                            v225 = (void *)(v201 + 12);
                            v226 = *(uint32_u *)v225;
                            v227 = v_shuffle32x4(v226, v226, 0, 0, 0, 0);
                            v228 = (void *)(v201 + 143);
                            v229 = *(uint8_t *)v228;
                            if ((v229 & 0x10) != 0) {
                                *(uint128_t *)(v201 + 80) = 0;
                                v230 = (void *)(v201 + 96);
                                *(uint128_t *)v230 = v_shuffle32x4(0, *(uint128_u *)v230, 0, 1, 2, 7);
                                v231 = (void *)(v201 + 112);
                                *(uint128_t *)v231 = v_shuffle32x4(0, *(uint128_u *)v231, 0, 1, 2, 7);
                                *(uint8_t *)v228 = v229 & 0xef;
                            }
                            *(uint64_u *)(v196 + 160) = v201;
                            v232 = *(uint8_t *)&local_1448[44];
                            v233 = *(uint32_u *)(v201 + 44);
                            *(uint128_t *)(v196 + 176) = v_shuffle32x4(v233, v233, 0, 0, 0, 0);
                            *(uint16_u *)(v196 + 194) = v198;
                            if (v232 != 0) {
                                v234 = *(ptr_u *)&local_11d8[16];
                                if (v234 == NULL || v234->f0x156_8 != 2) {
                                    v235 = *(uint16_u *)&local_1448[96];
                                    v236 = *(ptr_u *)&local_10e8[144];
                                    local_11e8 = v215;
                                    v237 = sub_1401c0010(v236, v235);
                                    v238 = *(ptr_u *)&local_10e8[144];
                                    if (v238 == NULL) {
                                        v239 = 0;
                                    } else {
                                        v240 = v238->f0x10_32;
                                        v239 = v240 + (v240 == 0);
                                    }
                                    sub_14026e850(local_bb8, v238, v239 | ((uint64_t)(uint16_t)v237 << 32) | 0xffff000000000000, &local_11e8, *(uint32_u *)&local_1448[212]);
                                    v241 = *(uint128_u *)local_bb8 ^ u128(0x8000000080000000, 0x8000000080000000);
                                } else {
                                    v242 = *(uint16_u *)&local_1448[64];
                                    *(uint128_t *)local_11d8 = v214;
                                    v243 = sub_1401c0010(v234, v242);
                                    v244 = *(ptr_u *)&local_11d8[16];
                                    if (v244 == NULL) {
                                        v245 = 0;
                                    } else {
                                        v246 = v244->f0x10_32;
                                        v245 = v246 + (v246 == 0);
                                    }
                                    sub_14026e850(local_bb8, v244, v245 | ((uint64_t)(uint16_t)v243 << 32) | 0xffff000000000000, local_11d8, *(uint32_u *)&local_1448[216]);
                                    v241 = *(uint128_t *)local_bb8;
                                }
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v241, 0)) & 7) != 0) {
                                    v247 = v_shuffle32x4(v_fmul32x4(v241, *(uint128_u *)v196), 0, 0, 1, 2, 7);
                                    v248 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
                                    v249 = v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
                                    *(uint128_t *)(v196 + 96) = v249;
                                    v250 = v_shuffle32x4(v_fmul32x4(v241, *(uint128_u *)v211), 0, 0, 1, 2, 7);
                                    v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
                                    *(uint128_t *)(v196 + 112) = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v252 = v_shuffle32x4(v_fmul32x4(v241, *(uint128_u *)v212), 0, 0, 1, 2, 7);
                                    v253 = v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
                                    *(uint128_t *)(v196 + 128) = v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
                                } else {
                                    *(v256_u *)(v196 + 112) = v256(0, 0, 0, 0);
                                    *(v256_u *)(v196 + 96) = v256(0, 0, 0, 0);
                                    v249 = 0;
                                }
                            } else {
                                *(v256_u *)(v196 + 112) = v256(0, 0, 0, 0);
                                *(v256_u *)(v196 + 96) = v256(0, 0, 0, 0);
                                v249 = 0;
                                v241 = 0;
                            }
                            v254 = *(float_u *)(v201 + 228);
                            v255 = f32_unordered(v254, 0.0f);
                            if (f32_lessgreater(v254, 0.0f) || v255) {
                                v256 = v68->f0x60_f32;
                                v257 = *(float_u *)(v201 + 236);
                                *(uint128_t *)&local_1448[144] = v197;
                                if (v257 + v256 > *(float_u *)v225) {
                                    v258 = v_shuffle32x4((uint128_t)as_u32(v254), (uint128_t)as_u32(v254), 0, 0, 0, 0);
                                    v259 = *(uint32_u *)(v201 + 232);
                                    v260 = v_shuffle32x4((uint128_t)as_u32(v257), (uint128_t)as_u32(v257), 0, 0, 0, 0);
                                    v261 = v_fsub32x4(v227, v260);
                                    v262 = v_fmuladd32x4(v258, *(uint128_u *)*(uint64_u *)&local_1278[24], v_shuffle32x4(v259, v259, 0, 0, 0, 0));
                                    v263 = rcpps(v262);
                                    v264 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v263, v262, u128(0xbf800000bf800000, 0xbf800000bf800000))), v263, v263);
                                    v265 = v_shuffle32x4((uint128_t)as_u32(v256), (uint128_t)as_u32(v256), 0, 0, 0, 0);
                                    v266 = (uint128_t)as_u32(v256 * 0.42857143f);
                                    v267 = v_shuffle32x4(v266, v266, 0, 0, 0, 0);
                                    v268 = *(uint128_t *)*(uint64_u *)&local_1448[200];
                                    v197 = *(uint128_t *)&local_1448[144];
                                    v269 = v_fcmp_olt32x4(v260, v227);
                                    *(uint128_t *)(v196 + 96) = v_fadd32x4(v_select32x4(v269, v_fmuladd32x4(v268, v_fmin_x86_32x4(v_fmuladd32x4(u128(0x3e9249253e924925, 0x3e9249253e924925), v265, v261), 0), v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v265, u128(0xbe124925be124925, 0xbe124925be124925), v261), 0), v267), *(uint128_u *)&local_12d8[64], v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v261, v267), v265), v267), *(uint128_u *)&local_12d8[80]))), v_fmul32x4(v_fmul32x4(v227, v258), v264)), v249);
                                    *(uint128_t *)(v196 + 144) = ~v269 & v_fmul32x4(v264, v268);
                                    goto continue_b82;
                                }
                                v197 = *(uint128_t *)&local_1448[144];
                            } else {
                                v256 = v68->f0x60_f32;
                            }
                            v270 = v_shuffle32x4((uint128_t)as_u32(v256), (uint128_t)as_u32(v256), 0, 0, 0, 0);
                            v271 = *(uint8_t *)&local_1448[43] & 1;
                            v272 = (uint128_t)as_u32(v256 * 0.42857143f);
                            v273 = v_shuffle32x4(v272, v272, 0, 0, 0, 0);
                            v274 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmuladd32x4(u128(0x3e9249253e924925, 0x3e9249253e924925), v270, v227), 0), *(uint128_u *)*(uint64_u *)&local_1448[200], v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v270, u128(0xbe124925be124925, 0xbe124925be124925), v227), 0), v273), *(uint128_u *)&local_12d8[64], v_fmuladd32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v227, v273), v270), v273), *(uint128_u *)&local_12d8[80], v249)));
                            v275 = v196 + 96;
                            *(uint128_t *)v275 = v274;
                            *(uint128_t *)(v196 + 144) = 0;
                            if (v271 == 0) {
                                v276 = *(uint128_t *)v217;
                                v277 = *(uint128_t *)v218;
                                v278 = *(uint128_u *)(v201 + 48);
                                v279 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v191, v191, 2, 0, 5, 7), v_shuffle32x4(v277, v277, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v191, v191, 1, 2, 4, 7), v_shuffle32x4(v277, v277, 2, 0, 5, 7)))), *(uint128_u *)&local_12d8[48]), v_fadd32x4(v_fadd32x4(v241, *(uint128_u *)&local_1448[304]), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v190, v190, 2, 0, 5, 7)), v_shuffle32x4(v276, v276, 1, 2, 4, 7), v_fmul32x4(v197, v_shuffle32x4(v276, v276, 2, 0, 5, 7))))), *(uint128_u *)v196), 0, 0, 1, 2, 7);
                                v280 = v_fadd32x4(v_shuffle32x4(v279, v279, 0, 2, 4, 6), v_shuffle32x4(v279, v279, 1, 3, 5, 7));
                                v281 = v_fmul32x4(v_shuffle32x4(v278, v278, 3, 3, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), v_fmin_x86_32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7))), 0));
                                *(uint128_t *)v275 = v_select32x4(v_fcmp_ole32x4(0, v274), v_fmax_x86_32x4(v274, v281), v_fadd32x4(v281, v274));
                            }
                        continue_b82:
                            v152 = v152 + 1;
                            v196 = v196 + 208;
                        } while (v188 != v152);
                        *(uint64_u *)&local_e18[304] = 0x900000009;
                        if (v188 == 1) {
                            *(v256_u *)local_cd8 = v256(0, 0, 0, 0);
                            v189 = v188;
                            v40 = v198;
                        } else {
                            v189 = v188;
                            v40 = v198;
                            memset(local_cd8, 0, (uint32_t)v189 << 5);
                        }
                    }
                    v282 = *(uint128_t *)&local_1448[160];
                    v283 = *(uint32_u *)&local_1448[320];
                    *(uint64_u *)&local_1448[64] = v188;
                    *(ptr_u *)&local_1448[80] = v68;
                    *(uint64_u *)&local_1278[40] = 0x100000000;
                    v284 = 0;
                    v285 = v188;
                    v58 = (uint64_t)&v68->f0x44_64;
                    for (;;) {
                        v286 = *(uint32_u *)(local_1448 + v284 + 504);
                        v287 = (uint64_t)local_1448 + (int64_t)v286 * 368;
                        if (*(uint64_u *)(v287 + 656) == 0) {
                            v288 = v284;
                        } else {
                            v289 = v287 + 664;
                            if (*(uint64_u *)v289 != 0) {
                                v290 = *(uint128_t *)&local_1278[64];
                                *(uint128_t *)local_1208 = v282;
                                *(uint64_u *)&local_1448[136] = v284;
                                v291 = (int64_t)v286 << 4;
                                *(uint128_t *)&local_1208[16] = v290;
                                v292 = v286 == 0;
                                if (v292) {
                                    v293 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                                } else {
                                    v293 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                                }
                                v294 = (uint64_t)local_1448 + v291 + 576;
                                if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(v292 ? (uint64_t)local_1208 : v294)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                    v295 = *(uint128_t *)v294;
                                    v296 = v287 + 864;
                                    *(uint128_t *)v296 = v_fmul32x4(v295, *(uint128_u *)v296);
                                    v297 = v287 + 880;
                                    *(uint128_t *)v297 = v_fmul32x4(v295, *(uint128_u *)v297);
                                    v298 = v287 + 896;
                                    *(uint128_t *)v298 = v_fmul32x4(v295, *(uint128_u *)v298);
                                    v299 = v287 + 912;
                                    v300 = v_fmul32x4(v295, *(uint128_u *)v299);
                                    *(uint128_t *)v299 = v300;
                                    v301 = v287 + 928;
                                    v302 = v_fmul32x4(v295, *(uint128_u *)v301);
                                    *(uint128_t *)v301 = v302;
                                    v303 = v287 + 944;
                                    v304 = v_fmul32x4(v295, *(uint128_u *)v303);
                                    *(uint128_t *)v303 = v304;
                                    v305 = v287 + 960;
                                    *(uint128_t *)v305 = v_fmul32x4(v295, *(uint128_u *)v305);
                                    v306 = v287 + 976;
                                    *(uint128_t *)v306 = v_fmul32x4(v295, *(uint128_u *)v306);
                                    v307 = v287 + 992;
                                    *(uint128_t *)v307 = v_fmul32x4(v295, *(uint128_u *)v307);
                                } else {
                                    v300 = *(uint128_t *)(v287 + 912);
                                    v304 = *(uint128_t *)(v287 + 944);
                                    v302 = *(uint128_t *)(v287 + 928);
                                }
                                v308 = v285 * 3;
                                v309 = (uint32_t)v285 > 9 ? (uint32_t)v285 : 9;
                                *(uint32_u *)local_bb8 = v308 > 27 ? v308 : 27;
                                *(uint32_u *)&local_bb8[4] = v308;
                                *(uint32_u *)local_ec8 = v309;
                                *(uint32_u *)local_e18 = v309;
                                *(uint32_u *)&local_ec8[4] = v285;
                                *(uint32_u *)&local_e18[4] = v285;
                                if ((uint32_t)v285 == 0) {
                                    v152 = (uint32_t)v286;
                                } else {
                                    v310 = *(uint32_u *)&local_1448[48];
                                    v311 = v_shuffle32x4(v300, v304, 0, 4, 1, 5);
                                    v312 = v_shuffle32x4(v302, 0, 0, 4, 1, 5);
                                    *(uint128_t *)&local_1448[144] = v_shuffle32x4(v311, v312, 2, 6, 3, 7);
                                    *(uint128_t *)&local_12d8[16] = v_shuffle32x4(v311, v312, 0, 4, 1, 5);
                                    *(uint128_t *)&local_1448[256] = v_shuffle32x4(v_shuffle32x4(v300, v304, 2, 6, 3, 7), v_shuffle32x4(v302, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                    v313 = (uint64_t)local_848;
                                    v152 = (uint32_t)v286;
                                    v314 = 0;
                                    v315 = v286;
                                    v316 = (uint64_t)&local_bb8[16];
                                    v317 = (void *)v189;
                                    do {
                                        v318 = v313 + 16;
                                        v319 = *(uint128_t *)v318;
                                        v320 = *(uint128_t *)(v313 + v291 + 64);
                                        v321 = *(uint32_u *)v318;
                                        v322 = v_shuffle32x4(v321, v321, 0, 0, 0, 0);
                                        v323 = *(uint32_u *)(v313 + 20);
                                        v324 = v_shuffle32x4(v323, v323, 0, 0, 0, 0);
                                        v325 = *(uint32_u *)(v313 + 24);
                                        v326 = v_shuffle32x4(v325, v325, 0, 0, 0, 0);
                                        v327 = v_shuffle32x4(v320, v320, 1, 2, 4, 7);
                                        v328 = v_fneg32x4(v_shuffle32x4(v320, v320, 2, 0, 5, 7));
                                        v329 = v152 * 144 + ((uint64_t)v310 * 416 + *(uint64_u *)&local_1448[112]);
                                        v330 = (void *)(v329 + 64);
                                        *(uint128_t *)v330 = v_fmul32x4(v_fmuladd32x4(v328, v_shuffle32x4(v319, v319, 1, 2, 4, 7), v_fmul32x4(v327, v_shuffle32x4(v319, v319, 2, 0, 5, 7))), v293);
                                        v331 = v313 + 48;
                                        v332 = *(uint128_t *)v331;
                                        v333 = v313 + 32;
                                        v334 = *(uint128_t *)v333;
                                        v335 = *(uint32_u *)v333;
                                        v336 = v_shuffle32x4(v335, v335, 0, 0, 0, 0);
                                        v337 = *(uint32_u *)v331;
                                        v338 = v_shuffle32x4(v337, v337, 0, 0, 0, 0);
                                        v339 = *(uint32_u *)(v313 + 40);
                                        v340 = *(uint32_u *)(v313 + 36);
                                        v341 = v_shuffle32x4(v340, v340, 0, 0, 0, 0);
                                        *(uint128_t *)&local_1448[240] = v_shuffle32x4(v339, v339, 0, 0, 0, 0);
                                        v342 = *(uint32_u *)(v313 + 52);
                                        *(uint128_t *)&local_1448[224] = v_shuffle32x4(v342, v342, 0, 0, 0, 0);
                                        v343 = *(uint32_u *)(v313 + 56);
                                        v344 = (void *)(v329 + 80);
                                        *(uint128_t *)v344 = v_fmul32x4(v_fmuladd32x4(v328, v_shuffle32x4(v334, v334, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v334, v334, 2, 0, 5, 7), v327)), v293);
                                        *(uint128_t *)(v329 + 96) = v_fmul32x4(v_fmuladd32x4(v328, v_shuffle32x4(v332, v332, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v332, v332, 2, 0, 5, 7), v327)), v293);
                                        v345 = *(uint128_t *)v330;
                                        v346 = *(uint128_t *)(v287 + 960);
                                        v347 = *(uint128_t *)(v287 + 976);
                                        v348 = *(uint128_t *)(v287 + 992);
                                        *(uint128_t *)&local_1448[96] = v_shuffle32x4(v343, v343, 0, 0, 0, 0);
                                        *(uint128_t *)(local_eb8 + v314) = v345;
                                        *(uint128_t *)&local_1448[176] = v348;
                                        v349 = *(uint8_t *)(v313 + v315 + 96);
                                        v350 = (uint64_t)local_1448 + v314;
                                        v351 = *(uint32_u *)(v350 + 1428);
                                        v352 = v_shuffle32x4(v351, v351, 0, 0, 0, 0);
                                        v353 = *(uint32_u *)(v350 + 1432);
                                        v354 = v_shuffle32x4(v353, v353, 0, 0, 0, 0);
                                        v355 = *(uint128_t *)(v287 + 864);
                                        v356 = v314 << 1;
                                        *(v256_u *)(&local_e18[16] + v356) = *(v256_u *)v344;
                                        v357 = *(uint32_u *)(v350 + 1424);
                                        v358 = v_shuffle32x4(v357, v357, 0, 0, 0, 0);
                                        v359 = v_fmuladd32x4(v352, *(uint128_u *)&local_1448[144], v_fmul32x4(v358, *(uint128_u *)&local_12d8[16]));
                                        *(uint128_t *)&local_12f8[16] = v355;
                                        v360 = *(uint128_t *)(v287 + 896);
                                        v361 = (uint64_t)local_1448 + v356;
                                        v362 = *(uint32_u *)(v361 + 1604);
                                        v363 = v_shuffle32x4(v362, v362, 0, 0, 0, 0);
                                        v364 = v_fmuladd32x4(v354, *(uint128_u *)&local_1448[256], v359);
                                        *(uint128_t *)&local_12d8[32] = v360;
                                        v365 = *(uint128_t *)&local_1448[144];
                                        *(uint128_t *)v316 = v_fmuladd32x4(v293, v_fmuladd32x4(v326, v348, v_fmuladd32x4(v324, v347, v_fmul32x4(v322, v346))), v364);
                                        v366 = *(uint128_t *)(v287 + 880);
                                        v367 = *(uint128_t *)(v287 + 944);
                                        v368 = *(uint128_t *)(v287 + 912);
                                        v369 = *(uint128_t *)(v287 + 928);
                                        v370 = *(uint32_u *)(v361 + 1608);
                                        v371 = v_shuffle32x4(v370, v370, 0, 0, 0, 0);
                                        v372 = *(uint128_t *)&local_1448[224];
                                        v373 = *(uint128_t *)&local_1448[240];
                                        *(uint128_t *)(v316 + 16) = v_fmuladd32x4(v293, v_fmuladd32x4(v367, v326, v_fmuladd32x4(v369, v324, v_fmul32x4(v322, v368))), v_fmuladd32x4(v360, v354, v_fmuladd32x4(v366, v352, v_fmul32x4(v355, v358))));
                                        v374 = *(uint32_u *)(v361 + 1600);
                                        v375 = v_shuffle32x4(v374, v374, 0, 0, 0, 0);
                                        v376 = *(uint128_t *)&local_12d8[16];
                                        v377 = *(uint128_t *)&local_1448[176];
                                        v378 = *(uint128_t *)&local_1448[256];
                                        v379 = *(uint128_t *)&local_12f8[16];
                                        *(uint128_t *)(v316 + 32) = v_fmuladd32x4(v293, v_fmuladd32x4(v373, v377, v_fmuladd32x4(v341, v347, v_fmul32x4(v336, v346))), v_fmuladd32x4(v371, v378, v_fmuladd32x4(v363, v365, v_fmul32x4(v376, v375))));
                                        v380 = *(uint128_t *)&local_12d8[32];
                                        v381 = *(uint128_t *)&local_1448[96];
                                        *(uint128_t *)(v316 + 48) = v_fmuladd32x4(v293, v_fmuladd32x4(v367, v373, v_fmuladd32x4(v369, v341, v_fmul32x4(v336, v368))), v_fmuladd32x4(v380, v371, v_fmuladd32x4(v366, v363, v_fmul32x4(v379, v375))));
                                        v382 = *(uint32_u *)(v361 + 1616);
                                        v383 = v_shuffle32x4(v382, v382, 0, 0, 0, 0);
                                        v384 = *(uint32_u *)(v361 + 1620);
                                        v385 = v_shuffle32x4(v384, v384, 0, 0, 0, 0);
                                        v386 = *(uint32_u *)(v361 + 1624);
                                        v387 = v_shuffle32x4(v386, v386, 0, 0, 0, 0);
                                        *(uint128_t *)(v316 + 64) = v_fmuladd32x4(v293, v_fmuladd32x4(v381, v377, v_fmuladd32x4(v372, v347, v_fmul32x4(v346, v338))), v_fmuladd32x4(v387, v378, v_fmuladd32x4(v385, v365, v_fmul32x4(v376, v383))));
                                        *(uint128_t *)(v316 + 80) = v_fmuladd32x4(v293, v_fmuladd32x4(v381, v367, v_fmuladd32x4(v372, v369, v_fmul32x4(v368, v338))), v_fmuladd32x4(v387, v380, v_fmuladd32x4(v385, v366, v_fmul32x4(v379, v383))));
                                        if ((~v349 & 7) != 0) {
                                            v388 = *(uint64_u *)v289 + 768;
                                            *(uint64_u *)&local_1448[96] = v189;
                                            *(ptr_u *)&local_12f8[16] = v317;
                                            *(uint64_u *)&local_1448[240] = v58;
                                            *(uint64_u *)&local_1448[224] = v315;
                                            *(uint64_u *)&local_1448[176] = v152;
                                            v389 = (v349 & 8) >> 3;
                                            *(uint64_u *)&local_12d8[32] = v388;
                                            sub_1409b7b50(local_1278, v349);
                                            v390 = *(uint8_t *)(v287 + 672);
                                            v391 = *(ptr_u *)&local_12d8[32];
                                            v189 = *(uint64_u *)&local_1448[96];
                                            *(uint64_u *)local_e28 = v316;
                                            *(uint32_u *)&local_e28[8] = 3;
                                            sub_1409c1ea0(v391, local_e28, v390, local_1278, v389);
                                            v317 = *(ptr_u *)&local_12f8[16];
                                            v152 = *(uint64_u *)&local_1448[176];
                                            v315 = *(uint64_u *)&local_1448[224];
                                            v58 = *(uint64_u *)&local_1448[240];
                                        }
                                        v313 = v313 + 208;
                                        v310 = v310 + 1;
                                        v314 = v314 + 16;
                                        v316 = v316 + 96;
                                        v317 = v317 - 1;
                                    } while (v317 != NULL);
                                    v282 = *(uint128_t *)&local_1448[160];
                                    v153 = *(uint128_t *)&local_1278[48];
                                }
                                v392 = *(uint64_u *)&local_10e8[160];
                                *(uint64_u *)local_12d8 = *(uint64_u *)&local_11d8[32];
                                *(uint64_u *)&local_12d8[8] = v392;
                                if ((uint8_t)sub_14543f820(local_12d8, v58, v152) != 0) {
                                    v393 = *(ptr_u *)v289;
                                    v394 = *(uint8_t *)(v287 + 672);
                                    v395 = *(uint32_u *)&local_bb8[4];
                                    *(ptr_u *)local_12d8 = &local_bb8[16];
                                    *(uint32_u *)&local_12d8[8] = v395;
                                    ((void (*)(FD_ANYARGS))sub_14543ab80)(v393 + 768, local_12d8, v394, v395);
                                }
                                v285 = *(uint64_u *)&local_1448[64];
                                v68 = *(ptr_u *)&local_1448[80];
                                v283 = *(uint32_u *)&local_1448[320];
                                if (v285 != 0) {
                                    v396 = (uint64_t)local_b58;
                                    v397 = *(uint32_u *)&local_1448[48];
                                    v398 = 16;
                                    v399 = (uint64_t)&local_818;
                                    v400 = (void *)v189;
                                    do {
                                        v401 = v152 * 144 + ((uint64_t)v397 * 416 + *(uint64_u *)&local_1448[112]);
                                        v402 = (void *)(v401 + 112);
                                        *(uint128_t *)v402 = *(uint128_t *)(v396 - 80);
                                        v403 = (void *)(v401 + 128);
                                        *(uint128_t *)v403 = *(uint128_t *)(v396 - 64);
                                        v404 = *(uint128_t *)(v396 - 48);
                                        v405 = *(uint128_t *)(v396 - 16);
                                        *(uint128_t *)(v401 + 144) = v404;
                                        *(uint128_t *)(v401 + 160) = v405;
                                        v406 = *(uint128_t *)(v396 - 32);
                                        v407 = *(uint128_t *)v396;
                                        *(uint128_t *)(v401 + 176) = v406;
                                        *(uint128_t *)(v401 + 192) = v407;
                                        v408 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(local_1448 + v398 + 1408), *(uint128_u *)v403), 0, 0, 1, 2, 7);
                                        v409 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(v399 - 32), *(uint128_u *)v402), 0, 0, 1, 2, 7);
                                        v410 = v_fadd32x4(v_shuffle32x4(v408, v408, 0, 2, 4, 6), v_shuffle32x4(v408, v408, 1, 3, 5, 7));
                                        v411 = v_fadd32x4(v_shuffle32x4(v409, v409, 0, 2, 4, 6), v_shuffle32x4(v409, v409, 1, 3, 5, 7));
                                        v412 = (uint64_t)local_1448 + (v398 << 1);
                                        v413 = v412 + 1872;
                                        v414 = *(uint128_t *)v399;
                                        *(uint128_t *)v413 = v_fadd32x4(v_fmuladd32x4(v293, v_fadd32x4(v_shuffle32x4(v411, v411, 0, 2, 4, 6), v_shuffle32x4(v411, v411, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v410, v410, 0, 2, 4, 6), v_shuffle32x4(v410, v410, 1, 3, 5, 7))), *(uint128_u *)v413);
                                        v415 = *(uint128_t *)(v399 - 16);
                                        v416 = v_shuffle32x4(v_fmul32x4(v415, v404), 0, 0, 1, 2, 7);
                                        v417 = v_shuffle32x4(v_fmul32x4(v415, v405), 0, 0, 1, 2, 7);
                                        v418 = v_shuffle32x4(v_fmul32x4(v414, v404), 0, 0, 1, 2, 7);
                                        v419 = v_shuffle32x4(v_fmul32x4(v414, v405), 0, 0, 1, 2, 7);
                                        v420 = v_fadd32x4(v_shuffle32x4(v416, v417, 0, 2, 4, 6), v_shuffle32x4(v416, v417, 1, 3, 5, 7));
                                        v421 = v_fadd32x4(v_shuffle32x4(v418, v419, 0, 2, 4, 6), v_shuffle32x4(v418, v419, 1, 3, 5, 7));
                                        v422 = *(uint128_t *)(v412 + 1568);
                                        v423 = *(uint128_t *)(v412 + 1584);
                                        v424 = v412 + 1888;
                                        v425 = v_shuffle32x4(v_fmul32x4(v422, v406), 0, 0, 1, 2, 7);
                                        v426 = v_shuffle32x4(v_fmul32x4(v422, v407), 0, 0, 1, 2, 7);
                                        v427 = v_shuffle32x4(v_fmul32x4(v423, v406), 0, 0, 1, 2, 7);
                                        v428 = v_shuffle32x4(v_fmul32x4(v423, v407), 0, 0, 1, 2, 7);
                                        v429 = v_fadd32x4(v_shuffle32x4(v425, v426, 0, 2, 4, 6), v_shuffle32x4(v425, v426, 1, 3, 5, 7));
                                        v430 = v_fadd32x4(v_shuffle32x4(v427, v428, 0, 2, 4, 6), v_shuffle32x4(v427, v428, 1, 3, 5, 7));
                                        *(uint128_t *)v424 = v_fadd32x4(v_fmuladd32x4(v293, v_fadd32x4(v_shuffle32x4(v420, v421, 0, 2, 4, 6), v_shuffle32x4(v420, v421, 1, 3, 5, 7)), *(uint128_u *)v424), v_fadd32x4(v_shuffle32x4(v429, v430, 0, 2, 4, 6), v_shuffle32x4(v429, v430, 1, 3, 5, 7)));
                                        v396 = v396 + 96;
                                        v397 = v397 + 1;
                                        v398 = v398 + 16;
                                        v399 = v399 + 208;
                                        v400 = v400 - 1;
                                    } while (v400 != NULL);
                                }
                                v288 = *(uint64_u *)&local_1448[136];
                                v40 = v58;
                            } else {
                                *(uint64_u *)&local_1448[96] = v189;
                                v40 = (int64_t)v286 << 4;
                                v431 = v286 == 0;
                                if (v431) {
                                    v432 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                                } else {
                                    v432 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                                }
                                v433 = *(uint128_t *)&local_1278[64];
                                *(uint128_t *)local_1228 = v282;
                                v434 = (uint64_t)local_1448 + v40 + 544;
                                *(uint128_t *)&local_1228[16] = v433;
                                v435 = *(uint128_t *)v434;
                                v436 = v_fmul32x4(*(uint128_t *)(v287 + 752), *(uint128_u *)(v431 ? (uint64_t)local_1228 : v434));
                                v437 = v_fmul32x4(v435, *(uint128_u *)(v287 + 848));
                                v438 = v_fmul32x4(v435, *(uint128_u *)(v287 + 832));
                                *(uint128_t *)local_bb8 = v_fmul32x4(v435, *(uint128_u *)(v287 + 816));
                                *(uint128_t *)&local_bb8[16] = v438;
                                *(uint128_t *)&local_bb8[32] = v437;
                                if ((uint32_t)v285 != 0) {
                                    v439 = v_fmul32x4(v436, v432);
                                    v440 = (uint64_t)local_848;
                                    v441 = *(uint32_u *)&local_1448[48];
                                    v442 = (uint32_t)v286;
                                    v443 = v286;
                                    v444 = (uint64_t)&local_cd8[16];
                                    v445 = *(uint64_u *)&local_1448[96];
                                    for (;;) {
                                        v446 = *(uint128_t *)(v440 + 16);
                                        v447 = *(uint128_t *)(v440 + v40 + 64);
                                        v448 = v_shuffle32x4(v447, v447, 1, 2, 4, 7);
                                        v449 = v_fneg32x4(v_shuffle32x4(v447, v447, 2, 0, 5, 7));
                                        v450 = v_fmul32x4(v_fmuladd32x4(v449, v_shuffle32x4(v446, v446, 1, 2, 4, 7), v_fmul32x4(v448, v_shuffle32x4(v446, v446, 2, 0, 5, 7))), v432);
                                        v451 = v442 * 144 + ((uint64_t)v441 * 416 + *(uint64_u *)&local_1448[112]);
                                        *(uint128_t *)(v451 + 64) = v450;
                                        v452 = *(uint128_t *)(v440 + 48);
                                        v453 = *(uint128_t *)(v440 + 32);
                                        v454 = v_fmul32x4(v_fmuladd32x4(v449, v_shuffle32x4(v452, v452, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v452, v452, 2, 0, 5, 7), v448)), v432);
                                        v455 = v_fmul32x4(v_fmuladd32x4(v449, v_shuffle32x4(v453, v453, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v453, v453, 2, 0, 5, 7), v448)), v432);
                                        *(uint128_t *)(v451 + 80) = v455;
                                        *(uint128_t *)(v451 + 96) = v454;
                                        v456 = *(uint8_t *)(v440 + v443 + 96);
                                        if ((~v456 & 7) != 0) {
                                            *(uint64_u *)&local_1448[144] = v442;
                                            *(uint64_u *)&local_1448[224] = v443;
                                            *(uint64_u *)&local_1448[136] = v284;
                                            *(uint64_u *)&local_1448[240] = v58;
                                            if ((v456 & 8) == 0) {
                                                sub_144bb6aa0(local_e18, local_bb8, v456);
                                            } else {
                                                *(uint64_u *)&local_12d8[16] = v287 + 704;
                                                sub_1409b7b50(local_1278, v456);
                                                v457 = v_fmul32x4(v435, *(uint128_u *)local_1278);
                                                v458 = *(uint32_u *)(v287 + 772);
                                                v459 = *(uint32_u *)(v287 + 776);
                                                v460 = *(ptr_u *)&local_12d8[16];
                                                v461 = v_shuffle32x4(0, v457, 4, 1, 2, 3);
                                                v462 = v_shuffle32x4(v457, 0, 4, 1, 6, 7);
                                                v463 = v_shuffle32x4(v457, 0, 4, 5, 2, 7);
                                                v464 = *(uint32_u *)(v287 + 768);
                                                v465 = *(uint32_u *)(v287 + 784);
                                                v466 = *(uint32_u *)(v287 + 788);
                                                *(uint128_t *)local_ec8 = v_fmuladd32x4(v463, v_shuffle32x4(v459, v459, 0, 0, 0, 0), v_fmuladd32x4(v462, v_shuffle32x4(v458, v458, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v464, v464, 0, 0, 0, 0), v461)));
                                                *(uint128_t *)&local_1448[176] = v_shuffle32x4(v466, v466, 0, 0, 0, 0);
                                                v467 = *(uint32_u *)(v287 + 792);
                                                v468 = v_fmuladd32x4(v462, *(uint128_u *)&local_1448[176], v_fmul32x4(v_shuffle32x4(v465, v465, 0, 0, 0, 0), v461));
                                                *(uint128_t *)&local_1448[256] = v_shuffle32x4(v467, v467, 0, 0, 0, 0);
                                                v469 = *(uint32_u *)(v287 + 800);
                                                v470 = v_fmuladd32x4(v463, *(uint128_u *)&local_1448[256], v468);
                                                *(uint128_t *)&local_12f8[16] = v_shuffle32x4(v469, v469, 0, 0, 0, 0);
                                                v471 = *(uint32_u *)(v287 + 804);
                                                v472 = v_fmul32x4(v461, *(uint128_u *)&local_12f8[16]);
                                                *(uint128_t *)local_eb8 = v470;
                                                *(uint128_t *)&local_1448[176] = v_shuffle32x4(v471, v471, 0, 0, 0, 0);
                                                v473 = *(uint32_u *)(v287 + 808);
                                                v474 = v_fmuladd32x4(v462, *(uint128_u *)&local_1448[176], v472);
                                                *(uint128_t *)&local_1448[256] = v_shuffle32x4(v473, v473, 0, 0, 0, 0);
                                                *(uint128_t *)&local_eb8[16] = v_fmuladd32x4(v463, *(uint128_u *)&local_1448[256], v474);
                                                sub_14523ced0(v460, local_ec8, local_e18);
                                            }
                                            v442 = *(uint64_u *)&local_1448[144];
                                            v443 = *(uint64_u *)&local_1448[224];
                                            v284 = *(uint64_u *)&local_1448[136];
                                            v58 = *(uint64_u *)&local_1448[240];
                                        } else {
                                            v475 = *(v256_u *)local_bb8;
                                            *(v256_u *)&local_e18[16] = *(v256_u *)&local_bb8[16];
                                            *(v256_u *)local_e18 = v475;
                                        }
                                        v476 = (uint32_t)v450;
                                        *(uint128_t *)(v451 + 112) = v_fmul32x4(v439, v446);
                                        v477 = *(uint128_t *)local_e18;
                                        v478 = *(uint128_t *)&local_e18[16];
                                        v479 = *(uint128_t *)&local_e18[32];
                                        v480 = v_fmuladd32x4(v479, v_shuffle32x4(v450, v450, 2, 2, 6, 6), v_fmuladd32x4(v478, v_shuffle32x4(v450, v450, 1, 1, 5, 5), v_fmul32x4(v477, v_shuffle32x4(v476, v476, 0, 0, 0, 0))));
                                        *(uint128_t *)(v451 + 128) = v480;
                                        *(uint128_t *)(v451 + 144) = v_fmul32x4(v439, v453);
                                        *(uint128_t *)(v451 + 160) = v_fmul32x4(v439, v452);
                                        v481 = (uint32_t)v455;
                                        v482 = (uint32_t)v454;
                                        v483 = v_fmuladd32x4(v479, v_shuffle32x4(v455, v455, 2, 2, 6, 6), v_fmuladd32x4(v478, v_shuffle32x4(v455, v455, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v481, v481, 0, 0, 0, 0), v477)));
                                        v484 = v_shuffle32x4(v_fmul32x4(v450, v480), 0, 0, 1, 2, 7);
                                        v485 = v_fadd32x4(v_shuffle32x4(v484, v484, 0, 2, 4, 6), v_shuffle32x4(v484, v484, 1, 3, 5, 7));
                                        v486 = v_fmuladd32x4(v479, v_shuffle32x4(v454, v454, 2, 2, 6, 6), v_fmuladd32x4(v478, v_shuffle32x4(v454, v454, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v482, v482, 0, 0, 0, 0), v477)));
                                        *(uint128_t *)(v451 + 176) = v483;
                                        v487 = v_shuffle32x4(v_fmul32x4(v455, v483), 0, 0, 1, 2, 7);
                                        *(uint128_t *)(v451 + 192) = v486;
                                        v488 = v_shuffle32x4(v_fmul32x4(v455, v486), 0, 0, 1, 2, 7);
                                        v489 = v_shuffle32x4(v_fmul32x4(v454, v486), 0, 0, 1, 2, 7);
                                        v490 = v_fadd32x4(v_shuffle32x4(v488, v489, 0, 2, 4, 6), v_shuffle32x4(v488, v489, 1, 3, 5, 7));
                                        v491 = v_fadd32x4(v_shuffle32x4(v487, v488, 0, 2, 4, 6), v_shuffle32x4(v487, v488, 1, 3, 5, 7));
                                        v492 = v444 - 16;
                                        v493 = v_fadd32x4(v_shuffle32x4(v491, v490, 0, 2, 4, 6), v_shuffle32x4(v491, v490, 1, 3, 5, 7));
                                        *(uint128_t *)v492 = v_fadd32x4(v_fadd32x4(v436, v_fadd32x4(v_shuffle32x4(v485, v485, 0, 2, 4, 6), v_shuffle32x4(v485, v485, 1, 3, 5, 7))), *(uint128_u *)v492);
                                        *(uint128_t *)v444 = v_fadd32x4(v_shuffle32x4(v_fadd32x4(v436, v493), v493, 0, 5, 6, 3), *(uint128_u *)v444);
                                        v152 = v445 - 1;
                                        if (v445 != 1) {
                                            v440 = v440 + 208;
                                            v441 = v441 + 1;
                                            v444 = v444 + 32;
                                            v445 = v152;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                v288 = v284;
                                v189 = *(uint64_u *)&local_1448[96];
                                v282 = *(uint128_t *)&local_1448[160];
                                v285 = *(uint64_u *)&local_1448[64];
                                v68 = *(ptr_u *)&local_1448[80];
                                v283 = *(uint32_u *)&local_1448[320];
                                v153 = *(uint128_t *)&local_1278[48];
                            }
                        }
                        v284 = v288 + 4;
                        if (v288 == 4) break;
                    }
                    if (v285 != 0) {
                        v494 = *(uint8_t *)&local_ee8[24];
                        v495 = *(uint32_u *)&local_1448[92];
                        v496 = *(uint64_u *)&local_11d8[32];
                        v497 = *(uint64_u *)&local_10e8[160];
                        v498 = *(uint32_u *)&local_1448[48];
                        *(uint8_t *)&local_1448[160] = *(uint8_t *)&local_11d8[48];
                        v499 = *(uint8_t *)&local_10e8[176];
                        v500 = ~(v283 | v494) & 1;
                        v501 = ~(v495 | v494) & 1;
                        v58 = (uint64_t)local_776;
                        v502 = (uint64_t)&local_cd8[16];
                        do {
                            v503 = *(uint64_u *)&local_1448[112] + (uint64_t)v498 * 416;
                            *(uint128_t *)v503 = *(uint128_t *)(v58 - 194);
                            *(v256_u *)(v503 + 16) = *(v256_u *)(v58 - 178);
                            v504 = *(uint128_t *)v502;
                            v505 = *(uint128_t *)(v502 - 16);
                            v506 = v_fmul32x4(v505, *(uint128_u *)(v58 - 50));
                            v507 = v_fmul32x4(v_shuffle32x4(v504, v504, 3, 2, 5, 4), v504);
                            v508 = v_fadd32x4(v506, v505);
                            v509 = v_fsub32x4(v507, v_shuffle32x4(v507, v507, 1, 0, 7, 6));
                            v510 = rcpps(v509);
                            *(uint128_t *)(v503 + 48) = v_fmul32x4(v_fcmp_one32x4(v509, v509 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v509, v510, u128(0xbf800000bf800000, 0xbf800000bf800000))), v510, v510), v_shuffle32x4(v504, v504, 3, 1, 6, 4));
                            v511 = rcpps(v508);
                            *(uint32_u *)(v503 + 360) = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v508) == 0.0f) & as_u32(f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v508, v511, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v511), as_f32((uint32_t)v511)));
                            v512 = *(uint8_t *)(v58 - 2);
                            *(uint32_u *)(v503 + 364) = v506;
                            *(uint32_u *)(v503 + 368) = *(uint32_u *)(v58 - 98);
                            *(uint32_u *)(v503 + 372) = *(uint32_u *)(v58 - 82);
                            *(uint32_u *)(v503 + 376) = *(uint32_u *)(v58 - 66);
                            v513 = *(ptr_u *)(v58 - 34);
                            if (v496 == 0) {
                                v514 = (v285 & 0xffffffffffffff00) | v512;
                            } else {
                                v515 = *(uint128_t *)(v503 + 112);
                                v516 = v513->f0xd8_32;
                                v517 = v_shuffle32x4(v_fmul32x4(v515, v515), 0, 0, 1, 2, 7);
                                v518 = v_fadd32x4(v_shuffle32x4(v517, v517, 0, 2, 4, 6), v_shuffle32x4(v517, v517, 1, 3, 5, 7));
                                v519 = v_fadd32x4(v_shuffle32x4(v518, v518, 0, 2, 4, 6), v_shuffle32x4(v518, v518, 1, 3, 5, 7));
                                v520 = v_fadd32x4(v_shuffle32x4(v516, v516, 0, 0, 0, 0), v519);
                                v513->f0xd8_32 = v519;
                                v521 = rcpps(v520);
                                v522 = v513->f0xd0_32;
                                v523 = *(uint128_t *)(v503 + 128);
                                v524 = v_shuffle32x4(v_fmul32x4(v523, v523), 0, 0, 1, 2, 7);
                                v525 = v_fadd32x4(v_shuffle32x4(v524, v524, 0, 2, 4, 6), v_shuffle32x4(v524, v524, 1, 3, 5, 7));
                                v526 = v_fadd32x4(v_shuffle32x4(v525, v525, 0, 2, 4, 6), v_shuffle32x4(v525, v525, 1, 3, 5, 7));
                                v527 = v_fadd32x4(v_shuffle32x4(v522, v522, 0, 0, 0, 0), v526);
                                v513->f0xd0_32 = v526;
                                v528 = rcpps(v527);
                                v514 = (v285 & 0xffffffffffffff00) | (v512 | ((((v_fcmp_une32x4(v520, v520 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fcmp_olt32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v153 & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v520, v521, u128(0xbf800000bf800000, 0xbf800000bf800000))), v521, v521), v_fmuladd32x4(v519, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v520))))) | (v_fcmp_une32x4(v527, v527 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fcmp_olt32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v153 & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v527, v528, u128(0xbf800000bf800000, 0xbf800000bf800000))), v528, v528), v_fmuladd32x4(v526, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v527)))))) & u128(0x8000000080000000, 0x8000000080000000)) != 0));
                            }
                            if (v497 != 0) {
                                v529 = *(uint128_t *)(v503 + 256);
                                v530 = v513->f0xdc_32;
                                v531 = v_shuffle32x4(v_fmul32x4(v529, v529), 0, 0, 1, 2, 7);
                                v532 = v_fadd32x4(v_shuffle32x4(v531, v531, 0, 2, 4, 6), v_shuffle32x4(v531, v531, 1, 3, 5, 7));
                                v533 = v_fadd32x4(v_shuffle32x4(v532, v532, 0, 2, 4, 6), v_shuffle32x4(v532, v532, 1, 3, 5, 7));
                                v534 = v_fadd32x4(v_shuffle32x4(v530, v530, 0, 0, 0, 0), v533);
                                v513->f0xdc_32 = v533;
                                v535 = rcpps(v534);
                                v536 = v513->f0xd4_32;
                                v537 = *(uint128_t *)(v503 + 272);
                                v538 = v_shuffle32x4(v_fmul32x4(v537, v537), 0, 0, 1, 2, 7);
                                v539 = v_fadd32x4(v_shuffle32x4(v538, v538, 0, 2, 4, 6), v_shuffle32x4(v538, v538, 1, 3, 5, 7));
                                v540 = v_fadd32x4(v_shuffle32x4(v539, v539, 0, 2, 4, 6), v_shuffle32x4(v539, v539, 1, 3, 5, 7));
                                v541 = v_fadd32x4(v_shuffle32x4(v536, v536, 0, 0, 0, 0), v540);
                                v513->f0xd4_32 = v540;
                                v542 = rcpps(v541);
                                v514 = (v514 & 0xffffffffffffff00) | ((uint8_t)v514 | ((((v_fcmp_une32x4(v534, v534 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fcmp_olt32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v153 & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v534, v535, u128(0xbf800000bf800000, 0xbf800000bf800000))), v535, v535), v_fmuladd32x4(v533, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v534))))) | (v_fcmp_une32x4(v541, v541 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fcmp_olt32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v153 & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v541, v542, u128(0xbf800000bf800000, 0xbf800000bf800000))), v542, v542), v_fmuladd32x4(v540, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v541)))))) & u128(0x8000000080000000, 0x8000000080000000)) != 0));
                            }
                            v543 = (void *)v513 + 80;
                            v544 = (uint8_t)v514 ^ 1;
                            v152 = ((uint64_t)(uint32_t)v514 & 0xffffffffffffff00) | v544;
                            *(ptr_u *)(v503 + 352) = v543;
                            *(uint8_t *)(v503 + 400) = v544;
                            if ((uint8_t)v514 != 0) {
                                v545 = 0;
                            } else {
                                v545 = *(uint128_t *)v543;
                            }
                            v546 = *(uint8_t *)&local_1448[160];
                            v285 = *(uint64_u *)&local_1448[64];
                            *(uint128_u *)(v503 + 380) = v_shuffle32x4(v545, (uint128_t)*(uint32_u *)(v58 - 18), 0, 1, 2, 4);
                            *(uint8_t *)(v503 + 398) = v546;
                            *(uint8_t *)(v503 + 399) = v499;
                            *(uint8_t *)(v503 + 396) = v500;
                            *(uint8_t *)(v503 + 397) = v501;
                            v547 = *(uint16_u *)v58;
                            v58 = v58 + 208;
                            *(uint16_u *)(v503 + 402) = v547;
                            *(uint32_u *)(v503 + 404) = 0xffffffff;
                            *(uint8_t *)(v503 + 408) = 0;
                            v189 = v189 - 1;
                            v498 = v498 + 1;
                            v502 = v502 + 32;
                        } while (v189 != 0);
                        v40 = v547;
                    }
                    if (*(uint64_u *)&local_11d8[40] != 0) {
                        *(uint8_t *)(*(uint64_u *)&local_1448[112] + (uint64_t)*(uint32_u *)&local_1448[48] * 416 + 396) = 0;
                    }
                    if (*(uint64_u *)&local_10e8[168] != 0) {
                        *(uint8_t *)(*(uint64_u *)&local_1448[112] + (uint64_t)*(uint32_u *)&local_1448[48] * 416 + 397) = 0;
                    }
                    *(uint32_u *)&local_1448[48] = *(uint32_u *)&local_1448[48] + (uint32_t)v285;
                    a2 = *(ptr_u *)&local_1278[32];
                }
            }
            v68 = (struct s_14543ced0_45 *)v68->f0x20_64;
            if (v68 == NULL) break;
        }
    }
    v548 = *(ptr_u *)&local_1448[192];
    v548->f0x8_64 = *(uint64_u *)&local_11d8[32];
    v548->f0x10_64 = *(uint64_u *)&local_10e8[160];
    v548->f0x18_64 = *(uint64_u *)&local_1448[112];
    v549 = *(uint32_u *)&local_1448[48];
    v548->f0x20_16 = v549;
    if (v549 == 0) {
        a2->f0x48_64 = 0;
        sub_1409b3a80(a2);
    }
    return;
}
