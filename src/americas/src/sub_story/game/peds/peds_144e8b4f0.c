#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140057660.h"
#include "americas/src/sub_story/game/physics/physics_140057720.h"
#include "americas/src/sub_story/game/physics/physics_1400577d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400579e0.h"
#include "americas/src/sub_story/game/physics/physics_140057a40.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/physics/physics_140057c00.h"
#include "americas/src/sub_story/game/audio/audio_140057c80.h"
#include "americas/src/sub_story/game/audio/audio_140057f40.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_1400580f0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_1400583c0.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140058470.h"
#include "americas/src/sub_story/game/audio/audio_1400586d0.h"
#include "americas/src/sub_story/game/audio/audio_140058b10.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_1400711d0.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/network/network_14011a080.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/scene/scene_1401e54c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/audio/audio_14032a110.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14037c520.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/task/ai_1403d6380.h"
#include "americas/src/sub_story/game/task/ai_1403d79d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/vfx/vfx_1405249a0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/control/control_14075f700.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/system/system_1408bd070.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/script/script_140c904f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d74bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/scene/scene_141324f70.h"
#include "americas/src/sub_story/game/renderer/renderer_141748ce0.h"
#include "americas/src/sub_story/game/stats/stats_141cacca0.h"
#include "americas/src/sub_story/game/stats/stats_141d96be0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fb1eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142370940.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/renderer/renderer_14261f3f0.h"
#include "americas/src/sub_story/game/camera/camera_142657680.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142742750.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8fb0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d730.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/system/system_144e3bfd0.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99c30.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9e2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/peds/peds_144fe4760.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"
#include "americas/src/sub_story/game/renderer/renderer_1452327e0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145edb8d0.h"

