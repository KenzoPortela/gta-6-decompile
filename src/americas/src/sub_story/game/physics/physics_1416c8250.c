#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416c8250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/audio/audio_140093250.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/physics/physics_1401e6b20.h"
#include "americas/src/sub_story/game/peds/peds_1402dee20.h"
#include "americas/src/sub_story/game/physics/physics_1402e7620.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/physics/physics_140428280.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/scene/scene_1406ee1d0.h"
#include "americas/src/sub_story/game/stats/stats_140764800.h"
#include "americas/src/sub_story/game/camera/camera_140a554c0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd0da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a45e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14131e640.h"
#include "americas/src/sub_story/game/renderer/renderer_1414280c0.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/physics/physics_1424e7c20.h"
#include "americas/src/sub_story/game/physics/physics_1432839e0.h"
#include "americas/src/sub_story/game/physics/physics_14355d380.h"
#include "americas/src/sub_story/game/physics/physics_14355d450.h"
#include "americas/src/sub_story/game/physics/physics_14355d470.h"
#include "americas/src/sub_story/game/physics/physics_14355d660.h"
#include "americas/src/sub_story/game/physics/physics_14355fdc0.h"
#include "americas/src/sub_story/game/physics/physics_143560250.h"
#include "americas/src/sub_story/game/physics/physics_143560910.h"
#include "americas/src/sub_story/game/physics/physics_143560960.h"
#include "americas/src/sub_story/game/physics/physics_143560980.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e30830.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/physics/physics_144e4af00.h"
#include "americas/src/sub_story/game/physics/physics_144e695b0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/physics/physics_144eab380.h"
#include "americas/src/sub_story/game/physics/physics_144eab5a0.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"
#include "americas/src/sub_story/game/physics/physics_144fd8c50.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/physics/physics_145154160.h"
#include "americas/src/sub_story/game/physics/physics_145154190.h"
#include "americas/src/sub_story/game/physics/physics_14525cb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/physics/physics_14554bf80.h"
#include "americas/src/sub_story/game/physics/physics_1455bc740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1416c8250(void)
{
    sub_1416c8260(); return;
}

