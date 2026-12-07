#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/system/system_1401efa40.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_140323fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dc790.h"
#include "americas/src/sub_story/game/camera/camera_1404dc970.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_140606980.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/audio/audio_140770ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409dd600.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d8b0.h"
#include "americas/src/sub_story/game/control/control_140bb7b00.h"
#include "americas/src/sub_story/game/renderer/trailmapPropGrassFlatten.h"
#include "americas/src/sub_story/game/renderer/renderer_140fbc780.h"
#include "americas/src/sub_story/game/renderer/renderer_14119b1c0.h"
#include "americas/src/sub_story/game/stats/stats_1412bce40.h"
#include "americas/src/sub_story/game/task/ai_1412f47b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a0840.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a0fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acbc90.h"
#include "americas/src/sub_story/game/renderer/renderer_142032bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142032ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_142032dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_142033110.h"
#include "americas/src/sub_story/game/renderer/renderer_142054700.h"
#include "americas/src/sub_story/game/renderer/renderer_142054730.h"
#include "americas/src/sub_story/game/renderer/renderer_1435b8e30.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/network/network_1452d3bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/physics/physics_1453808f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1415d5ff0(uint8_t a1, uint8_t a2)
{
    uint8_t v1, v2, v3, v7;
    uint32_t v4, v8;
    bool v5;
    uint128_t v6;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint8_t *)&g_149588aec;
    if ((uint8_t)sub_145220e10() == 0) {
        return;
    }
    v2 = v1 & 8;
    v3 = v2 >> 3;
    v4 = *(uint32_u *)&g_149588ae0;
    v5 = (*(uint8_t *)&g_1497df850 | v2) != 0;
    if (v4 != 0 || *(uint8_t *)&g_1497df83b != 0 || ((*(uint8_t *)&g_1497df83c | *(uint8_t *)&g_1497df83d | v5) & 1) != 0) {
        *(uint8_t *)&g_1497df878 = *(uint32_u *)&g_149588ae4 != 0;
        v6 = *(uint128_t *)&g_1497df2a0;
        v7 = *(uint8_t *)&g_1497df842;
        v8 = *(uint32_u *)&g_149588ae8;
        local_48 = *(uint128_t *)&g_1497df310;
        local_58 = v6;
        sub_1415d6110(v4, v5, &local_58, &local_48, v8, v7, v2 != 0, (v1 & 0x10) >> 4, (v1 & 2) >> 1, a1, a2, v1 & 1);
    }
    *(uint8_t *)&g_1497df850 = v3;
    return;
}

