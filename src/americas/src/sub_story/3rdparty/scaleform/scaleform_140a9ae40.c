#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ae40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96700.h"
#include "americas/src/sub_story/game/task/ai_141198570.h"
#include "americas/src/sub_story/game/task/ai_143a69fc0.h"
#include "americas/src/sub_story/game/task/ai_143a8a380.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f9a0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/scene/scene_144ed9fc0.h"
#include "americas/src/sub_story/game/audio/audio_144ee78d0.h"
#include "americas/src/sub_story/game/audio/audio_144f28d00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e360.h"
#include "americas/src/sub_story/game/physics/physics_144f600c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/task/ai_14521dcb0.h"
#include "americas/src/sub_story/game/task/ai_14530f2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145336cb0.h"
#include "americas/src/sub_story/game/task/ai_145361c50.h"
#include "americas/src/sub_story/game/peds/peds_1453a49b0.h"
#include "americas/src/sub_story/game/scene/scene_14542c550.h"
#include "americas/src/sub_story/game/physics/physics_145518aa0.h"
#include "americas/src/sub_story/game/task/ai_1455c43f0.h"
#include "americas/src/sub_story/game/task/ai_1455c44e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb57a0.h"

void sub_140a9ae40(struct s_140a9ae40_0 *a1, uint8_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v5, v6, v13, v27, v28, v29, v30, v32, v33, v34, v40, v42, v48, v49, v50, v51, v53, v54,
        v55, v56, v62, v65, v66, v82, v83, v89, v90, v91, v92, v107, v112, v119, v124, v127, v128, v129,
        v130, v131, v137, v138, v139, v140, v143, v147, v149, v150, v151, v152, v155, v156, v157, v158,
        v159, v160, v215, v216, v219, v227, v229, v235, v236, v237, v238, v240, v241, v242, v243, v249,
        v252, v253, v258, v270, v276, v287, v288, v289, v290, v300, v304, v307, v318, v323, v326, v327,
        v328, v329, v330, v333, v339, v341, v347, v348, v349, v350, v352, v353, v354, v355, v361, v364,
        v365, v370, v382, v384, v385, v386, v388, v389, v390, v391, v401, v405, v408, v419, v424, v427,
        v428, v429, v430, v431, v433, v435, v437, v438, v439;
    struct s_140a9ae40_33 *v2;
    struct s_140a9ae40_35 *v3;
    struct s_140a9ae40_36 *v4, *v22;
    uint16_t v7, v26, v39, v41, v44, v47, v60, v63, v117, v122, v125, v126, v146, v226, v228, v231, v234,
        v247, v250, v316, v321, v324, v325, v338, v340, v343, v346, v359, v362, v417, v422, v425, v426;
    uint128_t v8, v9, v10, v14, v15, v16, v17, v19, v21, v84, v85, v86, v87, v162, v167, v168, v169, v170,
        v174, v175, v176, v178, v179, v181, v182, v187, v193, v196, v199, v201, v206, v208, v209, v212,
        v214, v277, v278, v282, v284, v440, v441;
    uint32_t v11, v12, v31, v38, v43, v58, v59, v68, v69, v71, v73, v75, v93, v94, v95, v96, v98, v99,
        v105, v115, v116, v141, v144, v145, v148, v184, v220, v230, v245, v246, v255, v256, v259, v261,
        v263, v274, v281, v283, v291, v292, v293, v294, v296, v297, v305, v314, v315, v342, v357, v358,
        v367, v368, v371, v373, v375, v392, v393, v394, v395, v397, v398, v406, v415, v416;
    float v18, v20, v180, v183, v185, v186, v188, v189, v190, v191, v192, v194, v195, v197, v198, v200,
        v202, v203, v204, v205, v207, v210, v211, v213, v279, v280;
    uint8_t v23, v24, v35, v37, v46, v88, v113, v114, v120, v121, v133, v134, v135, v136, v154, v217,
        v222, v224, v233, v272, v286, v312, v313, v319, v320, v332, v334, v336, v345, v387, v413, v414,
        v420, v421;
    struct s_140a9ae40_37 *v25;
    struct s_140a9ae40_40 *v36;
    bool v45, v52, v57, v61, v64, v70, v72, v77, v81, v97, v103, v106, v108, v111, v118, v123, v132, v177,
        v218, v225, v232, v239, v244, v248, v251, v257, v260, v265, v269, v295, v302, v306, v308, v311,
        v317, v322, v331, v337, v344, v351, v356, v360, v363, v369, v372, v377, v381, v396, v403, v407,
        v409, v412, v418, v423, v432;
    void *v67, *v100, *v104, *v164, *v171, *v254, *v298, *v303, *v366, *v399, *v404, *v436;
    int64_t v74, v76, v78, v79, v80, v101, v102, v109, v110, v262, v264, v266, v267, v268, v299, v301,
        v309, v310, v374, v376, v378, v379, v380, v400, v402, v410, v411;
    struct s_140a9ae40_43 *v142;
    struct s_140a9ae40_42 *v153;
    struct s_145026220_0 *v161;
    struct s_144fbdf60_0 *v163;
    v256_t v165, v166, v172, v173;
    struct s_140a9ae40_39 *v221;
    struct s_140a9ae40_45 *v223;
    struct s_140a9ae40_46 *v271;
    struct s_140251fc0_1 *v273;
    struct s_140a9ae40_47 *v275;
    struct s_140a9ae40_48 *v285;
    struct s_140a9ae40_51 *v335;
    struct s_140a9ae40_52 *v383;
    struct s_140a9ae40_55 *v434;
    uint64_t local_208;
    uint32_t local_1fc;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[8];
    uint8_t local_1e0[8];
    uint8_t local_1d8[48];
    uint8_t local_1a8[64];
    uint8_t local_162[10];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (uint32_t)a3;
    if ((uint8_t)sub_144f28d00(a1) == 0) {
        sub_145336cb0(a1);
    }
    v2 = (struct s_140a9ae40_33 *)sub_144ed8740(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x5c_8 & 8) != 0) {
        v3 = (struct s_140a9ae40_35 *)a1->f0x20_64;
        local_1f0 = (uint64_t)v2;
        v4 = (struct s_140a9ae40_36 *)sub_140a96700(v3->f0x60_64);
        if (v4 != NULL) {
            if (v4->f0x18_16 != 0) {
                v5 = 0;
                v6 = 32;
                do {
                    sub_143a6b140(local_1a8, a1, (uint32_t)v5);
                    v7 = *(uint16_u *)local_1a8;
                    if (v7 <= 2047) {
                        v8 = *(uint128_t *)((void *)a1 + 64);
                        v9 = *(uint128_t *)((void *)a1 + 80);
                        v10 = *(uint128_t *)((void *)a1 + 96);
                        v11 = a1->f0x54_32;
                        v12 = a1->f0x44_32;
                        v13 = v4->f0x10_64 + v6;
                        v14 = *(uint32_u *)(v13 - 32);
                        v15 = *(uint32_u *)(v13 - 28);
                        v16 = *(uint32_u *)(v13 - 24);
                        local_158 = *(uint128_t *)((void *)a1 + 112);
                        sub_144dc3790(&local_158, &local_128);
                        v17 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v10, v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v9, v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v8, local_128)));
                        v18 = *(float_u *)v13;
                        v19 = atan2f(v12, v11);
                        v20 = f32_fma(v18, 0.017453292f, as_f32((uint32_t)v19));
                        v21 = *(uint128_t *)(v13 - 16);
                        local_148 = v17;
                        local_138 = v21;
                        sub_140680230(v7, &local_148, &local_138, v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v20), insert128(v19, as_u32(v20), 0, 32), insert128(v19, as_u32(v20 + 6.2831855f), 0, 32)), insert128(v19, as_u32(v20 + -6.2831855f), 0, 32)), 1, 0);
                    }
                    v22 = (struct s_140a9ae40_36 *)(uint64_t)v4->f0x18_16;
                    v5 = v5 + 1;
                    v6 = v6 + 48;
                } while (v5 < (uint64_t)v22);
                v4 = v22;
            }
        }
        v23 = a1->f0x30_8;
        if (v23 != 4) {
            v24 = v23;
        } else {
            v25 = (struct s_140a9ae40_37 *)local_1f0;
            v25->f0x5c_8 = v25->f0x5c_8 & 0xef;
            v24 = a1->f0x30_8;
        }
        if (v24 == 2) {
            sub_14542c550(a1);
            sub_144f600c0(a1); return;
        }
    } else {
        v2->f0x60_32 = *(uint32_u *)&g_14abbef40;
        if (v2->f0x54_32 == 0) {
            return;
        }
        *(uint8_t *)local_1e0 = a4;
        sub_145310650(v2, local_162, 0);
        v26 = *(uint16_u *)local_162;
        if (v26 > 2047) {
            return;
        }
        v27 = *(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32);
        v28 = v27 + (uint64_t)v26 * 1696;
        v29 = sub_144f4e360(a1);
        v30 = v28 + 1684;
        *(uint8_t *)v30 = v29;
        if ((*(uint8_t *)(v28 + 1666) & 0x10) != 0 || *(uint8_t *)v30 == 0) {
            v31 = 0;
        } else {
            v32 = sub_145518aa0(a1);
            v31 = ((uint64_t)(uint32_t)v32 & 0xffffffffffffff00) | ((uint8_t)v32 ^ 1);
        }
        if ((uint8_t)sub_1455c44e0(a1->f0x20_64) != 0) {
            v33 = sub_143a8c300(a1);
            v31 = ((uint64_t)(uint32_t)v33 & 0xffffffffffffff00) | ((uint8_t)v33 ^ 1);
        }
        if ((uint8_t)a3 != 0) {
            v34 = 0;
        } else if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
            local_208 = v28;
            local_1f0 = (uint64_t)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v35 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v1 = (v1 & 0xffffffffffffff00) | v35;
            v36 = (struct s_140a9ae40_40 *)sub_1450bb780(a1->f0x9c_32);
            v37 = (v36 != NULL) & v35;
            v38 = ((uint64_t)v2 & 0xffffffffffffff00) | v37;
            if (v37 == 1) {
                v39 = v36->f0x214_16;
                v40 = (uint64_t)v39 & 0xff;
                if (v40 != 255) {
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v40 >> 6) << 3) + 5016) >> ((uint64_t)v39 & 0x3f)) & 1) {
                        v38 = 0;
                        goto L_b65;
                    }
                }
                v41 = ((uint32_t)v39 & 0xffffff00) + v40 + 256;
                v42 = v39;
                v43 = v39;
                for (;;) {
                    v44 = atomic_cas16((uint64_t)&v36->f0x214_8, (uint16_t)v42, v41);
                    v45 = (uint16_t)v42 == v44;
                    v42 = v45 ? v42 : (v42 & 0xffffffffffff0000) | v44;
                    if (v45) break;
                    v41 = (uint32_t)v42 + 256;
                    v43 = v42;
                }
                local_1f8 = (uint64_t)a1;
                local_1fc = v31;
                *(uint32_u *)local_1e8 = v38;
                if ((uint16_t)v43 > 255) {
                    if ((uint8_t)v43 != 255) {
                        v46 = v43;
                    } else {
                        do {
                            v47 = v36->f0x214_16;
                        } while ((uint8_t)v47 == 255);
                        v46 = v47;
                    }
                } else {
                    for (;;) {
                    continue_140a9b2b8:
                        v48 = *(uint64_u *)&g_14a9b3da8;
                        v46 = v48 >> 32;
                        if ((uint16_t)(v48 >> 32) == 64) continue;
                        v49 = v48 >> 48;
                        v50 = (uint32_t)(v48 + 1) | ((v49 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v49 << 1)) << 48));
                        v51 = atomic_cas64((uint64_t)&g_14a9b3da8, v48, v50);
                        v52 = v48 == v51;
                        if (!v52) {
                            v53 = v52 ? v48 : v51;
                            for (;;) {
                                v46 = v53 >> 32;
                                if ((uint16_t)(v53 >> 32) == 64) goto continue_140a9b2b8;
                                v54 = v53 >> 48;
                                v55 = (uint32_t)(v53 + 1) | ((v54 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v54 << 1)) << 48));
                                v56 = atomic_cas64((uint64_t)&g_14a9b3da8, v53, v55);
                                v57 = v53 == v56;
                                if (v53 != v56) {
                                    v53 = v57 ? v53 : v56;
                                } else {
                                    break;
                                }
                            }
                        }
                        if (v46 <= 63) break;
                    }
                    v58 = v46;
                    v59 = v43 | 0x100;
                    v60 = atomic_cas16((uint64_t)&v36->f0x214_8, (uint16_t)v59, (uint16_t)(v58 | 0x100));
                    v61 = (uint16_t)v59 == v60;
                    if (!v61) {
                        v62 = v61 ? (uint64_t)v59 : ((uint64_t)v59 & 0xffffffffffff0000) | v60;
                        for (;;) {
                            v63 = atomic_cas16((uint64_t)&v36->f0x214_8, (uint16_t)v62, (uint16_t)(((uint32_t)v62 & 0xffffff00) | v58));
                            v64 = (uint16_t)v62 == v63;
                            if ((uint16_t)v62 != v63) {
                                v62 = v64 ? v62 : (v62 & 0xffffffffffff0000) | v63;
                            } else {
                                break;
                            }
                        }
                    }
                }
                v65 = (uint64_t)v46 * 24;
                v66 = v65 + (uint64_t)g_14a9b3708;
                v67 = (void *)g_14a9b3710 + v65;
                v68 = *(uint32_u *)v66;
                for (;;) {
                continue_b47:
                    v1 = v68;
                    if ((v68 & 0x1ff0000) == 0) {
                        v69 = atomic_cas32(v66, v68, v68 + 1);
                        v70 = v68 == v69;
                        if (v68 == v69) break;
                        v68 = v70 ? v1 : (uint64_t)v69;
                    } else {
                        v71 = atomic_cas32(v66, v68, v68 + 256);
                        v72 = v68 == v71;
                        if (v68 != v71) {
                            v68 = v72 ? v1 : (uint64_t)v71;
                            continue;
                        }
                        v73 = ((uint32_t)*(uint64_u *)v67 >> 7) & 0xffffff;
                        v74 = *(uint64_u *)v67;
                        v75 = v73;
                        while (v75 != 0) {
                            if (v74 < 4294967296) {
                                pause();
                                v74 = *(uint64_u *)v67;
                            } else {
                                v76 = atomic_cas64((uint64_t)v67, (uint64_t)v74, (uint64_t)(v74 + -4294967296));
                                v77 = v74 == v76;
                                v78 = v77 ? v74 : v76;
                                if (v74 == v78) {
                                    v68 = v1;
                                    goto continue_b47;
                                }
                                v74 = v78;
                            }
                            v75 = v75 - 1;
                        }
                        v79 = *(uint64_u *)v67;
                        do {
                            *(uint64_u *)local_1a8 = v79;
                            for (; v79 <= 4294967295; v79 = *(uint64_u *)local_1a8) {
                                if ((uint8_t)sub_140006180(v67, 1, local_1a8) != 0) {
                                    v68 = v1;
                                    goto continue_b47;
                                }
                            }
                            v80 = atomic_cas64((uint64_t)v67, (uint64_t)v79, (uint64_t)(v79 + -4294967296));
                            v81 = v79 == v80;
                            v79 = v81 ? v79 : v80;
                        } while (*(uint64_u *)local_1a8 != (uint64_t)v79);
                        v68 = v1;
                    }
                }
                a1 = (struct s_140a9ae40_0 *)local_1f8;
                v31 = local_1fc;
                v82 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v46 >> 6) << 3) + 5016;
                *(uint64_u *)v82 = *(uint64_u *)v82 | ((uint64_t)1 << (v46 & 0x3f));
                v27 = 0x100000000;
                v38 = *(uint32_u *)local_1e8;
            }
            if (v36 == NULL) {
                v34 = 0;
                v2 = (struct s_140a9ae40_33 *)local_1f0;
                v28 = local_208;
                goto L_b79;
            }
        L_b65:
            if ((*(uint8_t *)(local_208 + 1664) & 4) != 0) {
                v34 = 0;
            } else {
                sub_144e40a00(v36, local_1a8);
                v83 = sub_144dd1230(a1->f0x9c_32);
                if (v83 == 0) {
                    v84 = *(uint128_t *)local_1a8;
                } else {
                    v85 = *(uint128_t *)(v83 + 80);
                    local_118 = *(uint128_t *)(v83 + 176);
                    local_108 = v85;
                    sub_1453a49b0(&local_108, &local_118, &local_f8);
                    v84 = v_fsub32x4(*(uint128_t *)local_1a8, local_f8);
                    v27 = (uint64_t)&local_f8;
                }
                v86 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v34 = (v27 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))) > 1.0f);
            }
            if ((uint8_t)v38 == 0) {
                v2 = (struct s_140a9ae40_33 *)local_1f0;
                v28 = local_208;
            } else {
                local_1fc = v31;
                local_1f8 = (uint64_t)a1;
                v88 = v36->f0x214_16;
                v89 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v88 >> 6) << 3) + 5016;
                *(uint64_u *)v89 = *(uint64_u *)v89 & rol64(0xfffffffffffffffe, v88 & 0x3f);
                v90 = (uint8_t)v36->f0x214_16;
                v91 = v90 * 24;
                v92 = v91 + (uint64_t)g_14a9b3708;
                v93 = atomic_add32(v92, 0xffffffff);
                v94 = v93 - 1;
                if ((uint8_t)v94 == 0) {
                    if ((v94 & 0xff0000) == 0) {
                        if ((v94 & 0xff00) == 0) {
                            v1 = v94;
                        } else {
                            v95 = *(uint32_u *)v92;
                            for (;;) {
                                v96 = atomic_cas32(v92, v95, v95 & 0xffff00ff);
                                v97 = v95 == v96;
                                v98 = v97 ? (uint64_t)v95 : (uint64_t)v96;
                                if (v95 != v96) {
                                    v95 = v98;
                                } else {
                                    break;
                                }
                            }
                            v99 = (v98 >> 8) & 0xff;
                            if (v99 == 0) {
                                v1 = v94;
                            } else {
                                v100 = (void *)g_14a9b3710 + v91;
                                v101 = *(uint64_u *)v100;
                                v1 = (uint64_t)v99 << 32;
                                *(uint64_u *)local_1a8 = v101;
                                for (;;) {
                                    if (v101 < 0) {
                                        if ((uint8_t)sub_1400062d0(v100, v99, local_1a8) != 0) break;
                                        v101 = *(uint64_u *)local_1a8;
                                    } else {
                                        v102 = atomic_cas64((uint64_t)v100, (uint64_t)v101, v101 + v1);
                                        v103 = v101 == v102;
                                        v101 = v103 ? v101 : v102;
                                        if (*(uint64_u *)local_1a8 == (uint64_t)v101) break;
                                        *(uint64_u *)local_1a8 = v101;
                                    }
                                }
                            }
                        }
                    } else {
                        v104 = (void *)g_14a9b3718 + v91;
                        *(uint64_u *)local_1e8 = v90;
                        v1 = v94;
                        for (;;) {
                            if (((uint32_t)v1 & 0xff0000) == 0) break;
                            v105 = atomic_cas32(v92, (uint32_t)v1, (uint32_t)(v1 - 0x10000));
                            v106 = (uint32_t)v1 == v105;
                            v107 = v106 ? (uint64_t)(uint32_t)v1 : (uint64_t)v105;
                            v108 = (uint32_t)v1 != v105;
                            if (v108) {
                                v1 = v107;
                            } else {
                                v109 = *(uint64_u *)v104;
                                for (;;) {
                                    *(uint64_u *)local_1a8 = v109;
                                    for (;;) {
                                        if (v109 > -1) {
                                            v110 = atomic_cas64((uint64_t)v104, (uint64_t)v109, (uint64_t)(v109 + 4294967296));
                                            v111 = v109 == v110;
                                            v109 = v111 ? v109 : v110;
                                            if (*(uint64_u *)local_1a8 == (uint64_t)v109) goto break_b134;
                                            break;
                                        }
                                        v112 = sub_1400062d0(v104, 1, local_1a8);
                                        v34 = (uint32_t)v34;
                                        v90 = *(uint64_u *)local_1e8;
                                        if ((uint8_t)v112 != 0) goto break_b134;
                                        v109 = *(uint64_u *)local_1a8;
                                    }
                                }
                            }
                        break_b134:
                            if (!v108) break;
                        }
                    }
                } else {
                    v1 = v94;
                }
                v113 = v36->f0x215_8;
                v114 = v36->f0x214_8;
                v115 = (uint64_t)v113 - 1;
                v116 = ((uint32_t)v113 << 8) | v114;
                v117 = atomic_cas16((uint64_t)&v36->f0x214_8, (uint16_t)v116, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v115 == 0) | v114) | ((uint32_t)(uint8_t)v115 << 8)));
                v118 = (uint16_t)v116 == v117;
                v119 = v118 ? (uint64_t)v116 : ((uint64_t)v116 & 0xffffffffffff0000) | v117;
                if (v118) {
                    v120 = v115;
                } else {
                    for (;;) {
                        v121 = (uint8_t)(v119 >> 8) - 1;
                        v122 = atomic_cas16((uint64_t)&v36->f0x214_8, (uint16_t)v119, (uint16_t)(((uint8_t)(v119 >> 8) == 1 ? 255 : (uint32_t)v119 & 0xff) | ((uint32_t)v121 << 8)));
                        v123 = (uint16_t)v119 == v122;
                        if ((uint16_t)v119 != v122) {
                            v119 = v123 ? v119 : (v119 & 0xffffffffffff0000) | v122;
                        } else {
                            v120 = v121;
                            break;
                        }
                    }
                }
                a1 = (struct s_140a9ae40_0 *)local_1f8;
                v31 = local_1fc;
                if (v120 == 0) {
                    v2 = (struct s_140a9ae40_33 *)local_1f0;
                    v28 = local_208;
                    v124 = v90 << 32;
                    v125 = *(uint16_u *)&g_14a9b3dac;
                    v126 = *(uint16_u *)&g_14a9b3dae;
                    v127 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v128 = v125;
                        *(uint16_u *)(g_14a9b3d20 + (v90 << 1)) = v125;
                        v129 = (uint32_t)v127;
                        v130 = (v128 << 32) | ((uint64_t)v126 << 48) | v129;
                        v131 = atomic_cas64((uint64_t)&g_14a9b3da8, v130, (v128 << 48) | v124 | v129);
                        v132 = v130 == v131;
                        v127 = v132 ? v130 : v131;
                        v125 = v127 >> 32;
                        v126 = v127 >> 48;
                    } while (v130 != v131);
                } else {
                    v2 = (struct s_140a9ae40_33 *)local_1f0;
                    v28 = local_208;
                }
            }
        } else {
            v34 = 0;
        }
    L_b79:
        v133 = a1->f0x30_8;
        v134 = ((v2->f0x5c_8 & 0x10) >> 4) | a2;
        v135 = v134;
        if (v133 == 2) {
            v136 = a1->f0xfa_8;
            local_1f8 = (uint64_t)a1;
            if ((uint8_t)(v136 - 12) <= 2) {
                v34 = (uint8_t)sub_1451190e0(*(uint32_u *)(a1->f0x20_64 + 92)) != 0 ? (uint32_t)(uint8_t)v34 : 0;
            }
            v137 = v28 + 1664;
            v138 = *(uint64_u *)v137;
            local_208 = v28;
            v139 = (uint64_t)(uint8_t)v31 << 32;
            v140 = (uint32_t)(uint8_t)v34 << 29;
            *(uint64_u *)v137 = (v138 & 0xfffffffedfffffff) | v139 | v140;
            v141 = v2->f0x54_32;
            if (v141 >= 2) {
                v142 = *(ptr_u *)&g_14924f9a0;
                v143 = v139 | v140;
                v144 = 1;
                v145 = v141;
                do {
                    sub_145310650(v2, local_1a8, v144);
                    v146 = *(uint16_u *)local_1a8;
                    if (v146 <= 2047) {
                        v147 = v142->f0x20_64 + (uint64_t)v146 * 1696 + 1664;
                        *(uint64_u *)v147 = (*(uint64_u *)v147 & 0xfffffffedfffffff) | v143;
                        v145 = v2->f0x54_32;
                    }
                    v148 = v144 + 1;
                    v144 = v148;
                } while (v144 < v145);
                v34 = v148;
            }
            a1 = (struct s_140a9ae40_0 *)local_1f8;
            if ((uint8_t)(a1->f0xfa_8 - 9) > 2) {
                if (sub_144eb3750(a1->f0x9c_32) == 0) {
                    v149 = 0;
                } else {
                    v149 = (uint32_t)(uint8_t)sub_144ee78d0(a1, 0) << 13;
                }
            } else {
                v149 = 0;
            }
            v28 = local_208;
            v150 = v28 + 1664;
            *(uint64_u *)v150 = (*(uint64_u *)v150 & 0xffffffffffffdfff) | v149;
        } else {
            if (v133 == 3) {
                v151 = v28 + 1664;
                v152 = ((uint64_t)(uint8_t)v31 << 32) | ((*(uint64_u *)v151 & 0xfffffffedfffffff) | ((uint32_t)(uint8_t)v34 << 29));
                *(uint64_u *)v151 = v152;
                v153 = (struct s_140a9ae40_42 *)sub_144e63cf0(a1->f0x20_64, a1->f0x9c_32);
                if (v153 == NULL) {
                    v154 = 0;
                } else {
                    v154 = v153->f0x11_8;
                }
            } else {
                if (v133 != 4) {
                    return;
                }
                v155 = v28 + 1664;
                v156 = *(uint64_u *)v155;
                if (((uint8_t)v156 & 0x20) != 0) {
                    return;
                }
                if (((uint32_t)v156 & 0x400004) == 0x400000) {
                    if ((uint8_t)sub_144e3f9a0(a1->f0x9c_32) != 0) {
                        *(uint64_u *)v155 = v156 & 0xffffffffffbfffdb;
                        sub_145361c50();
                        v156 = *(uint64_u *)v155;
                    }
                }
                v152 = ((uint64_t)(uint8_t)v31 << 32) | ((uint32_t)(uint8_t)v34 << 29) | (v156 & 0xfffffffedfffffff);
                *(uint64_u *)v155 = v152;
                v135 = (v156 >> 43) & 1 ? 1 : (uint32_t)v134;
                v154 = 0;
            }
            if ((uint8_t)v34 != 0 && v154 == 0) {
                if ((v152 & 0x10000000000) == 0) {
                    return;
                }
            }
        }
        if (as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 66))(a1)) > 60.0f) {
            return;
        }
        v157 = v28 + 1681;
        if ((*(uint8_t *)v157 & 1) != 0) {
            if (v135 == 0) {
                return;
            }
            while ((*(uint8_t *)v157 & 1) != 0) {
            }
        }
        v158 = v28 + 1664;
        v159 = v28 + 672;
        v160 = (*(uint32_u *)v158 >> 9) & 1 ? v159 : v28 + 32;
        if (*(uint8_t *)local_1e0 != 0) {
            v161 = (struct s_145026220_0 *)VCALL(a1, 21)(a1);
            if (v161 != NULL) {
                sub_145026220(v161, 0, local_1a8);
                v34 = (uint64_t)local_1a8;
                v162 = *(uint128_t *)(v34 + 48);
                goto L_b141;
            }
        }
        if (a1->f0x30_8 == 4) {
            if (a1->f0xc0_16 == 12 || a1->f0xc2_16 == 12) {
                v163 = (struct s_144fbdf60_0 *)sub_144fbbe70(a1->f0x9c_32);
                if (v163 != NULL) {
                    sub_144fbdf60(v163, local_1a8);
                    v34 = (uint64_t)local_1a8;
                    v162 = *(uint128_t *)(v34 + 48);
                    goto L_b141;
                }
            }
        }
        v164 = (void *)a1->f0x38_64;
        if (v164 == NULL) {
            v165 = *(v256_u *)((void *)a1 + 64);
            v166 = *(v256_u *)((void *)a1 + 80);
            v167 = trunc128_256(v166);
            v168 = extract128_256(v166, 128);
            v169 = trunc128_256(v165);
            v170 = extract128_256(v165, 128);
            v171 = (void *)a1 + 112;
        } else {
            v172 = *(v256_u *)(v164 + 80);
            v173 = *(v256_u *)(v164 + 96);
            v167 = trunc128_256(v173);
            v168 = extract128_256(v173, 128);
            v169 = trunc128_256(v172);
            v170 = extract128_256(v172, 128);
            v171 = v164 + 128;
        }
        *(v256_u *)&local_1d8[16] = concat256_128(v168, v167);
        *(v256_u *)local_1d8 = concat256_128(v170, v169);
        v174 = *(uint128_t *)v171;
        *(v256_u *)&local_1a8[16] = *(v256_u *)&local_1d8[16];
        v175 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v174, v174, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v162 = v_fmuladd32x4(v_shuffle64x2(v175, v175, 1, 3), 0x4200000042000000, v174);
        *(v256_u *)local_1a8 = *(v256_u *)local_1d8;
        *(uint128_t *)&local_1a8[48] = v162;
    L_b141:
        v176 = v_fsub32x4(v162, *(uint128_u *)v160);
        v177 = v135 != 0;
        if (!v177 && (v178 = v_shuffle32x4(v_fmul32x4(v176, v176), 0, 0, 1, 2, 7), v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7)), 0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7))))) {
            v34 = *(uint64_u *)atan2f;
            v180 = *(float_u *)(g_146176ba8 + ((uint64_t)((*(uint8_t *)v158 & 4) == 0) << 2));
            v181 = ((fn_t)v34)(g_146176ba8, *(uint32_u *)&local_1a8[20]);
            v182 = ((fn_t)v34)(*(uint32_u *)&local_1a8[32], *(uint32_u *)local_1a8);
            v183 = *(float_u *)&local_1a8[24];
            v184 = -(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v183) ^ 0x80000000), v183) + -1.0f);
            v185 = *(float_u *)(v160 + 608) - as_f32((uint32_t)v_select32x4((uint128_t)v184, v182, v181));
            v186 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v185), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v187 = fmodf(v186 + v185, 6.2831855f);
            v188 = as_f32((uint32_t)v187) - v186;
            v189 = as_f32((uint32_t)v_select32x4(insert128(v187, (uint32_t)-(int32_t)(v188 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v187, as_u32(v188), 0, 32)));
            if (v180 > f32_max_x86(as_f32(as_u32(v189) ^ 0x80000000), v189)) {
                if (!(v183 > -1.0f)) {
                    v190 = -1.5707964f;
                } else if (!(1.0f > v183)) {
                    v190 = 1.5707964f;
                } else {
                    v190 = as_f32((uint32_t)as_u128(asinf(v183)));
                }
                v191 = *(float_u *)(v160 + 616) - v190;
                v192 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v191), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v193 = fmodf(v192 + v191, 6.2831855f);
                v194 = as_f32((uint32_t)v193) - v192;
                v195 = as_f32((uint32_t)v_select32x4(insert128(v193, (uint32_t)-(int32_t)(v194 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v193, as_u32(v194), 0, 32)));
                if (v180 > f32_max_x86(as_f32(as_u32(v195) ^ 0x80000000), v195)) {
                    v196 = atan2f((uint128_t)*(uint32_u *)&local_1a8[8] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_1a8[40]);
                    v197 = *(float_u *)(v160 + 612) - as_f32(~v184 & (uint32_t)v196);
                    v198 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v197), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v199 = fmodf(v198 + v197, 6.2831855f);
                    v200 = as_f32((uint32_t)v199) - v198;
                    v201 = v_select32x4(insert128(v199, (uint32_t)-(int32_t)(v200 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v199, as_u32(v200), 0, 32));
                    if (v180 > f32_max_x86(as_f32((uint32_t)(v201 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v201))) {
                        return;
                    }
                }
            }
        }
        sub_145361c50();
        v202 = *(float_u *)&local_1a8[24];
        if (!(v202 > -1.0f)) {
            v203 = -1.5707964f;
        } else if (!(1.0f > v202)) {
            v203 = 1.5707964f;
        } else {
            v203 = as_f32((uint32_t)as_u128(asinf(v202)));
        }
        v204 = *(float_u *)(v160 + 616) - v203;
        v205 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v204), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v206 = fmodf(v205 + v204, 6.2831855f);
        v207 = as_f32((uint32_t)v206) - v205;
        v208 = v_select32x4(insert128(v206, (uint32_t)-(int32_t)(v207 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v206, as_u32(v207), 0, 32));
        if (f32_max_x86(as_f32((uint32_t)(v208 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v208)) >= 0.17453292f) {
            v209 = atan2f((uint128_t)*(uint32_u *)&local_1a8[8] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_1a8[40]);
            v210 = *(float_u *)(v160 + 612) - as_f32(~(int32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v202) ^ 0x80000000), v202) + -1.0f) & (uint32_t)v209);
            v211 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v210), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v212 = fmodf(v211 + v210, 6.2831855f);
            v213 = as_f32((uint32_t)v212) - v211;
            v214 = v_select32x4(insert128(v212, (uint32_t)-(int32_t)(v213 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v212, as_u32(v213), 0, 32));
            v215 = (v34 & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(as_f32((uint32_t)(v214 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v214)) >= 0.17453292f);
        } else {
            v215 = 0;
        }
        if ((uint8_t)sub_144f28d00(a1) == 0) {
            v216 = v28 + 1682;
            v217 = atomic_xchg8(v216, 1);
            v218 = v217 == 0;
            v219 = v218 ? v216 : 0;
            if (!v218) {
                return;
            }
            local_1fc = v215;
            *(uint64_u *)local_1e0 = v159;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v220 = a1->f0x9c_32;
            v221 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v222 = v221->f0x138b_8;
            *(ptr_u *)&local_162[2] = v221;
            v223 = (struct s_140a9ae40_45 *)sub_144e25990(v220);
            v224 = 1;
            local_1f0 = (uint64_t)v2;
            local_208 = v28;
            v225 = v223 == NULL;
            if (!v225 && v222 != 0) {
                v226 = v223->f0x14_16;
                v227 = (uint64_t)v226 & 0xff;
                if (v227 != 255) {
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v227 >> 6) << 3) + 5016) >> ((uint64_t)v226 & 0x3f)) & 1) goto L_b215;
                }
                v228 = ((uint32_t)v226 & 0xffffff00) + v227 + 256;
                v229 = v226;
                v230 = v226;
                for (;;) {
                    v231 = atomic_cas16((uint64_t)&v223->f0x14_8, (uint16_t)v229, v228);
                    v232 = (uint16_t)v229 == v231;
                    v229 = v232 ? v229 : (v229 & 0xffffffffffff0000) | v231;
                    if (v232) break;
                    v228 = (uint32_t)v229 + 256;
                    v230 = v229;
                }
                local_1f8 = (uint64_t)a1;
                *(uint64_u *)local_1e8 = v219;
                if ((uint16_t)v230 > 255) {
                    if ((uint8_t)v230 != 255) {
                        v233 = v230;
                    } else {
                        do {
                            v234 = v223->f0x14_16;
                        } while ((uint8_t)v234 == 255);
                        v233 = v234;
                    }
                } else {
                    for (;;) {
                    continue_140a9c0fd:
                        v235 = *(uint64_u *)&g_14a9b3da8;
                        v233 = v235 >> 32;
                        if ((uint16_t)(v235 >> 32) == 64) continue;
                        v236 = v235 >> 48;
                        v237 = (uint32_t)(v235 + 1) | ((v236 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v236 << 1)) << 48));
                        v238 = atomic_cas64((uint64_t)&g_14a9b3da8, v235, v237);
                        v239 = v235 == v238;
                        if (!v239) {
                            v240 = v239 ? v235 : v238;
                            for (;;) {
                                v233 = v240 >> 32;
                                if ((uint16_t)(v240 >> 32) == 64) goto continue_140a9c0fd;
                                v241 = v240 >> 48;
                                v242 = (uint32_t)(v240 + 1) | ((v241 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v241 << 1)) << 48));
                                v243 = atomic_cas64((uint64_t)&g_14a9b3da8, v240, v242);
                                v244 = v240 == v243;
                                if (v240 != v243) {
                                    v240 = v244 ? v240 : v243;
                                } else {
                                    break;
                                }
                            }
                        }
                        if (v233 <= 63) break;
                    }
                    v245 = v233;
                    v246 = v230 | 0x100;
                    v247 = atomic_cas16((uint64_t)&v223->f0x14_8, (uint16_t)v246, (uint16_t)(v245 | 0x100));
                    v248 = (uint16_t)v246 == v247;
                    if (!v248) {
                        v249 = v248 ? (uint64_t)v246 : ((uint64_t)v246 & 0xffffffffffff0000) | v247;
                        for (;;) {
                            v250 = atomic_cas16((uint64_t)&v223->f0x14_8, (uint16_t)v249, (uint16_t)(((uint32_t)v249 & 0xffffff00) | v245));
                            v251 = (uint16_t)v249 == v250;
                            if ((uint16_t)v249 != v250) {
                                v249 = v251 ? v249 : (v249 & 0xffffffffffff0000) | v250;
                            } else {
                                break;
                            }
                        }
                    }
                }
                v252 = (uint64_t)v233 * 24;
                v253 = v252 + (uint64_t)g_14a9b3708;
                v254 = (void *)g_14a9b3710 + v252;
                v255 = *(uint32_u *)v253;
                for (;;) {
                continue_b198:
                    if ((v255 & 0x1ff0000) == 0) {
                        v256 = atomic_cas32(v253, v255, v255 + 1);
                        v257 = v255 == v256;
                        if (v255 == v256) break;
                        v255 = v257 ? (uint64_t)v255 : (uint64_t)v256;
                    } else {
                        v258 = v255;
                        v259 = atomic_cas32(v253, v255, v255 + 256);
                        v260 = v255 == v259;
                        if (v255 != v259) {
                            v255 = v260 ? v258 : (uint64_t)v259;
                            continue;
                        }
                        v261 = ((uint32_t)*(uint64_u *)v254 >> 7) & 0xffffff;
                        v262 = *(uint64_u *)v254;
                        v263 = v261;
                        while (v263 != 0) {
                            if (v262 < 4294967296) {
                                pause();
                                v262 = *(uint64_u *)v254;
                            } else {
                                v264 = atomic_cas64((uint64_t)v254, (uint64_t)v262, (uint64_t)(v262 + -4294967296));
                                v265 = v262 == v264;
                                v266 = v265 ? v262 : v264;
                                if (v262 == v266) {
                                    v255 = v258;
                                    goto continue_b198;
                                }
                                v262 = v266;
                            }
                            v263 = v263 - 1;
                        }
                        v267 = *(uint64_u *)v254;
                        do {
                            *(uint64_u *)local_1d8 = v267;
                            for (; v267 <= 4294967295; v267 = *(uint64_u *)local_1d8) {
                                if ((uint8_t)sub_140006180(v254, 1, local_1d8) != 0) {
                                    v255 = v258;
                                    goto continue_b198;
                                }
                            }
                            v268 = atomic_cas64((uint64_t)v254, (uint64_t)v267, (uint64_t)(v267 + -4294967296));
                            v269 = v267 == v268;
                            v267 = v269 ? v267 : v268;
                        } while (*(uint64_u *)local_1d8 != (uint64_t)v267);
                        v255 = v258;
                    }
                }
                a1 = (struct s_140a9ae40_0 *)local_1f8;
                v28 = local_208;
                v219 = *(uint64_u *)local_1e8;
                v270 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v233 >> 6) << 3) + 5016;
                *(uint64_u *)v270 = *(uint64_u *)v270 | ((uint64_t)1 << (v233 & 0x3f));
                v224 = 0;
            }
        L_b215:
            v271 = (struct s_140a9ae40_46 *)sub_144e258f0(a1);
            v272 = a1->f0x30_8;
            if (v272 != 3) {
                if (((v271 == NULL) | (v272 != 4)) != 0) {
                    sub_14521dcb0(*(uint64_u *)local_1e0, a1, (uint8_t)local_1fc | v135);
                } else {
                    v273 = (struct s_140251fc0_1 *)v271->f0x170_64;
                    if (v273 == NULL) {
                        sub_14521dcb0(*(uint64_u *)local_1e0, a1, (uint8_t)local_1fc | v135);
                    } else if ((v271->f0x1bb_8 & 0x20) != 0 || (v271->f0x1b9_8 & 0x10) != 0) {
                        if ((uint8_t)sub_144e34620(v273) == 0) {
                            sub_14521dcb0(*(uint64_u *)local_1e0, a1, (uint8_t)local_1fc | v135);
                        } else {
                            sub_140251fc0(*(uint64_u *)local_1e0, v273);
                        }
                    } else {
                        sub_14521dcb0(*(uint64_u *)local_1e0, a1, (uint8_t)local_1fc | v135);
                    }
                }
            } else {
                v274 = a1->f0x9c_32;
                if ((uint8_t)sub_144e23920(v274) != 0) {
                    sub_14521dcb0(*(uint64_u *)local_1e0, a1, (uint8_t)local_1fc | v135);
                } else {
                    if ((uint8_t)sub_144ed9fc0(v274) != 0) {
                        v275 = (struct s_140a9ae40_47 *)sub_1450f21c0(v274);
                        if ((uint8_t)sub_144ead4e0(v275->f0x8_64, v275->f0x28_64) != 0) {
                            sub_14521dcb0(*(uint64_u *)local_1e0, a1, (uint8_t)local_1fc | v135);
                            goto L_140a9c390;
                        }
                    }
                    if (!(a1->f0x68_f32 > 0.9f)) {
                        sub_14521dcb0(*(uint64_u *)local_1e0, a1, (uint8_t)local_1fc | v135);
                    } else {
                        sub_143a8ca10(*(uint64_u *)local_1e0, a1);
                    }
                }
            }
        L_140a9c390:
            v276 = *(uint64_u *)atan2f;
            v277 = ((fn_t)v276)((uint128_t)*(uint32_u *)&local_1a8[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_1a8[20]);
            v278 = ((fn_t)v276)(*(uint32_u *)&local_1a8[32], *(uint32_u *)local_1a8);
            v279 = *(float_u *)&local_1a8[24];
            v280 = -1.0f + f32_max_x86(as_f32(as_u32(v279) ^ 0x80000000), v279);
            *(uint32_u *)(v28 + 1280) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v280), v278, v277);
            v281 = *(uint32_u *)&local_1a8[40];
            v282 = ((fn_t)v276)((uint128_t)*(uint32_u *)&local_1a8[8] ^ u128(0x8000000080000000, 0x8000000080000000), v281);
            if (v280 >= 0.0f) {
                v283 = 0;
            } else {
                v283 = v282;
            }
            *(uint32_u *)(v28 + 1284) = v283;
            if (!(v279 > -1.0f)) {
                v284 = 0xbfc90fdb;
            } else if (!(1.0f > v279)) {
                v284 = 0x3fc90fdb;
            } else {
                v284 = asinf(v279);
            }
            v285 = (struct s_140a9ae40_48 *)local_208;
            v285->f0x508_32 = v284;
            v285->f0x50c_32 = v281;
            v285->f0x681_8 = v285->f0x681_8 | 2;
            if ((v225 | v224) == 0) {
                *(uint64_u *)local_1e8 = v219;
                v286 = v223->f0x14_16;
                v287 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v286 >> 6) << 3) + 5016;
                *(uint64_u *)v287 = *(uint64_u *)v287 & rol64(0xfffffffffffffffe, v286 & 0x3f);
                v288 = (uint8_t)v223->f0x14_16;
                v289 = v288 * 24;
                v290 = v289 + (uint64_t)g_14a9b3708;
                v291 = atomic_add32(v290, 0xffffffff);
                v292 = v291 - 1;
                if ((uint8_t)v292 == 0) {
                    if ((v292 & 0xff0000) == 0) {
                        if ((v292 & 0xff00) != 0) {
                            v293 = *(uint32_u *)v290;
                            for (;;) {
                                v294 = atomic_cas32(v290, v293, v293 & 0xffff00ff);
                                v295 = v293 == v294;
                                v296 = v295 ? (uint64_t)v293 : (uint64_t)v294;
                                if (v293 != v294) {
                                    v293 = v296;
                                } else {
                                    break;
                                }
                            }
                            v297 = (v296 >> 8) & 0xff;
                            if (v297 != 0) {
                                v298 = (void *)g_14a9b3710 + v289;
                                v299 = *(uint64_u *)v298;
                                v300 = (uint64_t)v297 << 32;
                                *(uint64_u *)local_1d8 = v299;
                                for (;;) {
                                    if (v299 < 0) {
                                        if ((uint8_t)sub_1400062d0(v298, v297, local_1d8) != 0) break;
                                        v299 = *(uint64_u *)local_1d8;
                                    } else {
                                        v301 = atomic_cas64((uint64_t)v298, (uint64_t)v299, v299 + v300);
                                        v302 = v299 == v301;
                                        v299 = v302 ? v299 : v301;
                                        if (*(uint64_u *)local_1d8 == (uint64_t)v299) break;
                                        *(uint64_u *)local_1d8 = v299;
                                    }
                                }
                            }
                        }
                    } else {
                        v303 = (void *)g_14a9b3718 + v289;
                        v304 = v292;
                        for (;;) {
                            if (((uint32_t)v304 & 0xff0000) == 0) break;
                            v305 = atomic_cas32(v290, (uint32_t)v304, (uint32_t)(v304 - 0x10000));
                            v306 = (uint32_t)v304 == v305;
                            v307 = v306 ? (uint64_t)(uint32_t)v304 : (uint64_t)v305;
                            v308 = (uint32_t)v304 != v305;
                            if (v308) {
                                v304 = v307;
                            } else {
                                v309 = *(uint64_u *)v303;
                                for (;;) {
                                    *(uint64_u *)local_1d8 = v309;
                                    for (;;) {
                                        if (v309 > -1) {
                                            v310 = atomic_cas64((uint64_t)v303, (uint64_t)v309, (uint64_t)(v309 + 4294967296));
                                            v311 = v309 == v310;
                                            v309 = v311 ? v309 : v310;
                                            if (*(uint64_u *)local_1d8 == (uint64_t)v309) goto break_b269;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v303, 1, local_1d8) != 0) goto break_b269;
                                        v309 = *(uint64_u *)local_1d8;
                                    }
                                }
                            }
                        break_b269:
                            if (!v308) break;
                        }
                    }
                }
                v312 = v223->f0x15_8;
                v313 = v223->f0x14_8;
                v314 = (uint64_t)v312 - 1;
                v315 = ((uint32_t)v312 << 8) | v313;
                v316 = atomic_cas16((uint64_t)&v223->f0x14_8, (uint16_t)v315, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v314 == 0) | v313) | ((uint32_t)(uint8_t)v314 << 8)));
                v317 = (uint16_t)v315 == v316;
                v318 = v317 ? (uint64_t)v315 : ((uint64_t)v315 & 0xffffffffffff0000) | v316;
                if (v317) {
                    v319 = v314;
                } else {
                    for (;;) {
                        v320 = (uint8_t)(v318 >> 8) - 1;
                        v321 = atomic_cas16((uint64_t)&v223->f0x14_8, (uint16_t)v318, (uint16_t)(((uint8_t)(v318 >> 8) == 1 ? 255 : (uint32_t)v318 & 0xff) | ((uint32_t)v320 << 8)));
                        v322 = (uint16_t)v318 == v321;
                        if ((uint16_t)v318 != v321) {
                            v318 = v322 ? v318 : (v318 & 0xffffffffffff0000) | v321;
                        } else {
                            v319 = v320;
                            break;
                        }
                    }
                }
                v219 = *(uint64_u *)local_1e8;
                if (v319 == 0) {
                    v323 = v288 << 32;
                    v324 = *(uint16_u *)&g_14a9b3dac;
                    v325 = *(uint16_u *)&g_14a9b3dae;
                    v326 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v327 = v324;
                        *(uint16_u *)(g_14a9b3d20 + (v288 << 1)) = v324;
                        v328 = (uint32_t)v326;
                        v329 = (v327 << 32) | ((uint64_t)v325 << 48) | v328;
                        v330 = atomic_cas64((uint64_t)&g_14a9b3da8, v329, (v327 << 48) | v323 | v328);
                        v331 = v329 == v330;
                        v326 = v331 ? v329 : v330;
                        v324 = v326 >> 32;
                        v325 = v326 >> 48;
                    } while (v329 != v330);
                }
            }
            *(uint8_t *)v219 = 0;
            v332 = a1->f0x30_8;
            if (v332 == 2) {
                sub_14542c550(a1);
                sub_144f600c0(a1);
                v28 = local_208;
            } else {
                v28 = local_208;
                if (v332 != 4) {
                    *(uint8_t *)(v28 + 1683) = 1;
                    return;
                }
                if (a1->f0xc0_16 == 12 || a1->f0xc2_16 == 12) {
                    sub_143a8b3d0(v28, a1);
                } else {
                    v333 = *(uint64_u *)&local_162[2] + 5003;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v334 = *(uint8_t *)v333;
                    v335 = (struct s_140a9ae40_51 *)sub_144e25990(a1->f0x9c_32);
                    v336 = 1;
                    v337 = v335 == NULL;
                    if (!v337 && v334 != 0) {
                        v338 = v335->f0x14_16;
                        v339 = (uint64_t)v338 & 0xff;
                        if (v339 != 255) {
                            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v339 >> 6) << 3) + 5016) >> ((uint64_t)v338 & 0x3f)) & 1) goto L_b312;
                        }
                        v340 = ((uint32_t)v338 & 0xffffff00) + v339 + 256;
                        v341 = v338;
                        v342 = v338;
                        for (;;) {
                            v343 = atomic_cas16((uint64_t)&v335->f0x14_8, (uint16_t)v341, v340);
                            v344 = (uint16_t)v341 == v343;
                            v341 = v344 ? v341 : (v341 & 0xffffffffffff0000) | v343;
                            if (v344) break;
                            v340 = (uint32_t)v341 + 256;
                            v342 = v341;
                        }
                        local_1f8 = (uint64_t)a1;
                        if ((uint16_t)v342 > 255) {
                            if ((uint8_t)v342 != 255) {
                                v345 = v342;
                            } else {
                                do {
                                    v346 = v335->f0x14_16;
                                } while ((uint8_t)v346 == 255);
                                v345 = v346;
                            }
                        } else {
                            for (;;) {
                            continue_140a9c818:
                                v347 = *(uint64_u *)&g_14a9b3da8;
                                v345 = v347 >> 32;
                                if ((uint16_t)(v347 >> 32) == 64) continue;
                                v348 = v347 >> 48;
                                v349 = (uint32_t)(v347 + 1) | ((v348 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v348 << 1)) << 48));
                                v350 = atomic_cas64((uint64_t)&g_14a9b3da8, v347, v349);
                                v351 = v347 == v350;
                                if (!v351) {
                                    v352 = v351 ? v347 : v350;
                                    for (;;) {
                                        v345 = v352 >> 32;
                                        if ((uint16_t)(v352 >> 32) == 64) goto continue_140a9c818;
                                        v353 = v352 >> 48;
                                        v354 = (uint32_t)(v352 + 1) | ((v353 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v353 << 1)) << 48));
                                        v355 = atomic_cas64((uint64_t)&g_14a9b3da8, v352, v354);
                                        v356 = v352 == v355;
                                        if (v352 != v355) {
                                            v352 = v356 ? v352 : v355;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                if (v345 <= 63) break;
                            }
                            v357 = v345;
                            v358 = v342 | 0x100;
                            v359 = atomic_cas16((uint64_t)&v335->f0x14_8, (uint16_t)v358, (uint16_t)(v357 | 0x100));
                            v360 = (uint16_t)v358 == v359;
                            if (!v360) {
                                v361 = v360 ? (uint64_t)v358 : ((uint64_t)v358 & 0xffffffffffff0000) | v359;
                                for (;;) {
                                    v362 = atomic_cas16((uint64_t)&v335->f0x14_8, (uint16_t)v361, (uint16_t)(((uint32_t)v361 & 0xffffff00) | v357));
                                    v363 = (uint16_t)v361 == v362;
                                    if ((uint16_t)v361 != v362) {
                                        v361 = v363 ? v361 : (v361 & 0xffffffffffff0000) | v362;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                        v364 = (uint64_t)v345 * 24;
                        v365 = v364 + (uint64_t)g_14a9b3708;
                        v366 = (void *)g_14a9b3710 + v364;
                        v367 = *(uint32_u *)v365;
                        for (;;) {
                        continue_b295:
                            if ((v367 & 0x1ff0000) == 0) {
                                v368 = atomic_cas32(v365, v367, v367 + 1);
                                v369 = v367 == v368;
                                if (v367 == v368) break;
                                v367 = v369 ? (uint64_t)v367 : (uint64_t)v368;
                            } else {
                                v370 = v367;
                                v371 = atomic_cas32(v365, v367, v367 + 256);
                                v372 = v367 == v371;
                                if (v367 != v371) {
                                    v367 = v372 ? v370 : (uint64_t)v371;
                                    continue;
                                }
                                v373 = ((uint32_t)*(uint64_u *)v366 >> 7) & 0xffffff;
                                v374 = *(uint64_u *)v366;
                                v375 = v373;
                                while (v375 != 0) {
                                    if (v374 < 4294967296) {
                                        pause();
                                        v374 = *(uint64_u *)v366;
                                    } else {
                                        v376 = atomic_cas64((uint64_t)v366, (uint64_t)v374, (uint64_t)(v374 + -4294967296));
                                        v377 = v374 == v376;
                                        v378 = v377 ? v374 : v376;
                                        if (v374 == v378) {
                                            v367 = v370;
                                            goto continue_b295;
                                        }
                                        v374 = v378;
                                    }
                                    v375 = v375 - 1;
                                }
                                v379 = *(uint64_u *)v366;
                                do {
                                    *(uint64_u *)local_1d8 = v379;
                                    for (; v379 <= 4294967295; v379 = *(uint64_u *)local_1d8) {
                                        if ((uint8_t)sub_140006180(v366, 1, local_1d8) != 0) {
                                            v367 = v370;
                                            goto continue_b295;
                                        }
                                    }
                                    v380 = atomic_cas64((uint64_t)v366, (uint64_t)v379, (uint64_t)(v379 + -4294967296));
                                    v381 = v379 == v380;
                                    v379 = v381 ? v379 : v380;
                                } while (*(uint64_u *)local_1d8 != (uint64_t)v379);
                                v367 = v370;
                            }
                        }
                        a1 = (struct s_140a9ae40_0 *)local_1f8;
                        v28 = local_208;
                        v382 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v345 >> 6) << 3) + 5016;
                        *(uint64_u *)v382 = *(uint64_u *)v382 | ((uint64_t)1 << (v345 & 0x3f));
                        v336 = 0;
                    }
                L_b312:
                    v383 = (struct s_140a9ae40_52 *)sub_144e258f0(a1);
                    if (v383 == NULL) {
                        v384 = 0;
                    } else if (!(*(float_u *)(v383->f0x1a8_64 + 188) > 0.0f)) {
                        v384 = 0;
                    } else {
                        v384 = (uint32_t)((uint8_t)sub_144e3f9a0(a1->f0x9c_32) ^ 1) << 22;
                    }
                    v385 = v28 + 1664;
                    v386 = (*(uint64_u *)v385 & 0xffffffffffbfffff) | v384;
                    *(uint64_u *)v385 = v386;
                    *(uint64_u *)v385 = (v386 & 0xffffffffff7ffffd) | ((uint32_t)(uint8_t)sub_144e3f9a0(a1->f0x9c_32) << 23);
                    if ((v337 | v336) == 0) {
                        v387 = v335->f0x14_16;
                        v388 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v387 >> 6) << 3) + 5016;
                        *(uint64_u *)v388 = *(uint64_u *)v388 & rol64(0xfffffffffffffffe, v387 & 0x3f);
                        v389 = (uint8_t)v335->f0x14_16;
                        v390 = v389 * 24;
                        v391 = v390 + (uint64_t)g_14a9b3708;
                        v392 = atomic_add32(v391, 0xffffffff);
                        v393 = v392 - 1;
                        if ((uint8_t)v393 == 0) {
                            if ((v393 & 0xff0000) == 0) {
                                if ((v393 & 0xff00) != 0) {
                                    v394 = *(uint32_u *)v391;
                                    for (;;) {
                                        v395 = atomic_cas32(v391, v394, v394 & 0xffff00ff);
                                        v396 = v394 == v395;
                                        v397 = v396 ? (uint64_t)v394 : (uint64_t)v395;
                                        if (v394 != v395) {
                                            v394 = v397;
                                        } else {
                                            break;
                                        }
                                    }
                                    v398 = (v397 >> 8) & 0xff;
                                    if (v398 != 0) {
                                        v399 = (void *)g_14a9b3710 + v390;
                                        v400 = *(uint64_u *)v399;
                                        v401 = (uint64_t)v398 << 32;
                                        *(uint64_u *)local_1d8 = v400;
                                        for (;;) {
                                            if (v400 < 0) {
                                                if ((uint8_t)sub_1400062d0(v399, v398, local_1d8) != 0) break;
                                                v400 = *(uint64_u *)local_1d8;
                                            } else {
                                                v402 = atomic_cas64((uint64_t)v399, (uint64_t)v400, v400 + v401);
                                                v403 = v400 == v402;
                                                v400 = v403 ? v400 : v402;
                                                if (*(uint64_u *)local_1d8 == (uint64_t)v400) break;
                                                *(uint64_u *)local_1d8 = v400;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v404 = (void *)g_14a9b3718 + v390;
                                v405 = v393;
                                for (;;) {
                                    if (((uint32_t)v405 & 0xff0000) == 0) break;
                                    v406 = atomic_cas32(v391, (uint32_t)v405, (uint32_t)(v405 - 0x10000));
                                    v407 = (uint32_t)v405 == v406;
                                    v408 = v407 ? (uint64_t)(uint32_t)v405 : (uint64_t)v406;
                                    v409 = (uint32_t)v405 != v406;
                                    if (v409) {
                                        v405 = v408;
                                    } else {
                                        v410 = *(uint64_u *)v404;
                                        for (;;) {
                                            *(uint64_u *)local_1d8 = v410;
                                            for (;;) {
                                                if (v410 > -1) {
                                                    v411 = atomic_cas64((uint64_t)v404, (uint64_t)v410, (uint64_t)(v410 + 4294967296));
                                                    v412 = v410 == v411;
                                                    v410 = v412 ? v410 : v411;
                                                    if (*(uint64_u *)local_1d8 == (uint64_t)v410) goto break_b344;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v404, 1, local_1d8) != 0) goto break_b344;
                                                v410 = *(uint64_u *)local_1d8;
                                            }
                                        }
                                    }
                                break_b344:
                                    if (!v409) break;
                                }
                            }
                        }
                        v413 = v335->f0x15_8;
                        v414 = v335->f0x14_8;
                        v415 = (uint64_t)v413 - 1;
                        v416 = ((uint32_t)v413 << 8) | v414;
                        v417 = atomic_cas16((uint64_t)&v335->f0x14_8, (uint16_t)v416, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v415 == 0) | v414) | ((uint32_t)(uint8_t)v415 << 8)));
                        v418 = (uint16_t)v416 == v417;
                        v419 = v418 ? (uint64_t)v416 : ((uint64_t)v416 & 0xffffffffffff0000) | v417;
                        if (v418) {
                            v420 = v415;
                        } else {
                            for (;;) {
                                v421 = (uint8_t)(v419 >> 8) - 1;
                                v422 = atomic_cas16((uint64_t)&v335->f0x14_8, (uint16_t)v419, (uint16_t)(((uint8_t)(v419 >> 8) == 1 ? 255 : (uint32_t)v419 & 0xff) | ((uint32_t)v421 << 8)));
                                v423 = (uint16_t)v419 == v422;
                                if ((uint16_t)v419 != v422) {
                                    v419 = v423 ? v419 : (v419 & 0xffffffffffff0000) | v422;
                                } else {
                                    v420 = v421;
                                    break;
                                }
                            }
                        }
                        if (v420 == 0) {
                            v424 = v389 << 32;
                            v425 = *(uint16_u *)&g_14a9b3dac;
                            v426 = *(uint16_u *)&g_14a9b3dae;
                            v427 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v428 = v425;
                                *(uint16_u *)(g_14a9b3d20 + (v389 << 1)) = v425;
                                v429 = (uint32_t)v427;
                                v430 = (v428 << 32) | ((uint64_t)v426 << 48) | v429;
                                v431 = atomic_cas64((uint64_t)&g_14a9b3da8, v430, (v428 << 48) | v424 | v429);
                                v432 = v430 == v431;
                                v427 = v432 ? v430 : v431;
                                v425 = v427 >> 32;
                                v426 = v427 >> 48;
                            } while (v430 != v431);
                        }
                    }
                }
                v433 = local_1f0 + 92;
                *(uint8_t *)v433 = *(uint8_t *)v433 & 0xef;
                v434 = (struct s_140a9ae40_55 *)sub_144de6230(a1->f0x9c_32);
                v28 = local_208;
                if (v434 != NULL && v434->f0x30_8 == 3) {
                    v435 = v28 + 1664;
                    *(uint64_u *)v435 = *(uint64_u *)v435 & 0xfffffffeffffffff;
                }
                if ((*(uint8_t *)(a1->f0x20_64 + 155) & 4) != 0) {
                    sub_14033a070(a1, 0);
                }
                if ((*(uint8_t *)(v28 + 1669) & 8) != 0) {
                    v436 = (void *)sub_1455c43f0(a1->f0x20_64);
                    if (v436 != NULL) {
                        sub_145bb57a0(a1, v436);
                        v437 = (a1->f0xb4_32 & 0x3e) == 10;
                        v438 = v28 + 1664;
                        *(uint64_u *)v438 = (*(uint64_u *)v438 & 0xfffffffefffffffe) | (v437 << 32) | v437;
                    }
                }
            }
        } else {
            if (v177) {
                v439 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            } else {
                v440 = v_shuffle32x4(v_fmul32x4(v176, v176), 0, 0, 1, 2, 7);
                v441 = v_fadd32x4(v_shuffle32x4(v440, v440, 0, 2, 4, 6), v_shuffle32x4(v440, v440, 1, 3, 5, 7));
                v439 = (uint32_t)((v215 & 0xffffffffffffff00) | ((uint8_t)v215 | (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v441, v441, 0, 2, 4, 6), v_shuffle32x4(v441, v441, 1, 3, 5, 7))) > 0.0025000002f)));
            }
            sub_141198570(a1, local_1a8, v439);
        }
        *(uint8_t *)(v28 + 1683) = 1;
    }
    return;
}
