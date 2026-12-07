#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430fa230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140090b80.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/scene/scene_140950df0.h"
#include "americas/src/sub_story/game/scene/scene_140951040.h"
#include "americas/src/sub_story/game/frontend/frontend_14120ab50.h"
#include "americas/src/sub_story/game/task/ai_14170c7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7f30.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa640.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435ccc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"
#include "americas/src/sub_story/game/system/system_145122560.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/scene/scene_145307830.h"
#include "americas/src/sub_story/game/scene/scene_14542a130.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aad30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1430fa230(void)
{
    uint128_t v1, v5, v9, v11, v13, v14, v17, v61, v66, v81, v88, v128, v142, v182, v222, v226, v257,
        v274, v307, v311;
    uint32_t v2, v3, v19, v21, v23, v25, v27, v34, v39, v50, v51, v52, v53, v55, v56, v58, v60, v62, v63,
        v64, v67, v69, v70, v71, v73, v74, v75, v76, v77, v78, v82, v84, v85, v86, v89, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v108, v118, v123, v124,
        v125, v126, v129, v138, v139, v140, v143, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v162, v172, v177, v178, v179, v180, v183, v190, v193,
        v194, v196, v198, v200, v202, v209, v211, v212, v213, v218, v220, v223, v224, v227, v229, v230,
        v231, v232, v241, v251, v252, v259, v262, v263, v264, v265, v268, v269, v270, v272, v275, v277,
        v278, v279, v280, v281, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v300, v301,
        v302, v303, v304, v305, v308, v309, v312, v313, v314, v315, v318, v320, v323, v324, v325, v326,
        v347;
    void *v4, *v37, *v54, *v65, *v68, *v87, *v90, *v116, *v119, *v121, *v122, *v127, *v131, *v132, *v133,
        *v141, *v144, *v170, *v173, *v175, *v176, *v181, *v185, *v186, *v187, *v192, *v210, *v217, *v225,
        *v228, *v245, *v247, *v256, *v271, *v273, *v276, *v282, *v306, *v310, *v316, *v330, *v331, *v332,
        *v333, *v334, *v335, *v336, *v337, *v338, *v339, *v340, *v341, *v342, *v343, *v344, *v345, *v346,
        *v350, *v351, *v353, *v354, *v356, *v357, *v359, *v360, *v362, *v363, *v365, *v366, *v368, *v369,
        *v371, *v372, *v374, *v375, *v377, *v378, *v380, *v381, *v383, *v384, *v386, *v387, *v389, *v390,
        *v392, *v393, *v395, *v396;
    uint64_t v6, v12, v20, v35, v36, v38, v41, v43, v46, v47, v48, v49, v107, v109, v110, v111, v112,
        v113, v114, v115, v117, v120, v130, v134, v135, v136, v161, v163, v164, v165, v166, v167, v168,
        v169, v171, v174, v184, v188, v189, v191, v195, v214, v215, v216, v233, v234, v235, v237, v240,
        v243, v244, v246, v248, v254, v295, v299, v319, v322, v328, v329, v348, v349, v352, v355, v358,
        v361, v364, v367, v370, v373, v376, v379, v382, v385, v388, v391, v394, v397, v398, v399, v400;
    v256_t v7, v8, v10, v15, v16, v18, v261, v293, v294, v296, v297, v298;
    bool v22, v24, v29, v33, v57, v59, v83, v137, v197, v199, v204, v208, v219, v221, v249, v327;
    uint64_t v26, v28, v30, v31, v32, v201, v203, v205, v206, v207, v238, v239;
    struct s_1430fa230_39 *v40;
    uint16_t v42, v44;
    struct s_1430fa230_40 *v45;
    int8_t v72, v79, v80, v250, v266;
    int32_t v236, v242, v321;
    struct s_1430fa230_41 *v253, *v267;
    struct s_14170cf10_0 *v255;
    struct s_1430fa230_42 *v258;
    struct s_1430fa230_44 *v260;
    struct s_1435cf450_3 *v317;
    uint64_t local_1588;
    uint64_t local_1580;
    uint8_t local_1578[8];
    uint8_t local_1570[8];
    uint8_t local_1564[4];
    uint8_t local_1560[8];
    uint64_t local_1558;
    uint64_t local_1550;
    uint64_t local_1548;
    uint8_t local_1540[8];
    uint8_t local_1538[8];
    uint8_t local_1530[8];
    uint8_t local_1528[8];
    uint32_t local_1520;
    uint32_t local_151c;
    uint8_t local_1518[32];
    uint8_t local_14f8[32];
    uint64_t local_14d8;
    uint32_t local_14cc;
    uint8_t local_14c8[108];
    uint128_t local_1458;
    uint128_t local_1448;
    uint8_t local_1438[64];
    uint8_t local_13f8[45];
    uint8_t local_13c8[16];
    uint8_t local_13b8[2416];
    uint8_t local_a48[2512];

    __chkstk();
    if (__builtin_expect(!!(*(int32_u *)&g_147f0dca8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147f0dca8);
        if (*(uint32_u *)&g_147f0dca8 == -1) {
            *(ptr_u *)&g_147f0d340 = (void *)&g_147f0d348;
            *(uint64_u *)&g_147f0d338 = 300;
            atexit(sub_1430fc150);
            sub_1455db934(&g_147f0dca8);
        }
    }
    *(ptr_u *)&local_13c8[8] = local_13b8;
    *(uint64_u *)local_13c8 = 300;
    *(ptr_u *)&local_13b8[2408] = local_a48;
    *(uint64_u *)&local_13b8[2400] = 300;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint128_t *)&g_147f0d2e0;
    *(uint64_u *)&local_a48[2452] = 0xffffffffffffffff;
    *(uint8_t *)&local_a48[2464] = 0;
    *(uint32_u *)&local_a48[2468] = 0;
    *(uint16_u *)&local_a48[2472] = 256;
    *(uint64_u *)&local_a48[2476] = 0xffffffffffffffff;
    *(uint8_t *)&local_13f8[20] = 0;
    *(uint8_t *)&local_13f8[44] = 0;
    *(uint128_u *)&local_a48[2488] = 0;
    *(uint16_u *)&local_13f8[22] = 1;
    *(uint16_u *)&local_13f8[30] = 0;
    *(uint64_u *)&local_a48[2504] = 0;
    *(uint32_u *)&local_13f8[26] = 0x10100;
    *(uint8_t *)&local_13f8[24] = 0;
    *(uint32_u *)&local_13f8[32] = 0;
    *(uint64_u *)&local_a48[2404] = 0xbf800000bf800000;
    *(uint64_u *)&local_a48[2416] = 0xbf800000bf800000;
    *(uint32_u *)&local_a48[2428] = 0xbf800000;
    *(uint32_u *)&local_13f8[16] = 0;
    *(uint64_u *)&local_13f8[36] = 0xffffffff00004000;
    v2 = *(uint32_u *)&g_147f0d2f0;
    *(uint8_t *)&local_13f8[21] = 1;
    *(uint32_u *)&local_a48[2400] = 1;
    *(uint128_t *)&local_a48[2432] = v1;
    *(uint32_u *)&local_a48[2448] = v2;
    sub_145307830(local_13f8);
    if ((uint8_t)sub_1455aad30(*(uint32_u *)&g_147f0d33c, *(uint64_u *)&g_147f0d340, *(uint32_u *)&local_13c8[4], *(uint64_u *)&local_13c8[8]) == 0) {
        v3 = *(uint32_u *)&g_14a951ccc;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_14a951cd0;
            v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
            v6 = ((uint64_t)v3 + 3) >> 2 << 5;
            v7 = zext256_64((uint64_t)v3 - 1);
            v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
            v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
            v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v11 = u128(0x1, 0x0);
            v12 = 0;
            v13 = u128(0x3, 0x2);
            do {
                v14 = v_sgt64x2(v11 ^ u128(0x8000000000000000, 0x8000000000000000), v9);
                if (((uint8_t)~(uint32_t)v14 & 1) != 0) {
                    *(uint8_t *)(*(uint64_u *)(v4 + v12) + 274) = 1;
                }
                if (((uint8_t)((v_shuffle32x4(v14, v14, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
                    *(uint8_t *)(*(uint64_u *)(v4 + v12 + 8) + 274) = 1;
                }
                v15 = concat256_128(v13, v11);
                v16 = v_sgt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
                v17 = extract64_256(v16, 128);
                if (((uint8_t)((v_shuffle64x2(v17, v17, 0, 0) ^ v5) >> 64) & 1) != 0) {
                    *(uint8_t *)(*(uint64_u *)(v4 + v12 + 16) + 274) = 1;
                }
                if (((uint8_t)((v_shuffle32x4(extract128_256(v16, 128), extract128_256(v16, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
                    *(uint8_t *)(*(uint64_u *)(v4 + v12 + 24) + 274) = 1;
                }
                v18 = v_add64x4(v15, v256(0x4, 0x4, 0x4, 0x4));
                v12 = v12 + 32;
                v11 = trunc128_256(v18);
                v13 = extract128_256(v18, 128);
            } while (v6 != v12);
        }
        sub_1452578f0(&g_147f0d338, local_13c8);
        local_14cc = 0;
        *(uint128_t *)local_14f8 = 0;
        sub_1430fc1a0(local_14f8, local_13c8, &local_14cc);
        if (*(uint32_u *)&local_14f8[4] != 0) {
            v19 = *(uint32_u *)&g_14a9522f8;
            for (;;) {
            continue_b17:
                v20 = v19;
                if (__builtin_expect(!!((v19 & 0x1ff0000) == 0), 1)) {
                    v21 = atomic_cas32((uint64_t)&g_14a9522f8, v19, v19 + 1);
                    v22 = v19 == v21;
                    if (v19 == v21) break;
                    v19 = v22 ? v20 : (uint64_t)v21;
                } else {
                    v23 = atomic_cas32((uint64_t)&g_14a9522f8, v19, v19 + 256);
                    v24 = v19 == v23;
                    if (v19 != v23) {
                        v19 = v24 ? v20 : (uint64_t)v23;
                        continue;
                    }
                    v25 = ((uint32_t)*(uint64_u *)&g_14a952300 >> 7) & 0xffffff;
                    v26 = *(uint64_u *)&g_14a952300;
                    v27 = v25;
                    while (v27 != 0) {
                        if (__builtin_expect(!!(v26 < 4294967296), 0)) {
                            pause();
                            v26 = *(uint64_u *)&g_14a952300;
                        } else {
                            v28 = atomic_cas64((uint64_t)&g_14a952300, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                            v29 = v26 == v28;
                            v30 = v29 ? v26 : v28;
                            if (v26 == v30) {
                                v19 = v20;
                                goto continue_b17;
                            }
                            v26 = v30;
                        }
                        v27 = v27 - 1;
                    }
                    v31 = *(uint64_u *)&g_14a952300;
                    do {
                        *(uint64_u *)local_14c8 = v31;
                        for (; v31 <= 4294967295; v31 = *(uint64_u *)local_14c8) {
                            if ((uint8_t)sub_140006180(&g_14a952300, 1, local_14c8) != 0) {
                                v19 = v20;
                                goto continue_b17;
                            }
                        }
                        v32 = atomic_cas64((uint64_t)&g_14a952300, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                        v33 = v31 == v32;
                        v31 = v33 ? v31 : v32;
                    } while (*(uint64_u *)local_14c8 != (uint64_t)v31);
                    v19 = v20;
                }
            }
            v34 = *(uint32_u *)&g_14a951ccc;
            if (v34 == 0) {
                sub_140323580(&g_14a9522f8);
            } else {
                *(uint32_u *)local_1570 = 0;
                v35 = 0;
                v36 = 0x100000000;
                v37 = NULL;
                v38 = 0;
                v39 = v34;
                do {
                    local_1548 = v35;
                    v40 = *(ptr_u *)(*(uint64_u *)&g_14a951cd0 + (local_1548 << 3));
                    v41 = local_1548;
                    if (v40->f0x114_8 != 0 || (v40->f0xee_8 == 0 && (v40->f0xbc_8 & 1) == 0)) goto continue_b158;
                    v42 = v40->f0x8_16;
                    if (v42 != 0) {
                        local_1580 = (uint64_t)v40;
                        v43 = 0;
                        v44 = v42;
                        do {
                            *(uint64_u *)local_1540 = v43;
                            v45 = *(ptr_u *)(v40->f0x0_64 + (*(uint64_u *)local_1540 << 3));
                            if (v45->f0x10_16 == 0) {
                                v46 = *(uint64_u *)local_1540;
                                goto continue_b155;
                            }
                            local_1588 = (uint64_t)v45;
                            v47 = 0;
                            do {
                                v48 = v45->f0x8_64 + (v47 * 9 + v47 * 18 + v47);
                                if (*(uint8_t *)(v48 + 24) != 2) goto continue_b153;
                                local_1558 = v48;
                                v49 = sub_14542a130(*(uint32_u *)v48);
                                if (v49 == 0) goto continue_b153;
                                v50 = *(uint32_u *)v49;
                                v51 = *(uint32_u *)local_14f8;
                                *(uint64_u *)local_1518 = v47;
                                *(uint32_u *)local_1560 = v50;
                                if (__builtin_expect(!!(v51 == 0), 1)) {
                                    v52 = 0;
                                    v53 = v50;
                                } else {
                                    v54 = *(ptr_u *)&local_14f8[8];
                                    v55 = v50 & 0x3fffff;
                                    v56 = v51 << 4;
                                    v57 = v55 == 0x3fffff;
                                    v58 = v57 ? 0xffffffff : v55;
                                    v59 = v55 != 0x3fffff;
                                    v60 = v51 - 1;
                                    *(uint32_u *)local_1578 = v60;
                                    v61 = (uint8_t)v58 & 0x7f;
                                    v62 = v58 >> 7;
                                    v63 = v60;
                                    for (;;) {
                                        v64 = v62 & v63;
                                        v65 = v54 + (uint64_t)v64 * 400;
                                        v66 = *(uint128_t *)v65;
                                        v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16(v61, v61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (__builtin_expect(!!(v67 != 0), 0)) {
                                            v68 = v65 + 16;
                                            v69 = (uint16_t)v67;
                                            do {
                                                v70 = ctz32(v69);
                                                v71 = *(uint32_u *)(v68 + (uint64_t)v70 * 24) & 0x3fffff;
                                                v72 = (v55 == v71) & v59;
                                                v36 = (v36 & 0xffffffffffffff00) | v72;
                                                if ((uint8_t)(v71 != 0x3fffff ? (uint32_t)v72 : (uint32_t)v57) == 0) goto continue_1430fa7b6;
                                                v73 = v70 | (v64 << 4);
                                                if (((v73 == v56) | (v73 == -1)) != 0) {
                                                    v52 = v56;
                                                    v47 = *(uint64_u *)local_1518;
                                                    v45 = (struct s_1430fa230_40 *)local_1588;
                                                    v40 = (struct s_1430fa230_39 *)local_1580;
                                                    v53 = *(uint32_u *)local_1560;
                                                    goto L_b56;
                                                }
                                                v45 = (struct s_1430fa230_40 *)local_1588;
                                                v47 = *(uint64_u *)local_1518;
                                                v74 = v73;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v54 + (uint64_t)(v74 >> 4) * 400 + (v74 & 0xf)))) {
                                                        v52 = v74;
                                                        break;
                                                    }
                                                    v75 = v74 + 1;
                                                    if (v56 == v75) {
                                                        v52 = v56;
                                                        break;
                                                    }
                                                    v74 = v75;
                                                }
                                                v40 = (struct s_1430fa230_39 *)local_1580;
                                                v53 = *(uint32_u *)local_1560;
                                                goto L_b56;
                                            continue_1430fa7b6:
                                                v76 = (v69 - 1) & v69;
                                                v69 = v76;
                                            } while (v69 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0)) != 0) break;
                                        v62 = v64 + 1;
                                        v63 = *(uint32_u *)local_1578;
                                    }
                                    v52 = v56;
                                    v47 = *(uint64_u *)local_1518;
                                    v45 = (struct s_1430fa230_40 *)local_1588;
                                    v40 = (struct s_1430fa230_39 *)local_1580;
                                    v53 = *(uint32_u *)local_1560;
                                }
                            L_b56:
                                if ((v52 & 0xf) * 24 + (uint64_t)(v52 >> 4) * 400 == (uint64_t)(v51 & 0xfffffff) * 400) goto continue_b153;
                                v77 = v53 & 0x3fffff;
                                *(uint32_u *)local_1528 = v77;
                                v78 = v77 == 0x3fffff ? 0xffffffff : v77;
                                v79 = v77 != 0x3fffff;
                                *(uint8_t *)local_1564 = v79;
                                v80 = (uint8_t)v78 & 0x7f;
                                *(uint32_u *)local_1538 = v78 >> 7;
                                *(uint32_u *)local_1530 = ((uint64_t)v78 & 0xffffffffffffff00) | v80;
                                v81 = v_shuffle8x16((uint128_t)v80, (uint128_t)v80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                v82 = v77;
                                v36 = (v36 & 0xffffffffffffff00) | v79;
                                for (;;) {
                                    v83 = (uint32_t)v38 == 0;
                                    if (v83) {
                                        v84 = 0;
                                    } else {
                                        v85 = v38 - 1;
                                        v86 = v85 & *(uint32_u *)local_1538;
                                        for (;;) {
                                            v87 = v37 + (uint64_t)v86 * 0x40d0;
                                            v88 = *(uint128_t *)v87;
                                            v89 = movemask8x16(v_eq8x16(v88, v81));
                                            if (v89 != 0) {
                                                v90 = v87 + 16;
                                                v91 = (uint16_t)v89;
                                                do {
                                                    v92 = ctz32(v91);
                                                    v93 = *(uint32_u *)(v90 + (uint64_t)v92 * 1036) & 0x3fffff;
                                                    if ((uint8_t)(v93 != 0x3fffff ? (uint32_t)((v82 == v93) & (uint8_t)v36) : (uint32_t)(v82 == 0x3fffff)) != 1) goto continue_1430fa8ff;
                                                    v94 = (uint32_t)v38 << 4;
                                                    v95 = v92 | (v86 << 4);
                                                    if (v95 == v94) {
                                                        v96 = v94;
                                                        v47 = *(uint64_u *)local_1518;
                                                        v45 = (struct s_1430fa230_40 *)local_1588;
                                                        goto break_b107;
                                                    }
                                                    v45 = (struct s_1430fa230_40 *)local_1588;
                                                    v47 = *(uint64_u *)local_1518;
                                                    v97 = v95;
                                                    do {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v97 >> 4) * 0x40d0 + (v97 & 0xf)))) {
                                                            v96 = v97;
                                                            goto break_b107;
                                                        }
                                                        v98 = v97 + 1;
                                                        v97 = v98;
                                                    } while (v94 != v97);
                                                    v96 = v94;
                                                    goto break_b107;
                                                continue_1430fa8ff:
                                                    v99 = (v91 - 1) & v91;
                                                    v91 = v99;
                                                } while (v91 != 0);
                                            }
                                            v100 = movemask8x16(v_select8x16(v88, v_neg8x16(v88), v88) & v_ne8x16(v88, 0));
                                            if (v100 != 0) break;
                                            v86 = (v86 + 1) & v85;
                                        }
                                        v101 = *(uint32_u *)local_1570;
                                        if (__builtin_expect(!!(v101 != (uint32_t)v38 * 1392 / 100), 0)) {
                                            v102 = ctz32(v100);
                                            v103 = (v86 << 4) | v102;
                                            *(uint8_t *)(v87 + v102) = *(uint32_u *)local_1530;
                                            v104 = (uint32_t)v38 << 4;
                                            if (v103 != v104) {
                                                v45 = (struct s_1430fa230_40 *)local_1588;
                                                v47 = *(uint64_u *)local_1518;
                                                v105 = v103;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v105 >> 4) * 0x40d0 + (v105 & 0xf)))) {
                                                        v96 = v105;
                                                        goto L_b106;
                                                    }
                                                    v106 = v105 + 1;
                                                    v105 = v106;
                                                } while (v104 != v105);
                                                v96 = v104;
                                            } else {
                                                v96 = v104;
                                                v47 = *(uint64_u *)local_1518;
                                                v45 = (struct s_1430fa230_40 *)local_1588;
                                            }
                                        L_b106:
                                            *(uint32_u *)local_1570 = *(uint32_u *)local_1570 + 1;
                                            v107 = (uint64_t)(v96 & 0xf) * 1036 + ((uint64_t)(v96 >> 4) * 0x40d0 + (uint64_t)v37);
                                            *(uint32_u *)(v107 + 16) = *(uint32_u *)local_1560;
                                            *(uint64_u *)(v107 + 20) = 256;
                                            break;
                                        }
                                        v84 = v101;
                                    }
                                    v108 = v84 << 1;
                                    v109 = mulhi_u64((uint64_t)(v108 < 17 ? 16 : v108) * 100 + 86, 0x2f149902f149903) - 1;
                                    v110 = (v109 >> 1) | v109;
                                    v111 = (v110 >> 2) | v110;
                                    v112 = (v111 >> 4) | v111;
                                    v113 = (v112 >> 8) | v112;
                                    v114 = (((v113 >> 16) | v113) + 1) >> 4;
                                    v115 = v114 * 0x40d0;
                                    local_1550 = v114;
                                    v116 = (void *)sub_144d9c140(16, v115);
                                    v117 = 0;
                                    do {
                                        *(uint64_u *)(v116 + v117) = 0x8080808080808080;
                                        *(uint64_u *)(v116 + v117 + 8) = 0x8080808080808080;
                                        v117 = v117 + 0x40d0;
                                    } while (v115 != v117);
                                    if (__builtin_expect(!!(!v83), 1)) {
                                        v118 = local_1550 - 1;
                                        *(ptr_u *)local_1578 = v37 + (uint64_t)(uint32_t)v38 * 0x40d0;
                                        v119 = v37;
                                        do {
                                            v36 = (uint64_t)v119 + 16;
                                            v120 = 0;
                                            do {
                                                v121 = v119 + v120;
                                                if (sub_overflow_s8(0, *(uint8_t *)v121)) goto continue_b83;
                                                v122 = (void *)(v36 + v120 * 1036);
                                                v123 = *(uint32_u *)v122 & 0x3fffff;
                                                v124 = v123 == 0x3fffff ? 0xffffffff : v123;
                                                v125 = v124 >> 7;
                                                for (;;) {
                                                    v126 = v125 & v118;
                                                    v127 = v116 + (uint64_t)v126 * 0x40d0;
                                                    v128 = *(uint128_t *)v127;
                                                    v129 = movemask8x16(v_select8x16(v128, v_neg8x16(v128), v128) & v_ne8x16(v128, 0));
                                                    if (v129 != 0) break;
                                                    v125 = v126 + 1;
                                                }
                                                v130 = ctz32(v129);
                                                *(uint8_t *)(v127 + v130) = (uint8_t)v124 & 0x7f;
                                                v131 = v127 + v130 * 1036;
                                                *(uint32_u *)(v131 + 16) = *(uint32_u *)v122;
                                                v132 = v131 + 20;
                                                *(uint64_u *)v132 = 256;
                                                v133 = v122 + 4;
                                                v134 = *(uint64_u *)v133;
                                                if ((((uint32_t)v134 > 256) | ((uint32_t)(v134 >> 32) == 0)) != 0) {
                                                    v135 = v134;
                                                } else {
                                                    if ((uint32_t)(v134 >> 32) >= 257) {
                                                        *(uint32_u *)v132 = (uint32_t)(v134 >> 32);
                                                    }
                                                    memcpy(v131 + 28, v122 + 12, (uint64_t)(uint32_t)(v134 >> 32) << 2);
                                                    v135 = *(uint64_u *)v133;
                                                }
                                                *(uint64_u *)v132 = v135;
                                                *(uint8_t *)v121 = 128;
                                                *(uint64_u *)v133 = 256;
                                            continue_b83:
                                                v120 = v120 + 1;
                                            } while (v120 != 16);
                                            v119 = v119 + 0x40d0;
                                        } while ((uint64_t)v119 != *(uint64_u *)local_1578);
                                    }
                                    v82 = *(uint32_u *)local_1528;
                                    v36 = (v36 & 0xffffffffffffff00) | *(uint8_t *)local_1564;
                                    v38 = (uint32_t)local_1550;
                                    if (v37 == NULL) {
                                        v37 = v116;
                                    } else {
                                        sub_144d9c130(v37);
                                        v37 = v116;
                                    }
                                }
                            break_b107:
                                v136 = (uint64_t)(v96 & 0xf) * 1036 + ((uint64_t)(v96 >> 4) * 0x40d0 + (uint64_t)v37);
                                if (*(uint32_u *)(v136 + 24) != *(uint32_u *)(v136 + 20)) {
                                    for (;;) {
                                        v137 = (uint32_t)v38 == 0;
                                        if (v137) {
                                            v138 = 0;
                                        } else {
                                            v139 = v38 - 1;
                                            v140 = v139 & *(uint32_u *)local_1538;
                                            for (;;) {
                                                v141 = v37 + (uint64_t)v140 * 0x40d0;
                                                v142 = *(uint128_t *)v141;
                                                v143 = movemask8x16(v_eq8x16(v142, v81));
                                                if (v143 != 0) {
                                                    v144 = v141 + 16;
                                                    v145 = (uint16_t)v143;
                                                    do {
                                                        v146 = ctz32(v145);
                                                        v147 = *(uint32_u *)(v144 + (uint64_t)v146 * 1036) & 0x3fffff;
                                                        if ((uint8_t)(v147 != 0x3fffff ? (uint32_t)((v82 == v147) & (uint8_t)v36) : (uint32_t)(v82 == 0x3fffff)) != 1) goto continue_1430fad0b;
                                                        v148 = (uint32_t)v38 << 4;
                                                        v149 = v146 | (v140 << 4);
                                                        if (v149 == v148) {
                                                            v150 = v148;
                                                            v45 = (struct s_1430fa230_40 *)local_1588;
                                                            v47 = *(uint64_u *)local_1518;
                                                            v40 = (struct s_1430fa230_39 *)local_1580;
                                                            goto break_b152;
                                                        }
                                                        v40 = (struct s_1430fa230_39 *)local_1580;
                                                        v45 = (struct s_1430fa230_40 *)local_1588;
                                                        v47 = *(uint64_u *)local_1518;
                                                        v151 = v149;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v151 >> 4) * 0x40d0 + (v151 & 0xf)))) {
                                                                v150 = v151;
                                                                goto break_b152;
                                                            }
                                                            v152 = v151 + 1;
                                                            v151 = v152;
                                                        } while (v148 != v151);
                                                        v150 = v148;
                                                        goto break_b152;
                                                    continue_1430fad0b:
                                                        v153 = (v145 - 1) & v145;
                                                        v145 = v153;
                                                    } while (v145 != 0);
                                                }
                                                v154 = movemask8x16(v_select8x16(v142, v_neg8x16(v142), v142) & v_ne8x16(v142, 0));
                                                if (v154 != 0) break;
                                                v140 = (v140 + 1) & v139;
                                            }
                                            v155 = *(uint32_u *)local_1570;
                                            if (v155 != (uint32_t)v38 * 1392 / 100) {
                                                v156 = ctz32(v154);
                                                v157 = (v140 << 4) | v156;
                                                *(uint8_t *)(v141 + v156) = *(uint32_u *)local_1530;
                                                v158 = (uint32_t)v38 << 4;
                                                if (v157 != v158) {
                                                    v40 = (struct s_1430fa230_39 *)local_1580;
                                                    v45 = (struct s_1430fa230_40 *)local_1588;
                                                    v47 = *(uint64_u *)local_1518;
                                                    v159 = v157;
                                                    do {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v159 >> 4) * 0x40d0 + (v159 & 0xf)))) {
                                                            v150 = v159;
                                                            goto L_b151;
                                                        }
                                                        v160 = v159 + 1;
                                                        v159 = v160;
                                                    } while (v158 != v159);
                                                    v150 = v158;
                                                } else {
                                                    v150 = v158;
                                                    v45 = (struct s_1430fa230_40 *)local_1588;
                                                    v47 = *(uint64_u *)local_1518;
                                                    v40 = (struct s_1430fa230_39 *)local_1580;
                                                }
                                            L_b151:
                                                *(uint32_u *)local_1570 = *(uint32_u *)local_1570 + 1;
                                                v161 = (uint64_t)(v150 & 0xf) * 1036 + ((uint64_t)(v150 >> 4) * 0x40d0 + (uint64_t)v37);
                                                *(uint32_u *)(v161 + 16) = *(uint32_u *)local_1560;
                                                *(uint64_u *)(v161 + 20) = 256;
                                                break;
                                            }
                                            v138 = v155;
                                        }
                                        v162 = v138 << 1;
                                        v163 = mulhi_u64((uint64_t)(v162 < 17 ? 16 : v162) * 100 + 86, 0x2f149902f149903) - 1;
                                        v164 = (v163 >> 1) | v163;
                                        v165 = (v164 >> 2) | v164;
                                        v166 = (v165 >> 4) | v165;
                                        v167 = (v166 >> 8) | v166;
                                        v168 = (((v167 >> 16) | v167) + 1) >> 4;
                                        v169 = v168 * 0x40d0;
                                        local_1550 = v168;
                                        v170 = (void *)sub_144d9c140(16, v169);
                                        v171 = 0;
                                        do {
                                            *(uint64_u *)(v170 + v171) = 0x8080808080808080;
                                            *(uint64_u *)(v170 + v171 + 8) = 0x8080808080808080;
                                            v171 = v171 + 0x40d0;
                                        } while (v169 != v171);
                                        if (!v137) {
                                            v172 = local_1550 - 1;
                                            *(ptr_u *)local_1578 = v37 + (uint64_t)(uint32_t)v38 * 0x40d0;
                                            v36 = (uint64_t)v37;
                                            do {
                                                v173 = (void *)(v36 + 16);
                                                v174 = 0;
                                                do {
                                                    v175 = (void *)(v36 + v174);
                                                    if (sub_overflow_s8(0, *(uint8_t *)v175)) goto continue_b134;
                                                    v176 = v173 + v174 * 1036;
                                                    v177 = *(uint32_u *)v176 & 0x3fffff;
                                                    v178 = v177 == 0x3fffff ? 0xffffffff : v177;
                                                    v179 = v178 >> 7;
                                                    for (;;) {
                                                        v180 = v179 & v172;
                                                        v181 = v170 + (uint64_t)v180 * 0x40d0;
                                                        v182 = *(uint128_t *)v181;
                                                        v183 = movemask8x16(v_select8x16(v182, v_neg8x16(v182), v182) & v_ne8x16(v182, 0));
                                                        if (v183 != 0) break;
                                                        v179 = v180 + 1;
                                                    }
                                                    v184 = ctz32(v183);
                                                    *(uint8_t *)(v181 + v184) = (uint8_t)v178 & 0x7f;
                                                    v185 = v181 + v184 * 1036;
                                                    *(uint32_u *)(v185 + 16) = *(uint32_u *)v176;
                                                    v186 = v185 + 20;
                                                    *(uint64_u *)v186 = 256;
                                                    v187 = v176 + 4;
                                                    v188 = *(uint64_u *)v187;
                                                    if (__builtin_expect(!!((((uint32_t)v188 > 256) | ((uint32_t)(v188 >> 32) == 0)) != 0), 1)) {
                                                        v189 = v188;
                                                    } else {
                                                        if ((uint32_t)(v188 >> 32) >= 257) {
                                                            *(uint32_u *)v186 = (uint32_t)(v188 >> 32);
                                                        }
                                                        memcpy(v185 + 28, v176 + 12, (uint64_t)(uint32_t)(v188 >> 32) << 2);
                                                        v189 = *(uint64_u *)v187;
                                                    }
                                                    *(uint64_u *)v186 = v189;
                                                    *(uint8_t *)v175 = 128;
                                                    *(uint64_u *)v187 = 256;
                                                continue_b134:
                                                    v174 = v174 + 1;
                                                } while (v174 != 16);
                                                v36 = v36 + 0x40d0;
                                            } while (v36 != *(uint64_u *)local_1578);
                                        }
                                        v82 = *(uint32_u *)local_1528;
                                        v36 = (v36 & 0xffffffffffffff00) | *(uint8_t *)local_1564;
                                        v38 = (uint32_t)local_1550;
                                        if (v37 == NULL) {
                                            v37 = v170;
                                        } else {
                                            sub_144d9c130(v37);
                                            v37 = v170;
                                        }
                                    }
                                break_b152:
                                    v190 = *(uint32_u *)local_1558;
                                    v191 = (uint64_t)(v150 & 0xf) * 1036 + ((uint64_t)(v150 >> 4) * 0x40d0 + (uint64_t)v37);
                                    v192 = (void *)(v191 + 24);
                                    v193 = *(uint32_u *)v192;
                                    *(uint32_u *)v192 = v193 + 1;
                                    *(uint32_u *)(v191 + ((uint64_t)v193 << 2) + 28) = v190;
                                } else {
                                    v40 = (struct s_1430fa230_39 *)local_1580;
                                }
                            continue_b153:
                                v47 = v47 + 1;
                            } while (v47 < v45->f0x10_16);
                            v46 = *(uint64_u *)local_1540;
                            v44 = v40->f0x8_16;
                        continue_b155:
                            v43 = v46 + 1;
                        } while (v43 < v44);
                        v39 = *(uint32_u *)&g_14a951ccc;
                    }
                    v41 = local_1548;
                continue_b158:
                    v35 = v41 + 1;
                } while (v35 < v39);
                sub_140323580(&g_14a9522f8);
                if (__builtin_expect(!!(*(uint32_u *)local_1570 != 0), 1)) {
                    v194 = *(uint32_u *)&g_14a9522f8;
                    for (;;) {
                    continue_b161:
                        v195 = v194;
                        if ((v194 & 0x10000ff) == 0) {
                            v196 = atomic_cas32((uint64_t)&g_14a9522f8, v194, v194 | 0x1000000);
                            v197 = v194 == v196;
                            if (v194 == v196) break;
                            v194 = v197 ? v195 : (uint64_t)v196;
                        } else {
                            v198 = atomic_cas32((uint64_t)&g_14a9522f8, v194, v194 + 0x10000);
                            v199 = v194 == v198;
                            if (v194 != v198) {
                                v194 = v199 ? v195 : (uint64_t)v198;
                                continue;
                            }
                            v200 = ((uint32_t)*(uint64_u *)&g_14a952308 >> 7) & 0xffffff;
                            v201 = *(uint64_u *)&g_14a952308;
                            v202 = v200;
                            while (v202 != 0) {
                                if (__builtin_expect(!!(v201 < 4294967296), 0)) {
                                    pause();
                                    v201 = *(uint64_u *)&g_14a952308;
                                } else {
                                    v203 = atomic_cas64((uint64_t)&g_14a952308, (uint64_t)v201, (uint64_t)(v201 + -4294967296));
                                    v204 = v201 == v203;
                                    v205 = v204 ? v201 : v203;
                                    if (v201 == v205) {
                                        v194 = v195;
                                        goto continue_b161;
                                    }
                                    v201 = v205;
                                }
                                v202 = v202 - 1;
                            }
                            v206 = *(uint64_u *)&g_14a952308;
                            do {
                                *(uint64_u *)local_14c8 = v206;
                                for (; v206 <= 4294967295; v206 = *(uint64_u *)local_14c8) {
                                    if ((uint8_t)sub_140006180(&g_14a952308, 1, local_14c8) != 0) {
                                        v194 = v195;
                                        goto continue_b161;
                                    }
                                }
                                v207 = atomic_cas64((uint64_t)&g_14a952308, (uint64_t)v206, (uint64_t)(v206 + -4294967296));
                                v208 = v206 == v207;
                                v206 = v208 ? v206 : v207;
                            } while (*(uint64_u *)local_14c8 != (uint64_t)v206);
                            v194 = v195;
                        }
                    }
                    v209 = *(uint32_u *)local_14f8;
                    v210 = *(ptr_u *)&local_14f8[8];
                    v211 = v209 << 4;
                    if (v211 == 0) {
                        v212 = 0;
                    } else {
                        v212 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v210 + (uint64_t)(v212 >> 4) * 400 + (v212 & 0xf)))) break;
                            v213 = v212 + 1;
                            if (v211 == v213) {
                                v212 = v211;
                                break;
                            }
                            v212 = v213;
                        }
                    }
                    v214 = (uint64_t)(v209 & 0xfffffff) * 400;
                    *(uint64_u *)&local_14f8[16] = v214;
                    v215 = (uint64_t)(v212 >> 4) * 400 + (v212 & 0xf) * 24;
                    if (v215 != v214) {
                        *(uint64_u *)&local_14f8[16] = *(uint64_u *)&local_14f8[16] + 16;
                        local_1548 = (uint64_t)v210;
                        *(uint64_u *)&local_14f8[24] = v38;
                        local_151c = v211;
                        local_1520 = v38 - 1;
                        *(v256_u *)local_1518 = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
                        v216 = v215 + 16;
                        do {
                            *(uint32_u *)local_1540 = v212;
                            if ((uint32_t)v38 != 0) {
                                v217 = v210 + v216;
                                v218 = *(uint32_u *)v217 & 0x3fffff;
                                v219 = v218 == 0x3fffff;
                                v220 = v219 ? 0xffffffff : v218;
                                v221 = v218 != 0x3fffff;
                                v222 = (uint8_t)v220 & 0x7f;
                                v223 = v220 >> 7;
                                for (;;) {
                                    v224 = v223 & local_1520;
                                    v225 = v37 + (uint64_t)v224 * 0x40d0;
                                    v226 = *(uint128_t *)v225;
                                    v227 = movemask8x16(v_eq8x16(v226, v_shuffle8x16(v222, v222, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v227 != 0), 0)) {
                                        v228 = v225 + 16;
                                        v229 = (uint16_t)v227;
                                        do {
                                            v230 = ctz32(v229);
                                            v231 = *(uint32_u *)(v228 + (uint64_t)v230 * 1036) & 0x3fffff;
                                            if ((uint8_t)(v231 != 0x3fffff ? (uint32_t)((v218 == v231) & v221) : (uint32_t)v219) == 0) goto continue_1430fb365;
                                            v232 = (v224 << 4) | v230;
                                            v233 = (uint64_t)(v230 & 0xf) * 1036 + ((uint64_t)(v232 >> 4) * 0x40d0 + (uint64_t)v37);
                                            v234 = v232 != -1 ? v233 + 16 : 0;
                                            if (v232 == -1) goto break_b250;
                                            v235 = *(uint64_u *)&g_146df5b88;
                                            v236 = *(uint32_u *)(v233 + 24);
                                            v237 = (uint64_t)(uint32_t)v235 * 0x5cdcfaa7 + (v235 >> 32);
                                            v238 = (uint32_t)v237 & 0x7fff;
                                            v239 = v238 / v236;
                                            if ((int32_t)v239 != v239) __trap("de");
                                            local_1550 = (uint32_t)(v238 % v236);
                                            v240 = (uint64_t)(uint32_t)v237 * 0x5cdcfaa7 + (v237 >> 32);
                                            *(uint64_u *)&g_146df5b88 = v240;
                                            *(uint64_u *)local_1528 = v240;
                                            if (*(uint32_u *)(v217 + 12) == 0) goto break_b250;
                                            v241 = local_1550;
                                            *(uint64_u *)local_1530 = v216;
                                            *(uint64_u *)local_1560 = v234;
                                            local_1558 = (uint32_t)v236;
                                            *(uint32_u *)local_1564 = v241 + v236;
                                            v242 = v236;
                                            v243 = 0;
                                            v244 = 0;
                                            for (;;) {
                                                v245 = *(ptr_u *)(v210 + v216 + 16);
                                                local_1580 = v243;
                                                v246 = v243 << 4;
                                                v247 = v245 + v246;
                                                v248 = sub_144e929d0(*(uint32_u *)v247);
                                                *(uint64_u *)local_1538 = v248;
                                                *(ptr_u *)local_1578 = v245;
                                                v249 = (uint32_t)v244 == (uint32_t)v242;
                                                v250 = v249;
                                                if (*(int32_u *)(v247 + 12) >= 1) {
                                                    if (v249) {
                                                        v242 = local_1558;
                                                    } else {
                                                        *(uint64_u *)local_1578 = *(uint64_u *)local_1578 + v246;
                                                        v242 = local_1558;
                                                        v251 = 0;
                                                        for (;;) {
                                                            v252 = *(uint32_u *)(v234 + ((uint64_t)(uint32_t)((int32_t)((*(uint8_t *)local_1528 & 0x10) != 0 ? (uint32_t)(v244 + local_1550) : *(uint32_u *)local_1564 - (uint32_t)v244) % v242) << 2) + 12);
                                                            v253 = (struct s_1430fa230_41 *)sub_14120ab50(v252);
                                                            v254 = sub_145122560(v253);
                                                            if ((uint8_t)v254 == 0) {
                                                                v255 = (struct s_14170cf10_0 *)sub_14094fd30(v252);
                                                                v256 = *(ptr_u *)local_1538;
                                                                v257 = *(uint128_t *)(v256 + 48);
                                                                local_1448 = *(uint128_t *)(v256 + 64);
                                                                local_1458 = v257;
                                                                v254 = sub_140951040(v255, &local_1458, &local_1448);
                                                                if ((uint8_t)v254 != 0) {
                                                                    v258 = (struct s_1430fa230_42 *)sub_14542a130(v252);
                                                                    if (v258 != NULL) {
                                                                        v259 = v258->f0x8_32;
                                                                        if (v259 != *(uint32_u *)(*(uint64_u *)local_1578 + 4)) {
                                                                            v254 = v259;
                                                                            goto L_b242;
                                                                        }
                                                                    }
                                                                    v260 = *(ptr_u *)local_1578;
                                                                    *(v256_u *)local_14c8 = *(v256_t *)&g_1461612a0;
                                                                    v261 = *(v256_u *)local_1518;
                                                                    *(v256_u *)&local_14c8[32] = v261;
                                                                    *(v256_u *)&local_14c8[64] = v261;
                                                                    *(uint32_u *)&local_14c8[96] = 0;
                                                                    *(uint8_t *)&local_14c8[100] = 0;
                                                                    *(uint32_u *)&local_14c8[104] = 0xffffffff;
                                                                    *(uint32_u *)local_14c8 = v260->f0x0_32;
                                                                    *(uint64_u *)&local_14c8[8] = v260->f0x4_64;
                                                                    v262 = ((v252 >> 16) ^ v252) * 0x85ebca6b;
                                                                    v263 = ((v262 >> 13) ^ v262) * 0xc2b2ae35;
                                                                    v264 = (v263 >> 16) ^ v263;
                                                                    v265 = v264 >> 7;
                                                                    v266 = (uint8_t)v264 & 0x7f;
                                                                    v267 = v253;
                                                                    for (;;) {
                                                                        v268 = *(uint32_u *)&g_14a952330;
                                                                        if (v268 != 0) {
                                                                            v269 = v268 - 1;
                                                                            v270 = v269 & v265;
                                                                            v271 = *(ptr_u *)&g_14a952338;
                                                                            v272 = v269;
                                                                            for (;;) {
                                                                                v273 = v271 + (uint64_t)v270 * 1808;
                                                                                v274 = *(uint128_t *)v273;
                                                                                v275 = movemask8x16(v_eq8x16(v274, v_shuffle8x16((uint128_t)v266, (uint128_t)v266, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                                                if (__builtin_expect(!!(v275 != 0), 0)) {
                                                                                    v276 = v273 + 16;
                                                                                    *(ptr_u *)local_1570 = v271;
                                                                                    local_1588 = (uint64_t)v267;
                                                                                    v277 = (uint16_t)v275;
                                                                                    for (;;) {
                                                                                        v278 = ctz32(v277);
                                                                                        if (*(uint32_u *)(v276 + (uint64_t)v278 * 112) == v252) {
                                                                                            v279 = v268 << 4;
                                                                                            v280 = v278 | (v270 << 4);
                                                                                            if (__builtin_expect(!!(v280 == v279), 1)) {
                                                                                                v281 = v279;
                                                                                                v282 = *(ptr_u *)local_1570;
                                                                                                v267 = (struct s_1430fa230_41 *)local_1588;
                                                                                                goto break_b228;
                                                                                            }
                                                                                            v267 = (struct s_1430fa230_41 *)local_1588;
                                                                                            v282 = *(ptr_u *)local_1570;
                                                                                            v283 = v280;
                                                                                            do {
                                                                                                if (!sub_overflow_s8(0, *(uint8_t *)(v282 + (uint64_t)(v283 >> 4) * 1808 + (v283 & 0xf)))) {
                                                                                                    v281 = v283;
                                                                                                    goto break_b228;
                                                                                                }
                                                                                                v284 = v283 + 1;
                                                                                                v283 = v284;
                                                                                            } while (v279 != v283);
                                                                                            v281 = v279;
                                                                                            goto break_b228;
                                                                                        }
                                                                                        v285 = (v277 - 1) & v277;
                                                                                        v272 = v272;
                                                                                        if (v285 == 0) {
                                                                                            v271 = *(ptr_u *)local_1570;
                                                                                            v267 = (struct s_1430fa230_41 *)local_1588;
                                                                                            break;
                                                                                        }
                                                                                        v277 = v285;
                                                                                    }
                                                                                }
                                                                                v286 = movemask8x16(v_select8x16(v274, v_neg8x16(v274), v274) & v_ne8x16(v274, 0));
                                                                                if (v286 != 0) break;
                                                                                v270 = (v270 + 1) & v272;
                                                                            }
                                                                            v287 = *(uint32_u *)&g_14a952334;
                                                                            if (v287 == v268 * 1392 / 100) {
                                                                                v288 = v287;
                                                                                goto continue_b214;
                                                                            }
                                                                            v289 = ctz32(v286);
                                                                            *(uint8_t *)(v273 + v289) = v266;
                                                                            *(uint32_u *)&g_14a952334 = *(uint32_u *)&g_14a952334 + 1;
                                                                            v290 = (v270 << 4) | v289;
                                                                            v282 = *(ptr_u *)&g_14a952338;
                                                                            v291 = *(uint32_u *)&g_14a952330 << 4;
                                                                            if (v290 == v291) {
                                                                                v281 = v290;
                                                                            } else {
                                                                                v281 = v290;
                                                                                for (;;) {
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v282 + (uint64_t)(v281 >> 4) * 1808 + (v281 & 0xf)))) break;
                                                                                    v292 = v281 + 1;
                                                                                    if (v291 == v292) {
                                                                                        v281 = v291;
                                                                                        break;
                                                                                    }
                                                                                    v281 = v292;
                                                                                }
                                                                            }
                                                                            v293 = *(v256_t *)&g_1461612a0;
                                                                            v294 = *(v256_u *)local_1518;
                                                                            v295 = (uint64_t)(v281 & 0xf) * 112 + ((uint64_t)(v281 >> 4) * 1808 + (uint64_t)v282);
                                                                            *(uint32_u *)(v295 + 16) = v252;
                                                                            *(v256_u *)(v295 + 20) = v293;
                                                                            *(v256_u *)(v295 + 52) = v294;
                                                                            *(v256_u *)(v295 + 84) = v294;
                                                                            *(uint32_u *)(v295 + 116) = 0;
                                                                            *(uint8_t *)(v295 + 120) = 0;
                                                                            *(uint32_u *)(v295 + 124) = 0xffffffff;
                                                                            break;
                                                                        }
                                                                        v288 = 0;
                                                                    continue_b214:
                                                                        sub_141ff7f30(v288 << 1);
                                                                    }
                                                                break_b228:
                                                                    v296 = *(v256_u *)local_14c8;
                                                                    v297 = *(v256_u *)&local_14c8[32];
                                                                    v298 = *(v256_u *)&local_14c8[64];
                                                                    v299 = (uint64_t)(v281 & 0xf) * 112 + ((uint64_t)(v281 >> 4) * 1808 + (uint64_t)v282);
                                                                    *(v256_u *)(v299 + 96) = *(v256_u *)&local_14c8[76];
                                                                    *(v256_u *)(v299 + 84) = v298;
                                                                    *(v256_u *)(v299 + 52) = v297;
                                                                    *(v256_u *)(v299 + 20) = v296;
                                                                    v300 = *(uint32_u *)&g_14a951d70;
                                                                    if (__builtin_expect(!!(v300 != 0), 1)) {
                                                                        v301 = (uint16_t)v252;
                                                                        v302 = v300 - 1;
                                                                        v303 = v301 * 0x85ebca6b;
                                                                        v304 = ((v303 >> 13) ^ v303) * 0xc2b2ae35;
                                                                        v305 = (v304 >> 16) ^ v304;
                                                                        v306 = *(ptr_u *)&g_14a951d78;
                                                                        v307 = (uint8_t)v305 & 0x7f;
                                                                        v308 = v305 >> 7;
                                                                        for (;;) {
                                                                            v309 = v308 & v302;
                                                                            v310 = v306 + (uint64_t)v309 * 80;
                                                                            v311 = *(uint128_t *)v310;
                                                                            v312 = movemask8x16(v_eq8x16(v311, v_shuffle8x16(v307, v307, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                                            if (v312 != 0) {
                                                                                v313 = (uint16_t)v312;
                                                                                do {
                                                                                    v314 = ctz32(v313);
                                                                                    if (*(uint32_u *)(v310 + ((uint64_t)v314 << 2) + 16) != v301) goto continue_1430fb857;
                                                                                    if ((v314 | (v309 << 4)) == -1) goto break_b238;
                                                                                    *(uint8_t *)&g_14a952342 = 1;
                                                                                    goto break_b238;
                                                                                continue_1430fb857:
                                                                                    v315 = (v313 - 1) & v313;
                                                                                    v313 = v315;
                                                                                } while (v313 != 0);
                                                                            }
                                                                            if (movemask8x16(v_select8x16(v311, v_neg8x16(v311), v311) & v_ne8x16(v311, 0)) != 0) break;
                                                                            v308 = v309 + 1;
                                                                        }
                                                                    }
                                                                break_b238:
                                                                    sub_140950df0(&local_14d8, local_14c8, v267);
                                                                    v316 = (void *)v253 + 8;
                                                                    sub_14094fe60(v316);
                                                                    if (sub_14094ffe0(v267->f0x0_32) == 0) {
                                                                        v317 = NULL;
                                                                        v318 = 0;
                                                                    } else {
                                                                        v317 = (struct s_1435cf450_3 *)(sub_14094ffe0(v267->f0x0_32) + 24);
                                                                        v318 = *(uint32_u *)(sub_14094ffe0(v267->f0x0_32) + 96);
                                                                    }
                                                                    v319 = local_14d8;
                                                                    sub_140950560(v267, local_1438);
                                                                    ((uint64_t (*)(FD_ANYARGS))sub_1404530e0)(v316, *(uint64_u *)local_1538, v317, v318, local_1438, v319, 2, 0,   &v254);
                                                                    v242 = local_1558;
                                                                    v234 = *(uint64_u *)local_1560;
                                                                }
                                                            }
                                                        L_b242:
                                                            v320 = (uint32_t)v244 + 1;
                                                            v321 = v251 + 1;
                                                            v250 = v320 == (uint32_t)v242;
                                                            if (v321 >= *(int32_u *)(*(uint64_u *)local_1578 + 12)) {
                                                                v244 = v320;
                                                                break;
                                                            }
                                                            if (v320 == (uint32_t)v242) {
                                                                v244 = v320;
                                                                break;
                                                            }
                                                            v244 = v320;
                                                            v251 = v321;
                                                        }
                                                    }
                                                }
                                                v210 = (void *)local_1548;
                                                v216 = *(uint64_u *)local_1530;
                                                v322 = local_1580;
                                                if (v250 != 0) goto break_b250;
                                                v243 = v322 + 1;
                                                if (v243 >= *(uint32_u *)(v210 + v216 + 12)) goto break_b250;
                                            }
                                        continue_1430fb365:
                                            v323 = (v229 - 1) & v229;
                                            v229 = v323;
                                        } while (v229 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v226, v_neg8x16(v226), v226) & v_ne8x16(v226, 0)) != 0) break;
                                    v223 = v224 + 1;
                                }
                            }
                        break_b250:
                            v324 = local_151c;
                            v325 = *(uint32_u *)local_1540;
                            if (v325 == v324) {
                                v326 = v324;
                                goto continue_b258;
                            }
                            v326 = v325 + 1;
                            for (;;) {
                                v327 = v326 == v324;
                                if (v326 >= v324) {
                                    if (v327) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v210 + (uint64_t)(v326 >> 4) * 400 + (v326 & 0xf)))) goto continue_b258;
                                v326 = v326 + 1;
                            }
                            v326 = v324;
                        continue_b258:
                            v38 = *(uint64_u *)&local_14f8[24];
                            v216 = (uint64_t)(v326 >> 4) * 400 + (v326 & 0xf) * 24 + 16;
                            v212 = v326;
                        } while (v216 != *(uint64_u *)&local_14f8[16]);
                    }
                    sub_140465670(&g_14a9522f8);
                }
                if ((uint32_t)v38 != 0) {
                    v328 = (uint64_t)(uint32_t)v38 * 0x40d0;
                    v329 = 0;
                    do {
                        v330 = v37 + v329;
                        if (!sub_overflow_s8(0, *(uint8_t *)v330)) {
                            *(uint8_t *)v330 = 128;
                            *(uint64_u *)(v330 + 20) = 256;
                        }
                        v331 = v330 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v331)) {
                            *(uint8_t *)v331 = 128;
                            *(uint64_u *)(v330 + 1056) = 256;
                        }
                        v332 = v330 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v332)) {
                            *(uint8_t *)v332 = 128;
                            *(uint64_u *)(v330 + 2092) = 256;
                        }
                        v333 = v330 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v333)) {
                            *(uint8_t *)v333 = 128;
                            *(uint64_u *)(v330 + 3128) = 256;
                        }
                        v334 = v330 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v334)) {
                            *(uint8_t *)v334 = 128;
                            *(uint64_u *)(v330 + 4164) = 256;
                        }
                        v335 = v330 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v335)) {
                            *(uint8_t *)v335 = 128;
                            *(uint64_u *)(v330 + 5200) = 256;
                        }
                        v336 = v330 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v336)) {
                            *(uint8_t *)v336 = 128;
                            *(uint64_u *)(v330 + 6236) = 256;
                        }
                        v337 = v330 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v337)) {
                            *(uint8_t *)v337 = 128;
                            *(uint64_u *)(v330 + 7272) = 256;
                        }
                        v338 = v330 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v338)) {
                            *(uint8_t *)v338 = 128;
                            *(uint64_u *)(v330 + 8308) = 256;
                        }
                        v339 = v330 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v339)) {
                            *(uint8_t *)v339 = 128;
                            *(uint64_u *)(v330 + 9344) = 256;
                        }
                        v340 = v330 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v340)) {
                            *(uint8_t *)v340 = 128;
                            *(uint64_u *)(v330 + 0x288c) = 256;
                        }
                        v341 = v330 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v341)) {
                            *(uint8_t *)v341 = 128;
                            *(uint64_u *)(v330 + 0x2c98) = 256;
                        }
                        v342 = v330 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v342)) {
                            *(uint8_t *)v342 = 128;
                            *(uint64_u *)(v330 + 0x30a4) = 256;
                        }
                        v343 = v330 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v343)) {
                            *(uint8_t *)v343 = 128;
                            *(uint64_u *)(v330 + 0x34b0) = 256;
                        }
                        v344 = v330 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v344)) {
                            *(uint8_t *)v344 = 128;
                            *(uint64_u *)(v330 + 0x38bc) = 256;
                        }
                        v345 = v330 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v345)) {
                            *(uint8_t *)v345 = 128;
                            *(uint64_u *)(v330 + 0x3cc8) = 256;
                        }
                        v329 = v329 + 0x40d0;
                    } while (v328 != v329);
                }
                if (v37 != NULL) {
                    sub_144d9c130(v37);
                }
            }
        }
        v346 = *(ptr_u *)&local_14f8[8];
        v347 = *(uint32_u *)local_14f8;
        if (v347 != 0) {
            v348 = (uint64_t)v347 * 400;
            v349 = 0;
            do {
                v350 = v346 + v349;
                if (!sub_overflow_s8(0, *(uint8_t *)v350)) {
                    *(uint8_t *)v350 = 128;
                    *(uint32_u *)(v350 + 28) = 0;
                    v351 = v350 + 32;
                    v352 = *(uint64_u *)v351;
                    if (v352 != 0) {
                        sub_144d9c130(v352);
                    }
                    *(uint32_u *)(v350 + 24) = 0;
                    *(uint64_u *)v351 = 0;
                }
                v353 = v350 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v353)) {
                    *(uint8_t *)v353 = 128;
                    *(uint32_u *)(v350 + 52) = 0;
                    v354 = v350 + 56;
                    v355 = *(uint64_u *)v354;
                    if (v355 != 0) {
                        sub_144d9c130(v355);
                    }
                    *(uint32_u *)(v350 + 48) = 0;
                    *(uint64_u *)v354 = 0;
                }
                v356 = v350 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v356)) {
                    *(uint8_t *)v356 = 128;
                    *(uint32_u *)(v350 + 76) = 0;
                    v357 = v350 + 80;
                    v358 = *(uint64_u *)v357;
                    if (v358 != 0) {
                        sub_144d9c130(v358);
                    }
                    *(uint32_u *)(v350 + 72) = 0;
                    *(uint64_u *)v357 = 0;
                }
                v359 = v350 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v359)) {
                    *(uint8_t *)v359 = 128;
                    *(uint32_u *)(v350 + 100) = 0;
                    v360 = v350 + 104;
                    v361 = *(uint64_u *)v360;
                    if (v361 != 0) {
                        sub_144d9c130(v361);
                    }
                    *(uint32_u *)(v350 + 96) = 0;
                    *(uint64_u *)v360 = 0;
                }
                v362 = v350 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v362)) {
                    *(uint8_t *)v362 = 128;
                    *(uint32_u *)(v350 + 124) = 0;
                    v363 = v350 + 128;
                    v364 = *(uint64_u *)v363;
                    if (v364 != 0) {
                        sub_144d9c130(v364);
                    }
                    *(uint32_u *)(v350 + 120) = 0;
                    *(uint64_u *)v363 = 0;
                }
                v365 = v350 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v365)) {
                    *(uint8_t *)v365 = 128;
                    *(uint32_u *)(v350 + 148) = 0;
                    v366 = v350 + 152;
                    v367 = *(uint64_u *)v366;
                    if (v367 != 0) {
                        sub_144d9c130(v367);
                    }
                    *(uint32_u *)(v350 + 144) = 0;
                    *(uint64_u *)v366 = 0;
                }
                v368 = v350 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v368)) {
                    *(uint8_t *)v368 = 128;
                    *(uint32_u *)(v350 + 172) = 0;
                    v369 = v350 + 176;
                    v370 = *(uint64_u *)v369;
                    if (v370 != 0) {
                        sub_144d9c130(v370);
                    }
                    *(uint32_u *)(v350 + 168) = 0;
                    *(uint64_u *)v369 = 0;
                }
                v371 = v350 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v371)) {
                    *(uint8_t *)v371 = 128;
                    *(uint32_u *)(v350 + 196) = 0;
                    v372 = v350 + 200;
                    v373 = *(uint64_u *)v372;
                    if (v373 != 0) {
                        sub_144d9c130(v373);
                    }
                    *(uint32_u *)(v350 + 192) = 0;
                    *(uint64_u *)v372 = 0;
                }
                v374 = v350 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v374)) {
                    *(uint8_t *)v374 = 128;
                    *(uint32_u *)(v350 + 220) = 0;
                    v375 = v350 + 224;
                    v376 = *(uint64_u *)v375;
                    if (v376 != 0) {
                        sub_144d9c130(v376);
                    }
                    *(uint32_u *)(v350 + 216) = 0;
                    *(uint64_u *)v375 = 0;
                }
                v377 = v350 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v377)) {
                    *(uint8_t *)v377 = 128;
                    *(uint32_u *)(v350 + 244) = 0;
                    v378 = v350 + 248;
                    v379 = *(uint64_u *)v378;
                    if (v379 != 0) {
                        sub_144d9c130(v379);
                    }
                    *(uint32_u *)(v350 + 240) = 0;
                    *(uint64_u *)v378 = 0;
                }
                v380 = v350 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v380)) {
                    *(uint8_t *)v380 = 128;
                    *(uint32_u *)(v350 + 268) = 0;
                    v381 = v350 + 272;
                    v382 = *(uint64_u *)v381;
                    if (v382 != 0) {
                        sub_144d9c130(v382);
                    }
                    *(uint32_u *)(v350 + 264) = 0;
                    *(uint64_u *)v381 = 0;
                }
                v383 = v350 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v383)) {
                    *(uint8_t *)v383 = 128;
                    *(uint32_u *)(v350 + 292) = 0;
                    v384 = v350 + 296;
                    v385 = *(uint64_u *)v384;
                    if (v385 != 0) {
                        sub_144d9c130(v385);
                    }
                    *(uint32_u *)(v350 + 288) = 0;
                    *(uint64_u *)v384 = 0;
                }
                v386 = v350 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v386)) {
                    *(uint8_t *)v386 = 128;
                    *(uint32_u *)(v350 + 316) = 0;
                    v387 = v350 + 320;
                    v388 = *(uint64_u *)v387;
                    if (v388 != 0) {
                        sub_144d9c130(v388);
                    }
                    *(uint32_u *)(v350 + 312) = 0;
                    *(uint64_u *)v387 = 0;
                }
                v389 = v350 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v389)) {
                    *(uint8_t *)v389 = 128;
                    *(uint32_u *)(v350 + 340) = 0;
                    v390 = v350 + 344;
                    v391 = *(uint64_u *)v390;
                    if (v391 != 0) {
                        sub_144d9c130(v391);
                    }
                    *(uint32_u *)(v350 + 336) = 0;
                    *(uint64_u *)v390 = 0;
                }
                v392 = v350 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v392)) {
                    *(uint8_t *)v392 = 128;
                    *(uint32_u *)(v350 + 364) = 0;
                    v393 = v350 + 368;
                    v394 = *(uint64_u *)v393;
                    if (v394 != 0) {
                        sub_144d9c130(v394);
                    }
                    *(uint32_u *)(v350 + 360) = 0;
                    *(uint64_u *)v393 = 0;
                }
                v395 = v350 + 15;
                if (sub_overflow_s8(0, *(uint8_t *)v395)) goto continue_b363;
                *(uint8_t *)v395 = 128;
                *(uint32_u *)(v350 + 388) = 0;
                v396 = v350 + 392;
                v397 = *(uint64_u *)v396;
                if (v397 != 0) {
                    sub_144d9c130(v397);
                }
                *(uint32_u *)(v350 + 384) = 0;
                *(uint64_u *)v396 = 0;
            continue_b363:
                v349 = v349 + 400;
            } while (v348 != v349);
        }
        if (v346 != NULL) {
            sub_144d9c130(v346);
        }
    }
    *(uint32_u *)&local_a48[2492] = 0;
    v398 = *(uint64_u *)&local_a48[2496];
    if (v398 != 0) {
        sub_144d9c130(v398);
    }
    *(uint32_u *)&local_a48[2488] = 0;
    *(uint64_u *)&local_a48[2496] = 0;
    *(uint32_u *)&local_13b8[2404] = 0;
    v399 = *(uint64_u *)&local_13b8[2408];
    if (__builtin_expect(!!((uint64_t)local_a48 != v399 && v399 != 0), 0)) {
        sub_144d9c130(v399);
    }
    *(uint32_u *)&local_13b8[2400] = 300;
    *(uint64_u *)&local_13b8[2408] = 0;
    *(uint32_u *)&local_13c8[4] = 0;
    v400 = *(uint64_u *)&local_13c8[8];
    if (__builtin_expect(!!((uint64_t)local_13b8 != v400 && v400 != 0), 0)) {
        sub_144d9c130(v400);
    }
    return;
}

