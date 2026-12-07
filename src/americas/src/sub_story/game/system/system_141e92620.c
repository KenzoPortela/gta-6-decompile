#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e92620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_1402ea320.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/system/system_140333b30.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/game/network/network_14074f120.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/audio/audio_140bd1b80.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/system/system_140ca00e0.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/system/system_1410fbbe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fdca0.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"
#include "americas/src/sub_story/game/network/network_141e01440.h"
#include "americas/src/sub_story/game/system/system_141fd8810.h"
#include "americas/src/sub_story/game/system/system_141fd8850.h"
#include "americas/src/sub_story/game/system/system_141fd8890.h"
#include "americas/src/sub_story/game/system/system_1420580b0.h"
#include "americas/src/sub_story/game/system/system_142089f00.h"
#include "americas/src/sub_story/game/system/system_1421073c0.h"
#include "americas/src/sub_story/game/scene/scene_14296bbb0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e44170.h"
#include "americas/src/sub_story/game/audio/audio_144e52750.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e70fe0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144efb5e0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/system/system_1450976b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed730.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/system/system_1451ee110.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141e92620(struct s_141e92620_0 *a1, struct s_141e92620_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v3, v5, v31, v53, v54, v110, v127, v171, v180, v185, v215, v216, v267, v283, v290, v293,
        v299, v365, v368, v371, v372, v373, v382, v383, v386, v393, v394, v397, v404, v405, v408, v410,
        v411, v418, v419, v422, v430, v437, v438, v441, v448, v449, v458, v459, v462;
    struct s_141e92620_33 *v2;
    struct s_141e92620_34 *v4;
    uint64_t v6, v7, v8, v9, v11, v12, v13, v28, v29, v32, v38, v40, v42, v48, v49, v52, v55, v62, v64,
        v65, v67, v120, v126, v134, v135, v136, v155, v184, v186, v192, v193, v217, v218, v223, v224,
        v227, v232, v240, v273, v281, v284, v285, v287, v300, v303, v306, v333, v353, v369, v374, v376,
        v377, v378, v381, v388, v389, v392, v399, v400, v403, v412, v413, v414, v417, v424, v425, v428,
        v431, v432, v433, v436, v443, v446, v450, v453, v454, v457, v464, v465, v479;
    float v10, v17, v59, v60, v99, v108, v109, v114, v117, v129, v131, v141, v144, v145, v146, v147, v148,
        v150, v151, v152, v188, v190, v191, v194, v196, v258, v261, v262, v263, v266, v270, v271, v272,
        v297, v519, v520, v521, v523, v525, v531;
    uint128_t v14, v15, v16, v19, v20, v22, v23, v24, v45, v56, v57, v58, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v100, v101, v102, v103, v104, v105, v106, v107, v113, v115, v116, v122,
        v123, v124, v142, v143, v149, v154, v156, v157, v158, v160, v161, v163, v164, v165, v166, v167,
        v168, v169, v170, v172, v174, v175, v176, v177, v178, v179, v197, v198, v199, v200, v201, v202,
        v204, v205, v206, v207, v208, v209, v228, v231, v233, v234, v235, v236, v237, v238, v239, v241,
        v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257,
        v259, v260, v264, v268, v269, v275, v276, v277, v278, v280, v289, v291, v292, v294, v295, v296,
        v298, v308, v309, v310, v311, v315, v316, v317, v318, v322, v323, v324, v325, v326, v327, v328,
        v329, v330, v331, v332, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345,
        v346, v347, v348, v349, v350, v351, v352, v357, v358, v359, v360, v361, v362, v363, v364, v466,
        v470, v472, v473, v474, v475, v476, v477, v478, v480, v481, v482, v483, v484, v485, v486, v488,
        v489, v490, v491, v492, v493, v494, v495, v496, v497, v498, v499, v500, v501, v502, v503, v504,
        v505, v506, v507, v508, v509, v510, v511, v512, v513, v514, v515, v516, v517, v518, v522, v524,
        v527, v528, v529, v530, v532, v533, v534, v535, v536, v537, v538, v539;
    void *v18, *v21, *v61, *v79, *v128, *v203, *v304, *v305, *v321, *v487, *v526;
    struct s_14069b2c0_0 *v25;
    uint8_t v26, v36, v37, v111, v118, v119, v125, v153, v182, v319, v452;
    struct s_141e92620_41 *v27;
    struct s_141e92620_42 *v30;
    struct s_141e92620_43 *v33;
    struct s_141e92620_44 *v34;
    struct s_141e92620_45 *v35;
    uint16_t v39, v44, v50, v51, v213, v222, v226, v301, v307, v320, v356, v384, v395, v406, v420, v429,
        v439, v447, v460, v471;
    struct s_141e92620_72 *v41;
    struct s_141e92620_73 *v43;
    struct s_141e92620_74 *v46;
    int16_t v47;
    struct s_141e92620_75 *v63;
    struct s_142089f00_0 *v66;
    struct s_1453d8250_0 *v112;
    struct s_141e92620_78 *v121;
    struct s_14069b2c0_0 *v130;
    struct s_141e92620_111 *v132;
    struct s_144e52750_0 *v133;
    struct s_141e92620_112 *v137, *v139;
    struct s_141e92620_114 *v138;
    int32_t v140;
    struct s_141e92620_35 *v159;
    struct s_141e92620_36 *v162, *v279;
    struct s_141e92620_38 *v173;
    struct s_141e92620_39 *v181;
    struct s_141e92620_46 *v183;
    bool v187, v221, v282;
    struct s_141e92620_48 *v189;
    struct s_141e92620_66 *v195;
    struct s_141e92620_69 *v210;
    struct s_141e92620_70 *v211;
    struct s_141e92620_68 *v212;
    struct s_141e92620_71 *v214;
    struct s_141e92620_98 *v219;
    struct s_141e92620_100 *v220, *v225;
    struct s_141e92620_101 *v229;
    struct s_141e92620_103 *v230;
    struct s_141e92620_105 *v265;
    struct s_1402c5300_1 *v274;
    struct s_141e92620_50 *v286;
    struct s_14026e850_1 *v288;
    struct class_1466228f0 *v302;
    struct s_141e92620_54 *v312;
    struct s_141e92620_55 *v313;
    struct s_141e92620_56 *v314;
    struct s_141e92620_57 *v354;
    struct s_141e92620_59 *v355;
    struct s_141e92620_60 *v366;
    struct s_141e92620_61 *v367;
    struct s_141e92620_62 *v370;
    struct class_1466228f0 *v375;
    struct s_141e92620_81 *v379;
    struct s_141e92620_83 *v380, *v385;
    struct class_14651c7e0 *v387;
    struct s_141e92620_84 *v390;
    struct s_141e92620_86 *v391, *v396;
    struct class_14651c7e0 *v398;
    struct s_141e92620_116 *v401;
    struct s_141e92620_118 *v402, *v407;
    struct class_14651c7e0 *v409;
    struct s_141e92620_63 *v415;
    struct s_141e92620_65 *v416, *v421;
    struct class_14651c7e0 *v423;
    struct s_141e92620_108 *v426;
    struct s_141e92620_110 *v427;
    struct s_141e92620_51 *v434;
    struct s_141e92620_53 *v435, *v440;
    struct class_14651c7e0 *v442;
    struct s_141e92620_95 *v444;
    struct s_141e92620_97 *v445;
    struct s_141e92620_87 *v451;
    struct s_141e92620_88 *v455;
    struct s_141e92620_90 *v456, *v461;
    struct class_14651c7e0 *v463;
    struct s_141e92620_91 *v467;
    struct s_141e92620_92 *v468;
    struct s_141e92620_93 *v469;
    struct s_1411fdca0_0 *v540;
    struct s_1402c5990_1 *v541;
    uint64_t local_2c8;
    uint8_t local_2c0[8];
    uint8_t local_2b8[8];
    uint8_t local_2b0[8];
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint64_t local_280;
    uint8_t local_278[16];
    uint8_t local_268[48];
    uint128_t local_238;
    uint8_t local_220[24];
    uint8_t local_208[128];
    uint128_t local_188;
    uint128_t local_178;
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(uint64_u *)local_278 = a4;
    a2->f0x18_32 = 0;
    if (a1 == NULL) {
        return;
    }
    v1 = a2->f0x10_32;
    v2 = (struct s_141e92620_33 *)sub_1410fbbe0(v1);
    v3 = a1->f0x9c_32;
    v4 = (struct s_141e92620_34 *)sub_144e63d10(v3);
    v5 = a2->f0x8_32;
    if (v5 > 48) {
        return;
    }
    v6 = a5;
    v7 = a6;
    local_2c8 = (uint64_t)v4;
    v8 = v6 >> 32;
    v9 = (uint64_t)v5 & 0x3f;
    if (lshr64(3584, v9) & 1) {
        if (v2 == NULL) {
            return;
        }
        if (v2->f0x30_8 != 2) {
            return;
        }
        v10 = v4->f0xaf8_f32;
        if (v10 > 0.0f) {
            if (v10 >= *(float_u *)(g_149e39318 + ((uint64_t)(uint8_t)sub_144e238f0(v3) << 2))) {
                a2->f0x18_32 = 0x47c35000;
                return;
            }
        }
        local_148 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_148, &local_238);
        v11 = a5;
        v12 = a3 == 0 ? (uint64_t)&local_238 : a3;
        local_178 = *(uint128_t *)v12;
        if ((uint32_t)v11 == 0) {
            sub_144e43940(local_220, v2->f0x38_64);
            v13 = *(uint64_u *)local_220;
        } else {
            *(uint64_u *)local_220 = v11;
            v13 = v11;
        }
        sub_1400e21d0(local_208, v13, &local_178);
        v14 = *(uint128_t *)local_208;
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        if (1e-6f >= v17) {
            return;
        }
        v18 = (void *)v2 + 64;
        v19 = *(uint128_t *)v18;
        v20 = *(uint128_t *)((void *)v2 + 80);
        v21 = (void *)v2 + 112;
        v22 = *(uint128_t *)v21;
        ((void (*)(FD_ANYARGS))sub_1421073c0)(a1, v7, v2, v11,   &v23);
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v2->f0x9c_32) + 8),   &v24);
        *(uint128_t *)local_298 = v24;
        v25 = (struct s_14069b2c0_0 *)sub_141e01440(v11);
        if (v25 == NULL) {
            v26 = 0;
        } else {
            v27 = (struct s_141e92620_41 *)sub_14069b2c0(v25, v11, 0);
            if (v27 == NULL) {
                v26 = 0;
            } else {
                v26 = (uint8_t)sub_1412b1f70((uint8_t)v27->f0x58_32, v27->f0xb8_32);
            }
        }
        v28 = (uint32_t)(uint16_t)v11 << 4;
        v29 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v28;
        if (*(uint16_u *)(v29 + 8) != (uint16_t)(v11 >> 16)) {
            v30 = (struct s_141e92620_42 *)local_2c8;
            v31 = 0;
            v32 = a5;
        } else {
            v30 = (struct s_141e92620_42 *)local_2c8;
            v33 = *(ptr_u *)v29;
            if (v33 == NULL) {
                v31 = 0;
            } else {
                v34 = (struct s_141e92620_44 *)v33->f0x8_64;
                *(ptr_u *)local_2c0 = a2;
                v35 = (struct s_141e92620_45 *)v34->f0x20_64;
                if (v35 == NULL) {
                    a2 = *(ptr_u *)local_2c0;
                    v31 = 0;
                    v32 = a5;
                    goto L_b160;
                }
                v36 = ((uint16_t)(v6 >> 32) == 0xfffe) | (v35->f0x10_8 != 6);
                if (v36 != 0) {
                    v37 = 1;
                    v38 = (__clobbered_rdx & 0xffffffffffffff00) | v36;
                } else {
                    v39 = (uint16_t)sub_1403dc2f0(v33, (uint16_t)(uint32_t)(v6 >> 32));
                    if (v39 == 0xffff) {
                        a2 = *(ptr_u *)local_2c0;
                        v30 = (struct s_141e92620_42 *)local_2c8;
                        v31 = 0;
                        v32 = a5;
                        goto L_b160;
                    }
                    v30 = (struct s_141e92620_42 *)local_2c8;
                    if (v39 >= v35->f0x9a_16) {
                        a2 = *(ptr_u *)local_2c0;
                        v31 = 0;
                        goto L_b159;
                    }
                    v37 = *(uint64_u *)(v35->f0x70_64 + ((uint64_t)v39 << 3)) != 0;
                    v38 = __clobbered_rdx;
                }
                if ((v26 | (v37 ^ 1)) == 0) {
                    a2 = *(ptr_u *)local_2c0;
                    v40 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v28;
                    if (*(uint16_u *)(v40 + 8) != (uint16_t)(v11 >> 16)) {
                        v31 = 0;
                        v32 = a5;
                        goto L_b160;
                    }
                    v41 = *(ptr_u *)v40;
                    if (v41 == NULL) {
                        v31 = 0;
                        v32 = a5;
                        goto L_b160;
                    }
                    v42 = VCALL(v41, 22)(v41, v38, v30);
                    v32 = a5;
                    if ((uint8_t)v42 == 0) {
                        v30 = (struct s_141e92620_42 *)local_2c8;
                        v31 = 0;
                        goto L_b160;
                    }
                    v43 = (struct s_141e92620_73 *)sub_1450bb780(v2->f0x9c_32);
                    local_f8 = *(uint128_t *)v12;
                    sub_1400e2180(v43->f0x8_64, local_268, &local_f8);
                    v44 = (uint16_t)sub_140193d70(v41, v32, 1);
                    if (v44 == 0xffff) {
                        v45 = 0;
                        v30 = (struct s_141e92620_42 *)local_2c8;
                    } else {
                        v46 = (struct s_141e92620_74 *)v41->f0x1a8_64;
                        v47 = *(uint16_u *)(v46->f0x28_64 + ((uint32_t)((uint64_t)v44 * 5) << 4) + 72);
                        if (v47 == -1) {
                            v45 = 0;
                            v30 = (struct s_141e92620_42 *)local_2c8;
                        } else {
                            v48 = (uint32_t)sub_1454e3ba0(v41->f0x170_64, (uint16_t)v47) << 2;
                            v49 = (int64_t)v47 * 112 + v46->f0x20_64;
                            v50 = *(uint16_u *)(v49 + ((int64_t)*(int32_u *)(g_1466c7130 + v48) << 1) + 26);
                            v51 = *(uint16_u *)(v49 + ((int64_t)*(int32_u *)(g_146161460 + v48) << 1) + 26);
                            if (v50 >= v51) {
                                v52 = v50;
                            } else {
                                v52 = v50;
                                for (;;) {
                                    if (((uint16_t (*)(FD_ANYARGS))VCALL(v41, 129))(v41, (uint32_t)v52)   != 0xffff) break;
                                    v53 = (uint32_t)v52 + 1;
                                    if (v51 == (uint16_t)v53) {
                                        v45 = 0;
                                        v30 = (struct s_141e92620_42 *)local_2c8;
                                        goto L_b393;
                                    }
                                    v52 = v53;
                                }
                            }
                            if ((uint16_t)v52 >= v51) {
                                v45 = 0;
                                v30 = (struct s_141e92620_42 *)local_2c8;
                            } else {
                                v45 = 0;
                                for (;;) {
                                    v45 = insert128(v45, as_u32(as_f32((uint32_t)v45) + *(float_u *)(v46->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v52 * 5) << 4) + 44)), 0, 32);
                                    do {
                                        v54 = v52 + 1;
                                        if ((uint16_t)v54 >= v51) {
                                            v30 = (struct s_141e92620_42 *)local_2c8;
                                            goto L_b393;
                                        }
                                        v55 = VCALL(v41, 129)(v41, v54);
                                        v52 = (uint32_t)v52 + 1;
                                    } while ((uint16_t)v55 == 0xffff);
                                }
                            }
                        }
                    }
                L_b393:
                    v56 = *(uint128_t *)local_268;
                    v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
                    if (!(as_f32((uint32_t)v23) * as_f32((uint32_t)v23) > v59)) {
                        v60 = as_f32((uint32_t)*(uint128_t *)local_298);
                        if (!(v17 * (as_f32((uint32_t)v45) * as_f32((uint32_t)v45)) >= v60 * v60 * v59)) {
                            v31 = 0;
                            v32 = a5;
                            goto L_b160;
                        }
                    }
                    *(uint128_t *)local_298 = v45;
                    v31 = (v8 & 0xffffffffffffff00) | 1;
                    v32 = a5;
                    goto L_b160;
                }
                a2 = *(ptr_u *)local_2c0;
                v31 = 0;
            }
        L_b159:
            v32 = a5;
        }
    L_b160:
        v61 = (void *)v30->f0x860_64;
        if (*(uint8_t *)(v61 + 342) == 1 || (*(uint8_t *)(v61 + 26) & 0x20) != 0) {
            v62 = sub_142089f00(v30, v2, 0);
            v63 = (struct s_141e92620_75 *)local_2c8;
            if ((uint8_t)v62 == 0) {
                if ((v63->f0xb79_8 & 8) != 0) {
                    v64 = sub_1450021b0(v63->f0x688_64);
                    v63 = (struct s_141e92620_75 *)local_2c8;
                } else {
                    v64 = 0;
                }
                v65 = sub_1451ee110(v63->f0x9a0_64);
                v66 = (struct s_142089f00_0 *)local_2c8;
                if (v64 == v65) goto L_b170;
                v67 = sub_142089f00(v66, v2, 1);
                v63 = (struct s_141e92620_75 *)local_2c8;
                if ((uint8_t)v67 == 0 || *(uint32_u *)&g_14abbef40 - v63->f0x994_32 >= (uint32_t)f32_to_i64_trunc(*(float_u *)&g_149e39328 * 1000.0f)) goto L_b170;
            }
            v68 = *(uint128_t *)((void *)v63 + 2096);
            v69 = (uint128_t)as_u32(f32_sqrt(v17));
            v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
            v71 = rcpps(v70);
            v72 = v_fmul32x4(v14, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v70, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))), v71, v71));
            v73 = v_shuffle32x4(v_fmul32x4(v68, v72), 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = v_fmuladd32x4(v_fneg32x4(v72), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)), 0), v70), v14);
            goto L_b171;
        }
    L_b170:
        sub_144e44170(*(uint64_u *)(sub_1450bb780(v2->f0x9c_32) + 8), local_268);
        v68 = *(uint128_t *)local_268;
        v75 = v_fsub32x4(v14, v68);
    L_b171:
        v76 = v_shuffle64x2(v75, v75, 1, 2);
        v77 = v_shuffle32x4(v75, insert128(v76, as_u32(as_f32((uint32_t)v76) * *(float_u *)&g_149e3934c), 0, 32), 0, 1, 4, 3);
        local_158 = *(uint128_t *)v21;
        sub_144dc3790(&local_158, &local_108);
        v78 = local_238;
        v79 = *(ptr_u *)local_278;
        v80 = v_fsub32x4(v78, local_108);
        if (v79 == NULL) {
            v81 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            class_1462e6510__vf70((struct class_1462e6510 *)v2, local_268);
            v82 = v_shuffle32x4(v_fmul32x4(v77, v19), 0, 0, 1, 2, 7);
            v83 = v_shuffle32x4(v_fmul32x4(v77, v20), 0, 0, 1, 2, 7);
            v84 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v85 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            v86 = v_fsub32x4(*(uint128_t *)&local_268[16], *(uint128_u *)local_268);
            if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v87 = (uint128_t)as_u32(as_f32((uint32_t)v86) * 0.5f);
                v88 = v_fmul32x4(v19, v_shuffle32x4(v87, v87, 0, 0, 0, 0));
            } else {
                v88 = v_fmul32x4(v20, v_fmul32x4(v_shuffle32x4(v86, v86, 1, 1, 5, 5), u128(0x3f0000003f000000, 0x3f0000003f000000)));
            }
            v89 = v_shuffle32x4(v_fmul32x4(v80, v88), 0, 0, 1, 2, 7);
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = v_fadd32x4(v78, v_fmuladd32x4(v_fneg32x4(v88), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v_fmuladd32x4(v_shuffle64x2(v81, v81, 1, 3), 0x4200000042000000, v22))));
            v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v95 = rsqrtps(v94);
            v80 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v94), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v91), u128(0x3f80000000000000, 0x3f800000));
            v96 = v_shuffle32x4(v_fmul32x4(v80, v77), 0, 0, 1, 2, 7);
            v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
            v99 = 0.0f;
        } else {
            v100 = *(uint128_t *)v79;
            v101 = v_shuffle32x4(v_fmul32x4(v77, v100), 0, 0, 1, 2, 7);
            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
            v103 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v14, v68), v100), 0, 0, 1, 2, 7);
            v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
            v105 = v_fmuladd32x4(v_fneg32x4(v100), v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)), v77);
            v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
            v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
            v108 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7)));
            v109 = as_f32(rsqrtss(as_u32(v108)));
            v98 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
            v99 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v108), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v109 * v109 * v108, -0.5f, 0.5f), v109, v109) * v108), 0, 32))) * 0.0f;
        }
        if (a2->f0x8_32 == 9) {
            if (*(float_u *)&g_149e3933c > as_f32((uint32_t)v98)) {
                return;
            }
        }
        v110 = a1->f0x9c_32;
        *(uint32_u *)local_2c0 = v31;
        v111 = (uint8_t)sub_144e70fe0(v110);
        v112 = (struct s_1453d8250_0 *)sub_144eda820(v110);
        if (v112 != NULL) {
            if ((uint8_t)sub_1453d8250(v112, 0, 0, 0) != 0 && (uint8_t)(v2->f0xfa_8 - 12) <= 2) {
                v113 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                v114 = *(float_u *)&g_149e39348;
                v115 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))) > v114 * v114) {
                    v111 = 1;
                }
            }
        }
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v110) + 8),   &v116);
        v117 = as_f32((uint32_t)v98) + v99;
        v118 = *(uint32_u *)local_2c0;
        v119 = (1.5f > as_f32((uint32_t)v116)) | v111;
        if (!(v117 > as_f32((uint32_t)v23)) && v119 == 0) {
            return;
        }
        v120 = sub_144e238f0(a1->f0x9c_32);
        if (*(uint64_u *)local_278 == 0 && (uint8_t)v120 != 0) {
            v121 = (struct s_141e92620_78 *)sub_144dd1490(v2->f0x20_64, v2->f0x38_64);
            v122 = v_shuffle32x4(v_fmul32x4(v80, *(uint128_u *)v18), 0, 0, 1, 2, 7);
            v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
            v124 = (uint128_t)as_u32(*(float_u *)(v121->f0x20_64 + 32) + 0.35f);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return;
            }
        }
        v125 = v2->f0xfa_8;
        v126 = sub_144efb5e0(v2->f0x20_64, v125);
        v127 = (uint32_t)v125 - 1;
        if (v127 > 13) {
            v128 = (void *)&g_149e39350;
        } else {
            switch ((uint64_t)v127) {
            case 0:
                v128 = (void *)&g_149e39360;
                break;
            case 1:
                v128 = (void *)&g_149e39364;
                break;
            case 2:
                v128 = (void *)&g_149e39374;
                break;
            case 3:
                v128 = (void *)&g_149e39350;
                break;
            case 4:
                v128 = (void *)&g_149e39368 + ((uint64_t)(uint8_t)v126 << 2);
                break;
            case 5:
                v128 = (void *)&g_149e39350;
                break;
            case 6:
                v128 = (void *)&g_149e39358;
                break;
            case 7:
                v128 = (void *)&g_149e39354;
                break;
            case 8: case 9: case 10:
                v128 = (void *)&g_149e3935c;
                break;
            case 11: case 12: case 13:
                v128 = (void *)&g_149e39370;
                break;
            default:
                __unreachable();
            }
        }
        v129 = *(float_u *)v128;
        v130 = (struct s_14069b2c0_0 *)sub_141e01440(v32);
        if (v130 == NULL) {
            v131 = v129;
        } else {
            v132 = (struct s_141e92620_111 *)sub_14069b2c0(v130, v32, 0);
            if (v132 == NULL) {
                v131 = v129;
            } else {
                v133 = (struct s_144e52750_0 *)sub_1412b1fc0((uint8_t)v132->f0x58_32, v132->f0xb8_32);
                if (v133 == NULL) {
                    v131 = v129;
                } else {
                    v134 = sub_144e52750(v133, __noarg, __noarg, __noarg);
                    v135 = sub_144e52750(a1, __noarg, __noarg, __noarg);
                    v136 = sub_1412b1f70((uint8_t)v132->f0x58_32, v132->f0xb8_32);
                    if (((uint8_t)v134 & ((uint8_t)v135 ^ 1)) != 0 || (uint8_t)v136 != 0) {
                        v131 = v129 * *(float_u *)&g_149e39378;
                    } else {
                        v131 = v129;
                    }
                    v32 = a5;
                    v118 = *(uint32_u *)local_2c0;
                }
            }
        }
        v137 = (struct s_141e92620_112 *)sub_144e8f430(v2->f0x20_64 + 16, *(uint32_u *)&g_148fe0c0c);
        if (v137 == NULL) {
            v138 = (struct s_141e92620_114 *)local_2c8;
        } else {
            if ((uint32_t)v32 == 0) {
                v139 = NULL;
            } else {
                v139 = (struct s_141e92620_112 *)(uint64_t)(uint16_t)sub_140193d70(*(uint64_u *)(sub_144e25990(v2->f0x9c_32) + 24), v32, 1);
            }
            v138 = (struct s_141e92620_114 *)local_2c8;
            v140 = v137->f0x8_32;
            if ((int32_t)v137->f0xc_32 < (int32_t)(uint64_t)v139) {
                v141 = 1.0f;
            } else {
                v141 = v137->f0x10_f32;
            }
            if (v140 > (int32_t)(uint64_t)v139) {
                v141 = 1.0f;
            }
            v131 = v131 * v141;
            v137 = v139;
        }
        v142 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
        v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
        v144 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7)));
        v145 = as_f32(rsqrtss(as_u32(v144)));
        v146 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v144), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v145 * v145 * v144, -0.5f, 0.5f), v145, v145) * v144), 0, 32)));
        v147 = 2.0f - as_f32((uint32_t)v23);
        if (v147 >= 1e-6f) {
            v148 = (v146 - as_f32((uint32_t)v23)) / v147;
            v149 = *(uint128_t *)local_298;
            v150 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v148 < 0.0f) & as_u32(f32_min_x86(1.0f, v148))), as_f32((uint32_t)v149) + -1200.0f, 1200.0f);
        } else {
            v149 = *(uint128_t *)local_298;
            v150 = as_f32((uint32_t)v_select32x4(insert128(0x40000000, (uint32_t)-(int32_t)(2.0f <= v146), 0, 32), v149, u128(0x4496000044960000, 0x4496000044960000)));
        }
        v151 = f32_min_x86(as_f32((uint32_t)v149), v150);
        if ((uint8_t)v126 != 0) {
            v152 = v151;
        } else {
            v152 = f32_max_x86(v151, 500.0f);
        }
        if (v118 == 0) {
            v151 = v152;
        }
        a2->f0x18_f32 = v131 * v117 * v151;
        v153 = v2->f0xfa_8;
        if ((uint8_t)((((uint64_t)v137 & 0xffffffffffffff00) | v153) - 12) > 2) {
            if (v153 == 1) {
                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v2->f0x9c_32) + 8),   &v154);
                if (((v119 | (uint8_t)(v_fcmp_olt32x4(0, v98) & v_fcmp_olt32x4(0x43fa0000, v154))) & 1) == 0) {
                    return;
                }
                a2->f0x18_32 = 0x461c4000;
                return;
            }
        } else {
            if ((v138->f0xb79_8 & 8) != 0) {
                v155 = sub_1450021b0(v138->f0x688_64);
                if (v155 != 0) goto L_b359;
                v138 = (struct s_141e92620_114 *)local_2c8;
            }
            v155 = sub_1451ee110(v138->f0x9a0_64);
            if (v155 == 0) goto L_b366;
        L_b359:
            if (*(uint8_t *)(v155 + 48) == 2) {
                if (8.0f > v146) {
                    if ((uint8_t)(*(uint8_t *)(v155 + 250) - 12) <= 2) {
                        a2->f0x18_32 = 0;
                    }
                }
            }
        }
    L_b366:
        if (v119 != 0) {
            a2->f0x18_32 = 0x461c4000;
        }
    } else if (lshr64(0x1000000006000, v9) & 1) {
        if (v2 == NULL) {
            return;
        }
        if (v2->f0x30_8 != 3) {
            return;
        }
        sub_145404590(v2->f0x9c_32, local_268);
        v156 = *(uint32_u *)local_268;
        v157 = *(uint32_u *)&local_268[4];
        v158 = *(uint32_u *)&local_268[8];
        *(uint128_t *)local_268 = v_fmuladd32x4(v_shuffle32x4(v158, v158, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 96), v_fmuladd32x4(v_shuffle32x4(v157, v157, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 80), v_fmul32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), *(uint128_u *)((void *)v2 + 64))));
        v159 = (struct s_141e92620_35 *)sub_1450bb780(v2->f0x9c_32);
        if (a3 == 0) {
            sub_144e40a00(v159, &local_238);
        } else {
            local_118 = *(uint128_t *)a3;
            sub_1400e2180(v159->f0x8_64, &local_238, &local_118);
        }
        v160 = *(uint128_t *)local_268;
        v161 = local_238;
        v162 = (struct s_141e92620_36 *)a1->f0x38_64;
        *(ptr_u *)local_2c0 = a2;
        v163 = v_shuffle32x4(v_fmul32x4(v160, v160), 0, 0, 1, 2, 7);
        v164 = v_shuffle32x4(v_fmul32x4(v161, v161), 0, 0, 1, 2, 7);
        v165 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
        v166 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
        v167 = (uint32_t)v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7)));
        if (v162->f0x156_8 != 1) {
            v168 = 0;
            v169 = 0;
        } else if (*(uint8_t *)(v2->f0x38_64 + 342) != 1) {
            v168 = 0;
            v169 = 0;
        } else {
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v170);
            v171 = (uint32_t)(uint16_t)v170 | 0x10000;
            sub_1409b4560(local_208, v162, v171);
            v168 = *(uint128_t *)local_208;
            sub_1409b4560(local_208, v2->f0x38_64, v171);
            v169 = *(uint128_t *)local_208;
        }
        v172 = v_select32x4(v_shuffle32x4(v167, v167, 0, 0, 0, 0), v160, v161);
        v173 = (struct s_141e92620_38 *)sub_1450f21c0(a1->f0x9c_32);
        v174 = v_fsub32x4(v168, v169);
        v175 = v_shuffle32x4(v_fmul32x4(v174, v174), 0, 0, 1, 2, 7);
        v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7)), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v177 = v_fsub32x4(v168, v172);
            v178 = v_shuffle32x4(v_fmul32x4(v177, v177), 0, 0, 1, 2, 7);
            v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7)), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return;
            }
        }
        v180 = v2->f0x9c_32;
        v181 = (struct s_141e92620_39 *)sub_144f03110(v180);
        if ((uint8_t)sub_144e238f0(v180) != 0) {
            v182 = 1;
        } else if (v181 == NULL) {
            v182 = 0;
        } else {
            v182 = (uint8_t)sub_14296bbb0(v181->f0x50_32);
        }
        v183 = (struct s_141e92620_46 *)sub_1450f21c0(v180);
        v184 = v173->f0x8_64;
        v185 = v173->f0x10_32;
        v186 = sub_141fd8810(v184, v185);
        v187 = v182 == 0;
        if (!v187 && (uint8_t)v186 != 0) {
            v188 = 100000.0f;
            *(float_u *)(*(uint64_u *)local_2c0 + 24) = v188;
            return;
        }
        v189 = (struct s_141e92620_48 *)local_2c8;
        if (v189->f0xb08_f32 >= *(float_u *)&g_149e39394 && (v182 & (*(uint32_u *)(*(uint64_u *)local_2c0 + 8) == 13)) != 0) {
            v188 = 100000.0f;
            *(float_u *)(*(uint64_u *)local_2c0 + 24) = v188;
            return;
        }
        v190 = *(float_u *)&g_149e39240;
        if (v182 != 0) {
            v191 = v190;
        } else {
            v191 = *(float_u *)&g_149e3923c;
        }
        if ((a1->f0xed_8 & 1) == 0 || (v173->f0x18_8 & 4) == 0) {
            if (!v187) {
                if ((uint8_t)sub_141fd8850(v184, v185) == 0) {
                    v192 = sub_141fd8890(v173);
                    v193 = sub_1450976b0(v2, 1, 0);
                    if ((uint8_t)v192 == 0) {
                        v189 = (struct s_141e92620_48 *)local_2c8;
                        if ((uint8_t)v193 == 0) goto L_b124;
                        v194 = 0.5f;
                        goto L_b128;
                    }
                    if ((uint8_t)v193 != 0) {
                        v194 = 0.4959f;
                    } else {
                        v194 = 0.57f;
                    }
                } else {
                    v194 = 10.0f;
                }
                v189 = (struct s_141e92620_48 *)local_2c8;
                goto L_b128;
            }
        L_b124:
            if (v183 == NULL) {
                v194 = 1.0f;
                v190 = v191;
            } else {
                v194 = *(float_u *)(g_14615a9f8 + ((uint64_t)((v183->f0x1e_8 & 8) == 0) << 2));
                v190 = v191;
            }
        } else {
            v194 = 10.0f;
            v190 = 0.2f;
        }
    L_b128:
        v195 = (struct s_141e92620_66 *)v189->f0x928_64;
        if (v195 != NULL && v195->f0xc_8 == 2) {
            v194 = 0.25f;
        }
        v196 = *(float_u *)&g_149e39230;
        if ((uint8_t)sub_144e72530(v180) != 0) {
            if ((uint8_t)sub_140333b30(*(uint64_u *)(sub_144fab120(v180) + 8)) != 0) {
                v196 = *(float_u *)&g_149e39238;
            }
        }
        sub_144e40a00(local_2c8, &local_188);
        v197 = v_shuffle32x4(v_fmul32x4(v172, v172), 0, 0, 1, 2, 7);
        v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
        v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
        v200 = rsqrtps(v199);
        v201 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v200, v200), v199), u128(0x3f0000003f000000, 0x3f0000003f000000)), v200, v200);
        if (v196 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v199)) & as_u32(as_f32((uint32_t)v201) * as_f32((uint32_t)v199))) * v194) {
            return;
        }
        v202 = v_fsub32x4(v172, local_188);
        v203 = *(ptr_u *)local_278;
        v204 = v_fmul32x4(v172, v201);
        if (v203 == NULL) {
            v205 = *(uint128_t *)((void *)a1 + 112);
            v206 = *(uint128_t *)((void *)v2 + 112);
            v207 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v205, v205, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v208 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v206, v206, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v209 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v208, v208, 1, 3), v206);
            v210 = (struct s_141e92620_69 *)sub_144e63d10(v2->f0x9c_32);
            v211 = (struct s_141e92620_70 *)v210->f0x928_64;
            if (v211 == NULL) {
                v212 = (struct s_141e92620_68 *)local_2c8;
            } else {
                v212 = (struct s_141e92620_68 *)local_2c8;
                if (v211->f0xc_8 == 4) {
                    v213 = v211->f0x1a_16;
                    if (v213 != 0xffff) {
                        v214 = (struct s_141e92620_71 *)v210->f0x860_64;
                        if (v214 == NULL) {
                            v215 = 0;
                        } else {
                            v216 = v214->f0x10_32;
                            v215 = v216 + (v216 == 0);
                        }
                        v217 = (uint32_t)(uint16_t)v215 << 4;
                        v218 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v217;
                        if (*(uint16_u *)(v218 + 8) == (uint16_t)(v215 >> 16)) {
                            v219 = *(ptr_u *)v218;
                            if (v219 != NULL) {
                                v220 = *(ptr_u *)(v219->f0x8_64 + 32);
                                if (v220 != NULL) {
                                    v221 = v213 == 0xfffe;
                                    if (!v221 && v220->f0x10_8 == 6) {
                                        v222 = (uint16_t)sub_1403dc2f0(v219, v213);
                                        if (v222 == 0xffff) {
                                            v212 = (struct s_141e92620_68 *)local_2c8;
                                            goto L_b297;
                                        }
                                        if (v222 >= v220->f0x9a_16) {
                                            v212 = (struct s_141e92620_68 *)local_2c8;
                                            goto L_b297;
                                        }
                                        v212 = (struct s_141e92620_68 *)local_2c8;
                                        if (*(uint64_u *)(v220->f0x70_64 + ((uint64_t)v222 << 3)) == 0) goto L_b297;
                                        v223 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v217;
                                        if (*(uint16_u *)(v223 + 8) != (uint16_t)(v215 >> 16)) goto L_b297;
                                        v219 = *(ptr_u *)v223;
                                        if (v219 == NULL) goto L_b297;
                                    }
                                    v224 = v219->f0xf8_64;
                                    if (!v221) {
                                        v225 = *(ptr_u *)(v219->f0x8_64 + 32);
                                        if (v225->f0x10_8 == 6) {
                                            if (v225->f0x88_64 != 0) {
                                                v226 = (uint16_t)sub_1403dc2f0(v219, v213);
                                                if (v226 == 0xffff) {
                                                    v212 = (struct s_141e92620_68 *)local_2c8;
                                                    goto L_b297;
                                                }
                                                v224 = v224 & *(uint64_u *)(v225->f0x88_64 + ((uint32_t)v226 << 4));
                                                v212 = (struct s_141e92620_68 *)local_2c8;
                                            }
                                        }
                                    }
                                    if (v224 != 0) {
                                        v227 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v217;
                                        if (*(uint16_u *)(v227 + 8) != (uint16_t)(v215 >> 16)) {
                                            v228 = 0;
                                        } else {
                                            v229 = *(ptr_u *)v227;
                                            if (v229 == NULL) {
                                                v228 = 0;
                                            } else {
                                                v230 = *(ptr_u *)(v229->f0x8_64 + 32);
                                                if (v230 == NULL || v221) {
                                                    v231 = 0;
                                                } else if (v230->f0x10_8 != 6) {
                                                    v231 = 0;
                                                } else {
                                                    v232 = sub_1403dc2f0(v229, v213);
                                                    v212 = (struct s_141e92620_68 *)local_2c8;
                                                    if ((uint16_t)v232 == 0xffff || (uint16_t)v232 >= v230->f0x9a_16) {
                                                        v231 = 0;
                                                    } else {
                                                        v231 = *(uint128_t *)(v230->f0x78_64 + ((uint32_t)(uint16_t)v232 << 6) + 48);
                                                    }
                                                }
                                                v233 = *(uint128_t *)((void *)v229 + 128);
                                                v234 = v_shuffle32x4(0, *(uint128_u *)((void *)v229 + 96), 4, 5, 6, 3);
                                                v235 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v233, v233, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                v236 = v_fmuladd32x4(v_shuffle64x2(v235, v235, 1, 3), 0x4200000042000000, v233);
                                                v237 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                                v238 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v237), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v237, v237);
                                                v239 = v_fround_rtz32x4(v_fmul32x4(v236, v238));
                                                v240 = v_truncsats32to16x4(v_ftosi_rtz32x4(v239));
                                                v241 = ((uint128_t)v240 << 64) | v240;
                                                v242 = v_shuffle32x4(v_shuffle32x4(v236, v_fmuladd32x4(v_fneg32x4(v239), u128(0x4200000042000000, 0x4200000042000000), v236), 4, 5, 2, 3), v241, 0, 1, 2, 4);
                                                v243 = (uint32_t)v231;
                                                v244 = v_fmuladd32x4(v_shuffle32x4(v243, v243, 0, 0, 0, 0), *(uint128_u *)((void *)v229 + 80), v242);
                                                *(uint128_t *)local_278 = v_shuffle32x4(0, *(uint128_u *)((void *)v229 + 112), 4, 5, 6, 3);
                                                v245 = v_fmuladd32x4(v_shuffle32x4(v231, v231, 2, 2, 2, 2), *(uint128_u *)local_278, v_fmuladd32x4(v234, v_shuffle32x4(v231, v231, 1, 1, 1, 1), v244));
                                                v246 = v_shuffle32x4(v245, v241, 0, 1, 2, 4);
                                                v247 = v_fround_rtz32x4(v_fmul32x4(v246, v238));
                                                v248 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v247));
                                                v228 = v_shuffle32x4(v_shuffle32x4(v245, v_fmuladd32x4(v_fneg32x4(v247), u128(0x4200000042000000, 0x4200000042000000), v246), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v248, v248, 0, 0, 0, 0), v242), 0, 1, 2, 7);
                                            }
                                        }
                                        v249 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v228, v228, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v209 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v249, v249, 1, 3), 0x4200000042000000, v228), v209, 0, 1, 6, 6);
                                        v190 = 0.4f;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b297:
            v250 = v_shuffle32x4(v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v207, v207, 1, 3), v205), v209), 0, 0, 1, 6, 3);
            v251 = v_shuffle32x4(v_fmul32x4(v250, v250), 0, 0, 1, 2, 7);
            v252 = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
            v253 = v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
            v254 = rsqrtps(v253);
            v255 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v253), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v254, v254), v253), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v254, v254), v250), v204);
        } else {
            v255 = *(uint128_t *)v203;
            v212 = (struct s_141e92620_68 *)local_2c8;
        }
        v256 = v_shuffle32x4(v_fmul32x4(v204, v255), 0, 0, 1, 2, 7);
        v257 = v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7));
        if (!v187) {
            if (v212->f0xb08_f32 >= *(float_u *)&g_149e39394) {
                v190 = -1.0f;
            }
        }
        v258 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7)));
        if (v190 > v258) {
            return;
        }
        v259 = v_shuffle32x4(v_fmul32x4(v202, v202), 0, 0, 1, 2, 7);
        v260 = v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
        v261 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7)));
        v262 = as_f32(rsqrtss(as_u32(v261)));
        v263 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v261), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v262 * v262 * v261, -0.5f, 0.5f), v262, v262) * v261), 0, 32)));
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v2->f0x9c_32) + 8),   &v264);
        v265 = (struct s_141e92620_105 *)sub_1420580b0(v2->f0x9c_32);
        if (v265 == NULL) {
            v266 = as_f32((uint32_t)v264);
        } else {
            v267 = v265->f0x9c_32;
            if ((uint8_t)sub_1437adc80(v267) != 0) {
                v266 = as_f32((uint32_t)v264);
            } else {
                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v267) + 8),   &v268);
                v266 = as_f32((uint32_t)v268) + as_f32((uint32_t)v264);
            }
        }
        ((void (*)(FD_ANYARGS))sub_14033c480)(*(uint64_u *)(local_2c8 + 8),   &v269);
        v270 = as_f32((uint32_t)v269) * v266;
        if (*(uint8_t *)&g_149e3937c != 1) {
            v271 = v263 * v194 * v266;
            v272 = v258 * v270;
        } else {
            v271 = v263 * v194;
            v272 = v266 * v270;
        }
        v188 = v271 * v272 * *(float_u *)&g_149e39380;
        *(float_u *)(*(uint64_u *)local_2c0 + 24) = v188;
    } else {
        if (v5 != 17) {
            return;
        }
        v273 = sub_14507deb0(v1);
        *(uint64_u *)local_2c0 = v273;
        if (v273 == 0) {
            return;
        }
        v274 = *(ptr_u *)local_2c0;
        v275 = *(uint128_t *)((void *)a1 + 64);
        v276 = *(uint128_t *)((void *)a1 + 80);
        v277 = *(uint128_t *)((void *)a1 + 96);
        v278 = *(uint128_t *)a3;
        v279 = (struct s_141e92620_36 *)a1->f0x38_64;
        v280 = *(uint128_t *)((void *)v274 + 112);
        *(uint128_t *)&local_208[80] = *(uint128_t *)((void *)a1 + 112);
        *(uint128_t *)&local_208[112] = v280;
        v281 = sub_144ecd470(v279);
        v282 = v2 == NULL;
        if (v282) {
            sub_1402c5300(local_268, v274);
            v283 = *(uint32_u *)local_268;
            v284 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v283 << 4);
            if (*(uint16_u *)(v284 + 8) != (uint16_t)(v283 >> 16)) {
                v285 = 0;
            } else {
                v286 = *(ptr_u *)v284;
                if (v286 == NULL) {
                    v285 = 0;
                } else if ((v286->f0x154_8 & 1) == 0) {
                    v285 = 0;
                } else {
                    v285 = v286->f0x48_64;
                }
            }
        } else {
            v285 = sub_144ecd470(v2->f0x38_64);
        }
        if (v281 == 0 || v281 != v285) {
            v287 = a5;
            v288 = *(ptr_u *)local_2c0;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v289);
            v290 = (uint32_t)(uint16_t)v289 | 0x10000;
            v291 = 0;
        } else {
            v288 = *(ptr_u *)local_2c0;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v292);
            v293 = (uint32_t)(uint16_t)v292 | 0x10000;
            sub_1409b4560(local_268, v288, v293);
            v290 = v293;
            v287 = a5;
            v291 = *(uint128_t *)local_268;
        }
        local_128 = v278;
        sub_14026e850(local_268, v288, v287, &local_128, v290);
        v294 = *(uint128_t *)local_268;
        sub_144e40a00(local_2c8, local_268);
        v295 = v_fsub32x4(v294, v291);
        v296 = *(uint128_t *)local_268;
        *(uint128_t *)&local_208[96] = v277;
        *(uint64_u *)&local_220[8] = 0x8000000080000000;
        *(uint64_u *)&local_220[16] = 0x8000000080000000;
        if (v282) {
            *(uint32_u *)local_298 = 0;
            *(uint32_u *)local_2b8 = 0x3f800000;
            v297 = 1.6f;
            v298 = v295;
        } else {
            v299 = v2->f0x9c_32;
            *(uint64_u *)local_2b0 = v7 >> 32;
            v300 = sub_144eaa590(v299);
            v301 = v2->f0xc0_16;
            *(uint32_u *)local_298 = v300;
            if (v301 == 12 || v2->f0xc2_16 == 12) {
                v302 = *(ptr_u *)&g_14abbf348;
                *(uint128_t *)local_2a8 = v278;
                v303 = (uint32_t)v287 >> 16;
                v304 = (void *)(uint64_t)((uint32_t)(uint16_t)v287 << 4);
                v305 = (void *)v302->f0x28_64;
                v306 = (uint64_t)v305 + (uint64_t)v304;
                v307 = *(uint16_u *)(v306 + 8);
                if (v307 != (uint16_t)(v287 >> 16)) {
                    v303 = v307;
                    v306 = (uint64_t)v304;
                    v308 = 0;
                    v309 = 0x3f80000000000000;
                    v310 = 0x3f800000;
                    v311 = u128(0x3f800000, 0x0);
                } else {
                    v312 = *(ptr_u *)v306;
                    if (v312 == NULL) {
                        v308 = 0;
                        v309 = 0x3f80000000000000;
                        v310 = 0x3f800000;
                        v311 = u128(0x3f800000, 0x0);
                    } else {
                        v313 = (struct s_141e92620_55 *)v312->f0x8_64;
                        *(uint128_t *)&local_208[64] = v275;
                        *(uint128_t *)&local_268[32] = v276;
                        *(uint128_t *)&local_208[48] = v291;
                        *(uint128_t *)&local_208[32] = v295;
                        *(uint128_t *)&local_208[16] = v296;
                        v314 = (struct s_141e92620_56 *)v313->f0x20_64;
                        if (v314 == NULL) {
                            v315 = 0x3f800000;
                            v316 = u128(0x3f800000, 0x0);
                            v317 = 0x3f80000000000000;
                            v318 = 0;
                        } else {
                            v319 = ((uint16_t)(v6 >> 32) == 0xfffe) | (v314->f0x10_8 != 6);
                            if (v319 == 0) {
                                *(ptr_u *)local_2b8 = v312;
                                v320 = (uint16_t)sub_1403dc2f0(v312, (uint16_t)(uint32_t)(v6 >> 32));
                                if (v320 == 0xffff) {
                                    v312 = *(ptr_u *)local_2b8;
                                    v315 = 0x3f800000;
                                    v316 = u128(0x3f800000, 0x0);
                                    v317 = 0x3f80000000000000;
                                    v318 = 0;
                                    v306 = __clobbered_rdx;
                                } else {
                                    v312 = *(ptr_u *)local_2b8;
                                    if (v320 >= v314->f0x9a_16) {
                                        v315 = 0x3f800000;
                                        v316 = u128(0x3f800000, 0x0);
                                        v317 = 0x3f80000000000000;
                                        v318 = 0;
                                        v306 = __clobbered_rdx;
                                    } else {
                                        v306 = v314->f0x78_64;
                                        v321 = (void *)(v306 + ((uint32_t)v320 << 6));
                                        v315 = *(uint128_t *)v321;
                                        v316 = *(uint128_t *)(v321 + 32);
                                        v317 = *(uint128_t *)(v321 + 16);
                                        v318 = *(uint128_t *)(v321 + 48);
                                    }
                                }
                            } else {
                                v306 = (v306 & 0xffffffffffffff00) | v319;
                                v315 = 0x3f800000;
                                v316 = u128(0x3f800000, 0x0);
                                v317 = 0x3f80000000000000;
                                v318 = 0;
                            }
                        }
                        v322 = *(uint128_t *)((void *)v312 + 128);
                        v323 = *(uint128_t *)((void *)v312 + 80);
                        v324 = v_shuffle32x4(v_fmul32x4(v315, v315), 0, 0, 1, 2, 7);
                        v325 = v_fadd32x4(v_shuffle32x4(v324, v324, 0, 2, 4, 6), v_shuffle32x4(v324, v324, 1, 3, 5, 7));
                        v305 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v326 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v322, v322, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v327 = v_fadd32x4(v_shuffle32x4(v325, v325, 0, 2, 4, 6), v_shuffle32x4(v325, v325, 1, 3, 5, 7));
                        v328 = v_fmuladd32x4(v_shuffle64x2(v326, v326, 1, 3), 0x4200000042000000, v322);
                        v329 = rsqrtps(v327);
                        v330 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v331 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v330), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v330, v330);
                        v332 = v_fround_rtz32x4(v_fmul32x4(v328, v331));
                        v333 = v_truncsats32to16x4(v_ftosi_rtz32x4(v332));
                        v334 = ((uint128_t)v333 << 64) | v333;
                        v335 = v_shuffle32x4(0, *(uint128_u *)((void *)v312 + 96), 4, 5, 6, 3);
                        v336 = v_shuffle32x4(v_shuffle32x4(v328, v_fmuladd32x4(v_fneg32x4(v332), u128(0x4200000042000000, 0x4200000042000000), v328), 4, 5, 2, 3), v334, 0, 1, 2, 4);
                        v337 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v327) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v329, v329), v327), u128(0x3f0000003f000000, 0x3f0000003f000000)), v329, v329), v327);
                        v338 = rcpps(v337);
                        v339 = v_select32x4(v_fcmp_oeq32x4(v337, v337 ^ *(uint128_u *)&local_220[8]), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v337, v338, u128(0xbf800000bf800000, 0xbf800000bf800000))), v338, v338));
                        v340 = v_fmul32x4(v339, v315);
                        v341 = v_fmul32x4(v339, v316);
                        v342 = v_fmul32x4(v339, v317);
                        v343 = (uint32_t)v340;
                        v344 = (uint32_t)v342;
                        v345 = (uint32_t)v341;
                        v346 = (uint32_t)v318;
                        v347 = v_shuffle32x4(0, *(uint128_u *)((void *)v312 + 112), 4, 5, 6, 3);
                        v348 = v_fmuladd32x4(v347, v_shuffle32x4(v318, v318, 2, 2, 2, 2), v_fmuladd32x4(v335, v_shuffle32x4(v318, v318, 1, 1, 1, 1), v_fmuladd32x4(v323, v_shuffle32x4(v346, v346, 0, 0, 0, 0), v336)));
                        v349 = v_shuffle32x4(v348, v334, 0, 1, 2, 4);
                        v350 = v_fround_rtz32x4(v_fmul32x4(v349, v331));
                        v351 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v350));
                        v303 = *(uint16_u *)(v305 + (uint64_t)v304 + 8);
                        v308 = v_shuffle32x4(v_shuffle32x4(v348, v_fmuladd32x4(v_fneg32x4(v350), u128(0x4200000042000000, 0x4200000042000000), v349), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v351, v351, 0, 0, 0, 0), v336), 0, 1, 2, 7);
                        v309 = v_shuffle32x4(v_fmuladd32x4(v347, v_shuffle32x4(v342, v342, 2, 2, 6, 6), v_fmuladd32x4(v335, v_shuffle32x4(v342, v342, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v344, v344, 0, 0, 0, 0), v323))), 0, 0, 1, 2, 7);
                        v310 = v_fmuladd32x4(v347, v_shuffle32x4(v340, v340, 2, 2, 6, 6), v_fmuladd32x4(v335, v_shuffle32x4(v340, v340, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v343, v343, 0, 0, 0, 0), v323)));
                        v311 = v_shuffle32x4(v_fmuladd32x4(v347, v_shuffle32x4(v341, v341, 2, 2, 6, 6), v_fmuladd32x4(v335, v_shuffle32x4(v341, v341, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v345, v345, 0, 0, 0, 0), v323))), 0, 0, 1, 2, 7);
                        v295 = *(uint128_t *)&local_208[32];
                        v276 = *(uint128_t *)&local_268[32];
                        v275 = *(uint128_t *)&local_208[64];
                        v291 = *(uint128_t *)&local_208[48];
                        v296 = *(uint128_t *)&local_208[16];
                    }
                }
                if ((uint16_t)v303 != (uint16_t)(v287 >> 16)) {
                    v352 = v295;
                    v278 = *(uint128_t *)local_2a8;
                } else {
                    v353 = a5;
                    v354 = *(ptr_u *)(v305 + (uint64_t)v304);
                    if (v354 == NULL) {
                        v352 = v295;
                        v278 = *(uint128_t *)local_2a8;
                    } else {
                        v355 = *(ptr_u *)(v354->f0x8_64 + 32);
                        if (v355 == NULL) {
                            v352 = v295;
                            v278 = *(uint128_t *)local_2a8;
                        } else {
                            if ((((uint16_t)(v6 >> 32) == 0xfffe) | (v355->f0x10_8 != 6)) == 0) {
                                v356 = (uint16_t)sub_1403dc2f0(v354, (uint16_t)(uint32_t)(v6 >> 32));
                                if (v356 == 0xffff) {
                                    v306 = __clobbered_rdx;
                                    v303 = __clobbered_r8;
                                    v352 = v295;
                                    v278 = *(uint128_t *)local_2a8;
                                    goto L_b101;
                                }
                                if (v356 >= v355->f0x9a_16) {
                                    v306 = __clobbered_rdx;
                                    v303 = __clobbered_r8;
                                    v352 = v295;
                                    v278 = *(uint128_t *)local_2a8;
                                    goto L_b101;
                                }
                                v355 = *(ptr_u *)(v355->f0x70_64 + ((uint64_t)v356 << 3));
                                if (v355 == NULL) {
                                    v306 = __clobbered_rdx;
                                    v303 = __clobbered_r8;
                                    v352 = v295;
                                    v278 = *(uint128_t *)local_2a8;
                                    goto L_b101;
                                }
                            }
                            v357 = v_shuffle32x4(v309, 0, 0, 4, 1, 5);
                            v358 = v_shuffle32x4(v310, v311, 0, 4, 1, 5);
                            v359 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v308, v308, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v360 = v_fmuladd32x4(v_shuffle64x2(v359, v359, 1, 3), 0x4200000042000000, v308);
                            v361 = v_fsub32x4(*(uint128_t *)local_2a8, v360);
                            v362 = (uint32_t)v361;
                            v363 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v310, v311, 2, 6, 3, 7), v_shuffle32x4(v309, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v361, v361, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v358, v357, 2, 6, 3, 7), v_shuffle32x4(v361, v361, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v362, v362, 0, 0, 0, 0), v_shuffle32x4(v358, v357, 0, 4, 1, 5)))), *(uint128_u *)((void *)v355 + 48)), *(uint128_u *)((void *)v355 + 32));
                            v364 = (uint32_t)v363;
                            v278 = v_fmuladd32x4(v311, v_shuffle32x4(v363, v363, 2, 2, 6, 6), v_fmuladd32x4(v309, v_shuffle32x4(v363, v363, 1, 1, 5, 5), v_fmuladd32x4(v310, v_shuffle32x4(v364, v364, 0, 0, 0, 0), v360)));
                            local_138 = v278;
                            sub_1400e21d0(local_268, v353, &local_138);
                            v306 = __clobbered_rdx;
                            v303 = __clobbered_r8;
                            v352 = *(uint128_t *)local_268;
                        }
                    }
                }
            L_b101:
                if ((uint8_t)sub_144e52750(a1, v306, v303, __noarg) != 0) {
                    v297 = 3.0f;
                } else {
                    v297 = 2.0f;
                }
                v365 = v2->f0x9c_32;
                v366 = (struct s_141e92620_60 *)sub_144fbbe70(v365);
                *(uint32_u *)local_2b8 = 0x3f800000;
                if (v366 != NULL) {
                    if ((uint8_t)sub_145218d50(v366->f0x1c_32, v366->f0x80_8) != 0) {
                        v367 = (struct s_141e92620_61 *)sub_14106b3a0(v365);
                        if (v367 != NULL) {
                            v368 = v367->f0x88_32;
                            if (v368 == 0x1ffff) {
                                v369 = 0;
                            } else {
                                v370 = *(ptr_u *)&g_14abb6918;
                                v371 = v368 & 0x1ffff;
                                v372 = *(uint32_u *)(v370->f0x28_64 + ((uint64_t)v371 << 2));
                                if ((~v372 & v370->f0x30_32) != 0) {
                                    v369 = 0;
                                } else if ((v372 & 0x7fe0000) != (v368 & 0xfffe0000)) {
                                    v369 = 0;
                                } else {
                                    v369 = v371 * v370->f0x8_32 + v370->f0x0_64;
                                }
                            }
                            v373 = v367->f0x8c_32;
                            if (*(int32_u *)&g_1480079ac > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                                sub_1455db8cc(&g_1480079ac);
                                if (*(uint32_u *)&g_1480079ac == -1) {
                                    *(uint8_t *)&g_1480079a8 = 1;
                                    sub_1455db934(&g_1480079ac);
                                }
                            }
                            if (v369 == (uint64_t)a1) {
                                v374 = sub_144dc06c0(v373);
                                if ((uint32_t)v374 <= (*(uint8_t *)&g_1480079a8 == 0 ? (uint32_t)0 : 2600)) goto L_b220;
                            }
                            v375 = *(ptr_u *)&g_14abbf348;
                            *(ptr_u *)local_2a8 = v366;
                            local_280 = v7 >> 48;
                            v376 = (uint32_t)(uint16_t)v7 << 4;
                            v377 = v375->f0x28_64 + v376;
                            if (*(uint16_u *)(v377 + 8) != (uint16_t)(v7 >> 16)) {
                                v378 = 0;
                            } else {
                                v379 = *(ptr_u *)v377;
                                if (v379 == NULL) {
                                    v378 = 0;
                                } else {
                                    v380 = *(ptr_u *)(v379->f0x8_64 + 32);
                                    if (v380 == NULL) {
                                        v378 = 0;
                                    } else {
                                        v381 = *(uint64_u *)local_2b0;
                                        if ((uint16_t)v381 == 0xfffe) {
                                            v382 = local_280;
                                            VCALL(v380, 9)(v380, v382 != 0xffff ? v382 : 0,   &v378);
                                        } else if (v380->f0x10_8 != 6) {
                                            v383 = local_280;
                                            VCALL(v380, 9)(v380, v383 != 0xffff ? v383 : 0,   &v378);
                                        } else {
                                            v384 = (uint16_t)sub_1403dc2f0(v379, v381);
                                            if (v384 == 0xffff) {
                                                v378 = 0;
                                            } else if (v384 >= v380->f0x9a_16) {
                                                v378 = 0;
                                            } else {
                                                v385 = *(ptr_u *)(v380->f0x70_64 + ((uint64_t)v384 << 3));
                                                if (v385 == NULL) {
                                                    v378 = 0;
                                                } else {
                                                    v386 = local_280;
                                                    VCALL(v385, 9)(v385, v386 != 0xffff ? v386 : 0,   &v378);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            v387 = *(ptr_u *)&g_14a9b33c0;
                            if (((uint8_t (*)(FD_ANYARGS))v387->vt->vf13)(v387, v378, 0xffe241fd)   == 0) {
                                v388 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v376;
                                if (*(uint16_u *)(v388 + 8) != (uint16_t)(v7 >> 16)) {
                                    v389 = 0;
                                } else {
                                    v390 = *(ptr_u *)v388;
                                    if (v390 == NULL) {
                                        v389 = 0;
                                    } else {
                                        v391 = *(ptr_u *)(v390->f0x8_64 + 32);
                                        if (v391 == NULL) {
                                            v389 = 0;
                                        } else {
                                            v392 = *(uint64_u *)local_2b0;
                                            if ((uint16_t)v392 == 0xfffe) {
                                                v393 = local_280;
                                                VCALL(v391, 9)(v391, v393 != 0xffff ? v393 : 0,   &v389);
                                            } else if (v391->f0x10_8 != 6) {
                                                v394 = local_280;
                                                VCALL(v391, 9)(v391, v394 != 0xffff ? v394 : 0,   &v389);
                                            } else {
                                                v395 = (uint16_t)sub_1403dc2f0(v390, v392);
                                                if (v395 == 0xffff) {
                                                    v389 = 0;
                                                } else if (v395 >= v391->f0x9a_16) {
                                                    v389 = 0;
                                                } else {
                                                    v396 = *(ptr_u *)(v391->f0x70_64 + ((uint64_t)v395 << 3));
                                                    if (v396 == NULL) {
                                                        v389 = 0;
                                                    } else {
                                                        v397 = local_280;
                                                        VCALL(v396, 9)(v396, v397 != 0xffff ? v397 : 0,   &v389);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                v398 = *(ptr_u *)&g_14a9b33c0;
                                if (((uint8_t (*)(FD_ANYARGS))v398->vt->vf13)(v398, v389, 0x179fbe97)   == 0) {
                                    v399 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v376;
                                    if (*(uint16_u *)(v399 + 8) != (uint16_t)(v7 >> 16)) {
                                        v400 = 0;
                                    } else {
                                        v401 = *(ptr_u *)v399;
                                        if (v401 == NULL) {
                                            v400 = 0;
                                        } else {
                                            v402 = *(ptr_u *)(v401->f0x8_64 + 32);
                                            if (v402 == NULL) {
                                                v400 = 0;
                                            } else {
                                                v403 = *(uint64_u *)local_2b0;
                                                if ((uint16_t)v403 == 0xfffe) {
                                                    v404 = local_280;
                                                    VCALL(v402, 9)(v402, v404 != 0xffff ? v404 : 0,   &v400);
                                                } else if (v402->f0x10_8 != 6) {
                                                    v405 = local_280;
                                                    VCALL(v402, 9)(v402, v405 != 0xffff ? v405 : 0,   &v400);
                                                } else {
                                                    v406 = (uint16_t)sub_1403dc2f0(v401, v403);
                                                    if (v406 == 0xffff) {
                                                        v400 = 0;
                                                    } else if (v406 >= v402->f0x9a_16) {
                                                        v400 = 0;
                                                    } else {
                                                        v407 = *(ptr_u *)(v402->f0x70_64 + ((uint64_t)v406 << 3));
                                                        if (v407 == NULL) {
                                                            v400 = 0;
                                                        } else {
                                                            v408 = local_280;
                                                            VCALL(v407, 9)(v407, v408 != 0xffff ? v408 : 0,   &v400);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    v409 = *(ptr_u *)&g_14a9b33c0;
                                    if (((uint8_t (*)(FD_ANYARGS))v409->vt->vf13)(v409, v400, 0x3595f931)   == 0) goto L_b220;
                                }
                            }
                            if ((uint8_t)sub_144e52750(a1, __noarg, __noarg, __noarg) == 0) {
                                *(uint32_u *)local_2b8 = 0x40e00000;
                                v297 = 0.2f;
                            } else if ((uint8_t)sub_143ae85c0(*(uint8_t *)(*(uint64_u *)local_2a8 + 127)) != 0) {
                                *(uint32_u *)local_2b8 = 0x40e00000;
                                v297 = 0.2f;
                            }
                        }
                    }
                }
            } else if ((uint8_t)sub_1450ed730(v299) == 0) {
                if ((uint8_t)sub_144e8f2f0(v2, &g_149a9f780) == 0) {
                    if ((uint8_t)sub_140bd1c70(a1, v2) == 0) {
                        v410 = 0x3f800000;
                        v297 = 1.6f;
                        *(uint32_u *)local_2b8 = v410;
                        v352 = v295;
                    } else {
                        v411 = 0x40e00000;
                        v297 = 0.65f;
                        *(uint32_u *)local_2b8 = v411;
                        v352 = v295;
                    }
                } else {
                    if (as_f32((uint32_t)v_shuffle64x2(v295, v295, 1, 2)) >= 0.0f) {
                        return;
                    }
                    v412 = (uint32_t)(uint16_t)v7 << 4;
                    v413 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v412;
                    if (*(uint16_u *)(v413 + 8) != (uint16_t)(v7 >> 16)) {
                        v414 = 0;
                    } else {
                        v415 = *(ptr_u *)v413;
                        if (v415 == NULL) {
                            v414 = 0;
                        } else {
                            v416 = *(ptr_u *)(v415->f0x8_64 + 32);
                            if (v416 == NULL) {
                                v414 = 0;
                            } else {
                                v417 = *(uint64_u *)local_2b0;
                                if ((uint16_t)v417 == 0xfffe) {
                                    v418 = v7 >> 48;
                                    VCALL(v416, 9)(v416, v418 != 0xffff ? v418 : 0,   &v414);
                                } else if (v416->f0x10_8 != 6) {
                                    v419 = v7 >> 48;
                                    VCALL(v416, 9)(v416, v419 != 0xffff ? v419 : 0,   &v414);
                                } else {
                                    v420 = (uint16_t)sub_1403dc2f0(v415, v417);
                                    if (v420 == 0xffff) {
                                        v414 = 0;
                                    } else if (v420 >= v416->f0x9a_16) {
                                        v414 = 0;
                                    } else {
                                        v421 = *(ptr_u *)(v416->f0x70_64 + ((uint64_t)v420 << 3));
                                        if (v421 == NULL) {
                                            v414 = 0;
                                        } else {
                                            v422 = v7 >> 48;
                                            VCALL(v421, 9)(v421, v422 != 0xffff ? v422 : 0,   &v414);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v423 = *(ptr_u *)&g_14a9b33c0;
                    v424 = v423->vt->vf13(v423, v414, 0x9f385242);
                    *(uint32_u *)local_2b8 = 0x3f800000;
                    if ((uint8_t)v424 != 0) {
                        v297 = 0.5f;
                        v352 = v295;
                    } else {
                        v425 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v412;
                        if (*(uint16_u *)(v425 + 8) != (uint16_t)(v7 >> 16)) {
                            return;
                        }
                        v426 = *(ptr_u *)v425;
                        if (v426 == NULL) {
                            return;
                        }
                        v427 = *(ptr_u *)(v426->f0x8_64 + 32);
                        if (v427 == NULL) {
                            return;
                        }
                        v428 = *(uint64_u *)local_2b0;
                        if ((((uint16_t)v428 == 0xfffe) | (v427->f0x10_8 != 6)) == 0) {
                            v429 = (uint16_t)sub_1403dc2f0(v426, v428);
                            if (v429 == 0xffff || v429 >= v427->f0x9a_16) {
                                return;
                            }
                            v427 = *(ptr_u *)(v427->f0x70_64 + ((uint64_t)v429 << 3));
                            if (v427 == NULL) {
                                return;
                            }
                        }
                        v430 = v427->f0x18_32;
                        if (v430 == 0x85437605) {
                            v297 = 0.5f;
                            v352 = v295;
                        } else {
                            if (v430 != 0xc21c1aec) {
                                return;
                            }
                            v352 = v295;
                            v297 = 0.5f;
                        }
                    }
                }
            } else {
                if (as_f32((uint32_t)v_shuffle64x2(v295, v295, 1, 2)) >= 0.0f) {
                    return;
                }
                v431 = (uint32_t)(uint16_t)v7 << 4;
                v432 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v431;
                if (*(uint16_u *)(v432 + 8) != (uint16_t)(v7 >> 16)) {
                    v433 = 0;
                } else {
                    v434 = *(ptr_u *)v432;
                    if (v434 == NULL) {
                        v433 = 0;
                    } else {
                        v435 = *(ptr_u *)(v434->f0x8_64 + 32);
                        if (v435 == NULL) {
                            v433 = 0;
                        } else {
                            v436 = *(uint64_u *)local_2b0;
                            if ((uint16_t)v436 == 0xfffe) {
                                v437 = v7 >> 48;
                                VCALL(v435, 9)(v435, v437 != 0xffff ? v437 : 0,   &v433);
                            } else if (v435->f0x10_8 != 6) {
                                v438 = v7 >> 48;
                                VCALL(v435, 9)(v435, v438 != 0xffff ? v438 : 0,   &v433);
                            } else {
                                v439 = (uint16_t)sub_1403dc2f0(v434, v436);
                                if (v439 == 0xffff) {
                                    v433 = 0;
                                } else if (v439 >= v435->f0x9a_16) {
                                    v433 = 0;
                                } else {
                                    v440 = *(ptr_u *)(v435->f0x70_64 + ((uint64_t)v439 << 3));
                                    if (v440 == NULL) {
                                        v433 = 0;
                                    } else {
                                        v441 = v7 >> 48;
                                        VCALL(v440, 9)(v440, v441 != 0xffff ? v441 : 0,   &v433);
                                    }
                                }
                            }
                        }
                    }
                }
                v442 = *(ptr_u *)&g_14a9b33c0;
                if (((uint8_t (*)(FD_ANYARGS))v442->vt->vf13)(v442, v433, 0x9f385242)   == 0) {
                    v443 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v431;
                    if (*(uint16_u *)(v443 + 8) != (uint16_t)(v7 >> 16)) {
                        return;
                    }
                    v444 = *(ptr_u *)v443;
                    if (v444 == NULL) {
                        return;
                    }
                    v445 = *(ptr_u *)(v444->f0x8_64 + 32);
                    if (v445 == NULL) {
                        return;
                    }
                    v446 = *(uint64_u *)local_2b0;
                    if ((((uint16_t)v446 == 0xfffe) | (v445->f0x10_8 != 6)) == 0) {
                        v447 = (uint16_t)sub_1403dc2f0(v444, v446);
                        if (v447 == 0xffff || v447 >= v445->f0x9a_16) {
                            return;
                        }
                        v445 = *(ptr_u *)(v445->f0x70_64 + ((uint64_t)v447 << 3));
                        if (v445 == NULL) {
                            return;
                        }
                    }
                    v448 = v445->f0x18_32;
                    if (v448 != 0xc21c1aec && v448 != 0x85437605) {
                        return;
                    }
                }
                v449 = 0x3f800000;
                v297 = *(float_u *)&g_149e39384;
                *(uint32_u *)local_2b8 = v449;
                v352 = v295;
            }
        L_b220:
            v450 = sub_144eb1320(a1->f0x9c_32);
            if ((((uint8_t)v450 ^ 1) | *(uint8_t *)local_298) != 0) {
                v287 = a5;
                v298 = v295;
                v295 = v352;
            } else {
                v451 = (struct s_141e92620_87 *)sub_14507deb0(a2->f0x10_32);
                if (v451 == NULL) {
                    v452 = 0;
                } else {
                    sub_144e43930(v451, local_268);
                    v452 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v451, 7))(v451, *(uint64_u *)local_268, 1, 0, 0)) > 40.0f;
                }
                v453 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
                if (*(uint16_u *)(v453 + 8) != (uint16_t)(v7 >> 16)) {
                    v454 = 0;
                } else {
                    v455 = *(ptr_u *)v453;
                    if (v455 == NULL) {
                        v454 = 0;
                    } else {
                        v456 = *(ptr_u *)(v455->f0x8_64 + 32);
                        if (v456 == NULL) {
                            v454 = 0;
                        } else {
                            v457 = *(uint64_u *)local_2b0;
                            if ((uint16_t)v457 == 0xfffe) {
                                v458 = v7 >> 48;
                                VCALL(v456, 9)(v456, v458 != 0xffff ? v458 : 0,   &v454);
                            } else if (v456->f0x10_8 != 6) {
                                v459 = v7 >> 48;
                                VCALL(v456, 9)(v456, v459 != 0xffff ? v459 : 0,   &v454);
                            } else {
                                v460 = (uint16_t)sub_1403dc2f0(v455, v457);
                                if (v460 == 0xffff) {
                                    v454 = 0;
                                } else if (v460 >= v456->f0x9a_16) {
                                    v454 = 0;
                                } else {
                                    v461 = *(ptr_u *)(v456->f0x70_64 + ((uint64_t)v460 << 3));
                                    if (v461 == NULL) {
                                        v454 = 0;
                                    } else {
                                        v462 = v7 >> 48;
                                        VCALL(v461, 9)(v461, v462 != 0xffff ? v462 : 0,   &v454);
                                    }
                                }
                            }
                        }
                    }
                }
                v463 = *(ptr_u *)&g_14a9b33c0;
                v464 = v463->vt->vf13(v463, v454, 0xffe241fd);
                if (v452 == 0) {
                    *(uint32_u *)local_298 = 0;
                    v287 = a5;
                    v298 = v295;
                    v295 = v352;
                } else {
                    if ((uint8_t)v464 != 0) {
                        *(float_u *)local_2b8 = *(float_u *)local_2b8 + 6.0f;
                    }
                    v287 = a5;
                    *(uint32_u *)local_298 = 0;
                    v298 = v295;
                    v295 = v352;
                }
            }
        }
        v465 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v287 << 4);
        if (*(uint16_u *)(v465 + 8) != (uint16_t)(v287 >> 16)) {
            v466 = 0;
        } else {
            v467 = *(ptr_u *)v465;
            if (v467 == NULL) {
                v466 = 0;
            } else {
                v468 = (struct s_141e92620_92 *)v467->f0x8_64;
                *(uint128_t *)local_2a8 = v295;
                v469 = (struct s_141e92620_93 *)v468->f0x20_64;
                if (v469 == NULL) {
                    v470 = 0;
                } else if ((((uint16_t)(v6 >> 32) == 0xfffe) | (v469->f0x10_8 != 6)) != 0) {
                    v470 = 0;
                } else {
                    v471 = (uint16_t)sub_1403dc2f0(v467, (uint16_t)(uint32_t)(v6 >> 32));
                    if (v471 == 0xffff || v471 >= v469->f0x9a_16) {
                        v470 = 0;
                    } else {
                        v470 = *(uint128_t *)(v469->f0x78_64 + ((uint32_t)v471 << 6) + 48);
                    }
                }
                v472 = *(uint128_t *)((void *)v467 + 128);
                v473 = (uint32_t)v470;
                v474 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v472, v472, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v475 = v_fmuladd32x4(v_shuffle64x2(v474, v474, 1, 3), 0x4200000042000000, v472);
                v476 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v477 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v476), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v476, v476);
                v478 = v_fround_rtz32x4(v_fmul32x4(v475, v477));
                v479 = v_truncsats32to16x4(v_ftosi_rtz32x4(v478));
                v480 = ((uint128_t)v479 << 64) | v479;
                v481 = v_shuffle32x4(v_shuffle32x4(v475, v_fmuladd32x4(v_fneg32x4(v478), u128(0x4200000042000000, 0x4200000042000000), v475), 4, 5, 2, 3), v480, 0, 1, 2, 4);
                v482 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v467 + 112), 4, 5, 6, 3), v_shuffle32x4(v470, v470, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v467 + 96), 4, 5, 6, 3), v_shuffle32x4(v470, v470, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v473, v473, 0, 0, 0, 0), *(uint128_u *)((void *)v467 + 80), v481)));
                v483 = v_shuffle32x4(v482, v480, 0, 1, 2, 4);
                v484 = v_fround_rtz32x4(v_fmul32x4(v483, v477));
                v485 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v484));
                v295 = *(uint128_t *)local_2a8;
                v466 = v_shuffle32x4(v_shuffle32x4(v482, v_fmuladd32x4(v_fneg32x4(v484), u128(0x4200000042000000, 0x4200000042000000), v483), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v485, v485, 0, 0, 0, 0), v481), 0, 1, 2, 7);
            }
        }
        v486 = v_shuffle32x4(0, v295, 0, 1, 6, 3);
        v487 = *(ptr_u *)local_278;
        v488 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v466, v466, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v489 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v278, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v488, v488, 1, 3)), 0x4200000042000000, v_fneg32x4(v466))), v295), 0, 0, 1, 2, 7);
        v490 = v_fadd32x4(v_shuffle32x4(v489, v489, 0, 2, 4, 6), v_shuffle32x4(v489, v489, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v490, v490, 0, 2, 4, 6), v_shuffle32x4(v490, v490, 1, 3, 5, 7))) > 0.0f)) {
            v491 = 0;
        } else {
            *(uint128_t *)local_2a8 = v278;
            *(float_u *)local_2b0 = v297;
            *(uint128_t *)&local_268[32] = v276;
            v492 = v_fmul32x4(v_fsub32x4(v296, v291), u128(0x3f80000000000000, 0x3f8000003f800000));
            v493 = v_fmul32x4(v298, u128(0x3f80000000000000, 0x3f8000003f800000));
            v494 = v_shuffle32x4(v_fmul32x4(v492, v492), 0, 0, 1, 2, 7);
            v495 = v_shuffle32x4(v_fmul32x4(v493, v493), 0, 0, 1, 2, 7);
            v496 = v_fadd32x4(v_shuffle32x4(v494, v494, 0, 2, 4, 6), v_shuffle32x4(v494, v494, 1, 3, 5, 7));
            v497 = v_fadd32x4(v_shuffle32x4(v495, v495, 0, 2, 4, 6), v_shuffle32x4(v495, v495, 1, 3, 5, 7));
            v498 = v_fadd32x4(v_shuffle32x4(v496, v496, 0, 2, 4, 6), v_shuffle32x4(v496, v496, 1, 3, 5, 7));
            v499 = v_fadd32x4(v_shuffle32x4(v497, v497, 0, 2, 4, 6), v_shuffle32x4(v497, v497, 1, 3, 5, 7));
            v500 = rsqrtps(v498);
            v501 = rsqrtps(v499);
            v502 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v498) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v500, v500), v498), u128(0x3f0000003f000000, 0x3f0000003f000000)), v500, v500), v498);
            v503 = rcpps(v502);
            v504 = v_select32x4(v_fcmp_oeq32x4(v502 ^ *(uint128_u *)&local_220[8], v502), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v499) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v501, v501), v499), u128(0x3f0000003f000000, 0x3f0000003f000000)), v501, v501), v493), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v502, v503, u128(0xbf800000bf800000, 0xbf800000bf800000))), v503, v503), v492));
            v505 = v_shuffle32x4(v_fmul32x4(v295, v504), 0, 0, 1, 2, 7);
            v506 = v_fadd32x4(v_shuffle32x4(v505, v505, 0, 2, 4, 6), v_shuffle32x4(v505, v505, 1, 3, 5, 7));
            v507 = v_fadd32x4(v_shuffle32x4(v506, v506, 0, 2, 4, 6), v_shuffle32x4(v506, v506, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v507) > 0.0f)) {
                v491 = v_fmul32x4(v507, v504);
            } else {
                v508 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)v507) - as_f32((uint32_t)v502), 0.0f));
                v491 = v_fmul32x4(v_shuffle32x4(v508, v508, 0, 0, 0, 0), v504);
            }
            v297 = *(float_u *)local_2b0;
            v276 = *(uint128_t *)&local_268[32];
            v278 = *(uint128_t *)local_2a8;
        }
        v509 = *(uint128_t *)v487;
        v510 = v_shuffle32x4(v_fmul32x4(v486, v486), 0, 0, 1, 2, 7);
        v511 = v_fadd32x4(v_shuffle32x4(v510, v510, 0, 2, 4, 6), v_shuffle32x4(v510, v510, 1, 3, 5, 7));
        v512 = v_fadd32x4(v_shuffle32x4(v511, v511, 0, 2, 4, 6), v_shuffle32x4(v511, v511, 1, 3, 5, 7));
        v513 = rsqrtps(v512);
        v514 = v_shuffle32x4(v_fmul32x4(v509, v486), 0, 0, 1, 2, 7);
        v515 = v_fadd32x4(v_shuffle32x4(v514, v514, 0, 2, 4, 6), v_shuffle32x4(v514, v514, 1, 3, 5, 7));
        v516 = v_fmuladd32x4(v_fneg32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v512), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v513, v513), v512), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v513, v513), v486), v509)), v_fadd32x4(v_shuffle32x4(v515, v515, 0, 2, 4, 6), v_shuffle32x4(v515, v515, 1, 3, 5, 7)), v491);
        v517 = v_shuffle32x4(v_fmul32x4(v516, v516), 0, 0, 1, 2, 7);
        v518 = v_fadd32x4(v_shuffle32x4(v517, v517, 0, 2, 4, 6), v_shuffle32x4(v517, v517, 1, 3, 5, 7));
        v519 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v518, v518, 0, 2, 4, 6), v_shuffle32x4(v518, v518, 1, 3, 5, 7)));
        v520 = as_f32(rsqrtss(as_u32(v519)));
        v521 = f32_fma(f32_fma(v520 * v520 * v519, -0.5f, 0.5f), v520, v520);
        v522 = insert128(0xbf000000, as_u32(v521), 0, 32);
        v523 = v521 * v519;
        v524 = insert128(0xbf000000, as_u32(v523), 0, 32);
        v525 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v519) & as_u32(v523));
        if (!(v525 > v297)) {
            return;
        }
        v526 = *(ptr_u *)(*(uint64_u *)local_2c0 + 8);
        v527 = VCALL(v526, 6)(v526, v524, 1.1754944e-38f, v522);
        v528 = *(uint128_u *)&local_208[112];
        v529 = v_shuffle32x4(v528, v528, 2, 2, 2, 2);
        v530 = v_fcmp_ole32x4(v_fadd32x4(v529, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        if ((~(v530 & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v529, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & v_eq32x4(v530, v530)) == 0) {
            v531 = 0.0f;
        } else {
            v532 = *(uint128_t *)&local_208[80];
            v533 = *(uint128_t *)&local_208[96];
            v534 = v_shuffle32x4(v276, 0, 0, 4, 1, 5);
            v535 = v_shuffle32x4(v275, v533, 0, 4, 1, 5);
            v536 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v532, v532, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v537 = v_fsub32x4(v278, v_fmuladd32x4(v_shuffle64x2(v536, v536, 1, 3), 0x4200000042000000, v532));
            v538 = (uint32_t)v537;
            v539 = v_fmuladd32x4(v_shuffle32x4(v537, v537, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v275, v533, 2, 6, 3, 7), v_shuffle32x4(v276, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v537, v537, 1, 1, 5, 5), v_shuffle32x4(v535, v534, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v538, v538, 0, 0, 0, 0), v_shuffle32x4(v535, v534, 0, 4, 1, 5))));
            v531 = f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v539, v539, 1, 2)), 0.0f) * 4.0f;
        }
        v540 = (struct s_1411fdca0_0 *)local_2c8;
        if (*(uint8_t *)local_298 == 0) {
            v541 = *(ptr_u *)local_2c0;
            sub_1451986d0(v541, &local_160);
            if ((uint8_t)sub_1411fdca0(v540, v2, v541, local_160) != 0) {
                return;
            }
        }
        a2->f0x18_f32 = as_f32((uint32_t)v527) * v525 * (v531 + *(float_u *)local_2b8);
    }
    return;
}