void sub_144e8b4f0(uint64_t a1, uint8_t a2, struct s_144e8b4f0_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint8_t a9)
{
    uint8_t v1, v2, v17, v20, v21, v25, v27, v90, v110, v133, v135, v295;
    struct s_144e8b4f0_32 *v3;
    struct s_144e9a620_0 *v4;
    uint128_t v5, v9, v15, v16, v19, v23, v96, v97, v103, v104, v105, v106, v107, v112, v189, v190, v191,
        v192, v193, v194, v195, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208,
        v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224,
        v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240,
        v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256,
        v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v268, v269, v270, v271, v272, v273,
        v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v292,
        v293, v322, v324, v334, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347,
        v348, v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363,
        v364, v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379,
        v380, v381, v382, v383, v384, v385, v386, v387, v388, v389, v390, v391, v392, v393, v394, v395,
        v396, v397, v398, v399, v400, v401, v402, v403, v404, v405, v406, v407, v408, v409, v410, v411,
        v412, v413, v414, v416, v417, v418, v419, v420, v421, v422, v423, v424, v425, v426, v427, v428,
        v429, v430, v431, v435, v436, v452, v453, v454, v455, v456, v457, v461;
    uint32_t v6, v10, v22, v29, v49, v68, v70, v71, v72, v75, v76, v78, v82, v84, v85, v86, v87, v88,
        v111, v113, v137, v156, v176, v177, v178, v179, v182, v184, v294, v296, v318, v443, v445, v446;
    struct s_144e8b4f0_33 *v7;
    struct s_140057720_0 *v8;
    float v11, v12, v14, v18, v187, v188, v290, v291, v319, v332, v333, v433, v434;
    void *v13, *v28, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45,
        *v46, *v47, *v48, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64,
        *v65, *v66, *v67, *v69, *v91, *v94, *v98, *v101, *v117, *v118, *v119, *v120, *v121, *v122, *v123,
        *v124, *v125, *v126, *v127, *v128, *v129, *v130, *v131, *v132, *v136, *v140, *v141, *v142, *v143,
        *v144, *v145, *v146, *v147, *v148, *v149, *v150, *v151, *v152, *v153, *v154, *v155, *v159, *v160,
        *v161, *v162, *v163, *v164, *v165, *v166, *v167, *v168, *v169, *v170, *v171, *v172, *v173, *v174,
        *v300, *v301, *v302, *v303, *v304, *v305, *v306, *v307, *v308, *v309, *v310, *v311, *v312, *v313,
        *v314, *v315, *v331, *v335, *v441, *v447, *v450;
    int8_t v24;
    uint64_t v26, v30, v31, v50, v51, v73, v74, v77, v80, v93, v100, v114, v115, v116, v138, v139, v157,
        v158, v175, v180, v181, v183, v186, v297, v298, v299, v317, v321, v323, v325, v326, v328, v329,
        v415, v438, v439, v442, v449, v460;
    struct s_144e8b4f0_35 *v79;
    uint16_t v81, v440;
    struct s_144e8b4f0_36 *v83;
    bool v89;
    v256_t v92, v95, v99, v102, v108, v109, v448, v451, v458, v459;
    struct s_144e8b4f0_43 *v134, *v327, *v330, *v432, *v437;
    struct s_144e8b4f0_39 *v185;
    int32_t v196;
    struct s_144e8b4f0_40 *v267;
    struct s_144e8b4f0_41 *v289;
    struct s_144e8b4f0_44 *v316;
    struct s_144e8b4f0_45 *v320;
    struct s_144e8b4f0_46 *v444;
    uint32_t local_3d8;
    uint8_t local_3d4[4];
    uint64_t local_3d0;
    uint64_t local_3c8;
    uint64_t local_3c0;
    uint8_t local_3b8[16];
    uint8_t local_3a8[140];
    uint8_t local_31c[36];
    uint8_t local_2f8[280];
    uint8_t local_1dc[4];
    uint8_t local_1d8[64];
    uint8_t local_198[112];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a8;
    v2 = a7;
    v3 = (struct s_144e8b4f0_32 *)sub_145310cd0(a1);
    if (v2 != 0 || v1 != 0) {
        v4 = (struct s_144e9a620_0 *)v3->f0xe0_64;
    } else {
        v4 = NULL;
    }
    v5 = a6;
    v6 = a3->f0xc_32;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        if (__builtin_expect(!!((a2 & 2) != 0), 1)) {
            return;
        }
        if ((uint8_t)sub_144e8f2f0(v3, &g_1499ab830) != 0) {
            return;
        }
        v7 = (struct s_144e8b4f0_33 *)sub_140057970(a3->f0x0_32);
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            return;
        }
        if ((uint8_t)sub_140057660(v7->f0x4_32, (void *)v7 + 88, v5, v4) == 0) {
            return;
        }
        v8 = (struct s_140057720_0 *)sub_144e258f0(v3);
        ((__regs_t (*)(FD_ANYARGS))sub_144e8db70)(v7->f0x68_32,   &v9);
        v10 = a3->f0x2c_32;
        if (v10 == 0) {
            return;
        }
        v11 = v7->f0x6c_f32;
        v12 = v7->f0x5c_f32;
        v13 = (void *)a3->f0x30_64;
        *(ptr_u *)&local_3a8[120] = v13 + ((uint64_t)v10 << 6);
        v14 = v12 * v12;
        v15 = rcpps(u128(0x477fff00477fff00, 0x477fff00477fff00));
        v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v11), (uint128_t)as_u32(v11), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = a9 ^ 1;
        v18 = as_f32((uint32_t)v16) * as_f32((uint32_t)v9);
        __unknown("unlifted vcvtps2ph",   0,   &v19);
        *(uint8_t *)local_3d4 = v17;
        *(uint128_t *)&local_31c[20] = v19;
        v20 = v2;
        v21 = v1;
        v22 = a4;
        v23 = insert128(v16, as_u32(v18 * 0.01f), 0, 32);
        for (;;) {
            sub_140057720(v8, *(uint32_u *)(v13 + 36), local_31c, local_1dc);
            v24 = a3->f0x38_8;
            if (v24 <= -1 && 0.0f >= *(float_u *)local_31c) break;
            if ((v24 & 0x70) != 0) {
                sub_1400577d0(v3, *(uint32_u *)(v13 + 32), local_2f8, local_3a8);
                v25 = a3->f0x38_8;
                if ((v25 & 0x10) != 0 && *(uint8_t *)local_2f8 != 1) break;
                if ((v25 & 0x20) != 0 && *(uint8_t *)local_2f8 != 0) break;
                if ((v25 & 0x40) != 0 && *(uint8_t *)local_3a8 != 0) break;
            }
            if (__builtin_expect(!!(v20 != 0), 1)) {
                if (a9 == 0) goto L_b18;
                if ((v3->f0x15e_8 & 8) == 0) break;
                v26 = v3->f0x110_64;
                local_3d0 = v26;
                if (v26 == 0) break;
                *(uint128_t *)local_1d8 = 0;
                sub_144fd9dd0(local_3a8, sub_14023cb90());
                v27 = v7->f0x120_8;
                local_3c0 = (uint64_t)v8;
                if (__builtin_expect(!!(v27 == 1), 0)) {
                    sub_140058810(local_2f8, v23, *(uint16_u *)(local_3d0 + 152));
                    sub_144e90710(local_1d8, local_2f8);
                    v28 = *(ptr_u *)&local_2f8[8];
                    v29 = *(uint32_u *)local_2f8;
                    if (v29 != 0) {
                        v30 = ((uint64_t)v29 << 4) + ((uint64_t)v29 << 6);
                        v31 = 0;
                        do {
                            v32 = v28 + v31;
                            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                                *(uint8_t *)v32 = 128;
                            }
                            v33 = v32 + 1;
                            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                                *(uint8_t *)v33 = 128;
                            }
                            v34 = v32 + 2;
                            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                                *(uint8_t *)v34 = 128;
                            }
                            v35 = v32 + 3;
                            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                                *(uint8_t *)v35 = 128;
                            }
                            v36 = v32 + 4;
                            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                                *(uint8_t *)v36 = 128;
                            }
                            v37 = v32 + 5;
                            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                                *(uint8_t *)v37 = 128;
                            }
                            v38 = v32 + 6;
                            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                                *(uint8_t *)v38 = 128;
                            }
                            v39 = v32 + 7;
                            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                                *(uint8_t *)v39 = 128;
                            }
                            v40 = v32 + 8;
                            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                                *(uint8_t *)v40 = 128;
                            }
                            v41 = v32 + 9;
                            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                                *(uint8_t *)v41 = 128;
                            }
                            v42 = v32 + 10;
                            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                                *(uint8_t *)v42 = 128;
                            }
                            v43 = v32 + 11;
                            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                                *(uint8_t *)v43 = 128;
                            }
                            v44 = v32 + 12;
                            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                                *(uint8_t *)v44 = 128;
                            }
                            v45 = v32 + 13;
                            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                                *(uint8_t *)v45 = 128;
                            }
                            v46 = v32 + 14;
                            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                                *(uint8_t *)v46 = 128;
                            }
                            v47 = v32 + 15;
                            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                                *(uint8_t *)v47 = 128;
                            }
                            v31 = v31 + 80;
                        } while (v30 != v31);
                        v28 = *(ptr_u *)&local_2f8[8];
                    }
                    *(uint32_u *)&local_2f8[4] = 0;
                    if (v28 != NULL) {
                        sub_144d9c130(v28);
                    }
                } else {
                    sub_144e913e0(local_2f8, v23, *(uint16_u *)(local_3d0 + 152), v3);
                    sub_144e90710(local_1d8, local_2f8);
                    v48 = *(ptr_u *)&local_2f8[8];
                    v49 = *(uint32_u *)local_2f8;
                    if (__builtin_expect(!!(v49 != 0), 0)) {
                        v50 = ((uint64_t)v49 << 4) + ((uint64_t)v49 << 6);
                        v51 = 0;
                        do {
                            v52 = v48 + v51;
                            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                                *(uint8_t *)v52 = 128;
                            }
                            v53 = v52 + 1;
                            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                                *(uint8_t *)v53 = 128;
                            }
                            v54 = v52 + 2;
                            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                                *(uint8_t *)v54 = 128;
                            }
                            v55 = v52 + 3;
                            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                                *(uint8_t *)v55 = 128;
                            }
                            v56 = v52 + 4;
                            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                                *(uint8_t *)v56 = 128;
                            }
                            v57 = v52 + 5;
                            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                                *(uint8_t *)v57 = 128;
                            }
                            v58 = v52 + 6;
                            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                                *(uint8_t *)v58 = 128;
                            }
                            v59 = v52 + 7;
                            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                                *(uint8_t *)v59 = 128;
                            }
                            v60 = v52 + 8;
                            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                                *(uint8_t *)v60 = 128;
                            }
                            v61 = v52 + 9;
                            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                                *(uint8_t *)v61 = 128;
                            }
                            v62 = v52 + 10;
                            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                                *(uint8_t *)v62 = 128;
                            }
                            v63 = v52 + 11;
                            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                                *(uint8_t *)v63 = 128;
                            }
                            v64 = v52 + 12;
                            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                                *(uint8_t *)v64 = 128;
                            }
                            v65 = v52 + 13;
                            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                                *(uint8_t *)v65 = 128;
                            }
                            v66 = v52 + 14;
                            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                                *(uint8_t *)v66 = 128;
                            }
                            v67 = v52 + 15;
                            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                                *(uint8_t *)v67 = 128;
                            }
                            v51 = v51 + 80;
                        } while (v50 != v51);
                        v48 = *(ptr_u *)&local_2f8[8];
                    }
                    *(uint32_u *)&local_2f8[4] = 0;
                    if (v48 != NULL) {
                        sub_144d9c130(v48);
                    }
                }
                sub_144fd9d80(*(uint64_u *)local_3a8);
                v68 = *(uint32_u *)local_1d8;
                v69 = *(ptr_u *)&local_1d8[8];
                local_3d8 = v22;
                v70 = v68 << 4;
                if (v70 == 0) {
                    v71 = 0;
                } else {
                    v71 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v69 + (uint64_t)(v71 >> 4) * 80 + (v71 & 0xf)))) break;
                        v72 = v71 + 1;
                        if (v70 == v72) {
                            v71 = v70;
                            break;
                        }
                        v71 = v72;
                    }
                }
                local_3c8 = (uint64_t)v3;
                v73 = (uint64_t)v70 * 5;
                v74 = (uint64_t)(v71 >> 4) * 80 + ((uint64_t)(v71 & 0xf) << 2);
                if (v74 == v73) {
                    v75 = v68;
                } else {
                    v76 = *(uint128_t *)&local_31c[20];
                    *(uint64_u *)&local_31c[4] = v73 + 16;
                    *(uint32_u *)local_3b8 = v76;
                    v77 = v74 + 16;
                    do {
                        v78 = *(uint32_u *)(v69 + v77);
                        v79 = (struct s_144e8b4f0_35 *)local_3c8;
                        v80 = ((uint64_t)v78 << 6) + *(uint64_u *)(local_3d0 + 144);
                        v81 = *(uint32_u *)local_3b8;
                        *(v256_u *)&local_3a8[28] = v256(0, 0, 0, 0);
                        *(v256_u *)local_3a8 = v256(0, 0, 0, 0);
                        *(uint16_u *)&local_3a8[60] = v81;
                        *(uint16_u *)&local_3a8[62] = 0;
                        if (v78 < v79->f0x128_16) {
                            v82 = *(uint32_u *)(v79->f0x120_64 + ((uint64_t)v78 << 2));
                            if (v82 != 0x1ffff) {
                                v83 = *(ptr_u *)&g_14abbe2e8;
                                v84 = v82 & 0xfffe0000;
                                v85 = v82 & 0x1ffff;
                                v86 = *(uint32_u *)(v83->f0x28_64 + ((uint64_t)v85 << 2));
                                v87 = ~v86 & v83->f0x30_32;
                                v88 = v86 & 0x7fe0000;
                                v89 = v88 == v84;
                                v90 = v87 == 0;
                                if (v87 != 0 || v88 != v84) {
                                    if ((v90 & v89) == 1) {
                                        v91 = (void *)v83->f0x0_64;
                                        if (v91 != NULL) {
                                            v92 = *(v256_u *)v80;
                                            v93 = v85 * v83->f0x8_32;
                                            *(v256_u *)&local_3a8[32] = *(v256_u *)(v80 + 32);
                                            *(v256_u *)local_3a8 = v92;
                                            v94 = v91 + v93;
                                            v95 = *(v256_u *)(v94 + 64);
                                            *(v256_u *)&local_2f8[16] = *(v256_u *)(v94 + 80);
                                            *(v256_u *)local_2f8 = v95;
                                            v96 = *(uint128_t *)(v94 + 112);
                                            v97 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v96, v96, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            *(uint128_t *)&local_2f8[48] = v_fmuladd32x4(v_shuffle64x2(v97, v97, 1, 3), 0x4200000042000000, v96);
                                            sub_144f14830(local_3a8, local_2f8);
                                            v80 = (uint64_t)local_3a8;
                                        }
                                    }
                                } else {
                                    v98 = (void *)v83->f0x0_64;
                                    if (v98 != NULL) {
                                        v99 = *(v256_u *)v80;
                                        v100 = v85 * v83->f0x8_32;
                                        *(v256_u *)&local_3a8[32] = *(v256_u *)(v80 + 32);
                                        *(v256_u *)local_3a8 = v99;
                                        v101 = v98 + v100;
                                        v102 = *(v256_u *)(v101 + 64);
                                        *(v256_u *)&local_2f8[16] = *(v256_u *)(v101 + 80);
                                        *(v256_u *)local_2f8 = v102;
                                        v103 = *(uint128_t *)(v101 + 112);
                                        v104 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v103, v103, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        *(uint128_t *)&local_2f8[48] = v_fmuladd32x4(v_shuffle64x2(v104, v104, 1, 3), 0x4200000042000000, v103);
                                        sub_144f14830(local_3a8, local_2f8);
                                        v80 = (uint64_t)local_3a8;
                                    }
                                }
                            }
                        }
                        sub_144d9d730(v80, local_198);
                        v105 = v_fsub32x4(*(uint128_t *)a5, *(uint128_u *)&local_198[48]);
                        v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
                        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                        if (v14 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7)))) {
                            if ((uint8_t)sub_140057810(local_3c8, v78) == 0) {
                                v108 = *(v256_u *)local_198;
                                v109 = *(v256_u *)&local_198[32];
                                v110 = *(uint8_t *)local_3d4;
                                *(uint64_u *)local_2f8 = local_3c8;
                                *(ptr_u *)&local_2f8[8] = a3;
                                *(ptr_u *)&local_2f8[16] = v13;
                                *(uint64_u *)&local_2f8[24] = v80;
                                *(v256_u *)&local_2f8[64] = v109;
                                *(v256_u *)&local_2f8[32] = v108;
                                v111 = local_3d8;
                                v112 = v_shuffle32x4((uint128_t)*(uint32_u *)(v80 + 48), (uint128_t)*(uint32_u *)(v80 + 56), 0, 4, 2, 3);
                                *(uint128_t *)&local_2f8[96] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v112, v112, 0, 0, 5, 4));
                                *(uint32_u *)&local_2f8[112] = v111;
                                *(uint32_u *)&local_2f8[116] = v78;
                                *(uint8_t *)&local_2f8[120] = v110;
                                *(uint8_t *)&local_2f8[121] = 0;
                                *(uint32_u *)&local_2f8[124] = 0x42c80000;
                                sub_144e8de60(local_2f8);
                            }
                        }
                        if (v71 == v70) {
                            v113 = v70;
                            goto continue_b28;
                        }
                        v113 = v71 + 1;
                        for (;;) {
                            if (v113 >= v70) {
                                if (v113 == v70) {
                                    v113 = v70;
                                    break;
                                }
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v69 + (uint64_t)(v113 >> 4) * 80 + (v113 & 0xf)))) break;
                            v113 = v113 + 1;
                        }
                    continue_b28:
                        v71 = v113;
                        v77 = (uint64_t)(v113 >> 4) * 80 + ((uint64_t)(v113 & 0xf) << 2) + 16;
                    } while (v77 != *(uint64_u *)&local_31c[4]);
                    v75 = *(uint32_u *)local_1d8;
                    v69 = *(ptr_u *)&local_1d8[8];
                }
                v21 = a8;
                v3 = (struct s_144e8b4f0_32 *)local_3c8;
                v8 = (struct s_140057720_0 *)local_3c0;
                if (v75 == 0) {
                    v22 = local_3d8;
                } else {
                    v22 = local_3d8;
                    v114 = v75;
                    v115 = (v114 << 4) + (v114 << 6);
                    v116 = 0;
                    do {
                        v117 = v69 + v116;
                        if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                            *(uint8_t *)v117 = 128;
                        }
                        v118 = v117 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                            *(uint8_t *)v118 = 128;
                        }
                        v119 = v117 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                            *(uint8_t *)v119 = 128;
                        }
                        v120 = v117 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                            *(uint8_t *)v120 = 128;
                        }
                        v121 = v117 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                            *(uint8_t *)v121 = 128;
                        }
                        v122 = v117 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                            *(uint8_t *)v122 = 128;
                        }
                        v123 = v117 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                            *(uint8_t *)v123 = 128;
                        }
                        v124 = v117 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                            *(uint8_t *)v124 = 128;
                        }
                        v125 = v117 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                            *(uint8_t *)v125 = 128;
                        }
                        v126 = v117 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                            *(uint8_t *)v126 = 128;
                        }
                        v127 = v117 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                            *(uint8_t *)v127 = 128;
                        }
                        v128 = v117 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                            *(uint8_t *)v128 = 128;
                        }
                        v129 = v117 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                            *(uint8_t *)v129 = 128;
                        }
                        v130 = v117 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                            *(uint8_t *)v130 = 128;
                        }
                        v131 = v117 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                            *(uint8_t *)v131 = 128;
                        }
                        v132 = v117 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                            *(uint8_t *)v132 = 128;
                        }
                        v116 = v116 + 80;
                    } while (v115 != v116);
                    v69 = *(ptr_u *)&local_1d8[8];
                }
                *(uint32_u *)&local_1d8[4] = 0;
            } else {
                if (__builtin_expect(!!(v21 == 0), 0)) {
                    v133 = *(uint8_t *)local_3d4;
                    *(ptr_u *)local_2f8 = v3;
                    *(ptr_u *)&local_2f8[8] = a3;
                    *(ptr_u *)&local_2f8[16] = v13;
                    *(uint64_u *)&local_2f8[24] = 0;
                    *(uint64_u *)&local_2f8[32] = 0x3f800000;
                    *(uint64_u *)&local_2f8[40] = 0;
                    *(uint64_u *)&local_2f8[48] = 0x3f80000000000000;
                    *(uint64_u *)&local_2f8[56] = 0;
                    *(uint64_u *)&local_2f8[64] = 0;
                    *(uint64_u *)&local_2f8[72] = 0x3f800000;
                    *(uint128_t *)&local_2f8[80] = 0;
                    *(uint64_u *)&local_2f8[96] = 0x3f8000003f800000;
                    *(uint64_u *)&local_2f8[104] = 0x3f8000003f800000;
                    *(uint32_u *)&local_2f8[112] = v22;
                    *(uint32_u *)&local_2f8[116] = 0xffffffff;
                    *(uint8_t *)&local_2f8[120] = v133;
                    *(uint8_t *)&local_2f8[121] = 0;
                    *(float_u *)&local_2f8[124] = v18;
                    sub_144e8de60(local_2f8);
                    goto L_b18;
                }
                if (a9 == 0) goto L_b18;
                v134 = (struct s_144e8b4f0_43 *)v3->f0x110_64;
                *(uint128_t *)local_3a8 = 0;
                sub_144fd9dd0(local_198, sub_14023cb90());
                v135 = v7->f0x120_8;
                local_3d8 = v22;
                local_3c8 = (uint64_t)v3;
                local_3c0 = (uint64_t)v8;
                local_3d0 = (uint64_t)v134;
                if (__builtin_expect(!!(v135 == 1), 0)) {
                    sub_140058810(local_2f8, v23, v134->f0x180_16);
                    sub_144e90710(local_3a8, local_2f8);
                    v136 = *(ptr_u *)&local_2f8[8];
                    v137 = *(uint32_u *)local_2f8;
                    if (v137 != 0) {
                        v138 = ((uint64_t)v137 << 4) + ((uint64_t)v137 << 6);
                        v139 = 0;
                        for (;;) {
                            v140 = v136 + v139;
                            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                                *(uint8_t *)v140 = 128;
                            }
                            v141 = v140 + 1;
                            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                                *(uint8_t *)v141 = 128;
                            }
                            v142 = v140 + 2;
                            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                                *(uint8_t *)v142 = 128;
                            }
                            v143 = v140 + 3;
                            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                                *(uint8_t *)v143 = 128;
                            }
                            v144 = v140 + 4;
                            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                                *(uint8_t *)v144 = 128;
                            }
                            v145 = v140 + 5;
                            if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                                *(uint8_t *)v145 = 128;
                            }
                            v146 = v140 + 6;
                            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                                *(uint8_t *)v146 = 128;
                            }
                            v147 = v140 + 7;
                            if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                                *(uint8_t *)v147 = 128;
                            }
                            v148 = v140 + 8;
                            if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                                *(uint8_t *)v148 = 128;
                            }
                            v149 = v140 + 9;
                            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                                *(uint8_t *)v149 = 128;
                            }
                            v150 = v140 + 10;
                            if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                                *(uint8_t *)v150 = 128;
                            }
                            v151 = v140 + 11;
                            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                                *(uint8_t *)v151 = 128;
                            }
                            v152 = v140 + 12;
                            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                                *(uint8_t *)v152 = 128;
                            }
                            v153 = v140 + 13;
                            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                                *(uint8_t *)v153 = 128;
                            }
                            v154 = v140 + 14;
                            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                                *(uint8_t *)v154 = 128;
                            }
                            v155 = v140 + 15;
                            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                                *(uint8_t *)v155 = 128;
                            }
                            v139 = v139 + 80;
                            if (v138 == v139) break;
                        }
                        v136 = *(ptr_u *)&local_2f8[8];
                    }
                } else {
                    sub_144e913e0(local_2f8, v23, v134->f0x180_16, v3);
                    sub_144e90710(local_3a8, local_2f8);
                    v136 = *(ptr_u *)&local_2f8[8];
                    v156 = *(uint32_u *)local_2f8;
                    if (__builtin_expect(!!(v156 != 0), 0)) {
                        v157 = ((uint64_t)v156 << 4) + ((uint64_t)v156 << 6);
                        v158 = 0;
                        do {
                            v159 = v136 + v158;
                            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                                *(uint8_t *)v159 = 128;
                            }
                            v160 = v159 + 1;
                            if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                                *(uint8_t *)v160 = 128;
                            }
                            v161 = v159 + 2;
                            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                                *(uint8_t *)v161 = 128;
                            }
                            v162 = v159 + 3;
                            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                                *(uint8_t *)v162 = 128;
                            }
                            v163 = v159 + 4;
                            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                                *(uint8_t *)v163 = 128;
                            }
                            v164 = v159 + 5;
                            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                                *(uint8_t *)v164 = 128;
                            }
                            v165 = v159 + 6;
                            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                                *(uint8_t *)v165 = 128;
                            }
                            v166 = v159 + 7;
                            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                                *(uint8_t *)v166 = 128;
                            }
                            v167 = v159 + 8;
                            if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                                *(uint8_t *)v167 = 128;
                            }
                            v168 = v159 + 9;
                            if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                                *(uint8_t *)v168 = 128;
                            }
                            v169 = v159 + 10;
                            if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                                *(uint8_t *)v169 = 128;
                            }
                            v170 = v159 + 11;
                            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                                *(uint8_t *)v170 = 128;
                            }
                            v171 = v159 + 12;
                            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                                *(uint8_t *)v171 = 128;
                            }
                            v172 = v159 + 13;
                            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                                *(uint8_t *)v172 = 128;
                            }
                            v173 = v159 + 14;
                            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                                *(uint8_t *)v173 = 128;
                            }
                            v174 = v159 + 15;
                            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                                *(uint8_t *)v174 = 128;
                            }
                            v158 = v158 + 80;
                        } while (v157 != v158);
                        v136 = *(ptr_u *)&local_2f8[8];
                    }
                }
                *(uint32_u *)&local_2f8[4] = 0;
                if (v136 != NULL) {
                    sub_144d9c130(v136);
                }
                v175 = *(uint64_u *)local_198;
                *(ptr_u *)&local_2f8[272] = v7;
                sub_144fd9d80(v175);
                v176 = *(uint32_u *)local_3a8;
                v69 = *(ptr_u *)&local_3a8[8];
                v177 = v176 << 4;
                if (v177 == 0) {
                    v178 = 0;
                } else {
                    v178 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v69 + (uint64_t)(v178 >> 4) * 80 + (v178 & 0xf)))) break;
                        v179 = v178 + 1;
                        if (v177 == v179) {
                            v178 = v177;
                            break;
                        }
                        v178 = v179;
                    }
                }
                v180 = (uint64_t)v177 * 5;
                v181 = (uint64_t)(v178 >> 4) * 80 + ((uint64_t)(v178 & 0xf) << 2);
                if (v181 == v180) {
                    v182 = v176;
                } else {
                    *(float_u *)&local_3a8[132] = v14;
                    *(uint32_u *)&local_3a8[128] = v23;
                    *(float_u *)&local_3a8[136] = v18;
                    *(uint64_u *)&local_31c[4] = v180 + 16;
                    v183 = v181 + 16;
                    do {
                        v184 = *(uint32_u *)(v69 + v183);
                        v185 = *(ptr_u *)(local_3c8 + 272);
                        v186 = *(uint64_u *)(local_3d0 + 376) + ((uint64_t)v184 << 4);
                        v187 = as_f32((uint32_t)*(uint128_t *)((void *)v185 + 160));
                        v188 = v185->f0xa4_f32 - v187;
                        if (!(v188 > 0.0f)) {
                            v189 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        } else {
                            v190 = (uint128_t)as_u32(f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)(v186 + 11), 0.003921569f * v188, v187));
                            v189 = v_shuffle32x4(v190, v190, 0, 0, 0, 0);
                        }
                        v191 = *(uint128_t *)((void *)v185 + 128);
                        v192 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x477fff00477fff00, 0x477fff00477fff00), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v186, *(uint16_u *)(v186 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100)))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(*(uint128_t *)((void *)v185 + 144), v191), v191);
                        local_128 = *(uint16_u *)(v186 + 6);
                        sub_144e8dc10(&local_128, local_2f8);
                        v193 = v_fsub32x4(*(uint128_t *)a5, v192);
                        v194 = v_shuffle32x4(v_fmul32x4(v193, v193), 0, 0, 1, 2, 7);
                        v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
                        if (v14 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7)))) {
                            v196 = *(uint8_t *)(v186 + 13);
                            v197 = *(uint128_t *)local_2f8;
                            *(uint128_t *)&local_198[64] = *(uint128_t *)&local_2f8[16];
                            v198 = *(uint128_t *)&local_2f8[32];
                            *(uint64_u *)&local_198[96] = 0x200000002;
                            *(uint64_u *)&local_198[104] = 0x200000002;
                            *(uint128_t *)&local_2f8[256] = v198;
                            v199 = insert128(0x3b808081, as_u32((float)v196 * 0.08726646f), 0, 32);
                            v200 = v_shuffle32x4(v199, v199, -1, -1, 4, -1);
                            v201 = v_ftosi_rtz32x4(v_fmuladd32x4(v200, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                            v202 = v_sitof32x4(v201);
                            v203 = v201 & u128(0x100000001, 0x100000001);
                            *(uint64_u *)local_3b8 = 0x100000001;
                            *(uint64_u *)&local_3b8[8] = 0x100000001;
                            v204 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v202, v_fmuladd32x4(v202, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v200));
                            v205 = v_fmul32x4(v204, v204);
                            v206 = v_fmuladd32x4(v_fmuladd32x4(v205, v_fmuladd32x4(v205, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v205, v204), v204);
                            v207 = v_fmuladd32x4(v205, v_fmuladd32x4(v205, v_fmuladd32x4(v205, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v208 = v_select32x4(v_eq32x4(v203, 0), v206, v207);
                            v209 = v_select32x4(v_sub32x4(0, v203), v206, v207);
                            *(uint64_u *)&local_198[80] = 0x8000000080000000;
                            *(uint64_u *)&local_198[88] = 0x8000000080000000;
                            v210 = v_select32x4(v_eq32x4(v201 & u128(0x200000002, 0x200000002), 0), v208, v208 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v211 = (uint32_t)v210;
                            v212 = v_shuffle32x4(v211, v211, 0, 0, 0, 0);
                            v213 = v_select32x4(v_eq32x4(v_sub32x4(v201, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v209, v209 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v214 = v_shuffle32x4(v_shuffle32x4(v210 ^ u128(0x8000000080000000, 0x8000000080000000), v213, 2, 6, 3, 7), 0, 0, 1, 2, 7);
                            v215 = (uint32_t)v213;
                            v216 = v_shuffle32x4(v215, v215, 0, 0, 0, 0);
                            v217 = *(uint128_t *)&local_198[64];
                            v218 = *(uint128_t *)&local_2f8[256];
                            v219 = v_fmul32x4(v_shuffle32x4(v213, v210, 2, 6, 3, 7), v_shuffle32x4(v210, v213, 1, 1, 5, 4));
                            v220 = v_fmuladd32x4(v_fneg32x4(v212), v214, v_fmul32x4(v219, v216));
                            v221 = v_fmuladd32x4(v214, v216, v_fmul32x4(v219, v212));
                            v222 = (uint32_t)v220;
                            v223 = v_fmuladd32x4(v218, v_shuffle32x4(v220, v220, 2, 2, 6, 6), v_fmuladd32x4(v217, v_shuffle32x4(v220, v220, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v222, v222, 0, 0, 0, 0), v197)));
                            v224 = v_shuffle32x4(v_fmul32x4(v223, v223), 0, 0, 1, 2, 7);
                            v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
                            v226 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
                            v227 = rsqrtps(v226);
                            v228 = v_fmul32x4(v223, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v227, v227), v226), u128(0x3f0000003f000000, 0x3f0000003f000000)), v227, v227));
                            v229 = (uint32_t)v221;
                            v230 = v_shuffle32x4(v228, v228, 1, 2, 4, 7);
                            v231 = v_shuffle32x4(v228, v228, 2, 0, 5, 7);
                            v232 = v_fmuladd32x4(v218, v_shuffle32x4(v221, v221, 2, 2, 6, 6), v_fmuladd32x4(v217, v_shuffle32x4(v221, v221, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v229, v229, 0, 0, 0, 0), v197)));
                            v233 = v_fmuladd32x4(v_fneg32x4(v230), v_shuffle32x4(v232, v232, 2, 0, 5, 7), v_fmul32x4(v231, v_shuffle32x4(v232, v232, 1, 2, 4, 7)));
                            v234 = v_shuffle32x4(v_fmul32x4(v233, v233), 0, 0, 1, 2, 7);
                            v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
                            v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
                            v237 = rsqrtps(v236);
                            v238 = v_fmul32x4(v233, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v237, v237), v236), u128(0x3f0000003f000000, 0x3f0000003f000000)), v237, v237));
                            v239 = v_shuffle32x4(v238, v238, 2, 2, 6, 6);
                            v240 = v239 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v241 = v_fmuladd32x4(v_fneg32x4(v231), v_shuffle32x4(v238, v238, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v238, v238, 2, 0, 5, 7), v230));
                            v242 = v_fcmp_ugt32x4(v_fadd32x4(v240, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v240));
                            v243 = (uint32_t)v241;
                            v244 = v_fmuladd32x4(v_fneg32x4(v238), v238, u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v245 = rsqrtps(v244);
                            v246 = (uint32_t)v228;
                            v247 = rcpps(v239);
                            v248 = v_fmuladd32x4(v_fmuladd32x4(v239, v247, u128(0xbf800000bf800000, 0xbf800000bf800000)), v247, v_fneg32x4(v247));
                            v249 = v_select32x4(v242, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v244) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v245, v245), v244), u128(0x3f0000003f000000, 0x3f0000003f000000)), v245, v245), v244), v228, 1, 3), v_shuffle64x2(v228, v238, 1, 2), 2, 0, 6, 4), v_fmul32x4(v248, v_shuffle32x4(v246, v246, 0, 0, 0, 0)));
                            v250 = rcpps(v249);
                            *(uint128_t *)&local_2f8[256] = v_fcmp_oeq32x4(v249, 0);
                            v251 = v_select32x4(v242, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v241, v238, 1, 3), v238, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v248, v_shuffle32x4(v243, v243, 0, 0, 0, 0)));
                            v252 = *(uint128_t *)&local_198[80];
                            v253 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v250, v249, u128(0xbf800000bf800000, 0xbf800000bf800000))), v250, v250), v251);
                            v254 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v253 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                            v255 = rcpps(v253);
                            v256 = v_select32x4(v254, v_fmuladd32x4(v_fmuladd32x4(v253, v255, u128(0xbf800000bf800000, 0xbf800000bf800000)), v255, v_fneg32x4(v255)), v253);
                            v257 = v_fmul32x4(v256, v256);
                            v258 = v_fmul32x4(v257, v257);
                            v259 = *(uint128_t *)&local_198[96];
                            v260 = v_fmuladd32x4(v_fmuladd32x4(v257, v_fmuladd32x4(v257, v_fmuladd32x4(v257, v_fmuladd32x4(v257, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmul32x4(v_fmul32x4(v258, v258), v256), v_fmuladd32x4(v_fmuladd32x4(v257, v_fmuladd32x4(v257, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fmul32x4(v257, v256), v_fadd32x4(((v253 & v252) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v254, v256)));
                            v261 = v_select32x4(*(uint128_t *)&local_2f8[256], v_select32x4(v_fcmp_olt32x4(0, v251), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v249, 0), v_fadd32x4(v260, v_select32x4(v_fcmp_olt32x4(v251, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v260));
                            v262 = v_shuffle32x4(v_select32x4(v242, v261, (uint128_t)(uint64_t)v_fmul32x4(v239, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v261, 4, 1, 2, -1);
                            v263 = v_fmul32x4(v262, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                            v264 = v_ftosi_rtz32x4(v_fadd32x4(v263, (v263 & v252) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                            v265 = v264 & *(uint128_u *)local_3b8;
                            v266 = v_sitof32x4(v264);
                            v267 = (struct s_144e8b4f0_40 *)local_3c8;
                            *(ptr_u *)local_2f8 = v267;
                            *(ptr_u *)&local_2f8[8] = a3;
                            *(ptr_u *)&local_2f8[16] = v13;
                            *(uint64_u *)&local_2f8[24] = v186;
                            v268 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v266, v_fmuladd32x4(v266, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v262));
                            v269 = v_fmul32x4(v268, v268);
                            v270 = v_fmuladd32x4(v_fmuladd32x4(v269, v_fmuladd32x4(v269, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v269, v268), v268);
                            v271 = v_fmuladd32x4(v269, v_fmuladd32x4(v269, v_fmuladd32x4(v269, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v272 = v_select32x4(v_eq32x4(v265, 0), v270, v271);
                            v273 = v_select32x4(v_sub32x4(0, v265), v270, v271);
                            v274 = v_select32x4(v_eq32x4(v259 & v264, 0), v272, v272 ^ v252);
                            v275 = v274 ^ v252;
                            v276 = (uint32_t)v274;
                            v277 = v_shuffle32x4(v276, v276, 0, 0, 0, 0);
                            v278 = v_select32x4(v_eq32x4(v259 & v_sub32x4(v264, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v273, v273 ^ v252);
                            v279 = v_shuffle32x4(v278, v274, 2, 6, 3, 7);
                            v280 = (uint32_t)v278;
                            v281 = v_shuffle32x4(v280, v280, 0, 0, 0, 0);
                            v282 = (uint32_t)v189;
                            v283 = v_fmul32x4(v279, v_shuffle32x4(v274, v278, 1, 1, 5, 4));
                            v284 = v_fmul32x4(v279, v_shuffle32x4(v278, v275, 1, 1, 5, 4));
                            v285 = v_shuffle32x4(v_shuffle32x4(v275, v278, 2, 6, 3, 7), 0, 0, 1, 2, 7);
                            v286 = v_fmuladd32x4(v285, v281, v_fmul32x4(v283, v277));
                            v287 = v_fmuladd32x4(v_fneg32x4(v277), v285, v_fmul32x4(v283, v281));
                            v288 = v_fmul32x4(0, v284);
                            *(uint128_t *)&local_2f8[32] = v_fmuladd32x4(0, v287, v_fmuladd32x4(0, v286, v_fmul32x4(v284, v_shuffle32x4(v282, v282, 0, 0, 0, 0))));
                            *(uint128_t *)&local_2f8[48] = v_fmuladd32x4(v287, 0, v_fmuladd32x4(v286, v_shuffle32x4(v189, v189, 1, 1, 5, 5), v288));
                            *(uint128_t *)&local_2f8[64] = v_fmuladd32x4(v287, v_shuffle32x4(v189, v189, 2, 2, 6, 6), v_fmuladd32x4(v286, 0, v288));
                            *(uint128_t *)&local_2f8[80] = v192;
                            v289 = (struct s_144e8b4f0_41 *)v267->f0x110_64;
                            v290 = as_f32((uint32_t)*(uint128_t *)((void *)v289 + 160));
                            v291 = v289->f0xa4_f32 - v290;
                            if (!(v291 > 0.0f)) {
                                v292 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                            } else {
                                v293 = (uint128_t)as_u32(f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)(v186 + 11), 0.003921569f * v291, v290));
                                v292 = v_shuffle32x4(v293, v293, 0, 0, 0, 0);
                            }
                            v294 = local_3d8;
                            v295 = *(uint8_t *)local_3d4;
                            *(uint128_t *)&local_2f8[96] = v292;
                            *(uint32_u *)&local_2f8[112] = v294;
                            *(uint32_u *)&local_2f8[116] = v184;
                            *(uint8_t *)&local_2f8[120] = v295;
                            *(uint8_t *)&local_2f8[121] = 0;
                            *(uint32_u *)&local_2f8[124] = 0x42c80000;
                            sub_144e8de60(local_2f8);
                            v14 = *(float_u *)&local_3a8[132];
                            v23 = *(uint32_u *)&local_3a8[128];
                        }
                        v18 = *(float_u *)&local_3a8[136];
                        if (v178 == v177) {
                            v296 = v177;
                            goto continue_b46;
                        }
                        v296 = v178 + 1;
                        for (;;) {
                            if (v296 >= v177) {
                                if (__builtin_expect(!!(v296 == v177), 1)) {
                                    v296 = v177;
                                    break;
                                }
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v69 + (uint64_t)(v296 >> 4) * 80 + (v296 & 0xf)))) break;
                            v296 = v296 + 1;
                        }
                    continue_b46:
                        v183 = (uint64_t)(v296 >> 4) * 80 + ((uint64_t)(v296 & 0xf) << 2) + 16;
                        v178 = v296;
                    } while (v183 != *(uint64_u *)&local_31c[4]);
                    v182 = *(uint32_u *)local_3a8;
                    v69 = *(ptr_u *)&local_3a8[8];
                }
                v3 = (struct s_144e8b4f0_32 *)local_3c8;
                v7 = *(ptr_u *)&local_2f8[272];
                if (v182 == 0) {
                    v8 = (struct s_140057720_0 *)local_3c0;
                    v22 = local_3d8;
                } else {
                    v22 = local_3d8;
                    v8 = (struct s_140057720_0 *)local_3c0;
                    v297 = v182;
                    v298 = (v297 << 4) + (v297 << 6);
                    v299 = 0;
                    do {
                        v300 = v69 + v299;
                        if (!sub_overflow_s8(0, *(uint8_t *)v300)) {
                            *(uint8_t *)v300 = 128;
                        }
                        v301 = v300 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v301)) {
                            *(uint8_t *)v301 = 128;
                        }
                        v302 = v300 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v302)) {
                            *(uint8_t *)v302 = 128;
                        }
                        v303 = v300 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v303)) {
                            *(uint8_t *)v303 = 128;
                        }
                        v304 = v300 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v304)) {
                            *(uint8_t *)v304 = 128;
                        }
                        v305 = v300 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v305)) {
                            *(uint8_t *)v305 = 128;
                        }
                        v306 = v300 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v306)) {
                            *(uint8_t *)v306 = 128;
                        }
                        v307 = v300 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v307)) {
                            *(uint8_t *)v307 = 128;
                        }
                        v308 = v300 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v308)) {
                            *(uint8_t *)v308 = 128;
                        }
                        v309 = v300 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v309)) {
                            *(uint8_t *)v309 = 128;
                        }
                        v310 = v300 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v310)) {
                            *(uint8_t *)v310 = 128;
                        }
                        v311 = v300 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v311)) {
                            *(uint8_t *)v311 = 128;
                        }
                        v312 = v300 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v312)) {
                            *(uint8_t *)v312 = 128;
                        }
                        v313 = v300 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v313)) {
                            *(uint8_t *)v313 = 128;
                        }
                        v314 = v300 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v314)) {
                            *(uint8_t *)v314 = 128;
                        }
                        v315 = v300 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v315)) {
                            *(uint8_t *)v315 = 128;
                        }
                        v299 = v299 + 80;
                    } while (v298 != v299);
                    v69 = *(ptr_u *)&local_3a8[8];
                }
                *(uint32_u *)&local_3a8[4] = 0;
            }
            if (v69 == NULL) {
                v20 = a7;
            } else {
                sub_144d9c130(v69);
                v20 = a7;
            }
        L_b18:
            v13 = v13 + 64;
            if ((uint64_t)v13 == *(uint64_u *)&local_3a8[120]) break;
        }
    } else {
        if (__builtin_expect(!!(v6 != 7), 0)) {
            return;
        }
        v316 = (struct s_144e8b4f0_44 *)sub_1403d7e00(a3->f0x0_32);
        if (v316 == NULL) {
            return;
        }
        if ((uint8_t)sub_140057660(v316->f0x4_32, (void *)v316 + 88, v5, v4) == 0) {
            return;
        }
        sub_144f414d0(local_2f8);
        v317 = sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0);
        *(ptr_u *)local_3b8 = a3;
        v318 = a3->f0x2c_32;
        local_3d0 = v317;
        if (v318 == 0) {
            return;
        }
        v319 = v316->f0x5c_f32;
        v320 = *(ptr_u *)local_3b8;
        v321 = (uint64_t)v318 << 6;
        __unknown("unlifted vcvtps2ph",   0,   &v322);
        v323 = v320->f0x30_64;
        v324 = rcpps(u128(0x477fff00477fff00, 0x477fff00477fff00));
        v325 = v321 + v323;
        *(float_u *)local_3d4 = v319 * v319;
        *(uint32_u *)&local_3a8[120] = v322;
        *(uint128_t *)&local_31c[4] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v324), u128(0x477fff00477fff00, 0x477fff00477fff00), u128(0x3f8000003f800000, 0x3f8000003f800000)), v324, v324);
        do {
            if (a7 == 0) {
                if (a8 == 0) {
                    v326 = *(uint64_u *)local_3b8;
                    *(ptr_u *)local_3a8 = v3;
                    *(uint64_u *)&local_3a8[8] = v326;
                    *(uint64_u *)&local_3a8[16] = v323;
                    *(uint64_u *)&local_3a8[24] = 0;
                    *(uint64_u *)&local_3a8[32] = 0x3f800000;
                    *(uint64_u *)&local_3a8[40] = 0;
                    *(uint64_u *)&local_3a8[48] = 0x3f80000000000000;
                    *(uint64_u *)&local_3a8[56] = 0;
                    *(uint64_u *)&local_3a8[64] = 0;
                    *(uint64_u *)&local_3a8[72] = 0x3f800000;
                    *(uint128_t *)&local_3a8[80] = 0;
                    *(uint64_u *)&local_3a8[96] = 0x3f8000003f800000;
                    *(uint64_u *)&local_3a8[104] = 0x3f8000003f800000;
                    sub_1433833f0(local_3a8, local_2f8);
                } else {
                    if (a9 == 0) goto continue_b240;
                    v327 = (struct s_144e8b4f0_43 *)v3->f0x110_64;
                    if (v327->f0x180_16 == 0) goto continue_b240;
                    v328 = 0;
                    v329 = 0;
                    do {
                        v330 = (struct s_144e8b4f0_43 *)v3->f0x110_64;
                        v331 = (void *)v327->f0x178_64;
                        v332 = as_f32((uint32_t)*(uint128_t *)((void *)v330 + 160));
                        v333 = v330->f0xa4_f32 - v332;
                        *(uint64_u *)&local_31c[20] = 0x3f8000003f800000;
                        *(uint64_u *)&local_31c[28] = 0x3f8000003f800000;
                        if (v333 > 0.0f) {
                            v334 = (uint128_t)as_u32(f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)(v331 + v328 + 11), v333 * 0.003921569f, v332));
                            *(uint128_t *)&local_31c[20] = v_shuffle32x4(v334, v334, 0, 0, 0, 0);
                        }
                        v335 = v331 + v328;
                        v336 = *(uint128_t *)((void *)v330 + 128);
                        v337 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v335, *(uint16_u *)(v335 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), *(uint128_u *)&local_31c[4]), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(*(uint128_t *)&v330->f0x90_64, v336), v336);
                        local_f8 = *(uint16_u *)(v335 + 6);
                        sub_144e8dc10(&local_f8, local_3a8);
                        v338 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v335 + 13) * 0.08726646f);
                        v339 = v_shuffle32x4(v338, v338, -1, -1, 4, -1);
                        v340 = v_ftosi_rtz32x4(v_fmuladd32x4(v339, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                        v341 = v_sitof32x4(v340);
                        v342 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v341, v_fmuladd32x4(v341, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v339));
                        v343 = v_fmul32x4(v342, v342);
                        v344 = v_fmuladd32x4(v343, v_fmuladd32x4(v343, v_fmuladd32x4(v343, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v345 = v_fmuladd32x4(v_fmul32x4(v343, v342), v_fmuladd32x4(v343, v_fmuladd32x4(v343, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v342);
                        v346 = v340 & u128(0x100000001, 0x100000001);
                        v347 = v_select32x4(v_eq32x4(v346, 0), v345, v344);
                        v348 = v_select32x4(v_sub32x4(0, v346), v345, v344);
                        v349 = v_select32x4(v_eq32x4(v340 & u128(0x200000002, 0x200000002), 0), v347, v347 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v350 = v_select32x4(v_eq32x4(v_sub32x4(v340, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v348, v348 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v351 = (uint32_t)v349;
                        v352 = v_shuffle32x4(v351, v351, 0, 0, 0, 0);
                        v353 = (uint32_t)v350;
                        v354 = v_shuffle32x4(v353, v353, 0, 0, 0, 0);
                        v355 = v_fmul32x4(v_shuffle32x4(v350, v349, 2, 6, 3, 7), v_shuffle32x4(v349, v350, 1, 1, 5, 4));
                        v356 = v_shuffle32x4(v_shuffle32x4(v349 ^ u128(0x8000000080000000, 0x8000000080000000), v350, 2, 6, 3, 7), 0, 0, 1, 2, 7);
                        v357 = v_fmuladd32x4(v356, v354, v_fmul32x4(v355, v352));
                        v358 = *(uint128_t *)&local_3a8[32];
                        v359 = v_fmuladd32x4(v_fneg32x4(v352), v356, v_fmul32x4(v355, v354));
                        v360 = *(uint128_t *)local_3a8;
                        v361 = *(uint128_t *)&local_3a8[16];
                        v362 = (uint32_t)v357;
                        v363 = v_fmuladd32x4(v358, v_shuffle32x4(v357, v357, 2, 2, 6, 6), v_fmuladd32x4(v361, v_shuffle32x4(v357, v357, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v362, v362, 0, 0, 0, 0), v360)));
                        v364 = (uint32_t)v359;
                        v365 = v_fmuladd32x4(v358, v_shuffle32x4(v359, v359, 2, 2, 6, 6), v_fmuladd32x4(v361, v_shuffle32x4(v359, v359, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v364, v364, 0, 0, 0, 0), v360)));
                        v366 = v_shuffle32x4(v_fmul32x4(v365, v365), 0, 0, 1, 2, 7);
                        v367 = v_fadd32x4(v_shuffle32x4(v366, v366, 0, 2, 4, 6), v_shuffle32x4(v366, v366, 1, 3, 5, 7));
                        v368 = v_fadd32x4(v_shuffle32x4(v367, v367, 0, 2, 4, 6), v_shuffle32x4(v367, v367, 1, 3, 5, 7));
                        v369 = rsqrtps(v368);
                        v370 = v_fmul32x4(v365, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v369, v369), v368), u128(0x3f0000003f000000, 0x3f0000003f000000)), v369, v369));
                        v371 = v_shuffle32x4(v370, v370, 2, 0, 5, 7);
                        v372 = v_shuffle32x4(v370, v370, 1, 2, 4, 7);
                        v373 = v_fmuladd32x4(v_fneg32x4(v372), v_shuffle32x4(v363, v363, 2, 0, 5, 7), v_fmul32x4(v371, v_shuffle32x4(v363, v363, 1, 2, 4, 7)));
                        v374 = v_shuffle32x4(v_fmul32x4(v373, v373), 0, 0, 1, 2, 7);
                        v375 = v_fadd32x4(v_shuffle32x4(v374, v374, 0, 2, 4, 6), v_shuffle32x4(v374, v374, 1, 3, 5, 7));
                        v376 = v_fadd32x4(v_shuffle32x4(v375, v375, 0, 2, 4, 6), v_shuffle32x4(v375, v375, 1, 3, 5, 7));
                        v377 = rsqrtps(v376);
                        v378 = v_fmul32x4(v373, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v377, v377), v376), u128(0x3f0000003f000000, 0x3f0000003f000000)), v377, v377));
                        v379 = v_fmuladd32x4(v_fneg32x4(v371), v_shuffle32x4(v378, v378, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v378, v378, 2, 0, 5, 7), v372));
                        v380 = v_fsub32x4(*(uint128_t *)a5, v337);
                        v381 = v_shuffle32x4(v_fmul32x4(v380, v380), 0, 0, 1, 2, 7);
                        v382 = v_fadd32x4(v_shuffle32x4(v381, v381, 0, 2, 4, 6), v_shuffle32x4(v381, v381, 1, 3, 5, 7));
                        if (!(*(float_u *)local_3d4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v382, v382, 0, 2, 4, 6), v_shuffle32x4(v382, v382, 1, 3, 5, 7))))) goto continue_b237;
                        local_108 = v_shuffle32x4(v337, 0x40000000, 0, 1, 2, 4);
                        if ((uint32_t)sub_144e3bfd0(local_3d0, &local_108) == 0) goto continue_b237;
                        v383 = v_shuffle32x4(v378, v378, 2, 2, 6, 6);
                        v384 = rcpps(v383);
                        v385 = v_fmuladd32x4(v_fmuladd32x4(v383, v384, u128(0xbf800000bf800000, 0xbf800000bf800000)), v384, v_fneg32x4(v384));
                        v386 = (uint32_t)v379;
                        v387 = (uint32_t)v370;
                        v388 = v_fmuladd32x4(v_fneg32x4(v378), v378, u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v389 = rsqrtps(v388);
                        v390 = v383 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v391 = v_fcmp_ugt32x4(v_fadd32x4(v390, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v390));
                        v392 = v_select32x4(v391, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v379, v378, 1, 3), v378, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v386, v386, 0, 0, 0, 0), v385));
                        v393 = v_select32x4(v391, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v388) & v_fmul32x4(v388, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v388, v_fmul32x4(v389, v389)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v389, v389)), v370, 1, 3), v_shuffle64x2(v370, v378, 1, 2), 2, 0, 6, 4), v_fmul32x4(v385, v_shuffle32x4(v387, v387, 0, 0, 0, 0)));
                        v394 = rcpps(v393);
                        v395 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v393, v394, u128(0xbf800000bf800000, 0xbf800000bf800000))), v394, v394), v392);
                        v396 = rcpps(v395);
                        v397 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v395 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v398 = v_select32x4(v397, v_fmuladd32x4(v_fmuladd32x4(v395, v396, u128(0xbf800000bf800000, 0xbf800000bf800000)), v396, v_fneg32x4(v396)), v395);
                        v399 = v_fmul32x4(v398, v398);
                        v400 = v_fmul32x4(v399, v399);
                        v401 = v393 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v402 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v400, v400), v398), v_fmuladd32x4(v399, v_fmuladd32x4(v399, v_fmuladd32x4(v399, v_fmuladd32x4(v399, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v399, v398), v_fmuladd32x4(v399, v_fmuladd32x4(v399, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v397 & ((v395 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v398)));
                        v403 = v_select32x4(v_fcmp_oeq32x4(v393, v401), v_select32x4(v_fcmp_olt32x4(0, v392), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v393, v401), v_fadd32x4(v402, v_select32x4(v_fcmp_olt32x4(v392, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v402));
                        v404 = v_shuffle32x4(v_select32x4(v391, v403, (uint128_t)(uint64_t)v_fmul32x4(v383, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v403, 4, 1, 2, -1);
                        v405 = v_fmul32x4(v404, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                        v406 = v_ftosi_rtz32x4(v_fadd32x4(v405, (v405 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                        v407 = v_sitof32x4(v406);
                        v408 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v407, v_fmuladd32x4(v407, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v404));
                        v409 = v_fmul32x4(v408, v408);
                        v410 = v_fmuladd32x4(v_fmul32x4(v409, v408), v_fmuladd32x4(v409, v_fmuladd32x4(v409, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v408);
                        v411 = v_fmuladd32x4(v409, v_fmuladd32x4(v409, v_fmuladd32x4(v409, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v412 = v406 & u128(0x100000001, 0x100000001);
                        v413 = v_select32x4(v_eq32x4(v412, 0), v410, v411);
                        v414 = v_select32x4(v_sub32x4(0, v412), v410, v411);
                        v415 = *(uint64_u *)local_3b8;
                        *(ptr_u *)local_3a8 = v3;
                        v416 = v_select32x4(v_eq32x4(v406 & u128(0x200000002, 0x200000002), 0), v413, v413 ^ u128(0x8000000080000000, 0x8000000080000000));
                        *(uint64_u *)&local_3a8[8] = v415;
                        *(uint64_u *)&local_3a8[16] = v323;
                        *(ptr_u *)&local_3a8[24] = v335;
                        v417 = v_select32x4(v_eq32x4(v_sub32x4(v406, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v414, v414 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v418 = v416 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v419 = v_shuffle32x4(v417, v416, 2, 6, 3, 7);
                        v420 = (uint32_t)v416;
                        v421 = v_shuffle32x4(v420, v420, 0, 0, 0, 0);
                        v422 = (uint32_t)v417;
                        v423 = v_shuffle32x4(v422, v422, 0, 0, 0, 0);
                        v424 = v_fmul32x4(v419, v_shuffle32x4(v416, v417, 1, 1, 5, 4));
                        v425 = v_shuffle32x4(v_shuffle32x4(v418, v417, 2, 6, 3, 7), 0, 0, 1, 2, 7);
                        v426 = v_fmul32x4(v419, v_shuffle32x4(v417, v418, 1, 1, 5, 4));
                        v427 = v_fmuladd32x4(v425, v423, v_fmul32x4(v424, v421));
                        v428 = *(uint128_t *)&local_31c[20];
                        v429 = v_fmuladd32x4(v_fneg32x4(v421), v425, v_fmul32x4(v424, v423));
                        v430 = (uint32_t)v428;
                        v431 = v_fmul32x4(v426, 0);
                        *(uint128_t *)&local_3a8[32] = v_fmuladd32x4(v429, 0, v_fmuladd32x4(v427, 0, v_fmul32x4(v426, v_shuffle32x4(v430, v430, 0, 0, 0, 0))));
                        *(uint128_t *)&local_3a8[48] = v_fmuladd32x4(v429, 0, v_fmuladd32x4(v427, v_shuffle32x4(v428, v428, 1, 1, 5, 5), v431));
                        *(uint128_t *)&local_3a8[64] = v_fmuladd32x4(v429, v_shuffle32x4(v428, v428, 2, 2, 6, 6), v_fmuladd32x4(0, v427, v431));
                        *(uint128_t *)&local_3a8[80] = v337;
                        v432 = (struct s_144e8b4f0_43 *)v3->f0x110_64;
                        v433 = as_f32((uint32_t)*(uint128_t *)((void *)v432 + 160));
                        v434 = v432->f0xa4_f32 - v433;
                        if (!(v434 > 0.0f)) {
                            v435 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        } else {
                            v436 = (uint128_t)as_u32(f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)(v335 + 11), v434 * 0.003921569f, v433));
                            v435 = v_shuffle32x4(v436, v436, 0, 0, 0, 0);
                        }
                        *(uint128_t *)&local_3a8[96] = v435;
                        sub_1433833f0(local_3a8, local_2f8);
                    continue_b237:
                        v329 = v329 + 1;
                        v328 = v328 + 16;
                    } while (v329 < v327->f0x180_16);
                }
            } else {
                if (a9 == 0) goto continue_b240;
                if ((v3->f0x15e_8 & 8) == 0) {
                    return;
                }
                v437 = (struct s_144e8b4f0_43 *)v3->f0x110_64;
                if (v437 == NULL) {
                    return;
                }
                if (v437->f0x98_16 == 0) goto continue_b240;
                v438 = 0;
                v439 = 0;
                do {
                    v440 = *(uint32_u *)&local_3a8[120];
                    v441 = (void *)v437->f0x90_64;
                    *(v256_u *)&local_198[28] = v256(0, 0, 0, 0);
                    *(v256_u *)local_198 = v256(0, 0, 0, 0);
                    *(uint16_u *)&local_198[60] = v440;
                    *(uint16_u *)&local_198[62] = 0;
                    v442 = (uint64_t)v441 + v438;
                    if (v439 < v3->f0x128_16) {
                        v443 = *(uint32_u *)(v3->f0x120_64 + (v439 << 2));
                        if (v443 != 0x1ffff) {
                            v444 = *(ptr_u *)&g_14abbe2e8;
                            v445 = v443 & 0x1ffff;
                            v446 = *(uint32_u *)(v444->f0x28_64 + ((uint64_t)v445 << 2));
                            if ((~v446 & v444->f0x30_32) == 0) {
                                if ((v446 & 0x7fe0000) == (v443 & 0xfffe0000)) {
                                    v447 = (void *)v444->f0x0_64;
                                    if (v447 != NULL) {
                                        v448 = *(v256_u *)v442;
                                        v449 = v445 * v444->f0x8_32;
                                        *(v256_u *)&local_198[32] = *(v256_u *)(v442 + 32);
                                        *(v256_u *)local_198 = v448;
                                        v450 = v447 + v449;
                                        v451 = *(v256_u *)(v450 + 64);
                                        *(v256_u *)&local_3a8[16] = *(v256_u *)(v450 + 80);
                                        *(v256_u *)local_3a8 = v451;
                                        v452 = *(uint128_t *)(v450 + 112);
                                        v453 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v452, v452, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        *(uint128_t *)&local_3a8[48] = v_fmuladd32x4(v_shuffle64x2(v453, v453, 1, 3), 0x4200000042000000, v452);
                                        sub_144f14830(local_198, local_3a8);
                                        v442 = (uint64_t)local_198;
                                    }
                                }
                            }
                        }
                    }
                    sub_144d9d730(v442, local_1d8);
                    v454 = *(uint128_t *)&local_1d8[48];
                    v455 = v_fsub32x4(*(uint128_t *)a5, v454);
                    v456 = v_shuffle32x4(v_fmul32x4(v455, v455), 0, 0, 1, 2, 7);
                    v457 = v_fadd32x4(v_shuffle32x4(v456, v456, 0, 2, 4, 6), v_shuffle32x4(v456, v456, 1, 3, 5, 7));
                    if (!(*(float_u *)local_3d4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v457, v457, 0, 2, 4, 6), v_shuffle32x4(v457, v457, 1, 3, 5, 7))))) goto continue_b224;
                    local_118 = v_shuffle32x4(v454, 0x40000000, 0, 1, 2, 4);
                    if ((uint32_t)sub_144e3bfd0(local_3d0, &local_118) == 0) goto continue_b224;
                    if ((uint8_t)sub_140057810(v3, (uint32_t)v439) == 0) {
                        v458 = *(v256_u *)local_1d8;
                        v459 = *(v256_u *)&local_1d8[32];
                        v460 = *(uint64_u *)local_3b8;
                        *(ptr_u *)local_3a8 = v3;
                        *(uint64_u *)&local_3a8[8] = v460;
                        *(uint64_u *)&local_3a8[16] = v323;
                        *(uint64_u *)&local_3a8[24] = v442;
                        *(v256_u *)&local_3a8[64] = v459;
                        *(v256_u *)&local_3a8[32] = v458;
                        v461 = v_shuffle32x4((uint128_t)*(uint32_u *)(v442 + 48), (uint128_t)*(uint32_u *)(v442 + 56), 0, 4, 2, 3);
                        *(uint128_t *)&local_3a8[96] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v461, v461, 0, 0, 5, 4));
                        sub_1433833f0(local_3a8, local_2f8);
                    }
                continue_b224:
                    v439 = v439 + 1;
                    v438 = v438 + 64;
                } while (v439 < v437->f0x98_16);
            }
        continue_b240:
            v323 = v323 + 64;
        } while (v323 != v325);
    }
    return;
}

__regs_t sub_144e8db70(uint128_t a1)
{
    uint128_t xmm1;
    uint64_t rax;
    bool v1;
    uint32_t v2, v3, v4;

    v1 = f32_unordered(as_f32((uint32_t)a1), 1.0f);
    if (!f32_lessgreater(as_f32((uint32_t)a1), 1.0f) && !v1) {
        return __regs(  rax,   xmm1);
    }
    v2 = *(uint32_u *)&g_14ab5cdd0 * 60;
    v3 = *(uint32_u *)&g_14ab5cdd4;
    if ((uint32_t)(v2 + (uint64_t)v3 - 1200) < 0xfffffcb9) {
        rax = v2;
        xmm1 = insert128(a1, as_u32(as_f32((uint32_t)a1) * as_f32((uint32_t)xmm1)), 0, 32);
        return __regs(  rax,   xmm1);
    }
    v4 = v2 + v3;
    if (v4 < 480) {
        xmm1 = insert128(0x3f800000, as_u32(f32_fma(f32_fma((float)(int32_t)v4, 0.008333334f, -3.0000002f), 1.0f - as_f32((uint32_t)a1), as_f32((uint32_t)a1)) * as_f32((uint32_t)xmm1)), 0, 32);
        rax = v4;
        return __regs(  rax,   xmm1);
    }
    if (v4 < 1081) {
        rax = v4;
        return __regs(  rax,   xmm1);
    }
    a1 = insert128(a1, as_u32(f32_fma(f32_fma((float)(int32_t)v4, 0.008333334f, -9.0f), as_f32((uint32_t)a1) + -1.0f, 1.0f)), 0, 32);
    rax = v4;
    xmm1 = insert128(a1, as_u32(as_f32((uint32_t)a1) * as_f32((uint32_t)xmm1)), 0, 32);
    return __regs(  rax,   xmm1);
}

void sub_144e8dc10(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;
    float v4;
    uint128_t local_58;
    uint128_t local_48;

    local_58 = *(uint128_t *)a1;
    sub_144e8ddd0(&local_58, &local_48);
    v1 = local_48;
    v2 = v_shuffle32x4(v_fmul32x4(v1, 0x3f800000), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) > 0.99f), 0)) {
        v5 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
        v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
        v7 = v_fmuladd32x4(v6, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v5, 0x3f800000));
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
        v13 = v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v6));
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
    } else {
        v19 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
        v20 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
        v21 = v_fmuladd32x4(v20, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v19, 0x3f80000000000000));
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
        v26 = v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), v20));
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v12 = v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
    }
    *(uint128_t *)a2 = v12;
    *(uint128_t *)(a2 + 16) = v18;
    *(uint128_t *)(a2 + 32) = v1;
    *(uint128_t *)(a2 + 48) = 0;
    return;
}