void sub_1415d6110(uint32_t a1, uint8_t a2, struct s_1415d6110_2 *a3, uint64_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint8_t a12)
{
    uint64_t rbx;
    uint8_t v1, v2, v3, v4, v5, v13, v14, v20, v27, v30, v31, v50, v77, v79, v115, v116, v148, v159, v164,
        v184, v223, v249, v250, v270, v279, v287, v288, v303, v328;
    struct s_1415d6110_34 *v6;
    uint64_t v7, v10, v32, v41, v42, v45, v52, v53, v56, v57, v60, v61, v64, v65, v67, v68, v69, v71,
        v72, v73, v82, v83, v89, v90, v93, v94, v99, v102, v103, v108, v118, v121, v129, v130, v131, v135,
        v136, v137, v140, v141, v165, v166, v179, v180, v181, v186, v190, v193, v195, v197, v200, v204,
        v207, v209, v211, v212, v214, v222, v225, v226, v239, v247, v280, v284, v285, v286, v289, v290,
        v291, v295, v298, v299, v304, v305, v314, v322, v323, v333, v336, v337, v340, v345, v347, v348;
    struct s_1415d6110_33 *v8, *v19, *v21, *v24, *v28, *v29, *v35, *v36, *v38, *v46, *v47, *v48, *v49,
        *v51, *v55, *v59, *v63, *v81, *v85, *v92, *v96, *v101, *v105, *v109, *v126, *v132, *v139, *v163,
        *v178, *v185, *v216, *v218, *v230, *v281, *v292, *v294, *v297, *v302, *v311, *v319, *v325, *v327,
        *v329;
    bool v9, v11, v44, v74, v235, v241, v315, v332;
    struct s_1415d6110_39 *v12;
    struct s_1415d6110_42 *v15;
    struct s_1415d6110_43 *v16;
    struct s_1415d6110_45 *v17;
    struct s_1415d6110_46 *v18;
    struct s_1415d6110_50 *v22;
    struct s_1415d6110_51 *v23;
    struct s_1415d6110_57 *v25;
    struct s_1415d6110_58 *v26;
    struct s_1415d6110_67 *v33;
    struct s_1415d6110_68 *v34;
    struct s_1415d6110_37 *v37;
    struct s_1415d6110_193 *v39;
    struct s_1415d6110_194 *v40;
    uint32_t v43, v158, v172, v176, v177, v183, v192, v203, v206, v224, v234, v236, v237, v248, v258,
        v260, v273, v276, v277, v293, v300, v310, v316, v344, v346;
    uint16_t v54, v58, v62, v66, v70, v80, v87, v91, v98, v100, v107, v128, v134, v138, v162, v167, v233,
        v283, v296, v301, v306, v309, v320;
    struct s_1415d6110_77 *v75;
    struct s_1415d6110_87 *v76;
    struct s_1415d6110_82 *v78;
    struct s_1415d6110_84 *v84;
    struct s_1415d6110_85 *v86;
    struct s_142032dc0_1 *v88;
    struct s_1415d6110_89 *v95;
    struct s_1415d6110_90 *v97;
    struct s_1415d6110_80 *v104;
    struct s_1415d6110_81 *v106;
    int32_t v110, v169, v170, v171, v173, v174, v175, v228, v229;
    float v111, v119, v145, v146, v156, v160, v188, v199, v202, v242, v259, v261, v262, v263, v264, v265,
        v266, v267, v268, v269, v271, v272, v275;
    uint128_t v112, v113, v120, v122, v123, v124, v125, v142, v143, v144, v147, v149, v150, v151, v152,
        v153, v154, v155, v182, v189, v220, v221, v244, v246, v251, v252, v253, v254, v255, v256, v257,
        v274, v335;
    struct s_1415d6110_92 *v114;
    struct s_1415d6110_93 *v117;
    struct s_1415d6110_94 *v127;
    struct s_1415d6110_96 *v133;
    void *v157, *v168, *v215, *v217, *v219, *v240, *v243, *v245, *v278, *v312, *v313;
    struct s_1415d6110_99 *v161;
    struct s_1415d6110_105 *v187;
    struct s_1415d6110_107 *v191;
    struct s_1415d6110_109 *v194;
    struct s_1415d6110_111 *v196;
    struct s_1415d6110_113 *v198;
    struct s_1415d6110_114 *v201;
    struct s_1415d6110_116 *v205;
    struct s_1415d6110_118 *v208;
    struct s_1415d6110_120 *v210;
    struct s_1415d6110_123 *v213;
    struct s_142032dc0_1 *v227;
    struct s_1415d6110_133 *v231;
    struct s_1415d6110_134 *v232;
    struct s_1415d6110_135 *v238;
    struct s_1415d6110_139 *v282;
    struct s_1415d6110_149 *v307;
    struct s_1415d6110_150 *v308;
    struct s_1415d6110_154 *v317;
    struct s_1415d6110_155 *v318;
    struct s_1415d6110_158 *v321;
    struct s_1415d6110_160 *v324;
    struct s_1415d6110_162 *v326;
    struct s_1415d6110_177 *v330;
    struct s_1415d6110_178 *v331;
    struct s_1415d6110_182 *v334;
    struct s_1415d6110_180 *v338;
    struct s_1415d6110_181 *v339;
    struct s_1415d6110_185 *v341;
    struct s_1415d6110_175 *v342;
    struct s_1415d6110_190 *v343;
    uint8_t local_18a4[4];
    uint8_t local_18a0[56];
    uint8_t local_1868[48];
    uint8_t local_1838[112];
    uint128_t local_17c8;
    uint128_t local_17b8;
    uint128_t local_17a8;
    uint128_t local_1798;
    uint128_t local_1788;
    uint128_t local_1778;
    uint128_t local_1768;
    uint128_t local_1758;
    uint128_t local_1748;
    uint128_t local_1738;
    uint128_t local_1728;
    uint128_t local_1718;
    uint128_t local_1708;
    uint128_t local_16f8;
    uint128_t local_16e8;
    uint128_t local_16d8;
    uint128_t local_16c8;
    uint128_t local_16b8;
    uint8_t local_16a8[48];
    uint8_t local_1678[112];
    uint8_t local_f48[1814];
    uint8_t local_818[16];

    __chkstk();
    v1 = a11;
    v2 = a8;
    v3 = a6;
    v4 = a10;
    *(uint64_u *)&local_1838[48] = a4;
    *(uint8_t *)&local_18a4[3] = a2;
    *(uint32_u *)&local_18a0[32] = a1;
    sub_142032ca0();
    v5 = v2 ^ 1;
    v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint8_t *)&local_18a0[7] = v4 ^ 1;
    *(uint8_t *)&local_18a0[6] = v5;
    *(ptr_u *)&local_1868[32] = a3;
    *(uint128_t *)&local_1838[64] = v_shl32x4(v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31);
    *(ptr_u *)&local_1868[40] = (void *)v6 + 4756;
    v7 = 0;
    v8 = (struct s_1415d6110_33 *)((rbx & 0xffffffffffffff00) | v5);
    for (;;) {
        v9 = v7 == 1;
        if ((uint8_t)v9 != v1) goto continue_b482;
        v10 = *(int32_u *)&g_1497df834;
        *(uint64_u *)&local_18a0[16] = v10;
        *(uint64_u *)&local_18a0[40] = 1 - v10;
        v11 = v7 == 0;
        if (v11) {
            v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v13 = v12->f0x8_8;
            if (*(uint8_t *)&g_1497df83b != 1) {
                v14 = v13;
            } else {
                if (v13 == 0) {
                    sub_1455db994();
                }
                v8 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                sub_144fc6a50(v8, 1, *(uint64_u *)(*(uint64_u *)&g_149588b50 + 136), 1);
                sub_144fc69b0(v8, 0, 1, 0);
                v8->f0x1237c_8 = 1;
                v8->f0x12522_8 = v8->f0x12522_8 | 0x40;
                v8->f0x121a4_8 = 1;
                sub_1450a5e80(v8, 1, 0, 0, 255);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint8_t *)(v6->f0x12a8_64 + 0x1237c) = 0;
                v15 = *(ptr_u *)&g_149588b48;
                local_16b8 = u128(0x3f00808100000000, 0x3d70f0f13f008081);
                sub_1435bb7b0(*(uint64_u *)v15->f0x88_64, g_149588db8, &local_16b8, 1);
                v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v14 = v16->f0x8_8;
            }
            if (v14 == 0) {
                sub_1455db994();
            }
            v17 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)&g_149588b50 + 136);
            v18 = (struct s_1415d6110_46 *)v17->f0x8_64;
            if ((uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v19 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                *(uint16_u *)&local_f48[4] = v17->f0x1c_16;
                *(uint32_u *)local_f48 = v17->f0x18_32;
                v19->f0x121a4_8 = 1;
                sub_144dbce00(v19, 0, v18, local_f48, 259);
            }
            v20 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v8 = (struct s_1415d6110_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | v20);
            if ((*(uint32_u *)&g_149188514 & *(uint32_u *)&local_18a0[32]) == 0) {
                if (v20 == 0) {
                    sub_1455db994();
                }
                v21 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                v22 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_149588b50 + 8) + 40);
                v23 = (struct s_1415d6110_51 *)v22->f0x8_64;
                if ((uint16_t)((uint32_t)v23->f0x10_16 & 0x1f80) != 2432) {
                    if ((uint16_t)(v23->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b36;
                    v21->f0x121a4_8 = 1;
                    *(uint32_u *)local_f48 = 0xffffffff;
                    *(uint16_u *)&local_f48[4] = 0xffff;
                } else {
                    if ((uint16_t)((uint32_t)v23->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b36;
                    *(uint16_u *)&local_f48[4] = v22->f0x16_16;
                    *(uint32_u *)local_f48 = v22->f0x12_32;
                    v21->f0x121a4_8 = 1;
                }
                sub_144dbce00(v21, 0, v23, local_f48, 259);
            L_b36:
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v24 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                v25 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_149588b48 + 8) + 40);
                v26 = (struct s_1415d6110_58 *)v25->f0x8_64;
                if ((uint16_t)((uint32_t)v26->f0x10_16 & 0x1f80) != 2432) {
                    if ((uint16_t)(v26->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
                        *(uint64_u *)(g_1497df868 + ((uint64_t)*(uint32_u *)&g_146b4e148 << 3)) = 0;
                        goto continue_b482;
                    }
                    v24->f0x121a4_8 = 1;
                    *(uint32_u *)local_f48 = 0xffffffff;
                    *(uint16_u *)&local_f48[4] = 0xffff;
                } else {
                    if ((uint16_t)((uint32_t)v26->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
                        *(uint64_u *)(g_1497df868 + ((uint64_t)*(uint32_u *)&g_146b4e148 << 3)) = 0;
                        goto continue_b482;
                    }
                    *(uint16_u *)&local_f48[4] = v25->f0x16_16;
                    *(uint32_u *)local_f48 = v25->f0x12_32;
                    v24->f0x121a4_8 = 1;
                }
                sub_144dbce00(v24, 0, v26, local_f48, 259);
                *(uint64_u *)(g_1497df868 + ((uint64_t)*(uint32_u *)&g_146b4e148 << 3)) = 0;
                goto continue_b482;
            }
        } else {
            v27 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v8 = (struct s_1415d6110_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | v27);
            if (v7 != 2) {
                if (*(uint8_t *)&g_1497df83c == 1) {
                    if (v27 == 0) {
                        sub_1455db994();
                    }
                    v28 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                    sub_144fc6a50(v28, 1, *(uint64_u *)(*(uint64_u *)&g_149588b70 + 136), 1);
                    sub_144fc69b0(v28, 0, 1, 0);
                    v28->f0x1237c_8 = 1;
                    v28->f0x12522_8 = v28->f0x12522_8 | 0x40;
                    v28->f0x121a4_8 = 1;
                    sub_1450a5e80(v28, 1, 0, 0, 255);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v29 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        v30 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        v29->f0x1237c_8 = 0;
                        if (v30 == 0) {
                            sub_1455db994();
                            v29 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        }
                    } else {
                        v29 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        v29->f0x1237c_8 = 0;
                    }
                    sub_144fc6a50(v29, 1, &g_149588fd8, 1);
                    sub_144fc69b0(v29, 0, 1, 0);
                    v29->f0x1237c_8 = 1;
                    v29->f0x12522_8 = v29->f0x12522_8 | 0x40;
                    v29->f0x121a4_8 = 1;
                    sub_1450a5e80(v29, 1, 0, 0, 255);
                    v31 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    if (v31 != 0) {
                        v8 = (struct s_1415d6110_33 *)(((uint64_t)v29 & 0xffffffffffffff00) | v31);
                    } else {
                        sub_1455db994();
                        v8 = (struct s_1415d6110_33 *)(((uint64_t)v29 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8));
                    }
                    *(uint8_t *)(v6->f0x12a8_64 + 0x1237c) = 0;
                }
                v32 = sub_140323fc0();
                if (((uint8_t)v32 | *(uint8_t *)&local_18a4[3]) == 0) {
                    if ((uint8_t)(uint64_t)v8 == 0) {
                        sub_1455db994();
                    }
                    v33 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)&g_149588b70 + 136);
                    v34 = (struct s_1415d6110_68 *)v33->f0x8_64;
                    if ((uint16_t)((uint32_t)v34->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto continue_b482;
                    v35 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                    *(uint16_u *)&local_f48[4] = v33->f0x1c_16;
                    *(uint32_u *)local_f48 = v33->f0x18_32;
                    v35->f0x121a4_8 = 1;
                    sub_144dbce00(v35, 0, v34, local_f48, 259);
                    goto continue_b482;
                }
            } else {
                if (*(uint8_t *)&g_1497df83d == 1) {
                    if (v27 == 0) {
                        sub_1455db994();
                    }
                    v36 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                    sub_144fc6a50(v36, 1, g_149588fb8 + (*(uint64_u *)&local_18a0[40] << 3), 1);
                    sub_144fc69b0(v36, 0, 1, 0);
                    v36->f0x1237c_8 = 1;
                    v36->f0x12522_8 = v36->f0x12522_8 | 0x40;
                    v36->f0x121a4_8 = 1;
                    sub_1450a5e80(v36, 1, 0, 0, 255);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint8_t *)(v6->f0x12a8_64 + 0x1237c) = 0;
                    v37 = *(ptr_u *)&g_149588b60;
                    local_16c8 = u128(0x3f00808100000000, 0x3f008081);
                    sub_1435bb7b0(*(uint64_u *)v37->f0x88_64, &g_149588e78, &local_16c8, 0);
                    v8 = (struct s_1415d6110_33 *)(((uint64_t)v36 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8));
                }
                if ((*(uint32_u *)&g_149188518 & *(uint32_u *)&local_18a0[32]) == 0) {
                    if ((uint8_t)(uint64_t)v8 == 0) {
                        sub_1455db994();
                    }
                    v38 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                    v39 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_149588b60 + 8) + 40);
                    v40 = (struct s_1415d6110_194 *)v39->f0x8_64;
                    if ((uint16_t)((uint32_t)v40->f0x10_16 & 0x1f80) != 2432) {
                        if ((uint16_t)(v40->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) break;
                        v38->f0x121a4_8 = 1;
                        *(uint32_u *)local_f48 = 0xffffffff;
                        *(uint16_u *)&local_f48[4] = 0xffff;
                        v41 = (uint64_t)local_f48;
                    } else {
                        if ((uint16_t)((uint32_t)v40->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) break;
                        *(uint16_u *)&local_f48[4] = v39->f0x16_16;
                        *(uint32_u *)local_f48 = v39->f0x12_32;
                        v38->f0x121a4_8 = 1;
                        v41 = (uint64_t)local_f48;
                    }
                    sub_144dbce00(v38, 0, v40, v41, 259);
                    break;
                }
            }
        }
        v42 = sub_1435b8e30((uint32_t)v7);
        if (v9) {
            v43 = 0x3f000000;
        } else {
            v43 = 0;
        }
        v44 = v7 == 2;
        if (v44) {
            v43 = 0x3f008081;
        }
        v45 = (int32_t)v42;
        if (!v9) {
            if (a9 == 0) {
                if ((uint8_t)(uint64_t)v8 == 0) {
                    sub_1455db994();
                }
                v46 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                sub_144fc6a50(v46, 1, g_149588ae0 + (v45 << 4) + (*(uint64_u *)&local_18a0[16] << 3) + 1192, 1);
                sub_144fc69b0(v46, 0, 1, 0);
                v46->f0x1237c_8 = 1;
                v46->f0x12522_8 = v46->f0x12522_8 | 0x40;
                v46->f0x121a4_8 = 1;
                sub_1450a5e80(v46, 1, 0, 0, 255);
            } else {
                if ((uint8_t)(uint64_t)v8 == 0) {
                    sub_1455db994();
                }
                v47 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                sub_144fc6a50(v47, 1, g_149588ae0 + (v45 << 4) + (*(uint64_u *)&local_18a0[16] << 3) + 1192, 1);
                sub_144fc69b0(v47, 0, 1, 0);
                v47->f0x1237c_8 = 1;
                v47->f0x12522_8 = v47->f0x12522_8 | 0x40;
                v47->f0x121a4_8 = 1;
                sub_1450a5e80(v47, 0, 0, 0, 255);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v48 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                *(uint64_u *)local_f48 = 0x3f800000;
                *(uint64_u *)&local_f48[8] = 0;
                v48->f0x121a4_8 = 1;
                sub_14011f830(v48, 255, local_f48, 0, 0, 0, 0);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v49 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            v49->f0x1237c_8 = 0;
            if (v7 == 0) {
                v50 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                if (a9 == 0) {
                    if (v50 == 0) {
                        sub_1455db994();
                        v49 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                    }
                    sub_144fc6a50(v49, 1, g_149588f88 + (*(uint64_u *)&local_18a0[16] << 3), 1);
                    sub_144fc69b0(v49, 0, 1, 0);
                    v49->f0x1237c_8 = 1;
                    v49->f0x12522_8 = v49->f0x12522_8 | 0x40;
                    v49->f0x121a4_8 = 1;
                    sub_1450a5e80(v49, 1, 0, 0, 255);
                } else {
                    if (v50 == 0) {
                        sub_1455db994();
                        v49 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                    }
                    sub_144fc6a50(v49, 1, g_149588f88 + (*(uint64_u *)&local_18a0[16] << 3), 1);
                    sub_144fc69b0(v49, 0, 1, 0);
                    v49->f0x1237c_8 = 1;
                    v49->f0x12522_8 = v49->f0x12522_8 | 0x40;
                    v49->f0x121a4_8 = 1;
                    sub_1450a5e80(v49, 0, 0, 0, 255);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v51 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                    *(uint64_u *)local_f48 = 0x3f800000;
                    *(uint64_u *)&local_f48[8] = 0;
                    v51->f0x121a4_8 = 1;
                    sub_14011f830(v51, 255, local_f48, 0, 0, 0, 0);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint8_t *)(v6->f0x12a8_64 + 0x1237c) = 0;
            }
            v52 = (v45 << 4) + (uint64_t)g_149588ae0;
            v53 = v52 + (*(uint64_u *)&local_18a0[16] << 3);
            sub_142032dc0(*(uint64_u *)(v53 + 1288), *(uint64_u *)(v53 + 1192), *(uint64_u *)(v52 + ((int64_t)*(int32_u *)&local_18a0[40] << 3) + 1192), 0, 0);
            v8 = (struct s_1415d6110_33 *)(((uint64_t)v49 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8));
        }
        if ((uint8_t)(uint64_t)v8 == 0) {
            sub_1455db994();
        }
        v54 = *(uint16_u *)&g_149588f78;
        if (v54 != 0) {
            v55 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            v56 = *(uint64_u *)&g_149588f50;
            v57 = (uint64_t)v55 + ((uint64_t)((uint32_t)v54 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v57 != v56) {
                *(uint64_u *)v57 = v56;
                v55->f0x20_64 = v55->f0x20_64 | ((uint64_t)16 << ((uint8_t)v54 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v58 = *(uint16_u *)&g_149588f7a;
        if (v58 != 0) {
            v59 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            v60 = *(uint64_u *)&g_149588f58;
            v61 = (uint64_t)v59 + ((uint64_t)((uint32_t)v58 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v61 != v60) {
                *(uint64_u *)v61 = v60;
                v59->f0x20_64 = v59->f0x20_64 | ((uint64_t)16 << ((uint8_t)v58 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v62 = *(uint16_u *)&g_149588f7c;
        if (v62 != 0) {
            v63 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            v64 = *(uint64_u *)&g_149588f60;
            v65 = (uint64_t)v63 + ((uint64_t)((uint32_t)v62 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v65 != v64) {
                *(uint64_u *)v65 = v64;
                v63->f0x20_64 = v63->f0x20_64 | ((uint64_t)16 << ((uint8_t)v62 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v66 = *(uint16_u *)&g_149588f7e;
        if (v66 != 0) {
            v8 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            v67 = *(uint64_u *)&g_149588f68;
            v68 = (uint32_t)v66 >> 2;
            v69 = (uint64_t)v8 + (v68 << 3) + 64;
            if (*(uint64_u *)v69 != v67) {
                *(uint64_u *)v69 = v67;
                v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v66 & 3));
                sub_144d9dcb0(v8, v66, 0);
                *(uint16_u *)((void *)v8 + (v68 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v70 = *(uint16_u *)&g_149588f80;
        if (v70 != 0) {
            v8 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            v71 = *(uint64_u *)&g_149588f70;
            v72 = (uint32_t)v70 >> 2;
            v73 = (uint64_t)v8 + (v72 << 3) + 64;
            if (*(uint64_u *)v73 != v71) {
                *(uint64_u *)v73 = v71;
                v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v70 & 3));
                sub_144d9dcb0(v8, v70, 0);
                *(uint16_u *)((void *)v8 + (v72 << 1) + 0x6200) = 0;
            }
        }
        *(uint8_t *)local_18a4 = 1;
        v74 = v7 != 2;
        if (v74) {
            if (((a5 == 0) | (v7 != 0) | a9) == 0) {
                sub_142033110((uint32_t)v42, local_18a4);
                sub_1435bc4c0(*(uint64_u *)&local_18a0[16]);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v75 = *(ptr_u *)&g_149588b58;
                    goto L_b146;
                }
                sub_1455db994();
                v76 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v77 = v76->f0x8_8;
                v75 = *(ptr_u *)&g_149588b58;
            } else {
                v75 = *(ptr_u *)&g_149588b58;
                v78 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v79 = v78->f0x8_8;
                if (v7 == 1) {
                    if (v79 == 0) {
                        sub_1455db994();
                    }
                    v80 = *(uint16_u *)&g_1487a018c;
                    if (v80 != 0) {
                        v81 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        v82 = *(uint64_u *)&g_149588ef8;
                        v83 = (uint64_t)v81 + ((uint64_t)((uint32_t)v80 >> 2) << 3) + 0x39c0;
                        if (*(uint64_u *)v83 != v82) {
                            *(uint64_u *)v83 = v82;
                            v81->f0x20_64 = v81->f0x20_64 | ((uint64_t)16 << ((uint8_t)v80 & 3));
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v84 = *(ptr_u *)&g_149588ef8;
                    v85 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                    *(uint16_u *)&local_1678[4] = v84->f0x16_16;
                    *(uint32_u *)local_1678 = v84->f0x12_32;
                    v86 = (struct s_1415d6110_85 *)v84->f0x8_64;
                    if (v86 != NULL && (uint16_t)(v86->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v85->f0x121a4_8 = 1;
                        v87 = *(uint16_u *)&local_1678[4];
                        *(uint32_u *)local_f48 = *(uint32_u *)local_1678;
                        *(uint16_u *)&local_f48[4] = v87;
                        sub_144dbce00(v85, 1, v86, local_f48, 261);
                    }
                    v88 = *(ptr_u *)&g_149588fd8;
                    sub_142032dc0(*(uint64_u *)&g_149589038, v88, v88, 0, 1);
                    v89 = sub_1453808f0(1);
                    if ((*(uint32_u *)&g_149188520 & (uint32_t)v89) != 0) {
                        v90 = 5;
                        goto L_b155;
                    }
                    v1 = a11;
                    goto continue_b482;
                }
                v77 = v79;
            }
            if (v77 == 0) {
                sub_1455db994();
            }
        L_b146:
            v91 = *(uint16_u *)&g_1487a018a;
            if (v91 != 0) {
                v92 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                v93 = *(uint64_u *)&g_149588df8;
                v94 = (uint64_t)v92 + ((uint64_t)((uint32_t)v91 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v94 != v93) {
                    *(uint64_u *)v94 = v93;
                    v92->f0x20_64 = v92->f0x20_64 | ((uint64_t)16 << ((uint8_t)v91 & 3));
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v95 = *(ptr_u *)&g_149588df8;
            v96 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            *(uint16_u *)&local_1678[4] = v95->f0x16_16;
            *(uint32_u *)local_1678 = v95->f0x12_32;
            v97 = (struct s_1415d6110_90 *)v95->f0x8_64;
            if (v97 != NULL && (uint16_t)(v97->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v96->f0x121a4_8 = 1;
                v98 = *(uint16_u *)&local_1678[4];
                *(uint32_u *)local_f48 = *(uint32_u *)local_1678;
                *(uint16_u *)&local_f48[4] = v98;
                sub_144dbce00(v96, 1, v97, local_f48, 261);
            }
            v99 = sub_1453808f0(1);
            if ((*(uint32_u *)&g_149188514 & (uint32_t)v99) == 0) {
                v1 = a11;
                goto continue_b482;
            }
            v90 = v45;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_140369a50(v6->f0x12a8_64, 15);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_140369a50(v6->f0x12a8_64, 16);
            v75 = *(ptr_u *)&g_149588b68;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v100 = *(uint16_u *)&g_1487a0188;
            if (v100 != 0) {
                v101 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                v102 = *(uint64_u *)&g_149588e78;
                v103 = (uint64_t)v101 + ((uint64_t)((uint32_t)v100 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v103 != v102) {
                    *(uint64_u *)v103 = v102;
                    v101->f0x20_64 = v101->f0x20_64 | ((uint64_t)16 << ((uint8_t)v100 & 3));
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v104 = *(ptr_u *)&g_149588e78;
            v105 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            *(uint16_u *)&local_1678[4] = v104->f0x16_16;
            *(uint32_u *)local_1678 = v104->f0x12_32;
            v106 = (struct s_1415d6110_81 *)v104->f0x8_64;
            if (v106 != NULL && (uint16_t)(v106->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v105->f0x121a4_8 = 1;
                v107 = *(uint16_u *)&local_1678[4];
                *(uint32_u *)local_f48 = *(uint32_u *)local_1678;
                *(uint16_u *)&local_f48[4] = v107;
                sub_144dbce00(v105, 1, v106, local_f48, 261);
            }
            v108 = sub_1453808f0(1);
            if ((*(uint32_u *)&g_149188518 & (uint32_t)v108) == 0) {
                v1 = a11;
                goto continue_b482;
            }
            v90 = v45;
        }
    L_b155:
        *(uint32_u *)&local_18a0[8] = v43;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v109 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
        sub_144fc6a50(v109, 1, v75->f0x88_64, 1);
        sub_144fc69b0(v109, 0, 1, 0);
        v109->f0x1237c_8 = 1;
        v109->f0x12522_8 = v109->f0x12522_8 | 0x40;
        v109->f0x121a4_8 = 1;
        sub_1450a5e80(v109, 0, 0, 0, 255);
        v110 = *(uint32_u *)(v44 ? (uint64_t)&g_14877e494 : (uint64_t)&g_14877e490);
        *(uint32_u *)&local_18a0[36] = v110;
        v111 = (float)v110;
        sub_1452d3bc0(&local_16d8, (uint32_t)v7);
        v112 = local_16d8;
        v113 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_1838[48], *(uint128_u *)a3);
        *(float_u *)local_f48 = v111;
        *(float_u *)&local_f48[4] = v111;
        sub_145004770(local_f48);
        sub_1451d17a0(local_f48);
        *(uint64_u *)local_1678 = 0x3f800000;
        *(uint64_u *)&local_1678[8] = 0;
        *(uint64_u *)&local_1678[16] = 0x3f80000000000000;
        *(uint64_u *)&local_1678[24] = 0;
        *(uint64_u *)&local_1678[32] = 0;
        *(uint64_u *)&local_1678[40] = 0x3f800000;
        *(uint64_u *)&local_1678[48] = 0;
        *(uint64_u *)&local_1678[56] = 0x3f80000000000000;
        sub_140770ab0(local_f48, local_1678);
        if (*(uint8_t *)&local_f48[1813] == 0) {
            *(uint64_u *)local_1678 = 0x3f800000;
            *(uint64_u *)&local_1678[8] = 0;
            *(uint64_u *)&local_1678[16] = 0x3f80000000000000;
            *(uint64_u *)&local_1678[24] = 0;
            *(uint64_u *)&local_1678[32] = 0;
            *(uint64_u *)&local_1678[40] = 0x3f800000;
            *(uint128_t *)&local_1678[48] = 0;
            sub_144e3d5c0(local_f48, local_1678, 0);
        }
        *(uint64_u *)local_1678 = 0;
        *(float_u *)&local_1678[8] = v111;
        *(float_u *)&local_1678[12] = v111;
        *(uint8_t *)&local_f48[1813] = 1;
        *(uint64_u *)&local_1678[16] = 0x3f80000000000000;
        sub_1451d1b40(local_f48, local_1678);
        *(uint64_u *)&local_1838[56] = sub_145003f30(local_f48, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        v114 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v115 = v114->f0x8_8;
        if (v115 != 0) {
            v116 = v115;
        } else {
            sub_1455db994();
            v117 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v116 = v117->f0x8_8;
        }
        v118 = v7 * 0x48d0 + (uint64_t)g_1487703e0;
        v119 = 64.0f / v111;
        v120 = rcpps(v112);
        v121 = (uint64_t)*(uint8_t *)*(uint64_u *)&local_1868[40] * 3728;
        *(float_u *)&local_18a0[52] = v119;
        v122 = v_shuffle32x4((uint128_t)as_u32(v111), (uint128_t)as_u32(v111), 0, 0, 0, 0);
        v123 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v112, v120, u128(0xbf800000bf800000, 0xbf800000bf800000)), v120, v_fneg32x4(v120)), v113);
        v124 = v_fmul32x4(v123, v122);
        *(uint128_t *)&local_1838[96] = v123;
        v125 = v_fmul32x4(v_shuffle32x4(v123, v123, 1, 1, 5, 5), v122);
        *(v256_u *)(v118 + v121 + 3696) = v256(0, 0, 0, 0);
        *(v256_u *)&local_16a8[16] = v256(0, 0, 0, 0);
        *(uint128_t *)&local_1838[32] = v125;
        *(float_u *)local_16a8 = 1.0f / v111;
        *(uint64_u *)&local_16a8[4] = v_fmul32x4(v_shuffle32x4(v124, v125 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(float_u *)&local_16a8[12] = v119;
        if (v116 == 0) {
            sub_1455db994();
        }
        v126 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
        v127 = *(ptr_u *)&g_149589150;
        v128 = *(uint16_u *)&g_14958913e;
        if (v127 == NULL) {
            v129 = 0;
        } else {
            v129 = v127->f0x28_64;
        }
        if (v128 != 0) {
            v130 = (uint32_t)v128 >> 2;
            v131 = (uint64_t)v126 + (v130 << 3) + 64;
            if (*(uint64_u *)v131 != v129) {
                *(uint64_u *)v131 = v129;
                v126->f0x20_64 = v126->f0x20_64 | ((uint64_t)1 << ((uint8_t)v128 & 3));
                sub_144d9dcb0(v126, v128, 0);
                *(uint16_u *)((void *)v126 + (v130 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v132 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
        v133 = *(ptr_u *)&g_149589158;
        v134 = *(uint16_u *)&g_149589140;
        if (v133 == NULL) {
            v135 = 0;
        } else {
            v135 = v133->f0x28_64;
        }
        if (v134 != 0) {
            v136 = (uint32_t)v134 >> 2;
            v137 = (uint64_t)v132 + (v136 << 3) + 64;
            if (*(uint64_u *)v137 != v135) {
                *(uint64_u *)v137 = v135;
                v132->f0x20_64 = v132->f0x20_64 | ((uint64_t)1 << ((uint8_t)v134 & 3));
                sub_144d9dcb0(v132, v134, 0);
                *(uint16_u *)((void *)v132 + (v136 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v138 = *(uint16_u *)&g_1487a016e;
        if (v138 != 0) {
            v139 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            v140 = (uint32_t)v138 >> 2;
            sub_144da8e20(v139, v138, sub_144e3d460(v139, v138, local_16a8, 48));
            *(uint16_u *)((void *)v139 + (v140 << 1) + 0x70c0) = 0;
        }
        v141 = v7 << 7;
        v142 = *(uint128_t *)(g_1497df4c0 + v141);
        v143 = *(uint128_t *)(g_1497df4d0 + v141);
        v144 = *(uint128_t *)(g_1497df4e0 + v141);
        v145 = *(float_u *)(g_1497df4f0 + v141);
        v146 = *(float_u *)(g_1497df4f4 + v141);
        v147 = *(uint128_u *)(g_1497df4f8 + v141);
        v148 = *(uint8_t *)(g_1497df4b0 + v141);
        *(uint8_t *)&local_18a4[1] = v148;
        *(uint64_u *)local_1838 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1838[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1838[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_1838[24] = 0xff7fffffff7fffff;
        if (v148 == 1) {
            v149 = *(uint128_t *)(g_1497df520 + v141);
            *(uint128_t *)local_1838 = *(uint128_t *)(g_1497df510 + v141);
            *(uint128_t *)&local_1838[16] = v149;
        }
        v150 = *(uint32_u *)&local_18a0[36];
        v151 = *(uint128_t *)&local_1838[64];
        *(uint128_t *)&local_1838[80] = v147;
        v152 = v_select32x4(v151, pshufb(v150, u128(0x302010003020100, 0x8080808080808080)), v147);
        sub_1451d17a0(local_1678);
        a3 = *(ptr_u *)&local_1868[32];
        local_16e8 = *(uint128_t *)a3;
        sub_142032bb0(local_1678, &local_16e8, v112);
        memcpy(local_818, local_1678, 1840);
        if (((*(uint8_t *)&local_18a4[1] ^ 1) | a6) == 0) {
            v153 = *(uint128_t *)a3;
            v154 = v_fsub32x4(v143, v153);
            v155 = v_fsub32x4(v142, v153);
            sub_145432060(local_818, v155, v154, v_shuffle32x4(v154, v154, 1, 1, 3, 3), (uint32_t)(v155 >> 32), 0xc59c4000, 0x459c4000);
            *(uint128_t *)local_1868 = v_sitof32x4(v152);
            *(uint64_u *)&local_1868[16] = 0x3f80000000000000;
            sub_1451d1b40(local_818, local_1868);
        }
        v156 = *(float_u *)&local_18a0[8];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v157 = (void *)(v118 + (uint64_t)*(uint8_t *)*(uint64_u *)&local_1868[40] * 3728);
        memcpy(v157 + 16, local_1678, 1840);
        v158 = *(uint32_u *)&local_18a0[36];
        *(uint64_u *)(v157 + 3696) = 0;
        *(uint32_u *)(v157 + 3704) = v158;
        *(uint32_u *)(v157 + 3708) = v158;
        memcpy(v157 + 1856, local_818, 1840);
        v159 = *(uint8_t *)&local_18a4[1];
        *(uint128_t *)(v157 + 3712) = v152;
        if (v159 == 0) {
            v160 = v156;
        } else {
            local_1768 = *(uint128_t *)a3;
            local_1758 = v142;
            sub_1404dc970(local_1678, (uint32_t)v7, &local_1758, &local_1768);
            local_1788 = *(uint128_t *)a3;
            local_1778 = v143;
            sub_1404dc970(local_818, (uint32_t)v7, &local_1778, &local_1788);
            local_17a8 = *(uint128_t *)a3;
            local_1798 = v144;
            sub_1404dc970(local_1868, (uint32_t)v7, &local_1798, &local_17a8);
            v161 = *(ptr_u *)&g_149588b80;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v162 = v161->f0x2_16;
            v163 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            if (v163->f0x1236e_16 != v162) {
                v163->f0x1236e_16 = v162;
                v163->f0x12520_64 = ((uint32_t)(v163->f0x123ee_16 != v162) << 20) | (v163->f0x12520_64 & 0xffffffffffefffff);
            }
            v164 = v161->f0x4_8;
            if (v163->f0x1236c_8 != v164) {
                v163->f0x1236c_8 = v164;
                v165 = v163->f0x12520_64;
                if (v163->f0x123ec_8 == v164) {
                    v166 = v165 & 0xfffffffffff7ffff;
                } else {
                    v166 = v165 | 0x80000;
                }
                v163->f0x12520_64 = v166;
            }
            v167 = v161->f0x0_16;
            if (v163->f0x12378_16 != v167) {
                v163->f0x12378_16 = v167;
                v163->f0x12522_8 = v163->f0x12522_8 | 0x20;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v163 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            }
            v168 = (void *)v163 + 0x12310;
            if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v168) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                *(uint64_u *)v168 = 0x3f8000003f800000;
                *(uint64_u *)(v168 + 8) = 0x3f8000003f800000;
                v163->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v163 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v163->f0x12520_64 & 0xfffffffffbffffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v163 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            }
            if (v163->f0x12360_64 != -1) {
                v163->f0x12360_64 = 0xffffffffffffffff;
                v163->f0x12522_8 = v163->f0x12522_8 | 0x20;
            }
            if (*(uint8_t *)&g_146b4e14c == 255) {
                v160 = v156;
            } else {
                v169 = f32_to_i32_trunc(f32_fma(v146, 127.5f, 128.0f));
                v170 = v169 > 254 ? 255 : v169;
                v171 = f32_to_i32_trunc(f32_fma(-v145, 127.5f, 128.0f));
                v172 = v170 >> 31;
                v173 = v171 > 254 ? 255 : v171;
                v174 = f32_to_i32_trunc(f32_fma(v156, 255.0f, 0.5f));
                v175 = v174 > 254 ? 255 : v174;
                v176 = ((~v172 & v170) << 24) | (((~(v173 >> 31) & v173) << 16) | ((uint32_t)v9 << 15)) | (~(v175 >> 31) & v175);
                *(uint32_u *)local_18a0 = v176;
                v177 = v11 ? 1 : (uint32_t)v9 | 2;
                ((void (*)(FD_ANYARGS))sub_142033110)((uint32_t)v42, local_18a4, (uint8_t)v175, v172);
                sub_1413a0fd0(*(uint8_t *)&g_146b4e14c, v177);
                if (v7 != 1) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v178 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                    v179 = *(uint64_u *)&g_149dd6f38;
                    if (v178->f0x12320_64 != v179) {
                        v178->f0x12320_64 = v179;
                        v178->f0x12522_8 = v178->f0x12522_8 | 0x80;
                    }
                    if (v178->f0x1237d_8 != 5) {
                        v178->f0x1237d_8 = 5;
                        v178->f0x12520_64 = ((uint32_t)(v178->f0x123fd_8 != 5) << 18) | (v178->f0x12520_64 & 0xfffffffffffbffff);
                    }
                    v180 = v178->f0x12190_32;
                    v181 = v180 << 2;
                    *(uint32_u *)(g_149ab3b80 + v181) = 1;
                    *(uint32_u *)(g_149ab3be0 + v181) = 6;
                    v178->f0x12530_32 = 1;
                    *(uint64_u *)(g_149ab3c10 + (v180 << 3)) = sub_14517a290(v178, 6, 24, g_149ab3bb0 + v181);
                    v182 = *(uint128_t *)local_1678;
                    v183 = *(uint32_u *)&local_1678[4];
                    v184 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    if (v146 != 0.0f) {
                        if (v184 == 0) {
                            sub_1455db994();
                        }
                        v185 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        v186 = ((uint64_t)v185->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                        v187 = *(ptr_u *)v186;
                        *(ptr_u *)v186 = (void *)v187 + 24;
                        v187->f0x0_64 = v182;
                        v188 = as_f32((uint32_t)-(int32_t)(v146 < 0.0f) & 0x3f800000);
                        v187->f0x8_f32 = v188;
                        v187->f0xc_32 = v176;
                        v187->f0x10_64 = 0;
                        v189 = *(uint128_t *)local_818;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v185 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        }
                        v190 = ((uint64_t)v185->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                        v191 = *(ptr_u *)v190;
                        *(ptr_u *)v190 = (void *)v191 + 24;
                        v191->f0x0_32 = v189;
                        v191->f0x4_32 = v183;
                        v191->f0x8_f32 = v188;
                        v191->f0xc_32 = v176;
                        v191->f0x10_64 = 0;
                        v192 = *(uint32_u *)&local_1868[4];
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v185 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        }
                        v193 = ((uint64_t)v185->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                        v194 = *(ptr_u *)v193;
                        *(ptr_u *)v193 = (void *)v194 + 24;
                        v194->f0x0_32 = v182;
                        v194->f0x4_32 = v192;
                        v194->f0x8_32 = 0x3f800000;
                        v194->f0xc_32 = v176;
                        v194->f0x10_64 = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v185 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        }
                        v195 = ((uint64_t)v185->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                        v196 = *(ptr_u *)v195;
                        *(ptr_u *)v195 = (void *)v196 + 24;
                        v196->f0x0_32 = v189;
                        v196->f0x4_32 = v192;
                        v196->f0x8_32 = 0x3f800000;
                        v196->f0xc_32 = v176;
                        v196->f0x10_64 = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v185 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        }
                        v197 = ((uint64_t)v185->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                        v198 = *(ptr_u *)v197;
                        *(ptr_u *)v197 = (void *)v198 + 24;
                        v198->f0x0_64 = v_shuffle32x4(v182, v189, 0, 5, 2, 3);
                        v199 = 1.0f - v188;
                    } else {
                        if (v184 == 0) {
                            sub_1455db994();
                        }
                        v185 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        v200 = ((uint64_t)v185->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                        v201 = *(ptr_u *)v200;
                        *(ptr_u *)v200 = (void *)v201 + 24;
                        v201->f0x0_64 = v182;
                        v202 = as_f32((uint32_t)-(int32_t)(0.0f < v145) & 0x3f800000);
                        v201->f0x8_f32 = v202;
                        v201->f0xc_32 = v176;
                        v201->f0x10_64 = 0;
                        v189 = *(uint128_t *)local_818;
                        v203 = *(uint32_u *)&local_818[4];
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v185 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        }
                        v204 = ((uint64_t)v185->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                        v205 = *(ptr_u *)v204;
                        *(ptr_u *)v204 = (void *)v205 + 24;
                        v205->f0x0_32 = v182;
                        v205->f0x4_32 = v203;
                        v205->f0x8_f32 = v202;
                        v205->f0xc_32 = v176;
                        v205->f0x10_64 = 0;
                        v206 = *(uint32_u *)local_1868;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v185 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        }
                        v207 = ((uint64_t)v185->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                        v208 = *(ptr_u *)v207;
                        *(ptr_u *)v207 = (void *)v208 + 24;
                        v208->f0x0_32 = v206;
                        v208->f0x4_32 = v183;
                        v208->f0x8_32 = 0x3f800000;
                        v208->f0xc_32 = v176;
                        v208->f0x10_64 = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v185 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        }
                        v209 = ((uint64_t)v185->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                        v210 = *(ptr_u *)v209;
                        *(ptr_u *)v209 = (void *)v210 + 24;
                        v210->f0x0_32 = v206;
                        v210->f0x4_32 = v203;
                        v210->f0x8_32 = 0x3f800000;
                        v210->f0xc_32 = v176;
                        v210->f0x10_64 = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v185 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        }
                        v211 = ((uint64_t)v185->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                        v198 = *(ptr_u *)v211;
                        *(ptr_u *)v211 = (void *)v198 + 24;
                        v198->f0x0_32 = v189;
                        v198->f0x4_32 = v183;
                        v199 = 1.0f - v202;
                    }
                    v198->f0x8_32 = as_u32(v199);
                    v198->f0xc_32 = v176;
                    v198->f0x10_64 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v185 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                    }
                    v212 = ((uint64_t)v185->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v213 = *(ptr_u *)v212;
                    *(ptr_u *)v212 = (void *)v213 + 24;
                    v213->f0x0_64 = v189;
                    v213->f0x8_32 = as_u32(v199);
                    v213->f0xc_32 = v176;
                    v213->f0x10_64 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v185 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                    }
                    v214 = (uint64_t)v185->f0x12190_32 << 2;
                    sub_144f54050(v185, *(uint32_u *)(g_149ab3be0 + v214), *(uint32_u *)(g_149ab3b80 + v214), *(uint32_u *)(g_149ab3bb0 + v214));
                    v160 = *(float_u *)&local_18a0[8];
                    if ((*(uint32_u *)v185->f0x12198_64 & 0xc000000) == 0) {
                        if ((uint8_t)sub_144e88f60(v185) != 0) {
                            v215 = (void *)v185->f0x12198_64;
                            while ((*(uint32_u *)v215 & 0xe000000) != 0x2000000) {
                                sub_140037a50(v215, 0, 1);
                            }
                            sub_140056cb0(v185, __noarg, __noarg);
                        }
                    }
                    sub_14517a220(v185);
                } else {
                    sub_1413a1160(*(uint32_u *)local_1678, *(uint32_u *)&local_1678[4], *(uint32_u *)local_818, *(uint32_u *)&local_818[4], 0x3f800000, 0x3f800000, 0, local_18a0);
                    v160 = v156;
                }
                sub_140bb7b00();
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v216 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            v217 = (void *)v216 + 0x12310;
            if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v217) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                *(uint64_u *)v217 = 0x3f8000003f800000;
                *(uint64_u *)(v217 + 8) = 0x3f8000003f800000;
                v216->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v216 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v216->f0x12520_64 & 0xfffffffffbffffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v216 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            }
            if (v216->f0x12360_64 != -1) {
                v216->f0x12360_64 = 0xffffffffffffffff;
                v216->f0x12522_8 = v216->f0x12522_8 | 0x20;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v218 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
        v219 = (void *)v218 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v219) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v219 = 0x3f8000003f800000;
            *(uint64_u *)(v219 + 8) = 0x3f8000003f800000;
            v218->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v218 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v218->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v218 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
        }
        if (v218->f0x12360_64 != -1) {
            v218->f0x12360_64 = 0xffffffffffffffff;
            v218->f0x12522_8 = v218->f0x12522_8 | 0x20;
        }
        v220 = (uint32_t)v124;
        v221 = v_shuffle32x4(v220, v220, 0, 0, 0, 0);
        v222 = sub_140a2dd60((uint32_t)v7);
        v223 = v9 | a9;
        v224 = *(uint32_u *)&g_149589178;
        *(uint64_u *)&local_18a0[8] = v222;
        if ((v223 | *(uint8_t *)&local_18a0[7] | (v224 == 0)) == 0) {
            v225 = *(uint64_u *)&local_18a0[16];
            v226 = (v45 << 4) + (uint64_t)g_149588ae0;
            v227 = *(ptr_u *)(v226 + ((int64_t)*(int32_u *)&local_18a0[40] << 3) + 1192);
            sub_142032dc0(*(uint64_u *)(v226 + (v225 << 3) + 1288), v227, v227, 1, 1);
            local_17c8 = *(uint128_t *)&local_1838[32];
            local_17b8 = v221;
            v228 = f32_to_i32_trunc(f32_fma(v160, 255.0f, 0.5f));
            v229 = v228 > 254 ? 255 : v228;
            sub_1435bd590((uint32_t)v225, (uint8_t)((v44 ? (uint32_t)0 : 0xff00) | (~(v229 >> 31) & v229)), &local_17b8, &local_17c8, v44);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            v230 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            v231 = *(ptr_u *)(g_149588db8 + (v90 << 6));
            *(uint16_u *)&local_818[4] = v231->f0x16_16;
            *(uint32_u *)local_818 = v231->f0x12_32;
            v232 = (struct s_1415d6110_134 *)v231->f0x8_64;
            if (v232 != NULL && (uint16_t)(v232->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v230->f0x121a4_8 = 1;
                v233 = *(uint16_u *)&local_818[4];
                *(uint32_u *)local_1678 = *(uint32_u *)local_818;
                *(uint16_u *)&local_1678[4] = v233;
                sub_144dbce00(v230, 1, v232, local_1678, 261);
            }
            v222 = *(uint64_u *)&local_18a0[8];
            v234 = 0;
        } else if (v7 != 1) {
            v234 = 0;
        } else {
            v234 = (uint32_t)sub_140323fd0();
        }
        v235 = v7 != 0;
        if ((v235 & ((uint8_t)v234 ^ 1)) != 0) {
            v236 = 0;
        } else {
            if (*(uint8_t *)&g_149589139 == 255) {
                v236 = 0;
            } else {
                v237 = *(uint32_u *)&g_149589178;
                *(v256_u *)&local_1678[80] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1678[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1678[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_1678 = v256(0, 0, 0, 0);
                if (v237 == 0) {
                    *(uint32_u *)&local_18a0[24] = 0;
                } else {
                    *(uint32_u *)&local_18a0[24] = 0;
                    *(uint32_u *)&local_18a0[28] = v234;
                    v238 = (struct s_1415d6110_135 *)&g_149589180;
                    v239 = 0;
                    do {
                        if (v238->f0xce_16 < 2) goto continue_b354;
                        if (sub_144dd0bd0(v238->f0xf0_32) == 0) goto continue_b354;
                        v240 = (void *)((uint64_t)((v238->f0xc0_32 >> 19) & 0x1f) * 112 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1491884f8 + 792) + 104));
                        v241 = v7 != 1;
                        if (!v241) {
                            v242 = *(float_u *)(v240 + 64);
                            if (v242 == 0.0f) goto continue_b354;
                            if (*(uint8_t *)&g_149588b45 == 0) {
                                if (sub_144f3a220(v238->f0xf4_32) != 0) goto continue_b354;
                            }
                        }
                        v243 = (void *)v238 + 96;
                        v244 = *(uint128_t *)v243;
                        v245 = (void *)v238 + 112;
                        v246 = *(uint128_t *)v245;
                        v247 = v234;
                        v248 = movemask32x4(v_fcmp_ole32x4(v244, v246));
                        if ((~(uint8_t)v248 & 7) != 0) {
                            v249 = *(uint8_t *)&local_18a4[1];
                        } else {
                            if (a6 == 0) {
                                if (v238->f0x158_8 == 0) {
                                    v250 = *(uint8_t *)&local_18a4[1];
                                    if (v250 == 0) {
                                        v249 = v250;
                                    } else {
                                        v249 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_1838, *(uint128_u *)v245) & v_fcmp_ole32x4(*(uint128_t *)v243, *(uint128_u *)&local_1838[16])) & 3) == 0;
                                    }
                                    if ((uint8_t)v234 != 0) {
                                        v251 = *(uint128_t *)v222;
                                        v252 = *(uint128_t *)(v222 + 16);
                                        v253 = *(uint128_t *)((void *)v238 + 128);
                                        v254 = v_fmul32x4(v253, v253);
                                        v255 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v251, v252), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v252, v251), v253) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                        v256 = v_fmul32x4(v255, v255);
                                        v257 = (uint32_t)v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7));
                                        if ((v_fcmp_ugt32x4(v_shuffle32x4(v257, v257, 0, 0, 0, 0), v_shuffle32x4(v254, v254, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                            v247 = (v247 & 0xffffffffffffff00) | 1;
                                            goto L_b291;
                                        }
                                    }
                                    if (v249 == 0) goto continue_b354;
                                    v247 = 0;
                                    goto L_b291;
                                }
                                v244 = *(uint128_t *)v243;
                                v246 = *(uint128_t *)v245;
                            }
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v222, v246) & v_fcmp_ole32x4(v244, *(uint128_u *)(v222 + 16))) & 3) != 0) goto continue_b354;
                            v249 = *(uint8_t *)&local_18a4[1];
                        }
                    L_b291:
                        v258 = v238->f0x150_32;
                        *(uint8_t *)local_1868 = 0;
                        if (v241) {
                            v259 = *(float_u *)(v240 + 32);
                            v260 = v238->f0x130_32;
                            *(uint8_t *)&local_18a4[2] = v249;
                            *(uint32_u *)&local_18a0[48] = v247;
                            v261 = v259 * v238->f0x12c_f32;
                            *(float_u *)local_1678 = v261;
                            *(uint32_u *)&local_1678[8] = v260;
                            *(uint32_u *)&local_1678[12] = 0;
                            *(float_u *)&local_1678[4] = v261;
                            *(uint32_u *)&local_1678[36] = *(uint32_u *)&local_1678[32];
                            *(uint32_u *)&local_1678[52] = 0;
                        } else {
                            if (v258 == -1) {
                                v222 = *(uint64_u *)&local_18a0[8];
                                goto continue_b354;
                            }
                            v262 = v238->f0x130_f32;
                            *(uint32_u *)&local_18a0[48] = v247;
                            *(uint8_t *)&local_18a4[2] = v249;
                            *(float_u *)&local_1678[8] = v262;
                            *(uint8_t *)&local_1678[68] = 0;
                            if (v258 == 3) {
                                v263 = v238->f0x12c_f32;
                                *(float_u *)local_1678 = v263 * *(float_u *)(v240 + 60);
                                *(float_u *)&local_1678[4] = v263 * *(float_u *)(v240 + 68);
                                *(uint32_u *)&local_1678[32] = *(uint32_u *)(v240 + 64);
                                *(uint32_u *)&local_1678[36] = *(uint32_u *)(v240 + 72);
                                *(uint32_u *)&local_1678[12] = 0;
                                *(uint32_u *)&local_1678[56] = 0;
                                *(uint64_u *)&local_1678[48] = 0;
                            } else {
                                v264 = v262 + *(float_u *)&g_149588b20;
                                *(float_u *)&local_1678[8] = v264;
                                if (v258 == 2 || v258 != 1) {
                                    v265 = v238->f0x12c_f32;
                                    v266 = v265 * 1.5f;
                                    v267 = v265;
                                } else {
                                    v268 = v238->f0x12c_f32;
                                    v266 = v238->f0x90_f32 - (v268 + v268) + *(float_u *)&g_149588b1c;
                                    v267 = v268;
                                }
                                v269 = v238->f0x13c_f32;
                                *(float_u *)local_1678 = v266;
                                *(uint32_u *)&local_1678[32] = (uint32_t)sub_1435be3e0(v269);
                                v270 = *(uint8_t *)&g_149588b46;
                                *(uint32_u *)&local_1678[36] = *(uint32_u *)(v240 + 72);
                                v271 = *(float_u *)(v240 + 68);
                                *(float_u *)&local_1678[4] = v266 * v271;
                                v272 = 0.5f * v238->f0x148_f32;
                                *(float_u *)&local_1678[40] = v264;
                                *(float_u *)&local_1678[44] = v272;
                                *(uint32_u *)&local_1678[56] = ~(uint128_t)(uint32_t)-(int32_t)(v269 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v269)), 0, 32);
                                *(float_u *)&local_1678[48] = v267;
                                if (v270 != 1) {
                                    v273 = 0;
                                } else {
                                    v273 = v238->f0x134_32;
                                }
                                *(uint32_u *)&local_1678[12] = v273;
                                v274 = v238->f0x140_64;
                                v275 = v267 * v271;
                                *(uint64_u *)&local_1678[60] = v_shuffle32x4(v274, v274, 1, 0, 6, 7);
                                *(float_u *)&local_1678[52] = v275;
                                *(uint8_t *)&local_1678[68] = v264 + v275 > v272;
                            }
                        }
                        *(uint8_t *)&local_1678[69] = sub_144f3a220(v238->f0xf4_32) != 0;
                        *(uint32_u *)&local_1678[16] = *(uint32_u *)(v240 + 24);
                        if (v11) {
                            v276 = *(uint32_u *)(v240 + 16);
                            v277 = 2;
                        } else {
                            v276 = 0;
                            v277 = 3;
                        }
                        *(uint32_u *)&local_1678[20] = v276;
                        v278 = *(ptr_u *)&local_1868[32];
                        v279 = *(uint8_t *)&g_149589139;
                        *(uint32_u *)&local_1678[24] = *(uint32_u *)(v240 + 20);
                        *(uint32_u *)&local_1678[80] = v7;
                        *(uint128_t *)&local_1678[96] = *(uint128_t *)v278;
                        *(uint8_t *)&local_1678[76] = v279;
                        *(uint32_u *)&local_1678[72] = v277;
                        *(uint8_t *)&local_1678[70] = 0;
                        v280 = *(uint64_t __seg_gs *)0x58;
                        if (*(uint8_t *)(*(uint64_u *)(v280 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v280 = __clobbered_rcx;
                        }
                        v281 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                        v282 = *(ptr_u *)(v240 + 96);
                        v283 = *(uint16_u *)&g_14958913c;
                        if (v282 == NULL) {
                            v284 = 0;
                        } else {
                            v284 = v282->f0x28_64;
                        }
                        if (v283 != 0) {
                            v285 = (uint32_t)v283 >> 2;
                            v286 = (uint64_t)v281 + (v285 << 3) + 64;
                            if (*(uint64_u *)v286 != v284) {
                                *(uint64_u *)v286 = v284;
                                v281->f0x20_64 = v281->f0x20_64 | ((uint64_t)1 << ((uint8_t)v283 & 3));
                                sub_144d9dcb0(v281, v283, 0);
                                *(uint16_u *)((void *)v281 + (v285 << 1) + 0x6200) = 0;
                                v280 = __clobbered_rcx;
                            }
                        }
                        v287 = a6;
                        *(uint8_t *)local_18a0 = v238->f0x154_32 != *(uint32_u *)&g_14a9437ac;
                        if (((v238->f0x158_8 == 0) | v287) != 0) {
                            v288 = v287;
                        } else {
                            *(uint32_u *)&local_1678[28] = 1;
                            if (v241) {
                                v289 = sub_141acbc90(v238, *(uint64_u *)&local_18a0[8], v240, local_1678, local_1868, local_18a4, local_18a0);
                                v234 = *(uint32_u *)&local_18a0[28];
                                *(uint32_u *)&local_18a0[24] = (v289 & 0xffffffffffffff00) | 1;
                                goto L_b332;
                            }
                            v290 = *(uint64_u *)&local_18a0[8];
                            ((void (*)(FD_ANYARGS))sub_14119b1c0)(v238, v290, local_1678, local_1868, local_18a4, local_18a0, v258 != 3, 0,   &v291);
                            *(uint32_u *)&local_18a0[24] = (v291 & 0xffffffffffffff00) | 1;
                            if (v258 == 3) {
                                v288 = a6;
                            } else {
                                sub_14119b1c0(v238, v290, local_1678, local_1868, local_18a4, local_18a0, 0, 1);
                                v288 = a6;
                            }
                        }
                        v234 = *(uint32_u *)&local_18a0[28];
                        if (v288 != 0) {
                            *(uint32_u *)&local_1678[28] = 0;
                            if (v241) {
                                v222 = *(uint64_u *)&local_18a0[8];
                                sub_141acbc90(v238, v222, v240, local_1678, local_1868, local_18a4, local_18a0);
                                goto L_b348;
                            }
                            v222 = *(uint64_u *)&local_18a0[8];
                            sub_14119b1c0(v238, v222, local_1678, local_1868, local_18a4, local_18a0, v258 != 3, 0);
                            if (v258 == 3) {
                                v234 = *(uint32_u *)&local_18a0[28];
                                goto L_b348;
                            }
                            sub_14119b1c0(v238, v222, local_1678, local_1868, local_18a4, local_18a0, 0, 1);
                            v234 = *(uint32_u *)&local_18a0[28];
                            goto L_b348;
                        }
                    L_b332:
                        if (*(uint8_t *)&local_18a4[2] != 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v292 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                            *(uint128_t *)local_818 = *(uint128_t *)&local_1838[80];
                            if (*(uint128_t *)local_818 != *(uint128_u *)&v292->f0x12350_64) {
                                *(uint128_t *)&v292->f0x12350_64 = *(uint128_t *)local_818;
                                v292->f0x12520_64 = ((uint32_t)(*(uint128_u *)&v292->f0x12350_64 != *(uint128_u *)((void *)v292 + 0x123d0)) << 28) | (v292->f0x12520_64 & 0xffffffffefffffff);
                            }
                            *(uint32_u *)&local_1678[28] = 0;
                            if (v241) {
                                sub_141acbc90(v238, local_1838, v240, local_1678, local_1868, local_18a4, local_18a0);
                            } else {
                                sub_14119b1c0(v238, local_1838, local_1678, local_1868, local_18a4, local_18a0, v258 != 3, 0);
                                if (v258 != 3) {
                                    sub_14119b1c0(v238, local_1838, local_1678, local_1868, local_18a4, local_18a0, 0, 1);
                                }
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v293 = *(uint32_u *)&local_18a0[36];
                            v294 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                            *(uint64_u *)local_818 = 0;
                            *(uint32_u *)&local_818[8] = v293;
                            *(uint32_u *)&local_818[12] = v293;
                            if (*(uint128_u *)local_818 != *(uint128_u *)&v294->f0x12350_64) {
                                v294->f0x12350_64 = *(uint64_u *)local_818;
                                v294->f0x12358_32 = *(uint32_u *)&local_818[8];
                                v294->f0x1235c_32 = *(uint32_u *)&local_818[12];
                                v294->f0x12520_64 = ((uint32_t)(*(uint128_u *)&v294->f0x12350_64 != *(uint128_u *)((void *)v294 + 0x123d0)) << 28) | (v294->f0x12520_64 & 0xffffffffefffffff);
                            }
                        }
                        if (*(uint8_t *)&local_18a0[48] == 0) {
                            v222 = *(uint64_u *)&local_18a0[8];
                        } else {
                            v222 = *(uint64_u *)&local_18a0[8];
                            *(uint8_t *)&local_1678[70] = 1;
                            sub_14119b1c0(v238, v222, local_1678, local_1868, local_18a4, local_18a0, 0, 0);
                        }
                    L_b348:
                        if (*(uint8_t *)local_1868 != 1) goto continue_b354;
                        sub_140bb7b00();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto continue_b354;
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto continue_b354;
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto continue_b354;
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    continue_b354:
                        v239 = v239 + 1;
                        v238 = (void *)v238 + 352;
                    } while (v239 < *(uint32_u *)&g_149589178);
                }
                v236 = *(uint32_u *)&local_18a0[24];
                a3 = *(ptr_u *)&local_1868[32];
            }
            if ((v235 | *(uint8_t *)&local_18a0[6]) == 0) {
                v295 = sub_1435bb6c0(*(uint32_u *)&local_18a0[32], 0);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v296 = *(uint16_u *)&g_1487a0174;
                if (v296 != 0) {
                    v297 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                    v298 = *(uint64_u *)&g_149589090;
                    v222 = (uint32_t)v296 >> 2;
                    v299 = (uint64_t)v297 + (v222 << 3) + 64;
                    if (*(uint64_u *)v299 != v298) {
                        *(uint64_u *)v299 = v298;
                        v297->f0x20_64 = v297->f0x20_64 | ((uint64_t)1 << ((uint8_t)v296 & 3));
                        sub_144d9dcb0(v297, v296, 0);
                        *(uint16_u *)((void *)v297 + (v222 << 1) + 0x6200) = 0;
                    }
                }
                if ((uint32_t)v295 != 15) {
                    v300 = *(uint32_u *)&local_18a0[52];
                    local_16f8 = v_fmul32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)&local_1838[32]);
                    local_1708 = v_fmul32x4(v221, u128(0x3f0000003f000000, 0x3f0000003f000000));
                    local_1718 = *(uint128_t *)a3;
                    sub_1435be430(0, (uint32_t)v295, &local_1718, &local_1708, &local_16f8, v300, local_18a4);
                    v222 = (uint64_t)local_18a4;
                }
                v236 = v236;
                goto L_b388;
            }
        }
        if ((v9 & a7 & *(uint8_t *)&local_18a4[3]) == 1) {
            v222 = *(uint64_u *)&g_149588bc0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v301 = *(uint16_u *)(v222 + 2);
            v302 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            if (v302->f0x1236e_16 != v301) {
                v302->f0x1236e_16 = v301;
                v302->f0x12520_64 = ((uint32_t)(v302->f0x123ee_16 != v301) << 20) | (v302->f0x12520_64 & 0xffffffffffefffff);
            }
            v303 = *(uint8_t *)(v222 + 4);
            if (v302->f0x1236c_8 != v303) {
                v302->f0x1236c_8 = v303;
                v304 = v302->f0x12520_64;
                if (v302->f0x123ec_8 == v303) {
                    v305 = v304 & 0xfffffffffff7ffff;
                } else {
                    v305 = v304 | 0x80000;
                }
                v302->f0x12520_64 = v305;
            }
            v306 = *(uint16_u *)v222;
            if (v302->f0x12378_16 != v306) {
                v302->f0x12378_16 = v306;
                v302->f0x12522_8 = v302->f0x12522_8 | 0x20;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v302 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            }
            v307 = *(ptr_u *)&g_149589038;
            *(uint16_u *)&local_818[4] = v307->f0x16_16;
            *(uint32_u *)local_818 = v307->f0x12_32;
            v308 = (struct s_1415d6110_150 *)v307->f0x8_64;
            if (v308 != NULL && (uint16_t)(v308->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v302->f0x121a4_8 = 1;
                v309 = *(uint16_u *)&local_818[4];
                *(uint32_u *)local_1678 = *(uint32_u *)local_818;
                *(uint16_u *)&local_1678[4] = v309;
                sub_144dbce00(v302, 1, v308, local_1678, 261);
            }
            v310 = *(uint32_u *)&local_18a0[52];
            local_1728 = v_fmul32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)&local_1838[32]);
            local_1738 = v_fmul32x4(v221, u128(0x3f0000003f000000, 0x3f0000003f000000));
            local_1748 = *(uint128_t *)a3;
            sub_1435be430(1, 15, &local_1748, &local_1738, &local_1728, v310, local_18a4);
        }
    L_b388:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v311 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
        v312 = (void *)v311 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v312) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v312 = 0x3f8000003f800000;
            *(uint64_u *)(v312 + 8) = 0x3f8000003f800000;
            v311->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v311 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v311->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v311 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
        }
        if (v311->f0x12360_64 != -1) {
            v311->f0x12360_64 = 0xffffffffffffffff;
            v311->f0x12522_8 = v311->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v311 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
        }
        *(uint64_u *)local_1678 = 0;
        *(uint64_u *)&local_1678[8] = 0x3fff00003fff;
        if (*(uint128_t *)local_1678 != *(uint128_u *)&v311->f0x12350_64) {
            *(uint128_t *)&v311->f0x12350_64 = *(uint128_t *)local_1678;
            v311->f0x12520_64 = ((uint32_t)(*(uint128_u *)&v311->f0x12350_64 != *(uint128_u *)((void *)v311 + 0x123d0)) << 28) | (v311->f0x12520_64 & 0xffffffffefffffff);
        }
        if (((uint8_t)v236 & (*(uint32_u *)&g_149589178 != 0)) == 1) {
            v313 = (void *)&g_1495892d8;
            v314 = 0;
            do {
                if (*(uint8_t *)v313 != 0) {
                    *(uint8_t *)v313 = *(uint8_t *)v313 - 1;
                }
                *(uint8_t *)v313 = *(uint8_t *)v313 - 1;
                v314 = v314 + 1;
                v313 = v313 + 352;
            } while (v314 < *(uint32_u *)&g_149589178);
        }
        v315 = v7 != 1;
        if (v315) {
            v316 = ((uint64_t)v44 << 1) + 1;
            v317 = *(ptr_u *)(g_149588db8 + (v316 << 6));
            v318 = *(ptr_u *)(g_149588ae0 + (v316 << 4) + (*(uint64_u *)&local_18a0[16] << 3) + 1288);
            sub_142054700(v317, v11);
            sub_1409dd600(v318);
            if (!v235) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v319 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                v320 = *(uint16_u *)&g_1487a0178;
                v321 = *(ptr_u *)(*(uint64_u *)&g_149589078 + 8);
                if (v321 == NULL) {
                    v322 = 0;
                } else {
                    v322 = v321->f0x28_64;
                }
                if (v320 != 0) {
                    v222 = (uint32_t)v320 >> 2;
                    v323 = (uint64_t)v319 + (v222 << 3) + 64;
                    if (*(uint64_u *)v323 != v322) {
                        *(uint64_u *)v323 = v322;
                        v319->f0x20_64 = v319->f0x20_64 | ((uint64_t)1 << ((uint8_t)v320 & 3));
                        sub_144d9dcb0(v319, v320, 0);
                        *(uint16_u *)((void *)v319 + (v222 << 1) + 0x6200) = 0;
                    }
                }
            }
        } else {
            v317 = *(ptr_u *)&g_149588ef8;
            v318 = *(ptr_u *)&g_149589038;
            sub_142054730(v317);
            sub_1409dd600(v318);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v318 != NULL) {
            v324 = (struct s_1415d6110_160 *)v318->f0x8_64;
            if ((uint16_t)(v324->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v325 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                *(uint16_u *)&local_1678[4] = v318->f0x16_16;
                *(uint32_u *)local_1678 = v318->f0x12_32;
                v325->f0x121a4_8 = 1;
                sub_144dbce00(v325, 0, v324, local_1678, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v326 = (struct s_1415d6110_162 *)v317->f0x8_64;
        if (v326 != NULL) {
            if ((uint16_t)(v326->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v327 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                v327->f0x121a4_8 = 1;
                *(uint32_u *)local_1678 = 0xffffffff;
                *(uint16_u *)&local_1678[4] = 0xffff;
                sub_144dbce00(v327, 1, v326, local_1678, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        }
        sub_144fa7ab0(v6->f0x12a8_64);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1452d22e0(v6->f0x12a8_64, 0);
        sub_1435bf5f0((uint32_t)v7);
        if (!v74) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144fa7ab0(v6->f0x12a8_64);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1452d22e0(v6->f0x12a8_64, 36);
            sub_1435bfad0();
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144fa7ab0(v6->f0x12a8_64);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1452d22e0(v6->f0x12a8_64, 42);
        v328 = v11 & a12;
        v8 = (struct s_1415d6110_33 *)(((uint64_t)v317 & 0xffffffffffffff00) | v328);
        if ((~v328 & v315) == 0) {
            sub_1412f47b0((uint32_t)(uint64_t)v8);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        }
        v329 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
        v329->f0x1237c_8 = 0;
        if (v11) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v329 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            }
            v330 = *(ptr_u *)&g_149588df8;
            v331 = (struct s_1415d6110_178 *)v330->f0x8_64;
            if ((v331->f0x10_16 & 0x1f80) != 2432) {
                if ((uint16_t)(v331->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b467;
                v329->f0x121a4_8 = 1;
                *(uint32_u *)local_1678 = 0xffffffff;
                *(uint16_u *)&local_1678[4] = 0xffff;
            } else {
                if ((uint16_t)(v331->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b467;
                *(uint16_u *)&local_1678[4] = v330->f0x16_16;
                *(uint32_u *)local_1678 = v330->f0x12_32;
                v329->f0x121a4_8 = 1;
            }
            sub_144dbce00(v329, 0, v331, local_1678, 259);
        L_b467:
            v332 = a5 != 0;
            v8 = (struct s_1415d6110_33 *)(((uint64_t)v317 & 0xffffffffffffff00) | (uint8_t)v332);
            v333 = *(uint64_u *)&local_18a0[16] << 3;
            sub_142032dc0(*(uint64_u *)(g_149588fe8 + v333), *(uint64_u *)(g_149588f98 + v333), *(uint64_u *)(g_149588f88 + ((int64_t)*(int32_u *)&local_18a0[40] << 3)), 1, 1);
            v334 = *(ptr_u *)&g_149588b48;
            sub_1435c0f10(v334, *(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_149588b50 + 136), *(uint64_u *)v334->f0x88_64, v332);
            v335 = *(uint128_t *)&local_1838[96];
            sub_1413a0840(*(uint64_u *)(g_149588c38 + ((int64_t)*(int32_u *)&g_1495890f8 << 3)), a3->f0x0_32, a3->f0x4_32, insert128(0x3f000000, as_u32(0.5f * as_f32((uint32_t)v335)), 0, 32), as_f32((uint32_t)v_shuffle32x4(v335, v335, 1, 1, 3, 3)) * -0.5f);
            v336 = __clobbered_rdx;
            sub_145003f30(*(uint64_u *)&local_1838[56], (v336 & 0xffffffffffffff00) | 1);
            v1 = a11;
        } else {
            if (v315) {
                if (v74) {
                    v337 = __clobbered_rdx;
                    sub_145003f30(*(uint64_u *)&local_1838[56], (v337 & 0xffffffffffffff00) | 1);
                    v1 = a11;
                    goto continue_b482;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v329 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                }
                v338 = *(ptr_u *)&g_149588e78;
                v339 = (struct s_1415d6110_181 *)v338->f0x8_64;
                if ((v339->f0x10_16 & 0x1f80) != 2432) {
                    if ((uint16_t)(v339->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b471;
                    v329->f0x121a4_8 = 1;
                    *(uint32_u *)local_1678 = 0xffffffff;
                    *(uint16_u *)&local_1678[4] = 0xffff;
                } else {
                    if ((uint16_t)(v339->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b471;
                    *(uint16_u *)&local_1678[4] = v338->f0x16_16;
                    *(uint32_u *)local_1678 = v338->f0x12_32;
                    v329->f0x121a4_8 = 1;
                }
                sub_144dbce00(v329, 0, v339, local_1678, 259);
            L_b471:
                v340 = *(uint64_u *)&local_18a0[16] << 3;
                sub_142032dc0(*(uint64_u *)(g_149589018 + v340), *(uint64_u *)(g_149588fb8 + v340), *(uint64_u *)(g_149588fb8 + ((int64_t)*(int32_u *)&local_18a0[40] << 3)), 0, 1);
                v341 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)&g_149588b60 + 136);
                sub_1435bfd40(*(uint16_u *)(v341->f0x8_64 + 56), v341->f0x12_8);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v342 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_149588b60 + 8) + 40);
                v329 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v329 = (struct s_1415d6110_33 *)v6->f0x12a8_64;
                }
                v342 = *(ptr_u *)&g_149588ef8;
            }
            v343 = (struct s_1415d6110_190 *)v342->f0x8_64;
            v344 = (uint32_t)v343->f0x10_16 & 0x1f80;
            if ((uint16_t)v344 != 2432) {
                if ((uint16_t)(v343->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
                    v345 = v344;
                    sub_145003f30(*(uint64_u *)&local_1838[56], (v345 & 0xffffffffffffff00) | 1);
                    v1 = a11;
                    goto continue_b482;
                }
                v329->f0x121a4_8 = 1;
                *(uint32_u *)local_1678 = 0xffffffff;
                *(uint16_u *)&local_1678[4] = 0xffff;
            } else {
                v346 = (uint32_t)v343->f0x12_16 - 1;
                if ((uint16_t)v346 >= *(uint16_u *)&g_14a943ab8) {
                    v347 = v346;
                    sub_145003f30(*(uint64_u *)&local_1838[56], (v347 & 0xffffffffffffff00) | 1);
                    v1 = a11;
                    goto continue_b482;
                }
                *(uint16_u *)&local_1678[4] = v342->f0x16_16;
                *(uint32_u *)local_1678 = v342->f0x12_32;
                v329->f0x121a4_8 = 1;
            }
            sub_144dbce00(v329, 0, v343, local_1678, 259);
            v348 = __clobbered_rdx;
            sub_145003f30(*(uint64_u *)&local_1838[56], (v348 & 0xffffffffffffff00) | 1);
            v1 = a11;
        }
    continue_b482:
        if (v7 == 2) break;
        v7 = v7 + 1;
    }
    sub_145338d50();
    return;
}