void sub_1416c8260(void)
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
    uint64_t v1, v5, v7, v11, v17, v18, v20, v23, v24, v45, v46, v47, v48, v68, v69, v70, v71, v72, v76,
        v92, v99, v101, v104, v107, v108, v121, v122, v126, v128, v129, v132, v133, v144, v145, v146,
        v152, v155, v156, v157, v174, v178, v182, v185, v186, v188, v195, v199, v200, v201, v205, v206,
        v211, v214, v216, v223, v226, v227, v229, v231, v232, v236, v243, v244, v245, v247, v248, v249,
        v251, v252, v275, v276, v277, v281, v282, v285, v286, v287, v291, v292, v293, v305, v308, v311,
        v313, v320, v324, v325, v329, v330, v331, v332, v338, v339, v346, v348, v353, v355, v356, v357,
        v371, v373, v376, v378, v385, v390, v398, v401, v403, v410, v413, v415, v416;
    struct s_1416c8260_35 *v2;
    struct s_1416c8260_37 *v3;
    struct s_1416c8260_38 *v4;
    void *v6, *v8, *v12, *v22, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36,
        *v37, *v38, *v39, *v40, *v50, *v106, *v113, *v116, *v124, *v187, *v189, *v190, *v191, *v192, *v193,
        *v194, *v196, *v209, *v215, *v217, *v218, *v219, *v220, *v221, *v222, *v224, *v234, *v253, *v312,
        *v314, *v315, *v316, *v317, *v318, *v319, *v321, *v326, *v335, *v337, *v344, *v369, *v377, *v379,
        *v380, *v381, *v382, *v383, *v384, *v386, *v388, *v402, *v404, *v405, *v406, *v407, *v408, *v409,
        *v411, *v419;
    uint128_t v9, v10, v13, v14, v15, v16, v51, v52, v53, v54, v55, v56, v57, v58, v80, v82, v83, v85,
        v86, v94, v110, v114, v141, v250, v254, v255, v258, v259, v260, v262, v263, v264, v265, v266,
        v267, v268, v278, v279, v283, v288, v289, v295, v296, v297, v299;
    uint32_t v19, v21, v41, v44, v88, v89, v93, v95, v96, v97, v98, v100, v102, v103, v105, v109, v111,
        v112, v115, v117, v118, v119, v120, v123, v125, v173, v233, v235, v271, v272, v273, v274, v280,
        v284, v290, v300, v301, v302, v304, v307, v323, v340, v342, v343, v387, v417, v418;
    struct s_1416c8260_41 *v42;
    struct s_1416c8260_42 *v43;
    int32_t v49, v59, v60, v62, v63, v207, v246, v256, v333, v334;
    uint8_t v61, v64, v90, v91, v127, v175;
    v256_t v65, v66, v73, v74, v75, v77, v78, v79, v81, v84, v87, v134, v135, v136, v137, v138, v139,
        v349, v350, v351;
    int64_t v67;
    struct s_144e6cf90_0 *v130;
    struct s_1416c8260_43 *v131;
    struct s_1416c8260_44 *v140;
    struct s_1416c8260_45 *v142;
    struct s_1416c8260_46 *v143;
    struct s_1416c8260_48 *v147;
    struct s_1416c8260_49 *v148;
    struct s_1416c8260_50 *v149;
    struct s_1416c8260_51 *v150;
    struct s_1416c8260_52 *v151;
    struct s_1416c8260_53 *v153;
    struct s_1416c8260_54 *v154;
    struct s_1416c8260_55 *v158;
    uint16_t v159, v161, v164, v167, v170, v172, v198, v203, v225, v228, v230, v322, v328, v345, v352,
        v354, v370, v395, v412, v414;
    struct s_1416c8260_56 *v160, *v239;
    struct s_1416c8260_57 *v162;
    struct s_1416c8260_58 *v163;
    struct s_1416c8260_59 *v165;
    struct s_1416c8260_60 *v166;
    struct s_1416c8260_61 *v168;
    struct s_1416c8260_62 *v169;
    struct s_1416c8260_63 *v171, *v237;
    struct s_1416c8260_68 *v176;
    struct s_1416c8260_69 *v177;
    struct s_1416c8260_66 *v179;
    struct s_1416c8260_67 *v180;
    struct s_145154190_0 *v181;
    struct s_1416c8260_64 *v183;
    struct s_1416c8260_65 *v184;
    struct s_1416c8260_70 *v197;
    struct s_1416c8260_72 *v202;
    struct s_1416c8260_73 *v204;
    struct s_1416c8260_121 *v208;
    struct s_1416c8260_74 *v210;
    struct s_1416c8260_75 *v212, *v213;
    struct s_1416c8260_79 *v238;
    struct s_1416c8260_81 *v240;
    struct s_1416c8260_83 *v241;
    struct s_1416c8260_85 *v242;
    float v257, v261, v269, v270, v294, v298;
    struct s_1416c8260_87 *v303;
    struct s_1416c8260_88 *v306;
    struct s_1416c8260_89 *v309, *v310;
    struct s_1416c8260_91 *v327;
    struct s_1416c8260_95 *v336;
    struct s_1416c8260_96 *v341;
    struct s_140004430_0 *v347;
    struct s_1416c8260_97 *v358;
    struct s_1416c8260_98 *v359;
    struct s_1416c8260_99 *v360;
    struct s_1416c8260_100 *v361;
    struct s_1416c8260_101 *v362;
    struct s_1416c8260_102 *v363;
    struct s_1416c8260_103 *v364;
    struct s_1416c8260_104 *v365;
    struct s_1416c8260_105 *v366;
    struct s_1416c8260_106 *v367;
    struct s_1416c8260_108 *v368;
    struct s_1416c8260_109 *v372;
    struct s_1416c8260_110 *v374, *v375, *v399, *v400;
    struct s_1416c8260_111 *v389;
    struct s_1416c8260_112 *v391;
    struct s_1416c8260_115 *v392;
    struct s_1416c8260_116 *v393;
    struct s_1416c8260_117 *v394, *v420;
    struct s_1416c8260_118 *v396;
    struct s_1416c8260_119 *v397;
    struct s_1416c8260_120 *v421;
    uint8_t local_63b8[128];
    uint8_t local_6338[3968];
    uint8_t local_53b8[4096];
    uint8_t local_43b8[6];
    uint8_t local_13b8[4098];
    uint8_t local_3a8[40];
    uint8_t local_378[12];
    uint8_t local_368[48];
    uint8_t local_338[48];
    uint8_t local_308[96];
    uint8_t local_2a0[16];
    uint8_t local_290[16];
    uint8_t local_280[40];
    uint8_t local_258[32];
    uint8_t local_238[24];
    uint64_t local_220;
    uint8_t local_218[128];
    uint64_t local_198;
    uint8_t local_190[16];
    uint8_t local_180[60];
    uint64_t local_140;
    uint8_t local_138[48];
    uint8_t local_104[12];
    uint8_t local_f1[9];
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
    *(uint32_u *)&local_238[20] = (uint32_t)sub_1400c4de0(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    if ((uint16_t)(*(uint16_u *)&g_148d4226a - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_43b8 = 0xffffffff;
        *(uint16_u *)&local_43b8[4] = 0xffff;
        sub_144dbce00(v2, 0, &g_148d42258, local_43b8, 263);
    }
    v3 = *(ptr_u *)(sub_1450cc3e0(0) + 40);
    v4 = (struct s_1416c8260_38 *)v3->f0x8_64;
    if ((v4->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v4->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b10;
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_43b8 = 0xffffffff;
        *(uint16_u *)&local_43b8[4] = 0xffff;
        v5 = (uint64_t)local_43b8;
    } else {
        if ((uint16_t)(v4->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b10;
        *(uint16_u *)&local_43b8[4] = v3->f0x16_16;
        *(uint32_u *)local_43b8 = v3->f0x12_32;
        v2->f0x121a4_8 = 1;
        v5 = (uint64_t)local_43b8;
    }
    sub_144dbce00(v2, 0, v4, v5, 259);
L_b10:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = (void *)*(uint64_t __seg_gs *)0x58;
        v7 = *(uint64_u *)v6 + 4792;
        v8 = *(ptr_u *)v7;
        v9 = *(uint128_u *)(v8 + 224) ^ u128(0x8000000080000000, 0x8000000080000000);
        if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = *(ptr_u *)v7;
        }
    } else {
        v8 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
        v9 = *(uint128_u *)(v8 + 224) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v10 = *(uint128_t *)(v8 + 240);
    *(uint32_u *)local_104 = 0x3f800000;
    *(uint128_t *)local_258 = v10;
    v11 = sub_14355d470(local_43b8, sub_14355d450());
    *(uint64_u *)&local_104[4] = v11;
    if ((uint32_t)v11 == 1) {
        v12 = (void *)(*(uint64_u *)&g_146b4d758 + (int64_t)*(int32_u *)local_43b8 * 976);
        v13 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v12, v10), v9), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = sub_144e695b0(v12);
        *(float_u *)local_104 = f32_max_x86(*(float_u *)local_104, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) + as_f32((uint32_t)v15));
    }
    v16 = *(uint128_t *)local_258;
    v17 = *(int32_u *)&local_104[4];
    *(uint64_u *)&local_258[24] = v1;
    *(uint128_t *)local_3a8 = v9;
    *(uint128_t *)&local_3a8[16] = v16;
    *(ptr_u *)&local_3a8[32] = local_104;
    *(uint64_u *)&local_138[16] = v17;
    sub_14355d660(local_43b8, local_6338 + (v17 << 5) + 8064, v17, local_3a8);
    memset(local_53b8, 0, 4096);
    v18 = 0;
    do {
        *(v256_u *)(local_6338 + (v18 << 2) - 128) = v256(0x18000000180, 0x18000000180, 0x18000000180, 0x18000000180);
        v18 = v18 + 8;
    } while (v18 != 1024);
    v19 = *(uint32_u *)&g_148769dc0;
    *(v256_u *)&local_368[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_338[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_368 = v256(0, 0, 0, 0);
    *(v256_u *)local_338 = v256(0, 0, 0, 0);
    *(uint128_u *)&local_308[12] = 0;
    *(uint128_t *)local_308 = 0;
    *(uint128_t *)&local_308[32] = 0;
    *(uint128_u *)&local_308[44] = 0;
    *(uint8_t *)&local_308[60] = 1;
    v20 = (uint64_t)v19 << 4;
    v21 = *(uint32_u *)(g_148769da0 + v20);
    if (v21 != 0) {
        v22 = *(ptr_u *)(g_148769da8 + v20);
        v23 = (uint64_t)v21 * 272;
        v24 = 0;
        do {
            v25 = v22 + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v25 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v25 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v25 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v25 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v25 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v25 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v25 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v25 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v25 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v25 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v25 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v25 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v25 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v25 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v25 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 272;
        } while (v23 != v24);
    }
    v41 = *(uint64_u *)&local_104[4];
    *(uint32_u *)(g_148769da4 + v20) = 0;
    *(ptr_u *)&local_f1[1] = v2;
    *(uint64_u *)&local_190[8] = v41;
    if ((int32_t)v41 < 1) {
        *(uint32_u *)&g_148769dc4 = 0;
        *(uint64_u *)&local_138[40] = 0;
        *(uint32_u *)&g_148769dc0 = 1 - v19;
    } else {
        v42 = *(ptr_u *)&g_148fdc530;
        if ((uint8_t)sub_144db7900(v42, local_308) != 0) {
            v43 = (struct s_1416c8260_42 *)v42->f0x0_64;
            v44 = ((uint32_t)v43->f0xc_16 & 0xfff) * v43->f0x8_32;
            *(uint32_u *)&local_308[12] = v44;
            *(uint32_u *)&local_308[8] = v44;
        }
        v45 = *(uint64_u *)local_308;
        *(uint64_u *)&local_138[40] = 0;
        *(uint64_u *)&local_138[8] = v45;
        *(v256_u *)&local_308[64] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v46 = 0;
        do {
            v47 = v46 << 5;
            v48 = (uint64_t)local_6338 + v47;
            v49 = *(uint32_u *)(v48 + 8064);
            v50 = (void *)(*(uint64_u *)&g_146b4d758 + (int64_t)v49 * 976);
            v51 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v50, v10), v9), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = sub_144e695b0(v50);
            v55 = (uint128_t)as_u32(as_f32((uint32_t)v53) - as_f32((uint32_t)v54));
            v56 = (uint128_t)as_u32(1.0f / *(float_u *)local_104);
            v57 = v_fmul32x4(v_shuffle32x4(v_fadd32x4(v53, v54), v_shuffle32x4(v55, v55, 0, 0, 0, 0), 0, 5, 2, 3), v_shuffle32x4(v56, v56, 0, 0, 0, 0));
            v58 = v_fcmp_olt32x4(v57, 0);
            v59 = f32_to_i32_trunc(1024.0f * f32_min_x86(1.0f, as_f32((uint32_t)v57)));
            v60 = f32_to_i32_trunc(1024.0f * f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v57, v57, 1, 1, 3, 3))));
            v61 = movemask64x2(v_shuffle32x4(v58, v58, 0, 0, 5, 5));
            v62 = (v61 & 2) != 0 ? 0 : (v60 > 1022 ? 1023 : v60);
            v63 = (v61 & 1) != 0 ? 0 : (v59 > 1022 ? 1023 : v59);
            v64 = *(uint8_t *)(v50 + 125) & 0x10;
            *(uint64_u *)&local_138[32] = 0;
            if (v64 != 0) {
                *(uint64_u *)&local_138[32] = *(float_u *)(v50 + 824) > 0.0f;
            }
            v65 = *(v256_u *)&local_308[64];
            v66 = v_eq32x8(zext256_128(xmm13), zext256_128(xmm13));
            if (v62 <= (~(v63 >> 31) & v63)) {
                v67 = (uint32_t)(~(v62 >> 31) & v62);
                v68 = (v63 <= v67 ? v67 : (int64_t)v63) - v67;
                v69 = (uint64_t)local_6338 + (v67 << 2);
                v70 = v69 + 3968;
                v71 = v69 - 128;
                v72 = (v68 + 8) & 0xfffffffffffffff8;
                v73 = xor256(v65, v_shuffle64x4(zext256_64(v68), zext256_64(v68), 0, 0, 0, 0));
                v74 = zext256_32((uint32_t)v46);
                v75 = v_shuffle32x8(v74, v74, 0, 0, 0, 0, 0, 0, 0, 0);
                v76 = 0;
                do {
                    v77 = v_shuffle64x4(zext256_64(v76), zext256_64(v76), 0, 0, 0, 0);
                    v78 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v65, or256(v77, v256(0x7, 0x6, 0x5, 0x4))), v73)), v_truncsats32to16x8(v_sgt64x4(xor256(v65, or256(v77, v256(0x3, 0x2, 0x1, 0x0))), v73)));
                    v79 = xor256(v66, v_shuffle64x4(v78, v78, 0, 2, 1, 3));
                    v80 = ((uint128_t)v_truncsats32to16x4(extract128_256(v79, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v79));
                    v81 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v80, v80, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=read",   v71,   v76,   trunc128_256(v81),   extract128_256(v81, 128),   &v82,   &v83);
                    v84 = v_smin32x8(concat256_128(v82, v83), v75);
                    __unknown("unlifted vpmaskmovd mem=rw",   v71,   v76,   trunc128_256(v81),   trunc128_256(v84),   extract128_256(v81, 128),   extract128_256(v84, 128));
                    __unknown("unlifted vpmaskmovd mem=read",   v70,   v76,   trunc128_256(v81),   extract128_256(v81, 128),   &v85,   &v86);
                    v87 = v_smax32x8(concat256_128(v85, v86), v75);
                    __unknown("unlifted vpmaskmovd mem=rw",   v70,   v76,   trunc128_256(v81),   trunc128_256(v87),   extract128_256(v81, 128),   extract128_256(v87, 128));
                    v76 = v76 + 8;
                } while (v72 != v76);
            }
            *(uint8_t *)local_238 = 0;
            v88 = *(uint32_u *)(v48 + 8068);
            v89 = *(uint32_u *)(v50 + 128);
            v90 = ((v89 & 0x200000) | ~v88) != 0;
            if ((uint8_t)sub_1455bc740((uint32_t)v49, local_238) == 0) {
                v91 = 0;
                v92 = 0xffffffff;
            } else {
                v92 = sub_1432839e0((uint32_t)v49);
                v90 = 1;
                v91 = 1;
            }
            v93 = v89 & 2;
            v94 = *(uint128_u *)(v48 + 8072);
            v95 = *(uint32_u *)(v48 + 8088);
            v96 = v93 != 0 ? 1 : (uint32_t)v90;
            *(uint8_t *)&local_218[42] = 0;
            *(uint8_t *)&local_218[48] = 0;
            *(uint32_u *)&local_218[44] = 0;
            *(uint32_u *)local_218 = v88;
            v97 = (uint8_t)v96 != 0 ? *(uint32_u *)&local_138[40] : 0xffffffff;
            *(uint32_u *)&local_218[4] = v97;
            v98 = *(uint32_u *)(v50 + 780);
            *(uint32_u *)&local_218[8] = v98;
            *(uint128_u *)&local_218[12] = v94;
            *(uint32_u *)&local_218[28] = v95;
            *(uint8_t *)&local_218[40] = v91;
            *(uint8_t *)&local_218[41] = *(uint64_u *)&local_138[32];
            *(uint8_t *)&local_218[43] = 0;
            *(uint32_u *)&local_218[36] = v92;
            *(uint8_t *)&local_218[44] = (uint8_t)(v93 >> 1);
            v99 = ((uint64_t (*)(FD_ANYARGS))sub_144eab5a0)(v50, (uint8_t)v98);
            v100 = 1 - *(uint32_u *)&g_148769dc0;
            *(uint8_t *)&local_218[46] = v99;
            *(uint8_t *)&local_218[45] = *(uint8_t *)local_238;
            v101 = v100 << 4;
            v102 = *(uint32_u *)(g_148769da0 + v101);
            if (v102 == 0) {
                v103 = 0xffffffff;
            } else {
                v104 = *(uint64_u *)(v50 + 832);
                v105 = v102 - 1;
                v106 = *(ptr_u *)(g_148769da8 + v101);
                v107 = ((v104 >> 33) ^ v104) * 0xff51afd7ed558ccd;
                v108 = ((v107 >> 33) ^ v107) * 0xc4ceb9fe1a85ec53;
                v109 = (v108 >> 33) ^ v108;
                v110 = (uint8_t)v109 & 0x7f;
                v111 = v109 >> 7;
                for (;;) {
                    v112 = v111 & v105;
                    v113 = v106 + (uint64_t)v112 * 272;
                    v114 = *(uint128_t *)v113;
                    v115 = movemask8x16(v_eq8x16(v114, v_shuffle8x16(v110, v110, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v115 != 0) {
                        v116 = v113 + 16;
                        v117 = (uint16_t)v115;
                        do {
                            v118 = ctz32(v117);
                            if (*(uint64_u *)(v116 + (v118 << 4)) != v104) goto continue_1416c8bb1;
                            v119 = (v112 << 4) | v118;
                            if (v119 == -1) {
                                v103 = 0xffffffff;
                                goto L_b75;
                            }
                            v103 = *(uint32_u *)(v106 + (uint64_t)(v119 >> 4) * 272 + ((v118 & 0xf) << 4) + 24);
                            goto L_b75;
                        continue_1416c8bb1:
                            v120 = (v117 - 1) & v117;
                            v117 = v120;
                        } while (v117 != 0);
                    }
                    if (movemask8x16(v_select8x16(v114, v_neg8x16(v114), v114) & v_ne8x16(v114, 0)) != 0) break;
                    v111 = v112 + 1;
                }
                v103 = 0xffffffff;
            }
        L_b75:
            *(uint32_u *)&local_218[32] = v103;
            sub_1402e7620(local_13b8, v50, local_258, local_218);
            memcpy((v46 << 9) + *(uint64_u *)&local_138[8], local_13b8, 512);
            v121 = *(uint64_u *)(v50 + 832);
            v122 = (uint64_t)*(uint32_u *)&g_148769dc0 << 4;
            *(uint64_u *)local_180 = v121;
            sub_14554bf80(g_148769da0 + v122, local_13b8, local_180);
            v123 = *(uint32_u *)&local_13b8[12];
            v124 = *(ptr_u *)local_13b8;
            v125 = v123 & 0xf;
            v126 = v123 >> 4;
            if (*(uint8_t *)&local_13b8[16] == 1) {
                *(uint64_u *)(v124 + v126 * 272 + (v125 << 4) + 16) = v121;
            }
            v127 = *(uint8_t *)&local_138[32];
            *(uint32_u *)(v124 + v126 * 272 + (v125 << 4) + 24) = v97;
            if (v127 != 0) {
                v128 = (uint64_t)local_6338 + ((uint64_t)((uint32_t)v46 >> 5) << 2) + 0x5fd0;
                *(uint32_u *)v128 = *(uint32_u *)v128 | ((uint32_t)1 << ((uint8_t)v46 & 0x1f));
            }
            if ((*(uint8_t *)(v50 + 962) & 0x40) != 0) {
                v129 = (uint64_t)local_6338 + ((uint64_t)((uint32_t)v46 >> 5) << 2) + 0x6000;
                *(uint32_u *)v129 = *(uint32_u *)v129 | ((uint32_t)1 << ((uint8_t)v46 & 0x1f));
            }
            v46 = v46 + 1;
            *(uint64_u *)&local_138[40] = (uint32_t)*(uint64_u *)&local_138[40] + v96;
            xmm13 = trunc128_256(v66);
        } while (v46 != *(uint64_u *)&local_190[8]);
        *(uint32_u *)&g_148769dc0 = 1 - *(uint32_u *)&g_148769dc0;
        *(uint32_u *)&g_148769dc4 = *(uint64_u *)&local_138[40];
        sub_144e8abd0(local_308);
        v130 = *(ptr_u *)&g_148fdc530;
        v131 = *(ptr_u *)((void *)v130 + ((uint64_t)(uint32_t)sub_144e6cf90(v130) << 3));
        if (v131 == NULL) {
            v2 = *(ptr_u *)&local_f1[1];
        } else {
            v2 = *(ptr_u *)&local_f1[1];
            if ((uint16_t)(v131->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v2->f0x121a4_8 = 1;
                *(uint32_u *)local_13b8 = 0xffffffff;
                *(uint16_u *)&local_13b8[4] = 0xffff;
                sub_144dbce00(v2, 0, v131, local_13b8, 259);
            }
        }
    }
    v132 = 0;
    do {
        v133 = (uint64_t)local_6338 + (v132 << 2);
        v134 = *(v256_u *)(v133 - 128);
        v135 = *(v256_u *)(v133 + 3968);
        v136 = v_shuffle32x8(v134, v135, 2, 10, 3, 11, 6, 14, 7, 15);
        v137 = v_shuffle32x8(v134, v135, 0, 8, 1, 9, 4, 12, 5, 13);
        v138 = concat256_128(v_truncsatsu32to16x8(v_shuffle16x16(v_shuffle128x2(v137, v136, 1, 3), v256(0, 0, 0, 0), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31)), v_truncsatsu32to16x8(v_shuffle16x16(v_shuffle128x2(v137, v136, 0, 2), v256(0, 0, 0, 0), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31)));
        v139 = v_shuffle64x4(v138, v138, 0, 2, 1, 3);
        *(v256_u *)(v133 + 0x4f80) = v_shuffle64x4(v139, v139, 0, 2, 1, 3);
        v132 = v132 + 8;
    } while (v132 != 1024);
    v140 = *(ptr_u *)&g_148fdc540;
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)local_104,   &v141);
    *(uint16_u *)&local_13b8[4096] = v141;
    if (v140 != NULL && (uint16_t)(v140->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_218 = 0xffffffff;
        *(uint16_u *)&local_218[4] = 0xffff;
        sub_144dbce00(v2, 0, v140, local_218, 281);
    }
    v142 = *(ptr_u *)&g_148d41ee8;
    if (v142 != NULL && (uint16_t)(v142->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_218 = 0xffffffff;
        *(uint16_u *)&local_218[4] = 0xffff;
        sub_144dbce00(v2, 0, v142, local_218, 281);
    }
    v143 = *(ptr_u *)&g_148d41ef0;
    if (v143 != NULL && (uint16_t)(v143->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_218 = 0xffffffff;
        *(uint16_u *)&local_218[4] = 0xffff;
        sub_144dbce00(v2, 0, v143, local_218, 281);
    }
    v144 = *(uint64_u *)&g_148fdc540;
    v2->f0x121a4_8 = 1;
    *(uint32_u *)local_218 = 1;
    *(ptr_u *)&local_218[8] = local_13b8;
    *(uint64_u *)&local_218[16] = 4098;
    *(uint32_u *)local_180 = 0;
    *(uint64_u *)&local_218[24] = 0;
    *(uint64_u *)&local_180[8] = v144;
    *(uint64_u *)&local_180[16] = 0;
    *(uint128_u *)&local_180[32] = 0;
    *(uint128_u *)&local_180[44] = 0;
    *(uint64_u *)&local_180[24] = 0xffffffffffffffff;
    sub_1452dd400(v2, local_180, local_218);
    v145 = *(uint64_u *)&g_148d41ee8;
    v2->f0x121a4_8 = 1;
    *(uint32_u *)local_218 = 1;
    *(uint32_u *)local_180 = 0;
    *(ptr_u *)&local_218[8] = local_368;
    *(uint64_u *)&local_218[16] = 48;
    *(uint64_u *)&local_218[24] = 0;
    *(uint64_u *)&local_180[8] = v145;
    *(uint64_u *)&local_180[16] = 0;
    *(uint128_u *)&local_180[32] = 0;
    *(uint128_u *)&local_180[44] = 0;
    *(uint64_u *)&local_180[24] = 0xffffffffffffffff;
    sub_1452dd400(*(uint64_u *)&local_f1[1], local_180, local_218);
    v146 = *(uint64_u *)&g_148d41ef0;
    *(uint8_t *)(*(uint64_u *)&local_f1[1] + 0x121a4) = 1;
    v147 = *(ptr_u *)&local_f1[1];
    *(uint32_u *)local_218 = 1;
    *(uint32_u *)local_180 = 0;
    *(uint64_u *)&local_180[8] = v146;
    *(uint64_u *)&local_180[16] = 0;
    *(uint128_u *)&local_180[32] = 0;
    *(uint128_u *)&local_180[44] = 0;
    *(uint64_u *)&local_180[24] = 0xffffffffffffffff;
    *(ptr_u *)&local_218[8] = local_338;
    *(uint64_u *)&local_218[16] = 48;
    *(uint64_u *)&local_218[24] = 0;
    sub_1452dd400(v147, local_180, local_218);
    v148 = *(ptr_u *)&g_148fdc540;
    if (v148 != NULL && (uint16_t)(v148->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v147->f0x121a4_8 = 1;
        *(uint32_u *)local_218 = 0xffffffff;
        *(uint16_u *)&local_218[4] = 0xffff;
        sub_144dbce00(v147, 0, v148, local_218, 259);
    }
    v149 = *(ptr_u *)&g_148d41ee8;
    if (v149 != NULL && (uint16_t)(v149->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v147->f0x121a4_8 = 1;
        *(uint32_u *)local_218 = 0xffffffff;
        *(uint16_u *)&local_218[4] = 0xffff;
        sub_144dbce00(v147, 0, v149, local_218, 259);
    }
    v150 = *(ptr_u *)&g_148d41ef0;
    if (v150 != NULL && (uint16_t)(v150->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v147->f0x121a4_8 = 1;
        *(uint32_u *)local_218 = 0xffffffff;
        *(uint16_u *)&local_218[4] = 0xffff;
        sub_144dbce00(v147, 0, v150, local_218, 259);
    }
    sub_1452d22e0(v147, 1);
    sub_14355fdc0();
    sub_1424e7c20(*(uint64_u *)&local_104[4]);
    sub_144fa7ab0(v147);
    sub_1452d22e0(v147, 5);
    v151 = *(ptr_u *)&g_148d41eb0;
    v152 = *(uint64_u *)&g_148d41ed0;
    v153 = *(ptr_u *)&g_148d41ec0;
    v154 = *(ptr_u *)&g_148d41f50;
    v155 = *(uint64_u *)(g_148d42110 + ((uint64_t)*(uint32_u *)&g_148d42238 << 3));
    v156 = *(uint64_u *)&g_148d41ee0;
    local_140 = (uint64_t)v151;
    *(uint64_u *)local_138 = v152;
    local_198 = v155;
    v157 = *(uint64_u *)&g_148d41f40;
    local_220 = v156;
    *(uint64_u *)local_190 = v157;
    *(uint16_u *)&local_180[4] = v151->f0x16_16;
    *(uint32_u *)local_180 = v151->f0x12_32;
    v158 = (struct s_1416c8260_55 *)v151->f0x8_64;
    if (v158 != NULL && (uint16_t)(v158->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v147->f0x121a4_8 = 1;
        v159 = *(uint16_u *)&local_180[4];
        *(uint32_u *)local_218 = *(uint32_u *)local_180;
        *(uint16_u *)&local_218[4] = v159;
        sub_144dbce00(v147, 1, v158, local_218, 261);
    }
    *(uint16_u *)&local_180[4] = v153->f0x16_16;
    *(uint32_u *)local_180 = v153->f0x12_32;
    v160 = (struct s_1416c8260_56 *)v153->f0x8_64;
    if (v160 != NULL && (uint16_t)(v160->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v147->f0x121a4_8 = 1;
        v161 = *(uint16_u *)&local_180[4];
        *(uint32_u *)local_218 = *(uint32_u *)local_180;
        *(uint16_u *)&local_218[4] = v161;
        sub_144dbce00(v147, 1, v160, local_218, 261);
    }
    v162 = (struct s_1416c8260_57 *)local_198;
    *(uint16_u *)&local_180[4] = v162->f0x16_16;
    *(uint32_u *)local_180 = v162->f0x12_32;
    v163 = (struct s_1416c8260_58 *)v162->f0x8_64;
    if (v163 != NULL && (uint16_t)(v163->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v147->f0x121a4_8 = 1;
        v164 = *(uint16_u *)&local_180[4];
        *(uint32_u *)local_218 = *(uint32_u *)local_180;
        *(uint16_u *)&local_218[4] = v164;
        sub_144dbce00(v147, 1, v163, local_218, 261);
    }
    v165 = *(ptr_u *)local_138;
    *(uint16_u *)&local_180[4] = v165->f0x16_16;
    *(uint32_u *)local_180 = v165->f0x12_32;
    v166 = (struct s_1416c8260_60 *)v165->f0x8_64;
    if (v166 != NULL && (uint16_t)(v166->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v147->f0x121a4_8 = 1;
        v167 = *(uint16_u *)&local_180[4];
        *(uint32_u *)local_218 = *(uint32_u *)local_180;
        *(uint16_u *)&local_218[4] = v167;
        sub_144dbce00(v147, 1, v166, local_218, 261);
    }
    v168 = *(ptr_u *)local_190;
    *(uint16_u *)&local_180[4] = v168->f0x16_16;
    *(uint32_u *)local_180 = v168->f0x12_32;
    v169 = (struct s_1416c8260_62 *)v168->f0x8_64;
    if (v169 != NULL && (uint16_t)(v169->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v147->f0x121a4_8 = 1;
        v170 = *(uint16_u *)&local_180[4];
        *(uint32_u *)local_218 = *(uint32_u *)local_180;
        *(uint16_u *)&local_218[4] = v170;
        sub_144dbce00(v147, 1, v169, local_218, 261);
    }
    *(uint16_u *)&local_180[4] = v154->f0x16_16;
    *(uint32_u *)local_180 = v154->f0x12_32;
    v171 = (struct s_1416c8260_63 *)v154->f0x8_64;
    if (v171 != NULL && (uint16_t)(v171->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v147->f0x121a4_8 = 1;
        v172 = *(uint16_u *)&local_180[4];
        *(uint32_u *)local_218 = *(uint32_u *)local_180;
        *(uint16_u *)&local_218[4] = v172;
        sub_144dbce00(v147, 1, v171, local_218, 261);
    }
    v173 = *(uint32_u *)&local_104[4];
    *(ptr_u *)&local_138[24] = v153;
    if (v173 != 0) {
        *(uint32_u *)&g_148769d2c = *(uint64_u *)&local_104[4];
        v174 = sub_144fd8550(0);
        v175 = v174;
        if ((uint8_t)v174 == 0) {
            v176 = *(ptr_u *)&g_148769ce0;
            v177 = *(ptr_u *)&local_f1[1];
            v178 = v176->f0xc70_64 + (uint64_t)((*(uint32_u *)(v176->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148769ce9 << 2)) >> 15) & 0x1ff) * 24;
            v177->f0x12298_64 = v178 + 168;
            v179 = (struct s_1416c8260_66 *)v177->f0x10_64;
            v180 = *(ptr_u *)(v176->f0xc60_64 + ((uint64_t)*(uint8_t *)(v178 + 173) << 3));
            if ((void *)v179 == v180) {
                v175 = 0;
                goto L_b157;
            }
        } else {
            v181 = (struct s_145154190_0 *)sub_14525e770();
            v182 = sub_145154160();
            v183 = *(ptr_u *)&local_f1[1];
            sub_145154190(v181, v183, 0, 0, (uint32_t)v182);
            v184 = *(ptr_u *)&g_148769ce0;
            v185 = v184->f0xc70_64 + (uint64_t)((*(uint32_u *)(v184->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148769ce9 << 2)) >> 15) & 0x1ff) * 24;
            v183->f0x12298_64 = v185 + 192;
            v179 = (struct s_1416c8260_66 *)v183->f0x10_64;
            v180 = *(ptr_u *)(v184->f0xc60_64 + ((uint64_t)*(uint8_t *)(v185 + 197) << 3));
            if ((void *)v179 == v180) {
                v175 = 1;
                goto L_b157;
            }
        }
        if (v180 == NULL || v179 == NULL) {
            v186 = 0x700002f0ff;
        } else {
            v187 = (void *)v179->f0xe8_64;
            if (v187 == NULL) {
                v188 = 4113;
            } else {
                v189 = (void *)v180->f0xe8_64;
                if (v189 == NULL) {
                    v188 = 4113;
                } else if (*(uint64_u *)v187 != *(uint64_u *)v189) {
                    v188 = 4113;
                } else if (v180->f0x108_8 != v179->f0x108_8) {
                    v188 = 4113;
                } else {
                    v188 = 0;
                }
            }
            v190 = (void *)v179->f0xf0_64;
            if (v190 == NULL) {
                v188 = v188 | 0x2022;
            } else {
                v191 = (void *)v180->f0xf0_64;
                if (v191 == NULL) {
                    v188 = v188 | 0x2022;
                } else if (*(uint64_u *)v190 != *(uint64_u *)v191) {
                    v188 = v188 | 0x2022;
                } else if (v180->f0x109_8 != v179->f0x109_8) {
                    v188 = v188 | 0x2022;
                }
            }
            v192 = (void *)v179->f0xf8_64;
            if (v192 == NULL) {
                v188 = v188 | 0x4044;
            } else {
                v193 = (void *)v180->f0xf8_64;
                if (v193 == NULL) {
                    v188 = v188 | 0x4044;
                } else if (*(uint64_u *)v192 != *(uint64_u *)v193) {
                    v188 = v188 | 0x4044;
                } else if (v180->f0x10a_8 != v179->f0x10a_8) {
                    v188 = v188 | 0x4044;
                }
            }
            v194 = (void *)v179->f0x100_64;
            if (v194 == NULL) {
                v195 = v188 | 0x8088;
                v186 = v195 | 0x20000;
            } else {
                v196 = (void *)v180->f0x100_64;
                if (v196 == NULL) {
                    v188 = v188 | 0x8088;
                } else if (*(uint64_u *)v194 != *(uint64_u *)v196) {
                    v188 = v188 | 0x8088;
                } else if (v180->f0x10b_8 != v179->f0x10b_8) {
                    v188 = v188 | 0x8088;
                }
                v186 = v188 | 0x20000;
            }
        }
        v197 = *(ptr_u *)&local_f1[1];
        v197->f0x10_64 = (uint64_t)v180;
        v197->f0x20_64 = v197->f0x20_64 | v186;
    L_b157:
        v198 = *(uint16_u *)&g_148769cf2;
        if (v198 != 0) {
            v199 = (uint32_t)v198 >> 2;
            v200 = *(uint64_u *)(*(uint64_u *)&g_148d41ef0 + 40);
            v201 = v199 << 3;
            if (*(uint64_u *)(*(uint64_u *)&local_f1[1] + v201 + 64) != v200) {
                v202 = *(ptr_u *)&local_f1[1];
                *(uint64_u *)((void *)v202 + v201 + 64) = v200;
                v202->f0x20_64 = v202->f0x20_64 | ((uint64_t)1 << ((uint8_t)v198 & 3));
                sub_144d9dcb0(v202, v198, 0);
                *(uint16_u *)((void *)v202 + (v199 << 1) + 0x6200) = 0;
                v153 = *(ptr_u *)&local_138[24];
            }
        }
        v203 = *(uint16_u *)&g_148769d1c;
        v204 = *(ptr_u *)&local_f1[1];
        if (v203 != 0) {
            v205 = (uint64_t)v204 + ((uint64_t)((uint32_t)v203 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v205 != (uint64_t)v154) {
                *(ptr_u *)v205 = v154;
                v204->f0x20_64 = v204->f0x20_64 | ((uint64_t)16 << ((uint8_t)v203 & 3));
            }
        }
        v206 = *(uint64_u *)&local_104[4];
        v204->f0x121a4_8 = 1;
        v207 = v206 + 31;
        sub_140056a20(v204, (uint32_t)((int32_t)(v207 > -1 ? (uint32_t)v207 : (uint32_t)(v206 + 62)) >> 5), 1, 1);
        if ((*(uint32_u *)v204->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(*(uint64_u *)&local_f1[1]) != 0) {
                v208 = *(ptr_u *)&local_f1[1];
                v209 = (void *)v208->f0x12198_64;
                while ((*(uint32_u *)v209 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v209, 0, 1);
                }
                sub_140056cb0(v208, __noarg, __noarg);
                v153 = *(ptr_u *)&local_138[24];
            }
        }
        v147 = *(ptr_u *)&local_f1[1];
        if (v175 != 0) {
            sub_144fd8c50(sub_14525e770(), v147, 0);
        }
    }
    v210 = *(ptr_u *)&g_148769ce0;
    v211 = v210->f0xc70_64 + (uint64_t)((*(uint32_u *)(v210->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148769ce9 << 2)) >> 15) & 0x1ff) * 24;
    v147->f0x12298_64 = v211 + 48;
    v212 = *(ptr_u *)(v210->f0xc60_64 + ((uint64_t)*(uint8_t *)(v211 + 53) << 3));
    v213 = (struct s_1416c8260_75 *)v147->f0x10_64;
    if (v213 != v212) {
        if (v212 == NULL || v213 == NULL) {
            v214 = 0x700002f0ff;
        } else {
            v215 = (void *)v213->f0xe8_64;
            if (v215 == NULL) {
                v216 = 4113;
            } else {
                v217 = (void *)v212->f0xe8_64;
                if (v217 == NULL) {
                    v216 = 4113;
                } else if (*(uint64_u *)v215 != *(uint64_u *)v217) {
                    v216 = 4113;
                } else if (v212->f0x108_8 != v213->f0x108_8) {
                    v216 = 4113;
                } else {
                    v216 = 0;
                }
            }
            v218 = (void *)v213->f0xf0_64;
            if (v218 == NULL) {
                v216 = v216 | 0x2022;
            } else {
                v219 = (void *)v212->f0xf0_64;
                if (v219 == NULL) {
                    v216 = v216 | 0x2022;
                } else if (*(uint64_u *)v218 != *(uint64_u *)v219) {
                    v216 = v216 | 0x2022;
                } else if (v212->f0x109_8 != v213->f0x109_8) {
                    v216 = v216 | 0x2022;
                }
            }
            v220 = (void *)v213->f0xf8_64;
            if (v220 == NULL) {
                v216 = v216 | 0x4044;
            } else {
                v221 = (void *)v212->f0xf8_64;
                if (v221 == NULL) {
                    v216 = v216 | 0x4044;
                } else if (*(uint64_u *)v220 != *(uint64_u *)v221) {
                    v216 = v216 | 0x4044;
                } else if (v212->f0x10a_8 != v213->f0x10a_8) {
                    v216 = v216 | 0x4044;
                }
            }
            v222 = (void *)v213->f0x100_64;
            if (v222 == NULL) {
                v223 = v216 | 0x8088;
                v214 = v223 | 0x20000;
            } else {
                v224 = (void *)v212->f0x100_64;
                if (v224 == NULL) {
                    v216 = v216 | 0x8088;
                } else if (*(uint64_u *)v222 != *(uint64_u *)v224) {
                    v216 = v216 | 0x8088;
                } else if (v212->f0x10b_8 != v213->f0x10b_8) {
                    v216 = v216 | 0x8088;
                }
                v214 = v216 | 0x20000;
            }
        }
        v147->f0x10_64 = (uint64_t)v212;
        v147->f0x20_64 = v147->f0x20_64 | v214;
    }
    v225 = *(uint16_u *)&g_148769d0c;
    if (v225 != 0) {
        v226 = local_140;
        v227 = (uint64_t)v147 + ((uint64_t)((uint32_t)v225 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v227 != v226) {
            *(uint64_u *)v227 = v226;
            v147->f0x20_64 = v147->f0x20_64 | ((uint64_t)16 << ((uint8_t)v225 & 3));
        }
    }
    v228 = *(uint16_u *)&g_148769d0e;
    if (v228 != 0) {
        v229 = (uint64_t)v147 + ((uint64_t)((uint32_t)v228 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v229 != (uint64_t)v153) {
            *(ptr_u *)v229 = v153;
            v147->f0x20_64 = v147->f0x20_64 | ((uint64_t)16 << ((uint8_t)v228 & 3));
        }
    }
    v230 = *(uint16_u *)&g_148769d14;
    if (v230 != 0) {
        v231 = *(uint64_u *)local_138;
        v232 = (uint64_t)v147 + ((uint64_t)((uint32_t)v230 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v232 != v231) {
            *(uint64_u *)v232 = v231;
            v147->f0x20_64 = v147->f0x20_64 | ((uint64_t)16 << ((uint8_t)v230 & 3));
        }
    }
    v233 = *(uint32_u *)(*(uint64_u *)(local_140 + 8) + 8);
    v147->f0x121a4_8 = 1;
    sub_140056a20(v147, (v233 + 63) >> 6, 1, 1);
    if ((*(uint32_u *)v147->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v147) != 0) {
            v234 = (void *)v147->f0x12198_64;
            while ((*(uint32_u *)v234 & 0xe000000) != 0x2000000) {
                sub_140037a50(v234, 0, 1);
            }
            sub_140056cb0(v147, __noarg, __noarg);
            v153 = *(ptr_u *)&local_138[24];
        }
    }
    v235 = *(uint64_u *)&local_104[4];
    *(ptr_u *)local_378 = local_43b8;
    *(uint32_u *)&local_378[8] = v235;
    sub_143560250(local_378);
    v236 = sub_14355d450();
    v237 = (struct s_1416c8260_63 *)v154->f0x8_64;
    *(uint64_u *)&local_138[32] = v236;
    if ((v237->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v237->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b210;
        v147->f0x121a4_8 = 1;
        *(uint32_u *)local_218 = 0xffffffff;
        *(uint16_u *)&local_218[4] = 0xffff;
    } else {
        if ((uint16_t)(v237->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b210;
        *(uint16_u *)&local_218[4] = v154->f0x16_16;
        *(uint32_u *)local_218 = v154->f0x12_32;
        v147->f0x121a4_8 = 1;
    }
    sub_144dbce00(v147, 0, v237, local_218, 259);
L_b210:
    v238 = *(ptr_u *)(local_140 + 8);
    if (v238 != NULL && (uint16_t)(v238->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v147->f0x121a4_8 = 1;
        *(uint32_u *)local_218 = 0xffffffff;
        *(uint16_u *)&local_218[4] = 0xffff;
        sub_144dbce00(v147, 1, v238, local_218, 261);
    }
    v239 = (struct s_1416c8260_56 *)v153->f0x8_64;
    if (v239 != NULL && (uint16_t)(v239->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v147->f0x121a4_8 = 1;
        *(uint32_u *)local_218 = 0xffffffff;
        *(uint16_u *)&local_218[4] = 0xffff;
        sub_144dbce00(v147, 1, v239, local_218, 261);
    }
    v240 = *(ptr_u *)(*(uint64_u *)local_138 + 8);
    if (v240 != NULL && (uint16_t)(v240->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v147->f0x121a4_8 = 1;
        *(uint32_u *)local_218 = 0xffffffff;
        *(uint16_u *)&local_218[4] = 0xffff;
        sub_144dbce00(v147, 1, v240, local_218, 261);
    }
    v241 = *(ptr_u *)(local_220 + 8);
    if (v241 != NULL && (uint16_t)(v241->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v147->f0x121a4_8 = 1;
        *(uint32_u *)local_218 = 0xffffffff;
        *(uint16_u *)&local_218[4] = 0xffff;
        sub_144dbce00(v147, 1, v241, local_218, 261);
    }
    v242 = *(ptr_u *)(*(uint64_u *)local_190 + 8);
    if (v242 != NULL && (uint16_t)(v242->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v147->f0x121a4_8 = 1;
        *(uint32_u *)local_218 = 0xffffffff;
        *(uint16_u *)&local_218[4] = 0xffff;
        sub_144dbce00(v147, 1, v242, local_218, 261);
    }
    v243 = *(uint64_u *)&local_138[16];
    v244 = ((v243 << 7) + (v243 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v245 = (uint64_t)local_63b8 - v244;
    v246 = *(uint64_u *)&local_104[4];
    *(uint64_u *)&local_238[8] = v245;
    *(uint64_u *)&local_280[16] = v245;
    *(uint32_u *)local_238 = v246;
    __chkstk();
    v247 = v245 - v244;
    *(uint64_u *)&local_2a0[8] = v247;
    *(uint32_u *)local_2a0 = v246;
    __chkstk();
    v248 = v247 - v244;
    *(uint64_u *)&local_290[8] = v248;
    *(uint64_u *)&local_280[24] = v248;
    *(uint32_u *)local_290 = v246;
    __chkstk();
    v249 = v248 - v244;
    *(uint64_u *)&local_280[8] = v249;
    *(uint64_u *)&local_280[32] = v249;
    *(uint32_u *)local_280 = v246;
    if (v246 < 1) {
        *(uint32_u *)&local_138[8] = 0;
        *(uint32_u *)&local_308[64] = 0;
        *(uint32_u *)&local_104[4] = 0;
        *(uint32_u *)&local_138[16] = 0;
    } else {
        v250 = *(uint128_t *)local_258;
        *(uint32_u *)&local_138[16] = 0;
        *(uint32_u *)&local_104[4] = 0;
        *(uint32_u *)&local_308[64] = 0;
        *(uint32_u *)&local_138[8] = 0;
        v251 = (uint64_t)local_43b8;
        v252 = 0;
        do {
            v253 = (void *)(*(uint64_u *)&g_146b4d758 + (int64_t)*(int32_u *)v251 * 976);
            v254 = v_fsub32x4(*(uint128_t *)v253, v250);
            v255 = sub_144eab380(v253);
            v256 = *(uint32_u *)(v253 + 132);
            v257 = f32_max_x86(as_f32((uint32_t)v255), 0.01f);
            if (v256 != 4) {
                v258 = v_shuffle32x4(v_fmul32x4(v254, v9), 0, 0, 1, 2, 7);
                v259 = v_fadd32x4(v_shuffle32x4(v258, v258, 0, 2, 4, 6), v_shuffle32x4(v258, v258, 1, 3, 5, 7));
                v260 = v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
                v261 = as_f32((uint32_t)v260);
            } else {
                v262 = (uint128_t)as_u32(0.5f * *(float_u *)(v253 + 112));
                v263 = v_fmul32x4(v_shuffle32x4(v262, v262, 0, 0, 0, 0), *(uint128_u *)(v253 + 32));
                v264 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v254, v263), v9), 0, 0, 1, 2, 7);
                v265 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v254, v263), v9), 0, 0, 1, 2, 7);
                v266 = v_fadd32x4(v_shuffle32x4(v264, v264, 0, 2, 4, 6), v_shuffle32x4(v264, v264, 1, 3, 5, 7));
                v267 = v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7));
                v268 = v_fadd32x4(v_shuffle32x4(v266, v266, 0, 2, 4, 6), v_shuffle32x4(v266, v266, 1, 3, 5, 7));
                v269 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7)));
                v260 = insert128(v268, as_u32(f32_min_x86(as_f32((uint32_t)v268), v269)), 0, 32);
                v261 = f32_max_x86(as_f32((uint32_t)v268), v269);
            }
            v270 = v257 * *(float_u *)(v253 + 828);
            if ((uint8_t)sub_1401e6b20(v253) == 0) {
                v271 = 0;
            } else {
                v271 = (uint32_t)(*(uint8_t *)(v253 + 960) != 255) << 31;
            }
            if (*(uint8_t *)&g_148d4229a != 1) {
                v272 = 0;
            } else {
                v272 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_138[32] + 8) + ((uint64_t)*(uint32_u *)v251 << 2));
            }
            v273 = v271 | ((uint32_t)v252 & 0x1ff);
            if (v256 > 3) {
                if (v256 == 4) {
                    v274 = *(uint32_u *)&local_104[4];
                    v275 = *(uint64_u *)&local_280[24];
                    *(uint32_u *)&local_104[4] = v274 + 1;
                    v276 = v275 + (((uint64_t)v274 << 7) + ((uint64_t)v274 << 3));
                    *(uint128_u *)(v276 + 28) = 0;
                    v277 = v276 + 16;
                    *(uint128_u *)v277 = 0;
                    *(v256_u *)(v276 + 80) = v256(0, 0, 0, 0);
                    *(v256_u *)(v276 + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)(v276 + 104) = v256(0, 0, 0, 0);
                    *(uint64_u *)v276 = v254;
                    *(uint32_u *)(v276 + 8) = (uint32_t)(v254 >> 64);
                    *(uint32_u *)(v276 + 12) = v273;
                    *(uint128_u *)v277 = *(uint128_t *)(v253 + 32);
                    v278 = *(uint128_t *)(v253 + 48);
                    *(uint64_u *)(v276 + 32) = v278;
                    *(uint32_u *)(v276 + 40) = (uint32_t)(v278 >> 64);
                    *(uint32_u *)(v276 + 44) = v272;
                    v279 = *(uint32_u *)(v253 + 112);
                } else {
                    if (v256 != 32) goto continue_b244;
                    v280 = *(uint32_u *)&local_138[16];
                    v281 = *(uint64_u *)&local_280[32];
                    *(uint32_u *)&local_138[16] = v280 + 1;
                    v276 = v281 + (((uint64_t)v280 << 7) + ((uint64_t)v280 << 3));
                    *(uint128_u *)(v276 + 28) = 0;
                    v282 = v276 + 16;
                    *(uint128_u *)v282 = 0;
                    *(v256_u *)(v276 + 80) = v256(0, 0, 0, 0);
                    *(v256_u *)(v276 + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)(v276 + 104) = v256(0, 0, 0, 0);
                    *(uint64_u *)v276 = v254;
                    *(uint32_u *)(v276 + 8) = (uint32_t)(v254 >> 64);
                    *(uint32_u *)(v276 + 12) = v273;
                    *(uint128_u *)v282 = *(uint128_t *)(v253 + 32);
                    v283 = *(uint128_t *)(v253 + 48);
                    *(uint64_u *)(v276 + 32) = v283;
                    *(uint32_u *)(v276 + 40) = (uint32_t)(v283 >> 64);
                    *(uint32_u *)(v276 + 44) = v272;
                    v279 = 0;
                }
            } else if (v256 == 1) {
                v284 = *(uint32_u *)&local_138[8];
                v285 = *(uint64_u *)&local_280[16];
                *(uint32_u *)&local_138[8] = v284 + 1;
                v276 = v285 + (((uint64_t)v284 << 7) + ((uint64_t)v284 << 3));
                v286 = v276 + 28;
                *(uint128_u *)v286 = 0;
                v287 = v276 + 16;
                *(uint128_u *)v287 = 0;
                *(v256_u *)(v276 + 80) = v256(0, 0, 0, 0);
                *(v256_u *)(v276 + 48) = v256(0, 0, 0, 0);
                *(v256_u *)(v276 + 104) = v256(0, 0, 0, 0);
                *(uint64_u *)v276 = v254;
                *(uint32_u *)(v276 + 8) = (uint32_t)(v254 >> 64);
                *(uint32_u *)(v276 + 12) = v273;
                v288 = *(uint128_t *)(v253 + 32);
                *(uint64_u *)v287 = v288;
                *(uint32_u *)(v276 + 24) = (uint32_t)(v288 >> 64);
                *(uint32_u *)v286 = 0;
                v289 = *(uint128_t *)(v253 + 48);
                *(uint64_u *)(v276 + 32) = v289;
                *(uint32_u *)(v276 + 40) = (uint32_t)(v289 >> 64);
                *(uint32_u *)(v276 + 44) = v272;
                v279 = 0x3f800000;
            } else {
                if (v256 != 2) goto continue_b244;
                v290 = *(uint32_u *)&local_308[64];
                *(uint32_u *)&local_308[64] = v290 + 1;
                v276 = v247 + (((uint64_t)v290 << 7) + ((uint64_t)v290 << 3));
                *(uint64_u *)v276 = 0;
                v291 = v276 + 8;
                *(uint32_u *)v291 = 0;
                v292 = v276 + 16;
                *(uint128_u *)v292 = 0;
                v293 = v276 + 28;
                *(uint128_u *)v293 = 0;
                *(v256_u *)(v276 + 80) = v256(0, 0, 0, 0);
                *(v256_u *)(v276 + 48) = v256(0, 0, 0, 0);
                *(v256_u *)(v276 + 104) = v256(0, 0, 0, 0);
                v294 = 0.017453294f * *(float_u *)(v253 + 92);
                *(uint64_u *)v276 = v254;
                *(uint32_u *)v291 = (uint32_t)(v254 >> 64);
                *(uint32_u *)(v276 + 12) = v273;
                v295 = sinf(v294);
                v296 = *(uint128_t *)(v253 + 32);
                *(uint64_u *)v292 = v296;
                *(uint32_u *)(v276 + 24) = (uint32_t)(v296 >> 64);
                *(uint32_u *)v293 = v295;
                v297 = *(uint128_t *)(v253 + 48);
                *(uint64_u *)(v276 + 32) = v297;
                *(uint32_u *)(v276 + 40) = (uint32_t)(v297 >> 64);
                *(uint32_u *)(v276 + 44) = v272;
                v279 = cosf(v294);
            }
            v298 = f32_max_x86(v257, v270);
            v299 = v_shuffle32x4(insert128(v255, as_u32(v298), 0, 32), v279, 0, 4, 2, 3);
            *(uint128_u *)(v276 + 112) = v_shuffle32x4(v299, v299, 0, 0, 4, 5);
            *(float_u *)(v276 + 128) = as_f32((uint32_t)v260) - v298;
            *(float_u *)(v276 + 132) = v261 + v298;
        continue_b244:
            v252 = v252 + 1;
            v251 = v251 + 32;
        } while (*(uint64_u *)&local_190[8] != v252);
    }
    v300 = *(uint32_u *)&local_138[40];
    v301 = *(uint32_u *)&local_138[16];
    v302 = *(uint32_u *)&local_308[64];
    v303 = *(ptr_u *)&local_f1[1];
    *(uint32_u *)&local_290[4] = *(uint32_u *)&local_104[4];
    v304 = *(uint32_u *)&local_138[8];
    *(uint32_u *)&local_280[4] = v301;
    *(uint32_u *)&local_2a0[4] = v302;
    *(uint32_u *)&local_238[4] = v304;
    if (v300 != 0) {
        v305 = *(uint64_u *)&local_138[40];
        sub_144fcb2d0(local_218, 64, "Clear Shadow Mask Screen Bounds (%d lights)", (uint32_t)v305);
        v306 = *(ptr_u *)&g_148769ce0;
        v307 = v305 + 63;
        v308 = v306->f0xc70_64 + (uint64_t)((*(uint32_u *)(v306->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148769ce9 << 2)) >> 15) & 0x1ff) * 24;
        v303->f0x12298_64 = v308 + 72;
        v309 = *(ptr_u *)(v306->f0xc60_64 + ((uint64_t)*(uint8_t *)(v308 + 77) << 3));
        v310 = (struct s_1416c8260_89 *)v303->f0x10_64;
        if (v310 != v309) {
            if (v309 == NULL || v310 == NULL) {
                v311 = 0x700002f0ff;
            } else {
                v312 = (void *)v310->f0xe8_64;
                if (v312 == NULL) {
                    v313 = 4113;
                } else {
                    v314 = (void *)v309->f0xe8_64;
                    if (v314 == NULL) {
                        v313 = 4113;
                    } else if (*(uint64_u *)v312 != *(uint64_u *)v314) {
                        v313 = 4113;
                    } else if (v309->f0x108_8 != v310->f0x108_8) {
                        v313 = 4113;
                    } else {
                        v313 = 0;
                    }
                }
                v315 = (void *)v310->f0xf0_64;
                if (v315 == NULL) {
                    v313 = v313 | 0x2022;
                } else {
                    v316 = (void *)v309->f0xf0_64;
                    if (v316 == NULL) {
                        v313 = v313 | 0x2022;
                    } else if (*(uint64_u *)v315 != *(uint64_u *)v316) {
                        v313 = v313 | 0x2022;
                    } else if (v309->f0x109_8 != v310->f0x109_8) {
                        v313 = v313 | 0x2022;
                    }
                }
                v317 = (void *)v310->f0xf8_64;
                if (v317 == NULL) {
                    v313 = v313 | 0x4044;
                } else {
                    v318 = (void *)v309->f0xf8_64;
                    if (v318 == NULL) {
                        v313 = v313 | 0x4044;
                    } else if (*(uint64_u *)v317 != *(uint64_u *)v318) {
                        v313 = v313 | 0x4044;
                    } else if (v309->f0x10a_8 != v310->f0x10a_8) {
                        v313 = v313 | 0x4044;
                    }
                }
                v319 = (void *)v310->f0x100_64;
                if (v319 == NULL) {
                    v320 = v313 | 0x8088;
                    v311 = v320 | 0x20000;
                } else {
                    v321 = (void *)v309->f0x100_64;
                    if (v321 == NULL) {
                        v313 = v313 | 0x8088;
                    } else if (*(uint64_u *)v319 != *(uint64_u *)v321) {
                        v313 = v313 | 0x8088;
                    } else if (v309->f0x10b_8 != v310->f0x10b_8) {
                        v313 = v313 | 0x8088;
                    }
                    v311 = v313 | 0x20000;
                }
            }
            v303->f0x10_64 = (uint64_t)v309;
            v303->f0x20_64 = v303->f0x20_64 | v311;
        }
        v322 = *(uint16_u *)&g_148769d10;
        v323 = v307 >> 6;
        if (v322 != 0) {
            v324 = local_198;
            v325 = (uint64_t)v303 + ((uint64_t)((uint32_t)v322 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v325 != v324) {
                *(uint64_u *)v325 = v324;
                v303->f0x20_64 = v303->f0x20_64 | ((uint64_t)16 << ((uint8_t)v322 & 3));
            }
        }
        v303->f0x121a4_8 = 1;
        sub_140056a20(v303, v323, 1, 1);
        if ((*(uint32_u *)v303->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v303) != 0) {
                v326 = (void *)v303->f0x12198_64;
                while ((*(uint32_u *)v326 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v326, 0, 1);
                }
                sub_140056cb0(v303, __noarg, __noarg);
            }
        }
    }
    v327 = *(ptr_u *)(local_198 + 8);
    if (v327 != NULL) {
        if ((uint16_t)(v327->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v303->f0x121a4_8 = 1;
            *(uint32_u *)local_218 = 0xffffffff;
            *(uint16_u *)&local_218[4] = 0xffff;
            *(uint16_u *)(v249 - 16) = 261;
            sub_144dbce00(v303, 1, v327, local_218, __unset(stack_28));
        }
    }
    v328 = *(uint16_u *)&g_148769cea;
    *(uint8_t *)local_f1 = *(uint8_t *)&g_148769d25;
    if (v328 != 0) {
        v329 = (uint32_t)v328 >> 2;
        v330 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d59c50 + 8) + 40);
        v331 = (uint64_t)v303 + (v329 << 3) + 64;
        if (*(uint64_u *)v331 != v330) {
            *(uint64_u *)v331 = v330;
            v303->f0x20_64 = v303->f0x20_64 | ((uint64_t)1 << ((uint8_t)v328 & 3));
            sub_144d9dcb0(v303, v328, 0);
            *(uint16_u *)((void *)v303 + (v329 << 1) + 0x6200) = 0;
        }
    }
    sub_144fc6a50(v303, 0, 0, 1);
    sub_144fc69b0(v303, 0, 1, 0);
    v303->f0x1237c_8 = 1;
    v303->f0x12522_8 = v303->f0x12522_8 | 0x40;
    v303->f0x121a4_8 = 1;
    v332 = v249 - 16;
    *(uint32_u *)v332 = 255;
    sub_1450a5e80(v303, 0, 0, 0, __unset(stack_28));
    sub_143560910(local_218);
    v333 = *(uint32_u *)local_218;
    sub_143560910(local_218);
    v334 = *(uint32_u *)&local_218[4];
    *(uint64_u *)local_218 = 0;
    *(float_u *)&local_218[8] = (float)v333;
    *(float_u *)&local_218[12] = (float)v334;
    *(uint64_u *)&local_218[16] = 0x3f80000000000000;
    v335 = (void *)v303 + 0x12338;
    if ((((uint128_t)*(uint64_u *)&local_218[16] ^ (uint128_t)v303->f0x12348_64) | (*(uint128_u *)local_218 ^ *(uint128_u *)v335)) != 0) {
        v303->f0x12348_64 = *(uint64_u *)&local_218[16];
        *(uint128_u *)v335 = *(uint128_u *)local_218;
        v303->f0x12520_64 = ((uint32_t)((((uint128_t)v303->f0x12348_64 ^ (uint128_t)v303->f0x123c8_64) | (*(uint128_u *)v335 ^ *(uint128_u *)((void *)v303 + 0x123b8))) != 0) << 27) | (v303->f0x12520_64 & 0xfffffffff7ffffff);
    }
    if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
        sub_140428380(local_218, (uint32_t)v333, (uint32_t)v334);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v336 = *(ptr_u *)*(uint64_u *)&local_258[24];
        v337 = (void *)v336 + 0x12350;
        if (*(uint128_u *)local_218 != *(uint128_u *)v337) {
            *(uint128_u *)v337 = *(uint128_u *)local_218;
            v336->f0x12520_64 = ((uint32_t)(*(uint128_u *)v337 != *(uint128_u *)((void *)v336 + 0x123d0)) << 28) | (v336->f0x12520_64 & 0xffffffffefffffff);
        }
    }
    *(ptr_u *)local_180 = (void *)&g_148769ce0;
    *(ptr_u *)&local_180[8] = v303;
    *(ptr_u *)&local_180[16] = &local_140;
    *(ptr_u *)&local_180[24] = &local_198;
    *(ptr_u *)&local_180[32] = local_138;
    *(ptr_u *)&local_180[40] = &local_220;
    *(ptr_u *)&local_180[48] = local_190;
    v338 = sub_140cca1f0(1);
    v339 = sub_140cca1f0(2);
    *(uint32_u *)&local_138[32] = (uint32_t)sub_140cca1f0(4);
    v340 = (uint32_t)sub_140cca1f0(32);
    v341 = (struct s_1416c8260_96 *)((void * (*)(FD_ANYARGS))sub_143560960)(32);
    v342 = v341->f0x4_32 << 4;
    if (v342 == 0) {
        v343 = v340;
    } else {
        *(uint32_u *)&local_190[8] = v340;
        v344 = (void *)sub_144e319c0(v342, 2, 1);
        memcpy(v344, v341->f0x8_64, v342);
        sub_144e4b670(v344, v342);
        v345 = *(uint16_u *)&g_148769cf4;
        if (v345 != 0) {
            v346 = (uint32_t)v345 >> 2;
            v347 = *(ptr_u *)&local_f1[1];
            *(uint8_t *)(v249 - 8) = 2;
            *(uint64_u *)v332 = 0;
            sub_144d9dcc0(v347, v345, v344, v342, __unset(stack_28), __unset(stack_30));
            sub_144d9dcb0(v347, v345, 0);
            *(uint16_u *)((void *)v347 + (v346 << 1) + 0x6200) = 0;
        }
        *(uint128_t *)&local_218[32] = 0;
        sub_14355d380(local_218);
        v303 = *(ptr_u *)&local_f1[1];
        v348 = (int64_t)*(int32_u *)&g_14a210d14 * 96;
        v349 = *(v256_u *)(g_148769e60 + v348);
        v350 = *(v256_u *)(g_148769e80 + v348);
        v351 = *(v256_u *)(g_148769e90 + v348);
        *(uint128_t *)&local_218[32] = *(uint128_t *)(g_148769e50 + v348);
        *(v256_u *)&local_218[96] = v351;
        *(v256_u *)&local_218[80] = v350;
        *(v256_u *)&local_218[48] = v349;
        v352 = *(uint16_u *)&g_148769d20;
        if (v352 != 0) {
            v353 = (uint32_t)v352 >> 2;
            sub_144da8e20(v303, v352, sub_144e3d460(v303, v352, local_218, 128));
            *(uint16_u *)((void *)v303 + (v353 << 1) + 0x70c0) = 0;
        }
        v343 = *(uint32_u *)&local_190[8];
    }
    v354 = *(uint16_u *)&g_148769d1e;
    *(uint32_u *)local_218 = 0;
    if (v354 != 0) {
        v355 = (uint32_t)v354 >> 2;
        sub_144da8e20(v303, v354, sub_144e3d460(v303, v354, local_218, 4));
        *(uint16_u *)((void *)v303 + (v355 << 1) + 0x70c0) = 0;
    }
    v356 = v249 - 8;
    *(uint32_u *)v356 = 1;
    *(ptr_u *)v332 = (void *)&g_148769f38;
    sub_143560980(local_180, local_238, local_f1, (uint32_t)v338, __unset(stack_28), __unset(stack_30));
    v357 = *(uint32_u *)&local_138[32];
    *(ptr_u *)v332 = (void *)&g_148769f38;
    *(uint32_u *)v356 = 2;
    sub_143560980(local_180, local_290, local_f1, v357, __unset(stack_28), __unset(stack_30));
    *(ptr_u *)v332 = (void *)&g_148769f38;
    *(uint32_u *)v356 = 3;
    sub_143560980(local_180, local_280, local_f1, v343, __unset(stack_28), __unset(stack_30));
    v358 = *(ptr_u *)&local_f1[1];
    *(uint32_u *)v356 = 4;
    *(ptr_u *)v332 = (void *)&g_148769f48;
    sub_143560980(local_180, local_2a0, local_f1, (uint32_t)v339, __unset(stack_28), __unset(stack_30));
    v358->f0x1237c_8 = 0;
    v359 = (struct s_1416c8260_98 *)local_140;
    v360 = (struct s_1416c8260_99 *)v359->f0x8_64;
    if ((v360->f0x10_16 & 0x1f80) != 2432) {
        v361 = *(ptr_u *)&local_138[24];
        if ((uint16_t)(v360->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b307;
        v358->f0x121a4_8 = 1;
        *(uint32_u *)local_218 = 0xffffffff;
        *(uint16_u *)&local_218[4] = 0xffff;
    } else {
        v361 = *(ptr_u *)&local_138[24];
        if ((uint16_t)(v360->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b307;
        *(uint16_u *)&local_218[4] = v359->f0x16_16;
        *(uint32_u *)local_218 = v359->f0x12_32;
        v358->f0x121a4_8 = 1;
    }
    *(uint16_u *)v332 = 259;
    sub_144dbce00(v358, 0, v360, local_218, __unset(stack_28));
L_b307:
    v362 = *(ptr_u *)local_138;
    v363 = (struct s_1416c8260_102 *)v362->f0x8_64;
    if ((v363->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v363->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b313;
        v358->f0x121a4_8 = 1;
        *(uint32_u *)local_218 = 0xffffffff;
        *(uint16_u *)&local_218[4] = 0xffff;
    } else {
        if ((uint16_t)(v363->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b313;
        *(uint16_u *)&local_218[4] = v362->f0x16_16;
        *(uint32_u *)local_218 = v362->f0x12_32;
        v358->f0x121a4_8 = 1;
    }
    *(uint16_u *)v332 = 259;
    sub_144dbce00(v358, 0, v363, local_218, __unset(stack_28));
L_b313:
    v364 = (struct s_1416c8260_103 *)local_220;
    v365 = (struct s_1416c8260_104 *)v364->f0x8_64;
    if ((v365->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v365->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b319;
        v358->f0x121a4_8 = 1;
        *(uint32_u *)local_218 = 0xffffffff;
        *(uint16_u *)&local_218[4] = 0xffff;
    } else {
        if ((uint16_t)(v365->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b319;
        *(uint16_u *)&local_218[4] = v364->f0x16_16;
        *(uint32_u *)local_218 = v364->f0x12_32;
        v358->f0x121a4_8 = 1;
    }
    *(uint16_u *)v332 = 259;
    sub_144dbce00(v358, 0, v365, local_218, __unset(stack_28));
L_b319:
    v366 = *(ptr_u *)local_190;
    v367 = (struct s_1416c8260_106 *)v366->f0x8_64;
    if ((v367->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v367->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b325;
        v358->f0x121a4_8 = 1;
        *(uint32_u *)local_218 = 0xffffffff;
        *(uint16_u *)&local_218[4] = 0xffff;
    } else {
        if ((uint16_t)(v367->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b325;
        *(uint16_u *)&local_218[4] = v366->f0x16_16;
        *(uint32_u *)local_218 = v366->f0x12_32;
        v358->f0x121a4_8 = 1;
    }
    *(uint16_u *)v332 = 259;
    sub_144dbce00(v358, 0, v367, local_218, __unset(stack_28));
L_b325:
    if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v368 = *(ptr_u *)*(uint64_u *)&local_258[24];
        *(uint64_u *)local_218 = 0;
        *(uint64_u *)&local_218[8] = 0x3fff00003fff;
        v369 = (void *)v368 + 0x12350;
        if (*(uint128_t *)local_218 != *(uint128_u *)v369) {
            *(uint128_t *)v369 = *(uint128_t *)local_218;
            v368->f0x12520_64 = ((uint32_t)(*(uint128_u *)v369 != *(uint128_u *)((void *)v368 + 0x123d0)) << 28) | (v368->f0x12520_64 & 0xffffffffefffffff);
        }
    }
    v370 = *(uint16_u *)&g_148769d0e;
    if (v370 != 0) {
        v371 = (uint64_t)v358 + ((uint64_t)((uint32_t)v370 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v371 != (uint64_t)v361) {
            *(ptr_u *)v371 = v361;
            v358->f0x20_64 = v358->f0x20_64 | ((uint64_t)16 << ((uint8_t)v370 & 3));
        }
    }
    v372 = *(ptr_u *)&g_148769ce0;
    v373 = v372->f0xc70_64 + (uint64_t)((*(uint32_u *)(v372->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148769ce9 << 2)) >> 15) & 0x1ff) * 24;
    v358->f0x12298_64 = v373 + 144;
    v374 = *(ptr_u *)(v372->f0xc60_64 + ((uint64_t)*(uint8_t *)(v373 + 149) << 3));
    v375 = (struct s_1416c8260_110 *)v358->f0x10_64;
    if (v375 != v374) {
        if (v374 == NULL || v375 == NULL) {
            v376 = 0x700002f0ff;
        } else {
            v377 = (void *)v375->f0xe8_64;
            if (v377 == NULL) {
                v378 = 4113;
            } else {
                v379 = (void *)v374->f0xe8_64;
                if (v379 == NULL) {
                    v378 = 4113;
                } else if (*(uint64_u *)v377 != *(uint64_u *)v379) {
                    v378 = 4113;
                } else if (v374->f0x108_8 != v375->f0x108_8) {
                    v378 = 4113;
                } else {
                    v378 = 0;
                }
            }
            v380 = (void *)v375->f0xf0_64;
            if (v380 == NULL) {
                v378 = v378 | 0x2022;
            } else {
                v381 = (void *)v374->f0xf0_64;
                if (v381 == NULL) {
                    v378 = v378 | 0x2022;
                } else if (*(uint64_u *)v380 != *(uint64_u *)v381) {
                    v378 = v378 | 0x2022;
                } else if (v374->f0x109_8 != v375->f0x109_8) {
                    v378 = v378 | 0x2022;
                }
            }
            v382 = (void *)v375->f0xf8_64;
            if (v382 == NULL) {
                v378 = v378 | 0x4044;
            } else {
                v383 = (void *)v374->f0xf8_64;
                if (v383 == NULL) {
                    v378 = v378 | 0x4044;
                } else if (*(uint64_u *)v382 != *(uint64_u *)v383) {
                    v378 = v378 | 0x4044;
                } else if (v374->f0x10a_8 != v375->f0x10a_8) {
                    v378 = v378 | 0x4044;
                }
            }
            v384 = (void *)v375->f0x100_64;
            if (v384 == NULL) {
                v385 = v378 | 0x8088;
                v376 = v385 | 0x20000;
            } else {
                v386 = (void *)v374->f0x100_64;
                if (v386 == NULL) {
                    v378 = v378 | 0x8088;
                } else if (*(uint64_u *)v384 != *(uint64_u *)v386) {
                    v378 = v378 | 0x8088;
                } else if (v374->f0x10b_8 != v375->f0x10b_8) {
                    v378 = v378 | 0x8088;
                }
                v376 = v378 | 0x20000;
            }
        }
        v358->f0x10_64 = (uint64_t)v374;
        v358->f0x20_64 = v358->f0x20_64 | v376;
    }
    v387 = *(uint32_u *)(v361->f0x8_64 + 8);
    v358->f0x121a4_8 = 1;
    sub_140056a20(v358, (v387 + 63) >> 6, 1, 1);
    if ((*(uint32_u *)v358->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v358) != 0) {
            v388 = (void *)v358->f0x12198_64;
            while ((*(uint32_u *)v388 & 0xe000000) != 0x2000000) {
                sub_140037a50(v388, 0, 1);
            }
            sub_140056cb0(v358, __noarg, __noarg);
            v361 = *(ptr_u *)&local_138[24];
        }
    }
    v389 = (struct s_1416c8260_111 *)v361->f0x8_64;
    if ((v389->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v389->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b368;
        v358->f0x121a4_8 = 1;
        *(uint32_u *)local_218 = 0xffffffff;
        *(uint16_u *)&local_218[4] = 0xffff;
    } else {
        if ((uint16_t)(v389->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b368;
        *(uint16_u *)&local_218[4] = v361->f0x16_16;
        *(uint32_u *)local_218 = v361->f0x12_32;
        v358->f0x121a4_8 = 1;
    }
    *(uint16_u *)v332 = 259;
    sub_144dbce00(v358, 0, v389, local_218, __unset(stack_28));
L_b368:
    v390 = (uint64_t)*(uint32_u *)&g_148d42238 << 3;
    v391 = *(ptr_u *)(g_148d42130 + v390);
    v392 = *(ptr_u *)(*(uint64_u *)(g_148d42100 + v390) + 40);
    v393 = *(ptr_u *)(*(uint64_u *)(g_148d42120 + v390) + 40);
    *(uint16_u *)&local_180[4] = v391->f0x16_16;
    *(uint32_u *)local_180 = v391->f0x12_32;
    v394 = (struct s_1416c8260_117 *)v391->f0x8_64;
    if (v394 != NULL && (uint16_t)(v394->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v358->f0x121a4_8 = 1;
        v395 = *(uint16_u *)&local_180[4];
        *(uint32_u *)local_218 = *(uint32_u *)local_180;
        *(uint16_u *)&local_218[4] = v395;
        *(uint16_u *)v332 = 261;
        sub_144dbce00(v358, 1, v394, local_218, __unset(stack_28));
    }
    v396 = (struct s_1416c8260_118 *)v392->f0x8_64;
    if ((v396->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v396->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b377;
        v358->f0x121a4_8 = 1;
        *(uint32_u *)local_218 = 0xffffffff;
        *(uint16_u *)&local_218[4] = 0xffff;
    } else {
        if ((uint16_t)(v396->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b377;
        *(uint16_u *)&local_218[4] = v392->f0x16_16;
        *(uint32_u *)local_218 = v392->f0x12_32;
        v358->f0x121a4_8 = 1;
    }
    *(uint16_u *)v332 = 259;
    sub_144dbce00(v358, 0, v396, local_218, __unset(stack_28));
L_b377:
    v397 = *(ptr_u *)&g_148769ce0;
    v398 = v397->f0xc70_64 + (uint64_t)((*(uint32_u *)(v397->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148769ce9 << 2)) >> 15) & 0x1ff) * 24;
    v358->f0x12298_64 = v398 + 96;
    v399 = *(ptr_u *)(v397->f0xc60_64 + ((uint64_t)*(uint8_t *)(v398 + 101) << 3));
    v400 = (struct s_1416c8260_110 *)v358->f0x10_64;
    if (v400 != v399) {
        if (v399 == NULL || v400 == NULL) {
            v401 = 0x700002f0ff;
        } else {
            v402 = (void *)v400->f0xe8_64;
            if (v402 == NULL) {
                v403 = 4113;
            } else {
                v404 = (void *)v399->f0xe8_64;
                if (v404 == NULL) {
                    v403 = 4113;
                } else if (*(uint64_u *)v402 != *(uint64_u *)v404) {
                    v403 = 4113;
                } else if (v399->f0x108_8 != v400->f0x108_8) {
                    v403 = 4113;
                } else {
                    v403 = 0;
                }
            }
            v405 = (void *)v400->f0xf0_64;
            if (v405 == NULL) {
                v403 = v403 | 0x2022;
            } else {
                v406 = (void *)v399->f0xf0_64;
                if (v406 == NULL) {
                    v403 = v403 | 0x2022;
                } else if (*(uint64_u *)v405 != *(uint64_u *)v406) {
                    v403 = v403 | 0x2022;
                } else if (v399->f0x109_8 != v400->f0x109_8) {
                    v403 = v403 | 0x2022;
                }
            }
            v407 = (void *)v400->f0xf8_64;
            if (v407 == NULL) {
                v403 = v403 | 0x4044;
            } else {
                v408 = (void *)v399->f0xf8_64;
                if (v408 == NULL) {
                    v403 = v403 | 0x4044;
                } else if (*(uint64_u *)v407 != *(uint64_u *)v408) {
                    v403 = v403 | 0x4044;
                } else if (v399->f0x10a_8 != v400->f0x10a_8) {
                    v403 = v403 | 0x4044;
                }
            }
            v409 = (void *)v400->f0x100_64;
            if (v409 == NULL) {
                v410 = v403 | 0x8088;
                v401 = v410 | 0x20000;
            } else {
                v411 = (void *)v399->f0x100_64;
                if (v411 == NULL) {
                    v403 = v403 | 0x8088;
                } else if (*(uint64_u *)v409 != *(uint64_u *)v411) {
                    v403 = v403 | 0x8088;
                } else if (v399->f0x10b_8 != v400->f0x10b_8) {
                    v403 = v403 | 0x8088;
                }
                v401 = v403 | 0x20000;
            }
        }
        v358->f0x10_64 = (uint64_t)v399;
        v358->f0x20_64 = v358->f0x20_64 | v401;
    }
    v412 = *(uint16_u *)&g_148769d12;
    if (v412 != 0) {
        v413 = (uint64_t)v358 + ((uint64_t)((uint32_t)v412 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v413 != (uint64_t)v391) {
            *(ptr_u *)v413 = v391;
            v358->f0x20_64 = v358->f0x20_64 | ((uint64_t)16 << ((uint8_t)v412 & 3));
        }
    }
    v414 = *(uint16_u *)&g_148769cee;
    if (v414 != 0) {
        v415 = (uint32_t)v414 >> 2;
        v416 = (uint64_t)v358 + (v415 << 3) + 64;
        if (*(uint64_u *)v416 != (uint64_t)v392) {
            *(ptr_u *)v416 = v392;
            v358->f0x20_64 = v358->f0x20_64 | ((uint64_t)1 << ((uint8_t)v414 & 3));
            sub_144d9dcb0(v358, v414, 0);
            *(uint16_u *)((void *)v358 + (v415 << 1) + 0x6200) = 0;
        }
    }
    v417 = *(uint32_u *)&g_146b531fc;
    v418 = *(uint32_u *)&g_146b531f8;
    *(uint32_u *)local_218 = *(uint64_u *)&local_138[40];
    *(uint32_u *)&local_218[4] = v418;
    *(uint32_u *)&local_218[8] = v417;
    sub_144e89080(v358, local_218, 3, 0);
    v358->f0x121a4_8 = 1;
    sub_140056a20(v358, 1, 1, 1);
    if ((*(uint32_u *)v358->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v358) != 0) {
            v419 = (void *)v358->f0x12198_64;
            while ((*(uint32_u *)v419 & 0xe000000) != 0x2000000) {
                sub_140037a50(v419, 0, 1);
            }
            sub_140056cb0(v358, __noarg, __noarg);
        }
    }
    v420 = (struct s_1416c8260_117 *)v391->f0x8_64;
    if (v420 != NULL && (uint16_t)(v420->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v358->f0x121a4_8 = 1;
        *(uint32_u *)local_218 = 0xffffffff;
        *(uint16_u *)&local_218[4] = 0xffff;
        *(uint16_u *)v332 = 259;
        sub_144dbce00(v358, 0, v420, local_218, __unset(stack_28));
    }
    v421 = (struct s_1416c8260_120 *)v393->f0x8_64;
    if ((v421->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v421->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b420;
        v358->f0x121a4_8 = 1;
        *(uint32_u *)local_218 = 0xffffffff;
        *(uint16_u *)&local_218[4] = 0xffff;
    } else {
        if ((uint16_t)(v421->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b420;
        *(uint16_u *)&local_218[4] = v393->f0x16_16;
        *(uint32_u *)local_218 = v393->f0x12_32;
        v358->f0x121a4_8 = 1;
    }
    *(uint16_u *)v332 = 259;
    sub_144dbce00(v358, 0, v421, local_218, __unset(stack_28));
L_b420:
    sub_144fa7ab0(v358);
    sub_142494a60();
    sub_144f5da20(*(uint32_u *)&local_238[20]);
    return;
}
