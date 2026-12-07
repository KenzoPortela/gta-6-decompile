#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140057c80.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_14010e490.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140275050.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140547b20.h"
#include "americas/src/sub_story/game/vfx/vfx_140547b70.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/task/ai_141733ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f703c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1420156a0.h"
#include "americas/src/sub_story/game/vfx/vfx_142018a90.h"
#include "americas/src/sub_story/game/vfx/vfx_142113e00.h"
#include "americas/src/sub_story/game/animation/animation_142b895b0.h"
#include "americas/src/sub_story/game/audio/audio_143390450.h"
#include "americas/src/sub_story/game/vfx/vfx_143390740.h"
#include "americas/src/sub_story/game/vfx/vfx_143390840.h"
#include "americas/src/sub_story/game/vfx/vfx_143390950.h"
#include "americas/src/sub_story/game/vfx/vfx_143390cc0.h"
#include "americas/src/sub_story/game/network/network_143d68660.h"
#include "americas/src/sub_story/game/vfx/vfx_144534d50.h"
#include "americas/src/sub_story/game/vfx/vfx_144552500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed5cb0.h"
#include "americas/src/sub_story/game/audio/audio_144f1aa40.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"
#include "americas/src/sub_story/game/vfx/vfx_144fb3c80.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb43e0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/peds/peds_14502fe10.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/script/script_14506ccf0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452327e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"
#include "americas/src/sub_story/game/task/ai_145250ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"
#include "americas/src/sub_story/game/vfx/vfx_145386ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6000.h"
#include "americas/src/sub_story/game/vfx/vfx_1455c66c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458025a0.h"