void sub_144e8ddd0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = v_sitof32x4(v_zext8to32x4(*(uint32_u *)a1));
    v2 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v1, v1, 0, 1, 4, 4), u128(0x3b8080813b808081, 0x3b8080813b808081)), u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v3 = v_fmul32x4(v2, v2);
    v4 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))));
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = rsqrtps(v5);
    *(uint128_t *)a2 = v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5), v2, 4, 5, 2, 3);
    return;
}

void sub_144e8de60(struct s_144e8de60_0 *a1)
{
    v256_t v1, v2, v16, v17, v110, v112;
    uint64_t v3, v15, v24, v25, v29, v30, v35, v49, v86, v87, v106, v108, v124, v130, v132, v136, v137,
        v156, v163, v165, v168, v169;
    struct s_144e8de60_32 *v4;
    struct s_144e8de60_33 *v5, *v46;
    uint128_t v6, v14, v18, v19, v20, v21, v23, v26, v27, v28, v33, v34, v36, v37, v38, v41, v52, v53,
        v54, v55, v56, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v107, v114;
    float v7, v39, v40, v42, v43, v50, v51, v59, v60, v63, v64, v68, v70, v71, v74, v76, v77, v79, v80,
        v115, v123, v129, v131, v155, v162, v164;
    uint32_t v8, v9, v22;
    uint8_t v10, v31, v44, v67, v109, v157;
    uint32_t v11, v12, v32, v47, v48, v58, v62, v66, v73, v75, v83, v84, v88, v111, v116, v117, v118,
        v119, v120, v121, v122, v126, v127, v128, v133, v135, v154, v159, v160, v161, v166, v167;
    struct s_144e8de60_35 *v13;
    struct s_144e8de60_37 *v45;
    struct s_144e8de60_38 *v57;
    bool v61, v65, v72, v78, v81;
    struct s_144e8de60_39 *v69;
    struct s_144e8de60_41 *v82;
    void *v85, *v134, *v138, *v139, *v140, *v141, *v142, *v143, *v144, *v145, *v146, *v147, *v148, *v149,
        *v150, *v151, *v152, *v153, *v170, *v171, *v172, *v173, *v174, *v175, *v176, *v177, *v178, *v179,
        *v180, *v181, *v182, *v183, *v184, *v185;
    struct s_144e8fa90_1 *v105;
    struct s_144e8f5c0_2 *v113;
    struct s_144e8de60_43 *v125;
    struct s_144e8de60_40 *v158;
    uint8_t local_4de;
    uint8_t local_4dd[61];
    uint32_t local_4a0;
    uint32_t local_49c;
    uint8_t local_498[24];
    uint32_t local_480;
    uint32_t local_47c;
    uint8_t local_478[80];
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint8_t local_3f8[248];
    uint8_t local_300[124];
    uint8_t local_278[24];
    uint128_t local_258;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[80];
    uint8_t local_148[12];
    uint8_t local_138[16];

    v1 = *(v256_u *)((void *)a1 + 32);
    v2 = *(v256_u *)((void *)a1 + 64);
    v3 = a1->f0x18_64;
    v4 = (struct s_144e8de60_32 *)a1->f0x0_64;
    v5 = (struct s_144e8de60_33 *)a1->f0x10_64;
    *(uint64_u *)&local_4dd[5] = a1->f0x8_64;
    *(uint64_u *)&local_4dd[37] = v3;
    *(v256_u *)&local_198[48] = v2;
    *(v256_u *)&local_198[16] = v1;
    if (v4 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_149fd6aa1 != 0) {
        return;
    }
    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)&local_4dd[5] + 56) & 6) != 0), 0)) {
        return;
    }
    v6 = *(uint128_t *)((void *)a1 + 96);
    v7 = a1->f0x7c_f32;
    v8 = a1->f0x70_32;
    v9 = a1->f0x74_32;
    v10 = a1->f0x78_8;
    v11 = v5->f0x20_32;
    v12 = *(uint32_u *)*(uint64_u *)&local_4dd[5];
    *(uint8_t *)&local_4dd[1] = a1->f0x79_8;
    v13 = (struct s_144e8de60_35 *)sub_140057970(v12);
    if (v13 == NULL) {
        return;
    }
    a1->f0x80_64 = (uint64_t)v13;
    if ((uint8_t)sub_144e8f1b0(v4, v13) == 0) {
        return;
    }
    if (__builtin_expect(!!(v13->f0x133_8 == 1), 0)) {
        if ((uint8_t)sub_144f92d40(sub_145073c10(), 0, 0) != 0) {
            return;
        }
    }
    v14 = *(uint128_t *)v5;
    if (__builtin_expect(!!(*(uint64_u *)&local_4dd[37] != 0), 0)) {
        if (v13->f0x120_8 == 1) {
            v15 = sub_1400588d0(v4);
        } else {
            v15 = sub_140057960(v4);
        }
        if ((uint8_t)v15 == 0) {
            return;
        }
        v16 = *(v256_u *)&local_198[16];
        v17 = *(v256_u *)&local_198[48];
        *(uint32_u *)&local_4dd[25] = 0xffffffff;
        *(v256_u *)local_478 = v16;
        v18 = rcpps(v6);
        *(v256_u *)&local_478[32] = v17;
        v19 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18);
        v20 = v_fmul32x4(v19, *(uint128_u *)local_478);
        *(uint128_t *)local_478 = v20;
        *(uint128_t *)&local_478[16] = v_fmul32x4(v19, *(uint128_u *)&local_478[16]);
        *(uint128_t *)&local_478[32] = v_fmul32x4(v19, *(uint128_u *)&local_478[32]);
    } else {
        v21 = *(uint128_t *)((void *)v4 + 80);
        v22 = f32_to_i32_trunc(v7);
        v23 = v_shuffle32x4(v21, *(uint128_u *)((void *)v4 + 96), 3, 0, 7, 4);
        if (v13->f0x120_8 == 1) {
            v24 = sub_1400583f0((uint32_t)v22, v4);
        } else {
            v24 = sub_140057a40(*(uint32_u *)(*(uint64_u *)&local_4dd[5] + 20), (uint32_t)v22, v4, (uint32_t)v8, v9);
        }
        if ((uint8_t)v24 == 0) {
            return;
        }
        *(v256_u *)local_478 = v256(0, 0, 0, 0);
        *(v256_u *)&local_478[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_478 = 0x3f800000;
        *(uint32_u *)&local_478[20] = 0x3f800000;
        *(uint32_u *)&local_478[40] = 0x3f800000;
        v25 = sub_140057c80(local_478, v4, v11, 0, 0);
        v20 = *(uint128_t *)local_478;
        *(uint32_u *)&local_4dd[25] = v25;
        v6 = v_fadd32x4(v_shuffle32x4(v21, v23, 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v20, 0)) & 7) == 0), 1)) {
        return;
    }
    v26 = v_fmul32x4(v6, v14);
    v27 = (uint32_t)v26;
    v28 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), *(uint128_u *)&local_478[32], v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), *(uint128_u *)&local_478[16], v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v20, *(uint128_u *)&local_478[48])));
    if ((uint8_t)sub_1400579e0(v4, v11) != 0) {
        v29 = v13->f0x8_32 != 0;
        *(uint64_u *)&local_4dd[29] = v29;
        v30 = (v29 << 2) + 4;
    } else {
        *(uint64_u *)&local_4dd[29] = 0;
        v30 = 4;
    }
    v31 = v13->f0x19_8;
    v32 = *(uint32_u *)((void *)v13 + v30);
    *(uint128_t *)local_198 = v28;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_198, v31,   &v33);
    if ((uint8_t)sub_140057660(v32, (void *)v13 + 88, v33, 0) == 0) {
        return;
    }
    if ((uint8_t)sub_140057af0(v13, v4->f0x9c_32, v11) == 0) {
        return;
    }
    if ((uint8_t)sub_144e8f180(v13) == 0) {
        return;
    }
    if ((uint8_t)sub_144e8f230(v13, v4) == 0) {
        return;
    }
    if ((uint8_t)sub_144e8f4e0(v13, v4) == 0) {
        return;
    }
    local_1a8 = v28;
    ((__regs_t (*)(FD_ANYARGS))sub_144e8f740)(v13->f0x8c_8, &local_1a8,   &v34);
    if ((uint8_t)sub_144e8f200(v13, v34) == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144e8fbc0)(v13, v4, *(uint64_u *)&local_4dd[5], (uint32_t)v8,   &v35);
    if ((uint8_t)v35 == 0) {
        return;
    }
    if ((uint8_t)sub_144e8f540(v13) == 0) {
        return;
    }
    sub_144e8f570(&local_408, v4);
    v36 = local_408;
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
    v40 = as_f32(rsqrtss(as_u32(v39)));
    v41 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v39), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39), 0, 32);
    if (as_f32((uint32_t)v41) > 0.0f) {
        if ((uint8_t)sub_1400583c0(v13, v41) == 0) {
            return;
        }
    }
    local_49c = 0;
    local_1b8 = v28;
    if ((uint8_t)sub_144e8f640(v13, &local_1b8, &local_49c) == 0) {
        return;
    }
    local_4a0 = 0;
    v42 = v13->f0xb0_f32;
    v43 = v13->f0xb4_f32;
    *(uint8_t *)local_4dd = !f32_lessgreater(v42, v43) & !f32_unordered(v42, v43);
    local_4de = 0;
    if ((uint8_t)sub_144e8f8c0(v13, v4, &local_4a0, local_4dd, &local_4de) == 0) {
        return;
    }
    if ((uint8_t)sub_144e8f6b0(v13, v4) == 0) {
        return;
    }
    if (((v10 | v13->f0x120_8 | (v8 < 64)) & 1) == 0) {
        return;
    }
    v44 = v4->f0x30_8;
    v45 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v44 << 3));
    v46 = (struct s_144e8de60_33 *)(v9 > -1 ? (uint64_t)(uint32_t)v9 : (*(uint8_t *)&local_4dd[1] != 0 ? 0 : (uint64_t)v5));
    v47 = (uint32_t)(((uint64_t)v4 - v45->f0x0_64) / v45->f0x8_32) & 0x1ffff;
    v48 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v47 << 2));
    *(uint64_u *)local_498 = 0;
    *(uint32_u *)local_498 = (((uint32_t)v44 & 0x1f) << 17) | v47 | ((v48 << 5) & 0xffc00000);
    *(ptr_u *)&local_498[8] = v46;
    if (__builtin_expect(!!(v44 == 3), 0)) {
        v49 = (int64_t)v8 + 153;
    } else {
        v49 = v8;
    }
    *(uint64_u *)&local_498[16] = v49;
    local_1c8 = v28;
    if ((uint8_t)sub_140057c00(v13, local_498, &local_1c8, v32) == 0) {
        return;
    }
    v50 = v5->f0x28_f32;
    if (v13->f0x132_8 == 0) {
        v51 = v50;
    } else {
        v51 = v50 * as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2));
    }
    v52 = *(uint32_u *)&local_478[40];
    *(float_u *)&local_4dd[1] = v51;
    local_47c = 0;
    local_480 = 0;
    sub_144e8f280(v4, &local_47c, &local_480);
    v53 = sub_144e8f130(local_47c, v13->f0xd4_32, v13->f0xd8_32);
    v54 = sub_144e8f130(v34, v13->f0xdc_32, v13->f0xe0_32);
    v55 = sub_144e8f130(local_480, v13->f0x108_32, v13->f0x10c_32);
    v56 = sub_144e8f130(v52, v13->f0x110_32, v13->f0x114_32);
    v57 = (struct s_144e8de60_38 *)sub_14504fd40(*(uint64_u *)&g_14ab56e38);
    if (v57 == NULL) {
        v58 = 0;
    } else if ((uint8_t)sub_144e737c0(v57->f0x70_64, v57->f0x78_64, 5) != 0) {
        v58 = 0x3f800000;
    } else {
        v58 = 0;
    }
    v59 = v13->f0xe4_f32;
    v60 = v13->f0xe8_f32;
    v61 = f32_unordered(v59, v60);
    if (__builtin_expect(!!(f32_lessgreater(v59, v60) || v61), 0)) {
        v62 = (uint32_t)sub_144e8f130(*(uint32_u *)&g_14ab46358, v59, v60);
    } else {
        v62 = 0;
    }
    v63 = v13->f0xec_f32;
    v64 = v13->f0xf0_f32;
    v65 = f32_unordered(v63, v64);
    if (f32_lessgreater(v63, v64) || v65) {
        v66 = (uint32_t)sub_144e8f130(v41, v63, v64);
    } else {
        v66 = 0;
    }
    *(uint32_u *)&local_4dd[17] = v66;
    v67 = v4->f0x30_8;
    if (v67 != 4) {
        v68 = 0.0f;
    } else {
        v69 = (struct s_144e8de60_39 *)sub_144e8f970(v4->f0x9c_32);
        if (v69 == NULL) {
            v68 = 0.0f;
        } else {
            v68 = (float)(int32_t)(uint32_t)v69->f0xc0_8 * 0.003921569f;
        }
    }
    v70 = v13->f0xb0_f32;
    *(float_u *)&local_4dd[49] = v68;
    v71 = v13->f0xb4_f32;
    v72 = f32_unordered(v70, v71);
    if (__builtin_expect(!!((f32_lessgreater(v70, v71) || v72) && *(uint8_t *)local_4dd == 1), 0)) {
        v73 = (uint32_t)sub_144e8f130(local_4a0, v13->f0xf8_32, v13->f0xfc_32);
    } else {
        v73 = 0;
    }
    *(uint32_u *)&local_4dd[45] = v73;
    v74 = as_f32(local_49c);
    *(uint32_u *)&local_4dd[21] = v62;
    *(uint128_t *)&local_478[64] = v41;
    *(uint32_u *)&local_4dd[57] = v54;
    *(uint32_u *)&local_4dd[53] = v55;
    if (!(v74 >= 0.0f)) {
        v75 = 0;
    } else {
        v76 = v13->f0x100_f32;
        v77 = v13->f0x104_f32;
        v78 = f32_unordered(v76, v77);
        if (__builtin_expect(!!(f32_lessgreater(v76, v77) || v78), 0)) {
            v75 = (uint32_t)sub_144e8f130(v74, v76, v77);
        } else {
            v75 = 0;
        }
    }
    v79 = v13->f0x118_f32;
    v80 = v13->f0x11c_f32;
    v81 = f32_unordered(v79, v80);
    if (f32_lessgreater(v79, v80) || v81) {
        v82 = (struct s_144e8de60_41 *)sub_1450da500(v4);
        if (v82 == NULL) {
            v83 = 0;
        } else {
            v84 = v82->f0x4_32;
            if (v84 == 0) {
                v83 = 0;
            } else {
                v85 = (void *)v82->f0x8_64;
                v86 = ((uint64_t)v84 << 6) + ((uint64_t)v84 << 7);
                v87 = 0;
                do {
                    v88 = *(uint32_u *)(*(uint64_u *)(v85 + v87 + 144) + 4);
                    if (v88 == 0) goto continue_b108;
                    sub_140057c80(local_3f8, v4, v88, 0, 0);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_3f8)) & 7) != 0) {
                        v89 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_3f8[48], v28), *(uint128_u *)&local_3f8[32]), 0, 0, 1, 2, 7);
                        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                        v83 = (uint32_t)sub_144e8f130(v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v13->f0x118_32, v13->f0x11c_32);
                        goto L_b48;
                    }
                continue_b108:
                    v87 = v87 + 192;
                } while (v86 != v87);
                v83 = 0;
            }
        }
    } else {
        v83 = 0;
    }
