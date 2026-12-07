#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_1400751b0.h"
#include "americas/src/sub_story/game/audio/audio_1400751c0.h"
#include "americas/src/sub_story/game/audio/audio_140075230.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/renderer/renderer_140180d00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ccf30.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/system/system_144dda370.h"
#include "americas/src/sub_story/game/physics/physics_144e30830.h"
#include "americas/src/sub_story/game/physics/physics_144e4af00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/audio/audio_144e93bd0.h"
#include "americas/src/sub_story/game/audio/audio_144ee01b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee01d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee02d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee03d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee0430.h"
#include "americas/src/sub_story/game/audio/audio_144ee0570.h"
#include "americas/src/sub_story/game/audio/audio_144ee12f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee1950.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/physics/physics_144fcc320.h"
#include "americas/src/sub_story/game/network/network_145129860.h"
#include "americas/src/sub_story/game/scene/scene_1452f8e30.h"
#include "americas/src/sub_story/game/audio/audio_1455758b0.h"
#include "americas/src/sub_story/game/audio/audio_14558e1b0.h"
#include "americas/src/sub_story/game/physics/physics_1455bb6d0.h"
#include "americas/src/sub_story/game/physics/physics_1455bb700.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_1406a8870(void *a1, void *a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1406a8870_32 *v1;
    uint8_t v2, v45, v61, v62, v67, v69, v70, v71, v72, v74, v77, v95, v179, v224, v251, v379, v382, v408,
        v417, v421, v423, v427, v482, v492, v494, v497, v501;
    uint64_t v3, v4, v5, v7, v10, v11, v23, v37, v46, v54, v63, v65, v66, v75, v81, v83, v89, v90, v92,
        v94, v97, v100, v155, v159, v160, v161, v166, v167, v168, v169, v171, v172, v173, v176, v180,
        v200, v253, v255, v257, v261, v262, v267, v270, v271, v272, v284, v288, v289, v290, v295, v302,
        v303, v304, v313, v315, v323, v324, v325, v336, v341, v342, v343, v345, v346, v347, v348, v349,
        v352, v353, v355, v358, v361, v362, v365, v366, v367, v371, v376, v380, v393, v396, v397, v399,
        v402, v403, v406, v407, v418, v420, v425, v426, v429, v432, v433, v436, v437, v438, v439, v442,
        v443, v445, v449, v450, v451, v455, v456, v460, v461, v462, v467, v469, v471, v474, v475, v478,
        v480, v483, v484, v485, v487, v488, v491, v498, v499, v500;
    uint32_t v6, v9, v12, v14, v15, v18, v20, v21, v22, v57, v58, v60, v73, v78, v80, v84, v85, v86, v88,
        v93, v96, v98, v99, v156, v157, v158, v162, v163, v164, v165, v170, v174, v175, v177, v178, v197,
        v199, v263, v268, v269, v274, v275, v276, v277, v278, v279, v280, v285, v286, v287, v292, v293,
        v294, v296, v300, v301, v306, v307, v308, v309, v310, v311, v314, v320, v321, v322, v326, v327,
        v328, v344, v350, v351, v354, v359, v360, v364, v369, v370, v374, v381, v383, v389, v392, v395,
        v398, v400, v401, v416, v419, v422, v424, v428, v434, v435, v441, v447, v453, v454, v457, v458,
        v466, v470, v477, v481, v502;
    void *v8, *v16, *v19, *v26, *v27, *v220, *v254, *v340, *v377, *v385, *v386, *v414, *v415, *v444, *v446,
        *v448, *v459, *v463, *v465, *v486, *v490;
    uint128_t v13, v17, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v41, v42, v43, v44, v47, v48,
        v49, v50, v51, v52, v53, v55, v56, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v201, v202, v203, v204, v205, v206, v207, v208,
        v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v221, v222, v223, v225, v226,
        v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242,
        v243, v244, v245, v246, v247, v248, v249, v250, v273, v291, v297, v316, v330, v331, v332, v333,
        v334, v335, v338, v339, v363;
    struct s_1406a8870_33 *v24;
    bool v25, v181, v479;
    struct s_1406a8870_34 *v28;
    v256_t v40, v183, v264, v265, v281, v282, v298, v299, v317, v318, v329, v337, v410, v411, v412, v413,
        v464;
    struct s_1406a8870_36 *v59;
    struct s_1406a8870_38 *v64, *v68;
    struct s_1406a8870_39 *v76;
    struct s_1406a8870_40 *v79;
    struct s_1406a8870_41 *v82;
    struct s_1406a8870_42 *v87;
    struct s_1406a8870_43 *v91;
    struct s_1406a8870_47 *v101;
    struct s_1406a8870_49 *v182;
    struct s_1406a8870_44 *v198;
    struct s_1406a8870_46 *v252;
    struct s_144e51960_0 *v256;
    int16_t v258, v372;
    uint16_t v259, v266, v283, v305, v319, v357, v368, v375, v387, v409;
    struct s_1406a8870_48 *v260;
    struct s_1406a8870_50 *v312;
    struct s_1406a8870_53 *v356;
    struct s_1406a8870_54 *v373;
    struct s_1406a8870_56 *v378;
    struct s_144ee01d0_0 *v384;
    struct s_1406a8870_59 *v388;
    struct s_1406a8870_60 *v390;
    struct s_1406a8870_61 *v391, *v394;
    struct s_1406a8870_65 *v404;
    struct s_1406a8870_66 *v405;
    struct s_1406a8870_68 *v430, *v431;
    struct s_1406a8870_71 *v440;
    struct s_1406a8870_72 *v452;
    struct s_1406a8870_73 *v468, *v473;
    struct s_1406a8870_75 *v472, *v476;
    struct s_1406a8870_77 *v489;
    struct s_1406a8870_52 *v493;
    struct s_144e93bd0_0 *v495;
    struct s_144e93bd0_2 *v496;
    uint32_t local_558;
    uint64_t local_550;
    uint64_t local_548;
    uint64_t local_540;
    uint8_t local_538[112];
    uint8_t local_4c8[64];
    uint8_t local_488[48];
    uint8_t local_450[104];
    uint8_t local_3e8[64];
    uint8_t local_3a8[96];
    uint8_t local_348[116];
    uint8_t local_2c8[164];
    uint64_t local_220;
    uint8_t local_218[240];
    uint8_t local_124[52];
    uint8_t local_ee;
    uint8_t local_ed;
    uint8_t local_ec;
    uint8_t local_eb[3];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    *(uint32_u *)local_124 = a3;
    *(ptr_u *)&local_124[4] = a1;
    *(ptr_u *)&local_124[12] = a2;
    *(uint64_u *)&local_124[36] = a4;
    v1 = *(ptr_u *)a2;
    v2 = v1->f0x138_8;
    *(ptr_u *)&local_218[232] = v1;
    *(uint8_t *)&local_eb[2] = v2;
    v3 = (uint64_t)(uint32_t)a4 * 640 + (uint64_t)v1;
    v4 = *(uint32_u *)&g_14840d8a8;
    local_220 = v3;
    v5 = v4 << 4;
    v6 = *(uint32_u *)(g_14840d870 + v5);
    if (v6 == 0) {
        v7 = 0xffffffff;
        v8 = *(ptr_u *)(g_14840d878 + v5);
    } else {
        v8 = *(ptr_u *)(g_14840d878 + v5);
        v9 = v6 - 1;
        v10 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
        v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
        v12 = (v11 >> 33) ^ v11;
        v13 = (uint8_t)v12 & 0x7f;
        v14 = v12 >> 7;
        for (;;) {
            v15 = v14 & v9;
            v16 = v8 + (uint64_t)v15 * 1936;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v19 = v16 + 16;
                v20 = (uint16_t)v18;
                do {
                    v21 = ctz32(v20);
                    if (*(uint64_u *)(v19 + (uint64_t)v21 * 120) == v3) {
                        v7 = v21 | (v15 << 4);
                        goto break_b9;
                    }
                    v22 = (v20 - 1) & v20;
                    v20 = v22;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                v7 = 0xffffffff;
                break;
            }
            v14 = v15 + 1;
        }
    }