void sub_1404184a0(struct s_1404184a0_0 *a1)
{
    struct s_1404184a0_32 *v1;
    uint32_t v2, v9, v29, v32, v48, v62, v84, v85, v86, v88, v90, v91, v92, v97, v103, v105, v114, v123,
        v155, v156, v158, v160, v161, v162, v163, v178, v179, v189, v190, v191, v192, v198, v207, v208,
        v214, v215, v217, v218, v230, v231, v240, v242, v246, v247, v251, v252, v253, v254, v255, v256,
        v257, v258, v263, v268, v272, v277, v281, v282, v285, v313, v314, v315, v319, v321, v322, v333,
        v337, v338, v339, v341, v342, v343, v346, v354, v355, v356, v358, v359, v360, v361, v362, v365,
        v390, v391, v392, v393, v394, v395, v403, v410;
    struct s_1404184a0_33 *v3;
    struct s_1404184a0_34 *v4;
    uint64_t v5, v7, v8, v11, v17, v37, v40, v64, v69, v77, v78, v79, v99, v102, v107, v118, v124, v126,
        v132, v165, v168, v172, v185, v186, v187, v194, v210, v235, v236, v241, v284, v286, v287, v294,
        v295, v298, v301, v312, v317, v318, v320, v324, v325, v332, v334, v357, v364, v366, v367, v374,
        v375, v378, v381, v386, v387, v388, v396, v397, v398, v399, v412, v413, v430;
    void *v6, *v10, *v12, *v20, *v24, *v25, *v26, *v27, *v30, *v35, *v42, *v44, *v45, *v49, *v52, *v54,
        *v55, *v56, *v63, *v65, *v67, *v81, *v98, *v196, *v234, *v239, *v249, *v283, *v288, *v289, *v290,
        *v292, *v307, *v316, *v363, *v368, *v369, *v370, *v372, *v385, *v389, *v400, *v414, *v415, *v416,
        *v417, *v418, *v419, *v420, *v421, *v422, *v423, *v424, *v425, *v426, *v427, *v428, *v429;
    int32_t v13, v233, v238;
    struct s_1404184a0_35 *v14;
    struct s_1404184a0_37 *v15;
    uint128_t v16, v18, v19, v39, v71, v72, v73, v82, v87, v93, v94, v95, v96, v101, v108, v111, v112,
        v119, v127, v128, v129, v130, v133, v134, v135, v136, v137, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v154, v157, v159, v167, v171, v173, v176, v197,
        v200, v211, v212, v213, v216, v222, v223, v224, v225, v226, v227, v228, v229, v245, v260, v261,
        v262, v264, v265, v266, v267, v269, v270, v271, v273, v274, v275, v276, v278, v279, v280, v291,
        v293, v296, v297, v299, v300, v302, v303, v304, v305, v308, v309, v310, v311, v328, v329, v330,
        v331, v336, v340, v345, v347, v348, v349, v371, v373, v376, v377, v379, v380, v382, v383, v402,
        v407, v408, v409;
    float v21, v23, v41, v46, v50, v57, v58, v83, v109, v110, v125, v131, v153, v166, v169, v174, v177,
        v182, v201, v203, v204, v205, v206, v220, v350, v352, v401, v406;
    struct s_1453325c0_0 *v22;
    struct s_144fb43e0_1 *v28;
    struct s_144fb43e0_1 *v31;
    uint8_t v33, v60, v66, v104, v106, v113, v115, v116, v117, v120, v138, v164, v170, v180, v181, v183,
        v184, v195, v209, v219, v243, v248, v259, v323, v326, v327, v335, v353;
    struct s_1404184a0_38 *v34;
    struct s_14502fe10_1 *v36;
    bool v38, v43, v47, v51, v121, v188, v250, v411;
    struct s_1404184a0_41 *v53;
    struct s_1404184a0_42 *v59;
    struct s_1404184a0_43 *v61;
    struct s_1404184a0_36 *v68;
    struct s_1404184a0_44 *v70;
    struct s_144e40a00_0 *v74;
    struct s_1404184a0_45 *v75;
    struct s_1404184a0_46 *v76;
    struct s_1404184a0_47 *v80;
    struct s_1404184a0_48 *v89;
    struct s_143390740_0 *v100;
    struct s_1404184a0_49 *v122;
    struct s_1453325c0_0 *v175;
    struct s_1420156a0_0 *v193;
    struct s_14506ccf0_0 *v199;
    struct s_1404184a0_51 *v202;
    struct s_1404184a0_52 *v221;
    struct s_1404184a0_53 *v232;
    struct s_1404184a0_54 *v237;
    struct s_1404184a0_55 *v244;
    struct s_1404184a0_56 *v306;
    struct s_1404184a0_57 *v344;
    struct s_1453325c0_0 *v351;
    uint16_t v384;
    struct s_1404184a0_60 *v404;
    struct s_1404184a0_61 *v405;
    uint8_t local_6c2;
    uint8_t local_6c1;
    uint64_t local_6c0;
    uint64_t local_6b8;
    uint8_t local_6b0[8];
    uint8_t local_6a8[4];
    uint8_t local_6a4[40];
    uint8_t local_67c[84];
    uint8_t local_628[56];
    uint32_t local_5f0;
    uint32_t local_5ec;
    uint8_t local_5e8[16];
    uint8_t local_5d8[176];
    uint8_t local_528[64];
    uint8_t local_4e8[16];
    uint8_t local_4d8[48];
    uint8_t local_4a8[64];
    uint8_t local_468[160];
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint8_t local_358[24];
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint8_t local_308[16];
    uint8_t local_2f8[16];
    uint8_t local_2e8[512];

    v1 = (struct s_1404184a0_32 *)a1->f0x0_64;
    v2 = v1->f0x9c_32;
    *(ptr_u *)&local_6a4[28] = v1;
    v3 = (struct s_1404184a0_33 *)sub_144db7b80(v2);
    v4 = (struct s_1404184a0_34 *)sub_14502b780(v2);
    v5 = sub_144db7a10(v2);
    local_6c0 = sub_1450572a0(v2);
    *(uint64_u *)&local_67c[52] = sub_144dd1230(v2);
    if (v4 == NULL) {
        return;
    }
    v6 = (void *)a1->f0x8_64;
    if (v6 == NULL) {
        return;
    }
    v7 = sub_14525a4d0(*(uint32_u *)v6);
    if (((v3 == NULL) | (v7 == 0)) != 0) {
        return;
    }
    *(uint64_u *)&local_628[24] = v5;
    *(ptr_u *)&local_468[56] = a1;
    *(uint64_u *)&local_67c[44] = v7;
    v8 = sub_140252c30(v3, 0x1324c9da);
    *(ptr_u *)&local_2f8[8] = local_2e8;
    *(uint64_u *)local_2f8 = 64;
    sub_14038a930(v3, 0xc647b0e0, local_2f8);
    v9 = *(uint32_u *)&local_2f8[4];
    *(ptr_u *)&local_67c[60] = v3;
    *(ptr_u *)&local_5d8[168] = (void *)v4 + 60;
    if (v9 != 0) {
        v10 = *(ptr_u *)&local_2f8[8];
        v11 = *(uint64_u *)&local_67c[52];
        *(uint64_u *)local_6b0 = v8;
        local_6b8 = v11 + 16;
        v12 = v10 + 8;
        v13 = 0;
        do {
            v14 = *(ptr_u *)(v12 - 8);
            v15 = (struct s_1404184a0_37 *)sub_143d69e90(v4, v3, *(uint32_u *)v14->f0x0_64);
            if (v15->f0x8_64 != 0 && v15->f0x10_64 != 0) {
                sub_14053fbe0(v15, local_5d8);
                v16 = *(uint128_t *)&local_5d8[48];
                v17 = ((int64_t)v13 << 6) + *(uint64_u *)&local_5d8[168];
                v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v16);
                if (*(uint64_u *)&local_67c[52] == 0 || (*(uint8_t *)local_6b8 & 1) == 0) {
                    v20 = (void *)(v17 + 40);
                    local_318 = v19;
                    sub_145362640(&local_318, v20);
                    v21 = *(float_u *)v20;
                } else {
                    *(uint128_t *)local_5d8 = v19;
                    *(uint32_u *)local_528 = 0;
                    *(ptr_u *)local_4a8 = local_528;
                    v22 = (struct s_1453325c0_0 *)local_6b8;
                    *(uint64_u *)&local_5d8[16] = 0x3e4ccccd00000001;
                    *(uint128_u *)&local_5d8[24] = 0;
                    *(uint128_u *)&local_4a8[8] = 0;
                    *(uint128_u *)&local_4a8[24] = 0;
                    *(uint64_u *)&local_4a8[40] = 0;
                    sub_1453325c0(v22, local_5d8, local_4a8);
                    v23 = f32_max_x86(*(float_u *)local_528 - as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2)), 0.0f);
                    *(float_u *)(v17 + 40) = v23;
                    v21 = v23;
                }
                v24 = (void *)(v17 + 16);
                v25 = (void *)(v17 + 24);
                *(uint32_u *)v25 = *(uint32_u *)v24;
                v26 = (void *)(v17 + 53);
                *(uint8_t *)v26 = v21 > 0.0f;
                v27 = *(ptr_u *)(v14->f0x0_64 + 16);
                v28 = (struct s_144fb43e0_1 *)sub_144f7c6c0(v3);
                v29 = *(uint32_u *)sub_145250ed0(*(uint64_u *)&g_149e489a8, v28, v27);
                v30 = *(ptr_u *)(v14->f0x0_64 + 16);
                v31 = (struct s_144fb43e0_1 *)sub_144f7c6c0(v3);
                v32 = *(uint32_u *)sub_145250ed0(*(uint64_u *)&g_149e48950, v31, v30);
                *(uint32_u *)(v17 + 28) = (uint32_t)sub_144e8f130(v14->f0x10_32, v29, v32);
                v33 = 1;
                if ((v3->f0x11_8 & 2) != 0) {
                    v34 = *(ptr_u *)local_6b0;
                } else {
                    v35 = *(ptr_u *)(v14->f0x0_64 + 16);
                    v36 = (struct s_14502fe10_1 *)sub_144f7c6c0(v3);
                    v37 = sub_145386ce0(*(uint64_u *)&g_149e48888, v36, v35);
                    v34 = *(ptr_u *)local_6b0;
                    if (*(uint8_t *)v37 == 0) {
                        v33 = (v4->f0x250_8 & 0x40) >> 6;
                    }
                }
                v38 = v34 == NULL;
                if (v38) {
                    v39 = 0;
                } else if ((((uint8_t)sub_142113e00(*(uint64_u *)(v34->f0x10_64 + 8), *(uint32_u *)v14->f0x0_64) ^ 1) | v33) != 0) {
                    v39 = 0;
                } else {
                    v40 = v14->f0x8_64;
                    if (v40 == 0) {
                        v40 = *(uint64_u *)(v14->f0x0_64 + 16) + 8;
                    }
                    v39 = sub_144e8f130(v14->f0x10_32, v32, *(uint32_u *)v40);
                }
                *(uint32_u *)v24 = v39;
                v41 = v14->f0x10_f32;
                v42 = (void *)v14->f0x8_64;
                v43 = v42 != NULL;
                if (v43) {
                    v44 = v42;
                } else {
                    v44 = (void *)(*(uint64_u *)(v14->f0x0_64 + 16) + 8);
                }
                if (v41 >= *(float_u *)v44) {
                    v45 = (void *)(v17 + 32);
                    v46 = *(float_u *)v45;
                    v47 = f32_unordered(v46, 0.0f);
                    if (!f32_lessgreater(v46, 0.0f) && !v47) {
                        if (!v43) {
                            v42 = (void *)(*(uint64_u *)(v14->f0x0_64 + 16) + 8);
                        }
                        if ((!(*(float_u *)v42 > *(float_u *)(v17 + 4)) | v33) == 0) {
                            v48 = *(uint32_u *)(*(uint64_u *)&local_67c[44] + 4);
                            *(uint32_u *)v45 = v48;
                            *(uint32_u *)(v17 + 36) = v48;
                            *(uint8_t *)(v17 + 44) = 1;
                            *(uint8_t *)(v17 + 46) = 1;
                            *(uint8_t *)(v17 + 45) = *(float_u *)v25 > 0.0f;
                        }
                    }
                    v49 = (void *)(v17 + 44);
                    if (*(uint8_t *)v49 == 1) {
                        if (*(uint8_t *)v26 != 1) {
                            if ((uint8_t)sub_142113e00(*(uint64_u *)(v34->f0x10_64 + 8), *(uint32_u *)v14->f0x0_64) == 0) {
                                v50 = f32_max_x86(0.0f, *(float_u *)v45 - *(float_u *)&g_14abbef4c);
                                v51 = f32_unordered(v50, 0.0f);
                                *(float_u *)v45 = v50;
                                if (!f32_lessgreater(v50, 0.0f) && !v51) {
                                    *(uint8_t *)v49 = 0;
                                }
                                v52 = (void *)(v17 + 45);
                                if (*(uint8_t *)v52 == 1) {
                                    if (v33 != 0) {
                                        *(uint8_t *)v52 = 0;
                                    } else {
                                        v53 = *(ptr_u *)&local_67c[44];
                                        if (v53->f0x4_f32 - v53->f0x8_f32 >= v50) {
                                            *(uint8_t *)v52 = 0;
                                        }
                                    }
                                }
                            }
                        } else {
                            *(uint32_u *)v45 = 0;
                            *(uint8_t *)v49 = 0;
                            v54 = (void *)(v17 + 45);
                            *(uint8_t *)v54 = 0;
                        }
                    }
                    v55 = (void *)(v17 + 46);
                    if (*(uint8_t *)v55 == 1) {
                        v56 = (void *)(v17 + 36);
                        v57 = *(float_u *)(v17 + 40);
                        v58 = f32_max_x86(0.0f, *(float_u *)v56 - *(float_u *)&g_14abbef4c);
                        *(float_u *)v56 = v58;
                        if (v58 == 0.0f || v57 > 0.3f) {
                            *(uint8_t *)v55 = 0;
                        }
                    }
                }
                v59 = (struct s_1404184a0_42 *)local_6c0;
                if (v59 == NULL) {
                    v60 = 0;
                } else {
                    v61 = (struct s_1404184a0_43 *)sub_140547b70(v59->f0xec_32, v59->f0xf0_64, *(uint32_u *)v14->f0x0_64);
                    if (v61 == NULL) {
                        v60 = 0;
                    } else {
                        v60 = v61->f0xed_8;
                    }
                }
                v62 = *(uint32_u *)(v17 + 8);
                *(uint32_u *)(v17 + 4) = *(uint32_u *)v17;
                *(uint32_u *)(v17 + 20) = v32;
                *(uint32_u *)(v17 + 12) = v62;
                *(uint32_u *)v17 = v14->f0x10_32;
                v63 = (void *)(v17 + 47);
                *(uint8_t *)(v17 + 48) = *(uint8_t *)v63;
                if (v38) {
                    v64 = 0;
                } else {
                    v64 = sub_14038a940(*(uint64_u *)(v34->f0x10_64 + 8), v14);
                }
                *(uint8_t *)v63 = v64;
                v65 = (void *)(v17 + 49);
                v66 = *(uint8_t *)v65;
                v67 = (void *)(v17 + 51);
                *(uint8_t *)(v17 + 52) = *(uint8_t *)v67;
                *(uint8_t *)v67 = v60;
                *(uint8_t *)(v17 + 50) = v66;
                v68 = (struct s_1404184a0_36 *)v14->f0x0_64;
                if (v38) {
                    v69 = 0;
                } else {
                    v69 = sub_140547b20(*(uint64_u *)(v34->f0x10_64 + 8), v68);
                }
                *(uint8_t *)v65 = v69;
                v3 = *(ptr_u *)&local_67c[60];
                *(uint32_u *)(v17 + 56) = v68->f0x0_32;
                *(uint32_u *)(v17 + 60) = (uint32_t)sub_1452c8460(v15);
                v13 = v13 + 1;
            }
            if ((uint64_t)v12 == ((uint64_t)*(uint32_u *)&local_2f8[4] << 3) + *(uint64_u *)&local_2f8[8]) break;
            v12 = v12 + 8;
        } while (v13 < 4);
    }
    v70 = *(ptr_u *)&local_6a4[28];
    ((void (*)(FD_ANYARGS))sub_142018a90)(v70,   &v71);
    *(uint32_u *)&local_628[48] = v71;
    ((void (*)(FD_ANYARGS))sub_140275050)(v70, 1,   &v72);
    *(uint128_t *)&local_468[144] = v72;
    ((void (*)(FD_ANYARGS))sub_140275050)(v70, 0,   &v73);
    v74 = *(ptr_u *)&local_628[24];
    *(uint128_t *)&local_468[128] = v73;
    if (v74 == NULL) {
        *(uint128_t *)local_468 = 0;
    } else {
        sub_144e40a00(v74, local_468);
    }
    v75 = *(ptr_u *)&local_67c[44];
    v76 = (struct s_1404184a0_46 *)local_6c0;
    *(uint128_t *)local_5e8 = 0;
    v4->f0x24c_32 = 0;
    if (v75->f0x18_16 != 0) {
        v77 = *(uint64_u *)&local_67c[52];
        *(ptr_u *)&local_468[48] = (void *)v4 + 124;
        *(ptr_u *)&local_468[40] = (void *)v4 + 188;
        *(uint32_u *)&local_6a4[36] = 0;
        *(ptr_u *)&local_468[32] = (void *)v4 + 252;
        *(uint64_u *)&local_5d8[160] = v77 + 16;
        v78 = 0;
        for (;;) {
            local_6b8 = v78;
            v79 = v75->f0x10_64 + v78 * 112;
            v80 = (struct s_1404184a0_47 *)sub_144f1aa40(*(uint32_u *)(v79 + 16));
            if (v80 == NULL) break;
            v81 = (void *)v70 + 112;
            local_398 = *(uint128_t *)v81;
            sub_144dc3790(&local_398, local_308);
            ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_308, 0,   &v82);
            v83 = *(float_u *)(v79 + 48);
            if (as_f32((uint32_t)v82) > v83 * v83) {
                local_3a8 = *(uint128_t *)v81;
                sub_144dc3790(&local_3a8, &local_328);
                local_3b8 = local_328;
                if ((uint8_t)sub_144e75770(&local_3b8, 0.2f, v83) == 0) goto L_b129;
            }
            *(uint32_u *)local_67c = 0xffffffff;
            *(uint128_t *)local_628 = 0;
            *(uint64_u *)local_4d8 = 0;
            *(uint64_u *)&local_4d8[8] = 0x3f80000000000000;
            v84 = *(uint32_u *)(v79 + 8);
            if (v84 != 0) {
                sub_143390450(v70, v84, local_67c, local_628, local_4d8);
                v85 = *(uint32_u *)local_67c;
                *(uint32_u *)local_6b0 = v85;
                if (v85 != -1) goto L_140418ced;
            }
            v86 = (uint32_t)sub_14010e490(v70, *(uint32_u *)(v79 + 12));
            *(uint32_u *)local_67c = v86;
            *(uint32_u *)local_6b0 = v86;
            if (v86 != -1) {
            L_140418ced:
                v87 = v_fadd32x4(*(uint128_t *)local_628, *(uint128_u *)(v79 + 32));
                *(uint128_t *)local_628 = v87;
                v88 = v4->f0x74_32;
                if (v88 != 0) {
                    if (v88 == *(uint32_u *)(v79 + 20)) {
                        v89 = *(ptr_u *)&local_5d8[168];
                        goto L_b77;
                    }
                }
                v90 = v4->f0xb4_32;
                if (v90 != 0) {
                    if (v90 == *(uint32_u *)(v79 + 20)) {
                        v89 = *(ptr_u *)&local_468[48];
                        goto L_b77;
                    }
                }
                v91 = v4->f0xf4_32;
                if (v91 != 0) {
                    if (v91 == *(uint32_u *)(v79 + 20)) {
                        v89 = *(ptr_u *)&local_468[40];
                        goto L_b77;
                    }
                }
                v92 = v4->f0x134_32;
                if (v92 == 0) goto L_b129;
                if (v92 != *(uint32_u *)(v79 + 20)) goto L_b129;
                v89 = *(ptr_u *)&local_468[32];
            L_b77:
                v93 = v89->f0x0_32;
                v94 = v89->f0x4_32;
                v95 = v89->f0xc_32;
                v96 = v89->f0x18_32;
                v97 = v89->f0x3c_32;
                v98 = (void *)(v79 + 24);
                v99 = *(uint32_u *)v98;
                v100 = *(ptr_u *)*(uint64_u *)&local_468[56];
                *(uint32_u *)&local_6a4[16] = v97;
                v101 = ((uint128_t (*)(FD_ANYARGS))sub_143390740)(v100, v97, v99,   &v102);
                v103 = v89->f0x28_32;
                v89->f0x8_32 = v101;
                v104 = v89->f0x30_8;
                *(uint32_u *)local_6a8 = v103;
                if (v104 == 0) {
                    v105 = (v102 & 0xffffffffffffff00) | v89->f0x2f_8;
                } else {
                    v105 = 0;
                }
                v106 = v89->f0x34_8;
                *(uint128_t *)&local_4d8[32] = v101;
                if (v106 == 0) {
                    v107 = (__clobbered_rcx & 0xffffffffffffff00) | v89->f0x33_8;
                    *(uint32_u *)&local_67c[24] = v107;
                } else {
                    *(uint32_u *)&local_67c[24] = 0;
                    v107 = __clobbered_rcx;
                }
                v108 = v89->f0x10_32;
                v109 = v89->f0x20_f32;
                *(uint32_u *)&local_628[52] = v105;
                *(uint128_t *)&local_468[96] = v108;
                *(uint32_u *)&local_67c[80] = v89->f0x1c_32;
                v110 = v75->f0x4_f32;
                if (!(v110 > 0.0f)) {
                    v111 = 0;
                } else {
                    v112 = (uint128_t)as_u32(1.0f / v110);
                    v111 = v_fmul32x4(v_shuffle32x4((uint128_t)v89->f0x24_32, (uint128_t)as_u32(v109), 0, 4, 2, 3), v_shuffle32x4(v112, v112, 0, 0, 0, 0));
                }
                v113 = v89->f0x35_8;
                v114 = v75->f0x8_32;
                v115 = v89->f0x31_8;
                local_6c1 = v89->f0x32_8;
                *(uint8_t *)&local_67c[12] = v113;
                v116 = v89->f0x2c_8;
                v117 = v89->f0x2e_8;
                v118 = (v107 & 0xffffffffffffff00) | v117;
                *(uint8_t *)&local_67c[28] = v115;
                *(uint8_t *)&local_67c[32] = v116;
                *(uint8_t *)&local_6a4[4] = v117;
                v119 = sub_144e8f130(v110 - v109, v114, 0.0f);
                v120 = v89->f0x2d_8;
                *(uint32_u *)&local_67c[36] = v119;
                *(uint128_t *)&local_468[112] = v111;
                v121 = v76 == NULL;
                if (v121) {
                    v122 = NULL;
                } else {
                    v122 = (struct s_1404184a0_49 *)sub_140547b70(v76->f0xec_32, v76->f0xf0_64, *(uint32_u *)(v79 + 20));
                    v118 = __clobbered_rcx;
                }
                v123 = v80->f0x50_32;
                *(uint64_u *)&local_6a4[20] = (v118 & 0xffffffffffffff00) | 1;
                if (v123 == 0) {
                    *(ptr_u *)&local_67c[4] = v122;
                    local_6c2 = v120;
                    v124 = 0;
                    v125 = 0.0f;
                } else {
                    if (*(uint64_u *)&local_628[24] == 0) {
                        v126 = v123;
                    } else {
                        sub_144e409c0(*(uint64_u *)&local_628[24], local_5d8);
                        v127 = *(uint128_t *)local_5d8;
                        v128 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
                        v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                        v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                        v131 = as_f32(rsqrtss((uint32_t)v130));
                        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v130)), 0, 32) & insert128(v130, as_u32(f32_fma(f32_fma(v131 * v131 * as_f32((uint32_t)v130), -0.5f, 0.5f), v131, v131) * as_f32((uint32_t)v130)), 0, 32))) > 1.0f) goto L_b129;
                        v126 = v80->f0x50_32;
                    }
                    if ((uint32_t)v126 != 1) {
                        v125 = v80->f0x54_f32;
                        *(ptr_u *)&local_67c[4] = v122;
                        local_6c2 = v120;
                        v124 = sub_143d69d60(v4, v126);
                    } else {
                        if (v122 == NULL) goto L_b129;
                        if (!v121) {
                            if (!(v122->f0xe0_f32 > 0.0f)) goto L_b129;
                            if (!(v122->f0xdc_f32 > 0.0f)) goto L_b129;
                        }
                        *(ptr_u *)&local_67c[4] = v122;
                        local_6c2 = v120;
                        *(uint64_u *)&local_6a4[20] = 0;
                        v124 = 0;
                        v125 = 0.0f;
                    }
                }
                v132 = local_6b8;
                sub_145025b00(local_4a8, v70, *(uint32_u *)local_6b0, 0, 0, 1);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_4a8)) & 7) == 0) goto continue_b130;
                v133 = *(uint128_t *)&local_4a8[48];
                v134 = *(uint128_t *)v81;
                *(uint128_t *)&local_468[80] = v96;
                *(uint128_t *)&local_528[48] = v93;
                v135 = *(uint128_t *)((void *)v70 + 80);
                v136 = *(uint128_t *)((void *)v70 + 64);
                v137 = *(uint128_t *)((void *)v70 + 96);
                *(uint128_t *)&local_4d8[16] = v94;
                v138 = v4->f0x214_8;
                *(uint128_t *)&local_468[64] = v95;
                v139 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v134, v134, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v140 = v_fmuladd32x4(v_shuffle64x2(v139, v139, 1, 3), 0x4200000042000000, v134);
                v141 = v_shuffle32x4(v136, v137, 0, 4, 1, 5);
                v142 = v_shuffle32x4(v135, 0, 0, 4, 1, 5);
                v143 = v_fsub32x4(v133, v140);
                v144 = (uint32_t)v143;
                v145 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v136, v137, 2, 6, 3, 7), v_shuffle32x4(v135, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v143, v143, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v141, v142, 2, 6, 3, 7), v_shuffle32x4(v143, v143, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v141, v142, 0, 4, 1, 5), v_shuffle32x4(v144, v144, 0, 0, 0, 0), v87)));
                v146 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v145)), *(uint128_u *)&local_468[128], *(uint128_t *)&local_468[144]);
                if (v138 != 1) {
                    v147 = 0;
                } else {
                    v147 = v4->f0x218_32;
                }
                v148 = *(uint128_t *)&local_4d8[32];
                *(uint32_u *)&local_67c[72] = (uint32_t)sub_144e8f130(v148, v80->f0x38_32, v80->f0x3c_32);
                *(uint32_u *)&local_67c[68] = (uint32_t)sub_144e8f130(*(uint128_t *)&local_528[48], v80->f0x30_32, v80->f0x34_32);
                v149 = *(uint128_t *)local_468;
                v150 = v_shuffle32x4(v_fmul32x4(v149, v149), 0, 0, 1, 2, 7);
                v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                v153 = as_f32(rsqrtss((uint32_t)v152));
                *(uint32_u *)&local_628[32] = (uint32_t)sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v152)), 0, 32) & insert128(v152, as_u32(f32_fma(f32_fma(v153 * v153 * as_f32((uint32_t)v152), -0.5f, 0.5f), v153, v153) * as_f32((uint32_t)v152)), 0, 32), v80->f0x28_32, v80->f0x2c_32);
                v154 = sub_144e8f130(*(uint32_u *)&local_628[48], v80->f0x58_32, v80->f0x5c_32);
                v155 = v80->f0x60_32;
                v156 = v80->f0x64_32;
                *(uint32_u *)&local_628[44] = v154;
                v157 = sub_144e8f130(v146, v155, v156);
                v158 = v80->f0x6c_32;
                *(uint32_u *)&local_628[40] = v157;
                v159 = sub_144e8f130(v147, 0.0f, v158);
                v160 = v80->f0x1c_32;
                v161 = v80->f0x18_32;
                v162 = v80->f0x10_32;
                v163 = v80->f0x14_32;
                *(uint32_u *)&local_628[36] = v159;
                sub_1454b6000(&local_5ec, &local_5f0, v70, v162, v163, v161, v160, (uint32_t)v132);
                if (as_f32((uint32_t)v148) >= v80->f0x20_f32) {
                    v164 = v80->f0x24_f32 >= as_f32((uint32_t)v148);
                } else {
                    v164 = 0;
                }
                v165 = *(uint64_u *)&g_14ab4e7c0;
                v166 = as_f32(local_5ec);
                v167 = local_5f0;
                v168 = (uint64_t)(uint32_t)v165 * 0x5cdcfaa7 + (v165 >> 32);
                *(uint64_u *)&g_14ab4e7c0 = v168;
                v169 = (float)(int32_t)((uint32_t)v168 & 0x7fffff) * 1.1920929e-7f;
                v170 = *(uint8_t *)(v79 + 96);
                *(uint32_u *)&local_67c[76] = v80->f0xc_32;
                if (v170 == 1) {
                    v171 = (uint32_t)v145;
                    v172 = *(uint64_u *)&local_67c[52];
                    *(uint32_u *)local_6a4 = 0;
                    v173 = v_fmuladd32x4(v_shuffle32x4(v145, v145, 2, 2, 6, 6), v137, v_fmuladd32x4(v_shuffle32x4(v145, v145, 1, 1, 5, 5), v135, v_fmuladd32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v136, v140)));
                    if (v172 == 0 || (*(uint8_t *)*(uint64_u *)&local_5d8[160] & 1) == 0) {
                        local_338 = v173;
                        sub_145362640(&local_338, local_6a4);
                        v174 = *(float_u *)local_6a4;
                    } else {
                        *(uint128_t *)local_5d8 = v173;
                        *(ptr_u *)local_528 = local_6a4;
                        v175 = *(ptr_u *)&local_5d8[160];
                        *(uint64_u *)&local_5d8[16] = 0x3e4ccccd00000001;
                        *(uint128_u *)&local_5d8[24] = 0;
                        *(uint128_u *)&local_528[8] = 0;
                        *(uint128_u *)&local_528[24] = 0;
                        *(uint64_u *)&local_528[40] = 0;
                        sub_1453325c0(v175, local_5d8, local_528);
                        v174 = f32_max_x86(*(float_u *)local_6a4 - as_f32((uint32_t)v_shuffle64x2(v173, v173, 1, 2)), 0.0f);
                    }
                    *(float_u *)local_6a8 = v174;
                    *(uint8_t *)&local_67c[12] = v174 > 0.0f;
                }
                v176 = *(uint128_t *)&local_528[48];
                v177 = as_f32((uint32_t)*(uint128_t *)&local_4d8[16]);
                if (v80->f0x68_8 != 1) {
                    v178 = 0;
                    v179 = 0;
                    v180 = 0;
                } else {
                    v181 = *(uint8_t *)&local_67c[32];
                    if (*(uint8_t *)&local_67c[28] != 0) {
                        v180 = 0;
                        v178 = *(uint8_t *)&local_6a4[4];
                        v179 = v181;
                    } else if (*(uint8_t *)&local_67c[24] == 0 || local_6c1 == 0) {
                        if (v181 == 0) {
                            if (*(uint8_t *)&local_67c[12] == 0) {
                                v180 = 1;
                                v178 = *(uint8_t *)&local_6a4[4];
                                v179 = v181;
                            } else if (*(uint8_t *)&local_6a4[4] != 0) {
                                v180 = 0;
                                v178 = *(uint8_t *)&local_6a4[4];
                                v179 = v181;
                            } else {
                                v180 = 1;
                                v178 = *(uint8_t *)&local_6a4[4];
                                v179 = v181;
                            }
                        } else {
                            v180 = 0;
                            v178 = *(uint8_t *)&local_6a4[4];
                            v179 = v181;
                        }
                    } else {
                        v180 = 0;
                        v178 = *(uint8_t *)&local_6a4[4];
                        v179 = v181;
                    }
                }
                v182 = v4->f0x248_f32;
                *(uint64_u *)&local_6a4[4] = v124;
                v183 = v4->f0x250_8;
                *(uint32_u *)&local_67c[28] = v178;
                *(uint32_u *)&local_67c[32] = v179;
                v184 = (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v166), v176) | (uint32_t)v_fcmp_ugt32x4(v176, v167);
                v185 = sub_1455c66c0(v4, v176);
                if (!(v166 > v177)) {
                    if (((((v183 & 8) == 0) | (uint8_t)v185 | !(v182 > 0.0f) | v184) & 1) != 0) goto L_b124;
                } else if ((v184 & 1) != 0) goto L_b124;
                v186 = local_6b8;
                v187 = (uint64_t)v4 + (v186 >> 5 << 2) + 316;
                *(uint32_u *)v187 = (*(uint32_u *)v187 & ~((uint32_t)1 << ((uint32_t)v186 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v186 & 0x1f)) & -(int32_t)(*(float_u *)&local_67c[76] > v169));
            L_b124:
                if (*(uint8_t *)&local_6a4[20] == 0) {
                    v188 = (v180 | (uint8_t)v185) == 0;
                } else {
                    v188 = ((v184 | (~v164 | v180 | (uint8_t)v185)) & 1) == 0;
                }
                v76 = (struct s_1404184a0_46 *)local_6c0;
                if (v188) {
                    v70 = *(ptr_u *)&local_6a4[28];
                    v189 = (uint32_t)sub_144fb3c80(v70, *(uint32_u *)&local_6a4[16]);
                    *(uint32_u *)local_6a4 = v189;
                    v132 = local_6b8;
                    v190 = *(uint32_u *)v98;
                    if (v190 == 0) {
                        v191 = v189;
                    } else {
                        v192 = (uint32_t)sub_14010e490(v70, v190);
                        *(uint32_u *)local_6a4 = v192;
                        v191 = v192;
                    }
                    v193 = *(ptr_u *)(sub_144e25990(v70->f0x9c_32) + 24);
                    *(uint32_u *)&local_6a4[16] = v191;
                    *(ptr_u *)&local_468[24] = v193;
                    v194 = sub_1420156a0(v193, v191);
                    v195 = v75->f0x1_8;
                    local_6c1 = v194;
                    if (v195 != 1) {
                        v196 = *(ptr_u *)&local_6a4[4];
                        v197 = *(uint32_u *)&local_67c[36];
                        v198 = 0;
                    } else {
                        v196 = *(ptr_u *)&local_6a4[4];
                        if ((uint8_t)(v70->f0xfa_8 - 5) > 1) {
                            v197 = *(uint32_u *)&local_67c[36];
                            v198 = 0;
                        } else {
                            v199 = (struct s_14506ccf0_0 *)local_6c0;
                            if (v199 == NULL) {
                                v200 = 0;
                            } else {
                                *(ptr_u *)local_5d8 = local_528;
                                *(ptr_u *)&local_5d8[8] = (void *)sub_141f703c0;
                                *(ptr_u *)&local_5d8[16] = (void *)sub_140004380;
                                *(ptr_u *)&local_5d8[24] = (void *)sub_140004380;
                                v200 = sub_14506ccf0(v199, local_5d8);
                            }
                            v198 = (uint32_t)sub_144e8f130(v200, 0.0f, 1.0f);
                            v197 = *(uint32_u *)&local_67c[36];
                        }
                    }
                    v201 = v80->f0x54_f32;
                    v202 = *(ptr_u *)&local_67c[4];
                    if (!(v125 > 0.0f)) {
                        if (*(uint8_t *)&local_6a4[20] == 0) {
                            v203 = as_f32(v202->f0xdc_32);
                            v201 = f32_sqrt(f32_max_x86(v203, 0.0f));
                        }
                    } else if (v196 != NULL) {
                        v204 = *(float_u *)v196;
                        if (v204 > v125) {
                            v76 = (struct s_1404184a0_46 *)local_6c0;
                            goto continue_b130;
                        }
                        v205 = v204 + *(float_u *)&g_14abbef4c;
                        *(float_u *)v196 = v205;
                        v206 = v80->f0x54_f32 - v205;
                        v201 = f32_sqrt(f32_max_x86(v206, 0.0f));
                    }
                    v207 = v80->f0x44_32;
                    v208 = v80->f0x40_32;
                    v209 = local_6c2;
                    v210 = v80->f0x0_32;
                    *(uint64_u *)&local_6a4[20] = v210;
                    if (v209 == 0) {
                        v197 = *(uint128_t *)&local_468[96];
                    }
                    v211 = sub_144e8f130(v197, v208, v207);
                    v212 = sub_144e8f130(*(uint128_t *)&local_468[80], v208, v207);
                    if (*(uint32_u *)&local_6a4[20] != 10) {
                        v213 = *(uint128_t *)&local_468[112];
                        if (*(uint8_t *)&local_67c[12] != 0) {
                            v76 = (struct s_1404184a0_46 *)local_6c0;
                            goto continue_b130;
                        }
                        v214 = *(uint64_u *)&local_6a4[20];
                        *(float_u *)&local_67c[4] = v169;
                        v215 = v214 - 1;
                        if (v215 > 4) {
                            v216 = *(uint32_u *)&local_67c[68];
                            v217 = *(uint32_u *)local_6b0;
                            v218 = ((uint64_t)v215 & 0xffffffffffffff00) | 1;
                            if (*(uint32_u *)&local_6a4[20] != 6) {
                                *(uint32_u *)&local_6a4[4] = v218;
                                *(uint32_u *)local_6a8 = 0;
                            } else {
                                *(uint32_u *)local_6a8 = v218;
                                *(uint32_u *)&local_6a4[4] = v218;
                            }
                        } else {
                            v216 = *(uint32_u *)&local_67c[68];
                            if ((!f32_lessgreater(as_f32((uint32_t)v211), 0.0f) & !f32_unordered(as_f32((uint32_t)v211), 0.0f) & (local_6c2 ^ 1)) != 0) {
                                v76 = (struct s_1404184a0_46 *)local_6c0;
                                goto continue_b130;
                            }
                            *(uint32_u *)local_6a8 = 0;
                            *(uint32_u *)&local_6a4[4] = 0;
                            v217 = *(uint32_u *)local_6b0;
                        }
                    } else {
                        v213 = *(uint128_t *)&local_468[112];
                        if (*(uint8_t *)&local_67c[12] == 0) {
                            v76 = (struct s_1404184a0_46 *)local_6c0;
                            goto continue_b130;
                        }
                        if (*(float_u *)local_6a8 > 0.3f) {
                            v76 = (struct s_1404184a0_46 *)local_6c0;
                            goto continue_b130;
                        }
                        v219 = *(uint8_t *)&local_67c[28];
                        *(float_u *)&local_67c[4] = v169;
                        if (v219 != 0) {
                            v216 = v213;
                        } else {
                            v216 = 0x3f800000;
                        }
                        *(uint32_u *)local_6a8 = 0;
                        *(uint32_u *)&local_6a4[4] = (v210 & 0xffffffffffffff00) | 1;
                        *(uint32_u *)&local_67c[80] = 0;
                        v217 = *(uint32_u *)local_6b0;
                    }
                    if (v80->f0x48_8 == 1) {
                        v220 = v80->f0x4c_f32;
                        if (as_f32((uint32_t)v211) >= v220 && v220 > as_f32((uint32_t)v212)) {
                            sub_143d69da0(v4->f0x8_64);
                        }
                    }
                    if (v217 != *(uint32_u *)&local_6a4[16]) {
                        v145 = v87;
                    } else {
                        v221 = *(ptr_u *)&local_468[24];
                        v222 = *(uint128_t *)local_4d8;
                        *(uint32_u *)local_67c = 0xffffffff;
                        *(uint128_t *)local_628 = v145;
                        sub_145066270(sub_144e25940(v221->f0x170_64, v221->f0x1a0_64), local_4e8, v217);
                        v223 = *(uint32_u *)&local_4e8[12];
                        v224 = *(uint32_u *)local_4e8;
                        v225 = *(uint32_u *)&local_4e8[4];
                        v226 = *(uint32_u *)&local_4e8[8];
                        v227 = v222 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v228 = v_shuffle32x4(v227, v222, 0, 5, 2, 7);
                        v229 = v_shuffle32x4(v227, v222, 4, 1, 2, 7);
                        *(uint128_t *)local_4d8 = v_fmuladd32x4(v_shuffle32x4(v226, v226, 0, 0, 0, 0), v_shuffle32x4(v229, v229, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v225, v225, 0, 0, 0, 0), v_shuffle64x2(v222, v227, 1, 2), v_fmuladd32x4(v_shuffle32x4(v224, v224, 0, 0, 0, 0), v_shuffle32x4(v228, v228, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v223, v223, 0, 0, 0, 0), v222))));
                        v217 = 0xffffffff;
                    }
                    v230 = *(uint32_u *)&local_67c[72];
                    v231 = *(uint32_u *)(v79 + 52);
                    v76 = (struct s_1404184a0_46 *)local_6c0;
                    v232 = (struct s_1404184a0_53 *)sub_14515d910(v70->f0x9c_32);
                    *(uint32_u *)local_6b0 = v217;
                    if (v232 != NULL && *(uint8_t *)(v79 + 97) == 1) {
                        v233 = v232->f0x94_32;
                        if (v233 >= 1) {
                            v234 = (void *)v232->f0x98_64;
                            *(uint64_u *)&local_67c[12] = v233;
                            *(ptr_u *)&local_67c[36] = v234;
                            v235 = 0;
                            v236 = v233;
                            do {
                                v237 = *(ptr_u *)(v234 + (v235 << 3));
                                if (v237 == NULL) goto continue_b185;
                                v238 = v237->f0xc14_32;
                                if (v238 < 1) goto continue_b185;
                                v239 = (void *)v237 + 3072;
                                v240 = 0;
                                for (;;) {
                                    v241 = sub_144e2a4e0(v239, v240);
                                    if ((uint32_t)v241 == *(uint32_u *)local_6b0) {
                                        v231 = (uint32_t)sub_14095b350(v237->f0x1284_32, 0);
                                        break;
                                    }
                                    v242 = v240 + 1;
                                    if ((uint32_t)v238 == v242) break;
                                    v240 = v242;
                                }
                                v236 = *(uint64_u *)&local_67c[12];
                                v234 = *(ptr_u *)&local_67c[36];
                                v76 = (struct s_1404184a0_46 *)local_6c0;
                                v70 = *(ptr_u *)&local_6a4[28];
                            continue_b185:
                                v235 = v235 + 1;
                            } while (v235 != v236);
                        }
                    }
                    v243 = v70->f0x30_8;
                    v244 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v243 << 3));
                    v132 = local_6b8;
                    v245 = *(uint128_t *)local_468;
                    v246 = (uint32_t)(((uint64_t)v70 - v244->f0x0_64) / v244->f0x8_32) & 0x1ffff;
                    v247 = *(uint32_u *)local_6b0;
                    v248 = *(uint8_t *)&local_67c[32];
                    *(uint32_u *)local_5d8 = (((uint32_t)v243 & 0x1f) << 17) | v246 | ((*(uint32_u *)(v244->f0x28_64 + ((uint64_t)v246 << 2)) << 5) & 0xffc00000);
                    *(uint32_u *)&local_5d8[4] = 0;
                    *(uint64_u *)&local_5d8[8] = 0;
                    *(uint64_u *)&local_5d8[16] = v132;
                    v249 = (void *)(v79 + 4);
                    *(uint32_u *)&local_5d8[24] = *(uint32_u *)v249;
                    *(ptr_u *)&local_5d8[32] = v70;
                    *(uint32_u *)&local_5d8[40] = v247;
                    *(uint128_t *)&local_5d8[48] = v245;
                    *(uint128_t *)&local_5d8[64] = *(uint128_t *)local_628;
                    *(uint128_t *)&local_5d8[80] = *(uint128_t *)local_4d8;
                    *(uint32_u *)&local_5d8[96] = v231;
                    v250 = v248 != 0;
                    v251 = v_shuffle32x4(v213, v213, 1, 1, 3, 3);
                    if (v250) {
                        v252 = v251;
                    } else {
                        v252 = v216;
                    }
                    v75 = *(ptr_u *)&local_67c[44];
                    *(uint32_u *)&local_5d8[104] = v252;
                    if (!v250) {
                        v251 = *(uint32_u *)&local_67c[80];
                    }
                    *(uint32_u *)&local_5d8[108] = v251;
                    v253 = *(uint32_u *)&local_6a4[16];
                    *(uint32_u *)&local_5d8[100] = *(uint32_u *)&local_628[32];
                    *(uint32_u *)&local_5d8[116] = v230;
                    if (v253 == -1) {
                        v254 = 0;
                    } else {
                        v254 = 0x3f800000;
                    }
                    if (local_6c1 != 0) {
                        v254 = 0;
                    }
                    *(uint32_u *)&local_5d8[120] = v254;
                    *(uint32_u *)&local_5d8[112] = v211;
                    *(uint32_u *)&local_5d8[124] = v198;
                    v255 = *(uint32_u *)&local_628[44];
                    v256 = *(uint32_u *)&local_628[40];
                    *(float_u *)&local_5d8[128] = v201 / v80->f0x54_f32;
                    *(uint32_u *)&local_5d8[132] = v255;
                    v257 = *(uint32_u *)&local_628[36];
                    *(uint32_u *)&local_5d8[136] = v256;
                    *(uint32_u *)&local_5d8[140] = v257;
                    *(uint8_t *)&local_5d8[144] = *(uint8_t *)(v79 + 56);
                    v258 = v80->f0x8_32;
                    if (v258 <= 8) {
                        switch ((uint64_t)v258) {
                        case 0:
                            if (!((*(uint32_u *)((void *)v4 + ((uint64_t)((uint32_t)v132 >> 5) << 2) + 316) >> ((uint32_t)v132 & 0x1f)) & 1)) goto L_b217;
                            sub_141733ad0(local_5d8);
                            goto L_b217;
                        case 1:
                            v259 = 1;
                            break;
                        case 2:
                            v260 = v80->f0x4_32;
                            v261 = v_fcmp_olt32x4(v260, *(uint128_u *)&local_528[48]);
                            v262 = v_fcmp_ole32x4(*(uint128_t *)&local_4d8[16], v260);
                            v263 = v261 & v262;
                            v259 = (uint8_t)v263 & 1;
                            break;
                        case 3:
                            v264 = v80->f0x4_32;
                            v265 = *(uint128_t *)&local_528[48];
                            v266 = v_fcmp_olt32x4(v264, *(uint128_u *)&local_4d8[16]);
                            v267 = v_fcmp_ole32x4(v265, v264);
                            v268 = v267 & v266;
                            v259 = (uint8_t)v268 & 1;
                            break;
                        case 4:
                            v269 = v80->f0x4_32;
                            v270 = v_fcmp_olt32x4(v269, *(uint128_u *)&local_4d8[32]);
                            v271 = v_fcmp_ole32x4(*(uint128_t *)&local_468[64], v269);
                            v272 = v270 & v271;
                            v259 = (uint8_t)v272 & 1;
                            break;
                        case 5:
                            v273 = v80->f0x4_32;
                            v274 = *(uint128_t *)&local_4d8[32];
                            v275 = v_fcmp_olt32x4(v273, *(uint128_u *)&local_468[64]);
                            v276 = v_fcmp_ole32x4(v274, v273);
                            v277 = v276 & v275;
                            v259 = (uint8_t)v277 & 1;
                            break;
                        case 6:
                            v278 = v80->f0x4_32;
                            v279 = v_fcmp_olt32x4(v278, *(uint128_u *)&local_468[96]);
                            v280 = v_fcmp_ole32x4(*(uint128_t *)&local_468[80], v278);
                            v281 = v279 & v280;
                            v259 = (uint8_t)v281 & 1;
                            break;
                        case 7:
                            v259 = *(uint32_u *)&local_628[52];
                            break;
                        case 8:
                            v259 = *(uint32_u *)&local_67c[24];
                            break;
                        default:
                            __unreachable();
                        }
                        if (v259 != 0) {
                            if (*(float_u *)&local_67c[76] > *(float_u *)&local_67c[4]) {
                                sub_143390840(local_5d8);
                                sub_143390950(local_5e8, local_528, local_6a4);
                                v282 = *(uint32_u *)&local_528[12];
                                v283 = *(ptr_u *)local_528;
                                v284 = v282 >> 4;
                                v285 = (uint64_t)(v282 & 0xf) * 3;
                                if (*(uint8_t *)&local_528[16] == 1) {
                                    v286 = (v285 << 4) + (v284 * 784 + (uint64_t)v283);
                                    *(uint32_u *)(v286 + 16) = *(uint32_u *)&local_6a4[16];
                                    *(uint128_t *)(v286 + 32) = 0;
                                    *(uint32_u *)(v286 + 48) = 0;
                                }
                                v287 = (v285 << 4) + ((uint64_t)v283 + v284 * 784);
                                v288 = (void *)(v287 + 32);
                                v289 = (void *)(v287 + 48);
                                *(float_u *)v289 = f32_max_x86(*(float_u *)v289, *(float_u *)(v79 + 60));
                                v290 = (void *)(v79 + 64);
                                v291 = *(uint128_t *)v290;
                                v292 = (void *)(v79 + 80);
                                v293 = *(uint128_t *)v292;
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v291, v293)) & 7) != 0) {
                                    v294 = *(uint64_u *)&g_14ab4e7c0;
                                    v295 = (uint64_t)(uint32_t)v294 * 0x5cdcfaa7 + (v294 >> 32);
                                    *(uint64_u *)&g_14ab4e7c0 = v295;
                                    v296 = v_shuffle32x4(v293, *(uint128_u *)v292, 4, 5, 2, 3);
                                    v297 = v_shuffle32x4(v291, *(uint128_u *)v290, 4, 5, 2, 3);
                                    v298 = (uint64_t)(uint32_t)v295 * 0x5cdcfaa7 + (v295 >> 32);
                                    v299 = v_shuffle32x4(v_shuffle32x4(v296, v296, 0, 1, 6, 4), (uint128_t)*(uint32_u *)(v79 + 84), 0, 4, 2, 3);
                                    v300 = v_shuffle32x4(v_shuffle32x4(v297, v297, 0, 1, 6, 4), (uint128_t)*(uint32_u *)(v79 + 68), 0, 4, 2, 3);
                                    v301 = (uint64_t)(uint32_t)v298 * 0x5cdcfaa7 + (v298 >> 32);
                                    *(uint64_u *)&g_14ab4e7c0 = v301;
                                    v302 = v_sitof32x4(insert128(insert128((uint128_t)(uint32_t)v301, (uint32_t)v298, 32, 32), (uint32_t)v295, 64, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff));
                                    v303 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v302, v302, 0, 1, 6, 4), v_fmul32x4(v_fsub32x4(v299, v300), u128(0x3400000034000000, 0x3400000034000000)), v300), *(uint128_u *)v288);
                                    *(uint128_t *)v288 = v303;
                                } else {
                                    v304 = v_fadd32x4(v291, *(uint128_u *)v288);
                                    *(uint128_t *)v288 = v304;
                                }
                            }
                        }
                    }
                L_b217:
                    if (*(uint8_t *)&local_6a4[4] == 0) {
                        v305 = *(uint128_t *)local_5d8;
                        *(uint64_u *)&local_358[16] = *(uint64_u *)&local_5d8[16];
                        *(uint128_t *)local_358 = v305;
                        v306 = (struct s_1404184a0_56 *)sub_1452327e0(local_358);
                        if (v306 != NULL) {
                            if (sub_144e40400(v306->f0x18_32) != 0) {
                                v307 = (void *)sub_14506c3d0(v70->f0x9c_32);
                                if (v307 != NULL) {
                                    if (sub_1403649f0(v307) != 0) {
                                        v308 = *(uint128_t *)((void *)v70 + 112);
                                        v309 = (uint32_t)v145;
                                        v310 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v308, v308, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v311 = v_fmuladd32x4(v_shuffle32x4(v145, v145, 2, 2, 6, 6), *(uint128_u *)((void *)v70 + 96), v_fmuladd32x4(v_shuffle32x4(v145, v145, 1, 1, 5, 5), *(uint128_u *)((void *)v70 + 80), v_fmuladd32x4(v_shuffle32x4(v309, v309, 0, 0, 0, 0), *(uint128_u *)((void *)v70 + 64), v_fmuladd32x4(v_shuffle64x2(v310, v310, 1, 3), 0x4200000042000000, v308))));
                                        local_3c8 = v311;
                                        if ((uint8_t)sub_1410cd200(v70, &local_3c8) != 0) {
                                            local_368 = v311;
                                            v312 = sub_145232960(local_5d8, 24);
                                            sub_144552500(v70, *(uint32_u *)local_6b0, v312, &local_368, (uint32_t)v211, (uint32_t)*(uint64_u *)&local_6a4[20], 0);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (*(uint8_t *)local_6a8 == 0) goto continue_b130;
                    v313 = *(uint32_u *)v249;
                    *(float_u *)&local_6a4[36] = f32_max_x86(as_f32((uint32_t)v216), *(float_u *)&local_6a4[36]);
                    sub_144534d50(v70, v313, v216);
                    goto continue_b130;
                }
                v70 = *(ptr_u *)&local_6a4[28];
            }
        L_b129:
            v132 = local_6b8;
        continue_b130:
            v314 = v75->f0x18_32;
            v78 = v132 + 1;
            if (v78 >= (uint16_t)((uint16_t)v314 > 31 ? 32 : v314)) goto L_b230;
        }
        v315 = *(uint32_u *)local_5e8;
        v316 = *(ptr_u *)&local_5e8[8];
        goto L_b316;
    }
    *(uint32_u *)&local_6a4[36] = 0;
L_b230:
    v4->f0x24c_32 = *(uint32_u *)&local_6a4[36];
    if (v75->f0x28_16 != 0) {
        local_6c0 = *(uint64_u *)&local_67c[52] + 16;
        v317 = 0;
        do {
            v318 = v75->f0x20_64 + (v317 << 7);
            v319 = *(uint32_u *)(v318 + 8);
            *(uint32_u *)local_6b0 = v319;
            v320 = sub_14010e490(v70, v319);
            v321 = *(uint32_u *)(v318 + 4);
            v322 = v4->f0x74_32;
            v323 = v322 == v321;
            if (v322 != v321) {
                v324 = 0;
                v325 = 0;
                v326 = 0;
                v327 = 0;
                v328 = 0;
                v329 = 0;
                v330 = 0;
                v331 = 0;
                v332 = 0;
            } else {
                if (v4->f0x6c_8 == 0) {
                    v324 = v4->f0x6b_8;
                } else {
                    v324 = 0;
                }
                if (v4->f0x70_8 == 0) {
                    v325 = v4->f0x6f_8;
                } else {
                    v325 = 0;
                }
                v326 = v4->f0x6d_8;
                v327 = v4->f0x6e_8;
                v328 = v4->f0x54_32;
                v329 = v4->f0x4c_32;
                v330 = v4->f0x40_32;
                v331 = v4->f0x3c_32;
                v332 = v321;
            }
            if (v4->f0xb4_32 == v321) {
                if (v4->f0xac_8 == 0) {
                    v324 = (v324 & 0xffffffffffffff00) | v4->f0xab_8;
                } else {
                    v324 = 0;
                }
                if (v4->f0xb0_8 == 0) {
                    v325 = (v325 & 0xffffffffffffff00) | v4->f0xaf_8;
                } else {
                    v325 = 0;
                }
                v326 = v4->f0xad_8;
                v327 = v4->f0xae_8;
                v323 = 1;
                v328 = v4->f0x94_32;
                v329 = v4->f0x8c_32;
                v330 = v4->f0x80_32;
                v331 = v4->f0x7c_32;
                v332 = v321;
            }
            if (v4->f0xf4_32 == v321) {
                if (v4->f0xec_8 == 0) {
                    v324 = (v324 & 0xffffffffffffff00) | v4->f0xeb_8;
                } else {
                    v324 = 0;
                }
                if (v4->f0xf0_8 == 0) {
                    v325 = (v325 & 0xffffffffffffff00) | v4->f0xef_8;
                } else {
                    v325 = 0;
                }
                v326 = v4->f0xed_8;
                v327 = v4->f0xee_8;
                v323 = 1;
                v328 = v4->f0xd4_32;
                v329 = v4->f0xcc_32;
                v330 = v4->f0xc0_32;
                v331 = v4->f0xbc_32;
                v332 = v321;
            }
            if (v4->f0x134_32 == v321) {
                if (v4->f0x12c_8 == 0) {
                    v324 = (v324 & 0xffffffffffffff00) | v4->f0x12b_8;
                } else {
                    v324 = 0;
                }
                if (v4->f0x130_8 == 0) {
                    v325 = (v325 & 0xffffffffffffff00) | v4->f0x12f_8;
                } else {
                    v325 = 0;
                }
                v323 = 1;
                v328 = v4->f0x114_32;
                v329 = v4->f0x10c_32;
                v330 = v4->f0x100_32;
                v331 = v4->f0xfc_32;
                v332 = v321;
                v327 = v4->f0x12e_8;
                v326 = v4->f0x12d_8;
            }
            if ((uint32_t)v320 == -1 || v323 == 0) goto continue_b291;
            v333 = *(uint32_u *)(v318 + 32) - 2;
            if (v333 > 6) {
                v334 = *(uint64_u *)&local_67c[60];
                v335 = 0;
            } else {
                v334 = *(uint64_u *)&local_67c[60];
                switch ((uint64_t)v333) {
                case 0:
                    v336 = *(uint32_u *)(v318 + 36);
                    v337 = v_fcmp_olt32x4(v336, v331);
                    v338 = v_fcmp_ole32x4(v330, v336);
                    v339 = v337 & v338;
                    v335 = (uint8_t)v339 & 1;
                    break;
                case 1: case 2: case 3:
                    v335 = 0;
                    break;
                case 4:
                    v340 = *(uint32_u *)(v318 + 36);
                    v341 = v_fcmp_olt32x4(v340, v329);
                    v342 = v_fcmp_ole32x4(v328, v340);
                    v343 = v341 & v342;
                    v335 = (uint8_t)v343 & 1;
                    break;
                case 5:
                    v335 = v324;
                    break;
                case 6:
                    v335 = v325;
                    break;
                default:
                    __unreachable();
                }
            }
            local_6b8 = v325;
            v344 = (struct s_1404184a0_57 *)sub_143d69e90(v4, v334, v332);
            sub_14053fbe0(v344, local_5d8);
            v345 = *(uint128_t *)&local_5d8[48];
            v346 = *(uint32_u *)local_6b0;
            v347 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v345, v345, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v348 = v_fmuladd32x4(v_shuffle64x2(v347, v347, 1, 3), 0x4200000042000000, v345);
            if (v346 != 0) {
                v349 = *(uint128_t *)(v318 + 16);
                sub_140057c80(local_5d8, *(uint64_u *)&local_6a4[28], v346, 0, 0);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_5d8)) & 7) != 0) {
                    v348 = v_fadd32x4(v349, *(uint128_u *)&local_5d8[48]);
                }
            }
            if (*(uint64_u *)&local_67c[52] == 0 || (*(uint8_t *)local_6c0 & 1) == 0) {
                local_378 = v348;
                sub_145362640(&local_378, local_528);
                v350 = *(float_u *)local_528;
            } else {
                *(uint128_t *)local_5d8 = v348;
                *(ptr_u *)local_4a8 = local_528;
                v351 = (struct s_1453325c0_0 *)local_6c0;
                *(uint64_u *)&local_5d8[16] = 0x3e4ccccd00000001;
                *(uint128_u *)&local_5d8[24] = 0;
                *(uint128_u *)&local_4a8[8] = 0;
                *(uint128_u *)&local_4a8[24] = 0;
                *(uint64_u *)&local_4a8[40] = 0;
                sub_1453325c0(v351, local_5d8, local_4a8);
                v352 = f32_max_x86(*(float_u *)local_528 - as_f32((uint32_t)v_shuffle64x2(v348, v348, 1, 2)), 0.0f);
                *(float_u *)local_528 = v352;
                v350 = v352;
            }
            v353 = local_6b8;
            if (v350 > 0.0f || v335 == 0 || (*(uint8_t *)(v318 + 100) == 1 && v326 == 0 && v353 != 0 && v327 == 0)) {
                v70 = *(ptr_u *)&local_6a4[28];
            } else {
                v354 = *(uint32_u *)(v318 + 44);
                v355 = *(uint32_u *)v318;
                v356 = *(uint32_u *)(v318 + 48);
                v357 = sub_1452c8460(v344);
                v70 = *(ptr_u *)&local_6a4[28];
                v358 = (uint32_t)sub_144fb3c80(v70, (uint32_t)v357);
                *(uint32_u *)local_628 = v358;
                v359 = *(uint32_u *)(v318 + 96);
                if (v359 == 0) {
                    v360 = v358;
                } else {
                    v361 = (uint32_t)sub_14010e490(v70, v359);
                    *(uint32_u *)local_628 = v361;
                    v360 = v361;
                }
                sub_143390950(local_5e8, local_5d8, local_628);
                v362 = *(uint32_u *)&local_5d8[12];
                v363 = *(ptr_u *)local_5d8;
                v364 = v362 >> 4;
                v365 = (uint64_t)(v362 & 0xf) * 3;
                if (*(uint8_t *)&local_5d8[16] == 1) {
                    v366 = (v365 << 4) + (v364 * 784 + (uint64_t)v363);
                    *(uint32_u *)(v366 + 16) = v360;
                    *(uint128_t *)(v366 + 32) = 0;
                    *(uint32_u *)(v366 + 48) = 0;
                }
                v367 = (v365 << 4) + ((uint64_t)v363 + v364 * 784);
                v368 = (void *)(v367 + 32);
                v369 = (void *)(v367 + 48);
                *(float_u *)v369 = f32_max_x86(*(float_u *)v369, *(float_u *)(v318 + 52));
                v370 = (void *)(v318 + 64);
                v371 = *(uint128_t *)v370;
                v372 = (void *)(v318 + 80);
                v373 = *(uint128_t *)v372;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v371, v373)) & 7) != 0) {
                    v374 = *(uint64_u *)&g_14ab4e7c0;
                    v375 = (uint64_t)(uint32_t)v374 * 0x5cdcfaa7 + (v374 >> 32);
                    *(uint64_u *)&g_14ab4e7c0 = v375;
                    v376 = v_shuffle32x4(v373, *(uint128_u *)v372, 4, 5, 2, 3);
                    v377 = v_shuffle32x4(v371, *(uint128_u *)v370, 4, 5, 2, 3);
                    v378 = (uint64_t)(uint32_t)v375 * 0x5cdcfaa7 + (v375 >> 32);
                    v379 = v_shuffle32x4(v_shuffle32x4(v376, v376, 0, 1, 6, 4), (uint128_t)*(uint32_u *)(v318 + 84), 0, 4, 2, 3);
                    v380 = v_shuffle32x4(v_shuffle32x4(v377, v377, 0, 1, 6, 4), (uint128_t)*(uint32_u *)(v318 + 68), 0, 4, 2, 3);
                    v381 = (uint64_t)(uint32_t)v378 * 0x5cdcfaa7 + (v378 >> 32);
                    *(uint64_u *)&g_14ab4e7c0 = v381;
                    v382 = v_sitof32x4(insert128(insert128((uint128_t)(uint32_t)v381, (uint32_t)v378, 32, 32), (uint32_t)v375, 64, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff));
                    v383 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v382, v382, 0, 1, 6, 4), v_fmul32x4(u128(0x3400000034000000, 0x3400000034000000), v_fsub32x4(v379, v380)), v380), *(uint128_u *)v368);
                } else {
                    v383 = v_fadd32x4(v371, *(uint128_u *)v368);
                }
                *(uint128_t *)v368 = v383;
                if (v344->f0x8_64 == 0 || v344->f0x10_64 == 0) goto continue_b291;
                v384 = *(uint16_u *)(v318 + 112);
                if (v384 != 0) {
                    v385 = *(ptr_u *)(v318 + 104);
                    v386 = (uint32_t)v384 << 3;
                    v387 = *(uint64_u *)&g_14ab4e7c0;
                    v388 = 0;
                    do {
                        v387 = (uint64_t)(uint32_t)v387 * 0x5cdcfaa7 + (v387 >> 32);
                        *(uint64_u *)&g_14ab4e7c0 = v387;
                        v389 = v385 + v388;
                        if (*(float_u *)(v389 + 4) > 1.1920929e-7f * (float)(int32_t)((uint32_t)v387 & 0x7fffff)) {
                            sub_142b895b0(v70, *(uint32_u *)v389);
                            v387 = *(uint64_u *)&g_14ab4e7c0;
                        }
                        v388 = v388 + 8;
                    } while (v386 != v388);
                }
                if ((*(uint8_t *)(*(uint64_u *)&local_67c[60] + 17) & 2) == 0) {
                    v390 = *(uint32_u *)local_6b0;
                    *(ptr_u *)local_5d8 = v70;
                    *(uint128_t *)&local_5d8[16] = v348;
                    *(uint32_u *)&local_5d8[32] = v355;
                    *(uint32_u *)&local_5d8[36] = v354;
                    *(ptr_u *)local_4a8 = local_5d8;
                    *(ptr_u *)&local_4a8[8] = (void *)sub_143390cc0;
                    *(ptr_u *)&local_4a8[16] = (void *)sub_1405591b0;
                    *(ptr_u *)&local_4a8[24] = (void *)sub_140004380;
                    *(uint32_u *)&local_5d8[40] = v390;
                    *(uint32_u *)&local_5d8[44] = v356;
                    sub_1402e5b80(4, local_4a8);
                }
            }
        continue_b291:
            v75 = *(ptr_u *)&local_67c[44];
            v317 = v317 + 1;
            v391 = v75->f0x28_32;
        } while (v317 < (uint16_t)((uint16_t)v391 > 7 ? 8 : v391));
    }
    v392 = *(uint32_u *)local_5e8;
    v316 = *(ptr_u *)&local_5e8[8];
    v393 = v392 << 4;
    if (v393 == 0) {
        v394 = 0;
    } else {
        v394 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v316 + (uint64_t)(v394 >> 4) * 784 + (v394 & 0xf)))) break;
            v395 = v394 + 1;
            if (v393 == v395) {
                v394 = v393;
                break;
            }
            v394 = v395;
        }
    }
    v396 = (uint64_t)(v392 & 0xfffffff) * 784;
    v397 = (uint64_t)(v394 >> 4) * 784 + (v394 & 0xf) * 48;
    if (v397 != v396) {
        v398 = v396 + 16;
        v399 = v397 + 16;
        do {
            v400 = v316 + v399;
            v401 = *(float_u *)(v400 + 32);
            if (v401 > 0.0f) {
                v402 = *(uint128_t *)(v400 + 16);
                v403 = *(uint32_u *)v400;
                v404 = (struct s_1404184a0_60 *)sub_144f1bf10(*(uint32_u *)(*(uint64_u *)&local_6a4[28] + 156));
                if (v404 != NULL) {
                    v405 = (struct s_1404184a0_61 *)sub_144ed5cb0(v404->f0x24_32, v404->f0x30_64, v403);
                    if (v405 != NULL) {
                        v406 = *(float_u *)(v405->f0x8_64 + 8);
                        if (!(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v406 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v406)), 0, 32))) > *(float_u *)&g_149e494e4)) {
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v402, 0)) & 7) != 0) {
                                v407 = v_shuffle32x4(v_fmul32x4(v402, v402), 0, 0, 1, 2, 7);
                                v408 = v_fadd32x4(v_shuffle32x4(v407, v407, 0, 2, 4, 6), v_shuffle32x4(v407, v407, 1, 3, 5, 7));
                                v409 = v_fadd32x4(v_shuffle32x4(v408, v408, 0, 2, 4, 6), v_shuffle32x4(v408, v408, 1, 3, 5, 7));
                                local_388 = v_fcmp_olt32x4(0, v409) & v_fmul32x4(v402, rsqrtps(v409));
                                sub_1406becb0(v405, &local_388);
                            }
                            sub_1458025a0(v405, v401, 0);
                        }
                    }
                }
            }
            if (v394 == v393) {
                v410 = v393;
                goto continue_b368;
            }
            v410 = v394 + 1;
            for (;;) {
                v411 = v410 == v393;
                if (v410 >= v393) {
                    if (v411) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v316 + (uint64_t)(v410 >> 4) * 784 + (v410 & 0xf)))) goto continue_b368;
                v410 = v410 + 1;
            }
            v410 = v393;
        continue_b368:
            v399 = (uint64_t)(v410 >> 4) * 784 + (v410 & 0xf) * 48 + 16;
            v394 = v410;
        } while (v399 != v398);
        v315 = v392;
    } else {
        v315 = v392;
    }