L_b48:
    if (v13->f0x61_8 != 0) {
        v91 = 0x3f800000;
        v92 = 0x3f80000000000000;
        v93 = u128(0x3f800000, 0x0);
    } else {
        v94 = *(uint128_t *)((void *)v5 + 16);
        v95 = v5->f0x1c_32;
        v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
        v97 = v_fadd32x4(v94, v94);
        v98 = v_shuffle32x4(v94, v94, 1, 2, 4, 7);
        v99 = v_shuffle32x4(v94, v94, 2, 0, 5, 7);
        v100 = v_shuffle32x4(v97, v97, 1, 2, 4, 7);
        v101 = v_shuffle32x4(v97, v97, 2, 0, 5, 7);
        v102 = v_fmuladd32x4(v99, v97, v_fmul32x4(v100, v96));
        v103 = v_fmuladd32x4(v_fneg32x4(v96), v101, v_fmul32x4(v98, v97));
        v104 = v_fmuladd32x4(v_fneg32x4(v101), v99, v_fneg32x4(v_fmuladd32x4(v98, v100, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v91 = v_shuffle32x4(v103, v_shuffle32x4(v104, v102, 0, 5, 2, 3), 4, 5, 2, 3);
        v92 = v_shuffle32x4(v102, v_shuffle32x4(v103, v104, 0, 5, 2, 3), 4, 5, 2, 3);
        v93 = v_shuffle32x4(v104, v_shuffle32x4(v102, v103, 0, 5, 2, 3), 4, 5, 2, 3);
    }
    v105 = *(ptr_u *)&local_4dd[5];
    *(uint64_u *)&local_3f8[8] = 0x1ffff;
    *(uint128_t *)&local_3f8[16] = 0;
    *(uint32_u *)&local_3f8[32] = 0;
    *(uint64_u *)&local_3f8[240] = 8;
    *(ptr_u *)&local_278[16] = &local_258;
    *(uint64_u *)local_278 = 1;
    local_258 = u128(0x8080808080808080, 0x8080808080808080);
    v106 = sub_144e8fa90(v4, v105);
    v107 = *(uint128_u *)local_498;
    *(uint64_u *)local_3f8 = v106;
    v108 = *(uint64_u *)&local_498[16];
    *(uint64_u *)&local_3f8[24] = v108;
    *(uint128_u *)&local_3f8[8] = v107;
    *(uint32_u *)&local_3f8[32] = v32;
    if (__builtin_expect(!!(v13->f0x120_8 != 0), 0)) {
        v109 = 0;
    } else {
        v109 = v13->f0x130_8;
        v28 = 0;
    }
    v110 = *(v256_u *)&local_478[32];
    *(uint8_t *)&local_3f8[36] = v109;
    v111 = *(uint32_u *)&local_4dd[25];
    *(ptr_u *)&local_3f8[40] = v4;
    v112 = *(v256_u *)local_478;
    v113 = *(ptr_u *)&local_4dd[5];
    *(uint32_u *)&local_3f8[48] = v111;
    *(v256_u *)&local_3f8[96] = v110;
    v114 = local_408;
    *(v256_u *)&local_3f8[64] = v112;
    *(uint128_t *)&local_3f8[128] = v91;
    *(uint128_t *)&local_3f8[144] = v92;
    *(uint128_t *)&local_3f8[160] = v93;
    *(uint128_t *)&local_3f8[176] = v26;
    *(uint128_t *)&local_3f8[192] = v28;
    v115 = 1.0f - as_f32((uint32_t)v56);
    *(uint128_t *)&local_3f8[208] = v114;
    sub_144e8f5c0(local_138, v13->f0x1b_8, v113, v5);
    *(uint128_t *)&local_3f8[224] = *(uint128_t *)local_138;
    v116 = v5->f0x34_32;
    *(uint64_u *)local_148 = v5->f0x38_64;
    *(uint32_u *)&local_148[8] = v116;
    sub_144e8f9c0(local_138, v4, local_148);
    v117 = *(uint32_u *)&local_138[4];
    v118 = *(uint32_u *)local_138;
    if (((v118 > 8) | (v117 == 0)) == 0) {
        memcpy(local_300, &local_138[8], (uint64_t)v117 << 3);
    }
    v119 = *(uint32_u *)&local_4dd[1];
    v120 = *(uint32_u *)&local_4dd[57];
    v121 = *(uint32_u *)&local_4dd[53];
    *(uint32_u *)&local_3f8[240] = v118;
    *(uint32_u *)&local_3f8[244] = v117;
    *(uint32_u *)&local_300[64] = v119;
    *(uint32_u *)&local_300[68] = v53;
    *(uint32_u *)&local_300[72] = v120;
    *(uint32_u *)&local_300[76] = v121;
    *(float_u *)&local_300[80] = v115;
    if (__builtin_expect(!!(v13->f0x120_8 != 0), 0)) {
        v122 = *(uint32_u *)&local_4dd[21];
        v123 = as_f32((uint32_t)*(uint128_t *)&local_478[64]);
        v124 = *(uint64_u *)&local_4dd[37];
        v125 = *(ptr_u *)&local_4dd[5];
        *(uint32_u *)&local_300[84] = 0;
        *(uint32_u *)&local_300[88] = v122;
        *(uint32_u *)&local_300[92] = *(uint32_u *)&local_4dd[17];
        *(uint64_u *)&local_300[96] = 0;
        *(uint32_u *)&local_300[104] = 0;
        *(uint32_u *)&local_300[108] = v83;
        v126 = v13->f0xf4_32;
        *(uint8_t *)&local_300[120] = v124 == 0;
        *(uint32_u *)&local_300[112] = v126;
        *(uint32_u *)&local_300[116] = 0;
        *(uint8_t *)&local_300[121] = v123 > 0.0f;
        *(uint8_t *)&local_300[122] = 0;
        *(uint8_t *)&local_300[123] = v13->f0x134_8 ^ 1;
        sub_140057f40(local_278, v13, v125->f0x1c_32, v125->f0x20_64, (uint8_t)*(uint64_u *)&local_4dd[29]);
        if (v13->f0x120_8 == 1) {
            v127 = v13->f0x64_32;
            v128 = *(uint32_u *)&local_3f8[32];
            local_418 = *(uint128_t *)&local_3f8[192];
            if ((uint8_t)sub_141325980(v128, 0, 0, &local_418, v127) == 0) {
                if ((uint8_t)sub_140058b10(local_3f8) != 0) {
                    v129 = v13->f0x124_f32;
                    v130 = *(uint64_u *)&g_14ab4e7c0;
                    v131 = (v13->f0x128_f32 - v129) * 1.1920929e-7f;
                    v132 = (uint64_t)(uint32_t)v130 * 0x5cdcfaa7 + (v130 >> 32);
                    *(uint64_u *)&g_14ab4e7c0 = v132;
                    v133 = *(uint32_u *)&local_3f8[32];
                    local_428 = *(uint128_t *)&local_3f8[192];
                    sub_14108d630(v133, 0, 0, &local_428, f32_fma((float)(int32_t)((uint32_t)v132 & 0x7fffff), v131, v129));
                }
            }
        } else {
            sub_144e8ff40(local_3f8);
        }
        v134 = *(ptr_u *)&local_278[16];
        v135 = *(uint32_u *)local_278;
        if (v135 != 0) {
            v136 = ((uint64_t)v135 << 4) + ((uint64_t)v135 << 7);
            v137 = 0;
            do {
                v138 = v134 + v137;
                if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                    *(uint8_t *)v138 = 128;
                }
                v139 = v138 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                    *(uint8_t *)v139 = 128;
                }
                v140 = v138 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                    *(uint8_t *)v140 = 128;
                }
                v141 = v138 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                    *(uint8_t *)v141 = 128;
                }
                v142 = v138 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                    *(uint8_t *)v142 = 128;
                }
                v143 = v138 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                    *(uint8_t *)v143 = 128;
                }
                v144 = v138 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                    *(uint8_t *)v144 = 128;
                }
                v145 = v138 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                    *(uint8_t *)v145 = 128;
                }
                v146 = v138 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                    *(uint8_t *)v146 = 128;
                }
                v147 = v138 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                    *(uint8_t *)v147 = 128;
                }
                v148 = v138 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                    *(uint8_t *)v148 = 128;
                }
                v149 = v138 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                    *(uint8_t *)v149 = 128;
                }
                v150 = v138 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                    *(uint8_t *)v150 = 128;
                }
                v151 = v138 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                    *(uint8_t *)v151 = 128;
                }
                v152 = v138 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                    *(uint8_t *)v152 = 128;
                }
                v153 = v138 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                    *(uint8_t *)v153 = 128;
                }
                v137 = v137 + 144;
            } while (v136 != v137);
            v134 = *(ptr_u *)&local_278[16];
        }
    } else {
        v154 = *(uint32_u *)&local_4dd[21];
        *(uint32_u *)&local_300[84] = v58;
        v155 = as_f32((uint32_t)*(uint128_t *)&local_478[64]);
        v156 = *(uint64_u *)&local_4dd[37];
        v157 = local_4de;
        v158 = *(ptr_u *)&local_4dd[5];
        *(uint32_u *)&local_300[88] = v154;
        *(uint32_u *)&local_300[92] = *(uint32_u *)&local_4dd[17];
        *(uint32_u *)&local_300[96] = *(uint32_u *)&local_4dd[49];
        *(uint32_u *)&local_300[100] = *(uint32_u *)&local_4dd[45];
        *(uint32_u *)&local_300[104] = v75;
        *(uint32_u *)&local_300[108] = v83;
        *(uint32_u *)&local_300[112] = v13->f0xf4_32;
        v159 = v13->f0x14_32;
        *(uint8_t *)&local_300[120] = v156 == 0;
        *(uint32_u *)&local_300[116] = v159;
        *(uint8_t *)&local_300[121] = v155 > 0.0f;
        *(uint8_t *)&local_300[122] = v157;
        *(uint8_t *)&local_300[123] = v13->f0x134_8 ^ 1;
        sub_140057f40(local_278, v13, v158->f0x1c_32, v158->f0x20_64, (uint8_t)*(uint64_u *)&local_4dd[29]);
        if (v13->f0x120_8 == 1) {
            v160 = v13->f0x64_32;
            v161 = *(uint32_u *)&local_3f8[32];
            local_418 = *(uint128_t *)&local_3f8[192];
            if ((uint8_t)sub_141325980(v161, 0, 0, &local_418, v160) == 0) {
                if ((uint8_t)sub_140058b10(local_3f8) != 0) {
                    v162 = v13->f0x124_f32;
                    v163 = *(uint64_u *)&g_14ab4e7c0;
                    v164 = (v13->f0x128_f32 - v162) * 1.1920929e-7f;
                    v165 = (uint64_t)(uint32_t)v163 * 0x5cdcfaa7 + (v163 >> 32);
                    *(uint64_u *)&g_14ab4e7c0 = v165;
                    v166 = *(uint32_u *)&local_3f8[32];
                    local_428 = *(uint128_t *)&local_3f8[192];
                    sub_14108d630(v166, 0, 0, &local_428, f32_fma((float)(int32_t)((uint32_t)v165 & 0x7fffff), v164, v162));
                }
            }
        } else {
            sub_144e8ff40(local_3f8);
        }
        v134 = *(ptr_u *)&local_278[16];
        v167 = *(uint32_u *)local_278;
        if (v167 != 0) {
            v168 = ((uint64_t)v167 << 4) + ((uint64_t)v167 << 7);
            v169 = 0;
            do {
                v170 = v134 + v169;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v170)), 0)) {
                    *(uint8_t *)v170 = 128;
                }
                v171 = v170 + 1;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v171)), 0)) {
                    *(uint8_t *)v171 = 128;
                }
                v172 = v170 + 2;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v172)), 0)) {
                    *(uint8_t *)v172 = 128;
                }
                v173 = v170 + 3;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v173)), 0)) {
                    *(uint8_t *)v173 = 128;
                }
                v174 = v170 + 4;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v174)), 0)) {
                    *(uint8_t *)v174 = 128;
                }
                v175 = v170 + 5;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v175)), 0)) {
                    *(uint8_t *)v175 = 128;
                }
                v176 = v170 + 6;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v176)), 0)) {
                    *(uint8_t *)v176 = 128;
                }
                v177 = v170 + 7;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v177)), 0)) {
                    *(uint8_t *)v177 = 128;
                }
                v178 = v170 + 8;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v178)), 0)) {
                    *(uint8_t *)v178 = 128;
                }
                v179 = v170 + 9;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v179)), 0)) {
                    *(uint8_t *)v179 = 128;
                }
                v180 = v170 + 10;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v180)), 0)) {
                    *(uint8_t *)v180 = 128;
                }
                v181 = v170 + 11;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v181)), 0)) {
                    *(uint8_t *)v181 = 128;
                }
                v182 = v170 + 12;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v182)), 0)) {
                    *(uint8_t *)v182 = 128;
                }
                v183 = v170 + 13;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v183)), 0)) {
                    *(uint8_t *)v183 = 128;
                }
                v184 = v170 + 14;
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v184)), 0)) {
                    *(uint8_t *)v184 = 128;
                }
                v185 = v170 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                    *(uint8_t *)v185 = 128;
                }
                v169 = v169 + 144;
            } while (v168 != v169);
            v134 = *(ptr_u *)&local_278[16];
        }
    }
    *(uint32_u *)&local_278[4] = 0;
    if (((v134 == NULL) | ((void *)&local_258 == v134)) == 0) {
        sub_144d9c130(v134);
    }
    return;
}