break_b9:
    v23 = (uint64_t)((uint32_t)v7 & 0xf) * 120 + ((uint64_t)((uint32_t)v7 >> 4) * 1936 + (uint64_t)v8) + 16;
    v24 = *(ptr_u *)&local_218[232];
    v25 = (uint32_t)v7 != -1;
    v26 = (void *)(v25 ? v23 : 0);
    local_ee = v25;
    if (!v25) {
        if (*(uint32_u *)&g_14840d8ec >= (*(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)1024 : 384)) {
            return 1024;
        }
        v23 = 1024;
    }
    if (v24->f0x8_64 == 0) {
        return v23;
    }
    v27 = (void *)v24->f0x0_64;
    *(ptr_u *)&local_218[16] = v26;
    VTCALL(v27, 22)(v24, local_538, v26, v7);
    v28 = *(ptr_u *)&local_218[232];
    v29 = *(uint128_t *)&local_538[48];
    v30 = *(uint128_t *)&g_14840d8c0;
    *(uint128_t *)&local_538[64] = v_sub16x8(v29, v30);
    v31 = v_shuffle32x4(v_fsub32x4(v29, v30), *(uint128_u *)&local_538[64], 0, 1, 2, 7);
    v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v33 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v32, v32, 1, 3), v31);
    v34 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v35 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v34, v34);
    v36 = v_fround_rtz32x4(v_fmul32x4(v35, v33));
    v37 = v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
    v38 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v33), 4, 5, 2, 3), ((uint128_t)v37 << 64) | v37, 0, 1, 2, 4);
    *(uint128_t *)&local_538[48] = v38;
    v39 = *(uint128_t *)&local_538[16];
    v40 = *(v256_u *)&local_538[16];
    v41 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v39, v_shuffle32x4(v39, *(uint128_u *)&local_538[32], 3, 0, 7, 4), 3, 3, 6, 4));
    *(v256_u *)local_3a8 = *(v256_u *)local_538;
    *(v256_u *)&local_3a8[16] = v40;
    v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v43 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v42, v42, 1, 3), v38);
    *(uint128_t *)&local_3a8[48] = v43;
    *(uint128_t *)local_3a8 = v_fmul32x4(v41, *(uint128_u *)local_3a8);
    *(uint128_t *)&local_3a8[16] = v_fmul32x4(v41, *(uint128_u *)&local_3a8[16]);
    v44 = v_fmul32x4(v41, *(uint128_u *)&local_3a8[32]);
    *(uint128_t *)&local_3a8[32] = v44;
    v45 = v28->f0x138_8;
    if (v45 <= 17) {
        if (((uint32_t)0x38410 >> ((uint32_t)v45 & 0x1f)) & 1) {
            v46 = (v28->f0x1a0_8 & 1) == 0 ? (uint64_t)v28 + 64 : (uint64_t)v28 + 336;
            v47 = *(uint128_t *)(v46 + 48);
            v48 = *(uint128_t *)(v46 + 16);
            v41 = *(uint128_t *)(v46 + 32);
            v43 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v48, v_shuffle32x4(v41, v48, 3, 0, 7, 4), 3, 3, 4, 6));
            v49 = v_fmul32x4(v43, *(uint128_u *)v46);
            *(uint128_t *)&local_538[80] = v_sub16x8(v47, v30);
            v50 = v_shuffle32x4(v_fsub32x4(v47, v30), *(uint128_u *)&local_538[80], 0, 1, 2, 7);
            v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v52 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v51, v51, 1, 3), v50);
            *(uint128_t *)local_3a8 = v49;
            v53 = v_fround_rtz32x4(v_fmul32x4(v35, v52));
            v54 = v_truncsats32to16x4(v_ftosi_rtz32x4(v53));
            v55 = v_shuffle32x4(v_shuffle32x4(v52, v_fmuladd32x4(v53, u128(0xc2000000c2000000, 0xc2000000c2000000), v52), 4, 5, 2, 3), ((uint128_t)v54 << 64) | v54, 0, 1, 2, 4);
            v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v44 = v_fmul32x4(v43, v41);
            *(uint128_t *)&local_3a8[16] = v_fmul32x4(v43, v48);
            *(uint128_t *)&local_3a8[32] = v44;
            *(uint128_t *)&local_3a8[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v56, v56, 1, 3), v55);
        }
    }
    v23 = VCALL(v28, 31)(v28, v44, v41, v43);
    if (v23 == 0) {
        return v23;
    }
    v57 = *(uint32_u *)(v23 + 12);
    if (*(uint64_u *)(v23 + 16) == 0 || *(uint32_u *)(v23 + 24) == 0) {
        v58 = v57;
    } else {
        v58 = *(uint32_u *)((*(uint32_u *)(v23 + 28) == -1 ? v23 : v23 + 16) + 12);
    }
    if (v57 == -1) {
        return v23;
    }
    v59 = *(ptr_u *)&local_124[12];
    *(uint32_u *)&local_218[4] = v57;
    *(uint32_u *)&local_218[8] = v58;
    v60 = v59->f0x8_64;
    if ((v60 & 0x3fc0) == 0) {
        v61 = *(uint8_t *)&local_eb[2];
        if (v61 != 1) {
            if (v61 != 16) {
                v62 = 96;
            } else {
                v62 = 128;
            }
        } else if ((*(uint8_t *)(*(uint64_u *)&local_218[232] + 2912) & 0x10) == 0) {
            v62 = 128;
        } else {
            v62 = 96;
        }
    } else {
        v62 = v60 >> 6;
    }
    v63 = *(uint64_u *)&local_124[4];
    v64 = *(ptr_u *)&local_218[232];
    *(uint32_u *)&g_14840dcd4 = 0;
    *(uint32_u *)&g_14840f4dc = 0;
    *(uint32_u *)&g_14840f8e4 = 0;
    *(uint32_u *)&g_14840fcec = 0;
    *(uint32_u *)&g_14840fef4 = 0;
    *(uint32_u *)&g_1484100fc = 0;
    *(uint32_u *)&g_148410504 = 0;
    *(uint32_u *)&g_148410914 = 0;
    *(uint32_u *)&g_148416924 = 0;
    *(uint32_u *)&g_148416d2c = 0;
    *(uint32_u *)&g_148416e34 = 0;
    v65 = *(uint64_u *)&local_124[12];
    local_ed = v62;
    *(uint32_u *)local_218 = 0xffffffff;
    *(uint64_u *)local_450 = v63;
    *(ptr_u *)&local_450[8] = &local_ee;
    *(uint64_u *)&local_450[16] = v65;
    *(ptr_u *)&local_450[24] = &local_ed;
    *(ptr_u *)&local_450[32] = local_124;
    *(ptr_u *)&local_450[40] = local_218;
    v66 = VCALL(v64, 22)(v64, local_4c8, &local_ee, v63);
    v67 = *(uint8_t *)&local_eb[2];
    v68 = v67 == 16 ? v64 : NULL;
    *(ptr_u *)&local_218[24] = v68;
    if (v67 != 1) {
        v69 = v68->f0xb6f_8;
        *(uint64_u *)&local_218[216] = 0;
        v70 = v69 & 1;
        v71 = v70;
        if (v67 == 16) {
            *(uint8_t *)&local_eb[1] = v70;
            *(ptr_u *)&local_218[208] = v64;
            goto L_b38;
        }
        *(uint64_u *)&local_218[208] = 0;
    } else {
        v72 = v64->f0xb60_8;
        *(ptr_u *)&local_218[208] = v64;
        v71 = (v72 & 8) >> 3;
    }
    v73 = *(uint32_u *)&local_124[36];
    v74 = a5;
    *(uint8_t *)&local_eb[1] = v71;
    if (v73 != 3) {
        v75 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        *(uint64_u *)&local_218[216] = v75;
        if (v74 != 0) goto L_b38;
    } else {
        v76 = *(ptr_u *)&local_124[12];
        v77 = ((int8_t)v76->f0xe_8 > -1) | v74;
        *(uint64_u *)&local_218[216] = (v66 & 0xffffffffffffff00) | 1;
        if (v77 != 0) goto L_b38;
        v75 = ((uint64_t)v76 & 0xffffffffffffff00) | v77;
    }
    v78 = *(uint32_u *)&g_14840d90c;
    *(uint64_u *)&local_218[216] = (v75 & 0xffffffffffffff00) | 1;
    if (v78 < *(uint32_u *)&g_1484207dc) {
        *(uint64_u *)&local_218[216] = ((uint64_t)1024 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&g_14840dc50 >= (*(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)1024 : 384));
    }