void sub_1430fc150(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147f0d33c = 0;
    v1 = *(uint64_u *)&g_147f0d340;
    if (__builtin_expect(!!(v1 != (uint64_t)&g_147f0d348 && v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f0d338 = 300;
    *(uint64_u *)&g_147f0d340 = 0;
    return;
}

void sub_1430fc1a0(struct s_1430fc1a0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v4, v6, v10, v11, v12, v13, v19, v20, v21, v24, v26, v28, v35, v37, v38, v39, v42, v44,
        v45, v46, v47, v49, v50, v53, v55, v57, v58, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v73, v74, v80, v87, v88, v89, v92, v93, v94, v96, v97, v98, v99, v104, v118, v119, v125,
        v127, v131, v132, v133, v134, v135, v137, v140, v141, v144, v146, v147, v148, v149, v150, v151,
        v152, v154, v155, v156, v157, v163, v178, v179, v181, v185, v190, v192;
    struct s_1430fc1a0_32 *v2;
    struct s_1430fc1a0_33 *v3;
    uint64_t v5, v8, v16, v23, v48, v76, v79, v82, v90, v100, v102, v112, v113, v117, v124, v126, v128,
        v142, v158, v159, v164, v165, v166, v167, v168, v169, v170, v171, v172, v175, v182, v186, v195,
        v197;
    struct s_1430fc1a0_34 *v7;
    void *v9, *v15, *v17, *v36, *v40, *v43, *v51, *v59, *v91, *v95, *v105, *v114, *v120, *v121, *v129,
        *v130, *v145, *v153, *v160, *v161, *v162, *v173, *v174, *v176, *v177, *v180, *v183, *v187, *v188,
        *v189, *v191, *v193, *v194, *v196;
    uint128_t v14, v41, v56, v60, v143, v184;
    struct s_1430fc1a0_35 *v18;
    bool v22, v25, v30, v34, v52, v72, v78, v81, v83, v86, v136;
    int64_t v27, v29, v31, v32, v33, v75, v77, v84, v85;
    uint8_t v54, v103, v109, v138, v139;
    float v101, v111, v116;
    int32_t v106, v107, v108, v110, v115, v122, v123;
    uint8_t local_138[64];
    uint8_t local_f4[76];

    v1 = *(uint32_u *)&g_14a1e8a34;
    *(uint64_u *)&local_f4[60] = a3;
    *(uint64_u *)&local_f4[68] = a2;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a1e8a38;
    *(ptr_u *)&local_f4[36] = (void *)v2 + (uint64_t)v1 * 24;
    do {
        v3 = (struct s_1430fc1a0_33 *)v2->f0x8_64;
        *(ptr_u *)&local_f4[28] = v2;
        if (v3->f0x47_8 != 0) goto continue_b147;
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b147;
        v5 = v3->f0x10_64;
        *(uint64_u *)&local_f4[44] = (uint64_t)v4 * 56 + v5;
        do {
            v6 = *(uint32_u *)v5;
            *(uint64_u *)&local_f4[52] = v5;
            v7 = (struct s_1430fc1a0_34 *)sub_1400bf900(v6);
            if (v7 == NULL) goto continue_b146;
            v8 = sub_1452afef0(*(uint64_u *)&g_14a9ec8e0, 2, v6);
            if (v7->f0x18_16 == 0) goto continue_b146;
            *(uint64_u *)&local_138[32] = 0;
            v9 = *(ptr_u *)&local_f4[28];
            *(uint32_u *)&local_138[24] = 0;
            *(uint64_u *)&local_138[40] = 0;
            *(ptr_u *)&local_138[16] = v7;
            *(uint32_u *)&local_f4[20] = v8;
            v10 = ((uint32_t)v8 << 16) | *(uint16_u *)v9;
            *(uint32_u *)&local_f4[4] = v10;
            v11 = ((uint16_t)v8 ^ v10) * 0x85ebca6b;
            v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
            v13 = (v12 >> 16) ^ v12;
            *(uint32_u *)&local_f4[12] = v13 >> 7;
            v14 = (uint8_t)v13 & 0x7f;
            v15 = NULL;
            v16 = 0;
            do {
                v17 = (void *)v7->f0x10_64;
                *(ptr_u *)&local_138[56] = v15;
                *(uint32_u *)&local_138[48] = v16;
                sub_144f52410(v17, local_f4, v16);
                v18 = *(ptr_u *)&local_f4[68];
                v19 = *(uint32_u *)local_f4;
                if ((uint32_t)sub_145024890(v18->f0x4_32, v18->f0x8_64, v19) == -1) {
                    v15 = *(ptr_u *)&local_138[56];
                } else {
                    v20 = *(uint32_u *)&g_147f4b650;
                    for (;;) {
                    continue_b10:
                        if (__builtin_expect(!!((v20 & 0x1ff0000) == 0), 1)) {
                            v21 = atomic_cas32((uint64_t)&g_147f4b650, v20, v20 + 1);
                            v22 = v20 == v21;
                            if (v20 == v21) break;
                            v20 = v22 ? (uint64_t)v20 : (uint64_t)v21;
                        } else {
                            v23 = v20;
                            v24 = atomic_cas32((uint64_t)&g_147f4b650, v20, v20 + 256);
                            v25 = v20 == v24;
                            if (__builtin_expect(!!(v20 != v24), 0)) {
                                v20 = v25 ? v23 : (uint64_t)v24;
                                continue;
                            }
                            v26 = ((uint32_t)*(uint64_u *)&g_147f4b658 >> 7) & 0xffffff;
                            v27 = *(uint64_u *)&g_147f4b658;
                            v28 = v26;
                            while (v28 != 0) {
                                if (__builtin_expect(!!(v27 < 4294967296), 0)) {
                                    pause();
                                    v27 = *(uint64_u *)&g_147f4b658;
                                } else {
                                    v29 = atomic_cas64((uint64_t)&g_147f4b658, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                                    v30 = v27 == v29;
                                    v31 = v30 ? v27 : v29;
                                    if (v27 == v31) {
                                        v20 = v23;
                                        goto continue_b10;
                                    }
                                    v27 = v31;
                                }
                                v28 = v28 - 1;
                            }
                            v32 = *(uint64_u *)&g_147f4b658;
                            do {
                                *(uint64_u *)local_138 = v32;
                                for (; v32 <= 4294967295; v32 = *(uint64_u *)local_138) {
                                    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140006180)(&g_147f4b658, 1, local_138, 0)   != 0), 0)) {
                                        v20 = v23;
                                        goto continue_b10;
                                    }
                                }
                                v33 = atomic_cas64((uint64_t)&g_147f4b658, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                                v34 = v32 == v33;
                                v32 = v34 ? v32 : v33;
                            } while (*(uint64_u *)local_138 != (uint64_t)v32);
                            v20 = v23;
                        }
                    }
                    v35 = *(uint32_u *)&g_147f4b670;
                    if (v35 == 0) {
                        v7 = *(ptr_u *)&local_138[16];
                        *(uint32_u *)&local_138[8] = 0;
                    } else {
                        v36 = *(ptr_u *)&g_147f4b680;
                        v7 = *(ptr_u *)&local_138[16];
                        v37 = v35 - 1;
                        v38 = *(uint32_u *)&local_f4[12];
                        for (;;) {
                            v39 = v38 & v37;
                            v40 = v36 + (uint64_t)v39 * 5392;
                            v41 = *(uint128_t *)v40;
                            v42 = movemask8x16(v_eq8x16(v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v41));
                            if (__builtin_expect(!!(v42 != 0), 1)) {
                                v43 = v40 + 16;
                                v44 = (uint16_t)v42;
                                do {
                                    v45 = ctz32(v44);
                                    v46 = *(uint32_u *)(v43 + (uint64_t)v45 * 336);
                                    if (v46 == -49152 || v46 != *(uint32_u *)&local_f4[4]) goto continue_1430fc4b8;
                                    v47 = (v39 << 4) | v45;
                                    if (v47 == -1) {
                                        *(uint32_u *)&local_138[8] = 0;
                                    } else {
                                        v48 = (uint64_t)(v45 & 0xf) * 336 + ((uint64_t)v36 + (uint64_t)(v47 >> 4) * 5392);
                                        v49 = *(uint32_u *)(v48 + 32);
                                        if (__builtin_expect(!!(v49 == 0), 1)) {
                                            *(uint32_u *)&local_138[8] = 0;
                                        } else {
                                            *(uint32_u *)&local_138[8] = 0;
                                            v50 = v19 & 0x3fffff;
                                            v51 = *(ptr_u *)(v48 + 48);
                                            v52 = v50 == 0x3fffff;
                                            v53 = v52 ? 0xffffffff : v50;
                                            v54 = v50 != 0x3fffff;
                                            v55 = v49 - 1;
                                            v56 = (uint8_t)v53 & 0x7f;
                                            v57 = v53 >> 7;
                                            for (;;) {
                                                v58 = v57 & v55;
                                                v59 = v51 + (uint64_t)v58 * 144;
                                                v60 = *(uint128_t *)v59;
                                                v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16(v56, v56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v61 != 0) {
                                                    v62 = (uint16_t)v61;
                                                    do {
                                                        v63 = ctz32(v62);
                                                        v64 = *(uint32_u *)(v59 + ((uint64_t)v63 << 3) + 16) & 0x3fffff;
                                                        if ((uint8_t)(v64 != 0x3fffff ? (uint32_t)((v50 == v64) & v54) : (uint32_t)v52) == 0) goto continue_1430fc596;
                                                        v65 = (v58 << 4) | v63;
                                                        if (v65 == -1) goto L_b49;
                                                        *(uint32_u *)&local_138[8] = *(uint32_u *)(v51 + (uint64_t)(v65 >> 4) * 144 + ((uint64_t)(v63 & 0xf) << 3) + 20);
                                                        goto L_b49;
                                                    continue_1430fc596:
                                                        v66 = (v62 - 1) & v62;
                                                        v62 = v66;
                                                    } while (v62 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0)) != 0) break;
                                                v57 = v58 + 1;
                                            }
                                        }
                                    }
                                    goto L_b49;
                                continue_1430fc4b8:
                                    v67 = (v44 - 1) & v44;
                                    v44 = v67;
                                } while (v44 != 0);
                            }
                            if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) break;
                            v38 = v39 + 1;
                        }
                        *(uint32_u *)&local_138[8] = 0;
                    }
                L_b49:
                    v68 = atomic_add32((uint64_t)&g_147f4b650, 0xffffffff);
                    v69 = v68 - 1;
                    if ((uint8_t)v69 == 0) {
                        if ((v69 & 0xff0000) == 0) {
                            if ((v69 & 0xff00) != 0) {
                                v70 = *(uint32_u *)&g_147f4b650;
                                for (;;) {
                                    v71 = atomic_cas32((uint64_t)&g_147f4b650, v70, v70 & 0xffff00ff);
                                    v72 = v70 == v71;
                                    v73 = v72 ? (uint64_t)v70 : (uint64_t)v71;
                                    if (v70 != v71) {
                                        v70 = v73;
                                    } else {
                                        break;
                                    }
                                }
                                v74 = (v73 >> 8) & 0xff;
                                if (v74 != 0) {
                                    v75 = *(uint64_u *)&g_147f4b658;
                                    *(uint64_u *)local_138 = v75;
                                    v76 = (uint64_t)v74 << 32;
                                    for (;;) {
                                        if (v75 < 0) {
                                            if ((uint8_t)sub_1400062d0(&g_147f4b658, v74, local_138) != 0) break;
                                            v75 = *(uint64_u *)local_138;
                                        } else {
                                            v77 = atomic_cas64((uint64_t)&g_147f4b658, (uint64_t)v75, v75 + v76);
                                            v78 = v75 == v77;
                                            v75 = v78 ? v75 : v77;
                                            if (*(uint64_u *)local_138 == (uint64_t)v75) break;
                                            *(uint64_u *)local_138 = v75;
                                        }
                                    }
                                }
                            }
                        } else {
                            v79 = v69;
                            for (;;) {
                                if (((uint32_t)v79 & 0xff0000) == 0) break;
                                v80 = atomic_cas32((uint64_t)&g_147f4b650, (uint32_t)v79, (uint32_t)(v79 - 0x10000));
                                v81 = (uint32_t)v79 == v80;
                                v82 = v81 ? (uint64_t)(uint32_t)v79 : (uint64_t)v80;
                                v83 = (uint32_t)v79 != v80;
                                if (v83) {
                                    v79 = v82;
                                } else {
                                    v84 = *(uint64_u *)&g_147f4b660;
                                    for (;;) {
                                        *(uint64_u *)local_138 = v84;
                                        for (;;) {
                                            if (v84 > -1) {
                                                v85 = atomic_cas64((uint64_t)&g_147f4b660, (uint64_t)v84, (uint64_t)(v84 + 4294967296));
                                                v86 = v84 == v85;
                                                v84 = v86 ? v84 : v85;
                                                if (*(uint64_u *)local_138 == (uint64_t)v84) goto break_b71;
                                                break;
                                            }
                                            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1400062d0)(&g_147f4b660, 1, local_138, 0)   != 0) goto break_b71;
                                            v84 = *(uint64_u *)local_138;
                                        }
                                    }
                                }
                            break_b71:
                                if (!v83) break;
                            }
                        }
                    }
                    v87 = *(uint32_u *)&local_138[24];
                    v88 = *(uint32_u *)local_f4;
                    v89 = *(uint32_u *)*(uint64_u *)&local_f4[28];
                    if (v87 != *(uint32_u *)&local_138[40]) {
                        v15 = *(ptr_u *)&local_138[56];
                    } else {
                        v90 = (v87 < 2 ? 1 : v87 >> 1) + v87;
                        *(uint64_u *)&local_138[40] = v90;
                        v15 = (void *)sub_144d9c140(4, (v90 << 3) + (v90 << 4));
                        v91 = *(ptr_u *)&local_138[56];
                        if (v87 != 0) {
                            memcpy(v15, v91, ((uint64_t)v87 << 3) + ((uint64_t)v87 << 4));
                        }
                        if (v91 != NULL) {
                            sub_144d9c130(v91);
                        }
                        v7 = *(ptr_u *)&local_138[16];
                    }
                    v92 = *(uint64_u *)&local_138[32];
                    v93 = *(uint32_u *)&local_138[8];
                    v94 = *(uint32_u *)&local_f4[20];
                    *(uint32_u *)&local_138[24] = *(uint32_u *)&local_138[24] + 1;
                    *(uint64_u *)&local_138[32] = v92 + v93;
                    v95 = v15 + (uint64_t)v87 * 24;
                    *(uint32_u *)v95 = v88;
                    *(uint32_u *)(v95 + 4) = v93;
                    *(uint32_u *)(v95 + 16) = v89;
                    *(uint32_u *)(v95 + 20) = v94;
                }
                v96 = *(uint32_u *)&local_138[48] + 1;
                v16 = v96;
            } while (v96 < v7->f0x18_16);
            v97 = *(uint32_u *)&local_138[24];
            if (v97 >= 2) {
                v98 = *(uint64_u *)&local_138[32];
                v99 = v98 / v97;
                *(uint64_u *)&local_f4[12] = v97;
                v100 = ((uint64_t)v97 << 3) + ((uint64_t)v97 << 4);
                v101 = 1.0f / (float)(int32_t)v98;
                v102 = 0;
                v103 = 0;
                v104 = 0;
                do {
                    v105 = v15 + v102;
                    v106 = *(uint32_u *)(v105 + 4);
                    v107 = v106 - v99;
                    v108 = v99 - v106;
                    v109 = v103 | ((uint32_t)(v108 < 0 ? v107 : v108) > 10);
                    *(float_u *)(v105 + 8) = (float)v106 * v101;
                    *(uint32_u *)(v105 + 12) = v107;
                    v102 = v102 + 24;
                    v110 = v104 + (~(v107 >> 31) & v107);
                    v103 = v109;
                    v104 = v110;
                } while (v100 != v102);
                if ((v109 & 1) == 0) {
                    sub_144d9c130(v15);
                    goto continue_b146;
                }
                *(ptr_u *)&local_138[56] = v15;
                *(uint64_u *)&local_138[40] = v100;
                v111 = 1.0f / (float)v110;
                v112 = 0;
                v113 = 0;
                do {
                    v114 = v15 + v112 * 24;
                    v115 = *(uint32_u *)(v114 + 12);
                    if (v115 < 1) goto continue_b141;
                    v116 = (float)v115;
                    *(uint64_u *)&local_f4[20] = v112;
                    *(uint64_u *)&local_138[16] = v113;
                    *(ptr_u *)&local_f4[4] = v114;
                    v117 = 0;
                    v118 = 0;
                    v119 = 0;
                    v120 = NULL;
                    do {
                        if (v113 == v117) goto continue_b101;
                        v121 = v15 + v117;
                        v122 = *(uint32_u *)(v121 + 12);
                        if (v122 > 0) goto continue_b101;
                        v123 = f32_to_i32_trunc(v111 * (v116 * (float)-v122));
                        if (v123 < 1) goto continue_b101;
                        v124 = *(uint64_u *)(v121 + 16);
                        v125 = *(uint32_u *)v121;
                        if (v118 != v119) {
                            v126 = v119;
                            v127 = v125;
                        } else {
                            *(uint32_u *)&local_138[32] = v118;
                            *(uint32_u *)&local_138[48] = v125;
                            *(ptr_u *)&local_138[24] = v120;
                            v126 = (v119 < 2 ? 1 : v119 >> 1) + v119;
                            v120 = (void *)sub_144d9c140(4, v126 << 4);
                            if (v119 != 0) {
                                memcpy(v120, *(uint64_u *)&local_138[24], (uint64_t)v119 << 4);
                            }
                            v128 = *(uint64_u *)&local_138[24];
                            if (v128 != 0) {
                                sub_144d9c130(v128);
                            }
                            v118 = *(uint32_u *)&local_138[32];
                            v127 = *(uint32_u *)&local_138[48];
                            v100 = *(uint64_u *)&local_138[40];
                            v113 = *(uint64_u *)&local_138[16];
                        }
                        v129 = *(ptr_u *)&local_f4[60];
                        v130 = v120 + ((uint64_t)v118 << 4);
                        *(uint32_u *)v130 = v127;
                        *(uint64_u *)(v130 + 4) = v124;
                        *(uint32_u *)(v130 + 12) = v123;
                        *(uint32_u *)v129 = *(uint32_u *)v129 + v123;
                        v15 = *(ptr_u *)&local_138[56];
                        v118 = v118 + 1;
                        v119 = v126;
                    continue_b101:
                        v117 = v117 + 24;
                    } while (v100 != v117);
                    *(ptr_u *)&local_138[24] = v120;
                    *(uint32_u *)&local_138[32] = v118;
                    if (v118 != 0) {
                        for (;;) {
                            v131 = a1->f0x0_32;
                            *(uint64_u *)&local_138[8] = a1->f0x8_64;
                            if (v131 == 0) {
                                v132 = 0;
                                v133 = 0;
                            } else {
                                v134 = v131 - 1;
                                v135 = *(uint32_u *)*(uint64_u *)&local_f4[4] & 0x3fffff;
                                v136 = v135 == 0x3fffff;
                                v137 = v136 ? 0xffffffff : v135;
                                v138 = v135 != 0x3fffff;
                                v139 = (uint8_t)v137 & 0x7f;
                                v140 = v137 >> 7;
                                for (;;) {
                                    v141 = v140 & v134;
                                    v142 = *(uint64_u *)&local_138[8] + (uint64_t)v141 * 400;
                                    v143 = *(uint128_t *)v142;
                                    v144 = movemask8x16(v_eq8x16(v143, v_shuffle8x16((uint128_t)v139, (uint128_t)v139, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v144 != 0), 0)) {
                                        v145 = (void *)(v142 + 16);
                                        v146 = (uint16_t)v144;
                                        do {
                                            v147 = *(uint32_u *)(v145 + (uint64_t)ctz32(v146) * 24) & 0x3fffff;
                                            if ((uint8_t)(v147 != 0x3fffff ? (uint32_t)((v135 == v147) & v138) : (uint32_t)v136) != 0) goto break_b139;
                                            v148 = (v146 - 1) & v146;
                                            v146 = v148;
                                        } while (v146 != 0);
                                    }
                                    v149 = movemask8x16(v_select8x16(v143, v_neg8x16(v143), v143) & v_ne8x16(v143, 0));
                                    if (v149 == 0) goto continue_1430fcac7;
                                    v150 = a1->f0x4_32;
                                    if (v150 == v131 * 1392 / 100) {
                                        v132 = v150;
                                        v133 = v131;
                                        break;
                                    }
                                    v151 = ctz32(v149);
                                    *(uint8_t *)(v142 + v151) = v139;
                                    a1->f0x4_32 = a1->f0x4_32 + 1;
                                    v152 = (v141 << 4) | v151;
                                    v153 = (void *)a1->f0x8_64;
                                    v154 = a1->f0x0_32 << 4;
                                    if (v152 == v154) {
                                        v155 = v152;
                                    } else {
                                        v155 = v152;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v153 + (uint64_t)(v155 >> 4) * 400 + (v155 & 0xf)))) break;
                                            v156 = v155 + 1;
                                            if (v154 == v156) {
                                                v155 = v154;
                                                break;
                                            }
                                            v155 = v156;
                                        }
                                    }
                                    v157 = *(uint32_u *)&local_138[32];
                                    v158 = (uint64_t)v157 << 4;
                                    v159 = (uint64_t)v153 + (uint64_t)(v155 >> 4) * 400 + (uint64_t)(v155 & 0xf) * 24;
                                    v160 = (void *)(v159 + 24);
                                    *(uint32_u *)(v159 + 16) = *(uint32_u *)*(uint64_u *)&local_f4[4];
                                    *(uint128_u *)v160 = 0;
                                    v161 = (void *)sub_144d9c140(4, v158);
                                    *(ptr_u *)(v159 + 32) = v161;
                                    if (v161 == NULL) {
                                        __trap("bp");
                                    }
                                    v162 = *(ptr_u *)&local_138[24];
                                    *(uint32_u *)v160 = v157;
                                    memcpy(v161, v162, v158);
                                    *(uint32_u *)(v159 + 28) = v157;
                                    goto break_b139;
                                continue_1430fcac7:
                                    v140 = v141 + 1;
                                }
                            }
                            v163 = v132 << 1;
                            v164 = mulhi_u64((uint64_t)(v163 < 17 ? 16 : v163) * 100 + 86, 0x2f149902f149903) - 1;
                            v165 = (v164 >> 1) | v164;
                            v166 = (v165 >> 2) | v165;
                            v167 = (v166 >> 4) | v166;
                            v168 = (v167 >> 8) | v167;
                            v169 = ((v168 >> 16) | v168) + 1;
                            v170 = (v169 >> 4) * 400;
                            v171 = sub_144d9c140(16, v170);
                            a1->f0x8_64 = v171;
                            a1->f0x0_32 = (uint32_t)(v169 >> 4);
                            v172 = 0;
                            do {
                                *(uint64_u *)(v171 + v172) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v171 + v172) + 8) = 0x8080808080808080;
                                v172 = v172 + 400;
                            } while (v170 != v172);
                            if (v133 != 0) {
                                v173 = *(ptr_u *)&local_138[8];
                                *(ptr_u *)&local_138[48] = v173 + (uint64_t)v133 * 400;
                                do {
                                    v174 = v173 + 16;
                                    v175 = 0;
                                    do {
                                        v176 = v173 + v175;
                                        if (sub_overflow_s8(0, *(uint8_t *)v176)) goto continue_b129;
                                        v177 = v174 + v175 * 24;
                                        v178 = *(uint32_u *)v177 & 0x3fffff;
                                        v179 = v178 == 0x3fffff ? 0xffffffff : v178;
                                        v180 = (void *)a1->f0x8_64;
                                        v181 = a1->f0x0_32 - 1;
                                        v182 = (v179 >> 7) & v181;
                                        for (;;) {
                                            v183 = v180 + v182 * 400;
                                            v184 = *(uint128_t *)v183;
                                            v185 = movemask8x16(v_select8x16(v184, v_neg8x16(v184), v184) & v_ne8x16(v184, 0));
                                            if (v185 != 0) break;
                                            v182 = ((uint32_t)v182 + 1) & v181;
                                        }
                                        v186 = ctz32(v185);
                                        *(uint8_t *)(v183 + v186) = (uint8_t)v179 & 0x7f;
                                        v187 = v183 + v186 * 24;
                                        *(uint32_u *)(v187 + 16) = *(uint32_u *)v177;
                                        v188 = v187 + 24;
                                        *(uint128_u *)v188 = 0;
                                        v189 = v177 + 12;
                                        v190 = *(uint32_u *)v189;
                                        v191 = v177 + 8;
                                        v192 = *(uint32_u *)v191;
                                        if (__builtin_expect(!!(((v192 != 0) | (v190 == 0)) != 1), 1)) {
                                            v193 = (void *)sub_144d9c140(4, (uint64_t)v190 << 4);
                                            v194 = v187 + 32;
                                            *(ptr_u *)v194 = v193;
                                            if (v193 == NULL) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v188 = v190;
                                            memcpy(v193, *(uint64_u *)(v177 + 16), (uint64_t)*(uint32_u *)v189 << 4);
                                            v195 = *(uint64_u *)v194;
                                            *(uint64_u *)v191 = 0;
                                            *(uint64_u *)v188 = *(uint64_u *)v191;
                                            if (__builtin_expect(!!(v195 != 0), 1)) {
                                                sub_144d9c130(v195);
                                            }
                                        } else {
                                            *(uint32_u *)v188 = v192;
                                            *(uint32_u *)(v187 + 28) = v190;
                                            *(uint32_u *)v189 = 0;
                                        }
                                        v196 = v187 + 32;
                                        *(uint64_u *)v196 = 0;
                                        *(uint64_u *)v196 = *(uint64_u *)(v177 + 16);
                                        *(uint8_t *)v176 = 128;
                                        *(uint128_u *)v191 = 0;
                                    continue_b129:
                                        v175 = v175 + 1;
                                    } while (v175 != 16);
                                    v173 = v173 + 400;
                                } while ((uint64_t)v173 != *(uint64_u *)&local_138[48]);
                            }
                            if (*(uint64_u *)&local_138[8] != 0) {
                                sub_144d9c130(*(uint64_u *)&local_138[8]);
                            }
                        }
                    }
                break_b139:
                    v197 = *(uint64_u *)&local_138[24];
                    v15 = *(ptr_u *)&local_138[56];
                    v112 = *(uint64_u *)&local_f4[20];
                    if (v197 == 0) {
                        v113 = *(uint64_u *)&local_138[16];
                        v100 = *(uint64_u *)&local_138[40];
                    } else {
                        sub_144d9c130(v197);
                        v113 = *(uint64_u *)&local_138[16];
                        v100 = *(uint64_u *)&local_138[40];
                    }
                continue_b141:
                    v112 = v112 + 1;
                    v113 = v113 + 24;
                } while (v112 != *(uint64_u *)&local_f4[12]);
            }
            if (v15 != NULL) {
                sub_144d9c130(v15);
            }
        continue_b146:
            v5 = *(uint64_u *)&local_f4[52] + 56;
        } while (v5 != *(uint64_u *)&local_f4[44]);
    continue_b147:
        v2 = (struct s_1430fc1a0_32 *)(*(uint64_u *)&local_f4[28] + 24);
    } while ((uint64_t)v2 != *(uint64_u *)&local_f4[36]);
    return;
}