uint128_t sub_144e8f130(uint128_t a1, float a2, float a3)
{
    float v1, v2;

    v1 = a3 - a2;
    if (1.1920929e-7f > as_f32(as_u32(v1) & 0x7fffffff)) {
        return 0;
    }
    v2 = (as_f32((uint32_t)a1) - a2) / v1;
    return ~insert128(a1, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
}

int8_t sub_144e8f180(struct s_144e8f180_0 *a1)
{
    float v1;

    if (__builtin_expect(!!(a1->f0x70_8 == 0), 1)) {
        v1 = *(float_u *)&g_14ab46200;
        if (__builtin_expect(!!(a1->f0x74_f32 > v1 || v1 > a1->f0x78_f32), 0)) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_144e8f1b0(struct s_1408bd070_0 *a1, void *a2)
{
    uint64_t rax;

    if (__builtin_expect(!!(*(uint8_t *)(a2 + 24) == 1), 0)) {
        rax = sub_1408bd070(a1);
        if ((uint8_t)rax != 0) {
            return 0;
        }
    }
    if (*(uint8_t *)(a2 + 27) == 1) {
        if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(*(uint16_u *)&g_14856e514, *(uint16_u *)&g_14856e516) != 0 || (*(uint8_t *)&g_14856e518 & 1) != 0), 0)) {
            return 0;
        }
        rax = 0;
    }
    return 1;
}