L_b316:
    if (v315 != 0) {
        v412 = (uint64_t)v315 * 784;
        v413 = 0;
        do {
            v414 = v316 + v413;
            if (!sub_overflow_s8(0, *(uint8_t *)v414)) {
                *(uint8_t *)v414 = 128;
            }
            v415 = v414 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v415)) {
                *(uint8_t *)v415 = 128;
            }
            v416 = v414 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v416)) {
                *(uint8_t *)v416 = 128;
            }
            v417 = v414 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v417)) {
                *(uint8_t *)v417 = 128;
            }
            v418 = v414 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v418)) {
                *(uint8_t *)v418 = 128;
            }
            v419 = v414 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v419)) {
                *(uint8_t *)v419 = 128;
            }
            v420 = v414 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v420)) {
                *(uint8_t *)v420 = 128;
            }
            v421 = v414 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v421)) {
                *(uint8_t *)v421 = 128;
            }
            v422 = v414 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v422)) {
                *(uint8_t *)v422 = 128;
            }
            v423 = v414 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v423)) {
                *(uint8_t *)v423 = 128;
            }
            v424 = v414 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v424)) {
                *(uint8_t *)v424 = 128;
            }
            v425 = v414 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v425)) {
                *(uint8_t *)v425 = 128;
            }
            v426 = v414 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v426)) {
                *(uint8_t *)v426 = 128;
            }
            v427 = v414 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v427)) {
                *(uint8_t *)v427 = 128;
            }
            v428 = v414 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v428)) {
                *(uint8_t *)v428 = 128;
            }
            v429 = v414 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v429)) {
                *(uint8_t *)v429 = 128;
            }
            v413 = v413 + 784;
        } while (v412 != v413);
    }
    if (v316 != NULL) {
        sub_144d9c130(v316);
    }
    *(uint32_u *)&local_2f8[4] = 0;
    v430 = *(uint64_u *)&local_2f8[8];
    if ((uint64_t)local_2e8 != v430 && v430 != 0) {
        sub_144d9c130(v430);
    }
    return;
}
