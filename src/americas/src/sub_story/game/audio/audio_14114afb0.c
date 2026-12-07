#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14114afb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_140289570.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/physics/physics_140bdb960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/audio/audio_1411ac480.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/scene/scene_1420603a0.h"
#include "americas/src/sub_story/game/physics/physics_1420f15b0.h"
#include "americas/src/sub_story/game/audio/audio_143869da0.h"
#include "americas/src/sub_story/game/camera/camera_1438849c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/peds/peds_144f80cf0.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/network/network_145082f80.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/renderer/renderer_1451f88f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145400de0.h"
#include "americas/src/sub_story/game/peds/peds_145405fa0.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14114afb0(uint64_t a1, struct s_14114aff0_1 *a2)
{
    void *v1;
    struct s_14114afb0_32 *v2;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = (struct s_14114afb0_32 *)sub_144fcff50(*(uint32_u *)(v1 + 156));
    if (v2 != NULL) {
        sub_14114aff0(v2->f0x8_64, a2);
    }
    sub_14114b320(v1, a2); return;
}

void sub_14114aff0(uint64_t a1, struct s_14114aff0_1 *a2)
{
    uint64_t r12;
    void *v1;
    uint32_t v2, v14, v15, v17;
    struct s_14114aff0_33 *v3;
    struct s_14114aff0_34 *v4;
    struct s_14114aff0_35 *v5;
    struct s_14114aff0_36 *v6, *v9;
    int32_t v7, v8, v10, v32, v38, v39;
    uint16_t v11, v16;
    uint64_t v12, v20, v22, v24;
    struct s_14114aff0_38 *v13;
    struct s_14114aff0_39 *v18;
    int16_t v19;
    struct s_14114aff0_42 *v21;
    struct s_14114aff0_37 *v23;
    float v25, v26, v27, v29, v30, v35;
    bool v28;
    uint128_t v31, v33, v34, v36, v37;
    struct s_14114aff0_41 *v40;
    uint8_t v41, v42, v43;
    struct s_14114aff0_43 *v44;
    struct s_14114aff0_40 *v45;
    uint128_t local_48;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    v3 = *(ptr_u *)(sub_144e25990(v2) + 24);
    v4 = (struct s_14114aff0_34 *)sub_14515d910(v2);
    v5 = (struct s_14114aff0_35 *)sub_144f80cf0(v1);
    if (v5 == NULL) {
        return;
    }
    sub_145464ab0(a2);
    v6 = (struct s_14114aff0_36 *)a2->f0x30_64;
    if (v6 == NULL) {
        return;
    }
    v7 = a2->f0x8_32;
    v8 = a2->f0xc_32;
    for (;;) {
        if (v7 < v8) {
            for (;;) {
                v9 = (struct s_14114aff0_36 *)a2->f0x30_64;
                v10 = a2->f0x0_32;
                if (lshr32(v9->f0x8c_32, (uint32_t)(v10 != 0)) & 1) {
                    v11 = 0xffff;
                } else {
                    v11 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v10 << 1) + 240);
                }
                v12 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v10 << 3) + 32), *(uint16_u *)((void *)v9 + ((uint64_t)(uint32_t)v10 << 1) + 40));
                v13 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32);
                if (v13 == NULL) {
                    v14 = 0;
                } else {
                    v15 = v13->f0x10_32;
                    v14 = v15 + (v15 == 0);
                }
                v16 = (uint16_t)sub_140193d70(v3, v14 | (((uint64_t)(uint16_t)v12 << 32) | ((uint64_t)v11 << 48)), 1);
                if (v16 == 0xffff) {
                    v17 = 0;
                } else {
                    v18 = (struct s_14114aff0_39 *)v3->f0x1a8_64;
                    v19 = *(uint16_u *)(v18->f0x28_64 + ((uint32_t)((uint64_t)v16 * 5) << 4) + 72);
                    if (v19 == -1) {
                        v17 = 0;
                    } else {
                        v17 = *(uint32_u *)(v18->f0x20_64 + (int64_t)v19 * 112 + 8);
                    }
                }
                v20 = sub_14010a630(v3, v17);
                if ((uint32_t)v20 == v5->f0x30_32) {
                    v21 = *(ptr_u *)&g_14a9b33c0;
                    v22 = (int32_t)a2->f0x4_32;
                    v23 = (struct s_14114aff0_37 *)a2->f0x38_64;
                    v24 = v21->f0x10_64 & *(uint64_u *)((void *)v23 + (v22 << 3) + 192);
                    if (v24 >= v21->f0x18_32) {
                        v24 = 0;
                    }
                    v25 = v5->f0x8_f32;
                    if (0.0f > v25) {
                        v26 = *(float_u *)(v21->f0x20_64 + v24 * v21->f0x1c_32 + 36);
                        v23->f0x2c_f32 = v26 + v26;
                    } else {
                        v27 = f32_min_x86(1.0f, v25);
                        v28 = f32_unordered(v27, 0.0f);
                        if (!f32_lessgreater(v27, 0.0f) && !v28) {
                            v29 = *(float_u *)(v21->f0x20_64 + v24 * v21->f0x1c_32 + 36);
                            v23->f0x2c_f32 = v29 + v29;
                        }
                    }
                    if (v4 != NULL) {
                        v30 = v4->f0x110_f32;
                        if (v30 >= 0.0f) {
                            v31 = *(uint128_t *)((void *)v23 + 64);
                            v32 = a2->f0x0_32;
                            if (v32 != 0) {
                                v31 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            v33 = v_shuffle32x4(v_fmul32x4(v31, v_fsub32x4(*(uint128_t *)((void *)v23 + (v22 << 4)), *(uint128_u *)((void *)v23 + ((int64_t)v32 << 4)))), 0, 0, 1, 2, 7);
                            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                            v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
                            if (!(v35 > 0.0f)) {
                                v36 = 0;
                            } else {
                                v37 = (uint128_t)as_u32(v35 * v30 / v35);
                                v36 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                            }
                            local_48 = v36;
                            sub_1420f15b0(v23, &local_48);
                        }
                    }
                }
                v38 = a2->f0x8_32;
                v39 = v38 + 1;
                a2->f0x8_32 = v39;
                v6 = (struct s_14114aff0_36 *)a2->f0x30_64;
                if (v39 >= (int32_t)a2->f0xc_32) break;
                v40 = (struct s_14114aff0_41 *)sub_145165400();
                a2->f0x38_64 = *(uint16_u *)((void *)v6 + ((int64_t)v38 << 1) + 114) * v40->f0x14_32 + v40->f0x8_64;
            }
            if (v6 == NULL) {
                return;
            }
            r12 = v38;
        }
        v6 = (struct s_14114aff0_36 *)v6->f0x20_64;
        a2->f0x30_64 = (uint64_t)v6;
        if (v6 == NULL) {
            return;
        }
        a2->f0x8_32 = 0;
        v41 = v6->f0x8b_8;
        a2->f0xc_32 = v41;
        if (v41 == 0) {
            v6 = (struct s_14114aff0_36 *)v6->f0x20_64;
            if ((a2->f0x10_8 & 1) == 0) {
                for (;;) {
                    if (v6 == NULL) goto break_14114b2e0;
                    v42 = v6->f0x8b_8;
                    r12 = (r12 & 0xffffffffffffff00) | v42;
                    if (v42 != 0) break;
                    v6 = (struct s_14114aff0_36 *)v6->f0x20_64;
                }
            } else {
                for (;;) {
                    if (v6 == NULL) goto break_14114b2e0;
                    v43 = v6->f0x8b_8;
                    r12 = (r12 & 0xffffffffffffff00) | v43;
                    if (v43 != 0 && v6->f0x4c_8 != 1) break;
                    v6 = (struct s_14114aff0_36 *)v6->f0x20_64;
                }
            }
            v44 = (struct s_14114aff0_43 *)sub_145165400();
            a2->f0x38_64 = v6->f0x70_16 * v44->f0x14_32 + v44->f0x8_64;
            a2->f0xc_32 = (uint8_t)r12;
            a2->f0x30_64 = (uint64_t)v6;
            v7 = 0;
            v8 = (uint8_t)r12;
        } else {
            v45 = (struct s_14114aff0_40 *)sub_145165400();
            a2->f0x38_64 = v6->f0x70_16 * v45->f0x14_32 + v45->f0x8_64;
            v7 = 0;
            v8 = v41;
        }
    }
break_14114b2e0:
    a2->f0x8_32 = v41;
    a2->f0x30_64 = 0;
    return;
}