int8_t sub_144e8f200(struct s_144e8f200_0 *a1, float a2)
{
    if (a1->f0x70_8 == 0) {
        if (__builtin_expect(!!(a1->f0x84_f32 > a2 || a2 > a1->f0x88_f32), 0)) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_144e8f230(struct s_144e8f230_0 *a1, struct s_144e8f280_0 *a2)
{
    float v1;
    uint32_t local_10;
    uint8_t local_c[4];

    local_10 = 0;
    sub_144e8f280(a2, &local_10, local_c);
    if (__builtin_expect(!!(a1->f0x70_8 == 0), 1)) {
        v1 = as_f32(local_10);
        if (__builtin_expect(!!(a1->f0x7c_f32 > v1 || v1 > a1->f0x80_f32), 0)) {
            return 0;
        }
    }
    return 1;
}

void sub_144e8f280(struct s_144e8f280_0 *a1, void *a2, void *a3)
{
    uint32_t v1;

    *(uint32_u *)a2 = *(uint32_u *)&g_14ab46204;
    *(uint32_u *)a3 = *(uint32_u *)&g_14ab46220;
    if (a1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e8f2f0(a1, &g_14856f170) != 0), 0)) {
        *(uint32_u *)a2 = 0;
        *(uint32_u *)a3 = 0;
    }
    v1 = a1->f0xa0_32;
    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) != 0), 0)) {
        *(uint32_u *)a2 = 0;
        *(uint32_u *)a3 = 0;
    }
    return;
}

int8_t sub_144e8f2f0(struct s_144e8f3d0_0 *a1, struct s_144e8f2f0_1 *a2)
{
    struct s_144e8f2f0_33 *v1;
    uint128_t v2, v3;
    uint64_t v4, v5;

    v1 = (struct s_144e8f2f0_33 *)sub_144e8f3d0(a1);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint128_t *)a2;
        v3 = *(uint128_t *)v1;
        v4 = v1->f0x10_64;
        v5 = a2->f0x10_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint128_t *)a2;
        v3 = *(uint128_t *)v1;
        v5 = a2->f0x10_64;
        v4 = v1->f0x10_64;
    }
    return (((uint128_t)(v5 & v4) ^ (uint128_t)*(uint64_u *)&g_14aad4070) | ((v2 & v3) ^ *(uint128_u *)&g_14aad4060)) != 0;
}

void *sub_144e8f3d0(struct s_144e8f3d0_0 *a1)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = sub_144e8f430(v1, *(uint32_u *)&g_14999e74c);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)(v2 + 16);
    } else {
        v4 = (void *)a1->f0x20_64;
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v3 = (void *)&g_14aad4060;
        } else {
            v5 = sub_144e8f430(v4 + 16, *(uint32_u *)&g_14999e7ac);
            v3 = (void *)(v5 != 0 ? v5 + 16 : (uint64_t)&g_14aad4060);
        }
    }
    return v3;
}

uint64_t sub_144e8f430(void *a1, uint64_t a2)
{
    return sub_144e8f440(a1, a2);
}

uint64_t sub_144e8f440(void *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_144e8f440_32 *v2;
    void *v3;

    v1 = sub_144e8f490(a1, a2);
    v2 = *(ptr_u *)a1;
    if (__builtin_expect(!!(((v2 != NULL) & (uint8_t)v1) == 1), 0)) {
        for (;;) {
            v3 = (void *)v2->f0x0_64;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3)   == a2) break;
            v2 = (struct s_144e8f440_32 *)v2->f0x8_64;
            if (v2 == NULL) {
                return 0;
            }
        }
    } else {
        v3 = NULL;
    }
    return (uint64_t)v3;
}

int8_t sub_144e8f490(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 61), 0)) {
        return 0;
    }
    return (*(uint32_u *)(a1 + ((uint64_t)(a2 >> 5) << 2) + 8) >> (a2 & 0x1f)) & 1;
}

int32_t class_14659d820__vf1(void)
{
    return *(uint32_u *)&g_14999adbc;
}

int32_t class_14659d5d0__vf1(void)
{
    return *(uint32_u *)&g_1499f775c;
}

int32_t class_14659d9e0__vf1(void)
{
    return *(uint32_u *)&g_14999e7ac;
}

int8_t sub_144e8f4e0(struct s_144e8f4e0_0 *a1, struct s_144e8f280_0 *a2)
{
    float v1;
    uint32_t local_10;
    uint8_t local_c[4];

    local_10 = 0;
    sub_144e8f280(a2, local_c, &local_10);
    if (__builtin_expect(!!(a1->f0x70_8 == 0), 1)) {
        v1 = as_f32(local_10);
        if (__builtin_expect(!!(a1->f0xc0_f32 > v1 || v1 > a1->f0xc4_f32), 0)) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_144e8f540(struct s_144e8f540_0 *a1)
{
    float v1;

    if (__builtin_expect(!!(a1->f0x70_8 == 0), 1)) {
        v1 = *(float_u *)&g_14ab46358;
        if (__builtin_expect(!!(a1->f0x90_f32 > v1 || v1 > a1->f0x94_f32), 0)) {
            return 0;
        }
    }
    return 1;
}

void sub_144e8f570(void *a1, struct s_144e8f570_1 *a2)
{
    struct s_144e40a00_0 *v1;

    if (__builtin_expect(!!(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1), 0)) {
        v1 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
        if (v1 != NULL) {
            sub_144e40a00(v1, a1); return;
        }
    }
    *(uint128_t *)a1 = 0;
    return;
}

void sub_144e8f5c0(struct s_144e8f5c0_0 *a1, uint8_t a2, struct s_144e8f5c0_2 *a3, struct s_144e8f5c0_3 *a4)
{
    uint128_t v1, v2, v3;

    *(uint64_u *)a1 = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 8) = 0x3f8000003f800000;
    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        v1 = sub_144e8f630();
    } else {
        v1 = 0x3f800000;
    }
    if ((a3->f0x38_8 & 1) != 0) {
        v2 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(a4->f0x2c_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
        *(uint128_t *)a1 = v2;
        v3 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
        v1 = insert128(v3, as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v1)), 0, 32);
    }
    a1->f0xc_32 = v1;
    return;
}

float sub_144e8f630(void)
{
    return *(float_u *)&g_1476d515c;
}

int8_t sub_144e8f640(struct s_144e8f640_0 *a1, void *a2, void *a3)
{
    uint64_t rax;
    float v1, v2, v4;
    bool v3;
    uint128_t local_28;

    v1 = a1->f0xb8_f32;
    v2 = a1->f0xbc_f32;
    v3 = f32_unordered(v1, v2);
    if (__builtin_expect(!!(!f32_lessgreater(v1, v2) && !v3), 1)) {
        return 1;
    }
    *(uint32_u *)a3 = 0;
    local_28 = *(uint128_t *)a2;
    ((int8_t (*)(FD_ANYARGS))sub_145362640)(&local_28, a3,   &rax);
    if (a1->f0x70_8 == 0) {
        v4 = *(float_u *)a3;
        if (a1->f0xb8_f32 > v4 || v4 > a1->f0xbc_f32) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_144e8f6b0(struct s_144e8f6b0_0 *a1, struct s_144e8f6b0_1 *a2)
{
    uint8_t v1;
    float v2, v3, v6;
    uint128_t v4, v5;

    v1 = 1;
    if (__builtin_expect(!!(a2->f0x30_8 != 4), 1)) {
        return v1;
    }
    v2 = 0.017453292f * a1->f0xc8_f32;
    v3 = 0.017453292f * a1->f0xcc_f32;
    if (v2 > 0.0f || 180.0f > v3) {
        v4 = cosf(v2);
        v5 = cosf(v3);
        v6 = a2->f0x68_f32;
        if (as_f32((uint32_t)v5) > v6 || v6 > as_f32((uint32_t)v4)) {
            return 0;
        }
        v1 = 0;
    }
    return 1;
}

__regs_t sub_144e8f740(uint8_t a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v5, v6;
    v256_t v4;
    float v7, v8;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[64];

    if (__builtin_expect(!!((a1 & 1) == 0), 0)) {
        local_88 = *(uint128_t *)a2;
        ((void (*)(FD_ANYARGS))sub_144fe4760)(local_58, &local_88, 5,   &v1);
        v2 = *(uint128_t *)local_58;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    } else {
        v4 = *(v256_t *)&g_14616fb40;
        *(uint32_u *)&local_58[32] = 0x3f800000;
        *(uint128_t *)&local_58[48] = 0;
        *(v256_u *)local_58 = v4;
        local_78 = *(uint128_t *)a2;
        ((void (*)(FD_ANYARGS))sub_144e8f840)(&local_68, &local_78, 5, local_58,   &v1);
        v5 = local_68;
        v3 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    }
    v6 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    return __regs(  v1,   insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32));
}

void sub_144e8f840(void *a1, void *a2, uint32_t a3, struct s_144e8f840_3 *a4)
{
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18[24];

    if (__builtin_expect(!!((*(uint32_u *)&g_149feffb4 >> (a3 & 0x1f)) & 1), 1)) {
        *(uint8_t *)&local_18[9] = 0;
        *(uint64_u *)&local_18[16] = 0;
        *(uint32_u *)local_18 = a4->f0x0_32;
        *(uint32_u *)&local_18[4] = a4->f0x20_32;
        *(uint8_t *)&local_18[8] = a4->f0x14_f32 > 0.0f;
        *(uint8_t *)&local_18[10] = 1;
        local_38 = *(uint128_t *)a2;
        sub_144f9e2b0(a1, &local_38, local_18);
    } else {
        local_28 = *(uint128_t *)a2;
        sub_142371a60(a1, &local_28, a4);
    }
    return;
}

int32_t sub_144e8f8c0(struct s_144e8f8c0_0 *a1, struct s_144e8f8c0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t rsi;
    void *v1;
    uint32_t v2;
    float v3, v4, v8;
    bool v5;
    struct s_144e8f8c0_32 *v6;
    uint128_t v7;

    v1 = (void *)a5;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a2->f0x30_8 != 4), 1)) {
        return v2;
    }
    v3 = a1->f0xb0_f32;
    v4 = a1->f0xb4_f32;
    v5 = f32_unordered(v3, v4);
    if (!f32_lessgreater(v3, v4) && !v5) {
        return v2;
    }
    v6 = (struct s_144e8f8c0_32 *)sub_144fbbe70(a2->f0x9c_32);
    if (v6 == NULL) {
        return v2;
    }
    if ((v6->f0x64_8 & 8) == 0) {
        return v2;
    }
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v6->f0x40_64 + 228),   &v7);
    v8 = as_f32((uint32_t)(v7 ^ u128(0x8000000080000000, 0x8000000080000000)));
    *(float_u *)a3 = v8;
    *(uint8_t *)v1 = 1;
    if (v8 >= a1->f0xb0_f32 && a1->f0xb4_f32 >= v8) {
        *(uint8_t *)a4 = 1;
    }
    if (__builtin_expect(!!(a1->f0x70_8 == 0 && *(uint8_t *)a4 != 1), 0)) {
        v2 = 0;
    }
    return v2;
}

void *sub_144e8f970(uint32_t a1)
{
    uint16_t v1;
    struct s_144e8f970_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 28) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe040;
            return (void *)(v1 * v2->f0x1c8_64 + v2->f0x1c0_64);
        }
    }
    return NULL;
}

void sub_144e8f9c0(struct s_144e8f9c0_0 *a1, struct s_144e8f9c0_1 *a2, struct s_144e8f9c0_2 *a3)
{
    void *v1, *v7, *v8, *v11, *v14;
    struct s_1400580f0_0 *v2;
    struct s_144e8f9c0_32 *v3;
    uint32_t v4, v5, v6, v15;
    uint64_t v9, v10;
    uint8_t v12, v13;

    a1->f0x0_64 = 8;
    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a2->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1400580f0_0 *)sub_144e8f430(v1 + 16, *(uint32_u *)&g_1499f775c);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144e8f9c0_32 *)sub_1400580f0(v2);
    v4 = (uint32_t)a2->f0xb7_8 & 0x7f;
    if (__builtin_expect(!!(v4 >= v3->f0x4_32), 1)) {
        return;
    }
    v5 = a3->f0x8_32;
    if (v5 == 0) {
        v6 = 0;
        a1->f0x4_32 = v6;
        return;
    }
    v7 = (void *)a3->f0x0_64;
    v8 = (void *)v3->f0x8_64;
    v9 = (uint64_t)v5 << 1;
    v10 = 0;
    v6 = 0;
    for (;;) {
        v11 = v7 + v10;
        v12 = *(uint8_t *)(v11 + 1);
        if (v12 != 0) {
            v13 = *(uint8_t *)v11;
            v14 = v8 + (v4 << 4);
            if (__builtin_expect(!!(*(uint32_u *)(v14 + 4) <= v13), 0)) {
                v15 = 0xffffffff;
            } else {
                v15 = *(uint32_u *)(*(uint64_u *)(v14 + 8) + ((uint64_t)v13 << 2));
            }
            *(uint64_u *)((void *)a1 + ((uint64_t)v6 << 3) + 8) = v15 | ((uint64_t)v12 << 32);
            v6 = v6 + 1;
        }
        v10 = v10 + 2;
        if (v9 == v10) break;
    }
    a1->f0x4_32 = v6;
    return;
}

uint64_t sub_144e8fa90(struct s_144e8fa90_0 *a1, struct s_144e8fa90_1 *a2)
{
    uint32_t v1, v10, v11, v21, v22;
    struct s_144e8fa90_32 *v2;
    struct s_144e8fa90_33 *v3, *v16;
    struct s_144e8fa90_34 *v4;
    uint64_t v5, v8, v9, v12, v19, v20;
    uint16_t v6, v17;
    void *v7, *v18;
    bool v13, v23;
    int32_t v14, v15, v24, v25;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    v1 = a2->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = (struct s_144e8fa90_32 *)a1->f0x28_64;
    if ((a1->f0xb0_8 & 0x10) != 0) {
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_144e8fa90_33 *)v2->f0x8_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_144e8fa90_34 *)v3->f0x108_64;
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v5 = 0;
            sub_144e912a0(a1->f0x20_64);
            return v5;
        }
        do {
            v6 = v4->f0x28_16;
            if (v6 == 0) goto continue_b21;
            v7 = (void *)v4->f0x20_64;
            v8 = (uint32_t)v6 - 1;
            v9 = 0;
            do {
                v10 = (uint32_t)(v8 + v9) >> 1;
                v11 = *(uint32_u *)(v7 + ((uint64_t)v10 << 2));
                if (v11 == v1) {
                    v12 = v10;
                    v5 = *(uint64_u *)(v4->f0x30_64 + (v12 << 3));
                    sub_144e912a0(a1->f0x20_64);
                    return v5;
                }
                v13 = v11 < v1;
                v14 = v13 ? (uint32_t)v8 : v10 - 1;
                v15 = v13 ? v10 + 1 : (uint32_t)v9;
                v8 = (uint32_t)v14;
                v9 = (uint32_t)v15;
            } while (v15 <= v14);
        continue_b21:
            v4 = (struct s_144e8fa90_34 *)v4->f0x10_64;
        } while (v4 != NULL);
        v5 = 0;
        sub_144e912a0(a1->f0x20_64);
        return v5;
    }
    if (v2 == NULL) {
        return 0;
    }
    v16 = (struct s_144e8fa90_33 *)v2->f0x8_64;
    if (v16 == NULL) {
        return 0;
    }
    v4 = (struct s_144e8fa90_34 *)v16->f0xd0_64;
    if (v4 == NULL) {
        v5 = 0;
        sub_144e912a0(a1->f0x20_64);
        return v5;
    }
    do {
        v17 = v4->f0x28_16;
        if (v17 == 0) goto continue_b12;
        v18 = (void *)v4->f0x20_64;
        v19 = (uint32_t)v17 - 1;
        v20 = 0;
        do {
            v21 = (uint32_t)(v19 + v20) >> 1;
            v22 = *(uint32_u *)(v18 + ((uint64_t)v21 << 2));
            if (v22 == v1) {
                v12 = v21;
                v5 = *(uint64_u *)(v4->f0x30_64 + (v12 << 3));
                sub_144e912a0(a1->f0x20_64);
                return v5;
            }
            v23 = v22 < v1;
            v24 = v23 ? (uint32_t)v19 : v21 - 1;
            v25 = v23 ? v21 + 1 : (uint32_t)v20;
            v19 = (uint32_t)v24;
            v20 = (uint32_t)v25;
        } while (v25 <= v24);
    continue_b12:
        v4 = (struct s_144e8fa90_34 *)v4->f0x10_64;
    } while (v4 != NULL);
    v5 = 0;
    sub_144e912a0(a1->f0x20_64);
    return v5;
}

void sub_144e8fbc0(struct s_144e8fbc0_0 *a1, void *a2, struct s_144e8fbc0_2 *a3, int32_t a4)
{
    float v1, v2, v5, v6, v10, v13;
    bool v3, v4;
    uint32_t v7, v14, v15;
    uint64_t v8, v9, v11, v12;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = a1->f0xa0_f32;
    v2 = a1->f0xa4_f32;
    v3 = f32_unordered(v1, 0.0f);
    if (!f32_lessgreater(v1, 0.0f) && !v3) {
        v4 = f32_unordered(v2, 0.0f);
        if (!f32_lessgreater(v2, 0.0f) && !v4) {
            v5 = a1->f0xa8_f32;
            if (v5 == 0.0f || v5 >= 24.0f) {
                v6 = a1->f0xac_f32;
                if (v6 == 0.0f || v6 >= 24.0f) {
                    return;
                }
            }
        }
    }
    v7 = a3->f0x14_32;
    v8 = v7 != 0 ? (uint64_t)v7 : (uint64_t)a2 ^ a4 ^ 0x928aef6f;
    sub_144e523e0(&local_80, 1);
    sub_144ea3f00(&local_80, v8);
    v9 = local_80;
    v10 = a1->f0xac_f32;
    v11 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    local_80 = v12;
    v13 = a1->f0xa8_f32;
    v14 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v11 & 0x7fffff), (v2 - v1) * 1.1920929e-7f, v1) * 60.0f);
    v15 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fffff), (v10 - v13) * 1.1920929e-7f, v13) * 60.0f);
    ((struct s_144ebb720_0 * (*)(FD_ANYARGS))sub_144ebb6e0)(local_68, (uint8_t)v11);
    sub_144e8fd70(local_68, 0, v14, 0, 0);
    sub_144ebb6e0(local_78);
    sub_144e8fd70(local_78, 0, v15, 0, 0);
    sub_1400580d0(local_68, local_78, v15 < v14);
    return;
}

int32_t sub_144e8fd70(struct s_144e8fdd0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v2;
    uint32_t v3, v4;

    v1 = sub_144e8fee0(a1, a5);
    v2 = sub_144e8fdd0(a1, a4);
    v3 = (uint32_t)sub_144e8fe30(a1, a3) + (uint32_t)v2;
    v4 = (uint32_t)sub_144e8fe90(a1, a2) + v3 + (uint32_t)v1;
    return v4;
}

int32_t sub_144e8fdd0(struct s_144e8fdd0_0 *a1, uint32_t a2)
{
    int32_t v1, v4;
    uint32_t v2, v3;

    v1 = a2 + a1->f0x8_32;
    v2 = v1 % 60;
    v3 = v2 < 0xffffffc4 ? v2 : v2 + 60;
    a1->f0x8_32 = v3;
    v4 = (int32_t)(v1 - v3) / 60;
    return ((int32_t (*)(FD_ANYARGS))sub_144e8fe30)(a1, (uint32_t)v4, __noarg, __noarg);
}

int32_t sub_144e8fe30(struct s_144e8fe30_0 *a1, uint32_t a2)
{
    int32_t v1, v4;
    uint32_t v2, v3;

    v1 = a2 + a1->f0x4_32;
    v2 = v1 % 60;
    v3 = v2 < 0xffffffc4 ? v2 : v2 + 60;
    a1->f0x4_32 = v3;
    v4 = (int32_t)(v1 - v3) / 60;
    return ((int32_t (*)(FD_ANYARGS))sub_144e8fe90)(a1, (uint32_t)v4, __noarg, __noarg);
}