L_b38:
    v79 = *(ptr_u *)&local_218[208];
    v80 = (uint32_t)sub_1452f8e30(v79->f0x854_32, v79->f0xb14_16, 1);
    *(uint32_u *)&local_218[56] = v80;
    if (v80 == 0) {
        v81 = (uint64_t)local_538;
        v82 = NULL;
    } else {
        v83 = *(uint64_u *)&local_124[36];
        *(uint128_t *)&local_3a8[64] = v35;
        v84 = v83 - 1;
        *(uint32_u *)&local_124[44] = v84;
        *(uint64_u *)&local_3a8[80] = 0x8000000080000000;
        *(uint64_u *)&local_3a8[88] = 0x8000000080000000;
        v81 = (uint64_t)local_538;
        v85 = 0;
        v82 = NULL;
        v86 = v84;
        do {
            v87 = (struct s_1406a8870_42 *)sub_144fcc4b0(*(uint64_u *)&local_218[208], v85, 1);
            *(uint32_u *)&local_218[152] = v85;
            if (v87 == NULL) goto continue_b146;
            v88 = v87->f0x14_32;
            if (v88 == 0) goto continue_b146;
            *(uint64_u *)&local_124[28] = v88;
            v89 = 0;
            v90 = v88;
            do {
                v91 = *(ptr_u *)((void *)v87 + (v89 << 3) + 24);
                if (v91 == NULL) goto continue_b145;
                if ((v91->f0x5e_8 & 0x10) == 0) goto continue_b145;
                v92 = v81 - 32;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v91, 12))(v91)   == 0) goto continue_b145;
                v93 = v91->f0x50_32;
                *(uint32_u *)&local_124[20] = v93;
                v82 = (struct s_1406a8870_41 *)(((uint64_t)v82 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v82 | (v93 != 0)));
                v94 = VCALL(v91, 13)(v91);
                if ((uint32_t)v94 == 1) {
                    if ((v91->f0x5d_8 & 2) != 0) {
                        if (v91->f0x90_32 == 0) goto continue_b145;
                    } else {
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v91, 10))(v91)   == 0) goto continue_b145;
                        if (VCALL(v91, 9)(v91, 0)   == 0) goto continue_b145;
                        v95 = *(uint8_t *)(VCALL(v91, 9)(v91, 0)   + 140);
                        if ((uint8_t)sub_144f48c60(v95) == 0) goto continue_b145;
                    }
                    v96 = *(uint32_u *)&local_124[36];
                    *(ptr_u *)&local_218[224] = v82;
                    if (v96 == 0) {
                        v97 = VCALL(v91, 17)(v91, 0);
                    } else {
                        if (*(uint32_u *)&local_124[36] == 3) {
                            if (sub_144dda370(v91) == 0) {
                                v97 = VCALL(v91, 17)(v91, 0);
                                v98 = 0;
                                goto L_b95;
                            }
                            v97 = sub_144dda370(v91);
                            v98 = 0;
                            goto L_b95;
                        }
                        if (sub_144dda380(v91) == 0) {
                            v97 = VCALL(v91, 17)(v91, 0);
                        } else {
                            v97 = sub_144dda380(v91);
                        }
                    }
                    v99 = *(uint32_u *)&local_124[44];
                    if (v99 > 1) {
                        v98 = 0;
                        v90 = *(uint64_u *)&local_124[28];
                    } else {
                        v98 = sub_144dda380(v91) == 0 ? 0 : v99;
                        v90 = *(uint64_u *)&local_124[28];
                    }
                L_b95:
                    if (*(uint8_t *)&local_218[216] == 0) {
                        v100 = VCALL(v91, 15)(v91);
                        v101 = (struct s_1406a8870_47 *)VCALL(v91, 9)(v91, 0);
                        if (v101 == NULL) {
                            v102 = 0x3f800000;
                            v103 = 0x3f80000000000000;
                            v104 = u128(0x3f800000, 0x0);
                            v105 = 0;
                        } else if (v101->f0x38_32 == -1) {
                            v102 = 0x3f800000;
                            v103 = 0x3f80000000000000;
                            v104 = u128(0x3f800000, 0x0);
                            v105 = 0;
                        } else {
                            sub_14558e1b0(v101, local_2c8);
                            v106 = *(uint128_t *)local_2c8;
                            v107 = *(uint32_u *)&local_2c8[12];
                            v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
                            v109 = *(uint128_t *)local_4c8;
                            v110 = v_fadd32x4(v106, v106);
                            v111 = v_shuffle32x4(v106, v106, 1, 2, 4, 7);
                            v112 = v_shuffle32x4(v106, v106, 2, 0, 5, 7);
                            v113 = v_shuffle32x4(v109, v109, 2, 0, 5, 7);
                            v114 = v_shuffle32x4(v110, v110, 1, 2, 4, 7);
                            v115 = v_shuffle32x4(v110, v110, 2, 0, 5, 7);
                            v116 = v_shuffle32x4(v109, v109, 1, 2, 4, 7);
                            v117 = v_fmuladd32x4(v112, v110, v_fmul32x4(v114, v108));
                            v118 = v_fmuladd32x4(v_fneg32x4(v108), v115, v_fmul32x4(v111, v110));
                            v119 = v_fmuladd32x4(v_fneg32x4(v115), v112, v_fneg32x4(v_fmuladd32x4(v111, v114, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            v120 = *(uint128_t *)&local_4c8[48];
                            v121 = *(uint32_u *)&local_2c8[32];
                            v122 = v_fmul32x4(v_shuffle32x4(v118, v_shuffle32x4(v119, v117, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v121, v121, 0, 0, 0, 0));
                            v123 = *(uint32_u *)&local_2c8[36];
                            v124 = v_fmul32x4(v_shuffle32x4(v117, v_shuffle32x4(v118, v119, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v123, v123, 0, 0, 0, 0));
                            v125 = *(uint32_u *)&local_2c8[40];
                            v126 = *(uint128_t *)&local_4c8[32];
                            v127 = v_fmul32x4(v_shuffle32x4(v119, v_shuffle32x4(v117, v118, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v125, v125, 0, 0, 0, 0));
                            v128 = *(uint128_t *)&local_4c8[16];
                            v129 = v_shuffle32x4(v126, v126, 2, 0, 5, 7);
                            v130 = v_shuffle32x4(v126, v126, 1, 2, 4, 7);
                            v131 = v_shuffle32x4(v128, v128, 2, 0, 1, 3);
                            v132 = v_shuffle32x4(v128, v128, 1, 2, 0, 3);
                            v133 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v120, v120, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v134 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v133, v133, 1, 3)), 0x4200000042000000, v_fneg32x4(v120)), *(uint128_u *)&local_2c8[16]);
                            v135 = v_fmuladd32x4(v_fneg32x4(v132), v113, v_fmul32x4(v131, v116));
                            v136 = v_fmuladd32x4(v_fneg32x4(v130), v131, v_fmul32x4(v129, v132));
                            v137 = v_fmuladd32x4(v_fneg32x4(v116), v129, v_fmul32x4(v130, v113));
                            v138 = v_shuffle32x4(v_fmul32x4(v135, v126), 0, 0, 1, 2, 7);
                            v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                            v140 = v_fadd32x4(v_shuffle32x4(v128, v_shuffle32x4(v126, v128, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v141 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                            v142 = rcpps(v140);
                            v143 = rcpps(v141);
                            v144 = v_shuffle32x4(v137, 0, 0, 4, 1, 5);
                            v145 = v_fcmp_une32x4(v141, v141 ^ *(uint128_u *)&local_3a8[80]) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v141, v143, u128(0xbf800000bf800000, 0xbf800000bf800000))), v143, v143);
                            v146 = v_shuffle32x4(v136, v135, 0, 4, 1, 5);
                            v147 = v_fmul32x4(v145, v_shuffle32x4(v146, v144, 0, 4, 1, 5));
                            v148 = v_fmul32x4(v145, v_shuffle32x4(v146, v144, 2, 6, 3, 7));
                            v149 = (uint32_t)v122;
                            v150 = (uint32_t)v124;
                            v151 = v_fmul32x4(v145, v_shuffle32x4(v_shuffle32x4(v136, v135, 2, 6, 3, 7), v_shuffle32x4(v137, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                            v152 = (uint32_t)v127;
                            v153 = (uint32_t)v134;
                            v154 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v142, v140, u128(0xbf800000bf800000, 0xbf800000bf800000))), v142, v142);
                            v102 = v_fmul32x4(v_fmuladd32x4(v151, v_shuffle32x4(v122, v122, 2, 2, 6, 6), v_fmuladd32x4(v148, v_shuffle32x4(v122, v122, 1, 1, 5, 5), v_fmul32x4(v147, v_shuffle32x4(v149, v149, 0, 0, 0, 0)))), v154);
                            v103 = v_fmul32x4(v_fmuladd32x4(v151, v_shuffle32x4(v124, v124, 2, 2, 6, 6), v_fmuladd32x4(v148, v_shuffle32x4(v124, v124, 1, 1, 5, 5), v_fmul32x4(v147, v_shuffle32x4(v150, v150, 0, 0, 0, 0)))), v154);
                            v104 = v_fmul32x4(v_fmuladd32x4(v151, v_shuffle32x4(v127, v127, 2, 2, 6, 6), v_fmuladd32x4(v148, v_shuffle32x4(v127, v127, 1, 1, 5, 5), v_fmul32x4(v147, v_shuffle32x4(v152, v152, 0, 0, 0, 0)))), v154);
                            v105 = v_fmul32x4(v_fmuladd32x4(v151, v_shuffle32x4(v134, v134, 2, 2, 6, 6), v_fmuladd32x4(v148, v_shuffle32x4(v134, v134, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v153, v153, 0, 0, 0, 0), v147))), v154);
                            v35 = *(uint128_t *)&local_3a8[64];
                        }
                        if (*(uint8_t *)&local_eb[2] != 16) {
                            v155 = 0;
                        } else {
                            v155 = v91->f0x60_64;
                        }
                        v156 = *(uint32_u *)&g_148410504;
                        v90 = *(uint64_u *)&local_124[28];
                        *(uint32_u *)&g_148410504 = v156 + 1;
                        *(uint64_u *)(g_148410508 + ((uint64_t)v156 << 3)) = v97;
                        v82 = *(ptr_u *)&local_218[224];
                        v157 = *(uint32_u *)&g_14840fef4;
                        *(uint32_u *)&g_14840fef4 = v157 + 1;
                        *(uint32_u *)(g_14840fef8 + ((uint64_t)v157 << 2)) = *(uint32_u *)&local_124[20];
                        v158 = *(uint32_u *)&g_148410914;
                        v159 = (uint64_t)v158 << 6;
                        *(uint128_t *)(g_148410920 + v159) = v102;
                        *(uint128_t *)(g_148410930 + v159) = v103;
                        v160 = (uint64_t)(v158 + 1) << 6;
                        v161 = (uint64_t)(v158 + 2) << 6;
                        *(uint128_t *)(g_148410940 + v159) = v104;
                        *(uint128_t *)(g_148410950 + v159) = v105;
                        *(uint64_u *)(g_148410920 + v160) = 0x3f800000;
                        *(uint64_u *)(g_148410920 + v160 + 8) = 0;
                        *(uint64_u *)(g_148410930 + v160) = 0x3f80000000000000;
                        *(uint64_u *)(g_148410930 + v160 + 8) = 0;
                        *(uint64_u *)(g_148410940 + v160) = 0;
                        *(uint64_u *)(g_148410940 + v160 + 8) = 0x3f800000;
                        *(uint128_t *)(g_148410950 + v160) = 0;
                        *(uint32_u *)&g_148410914 = v158 + 3;
                        *(uint64_u *)(g_148410920 + v161) = 0x3f800000;
                        *(uint64_u *)(g_148410920 + v161 + 8) = 0;
                        *(uint64_u *)(g_148410930 + v161) = 0x3f80000000000000;
                        *(uint64_u *)(g_148410930 + v161 + 8) = 0;
                        *(uint64_u *)(g_148410940 + v161) = 0;
                        *(uint64_u *)(g_148410940 + v161 + 8) = 0x3f800000;
                        *(uint128_t *)(g_148410950 + v161) = 0;
                        v162 = *(uint32_u *)&g_14840fcec;
                        *(uint32_u *)&g_14840fcec = v162 + 1;
                        *(uint32_u *)(g_14840fcf0 + ((uint64_t)v162 << 2)) = (v98 << 30) | ((uint32_t)v100 & 0x3fffffff);
                        v86 = *(uint32_u *)&local_124[44];
                        v163 = *(uint32_u *)&g_148416924;
                        *(uint32_u *)&g_148416924 = v163 + 1;
                        *(uint64_u *)(g_148416928 + ((uint64_t)v163 << 3)) = 0;
                        v164 = *(uint32_u *)&g_148416d2c;
                        *(uint32_u *)&g_148416d2c = v164 + 1;
                        *(uint16_u *)(g_148416d30 + ((uint64_t)v164 << 1)) = 0xffff;
                        v165 = *(uint32_u *)&g_148416e34;
                        *(uint32_u *)&g_148416e34 = v165 + 1;
                        *(uint64_u *)(g_148416e38 + ((uint64_t)v165 << 3)) = v155;
                        goto continue_b145;
                    }
                    *(uint128_u *)(v81 - 24) = 0;
                    *(uint64_u *)(v81 - 8) = 0;
                    *(uint32_u *)v92 = 0;
                    v166 = v98;
                    v167 = (uint64_t)local_3a8;
                    v168 = v81 - 64;
                    sub_14326d570(local_450, v97, v166, v167, local_558, local_550, local_548, local_540);
                    v81 = v168 + 64;
                } else {
                    if ((uint32_t)v94 != 0) {
                        *(uint64_u *)&local_218[96] = v94;
                        if ((uint32_t)v94 - 4 > 5) goto continue_b145;
                        if ((v91->f0x5d_8 & 2) != 0) {
                            if (*(uint32_u *)&local_124[36] == 3 || v91->f0x90_32 == 0) goto continue_b145;
                        } else {
                            v169 = VCALL(v91, 10)(v91);
                            if (*(uint32_u *)&local_124[36] == 3) goto continue_b145;
                            if ((uint32_t)v169 == 0) goto continue_b145;
                        }
                        v170 = *(uint64_u *)&local_218[96];
                        if (v170 != 9) {
                            if (v170 == 7) {
                                v171 = v91->f0x2f8_64;
                                v172 = v91->f0x300_64;
                                *(uint64_u *)&local_218[32] = 0;
                                *(uint64_u *)&local_218[160] = v171;
                                *(uint64_u *)&local_218[112] = v172;
                                goto L_1406aa060;
                            }
                            *(uint64_u *)&local_218[32] = 0;
                        } else {
                            *(uint64_u *)&local_218[32] = v91->f0x140_64;
                        }
                        *(uint64_u *)&local_218[112] = 0;
                        *(uint64_u *)&local_218[160] = 0;
                    L_1406aa060:
                        v173 = VCALL(v91, 11)(v91);
                        v174 = v91->f0x90_32;
                        *(uint32_u *)&local_218[64] = v173;
                        *(uint32_u *)&local_218[80] = v174;
                        if (((v174 != 0) & ((uint32_t)v173 != 0)) != 1) goto continue_b145;
                        v175 = *(uint32_u *)&local_218[96];
                        *(ptr_u *)&local_218[224] = v82;
                        *(ptr_u *)&local_218[200] = v87;
                        *(uint8_t *)&local_218[128] = (*(uint32_u *)&local_124[36] < 3) & (v175 == 7);
                        v176 = 1;
                        v177 = 0;
                        do {
                            v178 = v176 - 1;
                            v179 = *(uint32_u *)&local_124[36] != 0;
                            v180 = sub_144dda380(v91);
                            v181 = ((v180 != 0) & v179) != 0;
                            if (!v181) {
                                v180 = VCALL(v91, 17)(v91, v178);
                                if (v180 == 0) {
                                    v90 = *(uint64_u *)&local_124[28];
                                    v87 = *(ptr_u *)&local_218[200];
                                    goto L_b134;
                                }
                            }
                            *(uint64_u *)&local_124[20] = v180;
                            v182 = (struct s_1406a8870_49 *)VCALL(v91, 9)(v91, v178);
                            if ((uint8_t)sub_144f48c60(v182->f0x8c_8) == 0) {
                                v90 = *(uint64_u *)&local_124[28];
                                v87 = *(ptr_u *)&local_218[200];
                            } else {
                                v183 = *(v256_u *)local_3a8;
                                *(v256_u *)&local_2c8[32] = *(v256_u *)&local_3a8[32];
                                *(v256_u *)local_2c8 = v183;
                                if (v182->f0x38_32 != -1) {
                                    sub_14558e1b0(v182, local_348);
                                    if (*(uint32_u *)&local_218[96] != 7) {
                                        v184 = *(uint128_t *)&local_348[32];
                                        if (v182->f0x3c_8 != 0) {
                                            v184 = v_fmul32x4(v184, u128(0xbf8000003f800000, 0x3f800000bf800000));
                                        }
                                    } else {
                                        v184 = *(uint128_t *)&local_348[32];
                                    }
                                    v185 = *(uint128_t *)local_348;
                                    v186 = *(uint32_u *)&local_348[12];
                                    v187 = v_shuffle32x4(v186, v186, 0, 0, 0, 0);
                                    v188 = v_fadd32x4(v185, v185);
                                    v189 = v_shuffle32x4(v185, v185, 1, 2, 4, 7);
                                    v190 = v_shuffle32x4(v185, v185, 2, 0, 5, 7);
                                    v191 = v_shuffle32x4(v188, v188, 1, 2, 4, 7);
                                    v192 = v_shuffle32x4(v188, v188, 2, 0, 5, 7);
                                    *(uint128_t *)&local_2c8[48] = v_fsub32x4(*(uint128_t *)&local_348[16], *(uint128_u *)&g_14840d8d0);
                                    v193 = (uint32_t)v184;
                                    v194 = v_fmuladd32x4(v190, v188, v_fmul32x4(v191, v187));
                                    v195 = v_fmuladd32x4(v_fneg32x4(v187), v192, v_fmul32x4(v189, v188));
                                    v196 = v_fmuladd32x4(v_fneg32x4(v192), v190, v_fneg32x4(v_fmuladd32x4(v189, v191, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                                    *(uint128_t *)local_2c8 = v_fmul32x4(v_shuffle32x4(v193, v193, 0, 0, 0, 0), v_shuffle32x4(v195, v_shuffle32x4(v196, v194, 0, 5, 2, 3), 4, 5, 2, 3));
                                    *(uint128_t *)&local_2c8[16] = v_fmul32x4(v_shuffle32x4(v184, v184, 1, 1, 5, 5), v_shuffle32x4(v194, v_shuffle32x4(v195, v196, 0, 5, 2, 3), 4, 5, 2, 3));
                                    *(uint128_t *)&local_2c8[32] = v_fmul32x4(v_shuffle32x4(v184, v184, 2, 2, 6, 6), v_shuffle32x4(v196, v_shuffle32x4(v194, v195, 0, 5, 2, 3), 4, 5, 2, 3));
                                }
                                v197 = v181 ? *(uint32_u *)&local_124[44] : 0;
                                if (*(uint8_t *)&local_218[128] == 0) {
                                    sub_14326d570(local_450, *(uint64_u *)&local_124[20], v197, local_2c8, v177, *(uint64_u *)&local_218[32], *(uint64_u *)&local_218[160], *(uint64_u *)&local_218[112]);
                                } else {
                                    sub_1455758b0(*(uint64_u *)&local_124[4], *(uint64_u *)&local_124[12], *(uint32_u *)local_124, v197, local_2c8, *(uint64_u *)&local_124[20], v91, v182, v177, *(uint64_u *)&local_218[160], *(uint64_u *)&local_218[112]);
                                }
                                v177 = v177 + 1;
                                v90 = *(uint64_u *)&local_124[28];
                                v87 = *(ptr_u *)&local_218[200];
                            }
                        L_b134:
                            if ((uint32_t)v176 >= *(uint32_u *)&local_218[64]) {
                                v82 = *(ptr_u *)&local_218[224];
                                v86 = *(uint32_u *)&local_124[44];
                                goto continue_b145;
                            }
                            v176 = (uint32_t)v176 + 1;
                        } while (v177 < *(uint32_u *)&local_218[80]);
                        v82 = *(ptr_u *)&local_218[224];
                        v86 = *(uint32_u *)&local_124[44];
                        goto continue_b145;
                    }
                    if (*(uint32_u *)&local_124[36] == 0) {
                        v198 = (struct s_1406a8870_44 *)VCALL(v91, 16)(v91);
                    } else if (*(uint32_u *)&local_124[36] != 3) {
                        if (sub_144e51ee0(v91) == 0) {
                            v198 = (struct s_1406a8870_44 *)VCALL(v91, 16)(v91);
                        } else {
                            v198 = (struct s_1406a8870_44 *)sub_144e51ee0(v91);
                        }
                    } else if (sub_144e51ed0(v91) == 0) {
                        v198 = (struct s_1406a8870_44 *)VCALL(v91, 16)(v91);
                    } else {
                        v198 = (struct s_1406a8870_44 *)sub_144e51ed0(v91);
                    }
                    if (v198 == NULL) goto continue_b145;
                    *(ptr_u *)&local_218[224] = v82;
                    if (v86 > 1) {
                        v199 = 0;
                    } else {
                        v200 = sub_144e51ee0(v91);
                        v199 = v200 == 0 ? 0 : *(uint32_u *)&local_124[44];
                    }
                    if (*(uint8_t *)&local_218[216] == 0) {
                        *(ptr_u *)&local_218[200] = v87;
                        *(uint64_u *)&local_218[64] = 0;
                        *(uint64_u *)&local_218[72] = 0x3f800000;
                        *(v256_u *)local_348 = v256(0, 0, 0, 0);
                        *(v256_u *)&local_348[32] = v256(0, 0, 0, 0);
                        *(uint32_u *)local_348 = 0x3f800000;
                        *(uint32_u *)&local_348[20] = 0x3f800000;
                        *(uint32_u *)&local_348[40] = 0x3f800000;
                        if ((v91->f0x29c_8 & 1) == 0) {
                            v201 = 0x3f800000;
                            v202 = 0x3f80000000000000;
                            v203 = u128(0x3f800000, 0x0);
                            v204 = 0;
                            v205 = 0x3f800000;
                            v206 = 0x3f80000000000000;
                        } else {
                            *(uint64_u *)local_2c8 = 0x3f800000;
                            *(uint64_u *)&local_2c8[8] = 0;
                            *(uint64_u *)&local_2c8[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_2c8[24] = 0;
                            *(uint64_u *)&local_2c8[32] = 0;
                            *(uint64_u *)&local_2c8[40] = 0x3f800000;
                            *(uint64_u *)local_3e8 = 0x3f800000;
                            *(uint64_u *)&local_3e8[8] = 0;
                            *(uint64_u *)&local_3e8[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_3e8[24] = 0;
                            *(uint64_u *)&local_3e8[32] = 0;
                            *(uint64_u *)&local_3e8[40] = 0x3f800000;
                            *(uint128_t *)&local_2c8[48] = 0;
                            *(uint128_t *)&local_3e8[48] = 0;
                            VCALL(v91, 3)(v91, local_2c8, local_3e8, 0);
                            v207 = *(uint32_u *)&local_2c8[8];
                            v208 = *(uint32_u *)local_2c8;
                            v209 = *(uint32_u *)&local_2c8[16];
                            v210 = *(uint128_t *)&local_2c8[48];
                            v211 = *(uint128_t *)local_4c8;
                            v212 = *(uint128_t *)&local_4c8[16];
                            v213 = *(uint128_t *)&local_4c8[32];
                            v214 = *(uint128_t *)&local_4c8[48];
                            v215 = *(uint32_u *)&local_2c8[4];
                            v216 = *(uint32_u *)&local_2c8[20];
                            v217 = *(uint32_u *)&local_2c8[24];
                            v218 = *(uint32_u *)&local_2c8[36];
                            v219 = *(uint32_u *)&local_2c8[40];
                            v220 = (void *)v91->f0x0_64;
                            *(uint128_t *)&local_218[112] = v_shuffle32x4(v207, v207, 0, 0, 0, 0);
                            v221 = *(uint32_u *)&local_2c8[32];
                            *(uint128_t *)&local_218[32] = v_shuffle32x4(v208, v208, 0, 0, 0, 0);
                            *(uint128_t *)&local_218[128] = v_shuffle32x4(v209, v209, 0, 0, 0, 0);
                            *(uint128_t *)&local_218[160] = v_shuffle32x4(v221, v221, 0, 0, 0, 0);
                            VTCALL(v220, 4)(v91, local_488, 0);
                            v222 = *(uint128_t *)&local_488[16];
                            v223 = *(uint128_t *)&local_488[32];
                            v224 = *(uint8_t *)&g_14840d8e1;
                            *(uint128_t *)&local_218[80] = *(uint128_t *)local_488;
                            *(uint128_t *)&local_218[96] = v222;
                            *(uint128_t *)&local_218[64] = v223;
                            if (v224 == 1) {
                                VCALL(v91, 5)(v91, local_348, 0);
                            }
                            v225 = v_shuffle32x4(v211, v211, 1, 2, 4, 7);
                            v226 = v_shuffle32x4(v212, v212, 2, 0, 5, 7);
                            v227 = v_shuffle32x4(v211, v211, 2, 0, 5, 7);
                            v228 = v_shuffle32x4(v212, v212, 1, 2, 4, 7);
                            v229 = v_shuffle32x4(v213, v213, 2, 0, 5, 7);
                            v230 = v_shuffle32x4(v213, v213, 1, 2, 4, 7);
                            v231 = v_fmuladd32x4(v_fneg32x4(v228), v227, v_fmul32x4(v226, v225));
                            v232 = v_fmuladd32x4(v_fneg32x4(v230), v226, v_fmul32x4(v229, v228));
                            v233 = v_fmuladd32x4(v_fneg32x4(v225), v229, v_fmul32x4(v230, v227));
                            v234 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v214, v214, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v235 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v210, v210, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v236 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v235, v235, 1, 3), v210), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v234, v234, 1, 3), v_fneg32x4(v214)));
                            v237 = v_shuffle32x4(v_fmul32x4(v213, v231), 0, 0, 1, 2, 7);
                            v238 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
                            v239 = v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7));
                            v240 = rcpps(v239);
                            v241 = v_shuffle32x4(v232, v231, 0, 4, 1, 5);
                            v242 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v239, v240, u128(0xbf800000bf800000, 0xbf800000bf800000))), v240, v240) & v_fcmp_une32x4(v239, v239 ^ *(uint128_u *)&local_3a8[80]);
                            v243 = v_shuffle32x4(v233, 0, 0, 4, 1, 5);
                            v244 = v_fmul32x4(v_shuffle32x4(v241, v243, 0, 4, 1, 5), v242);
                            v245 = v_fmul32x4(v242, v_shuffle32x4(v241, v243, 2, 6, 3, 7));
                            v246 = (uint32_t)v236;
                            v247 = v_fmul32x4(v242, v_shuffle32x4(v_shuffle32x4(v232, v231, 2, 6, 3, 7), v_shuffle32x4(v233, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                            v248 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v212, v_shuffle32x4(v213, v212, 3, 0, 7, 4), 3, 3, 4, 6));
                            v249 = rcpps(v248);
                            v250 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v249, v248, u128(0xbf800000bf800000, 0xbf800000bf800000))), v249, v249);
                            v201 = v_fmul32x4(v_fmuladd32x4(v247, *(uint128_t *)&local_218[112], v_fmuladd32x4(v245, v_shuffle32x4(v215, v215, 0, 0, 0, 0), v_fmul32x4(v244, *(uint128_u *)&local_218[32]))), v250);
                            v202 = v_fmul32x4(v_fmuladd32x4(v247, v_shuffle32x4(v217, v217, 0, 0, 0, 0), v_fmuladd32x4(v245, v_shuffle32x4(v216, v216, 0, 0, 0, 0), v_fmul32x4(v244, *(uint128_u *)&local_218[128]))), v250);
                            v203 = v_fmul32x4(v_fmuladd32x4(v247, v_shuffle32x4(v219, v219, 0, 0, 0, 0), v_fmuladd32x4(v245, v_shuffle32x4(v218, v218, 0, 0, 0, 0), v_fmul32x4(v244, *(uint128_u *)&local_218[160]))), v250);
                            v204 = v_fmul32x4(v_fmuladd32x4(v247, v_shuffle32x4(v236, v236, 2, 2, 6, 6), v_fmuladd32x4(v245, v_shuffle32x4(v236, v236, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v246, v246, 0, 0, 0, 0), v244))), v250);
                            v205 = *(uint128_t *)&local_218[80];
                            v206 = *(uint128_t *)&local_218[96];
                            v35 = *(uint128_t *)&local_3a8[64];
                        }
                        v251 = (uint8_t)sub_144db6ef0(v199);
                        sub_145129860(v91, local_2c8, *(uint64_u *)&local_218[208], v198, v251);
                        v252 = *(ptr_u *)&local_2c8[48];
                        if (v252 != NULL) {
                            v253 = VCALL(v91, 15)(v91);
                            v254 = (void *)v91->f0x0_64;
                            *(uint32_u *)&local_218[96] = (*(uint32_u *)&local_2c8[68] << 30) | ((uint32_t)v253 & 0x3fffffff);
                            v255 = VTCALL(v254, 15)(v91);
                            v256 = (struct s_144e51960_0 *)v252->f0x18_64;
                            v257 = v91->f0x290_64;
                            *(uint32_u *)&local_218[160] = ((uint32_t)*(uint8_t *)&local_2c8[69] << 30) | ((uint32_t)v255 & 0x3fffffff);
                            *(uint64_u *)&local_218[80] = v257;
                            if ((uint8_t)sub_144e51960(v256) == 0) {
                                v258 = v252->f0x34_16;
                                if (v258 >= 1) {
                                    v259 = *(uint16_u *)&local_2c8[66];
                                    v260 = *(ptr_u *)&local_2c8[56];
                                    *(uint16_u *)&local_218[112] = *(uint16_u *)&local_2c8[64];
                                    *(uint16_u *)&local_218[128] = v259;
                                    v261 = 0;
                                    v262 = 34;
                                    do {
                                        if ((uint8_t)sub_144f480e0(*(uint64_u *)&local_218[208], (uint32_t)v261) != 0) goto continue_b109;
                                        v263 = *(uint32_u *)&g_148410504;
                                        v264 = *(v256_u *)&local_348[32];
                                        v265 = *(v256_u *)local_348;
                                        v266 = *(uint16_u *)(v252->f0x20_64 + v262);
                                        v267 = (uint64_t)v266 * 272 + v252->f0x18_64;
                                        *(uint32_u *)&g_148410504 = v263 + 1;
                                        *(uint64_u *)(g_148410508 + ((uint64_t)v263 << 3)) = v266 != 0xffff ? v267 : 0;
                                        v268 = *(uint32_u *)&g_14840fef4;
                                        *(uint32_u *)&g_14840fef4 = v268 + 1;
                                        *(uint32_u *)(g_14840fef8 + ((uint64_t)v268 << 2)) = *(uint32_u *)&local_124[20];
                                        v269 = *(uint32_u *)&g_148410914;
                                        v270 = (uint64_t)v269 << 6;
                                        v271 = (uint64_t)(v269 + 1) << 6;
                                        *(uint128_t *)(g_148410920 + v270) = v201;
                                        *(uint128_t *)(g_148410930 + v270) = v202;
                                        *(uint128_t *)(g_148410940 + v270) = v203;
                                        *(uint128_t *)(g_148410950 + v270) = v204;
                                        v272 = (uint64_t)(v269 + 2) << 6;
                                        *(v256_u *)(g_148410940 + v271) = v264;
                                        v273 = *(uint128_t *)&local_218[64];
                                        *(v256_u *)(g_148410920 + v271) = v265;
                                        *(uint32_u *)&g_148410914 = v269 + 3;
                                        *(uint128_t *)(g_148410920 + v272) = v205;
                                        *(uint128_t *)(g_148410930 + v272) = v206;
                                        *(uint128_t *)(g_148410940 + v272) = v273;
                                        *(uint128_t *)(g_148410950 + v272) = 0;
                                        v274 = *(uint32_u *)&local_218[96];
                                        v275 = *(uint32_u *)&g_14840fcec;
                                        v276 = v275 + 1;
                                        *(uint32_u *)&g_14840fcec = v276;
                                        *(uint32_u *)(g_14840fcf0 + ((uint64_t)v275 << 2)) = v274;
                                        v277 = *(uint32_u *)&g_148416924;
                                        *(uint32_u *)&g_148416924 = v277 + 1;
                                        *(uint64_u *)(g_148416928 + ((uint64_t)v277 << 3)) = *(uint64_u *)&local_218[80];
                                        v278 = *(uint32_u *)&g_148416d2c;
                                        *(uint32_u *)&g_148416d2c = v278 + 1;
                                        *(uint16_u *)(g_148416d30 + ((uint64_t)v278 << 1)) = *(uint16_u *)&local_218[112];
                                        v279 = *(uint32_u *)&g_148416e34;
                                        *(uint32_u *)&g_148416e34 = v279 + 1;
                                        *(uint64_u *)(g_148416e38 + ((uint64_t)v279 << 3)) = 0;
                                        if (v260 != NULL) {
                                            v280 = *(uint32_u *)&g_148410504;
                                            v281 = *(v256_u *)&local_348[32];
                                            v282 = *(v256_u *)local_348;
                                            v283 = *(uint16_u *)(v260->f0x20_64 + v262);
                                            v284 = (uint64_t)v283 * 272 + v260->f0x18_64;
                                            *(uint32_u *)&g_148410504 = v280 + 1;
                                            *(uint64_u *)(g_148410508 + ((uint64_t)v280 << 3)) = v283 != 0xffff ? v284 : 0;
                                            v285 = *(uint32_u *)&local_124[20];
                                            v286 = *(uint32_u *)&g_14840fef4;
                                            *(uint32_u *)&g_14840fef4 = v286 + 1;
                                            *(uint32_u *)(g_14840fef8 + ((uint64_t)v286 << 2)) = v285;
                                            v287 = *(uint32_u *)&g_148410914;
                                            v288 = (uint64_t)v287 << 6;
                                            v289 = (uint64_t)(v287 + 1) << 6;
                                            *(uint128_t *)(g_148410920 + v288) = v201;
                                            *(uint128_t *)(g_148410930 + v288) = v202;
                                            *(uint128_t *)(g_148410940 + v288) = v203;
                                            *(uint128_t *)(g_148410950 + v288) = v204;
                                            v290 = (uint64_t)(v287 + 2) << 6;
                                            *(v256_u *)(g_148410940 + v289) = v281;
                                            v291 = *(uint128_t *)&local_218[64];
                                            *(v256_u *)(g_148410920 + v289) = v282;
                                            *(uint32_u *)&g_148410914 = v287 + 3;
                                            *(uint128_t *)(g_148410920 + v290) = v205;
                                            *(uint128_t *)(g_148410930 + v290) = v206;
                                            *(uint128_t *)(g_148410940 + v290) = v291;
                                            *(uint128_t *)(g_148410950 + v290) = 0;
                                            *(uint32_u *)&g_14840fcec = v275 + 2;
                                            *(uint32_u *)(g_14840fcf0 + ((uint64_t)v276 << 2)) = *(uint32_u *)&local_218[160];
                                            v292 = *(uint32_u *)&g_148416924;
                                            *(uint32_u *)&g_148416924 = v292 + 1;
                                            *(uint64_u *)(g_148416928 + ((uint64_t)v292 << 3)) = *(uint64_u *)&local_218[80];
                                            v293 = *(uint32_u *)&g_148416d2c;
                                            *(uint32_u *)&g_148416d2c = v293 + 1;
                                            *(uint16_u *)(g_148416d30 + ((uint64_t)v293 << 1)) = *(uint16_u *)&local_218[128];
                                            v294 = *(uint32_u *)&g_148416e34;
                                            *(uint32_u *)&g_148416e34 = v294 + 1;
                                            *(uint64_u *)(g_148416e38 + ((uint64_t)v294 << 3)) = 0;
                                        }
                                    continue_b109:
                                        v261 = v261 + 1;
                                        v262 = v262 + 112;
                                    } while ((uint64_t)v258 != v261);
                                }
                            } else {
                                if (*(uint8_t *)&local_eb[2] != 16) {
                                    v295 = 0;
                                } else {
                                    v295 = v91->f0x60_64;
                                }
                                v296 = *(uint32_u *)&g_148410504;
                                v297 = *(uint128_t *)&local_218[64];
                                v298 = *(v256_u *)local_348;
                                v299 = *(v256_u *)&local_348[32];
                                *(uint32_u *)&g_148410504 = v296 + 1;
                                *(ptr_u *)(g_148410508 + ((uint64_t)v296 << 3)) = v256;
                                v300 = *(uint32_u *)&g_14840fef4;
                                *(uint32_u *)&g_14840fef4 = v300 + 1;
                                *(uint32_u *)(g_14840fef8 + ((uint64_t)v300 << 2)) = *(uint32_u *)&local_124[20];
                                v301 = *(uint32_u *)&g_148410914;
                                v302 = (uint64_t)v301 << 6;
                                v303 = (uint64_t)(v301 + 1) << 6;
                                v304 = (uint64_t)(v301 + 2) << 6;
                                *(uint128_t *)(g_148410920 + v302) = v201;
                                *(uint128_t *)(g_148410930 + v302) = v202;
                                *(uint128_t *)(g_148410940 + v302) = v203;
                                *(uint128_t *)(g_148410950 + v302) = v204;
                                v305 = *(uint16_u *)&local_2c8[64];
                                *(uint128_t *)(g_148410920 + v303) = v205;
                                *(uint128_t *)(g_148410930 + v303) = v206;
                                *(uint128_t *)(g_148410940 + v303) = v297;
                                *(uint128_t *)(g_148410950 + v303) = 0;
                                *(uint32_u *)&g_148410914 = v301 + 3;
                                *(v256_u *)(g_148410940 + v304) = v299;
                                *(v256_u *)(g_148410920 + v304) = v298;
                                v306 = *(uint32_u *)&local_218[96];
                                v307 = *(uint32_u *)&g_14840fcec;
                                v308 = v307 + 1;
                                *(uint32_u *)&g_14840fcec = v308;
                                *(uint32_u *)(g_14840fcf0 + ((uint64_t)v307 << 2)) = v306;
                                v309 = *(uint32_u *)&g_148416924;
                                *(uint32_u *)&g_148416924 = v309 + 1;
                                *(uint64_u *)(g_148416928 + ((uint64_t)v309 << 3)) = *(uint64_u *)&local_218[80];
                                v310 = *(uint32_u *)&g_148416d2c;
                                *(uint32_u *)&g_148416d2c = v310 + 1;
                                *(uint16_u *)(g_148416d30 + ((uint64_t)v310 << 1)) = v305;
                                v311 = *(uint32_u *)&g_148416e34;
                                *(uint32_u *)&g_148416e34 = v311 + 1;
                                v312 = *(ptr_u *)&local_2c8[56];
                                *(uint64_u *)(g_148416e38 + ((uint64_t)v311 << 3)) = v295;
                                if (v312 != NULL) {
                                    if (*(uint8_t *)&local_eb[2] != 16) {
                                        v313 = 0;
                                    } else {
                                        v313 = v91->f0x70_64;
                                    }
                                    v314 = *(uint32_u *)&g_148410504;
                                    v315 = v312->f0x18_64;
                                    v316 = *(uint128_t *)&local_218[64];
                                    v317 = *(v256_u *)local_348;
                                    v318 = *(v256_u *)&local_348[32];
                                    v319 = *(uint16_u *)&local_2c8[66];
                                    *(uint32_u *)&g_148410504 = v314 + 1;
                                    *(uint64_u *)(g_148410508 + ((uint64_t)v314 << 3)) = v315;
                                    v320 = *(uint32_u *)&local_124[20];
                                    v321 = *(uint32_u *)&g_14840fef4;
                                    *(uint32_u *)&g_14840fef4 = v321 + 1;
                                    *(uint32_u *)(g_14840fef8 + ((uint64_t)v321 << 2)) = v320;
                                    v322 = *(uint32_u *)&g_148410914;
                                    v323 = (uint64_t)v322 << 6;
                                    *(uint128_t *)(g_148410920 + v323) = v201;
                                    v324 = (uint64_t)(v322 + 1) << 6;
                                    v325 = (uint64_t)(v322 + 2) << 6;
                                    *(uint128_t *)(g_148410930 + v323) = v202;
                                    *(uint128_t *)(g_148410940 + v323) = v203;
                                    *(uint128_t *)(g_148410950 + v323) = v204;
                                    *(uint128_t *)(g_148410920 + v324) = v205;
                                    *(uint128_t *)(g_148410930 + v324) = v206;
                                    *(uint128_t *)(g_148410940 + v324) = v316;
                                    *(uint128_t *)(g_148410950 + v324) = 0;
                                    *(uint32_u *)&g_148410914 = v322 + 3;
                                    *(v256_u *)(g_148410940 + v325) = v318;
                                    *(v256_u *)(g_148410920 + v325) = v317;
                                    *(uint32_u *)&g_14840fcec = v307 + 2;
                                    *(uint32_u *)(g_14840fcf0 + ((uint64_t)v308 << 2)) = *(uint32_u *)&local_218[160];
                                    v326 = *(uint32_u *)&g_148416924;
                                    *(uint32_u *)&g_148416924 = v326 + 1;
                                    *(uint64_u *)(g_148416928 + ((uint64_t)v326 << 3)) = *(uint64_u *)&local_218[80];
                                    v327 = *(uint32_u *)&g_148416d2c;
                                    *(uint32_u *)&g_148416d2c = v327 + 1;
                                    *(uint16_u *)(g_148416d30 + ((uint64_t)v327 << 1)) = v319;
                                    v328 = *(uint32_u *)&g_148416e34;
                                    *(uint32_u *)&g_148416e34 = v328 + 1;
                                    *(uint64_u *)(g_148416e38 + ((uint64_t)v328 << 3)) = v313;
                                }
                            }
                        }
                        v90 = *(uint64_u *)&local_124[28];
                        v87 = *(ptr_u *)&local_218[200];
                        v82 = *(ptr_u *)&local_218[224];
                        v86 = *(uint32_u *)&local_124[44];
                        goto continue_b145;
                    }
                    v329 = *(v256_u *)local_3a8;
                    *(v256_u *)&local_2c8[32] = *(v256_u *)&local_3a8[32];
                    *(v256_u *)local_2c8 = v329;
                    if ((v91->f0x29c_8 & 1) != 0) {
                        *(uint64_u *)local_348 = 0x3f800000;
                        *(uint64_u *)&local_348[8] = 0;
                        *(uint64_u *)&local_348[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_348[24] = 0;
                        *(uint64_u *)&local_348[32] = 0;
                        *(uint64_u *)&local_348[40] = 0x3f800000;
                        *(uint64_u *)local_3e8 = 0x3f800000;
                        *(uint64_u *)&local_3e8[8] = 0;
                        *(uint64_u *)&local_3e8[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_3e8[24] = 0;
                        *(uint64_u *)&local_3e8[32] = 0;
                        *(uint64_u *)&local_3e8[40] = 0x3f800000;
                        *(uint128_t *)&local_348[48] = 0;
                        *(uint128_t *)&local_3e8[48] = 0;
                        VCALL(v91, 3)(v91, local_348, local_3e8, 0);
                        v330 = *(uint128_t *)&local_348[48];
                        v331 = *(uint128_t *)&g_14840d8c0;
                        *(uint128_t *)&local_538[96] = v_sub16x8(v330, v331);
                        v332 = v_shuffle32x4(v_fsub32x4(v330, v331), *(uint128_u *)&local_538[96], 0, 1, 2, 7);
                        v333 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v332, v332, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v334 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v333, v333, 1, 3), v332);
                        v335 = v_fround_rtz32x4(v_fmul32x4(v35, v334));
                        v336 = v_truncsats32to16x4(v_ftosi_rtz32x4(v335));
                        v337 = *(v256_u *)&local_348[16];
                        v338 = v_shuffle32x4(v_shuffle32x4(v334, v_fmuladd32x4(v335, u128(0xc2000000c2000000, 0xc2000000c2000000), v334), 4, 5, 2, 3), ((uint128_t)v336 << 64) | v336, 0, 1, 2, 4);
                        *(v256_u *)local_2c8 = *(v256_u *)local_348;
                        *(v256_u *)&local_2c8[16] = v337;
                        v339 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v338, v338, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)&local_2c8[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v339, v339, 1, 3), v338);
                    }
                    v340 = (void *)v198->f0x18_64;
                    *(uint128_u *)(v81 - 24) = 0;
                    *(uint64_u *)(v81 - 8) = 0;
                    *(uint32_u *)v92 = 0;
                    v341 = v199;
                    v342 = (uint64_t)local_2c8;
                    v343 = v81 - 64;
                    sub_14326d570(local_450, v340, v341, v342, local_558, local_550, local_548, local_540);
                    v81 = v343 + 64;
                }
                v82 = *(ptr_u *)&local_218[224];
                v86 = *(uint32_u *)&local_124[44];
            continue_b145:
                v89 = v89 + 1;
            } while (v89 != v90);
        continue_b146:
            v344 = *(uint32_u *)&local_218[152] + 1;
            v85 = v344;
        } while (v85 != *(uint32_u *)&local_218[56]);
    }
    if (local_ee == 0) {
        v345 = *(uint32_u *)&g_148410914;
        *(uint32_u *)&local_218[188] = *(uint16_u *)&g_14840d918;
        v346 = v345 << 3;
        v347 = (v346 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v348 = v81 - v347;
        v349 = v348 - 32;
        *(uint64_u *)&local_218[192] = 0;
        memset(v348, 0, v346);
        v350 = *(uint32_u *)&g_148410504;
        *(uint32_u *)&local_218[160] = 0;
        *(ptr_u *)&local_218[224] = v82;
        *(v256_u *)local_3e8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_3e8[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_3e8 = 0x3f800000;
        *(uint32_u *)&local_3e8[20] = 0x3f800000;
        *(uint32_u *)&local_3e8[40] = 0x3f800000;
        *(uint128_t *)&local_3e8[48] = 0;
        *(uint64_u *)&local_218[128] = 0;
        *(uint64_u *)&local_450[80] = v350;
        if (v350 == 0) {
            v351 = 0;
            v352 = v348;
            v23 = 0;
        } else {
            *(uint32_u *)&local_218[160] = 0;
            *(uint64_u *)&local_218[128] = 0;
            *(uint64_u *)&local_218[192] = 0;
            *(uint64_u *)&local_450[56] = v348;
            v353 = 0;
            v351 = 0;
            v352 = v348;
            do {
                v23 = *(uint64_u *)(g_148410508 + (v353 << 3));
                if (v23 == 0) goto continue_b205;
                *(uint64_u *)&local_124[44] = v353;
                v354 = *(uint32_u *)(g_14840fcf0 + (v353 << 2)) >> 30;
                v355 = *(uint64_u *)(v23 + ((uint64_t)v354 << 3) + 80) == 0 ? 0 : v354;
                v356 = *(ptr_u *)(v23 + (v355 << 3) + 80);
                *(uint64_u *)&local_218[112] = v355;
                if (v356 != NULL) {
                    v357 = v356->f0x8_16;
                    *(uint64_u *)&local_3a8[80] = v357;
                    if (v357 != 0) {
                        v358 = *(uint64_u *)&local_124[44];
                        v359 = v358 * 3;
                        *(uint64_u *)&local_218[152] = v358;
                        v360 = ((uint64_t)v82 & 0xffffffffffffff00) | 1;
                        *(uint64_u *)&local_450[88] = v359;
                        v361 = (uint64_t)v359 << 6;
                        v362 = v361 + (uint64_t)g_148410920;
                        v363 = v_fcmp_oeq32x4(0x3f800000, *(uint128_u *)v362);
                        *(uint64_u *)&local_450[96] = v362;
                        if ((~(uint8_t)movemask32x4(v363) & 7) != 0) {
                            v364 = *(uint64_u *)&local_218[192];
                        } else {
                            v364 = *(uint64_u *)&local_218[192];
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)(g_148410930 + v361))) & 7) == 0) {
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)(g_148410940 + v361))) & 7) == 0) {
                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(g_148410950 + v361))) & 7) == 0) {
                                        v365 = (uint64_t)(v359 + 1) << 6;
                                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f800000, *(uint128_u *)(g_148410920 + v365))) & 7) == 0) {
                                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)(g_148410930 + v365))) & 7) == 0) {
                                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)(g_148410940 + v365))) & 7) == 0) {
                                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(g_148410950 + v365))) & 7) == 0) {
                                                        if (*(uint8_t *)&g_14840d8e1 != 1) {
                                                            v360 = 0;
                                                        } else {
                                                            v366 = (uint64_t)(v359 + 2) << 6;
                                                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f800000, *(uint128_u *)(g_148410920 + v366))) & 7) == 0) {
                                                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)(g_148410930 + v366))) & 7) == 0) {
                                                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)(g_148410940 + v366))) & 7) == 0) {
                                                                        v360 = ((uint64_t)v82 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(g_148410950 + v366))) & 7) != 0);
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
                        v82 = *(ptr_u *)(v23 + 16);
                        v367 = *(uint64_u *)&local_124[44];
                        *(uint32_u *)&local_218[12] = v360;
                        *(ptr_u *)&local_218[16] = v356;
                        v368 = *(uint16_u *)(g_148416d30 + (v367 << 1));
                        *(uint64_u *)&local_218[208] = *(uint64_u *)(g_148416e38 + (v367 << 3));
                        *(uint64_u *)&local_3a8[64] = v368;
                        *(uint64_u *)&local_450[48] = (uint32_t)v368 & 7;
                        *(uint64_u *)&local_450[64] = ((uint32_t)v368 >> 3) & 7;
                        v369 = *(uint64_u *)&local_218[152];
                        *(uint64_u *)&local_450[72] = ((uint32_t)v368 >> 6) & 7;
                        v370 = ((uint8_t)v360 & 1) != 0 ? v364 : 255;
                        *(uint64_u *)&local_218[152] = v369 & 0xff;
                        *(ptr_u *)&local_218[56] = v82;
                        *(uint32_u *)&local_218[32] = v370;
                        v371 = 0;
                        v23 = v370;
                        do {
                            v372 = *(uint16_u *)&local_3a8[64];
                            *(uint64_u *)&local_218[200] = v371;
                            if (v372 >= 0 && v371 != *(uint64_u *)&local_450[48] && v371 != *(uint64_u *)&local_450[64] && v371 != *(uint64_u *)&local_450[72]) goto continue_b200;
                            v373 = *(ptr_u *)(v356->f0x0_64 + (v371 << 3));
                            v374 = *(uint32_u *)(*(uint64_u *)&local_124[4] + 240) >> 8;
                            if ((v374 & v373->f0x34_8) == 0) {
                                v23 = v374;
                                goto continue_b200;
                            }
                            v375 = v373->f0x36_16;
                            *(uint64_u *)&local_124[20] = v375;
                            if (v375 == 0) {
                                v23 = v375;
                                goto continue_b200;
                            }
                            *(ptr_u *)&local_218[96] = v373;
                            v376 = 0;
                            do {
                                v377 = *(ptr_u *)(v82->f0x10_64 + ((uint64_t)*(uint16_u *)(v373->f0x20_64 + (v376 << 1)) << 3));
                                v378 = *(ptr_u *)&local_124[4];
                                *(uint8_t *)local_488 = 1;
                                local_ec = 0;
                                *(uint8_t *)local_eb = 0;
                                v379 = v378->f0x40b_8;
                                *(ptr_u *)&local_124[28] = v377;
                                v380 = sub_1455bb6d0(v377, v379);
                                if ((*(uint8_t *)(*(uint64_u *)&local_124[12] + 14) & 0x40) != 0) {
                                    v381 = 0;
                                } else {
                                    v381 = (uint32_t)sub_1455bb700(*(uint16_u *)(*(uint64_u *)*(uint64_u *)&local_124[28] + 3348));
                                }
                                v382 = (uint8_t)v380 | (uint8_t)v381;
                                if (v382 == 0) {
                                    v383 = *(uint32_u *)(*(uint64_u *)&local_124[28] + 60);
                                    v384 = *(ptr_u *)&local_124[4];
                                    *(uint32_u *)(v348 - 16) = 0;
                                    *(uint32_u *)(v348 - 24) = 0;
                                    *(ptr_u *)v349 = local_eb;
                                    v23 = sub_144ee01d0(v384, v383, local_488, &local_ec, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                                    if ((uint8_t)v23 == 0 || local_ec != 0) goto continue_b197;
                                    if (*(uint8_t *)local_eb != 0) goto continue_b197;
                                }
                                v385 = *(ptr_u *)&local_218[208];
                                if (v385 != NULL) {
                                    v23 = *(uint64_u *)(v385 + (*(uint64_u *)&local_218[200] << 3));
                                    if (!((v23 >> (v376 & 0x3f)) & 1)) goto continue_b197;
                                }
                                v386 = (void *)v373->f0x8_64;
                                *(uint32_u *)&local_218[64] = v381;
                                v387 = *(uint16_u *)&g_14840d918;
                                v388 = *(ptr_u *)(v386 + (v376 << 3));
                                v23 = sub_144ee01b0();
                                if ((uint32_t)v23 <= v387) {
                                    return v23;
                                }
                                v389 = *(uint32_u *)&g_14840f8e4;
                                if (v389 == *(uint32_u *)&g_14840f8e0) {
                                    v82 = *(ptr_u *)&local_218[56];
                                    goto continue_b200;
                                }
                                v390 = (struct s_1406a8870_60 *)v388->f0x8_64;
                                *(uint32_u *)&local_218[80] = v351;
                                v391 = (struct s_1406a8870_61 *)v388->f0x40_64;
                                v392 = *(uint32_u *)(v390->f0x40_64 + 312);
                                if ((uint8_t)sub_144d9db40(v391) == 0) {
                                    v393 = *(uint64_u *)&local_218[232];
                                    *(uint32_u *)&g_14840f8e4 = v389 + 1;
                                    *(uint64_u *)(g_14840f8e8 + ((uint64_t)v389 << 3)) = 0;
                                    v394 = (struct s_1406a8870_61 *)v388->f0x40_64;
                                    if (v394 == NULL) {
                                        v395 = *(uint32_u *)(v388->f0x10_64 + 8);
                                    } else {
                                        v395 = (v394->f0xa_32 & 0x7fffff) * 3;
                                    }
                                } else {
                                    v396 = v391->f0x8_64;
                                    v397 = *(uint64_u *)&local_218[128];
                                    *(uint64_u *)&local_218[128] = (v397 & 0xffffffffffffff00) | ((uint8_t)v397 | (uint8_t)(v396 >> 39));
                                    v393 = *(uint64_u *)&local_218[232];
                                    *(uint32_u *)&g_14840f8e4 = v389 + 1;
                                    *(ptr_u *)(g_14840f8e8 + ((uint64_t)v389 << 3)) = v391;
                                    v395 = ((uint32_t)(v396 >> 16) & 0x7fffff) * 3;
                                }
                                v398 = *(uint32_u *)&local_218[80];
                                *(uint32_u *)&local_218[160] = *(uint32_u *)&local_218[160] + v395;
                                v399 = *(uint64_u *)&local_124[44];
                                v400 = *(uint32_u *)local_218;
                                v401 = *(uint32_u *)local_124;
                                *(v256_u *)&local_348[84] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_348[64] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_348[32] = v256(0, 0, 0, 0);
                                *(v256_u *)local_348 = v256(0, 0, 0, 0);
                                v351 = v398 + (v392 >> 10);
                                v402 = *(uint64_u *)&local_124[28];
                                *(uint64_u *)local_2c8 = v402;
                                *(v256_u *)&local_2c8[96] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_2c8[80] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_2c8[48] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_2c8[16] = v256(0, 0, 0, 0);
                                *(ptr_u *)&local_2c8[128] = v388;
                                *(uint32_u *)&local_2c8[136] = 0x420000;
                                *(uint32_u *)&local_2c8[140] = v401;
                                *(uint32_u *)&local_2c8[144] = 0xffff;
                                *(uint32_u *)&local_2c8[148] = v400;
                                v403 = *(uint64_u *)(g_148416928 + (v399 << 3));
                                v404 = *(ptr_u *)&g_148406390;
                                *(uint16_u *)&local_2c8[152] = 0;
                                *(uint32_u *)&local_2c8[160] = 0;
                                *(uint64_u *)&local_2c8[8] = v393;
                                v405 = *(ptr_u *)&local_124[4];
                                *(uint64_u *)&local_2c8[40] = v403;
                                v406 = v405->f0xf8_32;
                                v407 = v405->f0xfc_32;
                                v408 = v405->f0xe9_8 ^ 1;
                                *(uint32_u *)(v348 - 16) = (uint32_t)((*(uint64_u *)(v404->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5);
                                *(uint8_t *)(v348 - 8) = v408;
                                sub_144ee0570(local_2c8, local_348, v407, v406, __unset(stack_28), __unset(stack_30));
                                v409 = *(uint16_u *)&g_14840d918;
                                v410 = *(v256_u *)local_348;
                                v411 = *(v256_u *)&local_348[32];
                                v412 = *(v256_u *)&local_348[64];
                                v413 = *(v256_u *)&local_348[84];
                                v414 = *(ptr_u *)&g_1484063d8;
                                *(uint16_u *)&g_14840d918 = v409 + 1;
                                v415 = v414 + (uint64_t)v409 * 116;
                                *(v256_u *)(v415 + 84) = v413;
                                *(v256_u *)(v415 + 64) = v412;
                                *(v256_u *)(v415 + 32) = v411;
                                *(v256_u *)v415 = v410;
                                v416 = *(uint32_u *)&g_14840dcd4;
                                v417 = (v382 ^ 1) & *(uint8_t *)local_488;
                                v418 = (uint64_t)v416 * 48;
                                *(uint32_u *)&g_14840dcd4 = v416 + 1;
                                sub_144ee0430((void *)&g_14840dcd8 + v418, v388, v417, 0);
                                v419 = *(uint32_u *)&g_14840f4dc;
                                v420 = v388->f0x8_64;
                                v421 = *(uint8_t *)&local_218[64];
                                v82 = *(ptr_u *)&local_218[56];
                                *(uint32_u *)&g_14840f4dc = v419 + 1;
                                *(uint64_u *)(g_14840f4e0 + ((uint64_t)v419 << 3)) = v420;
                                v422 = *(uint32_u *)&g_1484100fc;
                                *(uint32_u *)&g_1484100fc = v422 + 1;
                                *(uint64_u *)(g_148410100 + ((uint64_t)v422 << 3)) = v402;
                                v423 = *(uint64_u *)&local_218[112];
                                *(uint8_t *)(g_14840dcd9 + v418) = v376;
                                *(uint8_t *)(g_14840dcdb + v418) = v423;
                                *(uint8_t *)(g_14840dcdc + v418) = *(uint64_u *)&local_218[152];
                                *(uint64_u *)(g_14840dd00 + v418) = v421 != 0 ? (uint64_t)local_3e8 : 0;
                                v424 = *(uint32_u *)&local_218[32];
                                *(uint8_t *)(g_14840dcda + v418) = v424;
                                v373 = *(ptr_u *)&local_218[96];
                                v23 = v424;
                            continue_b197:
                                v376 = v376 + 1;
                            } while (*(uint64_u *)&local_124[20] != v376);
                        continue_b200:
                            v352 = *(uint64_u *)&local_450[56];
                            v371 = *(uint64_u *)&local_218[200] + 1;
                            v356 = *(ptr_u *)&local_218[16];
                        } while (v371 != *(uint64_u *)&local_3a8[80]);
                        if ((*(uint8_t *)&local_218[12] & 1) != 0) {
                            v425 = *(uint64_u *)&local_218[192];
                            v426 = *(uint64_u *)&local_450[88];
                            *(uint64_u *)(v352 + ((uint64_t)(uint32_t)v425 << 3)) = *(uint64_u *)&local_450[96];
                            v427 = *(uint8_t *)&g_14840d8e1;
                            v23 = (uint32_t)(v425 + 2);
                            *(ptr_u *)(v352 + ((uint64_t)(uint32_t)(v425 + 1) << 3)) = (void *)g_148410920 + ((uint64_t)(uint32_t)(v426 + 1) << 6);
                            v353 = *(uint64_u *)&local_124[44];
                            if (v427 != 1) {
                                *(uint64_u *)&local_218[192] = v23;
                                goto continue_b205;
                            }
                            *(uint64_u *)&local_218[192] = (uint32_t)v425 + 3;
                            *(ptr_u *)(v352 + (v23 << 3)) = (void *)g_148410920 + ((uint64_t)((uint32_t)v426 + 2) << 6);
                            goto continue_b205;
                        }
                    }
                }
                v353 = *(uint64_u *)&local_124[44];
            continue_b205:
                v353 = v353 + 1;
            } while (v353 != *(uint64_u *)&local_450[80]);
        }
        v428 = *(uint32_u *)&g_14840dcd4;
        if (v428 == 0) {
            return v23;
        }
        v429 = sub_1400751c0(v351, v428);
        if ((uint8_t)v429 != 0) {
            if (((*(uint32_u *)&local_124[36] > 1) | (*(uint8_t *)&local_eb[2] != 1)) == 0) {
                v430 = *(ptr_u *)&local_124[4];
                v431 = (struct s_1406a8870_68 *)v430->f0xe0_64;
                v432 = (*(int16_u *)(*(uint64_u *)&local_124[12] + 8) > -1 ? (uint64_t)v430 : (v431 == NULL ? (uint64_t)v430 : (uint64_t)v431)) + 272;
                *(uint32_u *)v432 = *(uint32_u *)v432 + 1;
            }
            v433 = local_220;
            v434 = *(uint32_u *)(*(uint64_u *)&local_218[232] + 240);
            v435 = *(uint32_u *)&g_14840dcd4;
            v436 = v348 - 64;
            v437 = *(uint32_u *)&local_218[160];
            v438 = v348 - 24;
            *(uint32_u *)v438 = v434;
            *(uint32_u *)v349 = v435;
            v439 = v348 - 16;
            *(uint8_t *)v439 = 0;
            v440 = (struct s_1406a8870_71 *)sub_144ee1950(v433, v351, v437, &g_14840dcd8, __unset(stack_28), __unset(stack_30), __unset(stack_38));
            if (v440 == NULL) {
                sub_140180d00(g_14840d870 + ((uint64_t)*(uint32_u *)&g_14840d8a8 << 4), local_2c8, &local_220);
                v441 = *(uint32_u *)&local_2c8[12];
                if (*(uint8_t *)&local_2c8[16] == 0) {
                    v442 = v441 >> 4;
                    v443 = v441 & 0xf;
                    v444 = *(ptr_u *)local_2c8;
                } else {
                    v443 = v441 & 0xf;
                    v444 = *(ptr_u *)local_2c8;
                    v442 = v441 >> 4;
                    v445 = v443 * 120 + (v442 * 1936 + (uint64_t)v444);
                    *(uint64_u *)(v445 + 16) = v433;
                    *(v256_u *)(v445 + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)(v445 + 48) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v445 + 80) = 0xffff000000000000;
                    v446 = (void *)(v445 + 24);
                    v447 = *(uint32_u *)v446 & 0x180;
                    *(v256_u *)(v445 + 88) = v256(0, 0, 0, 0);
                    *(v256_u *)(v445 + 104) = v256(0, 0, 0, 0);
                    *(uint32_u *)v446 = v447 | 0xffff0000;
                }
                v440 = v444 + v442 * 1936 + v443 * 120 + 24;
            }
            v440->f0x8_64 = v433;
            v440->f0x0_32 = (v440->f0x0_32 & 0xfff) | (*(uint32_u *)&local_218[188] << 16);
            v448 = (void *)v440 + 48;
            if (v440->f0x34_32 == 0) {
                v449 = sub_144ee03d0(v448, v434, 0);
            } else {
                v450 = v440->f0x20_64;
                v451 = v440->f0x18_64;
                v449 = sub_144ee03d0(v448, v434, 0);
                if ((v451 | v450) != 0) {
                    if ((uint8_t)v449 != 2) {
                        v449 = (v449 & 0xffffffffffffff00) | 1;
                        goto L_b227;
                    }
                    v452 = *(ptr_u *)&local_124[12];
                    if ((v452->f0xa_8 & 1) != 0) {
                        v449 = ((uint64_t)v452 & 0xffffffffffffff00) | 2;
                        if (((~(uint8_t)*(uint64_u *)&local_218[224] | *(uint8_t *)&local_218[216]) & 1) == 0) goto L_b227;
                    } else {
                        v449 = ((uint64_t)v452 & 0xffffffffffffff00) | 2;
                        if (*(uint8_t *)&local_218[216] == 0) goto L_b227;
                    }
                    v449 = (v449 & 0xffffffffffffff00) | 3;
                    goto L_b227;
                }
            }
            v440->f0x60_64 = 0;
            v440->f0x54_32 = v434;
        L_b227:
            v453 = *(uint32_u *)&g_14840dcd4;
            v454 = *(uint32_u *)&local_218[160];
            *(uint32_u *)v349 = v351;
            v455 = v348 - 8;
            *(uint8_t *)v455 = 0;
            *(uint8_t *)v439 = 0;
            *(uint32_u *)v438 = v454;
            sub_144ee12f0(v440, &g_14840dcd8, v453, (uint32_t)v449, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
            v456 = v440->f0x20_64 | v440->f0x18_64;
            *(ptr_u *)&local_124[28] = v440;
            if (v456 == 0) {
                if (((*(uint32_u *)&local_124[36] > 2) | (*(uint8_t *)&local_eb[2] == 16)) == 0) goto L_b233;
            } else {
                v457 = *(uint32_u *)&g_14840dc54;
                v440->f0x58_64 = (uint64_t)v457 * 72 + *(uint64_u *)&g_14840dc70;
                *(uint32_u *)&g_14840dc54 = v457 + v453;
                v458 = *(uint64_u *)&local_218[192];
                if (v458 == 0) {
                    v459 = NULL;
                } else {
                    v460 = (uint64_t)v458 << 6;
                    v459 = (void *)sub_144e319c0((uint32_t)v460, 6, 1);
                    v461 = (uint64_t)v458 << 3;
                    v462 = 0;
                    do {
                        v463 = *(ptr_u *)(v352 + v462);
                        v464 = *(v256_u *)v463;
                        v465 = v459 + (v462 << 3);
                        *(v256_u *)(v465 + 32) = *(v256_u *)(v463 + 32);
                        *(v256_u *)v465 = v464;
                        v462 = v462 + 8;
                    } while (v461 != v462);
                    sub_144e4b670(v459, v460);
                }
                v466 = v440->f0x0_32;
                v467 = *(uint8_t *)&local_eb[1];
                v468 = *(ptr_u *)&local_218[232];
                *(uint64_u *)&local_124[36] = v453;
                v440->f0x0_32 = v467 + (v466 & 0xfffffff0) + 1;
                if (v453 != 0) {
                    v469 = *(uint64_u *)g_148410100;
                    v470 = (uint32_t)*(uint8_t *)&local_218[128] << 31;
                    v471 = *(uint64_u *)&local_124[28] + 88;
                    v472 = *(ptr_u *)v471;
                    v473 = (struct s_1406a8870_73 *)(*(uint8_t *)&local_eb[2] == 1 ? (uint64_t)v468 : *(uint64_u *)&local_218[24]);
                    v474 = (uint64_t)*(uint32_u *)&local_218[188] * 116;
                    v475 = *(uint64_u *)&g_1484063d8 + v474;
                    *(ptr_u *)v439 = v468;
                    *(uint64_u *)v438 = v475;
                    *(uint8_t *)v455 = 0;
                    *(uint8_t *)v349 = 1;
                    sub_144ee02d0(v472, 0, &g_14840dcd0, v469, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                    v476 = *(ptr_u *)v471;
                    v477 = *(uint32_u *)&local_218[4];
                    *(uint32_u *)&local_124[20] = v470;
                    *(ptr_u *)&local_218[24] = v473;
                    v476->f0x10_32 = v477;
                    v476->f0x14_32 = *(uint32_u *)&local_218[8];
                    v476->f0x30_32 = ((uint32_t)*(uint8_t *)g_14840dcd9 << 24) | (v468->f0xc0_32 & 0xffffff);
                    v478 = (uint64_t)*(uint8_t *)g_14840dcdc << 2;
                    v476->f0x34_32 = *(uint8_t *)g_14840dcdb | (*(uint32_u *)(g_14840fcf0 + v478) << 8);
                    v476->f0x38_32 = (*(uint32_u *)(g_14840fef8 + v478) & 0x3fffffff) | v470;
                    v476->f0x3c_32 = v473->f0xb04_32;
                    v479 = v459 == NULL;
                    if (v479) {
                        v480 = 0xffffffff;
                        v481 = *(uint64_u *)&local_124[36];
                    } else {
                        v482 = *(uint8_t *)g_14840dcda;
                        v481 = *(uint64_u *)&local_124[36];
                        if (v482 == 255) {
                            v480 = 0xffffffff;
                        } else {
                            v480 = sub_144da2350(sub_144da8e10(v459 + ((uint32_t)v482 << 6)));
                        }
                    }
                    v476->f0x40_32 = v480;
                    if (v481 != 1) {
                        *(uint64_u *)&local_124[36] = *(uint64_u *)&local_124[36] - 1;
                        v483 = 0;
                        v484 = 72;
                        v485 = v474 + 116;
                        v486 = (void *)&g_14840dd0c;
                        do {
                            v487 = *(uint64_u *)(g_148410108 + (v483 << 3));
                            v483 = v483 + 1;
                            v488 = *(uint64_u *)&local_218[232];
                            *(uint64_u *)v438 = *(uint64_u *)&g_1484063d8 + v485;
                            *(uint8_t *)v455 = 0;
                            *(uint8_t *)v349 = 1;
                            *(uint64_u *)v439 = v488;
                            sub_144ee02d0((void *)v476 + v484, (uint32_t)v483, &g_14840dcd0, v487, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                            v476 = *(ptr_u *)(*(uint64_u *)&local_124[28] + 88);
                            v489 = *(ptr_u *)&local_218[232];
                            v490 = (void *)v476 + v484;
                            *(uint64_u *)(v490 + 16) = 0xffffffffffffffff;
                            *(uint32_u *)(v490 + 48) = ((uint32_t)*(uint8_t *)(v486 - 3) << 24) | (v489->f0xc0_32 & 0xffffff);
                            *(uint32_u *)(v490 + 52) = *(uint8_t *)(v486 - 1) | (*(uint32_u *)(g_14840fcf0 + ((uint64_t)*(uint8_t *)v486 << 2)) << 8);
                            *(uint32_u *)(v490 + 56) = (*(uint32_u *)(g_14840fef8 + ((uint64_t)*(uint8_t *)v486 << 2)) & 0x3fffffff) | *(uint32_u *)&local_124[20];
                            *(uint32_u *)(v490 + 60) = *(uint32_u *)(*(uint64_u *)&local_218[24] + 2820);
                            if (v479) {
                                v491 = 0xffffffff;
                                goto continue_b245;
                            }
                            v492 = *(uint8_t *)(v486 - 2);
                            if (v492 == 255) {
                                v491 = 0xffffffff;
                            } else {
                                v491 = sub_144da2350(sub_144da8e10(v459 + ((uint32_t)v492 << 6)));
                            }
                        continue_b245:
                            *(uint32_u *)(v490 + 64) = v491;
                            v484 = v484 + 72;
                            v485 = v485 + 116;
                            v486 = v486 + 48;
                        } while (*(uint64_u *)&local_124[36] != v483);
                    }
                }
            }
            v493 = *(ptr_u *)&local_124[12];
            v494 = (uint32_t)(v493->f0x8_64 >> 57) & 1;
            *(uint8_t *)v436 = local_ed;
            v495 = *(ptr_u *)&local_124[4];
            *(uint8_t *)v349 = v494;
            *(uint64_u *)(v348 - 48) = 0;
            *(uint32_u *)(v348 - 56) = 0;
            *(uint8_t *)v439 = 0;
            *(uint8_t *)v438 = 0;
            *(uint8_t *)(v348 - 40) = 0;
            *(uint8_t *)(v348 - 72) = 0;
            *(uint32_u *)(v348 - 80) = *(uint32_u *)&local_218[188];
            v496 = *(ptr_u *)&local_124[28];
            v23 = sub_144e93bd0(v495, v493, v496, local_3a8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68));
            return v23;
        }
        v497 = *(uint8_t *)&local_eb[2] == 16;
        if (((*(uint32_u *)&local_124[36] > 2) | v497) != 0) {
            return (v429 & 0xffffffffffffff00) | v497;
        }
    L_b233:
        v498 = *(uint32_u *)local_124;
        v499 = *(uint64_u *)&local_124[4];
        v500 = *(uint64_u *)&local_124[12];
        *(uint8_t *)(v348 - 16) = 1;
        v23 = sub_1406a8870(v499, v500, v498, 3, __unset(stack_28));
        return v23;
    }
    v501 = local_ed;
    v496 = (struct s_144e93bd0_2 *)(*(uint64_u *)&local_218[16] + 8);
    v502 = *(uint32_u *)v496;
    *(uint32_u *)(v81 - 80) = v502 >> 16;
    *(uint8_t *)(v81 - 72) = (uint8_t)(v502 >> 12) & 0xf;
    v495 = *(ptr_u *)&local_124[4];
    v493 = *(ptr_u *)&local_124[12];
    *(uint8_t *)(v81 - 64) = v501;
    *(uint64_u *)(v81 - 48) = 0;
    *(uint32_u *)(v81 - 56) = 0;
    *(uint8_t *)(v81 - 16) = 0;
    *(uint8_t *)(v81 - 24) = 0;
    *(uint8_t *)(v81 - 32) = 0;
    *(uint8_t *)(v81 - 40) = 0;
    v23 = sub_144e93bd0(v495, v493, v496, local_3a8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68));
    return v23;
}
