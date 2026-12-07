#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140fa58c0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_14046a0c0.h"
#include "americas/src/sub_story/game/stats/stats_1404f3710.h"
#include "americas/src/sub_story/game/streaming/streaming_1406092e0.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/network/network_1406b0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/audio/audio_140d2c420.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2d510.h"
#include "americas/src/sub_story/game/scene/scene_141336e70.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f6c50.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f8cf0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f9100.h"
#include "americas/src/sub_story/game/text/text_14153c180.h"
#include "americas/src/sub_story/game/system/system_14165fa90.h"
#include "americas/src/sub_story/game/network/network_14214f550.h"
#include "americas/src/sub_story/game/network/network_14214f600.h"
#include "americas/src/sub_story/game/network/network_14214f640.h"
#include "americas/src/sub_story/game/network/network_14214f6f0.h"
#include "americas/src/sub_story/game/network/network_142150720.h"
#include "americas/src/sub_story/game/network/network_142150da0.h"
#include "americas/src/sub_story/game/network/network_142151410.h"
#include "americas/src/sub_story/game/audio/audio_142151430.h"
#include "americas/src/sub_story/game/network/network_1421515d0.h"
#include "americas/src/sub_story/game/camera/camera_144ce7370.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f340.h"
#include "americas/src/sub_story/game/system/system_144e3f530.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_1450429a0.h"
#include "americas/src/sub_story/game/task/ai_14516d800.h"
#include "americas/src/sub_story/game/task/ai_14516d840.h"
#include "americas/src/sub_story/game/script/script_14516f1c0.h"
#include "americas/src/sub_story/game/peds/peds_1451b8980.h"
#include "americas/src/sub_story/game/vfx/vfx_145233d50.h"
#include "americas/src/sub_story/game/physics/physics_145260950.h"
#include "americas/src/sub_story/game/renderer/renderer_14528da60.h"
#include "americas/src/sub_story/game/peds/peds_145293910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd270.h"
#include "americas/src/sub_story/game/task/ai_1452ef4a0.h"
#include "americas/src/sub_story/game/task/ai_1452f95c0.h"
#include "americas/src/sub_story/game/peds/peds_14531de20.h"
#include "americas/src/sub_story/game/task/ai_1453d8440.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/task/ai_1453d8ff0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454baae0.h"
#include "americas/src/sub_story/game/audio/audio_1455a7780.h"
#include "americas/src/sub_story/game/audio/audio_1455a93d0.h"
#include "americas/src/sub_story/game/network/network_1455da0a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140fa58c0(struct s_140fa58c0_0 *a1, struct s_140fa58c0_1 *a2)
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
    int8_t v1;
    struct s_144ee2e80_0 *v2;
    void *v3, *v11, *v31, *v35, *v54, *v55, *v59, *v60, *v64, *v65, *v68, *v85, *v87, *v91, *v93, *v96,
        *v124, *v126, *v134, *v139, *v144, *v145, *v257, *v263, *v268, *v346, *v349, *v364, *v366, *v472,
        *v474, *v481, *v482;
    struct s_140fa58c0_32 *v4;
    struct s_140fa58c0_33 *v5;
    uint8_t v6, v7, v20, v50, v82, v118, v151, v152, v184, v186, v192, v195, v261, v273, v351, v378, v466,
        v467, v468, v469, v470;
    uint32_t v8, v21, v25, v28, v29, v30, v36, v41, v56, v61, v66, v88, v94, v131, v132, v133, v135, v136,
        v137, v140, v141, v142, v187, v188, v190, v256, v350, v367, v463, v464, v475, v483;
    uint16_t v9, v51, v57, v83, v105, v138, v143, v352, v353, v370, v399, v401;
    uint128_t v10, v15, v16, v17, v18, v38, v39, v62, v67, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v89, v95, v97, v98, v99, v100, v101, v102, v103, v104, v107, v108, v109, v110, v111, v112, v113,
        v114, v119, v120, v121, v158, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v196, v210, v212, v215, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227,
        v228, v229, v231, v232, v233, v234, v235, v236, v237, v239, v240, v241, v242, v243, v244, v245,
        v259, v260, v264, v265, v267, v269, v270, v271, v272, v274, v275, v276, v277, v278, v279, v280,
        v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v296, v298,
        v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314,
        v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330,
        v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v347,
        v354, v355, v356, v357, v358, v359, v360, v361, v362, v368, v369, v371, v372, v373, v374, v375,
        v376, v377, v379, v380, v381, v382, v383, v384, v385, v386, v387, v388, v389, v390, v391, v392,
        v393, v394, v395, v396, v397, v398, v400, v402, v403, v404, v405, v406, v407, v408, v409, v410,
        v411, v412, v413, v414, v415, v416, v417, v418, v419, v420, v421, v422, v423, v424, v425, v426,
        v427, v428, v429, v430, v431, v432, v433, v434, v435, v436, v437, v438, v439, v440, v441, v442,
        v443, v444, v445, v446, v447, v448, v449, v450, v451, v452, v453, v454, v455, v456, v457, v458,
        v459, v460, v484, v485, v486, v487, v488, v489, v490, v491, v492;
    struct s_144e2ac90_0 *v12;
    struct s_144e2abb0_3 *v13;
    uint64_t v14, v23, v24, v26, v27, v32, v34, v42, v43, v45, v46, v47, v48, v49, v52, v81, v106, v115,
        v116, v117, v122, v123, v125, v127, v128, v146, v155, v157, v161, v163, v167, v168, v183, v189,
        v191, v193, v194, v202, v203, v204, v205, v230, v238, v255, v266, v295, v297, v348, v462, v465,
        v476, v479;
    bool v19, v22;
    struct s_144ce73d0_0 *v33;
    v256_t v37, v258;
    struct s_144f64b10_0 *v40;
    struct s_1453d8fb0_0 *v44, *v148;
    struct s_140fa58c0_44 *v53;
    struct s_140fa58c0_43 *v58;
    struct s_140fa58c0_42 *v63;
    struct s_140fa58c0_45 *v78;
    struct s_140fa58c0_46 *v79;
    struct s_144ce7440_0 *v80;
    struct s_140fa58c0_36 *v84, *v90;
    struct s_140fa58c0_38 *v86, *v92;
    int64_t v129, v147, v156, v162, v164, v197, v199, v208, v213, v247, v248, v252;
    struct s_1455a7780_2 *v130;
    struct s_140fa58c0_49 *v149;
    struct s_140fa58c0_50 *v150;
    struct s_140fa58c0_53 *v153, *v159;
    struct s_144f64640_0 *v154, *v160, *v166;
    struct s_140fa58c0_72 *v165;
    struct s_140fa58c0_51 *v169;
    struct s_140fa58c0_52 *v170;
    struct s_140fa58c0_54 *v185;
    struct s_140fa58c0_67 *v198;
    struct s_140fa58c0_69 *v200;
    struct s_140fa58c0_70 *v201;
    struct s_140fa58c0_55 *v206;
    struct s_140fa58c0_56 *v207;
    struct s_140fa58c0_57 *v209;
    struct s_140fa58c0_58 *v211;
    struct s_140fa58c0_59 *v214;
    struct s_140fa58c0_60 *v216;
    struct s_140fa58c0_61 *v246;
    struct s_140fa58c0_63 *v249;
    struct s_140fa58c0_64 *v250;
    struct s_140fa58c0_65 *v251;
    struct s_140fa58c0_66 *v253, *v363;
    struct s_140fa58c0_71 *v254, *v262;
    struct s_140fa58c0_73 *v365;
    struct s_145233d50_0 *v461;
    struct s_140fa58c0_79 *v471;
    struct s_140fa58c0_80 *v473;
    struct s_140fa58c0_81 *v477;
    struct s_140fa58c0_82 *v478;
    struct s_140fa58c0_84 *v480;
    uint8_t local_9408[32];
    uint8_t local_9388[14996];
    uint8_t local_58e8[15136];
    uint8_t local_1dc8[384];
    uint8_t local_1c48[32];
    uint8_t local_1c08[416];
    uint8_t local_1a68[32];
    uint8_t local_1a48[32];
    uint8_t local_1a28[32];
    uint8_t local_1a08[32];
    uint8_t local_19e8[32];
    uint8_t local_19c8[32];
    uint8_t local_19a8[128];
    uint8_t local_1928[32];
    uint8_t local_1908[32];
    uint8_t local_18e8[32];
    uint8_t local_18c8[32];
    uint8_t local_18a8[32];
    uint8_t local_1888[32];
    uint8_t local_1868[32];
    uint8_t local_dc8[1792];
    uint8_t local_6c8[818];
    uint8_t local_388[32];
    uint8_t local_368[32];
    uint8_t local_348[32];
    uint8_t local_328[32];
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[32];
    uint8_t local_2a8[32];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[48];
    uint8_t local_1e8[32];
    uint8_t local_1c0[24];
    uint8_t local_1a8[128];
    uint8_t local_128[48];
    uint8_t local_f8[16];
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
    __chkstk();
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
    v1 = a1->f0xa9d_8;
    if ((v1 & 1) == 0) {
        return;
    }
    if (a1->f0x6b8_64 == 0) {
        return;
    }
    if (a1->f0x6c8_64 == 0) {
        return;
    }
    v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v3 = (void *)a1->f0x18_64;
    v4 = (struct s_140fa58c0_32 *)sub_144ee2e80(v2, v3, 0);
    v5 = (struct s_140fa58c0_33 *)sub_144ee2e80(v2, v3, 1);
    v6 = a1->f0xa98_8;
    if (v6 == 255) {
        v4->f0x164_32 = 0;
        v5->f0x164_32 = 0;
        *(uint32_u *)(sub_144ee2e80(v2, a1->f0x18_64, 2) + 416) = 0;
        *(uint32_u *)(sub_144ee2e80(v2, a1->f0x18_64, 3) + 416) = 0;
    } else {
        v7 = a1->f0xa9e_8;
        if ((v7 & 4) != 0) {
            sub_14165fa90(a1, a2->f0x18_64); return;
        }
        *(ptr_u *)&local_218[16] = v5;
        *(ptr_u *)&local_218[32] = v4;
        if (((v6 > 2) | ((v1 & 2) == 0)) != 0) {
            v8 = 0;
        } else if (a1->f0x70c_f32 > 0.0f || a1->f0x708_f32 > 0.0f) {
            v8 = ((uint64_t)v4 & 0xffffffffffffff00) | ((v1 > -1) | (((int8_t)a1->f0x5fa_8 < 0) | ((v7 & 0x40) >> 6)));
        } else {
            v8 = 0;
        }
        v9 = a1->f0x890_16;
        sub_144e19210(a2->f0x0_64, a2->f0x8_64, v9, local_2c8);
        v10 = *(uint128_t *)&local_2c8[16];
        local_308 = v10;
        sub_14528da60(a1, a1->f0x6b8_64, &local_308);
        sub_1451b8980(a1, a1->f0x6b8_64);
        if ((a1->f0x5fd_8 & 8) != 0) {
            sub_144ce7370(a1, a2, a1->f0x704_32);
        }
        v11 = (void *)sub_1452f95c0(a1->f0x40_64);
        *(uint64_u *)local_1c0 = 0;
        v12 = *(ptr_u *)(VCALL(v11, 36)(v11)   + 168);
        v13 = (struct s_144e2abb0_3 *)VCALL(v11, 21)(v11);
        sub_144e2abb0(v12, local_1c0, *(uint64_u *)(a1->f0x6b8_64 + 8), v13);
        v14 = *(uint64_u *)a1->f0x6b8_64;
        sub_14516d800(local_58e8, VCALL(v11, 21)(v11), v14, local_1c0);
        sub_144f64ac0(local_58e8, v9, local_2a8);
        if (a1->f0xa8f_8 == 0) {
            v15 = *(uint128_t *)local_2a8;
            v16 = *(uint128_t *)local_2c8;
            v17 = v_fadd32x4(v15, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
            if ((~(v_fcmp_ole32x4(v_fadd32x4(v15, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v16) & v_fcmp_ole32x4(v16, v17)) & v_eq32x4(v17, v17)) == 0) {
                v18 = *(uint128_t *)&local_2a8[16];
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v18, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v10) & v_fcmp_ole32x4(v10, v_fadd32x4(v18, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)))) & 7) == 0) goto L_b190;
            }
        }
        *(uint64_u *)&local_1c0[8] = v9;
        *(uint32_u *)&local_9388[2184] = 0;
        *(uint32_u *)&local_9388[14992] = 0;
        *(v256_u *)local_9408 = v256(0, 0, 0, 0);
        v19 = a1->f0xa90_8 == 1;
        v20 = a1->f0xa91_8 == 1;
        if ((uint8_t)sub_142150720(a1) == 0) {
            sub_144e2aa90(local_9408);
        } else {
            v21 = a1->f0xa60_32;
            v22 = a1->f0xa64_8 == 0;
            v23 = (uint64_t)v21 << 4;
            *(uint64_u *)&local_218[24] = v23;
            __chkstk();
            v24 = (uint64_t)local_9408 - v23;
            *(uint64_u *)&local_1a8[64] = v24;
            *(uint64_u *)&local_128[40] = v21;
            v25 = v21 - v22;
            *(uint32_u *)&local_1a8[92] = v25;
            if (v21 == v22) {
                v26 = 0;
            } else {
                v27 = (uint64_t)v25 * 3520;
                __chkstk();
                v24 = v24 - v27;
                v26 = v24;
            }
            *(ptr_u *)&local_128[32] = a2;
            v28 = *(uint32_u *)&local_1a8[92];
            v29 = *(uint32_u *)&local_128[40];
            *(uint32_u *)&local_1a8[88] = v8;
            if (v28 >= v29) {
                v30 = 0;
            } else {
                sub_144ce73c0(*(uint64_u *)&local_1a8[64], local_58e8, *(uint64_u *)&local_1c0[8]);
                v30 = 1;
            }
            *(ptr_u *)&local_1a8[96] = (void *)a1 + 2192;
            if (v28 != 0) {
                v31 = (void *)a1 + 2304;
                *(uint64_u *)&local_1a8[112] = v19 | v20;
                v32 = v26;
                v33 = (struct s_144ce73d0_0 *)(*(uint64_u *)&local_1a8[64] + (v30 << 4));
                v34 = v25;
                do {
                    if (v26 != 0) {
                        v35 = *(ptr_u *)(*(uint64_u *)&local_128[32] + 16);
                        v36 = *(uint8_t *)((void *)a1 + *(uint64_u *)&local_1a8[112] + 2710);
                        v37 = *(v256_u *)v35;
                        *(v256_u *)&local_1dc8[16] = *(v256_u *)(v35 + 16);
                        *(v256_u *)local_1dc8 = v37;
                        v38 = *(uint128_t *)(v35 + 48);
                        v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)&local_1dc8[48] = v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v38);
                        *(uint32_u *)(v24 - 16) = v36;
                        sub_1455da0a0(v32, local_1dc8, *(uint64_u *)&local_1a8[96], v31, __unset(stack_28));
                    }
                    sub_144ce73d0(v33, v32);
                    v32 = v32 + 3520;
                    v33 = (void *)v33 + 16;
                    v34 = v34 - 1;
                } while (v34 != 0);
            }
            v40 = *(ptr_u *)&local_128[32];
            *(ptr_u *)&local_6c8[192] = v40;
            *(ptr_u *)&local_6c8[200] = local_58e8;
            *(uint64_u *)&local_6c8[312] = 0;
            *(uint16_u *)&local_6c8[816] = 0;
            *(uint128_u *)&local_6c8[744] = 0;
            *(uint128_u *)&local_6c8[756] = 0;
            sub_144f64ac0(v40, *(uint64_u *)&local_1c0[8], local_1a68);
            v41 = *(uint32_u *)&local_1a8[92];
            if (v41 != 0) {
                sub_1455a93d0(v26, local_58e8);
                if (v41 != 1) {
                    v42 = v26 + 3520;
                    v43 = (uint64_t)v25 - 1;
                    do {
                        sub_144ce73f0(v42, v26);
                        v42 = v42 + 3520;
                        v43 = v43 - 1;
                    } while (v43 != 0);
                }
            }
            v44 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
            *(uint64_u *)&local_6c8[320] = sub_1453d8fb0(v44, 4);
            v45 = sub_1453d8fb0(v44, 5);
            v46 = *(uint64_u *)&local_218[32];
            v47 = *(uint64_u *)&local_218[16];
            *(uint64_u *)&local_6c8[328] = v45;
            *(uint64_u *)&local_6c8[360] = v46;
            *(uint64_u *)&local_6c8[368] = v47;
            if (a1->f0xa60_32 != 0) {
                *(ptr_u *)&local_1a8[112] = (void *)a1 + 1680;
                v48 = 0;
                v49 = *(uint64_u *)&local_1a8[64];
                do {
                    v50 = *(uint8_t *)((void *)a1 + v48 + 2660);
                    v51 = *(uint16_u *)((void *)a1 + ((uint64_t)v50 << 1) + 2564);
                    if (v51 == 0xffff) {
                        *(v256_u *)(&local_1dc8[32] + ((uint32_t)v50 << 5)) = *(v256_u *)&g_14614f7a0;
                    } else {
                        sub_1450429a0(v50, *(uint64_u *)&local_128[32], v51, &local_1dc8[32] + ((uint32_t)v50 << 5));
                    }
                    if (v50 > 11 || !(((uint32_t)3074 >> ((uint32_t)v50 & 0x1f)) & 1)) goto continue_b55;
                    v52 = *(uint64_u *)(*(uint64_u *)&local_128[32] + 24);
                    sub_144e3f530(local_1a8, class_146354540__vf1((struct class_146354540 *)*(uint64_u *)(a1->f0x6c8_64 + 56)), v52);
                    if (v50 == 11) {
                        v53 = *(ptr_u *)&local_1a8[8];
                        v54 = *(ptr_u *)local_1a8;
                        v55 = (void *)v53->f0x0_64;
                        v56 = v53->f0x30_32;
                        *(uint32_u *)(v24 - 16) = 0;
                        *(ptr_u *)(v24 - 8) = local_128;
                        if ((uint8_t)sub_1401cfec0(v54, v55, v56, 0xa8219307, __unset(stack_28), __unset(stack_30)) == 0) {
                            v57 = a1->f0xa10_16;
                            if (v57 != 0xffff) {
                                sub_1450429a0(6, *(uint64_u *)&local_128[32], v57, local_1c48);
                            }
                        } else {
                            *(uint128_t *)local_1c48 = *(uint128_t *)local_128;
                            *(uint128_t *)&local_1c48[16] = 0;
                        }
                    } else if (v50 == 10) {
                        v58 = *(ptr_u *)&local_1a8[8];
                        v59 = *(ptr_u *)local_1a8;
                        v60 = (void *)v58->f0x0_64;
                        v61 = v58->f0x30_32;
                        *(uint32_u *)(v24 - 16) = 0;
                        *(ptr_u *)(v24 - 8) = local_128;
                        if ((uint8_t)sub_1401cfec0(v59, v60, v61, 0x103ca38a, __unset(stack_28), __unset(stack_30)) != 0) {
                            v62 = *(uint128_t *)local_128;
                            *(uint128_t *)&local_1dc8[352] = v_shuffle32x4(v62 ^ u128(0x8000000080000000, 0x8000000080000000), v62, 0, 1, 2, 7);
                            *(uint128_t *)&local_1dc8[368] = 0;
                        }
                    } else if (v50 == 1) {
                        v63 = *(ptr_u *)&local_1a8[8];
                        v64 = *(ptr_u *)local_1a8;
                        v65 = (void *)v63->f0x0_64;
                        v66 = v63->f0x30_32;
                        *(uint32_u *)(v24 - 16) = 0;
                        *(ptr_u *)(v24 - 8) = local_128;
                        if ((uint8_t)sub_1401cfec0(v64, v65, v66, 0xbd8d191d, __unset(stack_28), __unset(stack_30)) != 0) {
                            v67 = *(uint128_t *)*(uint64_u *)&local_1a8[112];
                            if ((v_fcmp_une32x4(v67, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v68 = *(ptr_u *)&local_1a8[112];
                                *(uint128_t *)v68 = *(uint128_t *)local_128;
                                v67 = *(uint128_t *)v68;
                            }
                            v69 = *(uint32_u *)&local_128[12];
                            v70 = *(uint32_u *)local_128;
                            v71 = *(uint32_u *)&local_128[4];
                            v72 = *(uint32_u *)&local_128[8];
                            v73 = v_shuffle32x4(v67 ^ u128(0x8000000080000000, 0x8000000080000000), v67, 0, 1, 2, 7);
                            v74 = v73 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v75 = v_shuffle32x4(v74, v73, 0, 5, 2, 7);
                            v76 = v_shuffle32x4(v74, v73, 4, 1, 2, 7);
                            v77 = v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v76, v76, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle64x2(v73, v74, 1, 2), v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v75, v75, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v73))));
                            *(uint128_t *)&local_1dc8[64] = v_shuffle32x4(v77 ^ u128(0x8000000080000000, 0x8000000080000000), v77, 0, 1, 2, 7);
                            *(uint128_t *)&local_1dc8[80] = 0;
                        }
                    }
                    sub_144e3f340(local_1a8);
                continue_b55:
                    *(uint64_u *)(local_9388 + ((uint64_t)v50 << 3) + 0x8d90) = v49;
                    v48 = v48 + 1;
                    v49 = v49 + 16;
                } while (v48 < a1->f0xa60_32);
            }
            v78 = *(ptr_u *)&local_128[32];
            if ((int8_t)a1->f0xa9d_8 >= 0 && (a1->f0x5fb_8 & 8) != 0) {
                v79 = (struct s_140fa58c0_46 *)sub_1450278b0(a1);
                if (v79 == NULL || v79->f0x150_8 == 1) {
                    sub_1404f3710(a1, local_1dc8, v78, local_58e8);
                }
            }
            sub_142150da0(a1, local_1dc8, v78);
            sub_1453d8440(a1, local_1dc8, local_58e8);
            v80 = *(ptr_u *)&local_1a8[64];
            if (*(uint64_u *)&local_128[40] != 0) {
                *(ptr_u *)&local_1a8[112] = (void *)a1 + 1696;
                v81 = 0;
                do {
                    v82 = *(uint8_t *)((void *)a1 + v81 + 2660);
                    v83 = *(uint16_u *)((void *)a1 + ((uint64_t)v82 << 1) + 2564);
                    if (v82 == 10) {
                        v84 = (struct s_140fa58c0_36 *)a1->f0x6b8_64;
                        v85 = (void *)v84->f0x0_64;
                        v86 = (struct s_140fa58c0_38 *)v84->f0x8_64;
                        v87 = (void *)v86->f0x0_64;
                        v88 = v86->f0x30_32;
                        *(ptr_u *)(v24 - 8) = local_f8;
                        *(uint32_u *)(v24 - 16) = 0;
                        if ((uint8_t)sub_1401cfec0(v85, v87, v88, 0x103ca38a, __unset(stack_28), __unset(stack_30)) == 0) goto L_b72;
                        v89 = *(uint128_t *)local_f8;
                    } else {
                        if (v82 != 1) goto L_b72;
                        v90 = (struct s_140fa58c0_36 *)a1->f0x6b8_64;
                        v91 = (void *)v90->f0x0_64;
                        v92 = (struct s_140fa58c0_38 *)v90->f0x8_64;
                        v93 = (void *)v92->f0x0_64;
                        v94 = v92->f0x30_32;
                        *(ptr_u *)(v24 - 8) = local_f8;
                        *(uint32_u *)(v24 - 16) = 0;
                        if ((uint8_t)sub_1401cfec0(v91, v93, v94, 0xbd8d191d, __unset(stack_28), __unset(stack_30)) == 0) goto L_b72;
                        v95 = *(uint128_t *)*(uint64_u *)&local_1a8[112];
                        if ((v_fcmp_une32x4(0, v95) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v96 = *(ptr_u *)&local_1a8[112];
                            *(uint128_t *)v96 = *(uint128_t *)local_f8;
                            v95 = *(uint128_t *)v96;
                        }
                        v97 = *(uint32_u *)&local_f8[12];
                        v98 = *(uint32_u *)local_f8;
                        v99 = *(uint32_u *)&local_f8[4];
                        v100 = *(uint32_u *)&local_f8[8];
                        v101 = v_shuffle32x4(v95 ^ u128(0x8000000080000000, 0x8000000080000000), v95, 0, 1, 2, 7);
                        v102 = v101 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v103 = v_shuffle32x4(v102, v101, 0, 5, 2, 7);
                        v104 = v_shuffle32x4(v102, v101, 4, 1, 2, 7);
                        v89 = v_fmuladd32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_shuffle32x4(v104, v104, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_shuffle64x2(v101, v102, 1, 2), v_fmuladd32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_shuffle32x4(v103, v103, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v101))));
                    }
                    *(uint128_t *)local_f8 = v_shuffle32x4(v89 ^ u128(0x8000000080000000, 0x8000000080000000), v89, 0, 1, 2, 7);
                    goto L_b79;
                L_b72:
                    if (v83 == 0xffff) {
                        *(uint64_u *)local_f8 = 0;
                        *(uint64_u *)&local_f8[8] = 0x3f80000000000000;
                    } else {
                        sub_145261160(v82, local_58e8, v83, local_f8);
                    }
                    if (v82 == 4) {
                        v105 = a1->f0xa08_16;
                        if (v105 == 0xffff) goto continue_b84;
                        v106 = v24 - 32;
                        sub_145261160(2, local_58e8, v105, local_1a8);
                        v107 = *(uint128_t *)&local_1dc8[96];
                        v108 = *(uint32_u *)&local_1a8[12];
                        v109 = *(uint32_u *)local_1a8;
                        v110 = *(uint32_u *)&local_1a8[4];
                        v111 = *(uint32_u *)&local_1a8[8];
                        v112 = v107 ^ u128(0x8000000080000000, 0x8000000080000000);
                        *(uint128_t *)local_218 = *(uint128_t *)&local_1dc8[160];
                        v113 = v_shuffle32x4(v112, v107, 0, 5, 2, 7);
                        v114 = v_shuffle32x4(v112, v107, 4, 1, 2, 7);
                        local_228 = *(uint128_t *)local_f8;
                        local_238 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0)), v_shuffle32x4(v114, v114, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_shuffle64x2(v107, v112, 1, 2), v_fmuladd32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_shuffle32x4(v113, v113, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v107))))));
                        v115 = (uint64_t)local_218;
                        v116 = (uint64_t)&local_228;
                        v117 = (uint64_t)&local_238;
                    } else {
                        if (v82 != 0) goto L_b79;
                        v118 = a1->f0x5f8_8;
                        if (v118 == 0) goto L_b79;
                        v106 = v24 - 32;
                        sub_145261160(v118, v78, *(uint16_u *)((void *)a1 + ((uint64_t)v118 << 1) + 2564), local_1a8);
                        v119 = *(uint128_t *)local_f8;
                        v120 = *(uint128_t *)&local_1dc8[32];
                        local_288 = *(uint128_t *)local_1a8;
                        local_278 = v119;
                        local_268 = v120;
                        v115 = (uint64_t)&local_268;
                        v116 = (uint64_t)&local_278;
                        v117 = (uint64_t)&local_288;
                    }
                    sub_144ce7440(v80, v115, v116, v117);
                    v24 = v106 + 32;
                    goto continue_b84;
                L_b79:
                    v121 = *(uint128_t *)(&local_1dc8[32] + ((uint32_t)v82 << 5));
                    local_258 = *(uint128_t *)local_f8;
                    local_248 = v121;
                    v122 = v24 - 32;
                    sub_14516f1c0(v80, &local_248, &local_258);
                    v24 = v122 + 32;
                continue_b84:
                    v81 = v81 + 1;
                    v80 = (void *)v80 + 16;
                } while (*(uint64_u *)&local_128[40] != v81);
                v123 = *(uint64_u *)&local_218[24];
                v124 = *(ptr_u *)&local_1a8[64];
                v125 = 0;
                do {
                    v126 = v124 + v125;
                    sub_1452ef4a0(*(uint64_u *)v126, *(uint8_t *)(v126 + 12));
                    v125 = v125 + 16;
                } while (v123 != v125);
            }
            if (a1->f0xa96_8 >= 4) {
                v127 = 1099;
                v128 = (uint64_t)local_dc8;
                for (;;) {
                    sub_144f64580(v78, *(uint16_u *)((void *)a1 + (v127 << 1)), v128);
                    if (v127 - 1095 < a1->f0xa96_8) {
                        v127 = v127 + 1;
                        v128 = v128 + 32;
                    } else {
                        break;
                    }
                }
            }
            v129 = *(uint64_u *)&local_1c0[8];
            v130 = *(ptr_u *)&local_1a8[96];
            if (*(uint8_t *)&local_1a8[88] != 0) {
                v131 = *(uint32_u *)&local_6c8[744];
                v132 = v131;
                while (v132 <= *(uint32_u *)&local_6c8[748]) {
                    sub_144daa460(v78, local_1a8, *(uint16_u *)((void *)v130 + ((uint64_t)v132 << 1)));
                    v133 = v132 + 1;
                    *(uint128_t *)(local_6c8 + ((uint64_t)(v132 - *(uint32_u *)&local_6c8[744]) << 4)) = *(uint128_t *)local_1a8;
                    v132 = v133;
                }
            }
            if ((a1->f0xa9e_8 & 1) != 0) {
                sub_1455a7780(a1->f0x6f8_64, v78, v130);
                v134 = (void *)a1 + ((uint64_t)a1->f0xa96_8 << 1);
                v135 = *(uint16_u *)(v134 + 2196);
                v136 = *(uint16_u *)((void *)a1 + ((uint64_t)*(uint32_u *)&local_6c8[728] << 1) + 2192);
                v137 = *(uint16_u *)(v134 + 2206);
                v138 = *(uint16_u *)((void *)a1 + ((uint64_t)*(uint32_u *)&local_6c8[732] << 1) + 2192);
                *(uint32_u *)local_1a8 = a1->f0x890_16;
                *(uint32_u *)&local_1a8[4] = v135;
                *(uint32_u *)&local_1a8[8] = v137;
                *(uint32_u *)&local_1a8[12] = v136;
                *(uint32_u *)&local_1a8[16] = v138;
                ((void (*)(FD_ANYARGS))sub_14214f550)(a1->f0x6f8_64, v78, local_1a8, (uint8_t)v138);
                v139 = (void *)a1 + ((uint64_t)a1->f0xa96_8 << 1);
                v140 = *(uint16_u *)(v139 + 2196);
                v141 = *(uint16_u *)((void *)a1 + ((uint64_t)*(uint32_u *)&local_6c8[728] << 1) + 2192);
                v142 = *(uint16_u *)(v139 + 2206);
                v143 = *(uint16_u *)((void *)a1 + ((uint64_t)*(uint32_u *)&local_6c8[732] << 1) + 2192);
                *(uint32_u *)local_128 = a1->f0x890_16;
                *(uint32_u *)&local_128[4] = v140;
                *(uint32_u *)&local_128[8] = v142;
                *(uint32_u *)&local_128[12] = v141;
                *(uint32_u *)&local_128[16] = v143;
                ((void (*)(FD_ANYARGS))sub_14214f640)(a1->f0x6f8_64, v78, local_128, (uint8_t)v143);
            }
            sub_144f64580(v78, *(uint32_u *)(*(uint64_u *)&local_6c8[320] + 36), local_1a48);
            sub_144f64580(v78, *(uint32_u *)(*(uint64_u *)&local_6c8[328] + 36), local_1a28);
            sub_144f64580(v78, a1->f0xa4c_16, local_1a08);
            sub_144f64580(v78, a1->f0xa4e_16, local_19e8);
            if ((a1->f0xa9d_8 & 2) != 0) {
                if ((a1->f0x5fc_8 & 0x20) != 0) {
                    v144 = (void *)a1 + 2596;
                } else {
                    v144 = (void *)v130 + ((uint64_t)*(uint32_u *)&local_6c8[728] << 1);
                }
                sub_144f64580(v78, *(uint16_u *)v144, local_388);
                if ((a1->f0x5fc_8 & 0x20) != 0) {
                    v145 = (void *)a1 + 2598;
                } else {
                    v145 = (void *)v130 + ((uint64_t)*(uint32_u *)&local_6c8[732] << 1);
                }
                v146 = (uint64_t)local_368;
                v147 = *(uint16_u *)v145;
            } else {
                v148 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
                v149 = (struct s_140fa58c0_49 *)sub_1453d8fb0(v148, 6);
                v150 = (struct s_140fa58c0_50 *)sub_1453d8fb0(v148, 7);
                sub_144f64580(v78, v149->f0x28_32, local_348);
                v146 = (uint64_t)local_328;
                v147 = v150->f0x28_32;
            }
            sub_144f64580(v78, v147, v146);
            if (a1->f0xa8f_8 == 1) {
                v151 = a1->f0xa82_8;
                v152 = a1->f0xa83_8;
                if (v151 == v152) {
                    v153 = *(ptr_u *)(local_9388 + ((uint64_t)v151 << 3) + 0x8d90);
                    v154 = (struct s_144f64640_0 *)v153->f0x0_64;
                    v155 = (__clobbered_rdx & 0xffffffffffffff00) | v153->f0xc_8;
                    v156 = v129;
                    v157 = (uint64_t)local_19c8;
                    sub_1454baae0(v154, v155, v156, v157);
                } else {
                    v158 = *(uint128_t *)&local_dc8[1776];
                    if ((v_fcmp_une32x4(v158, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v159 = *(ptr_u *)(local_9388 + ((uint64_t)v151 << 3) + 0x8d90);
                        v160 = (struct s_144f64640_0 *)v159->f0x0_64;
                        v161 = (__clobbered_rdx & 0xffffffffffffff00) | v159->f0xc_8;
                        v162 = v129;
                        v163 = (uint64_t)local_19c8;
                        sub_1454baae0(v160, v161, v162, v163);
                    } else {
                        v164 = (uint32_t)v129;
                        if ((v_fcmp_une32x4(v158, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v165 = *(ptr_u *)(local_9388 + ((uint64_t)v152 << 3) + 0x8d90);
                            v166 = (struct s_144f64640_0 *)v165->f0x0_64;
                            v167 = (__clobbered_rdx & 0xffffffffffffff00) | v165->f0xc_8;
                            v168 = (uint64_t)local_19c8;
                            sub_1454baae0(v166, v167, v164, v168);
                        } else {
                            v169 = *(ptr_u *)(local_9388 + ((uint64_t)v151 << 3) + 0x8d90);
                            sub_1454baae0(v169->f0x0_64, v169->f0xc_8, v164, local_1a8);
                            v170 = *(ptr_u *)(local_9388 + ((uint64_t)a1->f0xa83_8 << 3) + 0x8d90);
                            sub_1454baae0(v170->f0x0_64, v170->f0xc_8, v164, &local_1a8[32]);
                            v171 = *(uint128_t *)&local_1a8[16];
                            v172 = *(uint128_t *)&local_dc8[1776];
                            v173 = *(uint128_t *)local_1a8;
                            v174 = *(uint128_t *)&local_1a8[32];
                            v175 = v_fmuladd32x4(v172, v_fsub32x4(*(uint128_t *)&local_1a8[48], v171), v171);
                            v176 = v_fmul32x4(v173, v174);
                            v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                            v178 = v_fmuladd32x4(v172, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7)), 0), v174 ^ u128(0x8000000080000000, 0x8000000080000000), v174), v173), v173);
                            v179 = v_fmul32x4(v178, v178);
                            v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                            v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
                            v182 = rsqrtps(v181);
                            *(uint128_t *)local_19c8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v182, v182), v181), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v182, v182), v178);
                            *(uint128_t *)&local_19c8[16] = v175;
                        }
                    }
                }
            }
            *(ptr_u *)&local_128[40] = a1;
            v183 = 0;
            v184 = 1;
            for (;;) {
                if (*(uint8_t *)((void *)a1 + v183 + 2704) != 1) goto continue_b119;
                v185 = *(ptr_u *)(local_9388 + (v183 << 3) + 0x8e00);
                v186 = a1->f0xa97_8;
                v187 = (uint32_t)(uint8_t)~v184 & 1;
                v188 = v185->f0x1c_32;
                v189 = v186 + (uint64_t)(v187 * 5);
                v190 = v189 - 10;
                v191 = (uint32_t)(v189 - 9);
                v192 = a1->f0xa83_8;
                v193 = (-v187 | 0xfffffffa) + v186;
                v194 = *(uint16_u *)((void *)a1 + (v183 << 1) + 2636);
                *(uint64_u *)&local_1a8[96] = v185->f0x20_32;
                v195 = a1->f0xa82_8;
                if (v195 != v192) {
                    v196 = *(uint128_t *)&local_dc8[1776];
                    if ((v_fcmp_une32x4(0, v196) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v197 = (v193 << 32) | v194;
                        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v196) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v198 = *(ptr_u *)(local_9388 + ((uint64_t)v192 << 3) + 0x8d90);
                            sub_1454baae0(v198->f0x0_64, v198->f0xc_8, v197, local_19a8 + (v183 << 5));
                            v199 = ((uint64_t)v190 << 32) | v188;
                            v200 = *(ptr_u *)(local_9388 + ((uint64_t)*(uint8_t *)(*(uint64_u *)&local_128[40] + 2691) << 3) + 0x8d90);
                            sub_1452958e0(v200->f0x0_64, v200->f0xc_8, local_1a8, v199);
                            v201 = *(ptr_u *)&local_128[40];
                            v202 = v183 << 4;
                            *(uint128_t *)(local_19a8 + v202 + 64) = *(uint128_t *)local_1a8;
                            v203 = v201->f0xa83_8;
                            v204 = (uint64_t)local_1a8;
                            v205 = (uint64_t)local_19a8;
                            goto L_b117;
                        }
                        v206 = *(ptr_u *)(local_9388 + ((uint64_t)v195 << 3) + 0x8d90);
                        sub_1454baae0(v206->f0x0_64, v206->f0xc_8, v197, local_1a8);
                        v207 = *(ptr_u *)(local_9388 + ((uint64_t)a1->f0xa83_8 << 3) + 0x8d90);
                        sub_1454baae0(v207->f0x0_64, v207->f0xc_8, v197, &local_1a8[32]);
                        v208 = ((uint64_t)v190 << 32) | v188;
                        v209 = *(ptr_u *)(local_9388 + ((uint64_t)a1->f0xa82_8 << 3) + 0x8d90);
                        sub_1452958e0(v209->f0x0_64, v209->f0xc_8, local_128, v208);
                        v210 = *(uint128_t *)local_128;
                        v211 = *(ptr_u *)(local_9388 + ((uint64_t)a1->f0xa83_8 << 3) + 0x8d90);
                        sub_1452958e0(v211->f0x0_64, v211->f0xc_8, local_128, v208);
                        v212 = *(uint128_t *)local_128;
                        v213 = (v191 << 32) + *(uint64_u *)&local_1a8[96];
                        v214 = *(ptr_u *)(local_9388 + ((uint64_t)a1->f0xa82_8 << 3) + 0x8d90);
                        sub_1452958e0(v214->f0x0_64, v214->f0xc_8, local_128, v213);
                        v215 = *(uint128_t *)local_128;
                        v216 = *(ptr_u *)(local_9388 + ((uint64_t)a1->f0xa83_8 << 3) + 0x8d90);
                        sub_1452958e0(v216->f0x0_64, v216->f0xc_8, local_128, v213);
                        v217 = *(uint128_t *)&local_1a8[16];
                        v218 = *(uint128_t *)&local_1a8[32];
                        v219 = *(uint128_t *)&local_dc8[1776];
                        v220 = *(uint128_t *)local_1a8;
                        v221 = *(uint128_t *)local_128;
                        v222 = v_fmuladd32x4(v219, v_fsub32x4(*(uint128_t *)&local_1a8[48], v217), v217);
                        v223 = v_fmul32x4(v220, v218);
                        v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
                        v225 = v_fmuladd32x4(v219, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7)), 0), v218 ^ u128(0x8000000080000000, 0x8000000080000000), v218), v220), v220);
                        v226 = v_fmul32x4(v225, v225);
                        v227 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
                        v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                        v229 = rsqrtps(v228);
                        v230 = (uint64_t)local_19a8 + (v183 << 5);
                        *(uint128_t *)v230 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v229, v229), v228), u128(0x3f0000003f000000, 0x3f0000003f000000)), v229, v229), v225);
                        v231 = v_fmul32x4(v212, v210);
                        *(uint128_t *)(v230 + 16) = v222;
                        v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
                        v233 = v_fmuladd32x4(v219, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7)), 0), v212 ^ u128(0x8000000080000000, 0x8000000080000000), v212), v210), v210);
                        v234 = v_fmul32x4(v233, v233);
                        v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
                        v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
                        v237 = rsqrtps(v236);
                        v238 = (uint64_t)local_19a8 + (v183 << 4);
                        *(uint128_t *)(v238 + 64) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v237, v237), v236), u128(0x3f0000003f000000, 0x3f0000003f000000)), v237, v237), v233);
                        v239 = v_fmul32x4(v215, v221);
                        v240 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
                        v241 = v_fmuladd32x4(v219, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7)), 0), v221 ^ u128(0x8000000080000000, 0x8000000080000000), v221), v215), v215);
                        v242 = v_fmul32x4(v241, v241);
                        v243 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
                        v244 = v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7));
                        v245 = rsqrtps(v244);
                        *(uint128_t *)(v238 + 96) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v245, v245), v244), u128(0x3f0000003f000000, 0x3f0000003f000000)), v245, v245), v241);
                        v78 = *(ptr_u *)&local_128[32];
                        goto continue_b119;
                    }
                }
                v246 = *(ptr_u *)(local_9388 + ((uint64_t)v195 << 3) + 0x8d90);
                v247 = (v193 << 32) | v194;
                sub_1454baae0(v246->f0x0_64, v246->f0xc_8, v247, local_19a8 + (v183 << 5));
                v248 = ((uint64_t)v190 << 32) | v188;
                v249 = *(ptr_u *)(local_9388 + ((uint64_t)*(uint8_t *)(*(uint64_u *)&local_128[40] + 2690) << 3) + 0x8d90);
                sub_1452958e0(v249->f0x0_64, v249->f0xc_8, local_1a8, v248);
                v250 = *(ptr_u *)&local_128[40];
                v202 = v183 << 4;
                *(uint128_t *)(local_19a8 + v202 + 64) = *(uint128_t *)local_1a8;
                v203 = v250->f0xa82_8;
                v204 = (uint64_t)local_1a8;
                v205 = (uint64_t)local_19a8;
            L_b117:
                v251 = *(ptr_u *)(local_9388 + (v203 << 3) + 0x8d90);
                v252 = (v191 << 32) + *(uint64_u *)&local_1a8[96];
                sub_1452958e0(v251->f0x0_64, v251->f0xc_8, v204, v252);
                *(uint128_t *)(v205 + v202 + 96) = *(uint128_t *)local_1a8;
                a1 = *(ptr_u *)&local_128[40];
                v78 = *(ptr_u *)&local_128[32];
            continue_b119:
                if ((v184 & 1) != 0) {
                    v183 = 1;
                    v184 = 0;
                } else {
                    break;
                }
            }
            v253 = (struct s_140fa58c0_66 *)a1->f0x6c0_64;
            if (v253 == NULL) {
                v254 = (struct s_140fa58c0_71 *)a1->f0x6d0_64;
                if (v254 == NULL) {
                    *(ptr_u *)local_128 = (void *)sub_144ce7a20;
                    *(ptr_u *)&local_128[8] = (void *)sub_144ce7a20;
                    *(ptr_u *)&local_128[16] = (void *)sub_144ce7a30;
                    *(ptr_u *)&local_128[24] = (void *)sub_144ce7a30;
                    v255 = v24;
                } else {
                    *(ptr_u *)local_128 = (void *)sub_1452960f0;
                    *(ptr_u *)&local_128[8] = (void *)sub_14046a0c0;
                    *(ptr_u *)&local_128[16] = (void *)sub_140d2d510;
                    *(ptr_u *)&local_128[24] = (void *)sub_144ce7620;
                    v256 = v254->f0x7fc_32;
                    __chkstk();
                    v255 = v24 - 3520;
                    *(uint64_u *)&local_6c8[312] = v255;
                    v257 = (void *)v78->f0x10_64;
                    v258 = *(v256_u *)v257;
                    *(v256_u *)&local_1a8[16] = *(v256_u *)(v257 + 16);
                    *(v256_u *)local_1a8 = v258;
                    v259 = *(uint128_t *)(v257 + 48);
                    v260 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v259, v259, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&local_1a8[48] = v_fmuladd32x4(v_shuffle64x2(v260, v260, 1, 3), 0x4200000042000000, v259);
                    *(uint32_u *)(v24 - 3536) = v256;
                    sub_1455da0a0(v255, local_1a8, (void *)v254 + 1936, (void *)v254 + 2048, __unset(stack_28));
                    sub_144ce7a10(*(uint64_u *)&local_6c8[312], a1->f0x6d0_64);
                    sub_1452ef4c0(*(uint64_u *)&local_6c8[312]);
                    v261 = a1->f0xa82_8;
                    v262 = (struct s_140fa58c0_71 *)a1->f0x6d0_64;
                    v263 = *(ptr_u *)&local_6c8[312];
                    v264 = *(uint128_t *)v263;
                    v265 = *(uint128_t *)(v263 + 16);
                    v266 = (uint32_t)v261 << 4;
                    v267 = *(uint128_t *)(local_9388 + v266 + 0x7780);
                    v268 = (void *)v262 + v266;
                    v269 = *(uint32_u *)(v268 + 1740);
                    v270 = *(uint32_u *)(v268 + 1728);
                    v271 = *(uint32_u *)(v268 + 1732);
                    v272 = *(uint32_u *)(v268 + 1736);
                    v273 = a1->f0xa83_8;
                    v274 = v_shuffle32x4(v265, v265, 2, 0, 5, 7);
                    v275 = v267 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v276 = v_shuffle32x4(v275, v267, 0, 5, 2, 7);
                    v277 = v_shuffle32x4(v275, v267, 4, 1, 2, 7);
                    v278 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v272, v272, 0, 0, 0, 0)), v_shuffle32x4(v277, v277, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v271, v271, 0, 0, 0, 0), v_shuffle64x2(v267, v275, 1, 2), v_fmuladd32x4(v_shuffle32x4(v270, v270, 0, 0, 0, 0), v_shuffle32x4(v276, v276, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v269, v269, 0, 0, 0, 0), v267))))));
                    v279 = v264 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v280 = v_shuffle32x4(v279, v264, 0, 5, 2, 7);
                    v281 = v_shuffle32x4(v280, v280, 3, 2, 5, 4);
                    v282 = v_shuffle64x2(v264, v279, 1, 2);
                    v283 = v_shuffle32x4(v279, v264, 4, 1, 2, 7);
                    v284 = v_shuffle32x4(v283, v283, 1, 0, 7, 6);
                    v285 = v_shuffle32x4(v278, v278, 3, 3, 7, 7);
                    v286 = (uint32_t)v278;
                    v287 = v_shuffle32x4(v278, v278, 1, 2, 4, 7);
                    v288 = v_fmuladd32x4(v284, v_shuffle32x4(v278, v278, 2, 2, 6, 6), v_fmuladd32x4(v282, v_shuffle32x4(v278, v278, 1, 1, 5, 5), v_fmuladd32x4(v281, v_shuffle32x4(v286, v286, 0, 0, 0, 0), v_fmul32x4(v285, v264))));
                    v289 = v_shuffle32x4(v265, v265, 1, 2, 4, 7);
                    v290 = v_fneg32x4(v_shuffle32x4(v278, v278, 2, 0, 5, 7));
                    v291 = v_fmuladd32x4(v290, v289, v_fmul32x4(v274, v287));
                    v292 = v_fadd32x4(v291, v291);
                    v293 = v_fadd32x4(v_fmuladd32x4(v292, v285, v265), v_fmuladd32x4(v290, v_shuffle32x4(v292, v292, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v292, v292, 2, 0, 5, 7), v287)));
                    if (v261 != v273) {
                        v294 = *(uint128_t *)&local_dc8[1776];
                        if ((v_fcmp_uge32x4(0, v294) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v295 = (uint32_t)v273 << 4;
                            *(uint128_t *)&local_1a8[96] = v293;
                            *(uint128_t *)&local_1a8[112] = v265;
                            v296 = *(uint128_t *)(local_1c08 + v295);
                            v297 = (uint64_t)v262 + 1728 + v295;
                            v298 = *(uint32_u *)(v297 + 12);
                            v299 = *(uint32_u *)(v297 + 8);
                            v300 = *(uint32_u *)v297;
                            v301 = *(uint32_u *)(v297 + 4);
                            v302 = v296 ^ u128(0x8000000080000000, 0x8000000080000000);
                            *(uint128_t *)&local_1c0[8] = v_shuffle32x4(v299, v299, 0, 0, 0, 0);
                            v303 = v_shuffle32x4(v302, v296, 0, 5, 2, 7);
                            v304 = v_shuffle32x4(v302, v296, 4, 1, 2, 7);
                            v305 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v304, v304, 1, 0, 7, 6)), *(uint128_u *)&local_1c0[8], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v301, v301, 0, 0, 0, 0), v_shuffle64x2(v296, v302, 1, 2), v_fmuladd32x4(v_shuffle32x4(v300, v300, 0, 0, 0, 0), v_shuffle32x4(v303, v303, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v298, v298, 0, 0, 0, 0), v296))))));
                            v306 = v_shuffle32x4(v305, v305, 3, 3, 7, 7);
                            v307 = (uint32_t)v305;
                            *(uint128_t *)&local_1c0[8] = v306;
                            v308 = v_shuffle32x4(v305, v305, 1, 2, 4, 7);
                            v309 = v_shuffle32x4(v305, v305, 2, 0, 5, 7);
                            v310 = v_fmuladd32x4(v_fneg32x4(v309), v289, v_fmul32x4(v274, v308));
                            v311 = v_fmuladd32x4(v284, v_shuffle32x4(v305, v305, 2, 2, 6, 6), v_fmuladd32x4(v282, v_shuffle32x4(v305, v305, 1, 1, 5, 5), v_fmuladd32x4(v281, v_shuffle32x4(v307, v307, 0, 0, 0, 0), v_fmul32x4(v306, v264))));
                            v312 = v_fadd32x4(v310, v310);
                            v313 = v_fmul32x4(v311, v288);
                            v314 = v_fadd32x4(v_shuffle32x4(v313, v313, 0, 2, 4, 6), v_shuffle32x4(v313, v313, 1, 3, 5, 7));
                            v315 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v314, v314, 0, 2, 4, 6), v_shuffle32x4(v314, v314, 1, 3, 5, 7)), 0), v311 ^ u128(0x8000000080000000, 0x8000000080000000), v311);
                            *(uint128_t *)&local_1a8[64] = v315;
                            v316 = v_fmul32x4(v315, v288);
                            v317 = v_fadd32x4(v_shuffle32x4(v316, v316, 0, 2, 4, 6), v_shuffle32x4(v316, v316, 1, 3, 5, 7));
                            v318 = v_fadd32x4(v_shuffle32x4(v317, v317, 0, 2, 4, 6), v_shuffle32x4(v317, v317, 1, 3, 5, 7));
                            v319 = rcpps(v318);
                            v320 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v318), v318, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                            v321 = rsqrtps(v320);
                            v322 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v321, v321), v320), u128(0x3f0000003f000000, 0x3f0000003f000000)), v321, v321), v320) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v320);
                            v323 = v_fmul32x4(v322, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v318, v319, u128(0xbf800000bf800000, 0xbf800000bf800000))), v319, v319));
                            v324 = rcpps(v323);
                            v325 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v323 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                            v326 = v_select32x4(v325, v_fmuladd32x4(v_fmuladd32x4(v323, v324, u128(0xbf800000bf800000, 0xbf800000bf800000)), v324, v_fneg32x4(v324)), v323);
                            v327 = v_fmul32x4(v326, v326);
                            v328 = v_fmul32x4(v327, v327);
                            v329 = v318 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v330 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v328, v328), v326), v_fmuladd32x4(v327, v_fmuladd32x4(v327, v_fmuladd32x4(v327, v_fmuladd32x4(v327, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v327, v326), v_fmuladd32x4(v327, v_fmuladd32x4(v327, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v325 & ((v323 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v326)));
                            v331 = v322 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v332 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v318, v329), v_select32x4(v_fcmp_olt32x4(v331, v322), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v318, v329), v_fadd32x4(v330, v_select32x4(v_fcmp_olt32x4(v322, v331), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v330)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v294), v294, 0, 4, 1, 5));
                            v333 = v_fround_rne32x4(v_fmul32x4(v332, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                            v334 = v_fmuladd32x4(v333, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v332);
                            v335 = v_fmul32x4(v334, v334);
                            v336 = v_fmuladd32x4(v335, v_fmuladd32x4(v335, v_fmuladd32x4(v335, v_fmuladd32x4(v335, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v337 = rcpps(v322);
                            v338 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v322, v337, u128(0xbf800000bf800000, 0xbf800000bf800000))), v337, v337), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v333) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v334, v336), v_fmuladd32x4(v_fneg32x4(v334), v336, u128(0x8000000080000000, 0x8000000080000000))));
                            v339 = (uint32_t)v338;
                            v340 = v_fmuladd32x4(v_shuffle32x4(v338, v338, 1, 1, 5, 5), *(uint128_u *)&local_1a8[64], v_fmul32x4(v_shuffle32x4(v339, v339, 0, 0, 0, 0), v288));
                            v341 = v_fmul32x4(v340, v340);
                            v342 = v_fadd32x4(v_shuffle32x4(v341, v341, 0, 2, 4, 6), v_shuffle32x4(v341, v341, 1, 3, 5, 7));
                            v343 = v_fadd32x4(v_shuffle32x4(v342, v342, 0, 2, 4, 6), v_shuffle32x4(v342, v342, 1, 3, 5, 7));
                            v344 = rsqrtps(v343);
                            v265 = *(uint128_t *)&local_1a8[112];
                            v288 = v_select32x4(v_fcmp_oeq32x4(v331, v322), v288, v_fmul32x4(v340, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v344, v344), v343), u128(0x3f0000003f000000, 0x3f0000003f000000)), v344, v344)));
                            v293 = v_fmuladd32x4(v_fneg32x4(v294), v_fadd32x4(v_fmuladd32x4(v309, v_shuffle32x4(v312, v312, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v312, v312, 2, 0, 5, 7), v308))), v_fmuladd32x4(v_fneg32x4(v312), *(uint128_u *)&local_1c0[8], v_fsub32x4(*(uint128_t *)&local_1a8[96], v265))), *(uint128_t *)&local_1a8[96]);
                        }
                    }
                    v345 = v_fcmp_ole32x4(v264, v_fadd32x4(v288, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)));
                    if ((~(v_fcmp_ole32x4(v_fadd32x4(v288, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v264) & v345) & v_eq32x4(v345, v345)) != 0 || (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v293, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v265) & v_fcmp_ole32x4(v265, v_fadd32x4(v293, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 7) != 0) {
                        *(uint128_t *)v263 = v288;
                        *(uint128_t *)(*(uint64_u *)&local_6c8[312] + 16) = v293;
                        sub_1452ef4c0(*(uint64_u *)&local_6c8[312]);
                    }
                    v346 = *(ptr_u *)&local_6c8[312];
                    *(v256_u *)local_1928 = *(v256_u *)(v346 + 1728);
                    *(v256_u *)local_18c8 = *(v256_u *)(v346 + ((int64_t)(int32_t)(v256 - 10) << 5) + 1728);
                    *(v256_u *)local_18a8 = *(v256_u *)(v346 + ((int64_t)(int32_t)(v256 - 5) << 5) + 1728);
                    *(v256_u *)local_1888 = *(v256_u *)(v346 + ((int64_t)(int32_t)(v256 - 9) << 5) + 1728);
                    *(v256_u *)local_1868 = *(v256_u *)(v346 + ((int64_t)(int32_t)(v256 - 4) << 5) + 1728);
                    *(v256_u *)local_1908 = *(v256_u *)(v346 + ((int64_t)(int32_t)(v256 - 6) << 5) + 1728);
                    *(v256_u *)local_18e8 = *(v256_u *)(v346 + ((int64_t)(int32_t)(v256 - 1) << 5) + 1728);
                }
            } else {
                v347 = *(uint128_t *)&local_2c8[16];
                *(ptr_u *)local_128 = (void *)sub_145295920;
                *(ptr_u *)&local_128[8] = (void *)sub_145295d70;
                *(ptr_u *)&local_128[16] = (void *)sub_1414f9100;
                *(ptr_u *)&local_128[24] = (void *)sub_1414f8cf0;
                local_2f8 = v347;
                sub_14528da60(a1, v253, &local_2f8);
                sub_1451b8980(a1, a1->f0x6c0_64);
                v348 = *(uint64_u *)a1->f0x6c0_64;
                v349 = (void *)sub_1452f95c0(a1->f0x40_64);
                sub_14516d840(local_9408, VCALL(v349, 21)(v349), v348, local_1c0);
                *(ptr_u *)&local_6c8[312] = local_9408;
                sub_1453d8ff0(a1, local_1dc8);
                v350 = *(uint64_u *)&local_1c0[8];
                sub_144f64ac0(*(uint64_u *)&local_6c8[312], v350, local_1a8);
                v351 = a1->f0xa82_8;
                v352 = *(uint16_u *)((void *)a1 + ((uint64_t)v351 << 1) + 2564);
                if (v352 == 0xffff) {
                    *(uint64_u *)local_f8 = 0;
                    *(uint64_u *)&local_f8[8] = 0x3f80000000000000;
                } else {
                    sub_145261160(v351, *(uint64_u *)&local_6c8[312], v352, local_f8);
                    if (v351 == 4) {
                        v353 = a1->f0xa08_16;
                        if (v353 == 0xffff) goto L_140fa7a67;
                        sub_145261160(2, *(uint64_u *)&local_6c8[312], v353, local_1e8);
                        v354 = *(uint128_t *)local_f8;
                        v355 = *(uint32_u *)&local_1e8[12];
                        v356 = *(uint32_u *)local_1e8;
                        v357 = *(uint32_u *)&local_1e8[4];
                        v358 = *(uint32_u *)&local_1e8[8];
                        v359 = v354 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v360 = v_shuffle32x4(v359, v354, 0, 5, 2, 7);
                        v361 = v_shuffle32x4(v359, v354, 4, 1, 2, 7);
                        v362 = v_fmuladd32x4(v_shuffle32x4(v358, v358, 0, 0, 0, 0), v_shuffle32x4(v361, v361, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v357, v357, 0, 0, 0, 0), v_shuffle64x2(v354, v359, 1, 2), v_fmuladd32x4(v_shuffle32x4(v356, v356, 0, 0, 0, 0), v_shuffle32x4(v360, v360, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v355, v355, 0, 0, 0, 0), v354))));
                        *(uint128_t *)local_f8 = v362;
                        goto L_140fa7a67;
                    }
                }
                if ((v351 & 0xfe) == 10) {
                    v363 = (struct s_140fa58c0_66 *)a1->f0x6c0_64;
                    v364 = (void *)v363->f0x0_64;
                    v365 = (struct s_140fa58c0_73 *)v363->f0x8_64;
                    v366 = (void *)v365->f0x0_64;
                    v367 = v365->f0x30_32;
                    if (v351 != 11) {
                        *(ptr_u *)(v24 - 8) = local_f8;
                        *(uint32_u *)(v24 - 16) = 0;
                        if ((uint8_t)sub_1401cfec0(v364, v366, v367, 0x103ca38a, __unset(stack_28), __unset(stack_30)) != 0) {
                            v368 = *(uint128_t *)local_f8;
                            v369 = v_shuffle32x4(v368 ^ u128(0x8000000080000000, 0x8000000080000000), v368, 0, 1, 2, 7);
                            *(uint128_t *)local_f8 = v369;
                        }
                    } else {
                        *(ptr_u *)(v24 - 8) = local_f8;
                        *(uint32_u *)(v24 - 16) = 0;
                        if ((uint8_t)sub_1401cfec0(v364, v366, v367, 0xa8219307, __unset(stack_28), __unset(stack_30)) == 0) {
                            v370 = a1->f0xa10_16;
                            if (v370 != 0xffff) {
                                sub_145261160(6, *(uint64_u *)&local_6c8[312], v370, local_f8);
                            }
                        }
                    }
                }
            L_140fa7a67:
                v371 = *(uint32_u *)&local_f8[12];
                v372 = *(uint32_u *)local_f8;
                v373 = *(uint32_u *)&local_f8[4];
                v374 = *(uint32_u *)&local_f8[8];
                v375 = *(uint128_t *)local_1a8;
                v376 = *(uint128_t *)&local_1a8[16];
                v377 = *(uint128_t *)(local_9388 + ((uint32_t)v351 << 4) + 0x7780);
                v378 = a1->f0xa83_8;
                v379 = v_shuffle32x4(v376, v376, 2, 0, 5, 7);
                v380 = v377 ^ u128(0x8000000080000000, 0x8000000080000000);
                v381 = v_shuffle32x4(v380, v377, 0, 5, 2, 7);
                v382 = v_shuffle32x4(v380, v377, 4, 1, 2, 7);
                v383 = v375 ^ u128(0x8000000080000000, 0x8000000080000000);
                v384 = v_shuffle64x2(v375, v383, 1, 2);
                v385 = v_shuffle32x4(v383, v375, 0, 5, 2, 7);
                v386 = v_shuffle32x4(v383, v375, 4, 1, 2, 7);
                v387 = v_shuffle32x4(v385, v385, 3, 2, 5, 4);
                v388 = v_shuffle32x4(v386, v386, 1, 0, 7, 6);
                v389 = v_shuffle32x4(v376, v376, 1, 2, 4, 7);
                v390 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v374, v374, 0, 0, 0, 0)), v_shuffle32x4(v382, v382, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v373, v373, 0, 0, 0, 0), v_shuffle64x2(v377, v380, 1, 2), v_fmuladd32x4(v_shuffle32x4(v372, v372, 0, 0, 0, 0), v_shuffle32x4(v381, v381, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v371, v371, 0, 0, 0, 0), v377))))));
                v391 = v_shuffle32x4(v390, v390, 3, 3, 7, 7);
                v392 = (uint32_t)v390;
                v393 = v_shuffle32x4(v390, v390, 1, 2, 4, 7);
                v394 = v_fneg32x4(v_shuffle32x4(v390, v390, 2, 0, 5, 7));
                v395 = v_fmuladd32x4(v394, v389, v_fmul32x4(v379, v393));
                v396 = v_fadd32x4(v395, v395);
                v397 = v_fmuladd32x4(v388, v_shuffle32x4(v390, v390, 2, 2, 6, 6), v_fmuladd32x4(v384, v_shuffle32x4(v390, v390, 1, 1, 5, 5), v_fmuladd32x4(v387, v_shuffle32x4(v392, v392, 0, 0, 0, 0), v_fmul32x4(v375, v391))));
                v398 = v_fadd32x4(v_fmuladd32x4(v396, v391, v376), v_fmuladd32x4(v394, v_shuffle32x4(v396, v396, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v396, v396, 2, 0, 5, 7), v393)));
                if (a1->f0xa82_8 != v378) {
                    if ((v_fcmp_uge32x4(0, *(uint128_u *)&local_dc8[1776]) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v399 = *(uint16_u *)((void *)a1 + ((uint64_t)v378 << 1) + 2564);
                        *(uint128_t *)&local_1a8[96] = v398;
                        if (v399 == 0xffff) {
                            v400 = u128(0x3f80000000000000, 0x0);
                            *(uint128_t *)local_f8 = v400;
                        } else {
                            sub_145261160(v378, *(uint64_u *)&local_6c8[312], v399, local_f8);
                            if (v378 == 4) {
                                v401 = a1->f0xa08_16;
                                if (v401 != 0xffff) {
                                    sub_145261160(2, *(uint64_u *)&local_6c8[312], v401, local_1e8);
                                    v402 = *(uint128_t *)local_f8;
                                    v403 = *(uint32_u *)&local_1e8[12];
                                    v404 = *(uint32_u *)local_1e8;
                                    v405 = *(uint32_u *)&local_1e8[4];
                                    v406 = *(uint32_u *)&local_1e8[8];
                                    v407 = v402 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v408 = v_shuffle32x4(v407, v402, 0, 5, 2, 7);
                                    v409 = v_shuffle32x4(v407, v402, 4, 1, 2, 7);
                                    v410 = v_fmuladd32x4(v_shuffle32x4(v406, v406, 0, 0, 0, 0), v_shuffle32x4(v409, v409, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v405, v405, 0, 0, 0, 0), v_shuffle64x2(v402, v407, 1, 2), v_fmuladd32x4(v_shuffle32x4(v404, v404, 0, 0, 0, 0), v_shuffle32x4(v408, v408, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v403, v403, 0, 0, 0, 0), v402))));
                                    *(uint128_t *)local_f8 = v410;
                                }
                            }
                        }
                        v411 = *(uint32_u *)&local_f8[12];
                        v412 = *(uint32_u *)local_f8;
                        v413 = *(uint32_u *)&local_f8[4];
                        v414 = *(uint32_u *)&local_f8[8];
                        v415 = *(uint128_t *)(local_1c08 + ((uint32_t)v378 << 4));
                        v416 = v415 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v417 = v_shuffle32x4(v416, v415, 0, 5, 2, 7);
                        v418 = v_shuffle32x4(v416, v415, 4, 1, 2, 7);
                        v419 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v414, v414, 0, 0, 0, 0)), v_shuffle32x4(v418, v418, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v413, v413, 0, 0, 0, 0), v_shuffle64x2(v415, v416, 1, 2), v_fmuladd32x4(v_shuffle32x4(v412, v412, 0, 0, 0, 0), v_shuffle32x4(v417, v417, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v411, v411, 0, 0, 0, 0), v415))))));
                        v420 = v_shuffle32x4(v419, v419, 3, 3, 7, 7);
                        v421 = (uint32_t)v419;
                        *(uint128_t *)&local_1a8[112] = v420;
                        v422 = v_shuffle32x4(v419, v419, 1, 2, 4, 7);
                        v423 = v_shuffle32x4(v419, v419, 2, 0, 5, 7);
                        v424 = v_fmuladd32x4(v_fneg32x4(v423), v389, v_fmul32x4(v379, v422));
                        v425 = v_fmuladd32x4(v388, v_shuffle32x4(v419, v419, 2, 2, 6, 6), v_fmuladd32x4(v384, v_shuffle32x4(v419, v419, 1, 1, 5, 5), v_fmuladd32x4(v387, v_shuffle32x4(v421, v421, 0, 0, 0, 0), v_fmul32x4(v375, v420))));
                        v426 = v_fadd32x4(v424, v424);
                        *(uint128_t *)&local_1a8[64] = v426;
                        v427 = v_fmul32x4(v397, v425);
                        v428 = v_fadd32x4(v_shuffle32x4(v427, v427, 0, 2, 4, 6), v_shuffle32x4(v427, v427, 1, 3, 5, 7));
                        *(uint128_t *)&local_218[32] = v_fmuladd32x4(v423, v_shuffle32x4(v426, v426, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v426, v426, 2, 0, 5, 7), v422)));
                        v429 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v428, v428, 0, 2, 4, 6), v_shuffle32x4(v428, v428, 1, 3, 5, 7)), 0), v425 ^ u128(0x8000000080000000, 0x8000000080000000), v425);
                        v430 = v_fmul32x4(v397, v429);
                        v431 = v_fadd32x4(v_shuffle32x4(v430, v430, 0, 2, 4, 6), v_shuffle32x4(v430, v430, 1, 3, 5, 7));
                        v432 = v_fadd32x4(v_shuffle32x4(v431, v431, 0, 2, 4, 6), v_shuffle32x4(v431, v431, 1, 3, 5, 7));
                        v433 = rcpps(v432);
                        v434 = v432 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v435 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v432), v432, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                        v436 = rsqrtps(v435);
                        v437 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v435) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v436, v436), v435), u128(0x3f0000003f000000, 0x3f0000003f000000)), v436, v436), v435);
                        v438 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v432, v433, u128(0xbf800000bf800000, 0xbf800000bf800000))), v433, v433), v437);
                        v439 = rcpps(v438);
                        v440 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v438 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v441 = v_select32x4(v440, v_fmuladd32x4(v_fmuladd32x4(v438, v439, u128(0xbf800000bf800000, 0xbf800000bf800000)), v439, v_fneg32x4(v439)), v438);
                        v442 = v_fmul32x4(v441, v441);
                        v443 = v_fmul32x4(v442, v442);
                        v444 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v443, v443), v441), v_fmuladd32x4(v442, v_fmuladd32x4(v442, v_fmuladd32x4(v442, v_fmuladd32x4(v442, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v442, v441), v_fmuladd32x4(v442, v_fmuladd32x4(v442, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v440 & ((v438 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v441)));
                        v445 = v437 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v446 = *(uint128_t *)&local_dc8[1776];
                        v447 = v_fmul32x4(v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v446), v446, 0, 4, 1, 5), v_select32x4(v_fcmp_oeq32x4(v432, v434), v_select32x4(v_fcmp_olt32x4(v445, v437), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v432, v434), v_fadd32x4(v444, v_select32x4(v_fcmp_olt32x4(v437, v445), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v444)));
                        v448 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v447));
                        v449 = v_fmuladd32x4(v448, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v447);
                        v450 = v_fmul32x4(v449, v449);
                        v451 = v_fmuladd32x4(v450, v_fmuladd32x4(v450, v_fmuladd32x4(v450, v_fmuladd32x4(v450, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v452 = rcpps(v437);
                        v453 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v448) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v451, v449), v_fmuladd32x4(v_fneg32x4(v449), v451, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v437, v452, u128(0xbf800000bf800000, 0xbf800000bf800000))), v452, v452));
                        v454 = (uint32_t)v453;
                        v455 = v_fmuladd32x4(v429, v_shuffle32x4(v453, v453, 1, 1, 5, 5), v_fmul32x4(v397, v_shuffle32x4(v454, v454, 0, 0, 0, 0)));
                        v456 = v_fmul32x4(v455, v455);
                        v457 = v_fadd32x4(v_shuffle32x4(v456, v456, 0, 2, 4, 6), v_shuffle32x4(v456, v456, 1, 3, 5, 7));
                        v458 = v_fadd32x4(v_shuffle32x4(v457, v457, 0, 2, 4, 6), v_shuffle32x4(v457, v457, 1, 3, 5, 7));
                        v459 = rsqrtps(v458);
                        v460 = *(uint128_t *)&local_1a8[96];
                        v397 = v_select32x4(v_fcmp_oeq32x4(v437, v445), v397, v_fmul32x4(v455, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v459, v459), v458), u128(0x3f0000003f000000, 0x3f0000003f000000)), v459, v459)));
                        v398 = v_fmuladd32x4(v_fneg32x4(v446), v_fadd32x4(v_fmuladd32x4(v_fneg32x4(*(uint128_t *)&local_1a8[64]), *(uint128_u *)&local_1a8[112], v_fsub32x4(v460, v376)), *(uint128_u *)&local_218[32]), v460);
                    }
                }
                v461 = *(ptr_u *)&local_6c8[312];
                *(uint128_t *)local_1a8 = v397;
                *(uint128_t *)&local_1a8[16] = v398;
                sub_145233d50(v461, v350, local_1a8);
                sub_144f64580(*(uint64_u *)&local_6c8[312], v350, local_1928);
                sub_144f64580(*(uint64_u *)&local_6c8[312], *(uint32_u *)(*(uint64_u *)&local_6c8[320] + 28), local_18c8);
                sub_144f64580(*(uint64_u *)&local_6c8[312], *(uint32_u *)(*(uint64_u *)&local_6c8[328] + 28), local_18a8);
                sub_144f64580(*(uint64_u *)&local_6c8[312], *(uint32_u *)(*(uint64_u *)&local_6c8[320] + 32), local_1888);
                sub_144f64580(*(uint64_u *)&local_6c8[312], *(uint32_u *)(*(uint64_u *)&local_6c8[328] + 32), local_1868);
                sub_144f64580(*(uint64_u *)&local_6c8[312], a1->f0xa4c_16, local_1908);
                sub_144f64580(*(uint64_u *)&local_6c8[312], a1->f0xa4e_16, local_18e8);
                v255 = v24;
            }
            v462 = v255 - 16;
            *(uint32_u *)v462 = *(uint32_u *)&local_6c8[744];
            sub_145293910(a1, local_1dc8, local_128, 3, __unset(stack_28));
            if ((a1->f0xa9e_8 & 1) != 0) {
                if ((v_fcmp_une32x4(0, *(uint128_u *)&local_dc8[1728]) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    sub_14214f600(a1->f0x6f8_64, v78, 3, *(uint16_u *)((void *)a1 + ((uint64_t)*(uint32_u *)&local_6c8[728] << 1) + 2192));
                    sub_14214f6f0(a1->f0x6f8_64, v78, 3, *(uint16_u *)((void *)a1 + ((uint64_t)*(uint32_u *)&local_6c8[728] << 1) + 2192));
                }
                if ((v_fcmp_une32x4(0, *(uint128_u *)&local_dc8[1744]) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    sub_14214f600(a1->f0x6f8_64, v78, 4, *(uint16_u *)((void *)a1 + ((uint64_t)*(uint32_u *)&local_6c8[732] << 1) + 2192));
                    sub_14214f6f0(a1->f0x6f8_64, v78, 4, *(uint16_u *)((void *)a1 + ((uint64_t)*(uint32_u *)&local_6c8[732] << 1) + 2192));
                }
            }
            v463 = *(uint32_u *)&local_6c8[744];
            *(uint32_u *)v462 = a1->f0xa96_8;
            sub_145293910(a1, local_1dc8, local_128, v463, __unset(stack_28));
            if ((a1->f0xa9e_8 & 8) != 0) {
                v464 = *(uint32_u *)&local_6c8[760];
                *(uint32_u *)v462 = v464 + 1;
                sub_1414f6c50(a1, local_1dc8, local_128, v464, __unset(stack_28));
            }
            if (*(uint8_t *)&local_1a8[88] != 0) {
                sub_14531de20(a1, local_1dc8, v78);
            }
            sub_1406b0e10(a1, local_1dc8, v78, local_58e8);
            sub_140037fc0(a1, local_1dc8, v78->f0x18_64, a1->f0x6b8_64);
            ((void (*)(FD_ANYARGS))sub_144ce7a50)(a1, local_1dc8, local_128,   &v465);
            v466 = a1->f0x5fd_8;
            if ((v466 & 1) == 0) {
                if ((v466 & 2) != 0) {
                    sub_144ceb1a0(a1, v78->f0x18_64, (void *)a1 + 2160);
                }
            } else {
                sub_14153c180(a1, v78, a1->f0x704_32);
            }
            v467 = a1->f0x5fd_8;
            if ((v467 & 4) == 0) {
                v468 = v467;
            } else {
                sub_141336e70(a1, v78->f0x18_64, a1->f0x704_32);
                v468 = a1->f0x5fd_8;
            }
            if ((v468 & 0x10) != 0) {
                sub_142151410(a1->f0xa20_16, *(uint64_u *)&local_6c8[192], *(uint64_u *)&local_6c8[200], a1->f0x704_32);
                v468 = a1->f0x5fd_8;
            }
            if ((v468 & 0x20) != 0) {
                sub_142151410(a1->f0xa22_16, *(uint64_u *)&local_6c8[192], *(uint64_u *)&local_6c8[200], a1->f0x708_32);
            }
            if ((a1->f0xa9d_8 & 2) != 0) {
                sub_140d2c420(a1, local_1dc8, local_388, local_128);
            } else {
                sub_142151430(a1, local_1dc8, local_348);
            }
            if ((int8_t)a1->f0xa9d_8 > -1 || (a1->f0x5ff_8 & 8) != 0) {
                v469 = a1->f0x5fe_8;
                if ((v469 & 2) == 0) {
                    if (a1->f0x3a0_64 == 0) {
                        if ((int8_t)a1->f0x5fc_8 > -1) {
                            sub_144e2aa90(local_9408);
                            goto L_b190;
                        }
                        if ((a1->f0x5fb_8 & 8) != 0) {
                            sub_144e2aa90(local_9408);
                            goto L_b190;
                        }
                        local_2e8 = u128(0x3f80000000000000, 0x0);
                        sub_1452dd270(a1, v78, local_58e8, &local_2e8);
                    } else {
                        sub_145260950(a1, local_1dc8, v78, local_58e8);
                    }
                    sub_144e2aa90(local_9408);
                    goto L_b190;
                }
                v470 = v469;
            } else {
                v470 = a1->f0x5fe_8;
            }
            *(v256_u *)local_1e8 = *(v256_u *)&g_146724f10;
            if ((v470 & 1) != 0) {
                v471 = *(ptr_u *)(*(uint64_u *)&local_128[40] + 1720);
                v472 = (void *)v471->f0x0_64;
                v473 = (struct s_140fa58c0_80 *)v471->f0x8_64;
                v474 = (void *)v473->f0x0_64;
                v475 = v473->f0x30_32;
                v476 = v255 - 8;
                *(ptr_u *)v476 = &local_1e8[16];
                *(uint32_u *)v462 = 0;
                if ((uint8_t)sub_1401cfec0(v472, v474, v475, 0x103ca38a, __unset(stack_28), __unset(stack_30)) != 0) {
                    v477 = *(ptr_u *)&local_128[32];
                    v478 = *(ptr_u *)&local_128[40];
                    local_2d8 = u128(0x3f80000000000000, 0x0);
                    v479 = v477->f0x18_64;
                    sub_144e3f530(local_1a8, class_146354540__vf1((struct class_146354540 *)*(uint64_u *)(v478->f0x6c8_64 + 56)), v479);
                    v480 = *(ptr_u *)&local_1a8[8];
                    v481 = *(ptr_u *)local_1a8;
                    v482 = (void *)v480->f0x0_64;
                    v483 = v480->f0x30_32;
                    *(ptr_u *)v476 = &local_2d8;
                    *(uint32_u *)v462 = 0;
                    sub_1401cfec0(v481, v482, v483, 0x103ca38a, __unset(stack_28), __unset(stack_30));
                    v484 = local_2d8;
                    v485 = *(uint32_u *)&local_1e8[28];
                    v486 = *(uint32_u *)&local_1e8[16];
                    v487 = *(uint32_u *)&local_1e8[20];
                    v488 = *(uint32_u *)&local_1e8[24];
                    v489 = v_shuffle32x4(v484 ^ u128(0x8000000080000000, 0x8000000080000000), v484, 0, 1, 2, 7);
                    v490 = v489 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v491 = v_shuffle32x4(v490, v489, 0, 5, 2, 7);
                    v492 = v_shuffle32x4(v490, v489, 4, 1, 2, 7);
                    *(uint128_t *)&local_1e8[16] = v_fmuladd32x4(v_shuffle32x4(v488, v488, 0, 0, 0, 0), v_shuffle32x4(v492, v492, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v487, v487, 0, 0, 0, 0), v_shuffle64x2(v489, v490, 1, 2), v_fmuladd32x4(v_shuffle32x4(v486, v486, 0, 0, 0, 0), v_shuffle32x4(v491, v491, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v485, v485, 0, 0, 0, 0), v489))));
                    sub_144e3f340(local_1a8);
                }
            }
            *(ptr_u *)v462 = local_1e8;
            sub_1421515d0(*(uint64_u *)&local_128[40], local_1dc8, *(uint64_u *)&local_128[32], local_58e8, __unset(stack_28));
            sub_144e2aa90(local_9408);
        }
    L_b190:
        sub_144e2aa90(local_58e8);
        sub_144e2aa90(local_1c0);
    }
    return;
}