int32_t sub_144e8fe90(void *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v5;
    uint32_t v3, v4;

    v1 = a2 + *(uint32_u *)a1;
    v2 = (int64_t)v1 * 715827883;
    v3 = v1 - ((uint32_t)(v2 >> 34) + (uint32_t)(v2 >> 63)) * 24;
    v4 = v3 < 0xffffffe8 ? v3 : v3 + 24;
    *(uint32_u *)a1 = v4;
    v5 = (int64_t)(int32_t)(v1 - v4) * 715827883;
    return (uint32_t)((int64_t)v5 >> 34) + (uint32_t)(v5 >> 63);
}

int32_t sub_144e8fee0(struct s_144e8fee0_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v5;
    uint32_t v3, v4;

    v1 = a2 + a1->f0xc_32;
    v2 = (int64_t)v1 * 274877907;
    v3 = v1 - ((uint32_t)((int64_t)v2 >> 38) + (uint32_t)(v2 >> 63)) * 1000;
    v4 = v3 < 0xfffffc18 ? v3 : v3 + 1000;
    a1->f0xc_32 = v4;
    v5 = (int64_t)(int32_t)(v1 - v4) * 274877907;
    return ((int32_t (*)(FD_ANYARGS))sub_144e8fdd0)(a1, (uint32_t)((int64_t)v5 >> 38) + (uint32_t)(v5 >> 63), (uint8_t)v3, __noarg);
}

void sub_144e8ff40(struct s_144e8ff40_0 *a1)
{
    uint8_t v1, v21;
    uint64_t v2, v11, v12, v13, v14, v19;
    void *v3, *v7, *v15;
    struct s_144e8ff40_32 *v4;
    struct s_144e8ff40_33 *v5;
    struct s_144e8ff40_34 *v6, *v20;
    uint32_t v8, v9, v10, v16, v18, v23;
    float v17;
    struct s_144e8ff40_35 *v22;
    uint8_t local_99;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[24];
    uint8_t local_58[24];

    v1 = a1->f0x24_8;
    v2 = a1->f0x20_32;
    *(uint64_u *)&local_58[16] = a1->f0x18_64;
    v3 = (void *)a1 + 8;
    *(uint128_t *)local_58 = *(uint128_u *)v3;
    v4 = (struct s_144e8ff40_32 *)sub_140058310(local_58, v2, &local_99, 0, v1, 0);
    if (v4 == NULL) {
        return;
    }
    *(uint64_u *)&local_78[16] = a1->f0x18_64;
    *(uint128_t *)local_78 = *(uint128_u *)v3;
    v5 = (struct s_144e8ff40_33 *)sub_1452327e0(local_78);
    if (__builtin_expect(!!(a1->f0x170_8 != 1), 0)) {
        v6 = (struct s_144e8ff40_34 *)a1->f0x28_64;
        if (v6 != NULL) {
            sub_144e912a0(v6->f0x20_64);
        }
        sub_144e911f0(v4, local_88, (void *)a1 + 64);
    } else {
        sub_144e90590(v4, a1->f0x28_64, a1->f0x30_32, 0, 0);
    }
    v4->f0x388_8 = a1->f0x172_8 << 1;
    v4->f0x374_32 = a1->f0x16c_32;
    sub_144e90630(v4, a1->f0x28_64);
    if (a1->f0x173_8 == 1) {
        local_98 = *(uint128_t *)((void *)a1 + 224);
        sub_144e90470(v4, &local_98);
        sub_144e90380(v4, a1->f0xec_32);
        sub_144e90490(v4, (void *)a1 + 240);
    }
    sub_144e90390(v4, 0x54a69840, a1->f0x13c_32);
    sub_144e90390(v4, 0x35369828, a1->f0x140_32);
    sub_144e90390(v4, 0xa53f2e56, a1->f0x144_32);
    sub_144e90390(v4, 0x23f166d0, a1->f0x148_32);
    sub_144e90390(v4, 0x122ac9f4, a1->f0x14c_32);
    sub_144e90390(v4, 0x6ce0a51a, a1->f0x150_32);
    sub_144e90390(v4, 0xf997622b, a1->f0x154_32);
    sub_144e90390(v4, 0xbef83f1b, a1->f0x15c_32);
    sub_144e90390(v4, 0xbca972d6, a1->f0x160_32);
    sub_144e90390(v4, 0x5109f0b7, a1->f0x164_32);
    sub_144e90390(v4, 0xb89f2a4c, a1->f0x168_32);
    v7 = (void *)a1->f0x190_64;
    v8 = a1->f0x180_32 << 4;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v9 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v9 >> 4) * 144 + (v9 & 0xf)))) break;
            v10 = v9 + 1;
            if (v8 == v10) {
                v9 = v8;
                break;
            }
            v9 = v10;
        }
    }
    v11 = (uint64_t)v8 * 9;
    v12 = (uint64_t)(v9 >> 4) * 144 + ((uint64_t)(v9 & 0xf) << 3);
    if (v12 != v11) {
        v13 = v11 + 16;
        v14 = v12 + 16;
        do {
            v15 = v7 + v14;
            sub_144e90390(v4, *(uint32_u *)v15, *(uint32_u *)(v15 + 4));
            if (v9 == v8) {
                v16 = v8;
                goto continue_b19;
            }
            v16 = v9 + 1;
            for (;;) {
                if (v16 >= v8) {
                    if (__builtin_expect(!!(v16 == v8), 1)) {
                        v16 = v8;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v16 >> 4) * 144 + (v16 & 0xf)))) break;
                v16 = v16 + 1;
            }
        continue_b19:
            v14 = (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 16;
            v9 = v16;
        } while (v14 != v13);
    }
    sub_144e90390(v4, 0x8b461b5, a1->f0x158_32);
    if (__builtin_expect(!!(local_99 == 0), 1)) {
        sub_144e90510(v4, v5, a1->f0x28_64); return;
    }
    sub_140b6c670(v4, (void *)a1 + 128);
    v17 = a1->f0x138_f32;
    if (v17 > 50.0f) {
        v18 = (uint128_t)(uint32_t)-(int32_t)!(v17 < 0.0f) & insert128(0x42480000, as_u32(f32_min_x86(50.0f, v17)), 0, 32);
    } else if (0.0f > v17) {
        v18 = (uint128_t)(uint32_t)-(int32_t)!(v17 < 0.0f) & insert128(0x42480000, as_u32(f32_min_x86(50.0f, v17)), 0, 32);
    } else {
        v18 = as_u32(v17);
    }
    v19 = a1->f0x0_64;
    v4->f0x35c_32 = v18;
    v20 = (struct s_144e8ff40_34 *)a1->f0x28_64;
    if (__builtin_expect(!!(((v20 == NULL) | (v19 == 0)) == 0), 0)) {
        v21 = v20->f0x30_8;
        v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3));
        v23 = (uint32_t)(((uint64_t)v20 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
        sub_140071290(v4, v19, (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000));
    }
    sub_140b6c9d0(v4);
    if (v5 != NULL) {
        v5->f0x1f_8 = sub_140b6c690(a1->f0x20_32) != 0;
    }
    sub_144e90510(v4, v5, a1->f0x28_64); return;
}

void sub_144e90380(struct s_144e90380_0 *a1, float a2)
{
    a1->f0x30c_32 = as_u32(a2);
    return;
}

void *sub_144e90390(void *a1, uint32_t a2, uint128_t a3)
{
    struct s_144e90390_33 *v1;
    float v2;

    v1 = *(ptr_u *)(*(uint64_u *)a1 + 72);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (void *)v1;
    }
    v1 = (struct s_144e90390_33 *)sub_144e90430(v1->f0x0_64, v1->f0x8_16, a2);
    if (__builtin_expect(!!(!(as_f32((uint32_t)a3) > 1.0f)), 0)) {
        if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)a3))), 0)) {
            if ((int32_t)(uint64_t)v1 > -1) {
                v2 = as_f32((uint32_t)a3) * 255.0f;
                v1 = a1 + (uint32_t)(uint64_t)v1 + 944;
                *(uint8_t *)v1 = f32_to_i32_trunc(v2);
            }
            return (void *)v1;
        }
    }
    if (__builtin_expect(!!((int32_t)(uint64_t)v1 >= 0), 0)) {
        v2 = as_f32((uint32_t)(~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3)) * 255.0f), 0, 32)));
        v1 = a1 + (uint32_t)(uint64_t)v1 + 944;
        *(uint8_t *)v1 = f32_to_i32_trunc(v2);
    }
    return (void *)v1;
}

int32_t sub_144e90430(void *a1, uint16_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = a1 + 8;
    v2 = 0;
    while (*(uint32_u *)v1 != a3) {
        v2 = v2 + 1;
        if (a2 == v2) {
            return 0xffffffff;
        }
        v1 = v1 + 24;
    }
    return v2;
}

void sub_144e90470(void *a1, void *a2)
{
    void *v1;

    v1 = a1 + 768;
    *(uint128_t *)v1 = v_shuffle32x4(*(uint128_t *)a2, *(uint128_u *)v1, 0, 1, 2, 7);
    return;
}

void sub_144e90490(struct s_144e90490_0 *a1, struct s_144e90490_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_58[64];

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint64_t)v1 << 3;
        memcpy(local_58, (void *)a2 + 8, v2);
        if (a1->f0x310_32 < v1) {
            a1->f0x310_32 = v1;
        }
        memcpy((void *)a1 + 792, local_58, v2);
        a1->f0x314_32 = v1;
    } else {
        a1->f0x314_32 = 0;
    }
    return;
}

void sub_144e90510(struct s_144e90510_0 *a1, struct s_144e90510_1 *a2, struct s_144e90510_2 *a3)
{
    uint32_t v1, v2;

    if (a2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a2->f0x1f_8 == 0), 1)) {
        if (__builtin_expect(!!(sub_144e40400(a1->f0x3c4_32) != 0), 0)) {
            if (*(uint8_t *)(sub_144e40400(a1->f0x3c4_32) + 1065) != 0) goto L_b6;
        }
        if (__builtin_expect(!!(a1->f0x429_8 != 1), 1)) {
            return;
        }
    }
L_b6:
    a2->f0x1f_8 = 1;
    if (__builtin_expect(!!(a3 == NULL || a3->f0x30_8 == 1), 0)) {
        v1 = a1->f0x3fc_32;
        if (v1 == a1->f0x424_32) {
            return;
        }
        v2 = v1;
    } else {
        v2 = a3->f0xa0_32;
    }
    a1->f0x424_32 = v2;
    return;
}

uint64_t sub_144e90590(struct s_144e90900_0 *a1, struct s_144e90590_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    struct s_144e90590_32 *v3;
    uint32_t local_58;
    uint8_t local_50;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = a5;
    local_3c = 0xfffffff;
    if (a2 == NULL) {
        local_50 = v1;
        local_58 = a4;
        v2 = (uint64_t)local_38;
        a2 = NULL;
    } else {
        v3 = (struct s_144e90590_32 *)a2->f0x20_64;
        if (v3 != NULL) {
            sub_144fd0d70(v3->f0x58_32, v3->f0x84_8, &local_3c);
        }
        local_50 = v1;
        local_58 = a4;
        v2 = (uint64_t)local_38;
    }
    *(ptr_u *)v2 = &local_3c;
    *(uint32_u *)(v2 + 8) = 1;
    return sub_144e90900(a1, a2, a3, v2, local_58, local_50);
}

void sub_144e90630(struct s_144e90630_0 *a1, struct s_144e90630_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t v4;

    a1->f0x3bf_8 = a1->f0x3bf_8 & 0xef;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(((uint8_t)v2 & 6) != 0), 0)) {
        v3 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    if (a2 != NULL) {
        if (*(uint8_t *)(g_14a94e171 + *(int32_u *)(g_14a210cb8 + v3)) != 0) {
            if ((a2->f0x31_8 & 0x10) != 0) {
                a1->f0x3bf_8 = a1->f0x3bf_8 | 0x10;
            }
        }
    }
    return;
}

struct s_144e90710_0 *sub_144e90710(struct s_144e90710_0 *a1, struct s_144e90710_1 *a2)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v25;
    uint32_t v2, v21, v22, v24;
    uint64_t v3, v4, v23, v26, v27;

    if (__builtin_expect(!!((void *)a2 == a1), 1)) {
        return a1;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 80;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v22 = a2->f0x0_32;
    v21 = a2->f0x4_32;
    if (__builtin_expect(!!((((v22 & 0xfffffff) == 0) & (v21 != 0)) == 1), 1)) {
        v23 = sub_145503b80(v21, 87);
        sub_14260a350(a1, (uint32_t)v23);
        v24 = a1->f0x0_32;
        if (v24 != 0) {
            v25 = (void *)a1->f0x8_64;
            v26 = ((uint64_t)v24 << 4) + ((uint64_t)v24 << 6);
            v27 = 0;
            do {
                *(uint64_u *)(v25 + v27) = 0x8080808080808080;
                *(uint64_u *)(v25 + v27 + 8) = 0x8080808080808080;
                v27 = v27 + 80;
            } while (v26 != v27);
        }
        sub_14260a3b0(a1, a2);
    } else {
        a1->f0x0_32 = v22;
        a1->f0x4_32 = v21;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a1->f0x8_64 = 0;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    }
    return a1;
}

uint64_t sub_144e90900(struct s_144e90900_0 *a1, struct s_144e90900_1 *a2, int32_t a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    struct s_144e90900_1 *r13;
    struct s_144e90900_33 *v1;
    uint64_t v2, v3, v9, v11, v15, v19, v26, v27, v28, v32, v38, v45, v49, v56, v63, v76, v80, v81, v84,
        v85;
    uint32_t v4, v10, v12, v13, v16, v20, v22, v23, v24, v25, v29, v33, v35, v36, v39, v40, v41, v42,
        v43, v46, v50, v52, v53, v54, v55, v57, v59, v61, v64, v65, v67, v70, v73, v75, v78;
    uint8_t v5, v7, v30, v34, v37, v44, v60, v62, v66, v68, v71;
    struct s_144e90900_34 *v6;
    void *v8, *v18, *v31, *v48, *v58, *v74, *v77, *v79, *v82, *v83;
    struct s_144e90900_35 *v14;
    bool v17, v21, v47, v51;
    struct s_144e90900_38 *v69;
    struct s_144e90900_37 *v72;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    v1 = *(ptr_u *)&g_146b16378;
    v2 = (uint32_t)a3;
    local_50 = a4;
    v3 = v1->f0x168_64;
    if (__builtin_expect(!!(v3 != (uint64_t)sub_145edb8d0), 0)) {
        ((fn_t)v3)(*(uint64_u *)&g_14a92da40, &local_48, a2);
        v4 = local_48;
    } else {
        if (__builtin_expect(!!(a2 == NULL), 0)) {
            v4 = 0xfffcffff;
        } else {
            v4 = a2->f0xa0_32;
        }
        local_48 = v4;
    }
    sub_1452303e0(a1, v4);
    a1->f0x400_8 = 1;
    a1->f0x424_32 = v4;
    v5 = 1;
    v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v7 = v6->f0x860_8;
    local_58 = (uint64_t)v6;
    if (__builtin_expect(!!(v7 != 0), 1)) {
        v8 = NULL;
    } else {
        v9 = sub_145037ab0();
        v10 = *(uint32_u *)&g_1487598bc;
        if (v10 == (uint32_t)v9 + 1) {
            v8 = NULL;
        } else {
            v11 = v10;
            for (;;) {
                if ((int32_t)v11 > 0) goto continue_144e90c82;
                v12 = atomic_cas32((uint64_t)&g_1487598bc, (uint32_t)v11, (uint32_t)(v11 - 1));
                if ((uint32_t)v11 == v12) break;
            continue_144e90c82:
                pause();
                v11 = *(uint32_u *)&g_1487598bc;
            }
            v5 = 0;
            v8 = (void *)&g_1487598bc;
        }
    }
    v13 = (uint32_t)sub_144e98420(a1);
    if (__builtin_expect(!!(v13 == 0), 1)) {
        v14 = NULL;
    } else {
        v15 = sub_145037ab0();
        v16 = *(uint32_u *)&g_1487598bc;
        v17 = v16 == (uint32_t)v15 + 1;
        if (v17) {
            v18 = NULL;
        } else {
            v19 = v16;
            for (;;) {
                if ((int32_t)v19 > 0) goto continue_144e90a0b;
                v20 = atomic_cas32((uint64_t)&g_1487598bc, (uint32_t)v19, (uint32_t)(v19 - 1));
                v21 = (uint32_t)v19 == v20;
                if (v21) break;
            continue_144e90a0b:
                pause();
                v19 = *(uint32_u *)&g_1487598bc;
            }
            v18 = (void *)&g_1487598bc;
        }
        v22 = *(uint32_u *)&g_1487598c0;
        if (__builtin_expect(!!(v22 == 0), 0)) {
            v14 = NULL;
        } else {
            v23 = v22 - 1;
            v24 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
            v27 = ((v25 >> 16) ^ v25) & v23;
            v26 = *(uint64_u *)&g_1487598c8;
            v28 = v27 << 4;
            v29 = *(uint32_u *)(v26 + v28);
            v30 = v29 != 0;
            if (__builtin_expect(!!(((v29 == v13) | (v29 == 0)) == 0), 1)) {
                v31 = (void *)(v26 + 16);
                for (;;) {
                    v27 = (uint32_t)(((v27 << 4) + (uint64_t)v31 - v26) >> 4) & v23;
                    v32 = v27 << 4;
                    v33 = *(uint32_u *)(v26 + v32);
                    v34 = v33 != 0;
                    if ((v34 & (v33 != v13)) == 0) {
                        v30 = v34;
                        break;
                    }
                }
            }
            if (v30 == 0) {
                v14 = NULL;
            } else {
                v14 = *(ptr_u *)(v26 + (v27 << 4) + 8);
            }
        }
        if (v17) {
            r13 = a2;
        } else {
            v35 = atomic_add32((uint64_t)v18, 1);
            r13 = a2;
        }
    }
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v36 = atomic_add32((uint64_t)v8, 1);
    }
    if (v14 == NULL) {
        v37 = 1;
        if (*(uint8_t *)(local_58 + 2144) != 0) {
            local_58 = 0;
        } else {
            v38 = sub_145037ab0();
            v39 = *(uint32_u *)&g_1487598bc;
            v40 = (uint32_t)v38 + 1;
            if (v39 == v40) {
                local_58 = 0;
            } else {
                local_58 = (uint64_t)&g_1487598bc;
                v41 = v39;
                for (;;) {
                    if (v41 == 0) {
                        v42 = atomic_cas32((uint64_t)&g_1487598bc, 0, v40);
                        if (-v42 == 0) {
                            v37 = 0;
                            break;
                        }
                    }
                    pause();
                    v41 = *(uint32_u *)&g_1487598bc;
                }
            }
        }
        v43 = (uint32_t)sub_144e98420(a1);
        if (__builtin_expect(!!(v43 == 0), 0)) {
            v44 = 0;
        } else {
            v45 = sub_145037ab0();
            v46 = *(uint32_u *)&g_1487598bc;
            v47 = v46 == (uint32_t)v45 + 1;
            if (v47) {
                v48 = NULL;
            } else {
                v49 = v46;
                for (;;) {
                    if ((int32_t)v49 <= 0) {
                        v50 = atomic_cas32((uint64_t)&g_1487598bc, (uint32_t)v49, (uint32_t)(v49 - 1));
                        v51 = (uint32_t)v49 == v50;
                        if (v51) {
                            v48 = (void *)&g_1487598bc;
                            v45 = v51 ? v49 : (uint64_t)v50;
                            break;
                        }
                    }
                    pause();
                    v49 = *(uint32_u *)&g_1487598bc;
                }
            }
            v52 = *(uint32_u *)&g_1487598c0;
            if (v52 == 0) {
                v44 = 0;
                v14 = NULL;
            } else {
                v53 = v52 - 1;
                v54 = ((v43 >> 16) ^ v43) * 0x85ebca6b;
                v56 = *(uint64_u *)&g_1487598c8;
                v55 = ((v54 >> 13) ^ v54) * 0xc2b2ae35;
                v45 = ((v55 >> 16) ^ v55) & v53;
                v57 = *(uint32_u *)(v56 + (v45 << 4));
                v44 = v57 != 0;
                if (__builtin_expect(!!(((v57 == v43) | (v57 == 0)) == 0), 0)) {
                    v58 = (void *)(v56 + 16);
                    for (;;) {
                        v45 = (uint32_t)(((v45 << 4) + (uint64_t)v58 - v56) >> 4) & v53;
                        v59 = *(uint32_u *)(v56 + (v45 << 4));
                        v60 = v59 != 0;
                        v44 = v60;
                        if ((v60 & (v59 != v43)) == 0) break;
                    }
                }
                if (__builtin_expect(!!(v44 == 0), 0)) {
                    v14 = NULL;
                } else {
                    v45 = v45 << 4;
                    v14 = *(ptr_u *)(v56 + v45 + 8);
                }
            }
            if (!v47) {
                v61 = atomic_add32((uint64_t)v48, 1);
            }
            if (__builtin_expect(!!(v14 != NULL), 1)) {
                v62 = 0;
                goto L_b83;
            }
        }
        v63 = sub_144e98420(a1);
        v14 = (struct s_144e90900_35 *)sub_140058470((uint32_t)v63);
        v62 = 1;
        v45 = (uint64_t)v14;
    L_b83:
        if (__builtin_expect(!!(v37 == 0), 0)) {
            v45 = local_58;
            *(uint32_u *)v45 = 0;
        }
        if (v14 == NULL) {
            return v45;
        }
    } else {
        v62 = 0;
    }
    if (a3 < 0) {
        v64 = 0;
    } else {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 344))(*(uint64_u *)&g_14a92da40, &local_44, a2, v2);
        v64 = local_44;
    }
    if (__builtin_expect(!!(v62 != 0), 1)) {
        v65 = a5;
        v66 = a6;
        v14->f0x0_32 = (uint32_t)sub_144e98420(a1);
        if (a2 == NULL) {
            v67 = 0x1ffff;
        } else {
            v68 = a2->f0x30_8;
            v69 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v68 << 3));
            v70 = (uint32_t)(((uint64_t)a2 - v69->f0x0_64) / v69->f0x8_32) & 0x1ffff;
            v67 = (((uint32_t)v68 & 0x1f) << 17) | v70 | ((*(uint32_u *)(v69->f0x28_64 + ((uint64_t)v70 << 2)) << 5) & 0xffc00000);
        }
        v14->f0x4_32 = v67;
        v14->f0x38_32 = v64;
        v14->f0x3c_32 = v65;
        v14->f0x40_8 = 0;
        v14->f0x41_8 = v66;
        a1->f0x3bc_8 = a1->f0x3bc_8 | 0x20;
        v71 = 0;
    } else if (v14->f0x38_32 != v64) {
        v14->f0x38_32 = v64;
        v71 = 1;
    } else {
        v71 = 0;
    }
    v72 = (struct s_144e90900_37 *)local_50;
    v73 = v72->f0x8_32;
    v74 = (void *)v72->f0x0_64;
    v75 = v73 < 10 ? v73 : 10;
    v76 = v75 << 2;
    if (v14->f0x8_32 < v75) {
        v14->f0xc_32 = 0;
        v77 = (void *)v14 + 16;
        memcpy(v77, v74, v76);
    } else {
        v78 = v14->f0xc_32;
        v79 = (void *)v14 + 16;
        if (v78 < v75) {
            v80 = (uint64_t)v78 << 2;
            if (v78 != 0) {
                local_50 = v75;
                memcpy(v79, v74, v80);
                v81 = local_50;
            } else {
                v81 = v75;
            }
            v82 = v79 + v80;
            v83 = v74 + v80;
            v84 = v81 - v78;
            if (__builtin_expect(!!(v84 == 1), 0)) {
                *(uint32_u *)v82 = *(uint32_u *)v83;
            } else {
                v85 = v84 << 2;
                memcpy(v82, v83, v85);
            }
        } else if (v75 != 1) {
            if (v75 != 0) {
                memcpy(v79, v74, v76);
            }
        } else {
            *(uint32_u *)v79 = *(uint32_u *)v74;
        }
    }
    v14->f0xc_32 = v75;
    v45 = sub_144e90ed0(v14, v62 | v71);
    return v45;
}