void sub_14114b320(struct s_14114b320_0 *a1, struct s_14114b320_1 *a2)
{
    uint64_t r12;
    uint32_t v1, v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v26, v28, v39, v54, v55, v63, v64,
        v67, v69, v71, v85, v86, v87, v88, v90, v91, v99, v108, v109, v126, v149, v166, v179, v184, v187,
        v188, v218, v219, v220, v221, v223, v224, v232, v242, v243, v262, v271, v281, v282, v293, v294,
        v296, v298, v300, v322, v323, v325, v326, v328, v329, v335, v344, v345, v365, v374, v384, v385,
        v396, v397, v399, v401, v403, v421, v422, v426, v439, v440, v448, v449, v468, v472;
    struct s_14114b320_33 *v2;
    void *v9, *v13, *v33, *v62, *v92, *v97, *v154, *v225, *v230, *v292, *v307, *v311, *v315, *v318, *v330,
        *v334, *v337, *v395, *v431;
    uint128_t v10, v14, v130, v131, v132, v133, v134, v135, v137, v138, v139, v140, v141, v142, v144,
        v145, v153, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v169, v190, v191,
        v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v413, v414, v415;
    uint64_t v19, v21, v23, v38, v44, v45, v46, v47, v49, v50, v51, v52, v58, v60, v61, v66, v79, v81,
        v82, v83, v84, v94, v98, v101, v112, v117, v120, v121, v122, v123, v124, v128, v136, v143, v146,
        v150, v151, v167, v168, v170, v176, v180, v185, v211, v212, v213, v214, v215, v216, v217, v227,
        v231, v234, v239, v247, v251, v254, v255, v256, v257, v258, v267, v270, v272, v273, v274, v276,
        v277, v278, v279, v285, v289, v291, v308, v309, v310, v312, v314, v316, v317, v319, v320, v321,
        v331, v332, v349, v353, v354, v357, v358, v359, v360, v361, v370, v373, v375, v376, v377, v379,
        v380, v381, v382, v388, v392, v394, v410, v411, v419, v423, v432, v437, v446, v450, v451;
    struct s_1450bb7f0_0 *v20;
    struct s_1450bb7f0_0 *v22;
    struct s_14114b320_36 *v24;
    uint8_t v25, v30, v42, v80, v106, v107, v113, v114, v129, v147, v148, v173, v174, v175, v177, v178,
        v205, v207, v208, v209, v240, v241, v246, v248, v260, v261, v265, v266, v313, v342, v343, v348,
        v350, v363, v364, v368, v369, v416, v433, v466, v467, v469;
    struct s_14114b320_37 *v27;
    struct s_14114b320_39 *v29, *v78;
    struct s_14114b320_40 *v31, *v34, *v36;
    bool v32, v41, v48, v53, v57, v65, v68, v73, v77, v89, v96, v100, v102, v105, v111, v116, v125, v127,
        v222, v229, v233, v235, v238, v245, v250, v259, v264, v269, v275, v280, v284, v287, v295, v297,
        v302, v306, v324, v327, v333, v336, v338, v341, v347, v352, v362, v367, v372, v378, v383, v387,
        v390, v398, v400, v405, v409;
    uint16_t v35, v37, v40, v43, v56, v59, v110, v115, v118, v119, v210, v244, v249, v252, v253, v263,
        v268, v283, v286, v290, v346, v351, v355, v356, v366, v371, v386, v389, v393, v436, v442, v454;
    int64_t v70, v72, v74, v75, v76, v93, v95, v103, v104, v226, v228, v236, v237, v288, v299, v301, v303,
        v304, v305, v339, v340, v391, v402, v404, v406, v407, v408;
    struct s_14114b320_42 *v152;
    float v171, v457, v459, v461;
    struct s_14114b320_44 *v172, *v417, *v430, *v434, *v456, *v463, *v465;
    struct s_14114b320_46 *v181;
    struct s_14114b320_47 *v182;
    int32_t v183, v418, v424, v425, v427, v428, v429, v435, v445, v455, v462;
    struct s_14114b320_50 *v186;
    struct s_14114b320_48 *v189, *v412, *v452, *v458, *v460;
    struct s_14114b320_53 *v206;
    struct s_14114b320_55 *v420;
    struct s_14114b320_58 *v438;
    struct s_14114b320_59 *v441;
    struct s_14114b320_60 *v443;
    int16_t v444;
    struct s_14114b320_61 *v447;
    struct s_14114b320_64 *v453;
    struct s_14114b320_66 *v464;
    struct s_14114b320_68 *v470;
    struct s_14114b320_67 *v471;
    uint8_t local_1b9;
    uint8_t local_1b8[96];
    uint8_t local_158[104];
    uint32_t local_f0;
    uint8_t local_ec[4];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14114b320_33 *)sub_144fe37f0(v1);
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9e98 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = v9 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_14114b429;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = *(uint64_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                *(uint64_u *)&local_1b8[64] = v19;
                if (v19 == 0) {
                    return;
                }
                *(uint64_u *)&local_158[96] = *(uint64_u *)(sub_144e25990(v1) + 24);
                v20 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32);
                v21 = sub_1450bb7f0(v20);
                v22 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
                v23 = sub_1450bb7f0(v22);
                *(uint64_u *)&local_1b8[72] = v23;
                if (((v23 == (uint64_t)a1) | (v23 == 0)) != 0) {
                    return;
                }
                *(ptr_u *)&local_1b8[48] = v22;
                v24 = *(ptr_u *)&local_1b8[72];
                v25 = (uint8_t)sub_145405fa0(v24, a1->f0x9c_32);
                local_1b9 = v25;
                if (v25 == 0) {
                    v26 = (r12 & 0xffffffffffffff00) | (uint8_t)(sub_1411ac480(v24) != 0);
                } else {
                    v26 = 0;
                }
                *(ptr_u *)&local_1b8[16] = v20;
                v27 = *(ptr_u *)&local_1b8[48];
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v28 = v24->f0x9c_32;
                v29 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v30 = v29->f0x138b_8;
                *(ptr_u *)&local_1b8[40] = v29;
                v31 = (struct s_14114b320_40 *)sub_144dd11e0(v28);
                *(ptr_u *)&local_1b8[24] = a1;
                *(uint64_u *)&local_1b8[88] = v21;
                *(uint32_u *)&local_1b8[8] = v26;
                v32 = v31 == NULL;
                if (v32 || v30 == 0) {
                    if (v32) {
                        *(uint32_u *)&local_1b8[12] = 0;
                        v33 = *(ptr_u *)&local_1b8[16];
                    } else {
                        v34 = v31;
                        *(uint32_u *)&local_1b8[12] = ((uint64_t)v34 & 0xffffffffffffff00) | ((v31->f0x307_8 & 2) >> 1);
                        v33 = *(ptr_u *)&local_1b8[16];
                    }
                } else {
                    v35 = v31->f0x214_16;
                    v36 = (struct s_14114b320_40 *)((uint64_t)v35 & 0xff);
                    if ((uint64_t)v36 != 255) {
                        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)(uint64_t)v36 >> 6) << 3) + 5016) >> ((uint64_t)v35 & 0x3f)) & 1) {
                            *(uint32_u *)&local_1b8[12] = ((uint64_t)v36 & 0xffffffffffffff00) | ((v31->f0x307_8 & 2) >> 1);
                            v33 = *(ptr_u *)&local_1b8[16];
                            goto L_b61;
                        }
                    }
                    v37 = ((uint32_t)v35 & 0xffffff00) + (uint64_t)v36 + 256;
                    v38 = v35;
                    v39 = v35;
                    for (;;) {
                        v40 = atomic_cas16((uint64_t)&v31->f0x214_8, (uint16_t)v38, v37);
                        v41 = (uint16_t)v38 == v40;
                        v38 = v41 ? v38 : (v38 & 0xffffffffffff0000) | v40;
                        if (v41) break;
                        v37 = (uint32_t)v38 + 256;
                        v39 = v38;
                    }
                    if ((uint16_t)v39 > 255) {
                        if ((uint8_t)v39 != 255) {
                            v42 = v39;
                        } else {
                            do {
                                v43 = v31->f0x214_16;
                            } while ((uint8_t)v43 == 255);
                            v42 = v43;
                        }
                    } else {
                        for (;;) {
                        continue_14114b605:
                            v44 = *(uint64_u *)&g_14a9b3da8;
                            v42 = v44 >> 32;
                            if ((uint16_t)(v44 >> 32) == 64) continue;
                            v45 = v44 >> 48;
                            v46 = (uint32_t)(v44 + 1) | ((v45 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v45 << 1)) << 48));
                            v47 = atomic_cas64((uint64_t)&g_14a9b3da8, v44, v46);
                            v48 = v44 == v47;
                            if (!v48) {
                                v49 = v48 ? v44 : v47;
                                for (;;) {
                                    v42 = v49 >> 32;
                                    if ((uint16_t)(v49 >> 32) == 64) goto continue_14114b605;
                                    v50 = v49 >> 48;
                                    v51 = (uint32_t)(v49 + 1) | ((v50 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v50 << 1)) << 48));
                                    v52 = atomic_cas64((uint64_t)&g_14a9b3da8, v49, v51);
                                    v53 = v49 == v52;
                                    if (v49 != v52) {
                                        v49 = v53 ? v49 : v52;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if (v42 <= 63) break;
                        }
                        v54 = v42;
                        v55 = v39 | 0x100;
                        v56 = atomic_cas16((uint64_t)&v31->f0x214_8, (uint16_t)v55, (uint16_t)(v54 | 0x100));
                        v57 = (uint16_t)v55 == v56;
                        v58 = v57 ? (uint64_t)v55 : ((uint64_t)v55 & 0xffffffffffff0000) | v56;
                        while (!v57) {
                            v59 = atomic_cas16((uint64_t)&v31->f0x214_8, (uint16_t)v58, (uint16_t)(((uint32_t)v58 & 0xffffff00) | v54));
                            v57 = (uint16_t)v58 == v59;
                            v58 = v57 ? v58 : (v58 & 0xffffffffffff0000) | v59;
                        }
                    }
                    v60 = (uint64_t)v42 * 24;
                    v61 = v60 + (uint64_t)g_14a9b3708;
                    v62 = (void *)g_14a9b3710 + v60;
                    v63 = *(uint32_u *)v61;
                    for (;;) {
                    continue_b39:
                        if ((v63 & 0x1ff0000) == 0) {
                            v64 = atomic_cas32(v61, v63, v63 + 1);
                            v65 = v63 == v64;
                            if (v63 == v64) break;
                            v63 = v65 ? (uint64_t)v63 : (uint64_t)v64;
                        } else {
                            v66 = v63;
                            v67 = atomic_cas32(v61, v63, v63 + 256);
                            v68 = v63 == v67;
                            if (v63 != v67) {
                                v63 = v68 ? v66 : (uint64_t)v67;
                                continue;
                            }
                            v69 = ((uint32_t)*(uint64_u *)v62 >> 7) & 0xffffff;
                            v70 = *(uint64_u *)v62;
                            v71 = v69;
                            while (v71 != 0) {
                                if (v70 < 4294967296) {
                                    pause();
                                    v70 = *(uint64_u *)v62;
                                } else {
                                    v72 = atomic_cas64((uint64_t)v62, (uint64_t)v70, (uint64_t)(v70 + -4294967296));
                                    v73 = v70 == v72;
                                    v74 = v73 ? v70 : v72;
                                    if (v70 == v74) {
                                        v63 = v66;
                                        goto continue_b39;
                                    }
                                    v70 = v74;
                                }
                                v71 = v71 - 1;
                            }
                            v75 = *(uint64_u *)v62;
                            do {
                                *(uint64_u *)local_158 = v75;
                                for (; v75 <= 4294967295; v75 = *(uint64_u *)local_158) {
                                    if ((uint8_t)sub_140006180(v62, 1, local_158) != 0) {
                                        v63 = v66;
                                        goto continue_b39;
                                    }
                                }
                                v76 = atomic_cas64((uint64_t)v62, (uint64_t)v75, (uint64_t)(v75 + -4294967296));
                                v77 = v75 == v76;
                                v75 = v77 ? v75 : v76;
                            } while (*(uint64_u *)local_158 != (uint64_t)v75);
                            v63 = v66;
                        }
                    }
                    v78 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v79 = (uint64_t)v78 + ((uint64_t)((uint32_t)v42 >> 6) << 3) + 5016;
                    *(uint64_u *)v79 = *(uint64_u *)v79 | ((uint64_t)1 << (v42 & 0x3f));
                    *(uint32_u *)&local_1b8[12] = (v31->f0x304_32 >> 25) & 1;
                    v80 = v31->f0x214_16;
                    v81 = (uint64_t)v78 + ((uint64_t)((uint32_t)v80 >> 6) << 3) + 5016;
                    *(uint64_u *)v81 = *(uint64_u *)v81 & rol64(0xfffffffffffffffe, v80 & 0x3f);
                    v82 = (uint8_t)v31->f0x214_16;
                    v83 = v82 * 24;
                    v84 = v83 + (uint64_t)g_14a9b3708;
                    v85 = atomic_add32(v84, 0xffffffff);
                    v86 = v85 - 1;
                    if ((uint8_t)v86 == 0) {
                        if ((v86 & 0xff0000) == 0) {
                            if ((v86 & 0xff00) != 0) {
                                v87 = *(uint32_u *)v84;
                                for (;;) {
                                    v88 = atomic_cas32(v84, v87, v87 & 0xffff00ff);
                                    v89 = v87 == v88;
                                    v90 = v89 ? (uint64_t)v87 : (uint64_t)v88;
                                    if (v87 != v88) {
                                        v87 = v90;
                                    } else {
                                        break;
                                    }
                                }
                                v91 = (v90 >> 8) & 0xff;
                                if (v91 != 0) {
                                    v92 = (void *)g_14a9b3710 + v83;
                                    v93 = *(uint64_u *)v92;
                                    v94 = (uint64_t)v91 << 32;
                                    *(uint64_u *)local_158 = v93;
                                    for (;;) {
                                        if (v93 < 0) {
                                            if ((uint8_t)sub_1400062d0(v92, v91, local_158) != 0) break;
                                            v93 = *(uint64_u *)local_158;
                                        } else {
                                            v95 = atomic_cas64((uint64_t)v92, (uint64_t)v93, v93 + v94);
                                            v96 = v93 == v95;
                                            v93 = v96 ? v93 : v95;
                                            if (*(uint64_u *)local_158 == (uint64_t)v93) break;
                                            *(uint64_u *)local_158 = v93;
                                        }
                                    }
                                }
                            }
                        } else {
                            v97 = (void *)g_14a9b3718 + v83;
                            v98 = v86;
                            for (;;) {
                                if (((uint32_t)v98 & 0xff0000) == 0) break;
                                v99 = atomic_cas32(v84, (uint32_t)v98, (uint32_t)(v98 - 0x10000));
                                v100 = (uint32_t)v98 == v99;
                                v101 = v100 ? (uint64_t)(uint32_t)v98 : (uint64_t)v99;
                                v102 = (uint32_t)v98 != v99;
                                if (v102) {
                                    v98 = v101;
                                } else {
                                    v103 = *(uint64_u *)v97;
                                    for (;;) {
                                        *(uint64_u *)local_158 = v103;
                                        for (;;) {
                                            if (v103 > -1) {
                                                v104 = atomic_cas64((uint64_t)v97, (uint64_t)v103, (uint64_t)(v103 + 4294967296));
                                                v105 = v103 == v104;
                                                v103 = v105 ? v103 : v104;
                                                if (*(uint64_u *)local_158 == (uint64_t)v103) goto break_b310;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v97, 1, local_158) != 0) goto break_b310;
                                            v103 = *(uint64_u *)local_158;
                                        }
                                    }
                                }
                            break_b310:
                                if (!v102) break;
                            }
                        }
                    }
                    v106 = v31->f0x215_8;
                    v107 = v31->f0x214_8;
                    v108 = (uint64_t)v106 - 1;
                    v109 = ((uint32_t)v106 << 8) | v107;
                    v110 = atomic_cas16((uint64_t)&v31->f0x214_8, (uint16_t)v109, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v108 == 0) | v107) | ((uint32_t)(uint8_t)v108 << 8)));
                    v111 = (uint16_t)v109 == v110;
                    v112 = v111 ? (uint64_t)v109 : ((uint64_t)v109 & 0xffffffffffff0000) | v110;
                    if (v111) {
                        v113 = v108;
                    } else {
                        for (;;) {
                            v114 = (uint8_t)(v112 >> 8) - 1;
                            v115 = atomic_cas16((uint64_t)&v31->f0x214_8, (uint16_t)v112, (uint16_t)(((uint8_t)(v112 >> 8) == 1 ? 255 : (uint32_t)v112 & 0xff) | ((uint32_t)v114 << 8)));
                            v116 = (uint16_t)v112 == v115;
                            if ((uint16_t)v112 != v115) {
                                v112 = v116 ? v112 : (v112 & 0xffffffffffff0000) | v115;
                            } else {
                                v113 = v114;
                                break;
                            }
                        }
                    }
                    a1 = *(ptr_u *)&local_1b8[24];
                    v21 = *(uint64_u *)&local_1b8[88];
                    if (v113 == 0) {
                        v33 = *(ptr_u *)&local_1b8[16];
                        v117 = v82 << 32;
                        v118 = *(uint16_u *)&g_14a9b3dac;
                        v119 = *(uint16_u *)&g_14a9b3dae;
                        v120 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v121 = v118;
                            *(uint16_u *)(g_14a9b3d20 + (v82 << 1)) = v118;
                            v122 = (uint32_t)v120;
                            v123 = (v121 << 32) | ((uint64_t)v119 << 48) | v122;
                            v124 = atomic_cas64((uint64_t)&g_14a9b3da8, v123, (v121 << 48) | v117 | v122);
                            v125 = v123 == v124;
                            v120 = v125 ? v123 : v124;
                            v118 = v120 >> 32;
                            v119 = v120 >> 48;
                        } while (v123 != v124);
                        v27 = *(ptr_u *)&local_1b8[48];
                    } else {
                        v27 = *(ptr_u *)&local_1b8[48];
                        v33 = *(ptr_u *)&local_1b8[16];
                    }
                }
            L_b61:
                v126 = a1->f0x9c_32;
                v127 = v21 == (uint64_t)a1;
                *(uint8_t *)&local_1b8[16] = v27->f0x155_8;
                v128 = sub_144dc40b0(v126);
                v129 = local_1b9 ^ 1;
                if ((v127 | v129) == 0) {
                    v130 = *(uint128_t *)(v33 + 128);
                    v131 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v130, v130, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v132 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v131, v131, 1, 3), v130);
                    v133 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v134 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v133), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v133, v133);
                    v135 = v_fround_rtz32x4(v_fmul32x4(v132, v134));
                    v136 = v_truncsats32to16x4(v_ftosi_rtz32x4(v135));
                    v137 = v_shuffle32x4(v_shuffle32x4(v132, v_fmuladd32x4(v_fneg32x4(v135), u128(0x4200000042000000, 0x4200000042000000), v132), 4, 5, 2, 3), ((uint128_t)v136 << 64) | v136, 0, 1, 2, 4);
                    v138 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v137, v137, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v139 = *(uint128_t *)((void *)v27 + 128);
                    v140 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v139, v139, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v141 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v140, v140, 1, 3), v139);
                    v142 = v_fround_rtz32x4(v_fmul32x4(v141, v134));
                    v143 = v_truncsats32to16x4(v_ftosi_rtz32x4(v142));
                    v144 = v_shuffle32x4(v_shuffle32x4(v141, v_fmuladd32x4(v_fneg32x4(v142), u128(0x4200000042000000, 0x4200000042000000), v141), 4, 5, 2, 3), ((uint128_t)v143 << 64) | v143, 0, 1, 2, 4);
                    v145 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v144, v144, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    if (((uint8_t)(v_fcmp_olt32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v145, v145, 1, 3), v144), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v138, v138, 1, 3), v137)) >> 64) & 1) != 0) {
                        return;
                    }
                }
                *(uint64_u *)&local_1b8[56] = v128;
                v146 = sub_145406060(v126);
                if (v146 == 0) {
                    *(uint32_u *)&local_1b8[8] = 0;
                    v147 = 1;
                } else {
                    v148 = *(uint8_t *)(v146 + 2438);
                    v149 = *(uint32_u *)&local_1b8[8];
                    v147 = (*(uint8_t *)(v146 + 2437) | v148) ^ 1;
                    *(uint32_u *)&local_1b8[8] = ((uint64_t)v149 & 0xffffffffffffff00) | ((uint8_t)v149 | v148);
                }
                v150 = sub_145082f80(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248));
                v151 = sub_140289570(a1, 0x1b5fbc3c, local_ec);
                *(v256_u *)&local_158[48] = v256(0, 0, 0, 0);
                *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_158 = v256(0, 0, 0, 0);
                if ((uint8_t)v151 == 0) {
                    *(uint64_u *)&local_1b8[80] = 0;
                } else {
                    *(uint64_u *)&local_1b8[80] = 0;
                    if ((uint8_t)sub_145400de0(a1, local_158, 0, 0, 0) != 0) {
                        v152 = *(ptr_u *)&local_1b8[48];
                        v153 = *(uint128_t *)&local_158[64];
                        v154 = *(ptr_u *)(v152->f0x8_64 + 32);
                        v155 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(v154 + 32), *(uint128_u *)(v154 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v156 = *(uint128_t *)((void *)v152 + 128);
                        v157 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v156, v156, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v158 = (uint32_t)v155;
                        v159 = *(uint128_t *)&local_158[32];
                        v160 = *(uint128_t *)&local_158[48];
                        v161 = v_shuffle32x4(v159, v153, 0, 4, 1, 5);
                        v162 = v_fmuladd32x4(v_shuffle32x4(v155, v155, 2, 2, 6, 6), *(uint128_u *)((void *)v152 + 112), v_fmuladd32x4(v_shuffle32x4(v155, v155, 1, 1, 5, 5), *(uint128_u *)((void *)v152 + 96), v_fmuladd32x4(v_shuffle32x4(v158, v158, 0, 0, 0, 0), *(uint128_u *)((void *)v152 + 80), v_fmuladd32x4(v_shuffle64x2(v157, v157, 1, 3), 0x4200000042000000, v156))));
                        v163 = v_shuffle32x4(v160, 0, 0, 4, 1, 5);
                        v164 = (uint32_t)v162;
                        v165 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v159, v153, 2, 6, 3, 7), v_shuffle32x4(v160, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v162, v162, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v161, v163, 2, 6, 3, 7), v_shuffle32x4(v162, v162, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_shuffle32x4(v161, v163, 0, 4, 1, 5))));
                        v166 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_158, v165) & v_fcmp_ole32x4(v165, *(uint128_u *)&local_158[16]));
                        *(uint64_u *)&local_1b8[80] = ((uint64_t)v166 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v166 & 7) == 0);
                    }
                }
                v167 = *(uint64_u *)&local_1b8[72];
                v168 = sub_14386a7d0(*(uint64_u *)&local_1b8[24], v167, 0, &local_f0, 1);
                v169 = sub_1438849c0(local_f0, *(uint64_u *)&local_1b8[64]);
                v170 = ((uint32_t)28 >> (*(uint32_u *)(v167 + 48) & 0x1f)) & 1 ? v167 : 0;
                if ((((uint8_t)v150 ^ 1) | (v170 == 0)) != 0) {
                    v171 = as_f32((uint32_t)v169);
                } else {
                    v171 = f32_fma(as_f32((uint32_t)sub_143883540(*(uint64_u *)&local_1b8[24], v170)), as_f32((uint32_t)v169) + -1.0f, 1.0f);
                }
                sub_145464ab0(a2);
                v172 = (struct s_14114b320_44 *)a2->f0x30_64;
                if (v172 == NULL) {
                    return;
                }
                v173 = local_1b9;
                *(uint64_u *)&local_158[88] = *(uint64_u *)&local_1b8[40] + 5003;
                v174 = *(uint64_u *)&local_1b8[56] == *(uint64_u *)&local_1b8[72];
                v175 = *(uint8_t *)&local_1b8[16] == 9;
                *(uint8_t *)&local_1b8[16] = v173 & v174;
                v176 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                *(uint64_u *)&local_1b8[56] = v176 + 5008;
                v177 = *(uint32_u *)&local_1b8[8];
                *(uint64_u *)&local_1b8[40] = v176 + 5016;
                v178 = (v129 | v147) & (((v147 & (uint8_t)v168) ^ 1) | v177);
                v179 = *(uint32_u *)&local_1b8[12];
                *(uint8_t *)&local_1b8[8] = (uint8_t)v150 & (uint8_t)v168 & v177;
                *(uint32_u *)&local_1b8[12] = ((uint64_t)v179 & 0xffffffffffffff00) | ((uint8_t)v179 | v175 | v174);
                v180 = (uint32_t)v168;
                for (;;) {
                    v181 = (struct s_14114b320_46 *)sub_144f1bf10(*(uint32_u *)(*(uint64_u *)&local_1b8[24] + 156));
                    if (v181 != NULL) {
                        v182 = (struct s_14114b320_47 *)sub_1451f88f0(v181->f0x24_32, v181->f0x30_64, 5);
                        if (v182 != NULL) {
                            v183 = a2->f0x0_32;
                            if (lshr32(v172->f0x8c_32, (uint32_t)(v183 != 0)) & 1) {
                                v180 = (v180 & 0xffffffffffff0000) | 0xffff;
                            } else {
                                v180 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v183 << 1) + 240);
                            }
                            v184 = *(uint32_u *)(v182->f0x8_64 + 48);
                            v185 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v183 << 3) + 32), *(uint16_u *)((void *)v172 + ((uint64_t)(uint32_t)v183 << 1) + 40));
                            v186 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32);
                            if (v186 == NULL) {
                                v187 = 0;
                            } else {
                                v188 = v186->f0x10_32;
                                v187 = v188 + (v188 == 0);
                            }
                            if (v184 != (uint32_t)sub_14108d2a0(v187 | (((uint64_t)(uint16_t)v185 << 32) | ((uint64_t)(uint16_t)v180 << 48)))) {
                                v167 = v184;
                            } else {
                                if (*(uint8_t *)&local_1b8[16] == 0) {
                                    v167 = v184;
                                } else {
                                    v189 = (struct s_14114b320_48 *)a2->f0x38_64;
                                    v190 = *(uint128_t *)((void *)v189 + 64);
                                    v191 = v189->f0x50_32;
                                    v192 = v190 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                    v193 = (uint32_t)v192;
                                    v194 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v193, v193, 0, 0, 0, 0), v_shuffle32x4(v192, v192, 1, 1, 5, 5)), v_fmul32x4(u128(0xbf800000, 0x3f80000000000000), v_shuffle32x4(v190, v190, 0, 2, 5, 4)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v190, v190, 2, 1, 4, 5)));
                                    v195 = v_shuffle32x4(v_fmul32x4(v194, v194), 0, 0, 1, 2, 7);
                                    v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
                                    v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
                                    v198 = rsqrtps(v197);
                                    v199 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v198, v198), v197), u128(0x3f0000003f000000, 0x3f0000003f000000)), v198, v198), v194);
                                    v200 = v189->f0x54_32;
                                    v201 = v189->f0x58_32;
                                    v202 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v190, v190, 2, 0, 5, 7)), v_shuffle32x4(v199, v199, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v199, v199, 2, 0, 5, 7), v_shuffle32x4(v190, v190, 1, 2, 4, 7))), v_shuffle32x4(v201, v201, 0, 0, 0, 0), v_fmuladd32x4(v199, v_shuffle32x4(v200, v200, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v191, v191, 0, 0, 0, 0), v190)));
                                    v203 = v_shuffle32x4(v_fmul32x4(v202, v202), 0, 0, 1, 2, 7);
                                    v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
                                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7))) > 0.0f)) {
                                        v167 = v184;
                                    } else {
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        v205 = *(uint8_t *)*(uint64_u *)&local_158[88];
                                        v180 = (v180 & 0xffffffffffffff00) | v205;
                                        v206 = (struct s_14114b320_53 *)sub_144f1bf10(*(uint32_u *)(*(uint64_u *)&local_1b8[24] + 156));
                                        v207 = (v206 != NULL) & v205;
                                        v208 = v207;
                                        if (v207 != 1) {
                                            v167 = v184;
                                            v209 = 0;
                                        } else {
                                            v210 = v206->f0x558_16;
                                            v167 = ((uint64_t)v184 & 0xffffffffffffff00) | 1;
                                            v211 = (uint64_t)v210 & 0xff;
                                            if (v211 != 255) {
                                                v212 = (uint64_t)((uint32_t)v211 >> 6) << 3;
                                                if ((*(uint64_u *)(*(uint64_u *)&local_1b8[56] + v212) >> ((uint64_t)v210 & 0x3f)) & 1) {
                                                    v208 = 0;
                                                    v209 = 0;
                                                    goto L_b136;
                                                }
                                                v213 = (uint64_t)1 << ((uint8_t)v210 & 0x3f);
                                                v214 = *(uint64_u *)(*(uint64_u *)&local_1b8[40] + v212);
                                                if ((v214 & v213) != 0) {
                                                    *(uint64_u *)(*(uint64_u *)&local_1b8[40] + v212) = ~v213 & v214;
                                                    v215 = (uint8_t)v206->f0x558_16;
                                                    v216 = v215 * 24;
                                                    v217 = v216 + (uint64_t)g_14a9b3708;
                                                    v218 = atomic_add32(v217, 0xffffffff);
                                                    v219 = v218 - 1;
                                                    if ((uint8_t)v219 == 0) {
                                                        *(uint64_u *)&local_1b8[32] = v215;
                                                        if ((v219 & 0xff0000) == 0) {
                                                            if ((v219 & 0xff00) != 0) {
                                                                v220 = *(uint32_u *)v217;
                                                                for (;;) {
                                                                    v221 = atomic_cas32(v217, v220, v220 & 0xffff00ff);
                                                                    v222 = v220 == v221;
                                                                    v223 = v222 ? (uint64_t)v220 : (uint64_t)v221;
                                                                    if (v220 != v221) {
                                                                        v220 = v223;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                v224 = (v223 >> 8) & 0xff;
                                                                if (v224 == 0) {
                                                                    v215 = *(uint64_u *)&local_1b8[32];
                                                                } else {
                                                                    v225 = (void *)g_14a9b3710 + v216;
                                                                    v226 = *(uint64_u *)v225;
                                                                    v227 = (uint64_t)v224 << 32;
                                                                    *(uint64_u *)local_1b8 = v226;
                                                                    for (;;) {
                                                                        if (v226 < 0) {
                                                                            if ((uint8_t)sub_1400062d0(v225, v224, local_1b8) != 0) break;
                                                                            v226 = *(uint64_u *)local_1b8;
                                                                        } else {
                                                                            v228 = atomic_cas64((uint64_t)v225, (uint64_t)v226, v226 + v227);
                                                                            v229 = v226 == v228;
                                                                            v226 = v229 ? v226 : v228;
                                                                            if (*(uint64_u *)local_1b8 == (uint64_t)v226) break;
                                                                            *(uint64_u *)local_1b8 = v226;
                                                                        }
                                                                    }
                                                                    v215 = *(uint64_u *)&local_1b8[32];
                                                                }
                                                            }
                                                        } else {
                                                            v230 = (void *)g_14a9b3718 + v216;
                                                            v231 = v219;
                                                            for (;;) {
                                                                if (((uint32_t)v231 & 0xff0000) == 0) break;
                                                                v232 = atomic_cas32(v217, (uint32_t)v231, (uint32_t)(v231 - 0x10000));
                                                                v233 = (uint32_t)v231 == v232;
                                                                v234 = v233 ? (uint64_t)(uint32_t)v231 : (uint64_t)v232;
                                                                v235 = (uint32_t)v231 != v232;
                                                                if (v235) {
                                                                    v231 = v234;
                                                                } else {
                                                                    v236 = *(uint64_u *)v230;
                                                                    for (;;) {
                                                                        *(uint64_u *)local_1b8 = v236;
                                                                        for (;;) {
                                                                            if (v236 > -1) {
                                                                                v237 = atomic_cas64((uint64_t)v230, (uint64_t)v236, (uint64_t)(v236 + 4294967296));
                                                                                v238 = v236 == v237;
                                                                                v236 = v238 ? v236 : v237;
                                                                                if (*(uint64_u *)local_1b8 == (uint64_t)v236) goto break_b283;
                                                                                break;
                                                                            }
                                                                            v239 = sub_1400062d0(v230, 1, local_1b8);
                                                                            v215 = *(uint64_u *)&local_1b8[32];
                                                                            if ((uint8_t)v239 != 0) goto break_b283;
                                                                            v236 = *(uint64_u *)local_1b8;
                                                                        }
                                                                    }
                                                                }
                                                            break_b283:
                                                                if (!v235) break;
                                                            }
                                                        }
                                                    }
                                                    v240 = v206->f0x559_8;
                                                    v241 = v206->f0x558_8;
                                                    v242 = (uint64_t)v240 - 1;
                                                    v243 = ((uint32_t)v240 << 8) | v241;
                                                    v244 = atomic_cas16((uint64_t)&v206->f0x558_8, (uint16_t)v243, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v242 == 0) | v241) | ((uint32_t)(uint8_t)v242 << 8)));
                                                    v245 = (uint16_t)v243 == v244;
                                                    if (v245) {
                                                        v246 = v242;
                                                    } else {
                                                        v247 = v245 ? (uint64_t)v243 : ((uint64_t)v243 & 0xffffffffffff0000) | v244;
                                                        for (;;) {
                                                            v248 = (uint8_t)(v247 >> 8) - 1;
                                                            v249 = atomic_cas16((uint64_t)&v206->f0x558_8, (uint16_t)v247, (uint16_t)(((uint8_t)(v247 >> 8) == 1 ? 255 : (uint32_t)v247 & 0xff) | ((uint32_t)v248 << 8)));
                                                            v250 = (uint16_t)v247 == v249;
                                                            if ((uint16_t)v247 != v249) {
                                                                v247 = v250 ? v247 : (v247 & 0xffffffffffff0000) | v249;
                                                            } else {
                                                                v246 = v248;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (v246 == 0) {
                                                        v251 = v215 << 32;
                                                        v252 = *(uint16_u *)&g_14a9b3dac;
                                                        v253 = *(uint16_u *)&g_14a9b3dae;
                                                        v254 = *(uint32_u *)&g_14a9b3da8;
                                                        do {
                                                            v255 = v252;
                                                            *(uint16_u *)(g_14a9b3d20 + (v215 << 1)) = v252;
                                                            v256 = (uint32_t)v254;
                                                            v257 = (v255 << 32) | ((uint64_t)v253 << 48) | v256;
                                                            v258 = atomic_cas64((uint64_t)&g_14a9b3da8, v257, (v255 << 48) | v251 | v256);
                                                            v259 = v257 == v258;
                                                            v254 = v259 ? v257 : v258;
                                                            v252 = v254 >> 32;
                                                            v253 = v254 >> 48;
                                                        } while (v257 != v258);
                                                    }
                                                    v167 = 0;
                                                }
                                            }
                                            v260 = v206->f0x559_8;
                                            v261 = v206->f0x558_8;
                                            v262 = ((uint32_t)v260 << 8) | v261;
                                            v263 = atomic_cas16((uint64_t)&v206->f0x558_8, (uint16_t)v262, (uint16_t)(((uint32_t)(uint8_t)(v260 + 1) << 8) | v261));
                                            v264 = (uint16_t)v262 == v263;
                                            if (v264) {
                                                v265 = v260;
                                                v266 = v261;
                                            } else {
                                                v267 = v264 ? (uint64_t)v262 : ((uint64_t)v262 & 0xffffffffffff0000) | v263;
                                                for (;;) {
                                                    v268 = atomic_cas16((uint64_t)&v206->f0x558_8, (uint16_t)v267, (uint16_t)((uint32_t)v267 + 256));
                                                    v269 = (uint16_t)v267 == v268;
                                                    if ((uint16_t)v267 != v268) {
                                                        v267 = v269 ? v267 : (v267 & 0xffffffffffff0000) | v268;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                v265 = (uint32_t)v267 >> 8;
                                                v266 = v267;
                                            }
                                            *(uint32_u *)&local_1b8[32] = v167;
                                            if (v265 == 0) {
                                                for (;;) {
                                                continue_14114bf7e:
                                                    v270 = *(uint64_u *)&g_14a9b3da8;
                                                    v271 = v270 >> 32;
                                                    if ((uint16_t)(v270 >> 32) == 64) continue;
                                                    v272 = v270 >> 48;
                                                    v273 = (uint32_t)(v270 + 1) | ((v272 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v272 << 1)) << 48));
                                                    v274 = atomic_cas64((uint64_t)&g_14a9b3da8, v270, v273);
                                                    v275 = v270 == v274;
                                                    if (!v275) {
                                                        v276 = v275 ? v270 : v274;
                                                        for (;;) {
                                                            v271 = v276 >> 32;
                                                            if ((uint16_t)(v276 >> 32) == 64) goto continue_14114bf7e;
                                                            v277 = v276 >> 48;
                                                            v278 = (uint32_t)(v276 + 1) | ((v277 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v277 << 1)) << 48));
                                                            v279 = atomic_cas64((uint64_t)&g_14a9b3da8, v276, v278);
                                                            v280 = v276 == v279;
                                                            if (v276 != v279) {
                                                                v276 = v280 ? v276 : v279;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if ((uint8_t)v271 <= 63) break;
                                                }
                                                v281 = (uint8_t)v271;
                                                v282 = (uint32_t)v266 | 0x100;
                                                v283 = atomic_cas16((uint64_t)&v206->f0x558_8, (uint16_t)v282, (uint16_t)(v281 | 0x100));
                                                v284 = (uint16_t)v282 == v283;
                                                v285 = v284 ? (uint64_t)v282 : ((uint64_t)v282 & 0xffffffffffff0000) | v283;
                                                if ((uint16_t)v282 != v283) {
                                                    for (;;) {
                                                        v286 = atomic_cas16((uint64_t)&v206->f0x558_8, (uint16_t)v285, (uint16_t)(((uint32_t)v285 & 0xffffff00) | v281));
                                                        v287 = (uint16_t)v285 == v286;
                                                        if ((uint16_t)v285 != v286) {
                                                            v285 = v287 ? v285 : (v285 & 0xffffffffffff0000) | v286;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    v266 = v271;
                                                    v288 = 0x100000000;
                                                    v289 = 0xffffffff00000000;
                                                } else {
                                                    v266 = v271;
                                                    v288 = 0x100000000;
                                                    v289 = 0xffffffff00000000;
                                                }
                                            } else if (v266 != 255) {
                                                v288 = 0x100000000;
                                                v289 = 0xffffffff00000000;
                                            } else {
                                                do {
                                                    v290 = v206->f0x558_16;
                                                } while ((uint8_t)v290 == 255);
                                                v266 = v290;
                                                v288 = 0x100000000;
                                                v289 = 0xffffffff00000000;
                                            }
                                            v291 = (uint64_t)v266 * 24;
                                            v167 = v291 + (uint64_t)g_14a9b3708;
                                            v292 = (void *)g_14a9b3718 + v291;
                                            v293 = *(uint32_u *)v167;
                                            for (;;) {
                                            continue_b118:
                                                v180 = v293;
                                                if ((v293 & 0x10000ff) == 0) {
                                                    v294 = atomic_cas32(v167, v293, v293 | 0x1000000);
                                                    v295 = v293 == v294;
                                                    if (v293 == v294) break;
                                                    v293 = v295 ? v180 : (uint64_t)v294;
                                                } else {
                                                    v296 = atomic_cas32(v167, v293, v293 + 0x10000);
                                                    v297 = v293 == v296;
                                                    if (v293 != v296) {
                                                        v293 = v297 ? v180 : (uint64_t)v296;
                                                        continue;
                                                    }
                                                    v298 = ((uint32_t)*(uint64_u *)v292 >> 7) & 0xffffff;
                                                    v299 = *(uint64_u *)v292;
                                                    v300 = v298;
                                                    while (v300 != 0) {
                                                        if (v299 < v288) {
                                                            pause();
                                                            v299 = *(uint64_u *)v292;
                                                        } else {
                                                            v301 = atomic_cas64((uint64_t)v292, (uint64_t)v299, v299 + v289);
                                                            v302 = v299 == v301;
                                                            v303 = v302 ? v299 : v301;
                                                            if (v299 == v303) {
                                                                v293 = v180;
                                                                goto continue_b118;
                                                            }
                                                            v299 = v303;
                                                        }
                                                        v300 = v300 - 1;
                                                    }
                                                    v304 = *(uint64_u *)v292;
                                                    do {
                                                        *(uint64_u *)local_1b8 = v304;
                                                        for (; v304 < v288; v304 = *(uint64_u *)local_1b8, v288 = 0x100000000, v289 = 0xffffffff00000000) {
                                                            if ((uint8_t)sub_140006180(v292, 1, local_1b8) != 0) {
                                                                v288 = 0x100000000;
                                                                v289 = 0xffffffff00000000;
                                                                v293 = v180;
                                                                goto continue_b118;
                                                            }
                                                        }
                                                        v305 = atomic_cas64((uint64_t)v292, (uint64_t)v304, v304 + v289);
                                                        v306 = v304 == v305;
                                                        v304 = v306 ? v304 : v305;
                                                    } while (*(uint64_u *)local_1b8 != (uint64_t)v304);
                                                    v293 = v180;
                                                }
                                            }
                                            v307 = *(ptr_u *)&local_1b8[56];
                                            v308 = (uint64_t)1 << (v266 & 0x3f);
                                            v309 = (uint32_t)v266 >> 6 << 3;
                                            v310 = *(uint64_u *)&local_1b8[40] + v309;
                                            *(uint64_u *)v310 = *(uint64_u *)v310 | v308;
                                            v311 = v307 + v309;
                                            *(uint64_u *)v311 = *(uint64_u *)v311 | v308;
                                            v209 = *(uint32_u *)&local_1b8[32];
                                        }
                                        if (v206 == NULL) goto L_b204;
                                    L_b136:
                                        v312 = sub_14099b8c0(v206->f0x24_32, v206->f0x30_64, 5);
                                        *(uint32_u *)local_1b8 = 0;
                                        sub_1414397d0(v312, 1.0f, 2, local_1b8, 0);
                                        if (v208 != 0) {
                                            v313 = v206->f0x558_16;
                                            v314 = rol64(0xfffffffffffffffe, v313 & 0x3f);
                                            v315 = *(ptr_u *)&local_1b8[40];
                                            v316 = (uint32_t)v313 >> 6 << 3;
                                            v317 = *(uint64_u *)&local_1b8[56] + v316;
                                            *(uint64_u *)v317 = *(uint64_u *)v317 & v314;
                                            v318 = v315 + v316;
                                            *(uint64_u *)v318 = *(uint64_u *)v318 & v314;
                                            v319 = (uint8_t)v206->f0x558_16;
                                            v320 = v319 * 24;
                                            v321 = v320 + (uint64_t)g_14a9b3708;
                                            v322 = *(uint32_u *)v321;
                                            for (;;) {
                                                v323 = atomic_cas32(v321, v322, v322 & 0xfeffffff);
                                                v324 = v322 == v323;
                                                v180 = v324 ? (uint64_t)v322 : (uint64_t)v323;
                                                if (v322 != v323) {
                                                    v322 = v180;
                                                } else {
                                                    break;
                                                }
                                            }
                                            *(uint64_u *)&local_1b8[32] = v319;
                                            if (((uint32_t)v180 & 0xff0000) == 0) {
                                                if (((uint32_t)v180 & 0xff00) != 0) {
                                                    v325 = *(uint32_u *)v321;
                                                    for (;;) {
                                                        v326 = atomic_cas32(v321, v325, v325 & 0xffff00ff);
                                                        v327 = v325 == v326;
                                                        v328 = v327 ? (uint64_t)v325 : (uint64_t)v326;
                                                        if (v325 != v326) {
                                                            v325 = v328;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    v329 = (v328 >> 8) & 0xff;
                                                    if (v329 == 0) {
                                                        v180 = v329;
                                                    } else {
                                                        v330 = (void *)g_14a9b3710 + v320;
                                                        v331 = *(uint64_u *)v330;
                                                        v167 = (uint64_t)v329 << 32;
                                                        *(uint64_u *)local_1b8 = v331;
                                                        for (;;) {
                                                            if ((int64_t)v331 < 0) {
                                                                if ((uint8_t)sub_1400062d0(v330, v329, local_1b8) != 0) {
                                                                    v180 = v329;
                                                                    break;
                                                                }
                                                                v331 = *(uint64_u *)local_1b8;
                                                            } else {
                                                                v332 = atomic_cas64((uint64_t)v330, v331, v331 + v167);
                                                                v333 = v331 == v332;
                                                                v331 = v333 ? v331 : v332;
                                                                if (*(uint64_u *)local_1b8 == v331) {
                                                                    v180 = v329;
                                                                    break;
                                                                }
                                                                *(uint64_u *)local_1b8 = v331;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                v334 = (void *)g_14a9b3718 + v320;
                                                v180 = (uint32_t)v180 & 0xfeffffff;
                                                for (;;) {
                                                    if (((uint32_t)v180 & 0xff0000) == 0) break;
                                                    v335 = atomic_cas32(v321, (uint32_t)v180, (uint32_t)(v180 - 0x10000));
                                                    v336 = (uint32_t)v180 == v335;
                                                    v337 = (void *)(v336 ? (uint64_t)(uint32_t)v180 : (uint64_t)v335);
                                                    v167 = (v167 & 0xffffffffffffff00) | (uint8_t)v336;
                                                    v338 = (uint32_t)v180 != v335;
                                                    if (v338) {
                                                        v180 = (uint64_t)v337;
                                                    } else {
                                                        v339 = *(uint64_u *)v334;
                                                        for (;;) {
                                                            *(uint64_u *)local_1b8 = v339;
                                                            for (;;) {
                                                                if (v339 > -1) {
                                                                    v340 = atomic_cas64((uint64_t)v334, (uint64_t)v339, (uint64_t)(v339 + 4294967296));
                                                                    v341 = v339 == v340;
                                                                    v339 = v341 ? v339 : v340;
                                                                    if (*(uint64_u *)local_1b8 == (uint64_t)v339) goto break_b151;
                                                                    break;
                                                                }
                                                                if ((uint8_t)sub_1400062d0(v334, 1, local_1b8) != 0) goto break_b151;
                                                                v339 = *(uint64_u *)local_1b8;
                                                            }
                                                        }
                                                    }
                                                break_b151:
                                                    if (!v338) break;
                                                }
                                            }
                                            v342 = v206->f0x559_8;
                                            v343 = v206->f0x558_8;
                                            v344 = (uint64_t)v342 - 1;
                                            v345 = ((uint32_t)v342 << 8) | v343;
                                            v346 = atomic_cas16((uint64_t)&v206->f0x558_8, (uint16_t)v345, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v344 == 0) | v343) | ((uint32_t)(uint8_t)v344 << 8)));
                                            v347 = (uint16_t)v345 == v346;
                                            if (v347) {
                                                v348 = v344;
                                            } else {
                                                v349 = v347 ? (uint64_t)v345 : ((uint64_t)v345 & 0xffffffffffff0000) | v346;
                                                for (;;) {
                                                    v350 = (uint8_t)(v349 >> 8) - 1;
                                                    v351 = atomic_cas16((uint64_t)&v206->f0x558_8, (uint16_t)v349, (uint16_t)(((uint8_t)(v349 >> 8) == 1 ? 255 : (uint32_t)v349 & 0xff) | ((uint32_t)v350 << 8)));
                                                    v352 = (uint16_t)v349 == v351;
                                                    if ((uint16_t)v349 != v351) {
                                                        v349 = v352 ? v349 : (v349 & 0xffffffffffff0000) | v351;
                                                    } else {
                                                        v348 = v350;
                                                        break;
                                                    }
                                                }
                                            }
                                            v353 = *(uint64_u *)&local_1b8[32];
                                            if (v348 == 0) {
                                                v354 = v353 << 32;
                                                v355 = *(uint16_u *)&g_14a9b3dac;
                                                v356 = *(uint16_u *)&g_14a9b3dae;
                                                v357 = *(uint32_u *)&g_14a9b3da8;
                                                do {
                                                    v358 = v355;
                                                    *(uint16_u *)(g_14a9b3d20 + (v353 << 1)) = v355;
                                                    v359 = (uint32_t)v357;
                                                    v360 = (v358 << 32) | ((uint64_t)v356 << 48) | v359;
                                                    v361 = atomic_cas64((uint64_t)&g_14a9b3da8, v360, (v358 << 48) | v354 | v359);
                                                    v362 = v360 == v361;
                                                    v357 = v362 ? v360 : v361;
                                                    v355 = v357 >> 32;
                                                    v356 = v357 >> 48;
                                                } while (v360 != v361);
                                            }
                                            if (v209 == 0) {
                                                v363 = v206->f0x559_8;
                                                v364 = v206->f0x558_8;
                                                v365 = ((uint32_t)v363 << 8) | v364;
                                                v366 = atomic_cas16((uint64_t)&v206->f0x558_8, (uint16_t)v365, (uint16_t)(((uint32_t)(uint8_t)(v363 + 1) << 8) | v364));
                                                v367 = (uint16_t)v365 == v366;
                                                if (v367) {
                                                    v368 = v363;
                                                    v369 = v364;
                                                } else {
                                                    v370 = v367 ? (uint64_t)v365 : ((uint64_t)v365 & 0xffffffffffff0000) | v366;
                                                    for (;;) {
                                                        v371 = atomic_cas16((uint64_t)&v206->f0x558_8, (uint16_t)v370, (uint16_t)((uint32_t)v370 + 256));
                                                        v372 = (uint16_t)v370 == v371;
                                                        if ((uint16_t)v370 != v371) {
                                                            v370 = v372 ? v370 : (v370 & 0xffffffffffff0000) | v371;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    v368 = (uint32_t)v370 >> 8;
                                                    v369 = v370;
                                                }
                                                if (v368 == 0) {
                                                    for (;;) {
                                                    continue_14114c609:
                                                        v373 = *(uint64_u *)&g_14a9b3da8;
                                                        v374 = v373 >> 32;
                                                        if ((uint16_t)(v373 >> 32) == 64) continue;
                                                        v375 = v373 >> 48;
                                                        v376 = (uint32_t)(v373 + 1) | ((v375 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v375 << 1)) << 48));
                                                        v377 = atomic_cas64((uint64_t)&g_14a9b3da8, v373, v376);
                                                        v378 = v373 == v377;
                                                        if (!v378) {
                                                            v379 = v378 ? v373 : v377;
                                                            for (;;) {
                                                                v374 = v379 >> 32;
                                                                if ((uint16_t)(v379 >> 32) == 64) goto continue_14114c609;
                                                                v380 = v379 >> 48;
                                                                v381 = (uint32_t)(v379 + 1) | ((v380 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v380 << 1)) << 48));
                                                                v382 = atomic_cas64((uint64_t)&g_14a9b3da8, v379, v381);
                                                                v383 = v379 == v382;
                                                                if (v379 != v382) {
                                                                    v379 = v383 ? v379 : v382;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        if ((uint8_t)v374 <= 63) break;
                                                    }
                                                    v384 = (uint8_t)v374;
                                                    v385 = (uint32_t)v369 | 0x100;
                                                    v386 = atomic_cas16((uint64_t)&v206->f0x558_8, (uint16_t)v385, (uint16_t)(v384 | 0x100));
                                                    v387 = (uint16_t)v385 == v386;
                                                    v388 = v387 ? (uint64_t)v385 : ((uint64_t)v385 & 0xffffffffffff0000) | v386;
                                                    if ((uint16_t)v385 != v386) {
                                                        for (;;) {
                                                            v389 = atomic_cas16((uint64_t)&v206->f0x558_8, (uint16_t)v388, (uint16_t)(((uint32_t)v388 & 0xffffff00) | v384));
                                                            v390 = (uint16_t)v388 == v389;
                                                            if ((uint16_t)v388 != v389) {
                                                                v388 = v390 ? v388 : (v388 & 0xffffffffffff0000) | v389;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        v369 = v374;
                                                        v391 = 0x100000000;
                                                        v392 = 0xffffffff00000000;
                                                    } else {
                                                        v369 = v374;
                                                        v391 = 0x100000000;
                                                        v392 = 0xffffffff00000000;
                                                    }
                                                } else if (v369 != 255) {
                                                    v391 = 0x100000000;
                                                    v392 = 0xffffffff00000000;
                                                } else {
                                                    do {
                                                        v393 = v206->f0x558_16;
                                                    } while ((uint8_t)v393 == 255);
                                                    v369 = v393;
                                                    v391 = 0x100000000;
                                                    v392 = 0xffffffff00000000;
                                                }
                                                v394 = (uint64_t)v369 * 24;
                                                v167 = v394 + (uint64_t)g_14a9b3708;
                                                v395 = (void *)g_14a9b3710 + v394;
                                                v396 = *(uint32_u *)v167;
                                                for (;;) {
                                                continue_b187:
                                                    v180 = v396;
                                                    if ((v396 & 0x1ff0000) == 0) {
                                                        v397 = atomic_cas32(v167, v396, v396 + 1);
                                                        v398 = v396 == v397;
                                                        if (v396 == v397) break;
                                                        v396 = v398 ? v180 : (uint64_t)v397;
                                                    } else {
                                                        v399 = atomic_cas32(v167, v396, v396 + 256);
                                                        v400 = v396 == v399;
                                                        if (v396 != v399) {
                                                            v396 = v400 ? v180 : (uint64_t)v399;
                                                            continue;
                                                        }
                                                        v401 = ((uint32_t)*(uint64_u *)v395 >> 7) & 0xffffff;
                                                        v402 = *(uint64_u *)v395;
                                                        v403 = v401;
                                                        while (v403 != 0) {
                                                            if (v402 < v391) {
                                                                pause();
                                                                v402 = *(uint64_u *)v395;
                                                            } else {
                                                                v404 = atomic_cas64((uint64_t)v395, (uint64_t)v402, v402 + v392);
                                                                v405 = v402 == v404;
                                                                v406 = v405 ? v402 : v404;
                                                                if (v402 == v406) {
                                                                    v396 = v180;
                                                                    goto continue_b187;
                                                                }
                                                                v402 = v406;
                                                            }
                                                            v403 = v403 - 1;
                                                        }
                                                        v407 = *(uint64_u *)v395;
                                                        do {
                                                            *(uint64_u *)local_1b8 = v407;
                                                            for (; v407 < v391; v407 = *(uint64_u *)local_1b8, v391 = 0x100000000, v392 = 0xffffffff00000000) {
                                                                if ((uint8_t)sub_140006180(v395, 1, local_1b8) != 0) {
                                                                    v391 = 0x100000000;
                                                                    v392 = 0xffffffff00000000;
                                                                    v396 = v180;
                                                                    goto continue_b187;
                                                                }
                                                            }
                                                            v408 = atomic_cas64((uint64_t)v395, (uint64_t)v407, v407 + v392);
                                                            v409 = v407 == v408;
                                                            v407 = v409 ? v407 : v408;
                                                        } while (*(uint64_u *)local_1b8 != (uint64_t)v407);
                                                        v396 = v180;
                                                    }
                                                }
                                                v410 = *(uint64_u *)&local_1b8[40] + ((uint64_t)((uint32_t)v369 >> 6) << 3);
                                                *(uint64_u *)v410 = *(uint64_u *)v410 | ((uint64_t)1 << (v369 & 0x3f));
                                            }
                                        }
                                    }
                                }
                            L_b204:
                                if (*(uint8_t *)(*(uint64_u *)&local_1b8[72] + 48) == 3) goto L_b258;
                            }
                        }
                    }
                    v411 = *(uint64_u *)&local_1b8[88];
                    if (v411 == *(uint64_u *)&local_1b8[24]) {
                        v412 = (struct s_14114b320_48 *)a2->f0x38_64;
                        v413 = *(uint128_t *)((void *)v412 + 64);
                        if (a2->f0x4_32 != 0) {
                            v413 = v413 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        v180 = *(uint64_u *)&local_1b8[24];
                        v414 = v_shuffle32x4(v_fmul32x4(v413, *(uint128_u *)(v180 + 96)), 0, 0, 1, 2, 7);
                        v415 = v_fadd32x4(v_shuffle32x4(v414, v414, 0, 2, 4, 6), v_shuffle32x4(v414, v414, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v415, v415, 0, 2, 4, 6), v_shuffle32x4(v415, v415, 1, 3, 5, 7))) > 0.7f)) {
                            v416 = local_1b9;
                        } else {
                            v417 = (struct s_14114b320_44 *)a2->f0x30_64;
                            v418 = a2->f0x0_32;
                            if (lshr32(v417->f0x8c_32, (uint32_t)(v418 != 0)) & 1) {
                                v167 = (v167 & 0xffffffffffff0000) | 0xffff;
                            } else {
                                v167 = *(uint16_u *)((void *)v412 + ((int64_t)v418 << 1) + 240);
                            }
                            v419 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v418 << 3) + 32), *(uint16_u *)((void *)v417 + ((uint64_t)(uint32_t)v418 << 1) + 40));
                            v420 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32);
                            if (v420 == NULL) {
                                v421 = 0;
                            } else {
                                v422 = v420->f0x10_32;
                                v421 = v422 + (v422 == 0);
                            }
                            v423 = sub_1420603a0(v180, *(uint64_u *)&local_158[96], v421 | (((uint64_t)(uint16_t)v419 << 32) | ((uint64_t)(uint16_t)v167 << 48)), *(uint64_u *)&local_1b8[64]);
                            v416 = (uint8_t)v423 | local_1b9;
                        }
                        if ((v416 | *(uint8_t *)&local_1b8[80]) != 1) goto L_b258;
                    }
                    v424 = a2->f0x8_32;
                    v425 = a2->f0xc_32;
                    if (v424 >= v425) {
                        v167 = (uint32_t)v424;
                    } else {
                        v426 = *(uint32_u *)(*(uint64_u *)&local_1b8[64] + 280);
                        v427 = v425;
                        v428 = v424;
                        do {
                            if ((v178 & 1) == 0) {
                                if (0.01f >= v171) {
                                    v429 = a2->f0x0_32;
                                    v430 = (struct s_14114b320_44 *)a2->f0x30_64;
                                    v430->f0x40_8 = 1;
                                    *(uint32_u *)((void *)v430 + ((int64_t)v429 << 2) + 48) = 0;
                                    *(uint32_u *)((void *)v430 + ((int64_t)(1 - v429) << 2) + 48) = 0x3f800000;
                                } else {
                                    v431 = *(ptr_u *)&local_1b8[48];
                                    v432 = VCALL(v431, 22)(v431);
                                    v433 = 1;
                                    if ((uint8_t)v432 != 0) {
                                        v434 = (struct s_14114b320_44 *)a2->f0x30_64;
                                        v435 = a2->f0x4_32;
                                        if (lshr32(v434->f0x8c_32, (uint32_t)(v435 != 0)) & 1) {
                                            v436 = 0xffff;
                                        } else {
                                            v436 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v435 << 1) + 240);
                                        }
                                        v437 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v435 << 3) + 32), *(uint16_u *)((void *)v434 + ((uint64_t)(uint32_t)v435 << 1) + 40));
                                        v438 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
                                        if (v438 == NULL) {
                                            v439 = 0;
                                        } else {
                                            v440 = v438->f0x10_32;
                                            v439 = v440 + (v440 == 0);
                                        }
                                        v441 = *(ptr_u *)&local_1b8[48];
                                        v442 = (uint16_t)sub_140193d70(v441, v439 | (((uint64_t)(uint16_t)v437 << 32) | ((uint64_t)v436 << 48)), 0);
                                        if (v442 != 0xffff) {
                                            v443 = (struct s_14114b320_60 *)v441->f0x1a8_64;
                                            v444 = *(uint16_u *)(v443->f0x28_64 + ((uint32_t)((uint64_t)v442 * 5) << 4) + 72);
                                            if (v444 != -1) {
                                                v433 = (*(uint8_t *)(v443->f0x20_64 + (int64_t)v444 * 112) & 8) == 0;
                                            }
                                        }
                                    }
                                    v445 = a2->f0x4_32;
                                    v446 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v445 << 3) + 32), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v445 << 1) + 40));
                                    v447 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
                                    if (v447 == NULL) {
                                        v448 = 0;
                                    } else {
                                        v449 = v447->f0x10_32;
                                        v448 = v449 + (v449 == 0);
                                    }
                                    v450 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v448 << 4);
                                    if (*(uint16_u *)(v450 + 8) != (uint16_t)(v448 >> 16)) {
                                        v451 = 0;
                                    } else {
                                        v452 = *(ptr_u *)v450;
                                        if (v452 == NULL) {
                                            v451 = 0;
                                        } else {
                                            v451 = v452->f0xf8_64;
                                            if ((uint16_t)v446 != 0xfffe) {
                                                v453 = *(ptr_u *)(v452->f0x8_64 + 32);
                                                if (v453->f0x10_8 == 6) {
                                                    if (v453->f0x88_64 != 0) {
                                                        v454 = (uint16_t)sub_1403dc2f0(v452, (uint16_t)v446);
                                                        if (v454 == 0xffff) {
                                                            v451 = 0;
                                                        } else {
                                                            v451 = v451 & *(uint64_u *)(v453->f0x88_64 + ((uint32_t)v454 << 4));
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if ((!((v451 >> 19) & 1) & v433) == 1) {
                                        v455 = a2->f0x0_32;
                                        v456 = (struct s_14114b320_44 *)a2->f0x30_64;
                                        *(float_u *)((void *)v456 + ((int64_t)v455 << 2) + 48) = v171;
                                        *(uint32_u *)((void *)v456 + ((int64_t)(1 - v455) << 2) + 48) = 0x3f800000;
                                        v456->f0x40_8 = 1;
                                    }
                                }
                                if (*(uint8_t *)&local_1b8[12] != 0) {
                                    v457 = 0.0f;
                                } else {
                                    v457 = *(float_u *)(*(uint64_u *)&local_1b8[64] + 36);
                                }
                                v458 = (struct s_14114b320_48 *)a2->f0x38_64;
                                if (((uint8_t)v426 & 2) != 0) {
                                    v457 = v457 * v458->f0x2c_f32;
                                }
                                v458->f0x2c_f32 = v457;
                                v428 = a2->f0x8_32;
                                v427 = a2->f0xc_32;
                            } else if (*(uint8_t *)&local_1b8[8] == 0) {
                                v459 = *(float_u *)(*(uint64_u *)&local_1b8[64] + 40);
                                v460 = (struct s_14114b320_48 *)a2->f0x38_64;
                                if (((uint8_t)v426 & 2) == 0) {
                                    v461 = v459;
                                } else {
                                    v461 = v459 * v460->f0x2c_f32;
                                }
                                v460->f0x2c_f32 = v461;
                            } else {
                                *(uint32_u *)(a2->f0x38_64 + 44) = 0x3dcccccd;
                            }
                            v462 = v428 + 1;
                            a2->f0x8_32 = v462;
                            if (v462 < v427) {
                                v463 = (struct s_14114b320_44 *)a2->f0x30_64;
                                v464 = (struct s_14114b320_66 *)sub_145165400();
                                a2->f0x38_64 = *(uint16_u *)((void *)v463 + ((int64_t)v462 << 1) + 112) * v464->f0x14_32 + v464->f0x8_64;
                            }
                            v428 = v462;
                        } while (v428 < v427);
                        v180 = v426;
                        v167 = (uint32_t)v462;
                    }
                L_b258:
                    v465 = (struct s_14114b320_44 *)a2->f0x30_64;
                    if (v465 == NULL) {
                        return;
                    }
                    v172 = (struct s_14114b320_44 *)v465->f0x20_64;
                    a2->f0x30_64 = (uint64_t)v172;
                    if (v172 == NULL) {
                        return;
                    }
                    a2->f0x8_32 = 0;
                    v466 = v172->f0x8b_8;
                    a2->f0xc_32 = v466;
                    if (v466 == 0) {
                        v467 = a2->f0x10_8;
                        v468 = 1;
                        for (;;) {
                            v469 = v172->f0x8b_8;
                            if (v468 < v469) break;
                            v172 = (struct s_14114b320_44 *)v172->f0x20_64;
                            if (v172 == NULL || (v467 & 1) == 0) goto continue_b269;
                            do {
                                if (v172->f0x8b_8 != 0 && v172->f0x4c_8 != 1) goto continue_b269;
                                v172 = (struct s_14114b320_44 *)v172->f0x20_64;
                            } while (v172 != NULL);
                        L_14114cd37:
                            a2->f0x8_32 = v466;
                            a2->f0x30_64 = 0;
                            return;
                        continue_b269:
                            if (v172 == NULL) goto L_14114cd37;
                            v468 = 0;
                        }
                        a2->f0x8_32 = v468;
                        v180 = v468;
                        v470 = (struct s_14114b320_68 *)sub_145165400();
                        a2->f0x38_64 = *(uint16_u *)((void *)v172 + (v180 << 1) + 112) * v470->f0x14_32 + v470->f0x8_64;
                        a2->f0xc_32 = v469;
                        a2->f0x30_64 = (uint64_t)v172;
                        v167 = v469;
                    } else {
                        v471 = (struct s_14114b320_67 *)sub_145165400();
                        a2->f0x38_64 = v172->f0x70_16 * v471->f0x14_32 + v471->f0x8_64;
                    }
                }
            continue_14114b429:
                v472 = (v16 - 1) & v16;
                v16 = v472;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}