int32_t sub_144e90ed0(struct s_144e90ed0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v7, v8, v16, v28, v30, v32;
    uint64_t v3, v12, v14, v17, v18, v29, v31;
    uint8_t v4;
    void *v5, *v9, *v22;
    struct s_144e90ed0_32 *v6;
    struct s_144e912a0_0 *v10;
    struct s_144e90ed0_33 *v11;
    struct s_144e90ed0_34 *v13;
    uint128_t v15, v19, v21, v23, v24, v26, v27;
    float v20;
    v256_t v25;
    uint8_t local_98[64];
    uint8_t local_58[16];
    uint128_t local_48;

    if (__builtin_expect(!!(a1->f0x3c_32 == 2), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x4_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            v4 = 0;
            v5 = NULL;
        } else {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v6 == NULL) {
                v4 = 0;
                v5 = NULL;
            } else {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v3 << 2));
                if (((v7 >> 17) & 0x3ff) != v2 >> 22) {
                    v4 = 0;
                    v5 = NULL;
                } else {
                    v8 = v6->f0x30_32;
                    if ((v7 & v8) != v8) {
                        v4 = 0;
                        v5 = NULL;
                    } else {
                        v9 = (void *)v6->f0x0_64;
                        if (v9 == NULL) {
                            v4 = 0;
                            v5 = NULL;
                        } else {
                            v5 = v9 + (uint32_t)v3 * v6->f0x8_32;
                            v10 = *(ptr_u *)(v5 + 32);
                            if (v10 != NULL) {
                                sub_144e912a0(v10);
                            }
                            v4 = 1;
                        }
                    }
                }
            }
        }
        v11 = (struct s_144e90ed0_33 *)sub_144e40400(a1->f0x0_32);
        if (__builtin_expect(!!(v4 == 0 || v11 == NULL), 0)) {
            v1 = 0;
        } else {
            if (a2 == 0) {
                v1 = 0;
            } else {
                v12 = *(uint64_u *)&g_14a92da40;
                v13 = *(ptr_u *)&g_146b16378;
                *(v256_u *)local_98 = v256(0, 0, 0, 0);
                *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_98 = 0x3f800000;
                *(uint32_u *)&local_98[20] = 0x3f800000;
                *(uint32_u *)&local_98[40] = 0x3f800000;
                ((fn_t)v13->f0x110_64)(v12, local_98, v5, a1->f0x38_32, a1->f0x40_8, a1->f0x41_8);
                v14 = *(uint64_u *)(*(uint64_u *)&g_146b16378 + 296);
                if (__builtin_expect(!!(v14 != (uint64_t)sub_140c904f0), 0)) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v14))(*(uint64_u *)&g_14a92da40, local_98)   == 0) goto L_144e91022;
                } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_98)) & 7) != 0) goto L_144e91022;
                v15 = 0;
                v1 = 1;
                goto L_b18;
            L_144e91022:
                v16 = a1->f0x3c_32;
                if (__builtin_expect(!!(v16 != 0), 0)) {
                    if (__builtin_expect(!!(v16 == 1), 1)) {
                        local_48 = *(uint128_t *)&local_98[48];
                        sub_1402dde10(v11, local_58, &local_48);
                        v17 = (uint64_t)local_58;
                        v15 = *(uint128_t *)v17;
                        v1 = 0;
                    } else {
                        v15 = 0;
                        v1 = 0;
                    }
                } else {
                    sub_144e911f0(v11, local_58, local_98);
                    v18 = (uint64_t)local_58;
                    v15 = *(uint128_t *)v18;
                    v1 = 0;
                }
            L_b18:
                v19 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v20 = v11->f0x370_f32;
                v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > v20 * v20 && (uint8_t)(v11->f0x2c3_8 - 1) <= 1) {
                    v11->f0x3c0_8 = v11->f0x3c0_8 | 2;
                }
            }
            if (__builtin_expect(!!(v11->f0x42b_8 == 1), 0)) {
                v22 = v5 + 80;
                v23 = *(uint128_t *)v22;
                v24 = v_fadd32x4(v_shuffle32x4(v23, v_shuffle32x4(v23, *(uint128_u *)(v5 + 96), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v25 = *(v256_u *)(v5 + 64);
                *(v256_u *)&local_98[16] = *(v256_u *)v22;
                *(v256_u *)local_98 = v25;
                v26 = *(uint128_t *)(v5 + 112);
                v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_98[48] = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26);
                *(uint128_t *)local_98 = v_fmul32x4(v24, *(uint128_u *)local_98);
                *(uint128_t *)&local_98[16] = v_fmul32x4(v24, *(uint128_u *)&local_98[16]);
                *(uint128_t *)&local_98[32] = v_fmul32x4(v24, *(uint128_u *)&local_98[32]);
                v28 = a1->f0xc_32;
                if (v28 != 0) {
                    v29 = 0;
                    for (;;) {
                        sub_1400586d0(v11, *(uint32_u *)((void *)a1 + (v29 << 2) + 16), local_98);
                        v29 = v29 + 1;
                        if (v28 == v29) break;
                    }
                }
            }
        }
        v30 = a1->f0xc_32;
        if (v30 == 0) {
            return v1;
        }
        v31 = 0;
        do {
            v32 = *(uint32_u *)((void *)a1 + (v31 << 2) + 16);
            if ((~v32 & 0xfffffff) != 0) {
                sub_144e91230(v32);
            }
            v31 = v31 + 1;
        } while (v30 != v31);
    }
    return v1;
}

void sub_144e911f0(void *a1, void *a2, void *a3)
{
    v256_t v1;

    *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)(a3 + 48), *(uint128_u *)(a1 + 448));
    v1 = *(v256_u *)a3;
    *(v256_u *)(a1 + 432) = *(v256_u *)(a3 + 32);
    *(v256_u *)(a1 + 400) = v1;
    return;
}

void sub_144e91230(uint32_t a1)
{
    struct s_144e91230_32 *v1;
    uint32_t v2, v3;
    uint32_t local_1c;

    if ((~a1 & 0xfffffff) != 0) {
        v1 = (struct s_144e91230_32 *)sub_144da2430(*(uint64_u *)&g_14abcd200, *(uint16_u *)&g_14abcd208, a1);
        if (v1 != NULL) {
            v2 = v1->f0x8_32;
            sub_144da2470(v2, v1->f0xc_32, &local_1c, a1);
            v3 = local_1c;
            if ((~v3 & 0x3fffff) != 0) {
                sub_144d9ed60(v2, v3);
            }
        }
    }
    return;
}

void sub_144e912a0(struct s_144e912a0_0 *a1)
{
    uint32_t v1, v2, v5, v6;
    void *v3;
    uint64_t v4;

    if (a1 == NULL) {
        return;
    }
    if (sub_144e91330(a1) == 0) {
        return;
    }
    v1 = (uint32_t)a1->f0x84_8 & 7;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 != 2) {
            if (v1 != 3) {
                return;
            }
            v2 = a1->f0x58_32;
            if ((~v2 & 0x3fffff) == 0) {
                return;
            }
            v3 = (void *)&g_14a92e708;
            v4 = v2;
        } else {
            v5 = a1->f0x58_32;
            if ((~v5 & 0x3fffff) == 0) {
                return;
            }
            v3 = (void *)&g_14a92e7d8;
            v4 = v5;
        }
    } else {
        v6 = a1->f0x58_32;
        if (__builtin_expect(!!((~v6 & 0x3fffff) == 0), 0)) {
            return;
        }
        v3 = (void *)&g_14a92e8a8;
        v4 = v6;
    }
    sub_144d9ed60(*(uint32_u *)v3, v4); return;
}

void *sub_144e91330(struct s_144e91330_0 *a1)
{
    uint8_t v1, v5;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_144e91330_34 *v6;
    void *v7;

    v1 = a1->f0x84_8;
    if ((v1 & 8) == 0 && *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2585) != 1) {
        return NULL;
    }
    v2 = (uint32_t)v1 & 7;
    if (__builtin_expect(!!(v2 == 2), 0)) {
        v3 = sub_14003b530(&g_14a92e7d0, a1->f0x58_32);
    } else if (v2 != 1) {
        if (v2 != 3) {
            return NULL;
        }
        v4 = a1->f0x58_32;
        if (__builtin_expect(!!((~v4 & 0x3fffff) == 0), 0)) {
            return NULL;
        }
        v5 = a1->f0x82_8;
        v6 = *(ptr_u *)sub_14003b530(&g_14a92e700, v4);
        if (v6 == NULL) {
            return NULL;
        }
        v3 = ((uint32_t)v5 << 3) + v6->f0x30_64;
    } else {
        v7 = *(ptr_u *)sub_14003b530(&g_14a92e8a0, a1->f0x58_32);
        if (v7 == NULL) {
            return NULL;
        }
        v3 = (uint64_t)v7 + 24;
    }
    return *(ptr_u *)v3;
}

void sub_144e913e0(struct s_144e913e0_0 *a1, float a2, uint32_t a3, struct s_144e913e0_3 *a4)
{
    uint64_t v1, v8, v12, v13, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v50, v59, v63;
    uint8_t v2, v19;
    struct s_144e913e0_32 *v3;
    uint32_t v4, v7, v10, v11, v14, v15, v16, v17, v18, v20, v21, v22, v23, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v51, v52, v53, v54, v55, v58, v61, v62, v64;
    int32_t v5, v6;
    void *v9, *v24, *v47, *v49, *v56;
    uint128_t v25, v57, v60;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[8];
    uint32_t local_74;
    uint64_t local_70;

    local_88 = a3;
    if (__builtin_expect(!!(a4 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = a4->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a4 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    sub_144e523e0(&local_70, 1);
    sub_144ea3f00(&local_70, v1);
    v5 = local_88;
    v6 = f32_to_i32_trunc(f32_round_ceil((float)v5 * a2));
    *(uint128_u *)a1 = 0;
    if (v6 == 0) {
        return;
    }
    local_74 = v6;
    v7 = v5;
    v8 = 0;
    v9 = NULL;
    v10 = 0;
    v11 = v6;
    do {
        v12 = local_70;
        v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        local_70 = v13;
        v14 = ((uint32_t)v13 & 0x7fffffff) % v7;
        v15 = v14 * 0x85ebca6b;
        v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
        v17 = (v16 >> 16) ^ v16;
        v18 = v17 >> 7;
        v19 = (uint8_t)v17 & 0x7f;
        v20 = v14;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v8 == 0), 0)) {
                v21 = 0;
            } else {
                v22 = v8 - 1;
                v23 = v22 & v18;
                for (;;) {
                    v24 = v9 + (uint64_t)v23 * 80;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v26 != 0), 0)) {
                        v27 = (uint16_t)v26;
                        do {
                            if (*(uint32_u *)(v24 + ((uint64_t)ctz32(v27) << 2) + 16) == v20) goto break_b10;
                            v28 = (v27 - 1) & v27;
                            v27 = v28;
                        } while (v27 != 0);
                    }
                    v29 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                    if (v29 != 0) break;
                    v23 = (v23 + 1) & v22;
                }
                if (v10 != (uint32_t)v8 * 1392 / 100) {
                    v30 = ctz32(v29);
                    *(uint8_t *)(v24 + v30) = v19;
                    v31 = (v23 << 4) | v30;
                    a1->f0x4_32 = v10 + 1;
                    v32 = (uint32_t)v8 << 4;
                    if (v31 == v32) {
                        v33 = v31;
                    } else {
                        v33 = v31;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v33 >> 4) * 80 + (v33 & 0xf)))) break;
                            v34 = v33 + 1;
                            if (v32 == v34) {
                                v33 = v32;
                                break;
                            }
                            v33 = v34;
                        }
                    }
                    *(uint32_u *)(v9 + (uint64_t)(v33 >> 4) * 80 + ((uint64_t)(v33 & 0xf) << 2) + 16) = v20;
                    break;
                }
                v21 = v10;
            }
            v35 = v21 << 1;
            local_84 = v20;
            v36 = mulhi_u64((uint64_t)(v35 < 17 ? 16 : v35) * 100 + 86, 0x2f149902f149903) - 1;
            v37 = (v36 >> 1) | v36;
            v38 = (v37 >> 2) | v37;
            v39 = (v38 >> 4) | v38;
            v40 = (v39 >> 8) | v39;
            v41 = ((v40 >> 16) | v40) + 1;
            v43 = v41 >> 4;
            v42 = (v41 & 0xfffffffffffffff0) * 5;
            v44 = sub_144d9c140(16, v42);
            a1->f0x8_64 = v44;
            *(uint64_u *)local_80 = v43;
            a1->f0x0_32 = (uint32_t)(v41 >> 4);
            v45 = 0;
            do {
                *(uint64_u *)(v44 + v45) = 0x8080808080808080;
                *(uint64_u *)((void *)(v44 + v45) + 8) = 0x8080808080808080;
                v45 = v45 + 80;
            } while (v42 != v45);
            v20 = local_84;
            v7 = local_88;
            v11 = local_74;
            if ((uint32_t)v8 != 0) {
                v46 = (uint64_t)(uint32_t)v8 * 80 + (uint64_t)v9;
                *(uint64_u *)local_80 = (uint32_t)*(uint64_u *)local_80 - 1;
                v47 = v9;
                for (;;) {
                    v48 = 0;
                    do {
                        v49 = v47 + v48;
                        if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b30;
                        v50 = (uint64_t)v47 + (v48 << 2) + 16;
                        v51 = *(uint32_u *)v50;
                        v52 = ((v51 >> 16) ^ v51) * 0x85ebca6b;
                        v53 = ((v52 >> 13) ^ v52) * 0xc2b2ae35;
                        v54 = (v53 >> 16) ^ v53;
                        v55 = (v54 >> 7) & *(uint32_u *)local_80;
                        v56 = (void *)(v44 + v55 * 80);
                        v57 = *(uint128_t *)v56;
                        v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                        if (v58 == 0) {
                            v59 = v55;
                            for (;;) {
                                v59 = ((uint32_t)v59 + 1) & *(uint32_u *)local_80;
                                v56 = (void *)(v44 + v59 * 80);
                                v60 = *(uint128_t *)v56;
                                v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                                if (v61 != 0) {
                                    v62 = v61;
                                    break;
                                }
                            }
                        } else {
                            v62 = v58;
                        }
                        v63 = ctz32(v62);
                        v7 = local_88;
                        *(uint8_t *)(v56 + v63) = (uint8_t)v54 & 0x7f;
                        *(uint32_u *)(v56 + (v63 << 2) + 16) = *(uint32_u *)v50;
                        *(uint8_t *)v49 = 128;
                    continue_b30:
                        v48 = v48 + 1;
                    } while (v48 != 16);
                    v47 = v47 + 80;
                    if ((uint64_t)v47 == v46) break;
                }
            }
            if (v9 != NULL) {
                sub_144d9c130(v9);
                v20 = local_84;
            }
            v8 = a1->f0x0_32;
            v9 = (void *)a1->f0x8_64;
        }
    break_b10:
        v64 = a1->f0x4_32;
        v10 = v64;
    } while (v10 < v11);
    return;
}
