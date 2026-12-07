#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cf62f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/scene/scene_140638300.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141414230.h"
#include "americas/src/sub_story/game/scene/scene_141841490.h"
#include "americas/src/sub_story/game/scene/scene_143cf53c0.h"
#include "americas/src/sub_story/game/scene/scene_143cfe800.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/peds/peds_145314c80.h"
#include "americas/src/sub_story/game/peds/peds_14540c530.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/scene/scene_1455c5040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_143cf62f0(struct s_143cf62f0_0 *a1, struct s_143cf62f0_1 *a2)
{
    uint64_t r14;
    uint64_t v1, v19, v23, v24, v25, v31, v32, v34, v38, v46, v50, v53, v56, v58, v78, v84, v88, v96,
        v98, v99, v104, v109, v110, v111, v112, v114, v115, v116, v117, v123, v125, v126, v127, v144,
        v148, v149, v150, v151, v161, v167, v172, v180, v184, v187, v188, v189, v190, v191, v195, v205,
        v206, v207, v214, v220, v224, v233, v243, v251, v274, v276, v282;
    uint32_t v2, v6, v7, v8, v9, v10, v12, v13, v15, v16, v22, v36, v37, v41, v48, v49, v61, v62, v63,
        v64, v65, v66, v69, v70, v73, v74, v75, v79, v82, v86, v87, v103, v119, v120, v129, v130, v132,
        v134, v136, v143, v146, v152, v153, v154, v155, v157, v158, v165, v175, v176, v204, v209, v210,
        v216, v217, v226, v227, v235, v236, v245, v246, v247, v253, v254, v275, v278, v284, v293;
    struct s_143cf62f0_34 *v3;
    struct s_143cf62f0_35 *v4;
    void *v5, *v14, *v29, *v67, *v71, *v128, *v159, *v164, *v228, *v237;
    uint128_t v11, v30, v42, v68, v72, v198, v199, v201, v229, v238, v256, v257, v258, v259, v260, v261,
        v262;
    struct s_143cf62f0_37 *v17;
    struct s_143cf62f0_38 *v18;
    struct s_143cf62f0_39 *v20;
    uint8_t v21, v27, v93, v95, v100, v107, v147, v173, v174, v179, v181, v269, v285, v286, v288, v289,
        v290;
    struct s_143cf62f0_44 *v26, *v28, *v43, *v83, *v92, *v194, *v203, *v211, *v221, *v230, *v241, *v250,
        *v268, *v270, *v271, *v281, *v287;
    int32_t v33, v39, v44, v80, v91, v193, v197, v202, v212, v222, v231, v239, v248, v263, v264, v265,
        v272, v279;
    struct s_143cf62f0_46 *v35;
    struct s_143cf62f0_47 *v40;
    uint16_t v45, v51, v97, v101, v105, v108, v121, v124, v177, v182, v185, v186, v213, v223, v232, v242;
    struct s_143cf62f0_49 *v47;
    struct s_143cf62f0_45 *v52, *v54, *v196, *v240, *v249, *v255, *v273, *v280;
    struct s_143cf62f0_55 *v55;
    struct s_143cf62f0_56 *v57;
    struct s_140441670_0 *v59;
    struct s_143cf62f0_57 *v60;
    struct s_143cf62f0_59 *v76;
    float v77;
    struct s_143cf62f0_60 *v81;
    struct s_143cf62f0_61 *v85;
    struct s_143cf62f0_62 *v89;
    int16_t v90;
    struct s_143cf62f0_66 *v94;
    bool v102, v106, v113, v118, v122, v131, v133, v138, v142, v156, v163, v166, v168, v171, v178, v183,
        v192, v200, v219, v267;
    int64_t v135, v137, v139, v140, v141, v160, v162, v169, v170;
    struct s_143cf62f0_67 *v145;
    struct s_143cf62f0_68 *v208;
    struct s_143cf62f0_69 *v215;
    struct s_141414230_0 *v218;
    struct s_143cf62f0_70 *v225;
    struct s_143cf62f0_71 *v234;
    struct s_143cf62f0_72 *v244;
    struct s_143cf62f0_73 *v252;
    struct s_143cf62f0_74 *v266;
    struct s_143cf62f0_75 *v277;
    struct s_143cf62f0_76 *v283;
    struct s_143cf62f0_78 *v291;
    struct s_143cf62f0_77 *v292;
    uint8_t local_1a0f;
    uint8_t local_1a0e;
    uint8_t local_1a0d;
    uint8_t local_1a0c;
    uint8_t local_1a0b;
    uint8_t local_1a0a;
    uint8_t local_1a09[25];
    uint8_t local_19f0[8];
    uint8_t local_19e8[72];
    uint8_t local_199c[36];
    uint128_t local_1978;
    uint128_t local_1968;
    uint128_t local_1958;
    uint128_t local_1948;
    uint128_t local_1938;
    uint128_t local_1928;
    uint8_t local_1918[5617];
    uint8_t local_318[548];

    __chkstk();
    v1 = ((struct class_146535450 *)((struct class_146535450 *)sub_145314ea0(a1->f0x9c_32)))->vf26(a2);
    v2 = a1->f0x9c_32;
    local_1a0f = v1;
    *(uint64_u *)&local_19e8[48] = *(uint64_u *)(((char *)(sub_144e25990(v2))) + 24);
    v3 = (struct s_143cf62f0_34 *)sub_14515d910(v2);
    if (v3 == NULL) {
        *(uint32_u *)&local_1a09[21] = 0;
    } else {
        *(uint32_u *)&local_1a09[21] = v3->f0x94_32;
    }
    v4 = (struct s_143cf62f0_35 *)sub_144fe37f0(v2);
    v5 = (void *)v4->f0x38_64;
    v6 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
    v7 = v4->f0x30_32 - 1;
    v8 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
    v10 = (v9 >> 16) ^ v9;
    v11 = (uint8_t)v10 & 0x7f;
    v12 = v10 >> 7;
    for (;;) {
        v13 = v12 & v7;
        v14 = ((char *)(v5)) + (uint64_t)v13 * 144;
        v15 = movemask8x16(v_eq8x16(v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v14));
        if (v15 == 0) goto continue_143cf6451;
        v16 = (uint16_t)v15;
        do {
            if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)ctz32(v16) << 3) + 16) != v6) goto continue_143cf644a;
            v17 = (struct s_143cf62f0_37 *)sub_140575280(v2);
            v18 = (struct s_143cf62f0_38 *)sub_144e25990(v2);
            local_1a0d = 1;
            local_1a0e = 1;
            if (v17 == NULL) {
                v19 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            } else {
                v19 = (uint32_t)sub_143cfe800(v17);
                local_1a0e = (uint32_t)sub_141841490(v17->f0x14_32, v17->f0x40_32) == 3;
            }
            local_1a0b = (uint8_t)class_1461f7650__vf144((struct class_1461f7650 *)a1, 1);
            v20 = ((struct s_1402956d0_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
            v21 = v20->f0x154_8 & 1;
            *(ptr_u *)&local_199c[4] = v20;
            if (v21 == 0) {
                *(uint64_u *)&local_1a09[9] = 0;
            } else {
                *(uint64_u *)&local_1a09[9] = v20->f0x48_64;
            }
            v22 = a1->f0x9c_32;
            *(uint64_u *)&local_199c[20] = ((uint64_u)(sub_144ebbf10(v22)));
            if ((uint8_t)sub_1451e64e0(v22) == 0) {
                sub_14053f620(((struct s_1404b6850_0 *)(local_1918)));
                *(uint64_u *)local_318 = 1000;
                *(uint64_u *)&local_318[8] = 123;
                *(uint32_u *)&local_318[508] = 0x1ffff;
                *(uint64_u *)&local_318[512] = 0;
                *(uint64_u *)&local_318[520] = 0x100000000;
                *(uint32_u *)&local_318[528] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                v24 = *(uint64_u *)v23;
                if (v24 == 0) {
                    *(uint32_u *)&local_318[532] = 0;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v24 = *(uint64_u *)v23;
                }
                if (v24 == 0) {
                    *(uint32_u *)&local_318[536] = 0;
                }
                *(uint8_t *)&local_318[540] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v24 = *(uint64_u *)v23;
                }
                if (v24 == 0) {
                    *(uint32_u *)&local_318[544] = 0;
                }
                *(uint8_t *)&local_318[532] = *(uint8_t *)&local_318[532] | 1;
                sub_140dd72b0(((struct s_14053f610_0 *)(local_318)), 100.0f);
                sub_14053f610(((struct s_14053f610_0 *)(local_318)), 9);
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1406382f0)(*(uint8_t *)&local_1918[5616], 9)   != 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_140638300)(local_1918, 9);
                }
                *(uint8_t *)&local_1918[5610] = *(uint8_t *)&local_1918[5610] | 1;
                *(uint64_u *)&local_1918[4880] = 0x3f800000;
                *(uint64_u *)&local_1918[4888] = 0;
                *(uint64_u *)&local_1918[4896] = 0;
                *(uint64_u *)&local_1918[4904] = 0xcef2385b;
                v25 = sub_140540620(a1, ((struct s_1404b6850_0 *)(local_1918)));
                *(uint64_u *)&local_318[8] = 123;
                sub_1404b6840(((struct s_1404b6850_0 *)(local_1918)));
                local_1a0d = (uint8_t)v25 ^ 1;
            }
            sub_145464ab0(a2);
            v26 = (struct s_143cf62f0_44 *)a2->f0x30_64;
            if (v26 == NULL) {
                return local_1a0f & 1;
            }
            v27 = ((uint8_t)v19 & (local_1a0e ^ 1)) | local_1a0b;
            v28 = (struct s_143cf62f0_44 *)((v19 & 0xffffffffffffff00) | v27);
            v29 = (void *)*(uint64_t __seg_gs *)0x58;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v30);
            local_1a0a = v27;
            v31 = *(uint64_u *)v29;
            *(uint64_u *)&local_19e8[24] = 0;
            *(ptr_u *)&local_19e8[64] = v3;
            *(ptr_u *)&local_19e8[56] = v18;
            *(uint64_u *)&local_19e8[40] = v31 + 5016;
            v32 = *(uint32_u *)&local_1a09[21];
            *(uint64_u *)&local_199c[12] = v31 + 5003;
            *(uint64_u *)&local_199c[28] = v32;
            for (;;) {
                if (v3 == NULL) {
                    *(uint32_u *)&local_1a09[1] = 0;
                } else {
                    v33 = a2->f0x0_32;
                    if (lshr32(v26->f0x8c_32, (uint32_t)(v33 != 0)) & 1) {
                        v28 = (struct s_143cf62f0_44 *)(((uint64_t)v28 & 0xffffffffffff0000) | 0xffff);
                    } else {
                        v28 = (struct s_143cf62f0_44 *)(uint64_t)*(uint16_u *)(a2->f0x38_64 + ((int64_t)v33 << 1) + 240);
                    }
                    v34 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v33 << 3) + 32))), *(uint16_u *)(((char *)((void *)v26)) + ((uint64_t)(uint32_t)v33 << 1) + 40));
                    v35 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
                    if (v35 == NULL) {
                        v36 = 0;
                    } else {
                        v37 = v35->f0x10_32;
                        v36 = v37 + (v37 == 0);
                    }
                    v38 = sub_140cf3a50(v3, v36 | (((uint64_t)(uint16_t)v34 << 32) | ((uint64_t)(uint16_t)(uint64_t)v28 << 48)));
                    *(uint32_u *)&local_1a09[1] = (v38 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v38 != -1);
                }
                v39 = a2->f0xc_32;
                if ((int32_t)a2->f0x8_32 >= v39) {
                    v40 = (struct s_143cf62f0_47 *)(uint64_t)(uint32_t)v39;
                    v41 = 0;
                } else {
                    local_1a0c = local_1a0d | *(uint8_t *)&local_19e8[24] | *(uint8_t *)&local_1a09[1];
                    v42 = 0;
                    for (;;) {
                        if (*(int32_u *)&local_1a09[21] >= 1) {
                            v28 = NULL;
                            do {
                                v43 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                                v44 = a2->f0x0_32;
                                if (lshr32(v43->f0x8c_32, (uint32_t)(v44 != 0)) & 1) {
                                    r14 = (r14 & 0xffffffffffff0000) | 0xffff;
                                } else {
                                    r14 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v44 << 1) + 240);
                                }
                                v26 = (struct s_143cf62f0_44 *)v18->f0x18_64;
                                v45 = *(uint16_u *)(*(uint64_u *)(v3->f0x98_64 + ((uint64_t)v28 << 3)) + 4526);
                                v46 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v44 << 3) + 32))), *(uint16_u *)(((char *)((void *)v43)) + ((uint64_t)(uint32_t)v44 << 1) + 40));
                                v47 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
                                if (v47 == NULL) {
                                    v48 = 0;
                                } else {
                                    v49 = v47->f0x10_32;
                                    v48 = v49 + (v49 == 0);
                                }
                                v50 = sub_140193d70(((struct class_146208640 *)(v26)), v48 | (((uint64_t)(uint16_t)v46 << 32) | ((uint64_t)(uint16_t)r14 << 48)), 1);
                                if ((uint16_t)v50 == 0xffff) {
                                    v51 = 0xffff;
                                } else {
                                    v51 = *(uint16_u *)(*(uint64_u *)(v26->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v50 * 5) << 4) + 72);
                                }
                                if (v45 != v51) goto continue_b55;
                                v52 = (struct s_143cf62f0_45 *)a2->f0x38_64;
                                v52->f0x3c_32 = 0;
                                v53 = *(uint64_u *)(a2->f0x20_64 + 32);
                                if (v53 != 0) {
                                    if (v53 == *(uint64_u *)(a2->f0x28_64 + 32)) goto continue_b55;
                                }
                                v52->f0x2c_f32 = f32_max_x86(1.0f, v52->f0x2c_f32);
                            continue_b55:
                                v28 = ((struct s_1401936f0_33 *)(((char *)((void *)v28)) + 1));
                            } while (*(uint64_u *)&local_199c[28] != (uint64_t)v28);
                        }
                        if (*(uint8_t *)&local_1a09[1] == 0) {
                            if (*(uint64_u *)&local_1a09[9] == 0 || *(uint8_t *)(*(uint64_u *)&local_1a09[9] + 48) == 1) {
                                if (local_1a0a == 0) {
                                    v54 = (struct s_143cf62f0_45 *)a2->f0x38_64;
                                    v54->f0x3c_32 = 0;
                                    v54->f0x2c_f32 = f32_max_x86(0.6f, v54->f0x2c_f32);
                                }
                                if (local_1a0e != 0) {
                                    *(uint32_u *)(a2->f0x38_64 + 60) = 0;
                                }
                                if (*(uint64_u *)&local_1a09[9] != 0) {
                                    v55 = ((struct s_14000b830_32 *)(*(ptr_u *)(*(uint64_u *)&local_1a09[9] + 32)));
                                    if (v55 != NULL) {
                                        v56 = v55->f0x60_64;
                                        if (v56 == 0xaca91049fa9d9d2e || v56 == 0x33ca3489004e5050 || v56 == 0xb1b1014e103debbd) {
                                            sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                            a2->f0x8_64 = v_add32x4((uint128_t)a2->f0x8_64, u128(0xffffffffffffffff, 0xffffffffffffffff));
                                            a2->f0x38_64 = 0;
                                            goto L_b195;
                                        }
                                    }
                                }
                            }
                        }
                        v57 = (struct s_143cf62f0_56 *)sub_144dd1230(a1->f0x9c_32);
                        if (v57 == NULL || (((v57->f0x10_8 & local_1a0e) ^ 1) | local_1a0b) != 0) {
                            v58 = __clobbered_r11;
                        } else {
                            v59 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                            *(uint64_u *)local_1918 = *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32);
                            *(uint64_u *)&local_1918[8] = 0xffffffff00000000;
                            *(uint16_u *)&local_1918[16] = 1;
                            if ((uint8_t)sub_140441670(v59, 0xffffffff00000000, ((struct s_140004330_32 *)(local_1918))) != 0) {
                                v58 = __clobbered_r11;
                            } else {
                                v60 = (struct s_143cf62f0_57 *)sub_144fe37f0(a1->f0x9c_32);
                                if (v60 == NULL) {
                                    v58 = __clobbered_r11;
                                } else {
                                    v61 = v60->f0x30_32;
                                    if (v61 == 0) {
                                        v58 = __clobbered_r11;
                                    } else {
                                        v62 = v61 - 1;
                                        v63 = *(uint32_u *)(*(uint64_u *)&g_146c40b18 + 104);
                                        v64 = ((v63 >> 16) ^ v63) * 0x85ebca6b;
                                        v65 = ((v64 >> 13) ^ v64) * 0xc2b2ae35;
                                        v66 = (v65 >> 16) ^ v65;
                                        v67 = (void *)v60->f0x38_64;
                                        v68 = (uint8_t)v66 & 0x7f;
                                        v69 = v66 >> 7;
                                        for (;;) {
                                            v70 = v69 & v62;
                                            v71 = ((char *)(v67)) + (uint64_t)v70 * 144;
                                            v72 = *(uint128_t *)v71;
                                            v73 = movemask8x16(v_eq8x16(v72, v_shuffle8x16(v68, v68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v73 == 0) {
                                                v58 = v73;
                                            } else {
                                                v26 = (struct s_143cf62f0_44 *)(uint64_t)(uint16_t)v73;
                                                for (;;) {
                                                    v74 = ctz32((uint32_t)(uint64_t)v26);
                                                    if (*(uint32_u *)(((char *)(v71)) + ((uint64_t)v74 << 3) + 16) != v63) goto continue_143cf6af1;
                                                    v75 = (v70 << 4) | v74;
                                                    if (v75 == -1) {
                                                        v58 = v74;
                                                        goto break_b85;
                                                    }
                                                    v58 = v74 & 0xf;
                                                    v76 = ((struct s_140218480_32 *)(*(ptr_u *)(v60->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v67)) + (uint64_t)(v75 >> 4) * 144 + (v58 << 3) + 20) << 3))));
                                                    if (v76 == NULL) goto break_b85;
                                                    v77 = v76->f0x38_f32;
                                                    if (!(v77 >= 0.0f)) goto break_b85;
                                                    v78 = a2->f0x38_64 + 44;
                                                    *(float_u *)v78 = f32_min_x86(v77, *(float_u *)v78);
                                                    goto break_b85;
                                                continue_143cf6af1:
                                                    v79 = ((uint32_t)(uint64_t)v26 - 1) & (uint32_t)(uint64_t)v26;
                                                    if (v79 != 0) {
                                                        v26 = (struct s_143cf62f0_44 *)(uint64_t)v79;
                                                    } else {
                                                        v26 = (struct s_143cf62f0_44 *)(uint64_t)v79;
                                                        v58 = v74;
                                                        break;
                                                    }
                                                }
                                            }
                                            if (movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0)) != 0) break;
                                            v69 = v70 + 1;
                                        }
                                    }
                                }
                            }
                        }
                    break_b85:
                        v80 = a2->f0x4_32;
                        v81 = ((struct class_146208640 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)v80 << 3) + 32)));
                        if (v81 != NULL) {
                            v82 = v81->f0x155_8;
                            if ((((v82 & 0xfffffffe) != 2) & (v82 - 11 > 5)) == 0) {
                                v83 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                                if (lshr32(v83->f0x8c_32, (uint32_t)(v80 != 0)) & 1) {
                                    v26 = (struct s_143cf62f0_44 *)(((uint64_t)v26 & 0xffffffffffff0000) | 0xffff);
                                } else {
                                    v26 = (struct s_143cf62f0_44 *)(uint64_t)*(uint16_u *)(a2->f0x38_64 + ((int64_t)v80 << 1) + 240);
                                }
                                v84 = sub_1401c0010(v81, *(uint16_u *)(((char *)((void *)v83)) + ((uint64_t)(uint32_t)v80 << 1) + 40));
                                v85 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                                if (v85 == NULL) {
                                    v86 = 0;
                                } else {
                                    v87 = v85->f0x10_32;
                                    v86 = v87 + (v87 == 0);
                                }
                                v88 = sub_140193d70(v81, v86 | (((uint64_t)(uint16_t)v84 << 32) | ((uint64_t)(uint16_t)(uint64_t)v26 << 48)), 1);
                                v89 = (struct s_143cf62f0_62 *)v81->f0x1a8_64;
                                if ((uint16_t)v88 == 0xffff) {
                                    v90 = 0xffff;
                                } else {
                                    v90 = *(uint16_u *)(v89->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v88 * 5) << 4) + 72);
                                }
                                if ((*(uint8_t *)(v89->f0x20_64 + (int64_t)v90 * 112) & 8) == 0) {
                                    v58 = __clobbered_r11;
                                } else {
                                    v91 = a2->f0x0_32;
                                    v92 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                                    v92->f0x40_8 = 0;
                                    *(uint32_u *)(((char *)((void *)v92)) + ((int64_t)v91 << 2) + 48) = 0;
                                    *(uint32_u *)(((char *)((void *)v92)) + ((int64_t)(1 - v91) << 2) + 48) = 0x3f800000;
                                    v58 = __clobbered_r11;
                                }
                            }
                        }
                        if (*(uint64_u *)&local_1a09[9] != 0 && *(uint8_t *)(*(uint64_u *)&local_1a09[9] + 48) == 3) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v58 = __clobbered_r11;
                            }
                            v93 = *(uint8_t *)*(uint64_u *)&local_199c[12];
                            v94 = (struct s_143cf62f0_66 *)sub_144e63d10(*(uint32_u *)(*(uint64_u *)&local_1a09[9] + 156));
                            v95 = (v94 != NULL) & v93;
                            if (v95 != 1) {
                                v96 = ((uint64_t)v26 & 0xffffffffffffff00) | v95;
                            } else {
                                v97 = v94->f0x214_16;
                                v98 = (uint64_t)v97 & 0xff;
                                if (v98 != 255) {
                                    v99 = (uint32_t)v98 >> 6;
                                    if ((*(uint64_u *)(*(uint64_u *)&local_19e8[40] + (v99 << 3)) >> ((uint64_t)v97 & 0x3f)) & 1) {
                                        v100 = 1;
                                        goto L_b137;
                                    }
                                }
                                v101 = atomic_cas16((uint64_t)&v94->f0x214_8, v97, (uint16_t)(((uint32_t)v97 & 0xffffff00) + v98 + 256));
                                v102 = v97 == v101;
                                if (v102) {
                                    v103 = v97;
                                } else {
                                    v104 = v102 ? (uint64_t)v97 : (uint64_t)v101;
                                    for (;;) {
                                        v105 = atomic_cas16((uint64_t)&v94->f0x214_8, (uint16_t)v104, (uint16_t)((uint32_t)v104 + 256));
                                        v106 = (uint16_t)v104 == v105;
                                        if ((uint16_t)v104 != v105) {
                                            v104 = v106 ? v104 : (v104 & 0xffffffffffff0000) | v105;
                                        } else {
                                            v103 = v104;
                                            break;
                                        }
                                    }
                                }
                                *(uint8_t *)&local_1a09[5] = v95;
                                if ((uint16_t)v103 > 255) {
                                    if ((uint8_t)v103 != 255) {
                                        v107 = v103;
                                    } else {
                                        do {
                                            v108 = v94->f0x214_16;
                                        } while ((uint8_t)v108 == 255);
                                        v107 = v108;
                                    }
                                } else {
                                    for (;;) {
                                    continue_143cf6d45:
                                        v109 = *(uint64_u *)&g_14a9b3da8;
                                        v107 = v109 >> 32;
                                        if ((uint16_t)(v109 >> 32) == 64) continue;
                                        v110 = v109 >> 48;
                                        v111 = (uint32_t)(v109 + 1) | ((v110 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v110 << 1)) << 48));
                                        v112 = atomic_cas64((uint64_t)&g_14a9b3da8, v109, v111);
                                        v113 = v109 == v112;
                                        if (!v113) {
                                            v114 = v113 ? v109 : v112;
                                            for (;;) {
                                                v107 = v114 >> 32;
                                                if ((uint16_t)(v114 >> 32) == 64) goto continue_143cf6d45;
                                                v115 = v114 >> 48;
                                                v116 = (uint32_t)(v114 + 1) | ((v115 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v115 << 1)) << 48));
                                                v117 = atomic_cas64((uint64_t)&g_14a9b3da8, v114, v116);
                                                v118 = v114 == v117;
                                                if (v114 != v117) {
                                                    v114 = v118 ? v114 : v117;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        if (v107 <= 63) break;
                                    }
                                    v119 = v107;
                                    v120 = v103 | 0x100;
                                    v121 = atomic_cas16((uint64_t)&v94->f0x214_8, (uint16_t)v120, (uint16_t)(v119 | 0x100));
                                    v122 = (uint16_t)v120 == v121;
                                    v123 = v122 ? (uint64_t)v120 : ((uint64_t)v120 & 0xffffffffffff0000) | v121;
                                    while (!v122) {
                                        v124 = atomic_cas16((uint64_t)&v94->f0x214_8, (uint16_t)v123, (uint16_t)(((uint32_t)v123 & 0xffffff00) | v119));
                                        v122 = (uint16_t)v123 == v124;
                                        v123 = v122 ? v123 : (v123 & 0xffffffffffff0000) | v124;
                                    }
                                }
                                v125 = v107;
                                *(uint64_u *)&local_19e8[32] = v125;
                                v126 = v125 * 24;
                                v127 = v126 + (uint64_t)g_14a9b3708;
                                v128 = ((char *)((void *)g_14a9b3710)) + v126;
                                v129 = *(uint32_u *)v127;
                                v58 = (uint64_t)g_14a9b3d20;
                                for (;;) {
                                    r14 = v129;
                                    if ((v129 & 0x1ff0000) == 0) {
                                        v130 = atomic_cas32(v127, v129, v129 + 1);
                                        v131 = v129 == v130;
                                        if (v129 == v130) break;
                                        v129 = v131 ? r14 : (uint64_t)v130;
                                    } else {
                                        v132 = atomic_cas32(v127, v129, v129 + 256);
                                        v133 = v129 == v132;
                                        if (v129 != v132) {
                                            v129 = v133 ? r14 : (uint64_t)v132;
                                            continue;
                                        }
                                        v134 = ((uint32_t)*(uint64_u *)v128 >> 7) & 0xffffff;
                                        v135 = *(uint64_u *)v128;
                                        v136 = v134;
                                        while (v136 != 0) {
                                            if (v135 < 4294967296) {
                                                pause();
                                                v135 = *(uint64_u *)v128;
                                            } else {
                                                v137 = atomic_cas64((uint64_t)v128, (uint64_t)v135, (uint64_t)(v135 + -4294967296));
                                                v138 = v135 == v137;
                                                v139 = v138 ? v135 : v137;
                                                if (v135 == v139) goto L_b134;
                                                v135 = v139;
                                            }
                                            v136 = v136 - 1;
                                        }
                                        v140 = *(uint64_u *)v128;
                                        do {
                                            *(uint64_u *)local_1918 = v140;
                                            for (; v140 <= 4294967295; v140 = *(uint64_u *)local_1918, v58 = __clobbered_r11) {
                                                if ((uint8_t)sub_140006180(v128, 1, local_1918) != 0) {
                                                    v58 = __clobbered_r11;
                                                    goto L_b134;
                                                }
                                            }
                                            v141 = atomic_cas64((uint64_t)v128, (uint64_t)v140, (uint64_t)(v140 + -4294967296));
                                            v142 = v140 == v141;
                                            v140 = v142 ? v140 : v141;
                                        } while (*(uint64_u *)local_1918 != (uint64_t)v140);
                                    L_b134:
                                        v129 = r14;
                                    }
                                }
                                v143 = *(uint64_u *)&local_19e8[32];
                                v96 = (v127 & 0xffffffffffffff00) | *(uint8_t *)&local_1a09[5];
                                v144 = *(uint64_u *)&local_19e8[40] + ((uint64_t)(v143 >> 6) << 3);
                                *(uint64_u *)v144 = *(uint64_u *)v144 | ((uint64_t)1 << ((uint8_t)v143 & 0x3f));
                            }
                            if (v94 == NULL) goto L_b149;
                            v100 = (uint8_t)v96 ^ 1;
                        L_b137:
                            v145 = (struct s_143cf62f0_67 *)v94->f0x928_64;
                            if (v145 == NULL) {
                                v146 = 0;
                            } else {
                                v146 = (v58 & 0xffffffffffffff00) | (uint8_t)(v145->f0xc_8 == 2);
                            }
                            if (v100 == 0) {
                                v147 = v94->f0x214_16;
                                v148 = *(uint64_u *)&local_19e8[40] + ((uint64_t)((uint32_t)v147 >> 6) << 3);
                                *(uint64_u *)v148 = *(uint64_u *)v148 & rol64(0xfffffffffffffffe, v147 & 0x3f);
                                v149 = (uint8_t)v94->f0x214_16;
                                v150 = v149 * 24;
                                v151 = v150 + (uint64_t)g_14a9b3708;
                                v152 = atomic_add32(v151, 0xffffffff);
                                v153 = v152 - 1;
                                if ((uint8_t)v153 == 0) {
                                    *(uint32_u *)&local_1a09[5] = v146;
                                    if ((v153 & 0xff0000) == 0) {
                                        if ((v153 & 0xff00) == 0) {
                                            r14 = v153;
                                        } else {
                                            v154 = *(uint32_u *)v151;
                                            for (;;) {
                                                v155 = atomic_cas32(v151, v154, v154 & 0xffff00ff);
                                                v156 = v154 == v155;
                                                v157 = v156 ? (uint64_t)v154 : (uint64_t)v155;
                                                if (v154 != v155) {
                                                    v154 = v157;
                                                } else {
                                                    break;
                                                }
                                            }
                                            v158 = (v157 >> 8) & 0xff;
                                            if (v158 == 0) {
                                                r14 = v153;
                                            } else {
                                                v159 = ((char *)((void *)g_14a9b3710)) + v150;
                                                v160 = *(uint64_u *)v159;
                                                r14 = (uint64_t)v158 << 32;
                                                *(uint64_u *)local_1918 = v160;
                                                for (;;) {
                                                    if (v160 < 0) {
                                                        v161 = sub_1400062d0(v159, v158, local_1918);
                                                        v146 = *(uint32_u *)&local_1a09[5];
                                                        if ((uint8_t)v161 != 0) break;
                                                        v160 = *(uint64_u *)local_1918;
                                                    } else {
                                                        v162 = atomic_cas64((uint64_t)v159, (uint64_t)v160, v160 + r14);
                                                        v163 = v160 == v162;
                                                        v160 = v163 ? v160 : v162;
                                                        if (*(uint64_u *)local_1918 == (uint64_t)v160) break;
                                                        *(uint64_u *)local_1918 = v160;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        v164 = ((char *)((void *)g_14a9b3718)) + v150;
                                        *(uint64_u *)&local_19e8[32] = v149;
                                        r14 = v153;
                                        for (;;) {
                                            if (((uint32_t)r14 & 0xff0000) == 0) break;
                                            v165 = atomic_cas32(v151, (uint32_t)r14, (uint32_t)(r14 - 0x10000));
                                            v166 = (uint32_t)r14 == v165;
                                            v167 = v166 ? (uint64_t)(uint32_t)r14 : (uint64_t)v165;
                                            v168 = (uint32_t)r14 != v165;
                                            if (v168) {
                                                r14 = v167;
                                            } else {
                                                v169 = *(uint64_u *)v164;
                                                for (;;) {
                                                    *(uint64_u *)local_1918 = v169;
                                                    for (;;) {
                                                        if (v169 > -1) {
                                                            v170 = atomic_cas64((uint64_t)v164, (uint64_t)v169, (uint64_t)(v169 + 4294967296));
                                                            v171 = v169 == v170;
                                                            v169 = v171 ? v169 : v170;
                                                            if (*(uint64_u *)local_1918 == (uint64_t)v169) goto break_b209;
                                                            break;
                                                        }
                                                        v172 = sub_1400062d0(v164, 1, local_1918);
                                                        v149 = *(uint64_u *)&local_19e8[32];
                                                        v146 = *(uint32_u *)&local_1a09[5];
                                                        if ((uint8_t)v172 != 0) goto break_b209;
                                                        v169 = *(uint64_u *)local_1918;
                                                    }
                                                }
                                            }
                                        break_b209:
                                            if (!v168) break;
                                        }
                                    }
                                } else {
                                    r14 = v153;
                                }
                                v173 = v94->f0x215_8;
                                v174 = v94->f0x214_8;
                                v175 = (uint64_t)v173 - 1;
                                v176 = ((uint32_t)v173 << 8) | v174;
                                v177 = atomic_cas16((uint64_t)&v94->f0x214_8, (uint16_t)v176, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v175 == 0) | v174) | ((uint32_t)(uint8_t)v175 << 8)));
                                v178 = (uint16_t)v176 == v177;
                                if (v178) {
                                    v179 = v175;
                                } else {
                                    v180 = v178 ? (uint64_t)v176 : ((uint64_t)v176 & 0xffffffffffff0000) | v177;
                                    for (;;) {
                                        v181 = (uint8_t)(v180 >> 8) - 1;
                                        v182 = atomic_cas16((uint64_t)&v94->f0x214_8, (uint16_t)v180, (uint16_t)(((uint8_t)(v180 >> 8) == 1 ? 255 : (uint32_t)v180 & 0xff) | ((uint32_t)v181 << 8)));
                                        v183 = (uint16_t)v180 == v182;
                                        if ((uint16_t)v180 != v182) {
                                            v180 = v183 ? v180 : (v180 & 0xffffffffffff0000) | v182;
                                        } else {
                                            v179 = v181;
                                            break;
                                        }
                                    }
                                }
                                if (v179 == 0) {
                                    v184 = v149 << 32;
                                    v185 = *(uint16_u *)&g_14a9b3dac;
                                    v186 = *(uint16_u *)&g_14a9b3dae;
                                    v187 = *(uint32_u *)&g_14a9b3da8;
                                    do {
                                        v188 = v185;
                                        *(uint16_u *)(g_14a9b3d20 + (v149 << 1)) = v185;
                                        v189 = (uint32_t)v187;
                                        v190 = (v188 << 32) | ((uint64_t)v186 << 48) | v189;
                                        v191 = atomic_cas64((uint64_t)&g_14a9b3da8, v190, (v188 << 48) | v184 | v189);
                                        v192 = v190 == v191;
                                        v187 = v192 ? v190 : v191;
                                        v185 = v187 >> 32;
                                        v186 = v187 >> 48;
                                    } while (v190 != v191);
                                }
                            }
                            if ((uint8_t)v146 != 0) {
                                v193 = a2->f0x0_32;
                                v194 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                                *(uint32_u *)(((char *)((void *)v194)) + ((int64_t)v193 << 2) + 48) = 0x3ecccccd;
                                *(uint32_u *)(((char *)((void *)v194)) + ((int64_t)(1 - v193) << 2) + 48) = 0x3f800000;
                                v194->f0x40_8 = 1;
                                v195 = a2->f0x38_64 + 44;
                                *(float_u *)v195 = 0.7f * *(float_u *)v195;
                            }
                        }
                    L_b149:
                        v196 = (struct s_143cf62f0_45 *)a2->f0x38_64;
                        v197 = a2->f0x4_32;
                        v198 = *(uint128_t *)(((char *)((void *)v196)) + 64);
                        v199 = v198 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v200 = v197 != 0;
                        if (v197 == 0) {
                            v201 = v198;
                        } else {
                            v201 = v199;
                        }
                        local_1928 = v201;
                        v202 = a2->f0x0_32;
                        if (v202 != 0) {
                            v198 = v199;
                        }
                        local_1938 = v198;
                        local_1948 = *(uint128_t *)(((char *)((void *)v196)) + ((int64_t)v197 << 4));
                        local_1958 = *(uint128_t *)(((char *)((void *)v196)) + ((int64_t)v202 << 4));
                        v28 = ((struct s_1401936f0_33 *)(*(ptr_u *)(((char *)((void *)v196)) + ((int64_t)v202 << 3) + 192)));
                        v203 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                        v204 = v196->f0xc_32;
                        v205 = (int64_t)v197 << 3;
                        v206 = *(uint64_u *)(((char *)((void *)v196)) + v205 + 192);
                        if (lshr32(v203->f0x8c_32, (uint32_t)v200) & 1) {
                            r14 = (r14 & 0xffffffffffff0000) | 0xffff;
                        } else {
                            r14 = *(uint16_u *)(((char *)((void *)v196)) + ((int64_t)v197 << 1) + 240);
                        }
                        v207 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + v205 + 32))), *(uint16_u *)(((char *)((void *)v203)) + ((uint64_t)(uint32_t)v197 << 1) + 40));
                        v208 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                        if (v208 == NULL) {
                            v209 = 0;
                        } else {
                            v210 = v208->f0x10_32;
                            v209 = v210 + (v210 == 0);
                        }
                        v211 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                        v212 = a2->f0x0_32;
                        if (lshr32(v211->f0x8c_32, (uint32_t)(v212 != 0)) & 1) {
                            v213 = 0xffff;
                        } else {
                            v213 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v212 << 1) + 240);
                        }
                        v214 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v212 << 3) + 32))), *(uint16_u *)(((char *)((void *)v211)) + ((uint64_t)(uint32_t)v212 << 1) + 40));
                        v215 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
                        if (v215 == NULL) {
                            v216 = 0;
                        } else {
                            v217 = v215->f0x10_32;
                            v216 = v217 + (v217 == 0);
                        }
                        if ((uint8_t)sub_14540c530(((struct s_14155a610_58 *)(a1)), v216 | (((uint64_t)(uint16_t)v214 << 32) | ((uint64_t)v213 << 48)), v209 | (((uint64_t)(uint16_t)v207 << 32) | ((uint64_t)(uint16_t)r14 << 48)), v28, v206, v204, ((uint64_t)(&local_1958)), ((uint64_t)(&local_1948)), ((uint64_t)(&local_1938)), ((uint64_t)(&local_1928)), ((uint64_t)(a2))) == 0) {
                            v218 = ((struct class_146545940 *)(*(ptr_u *)&local_199c[20]));
                            if (v218 == NULL) {
                                v219 = (local_1a0c & 1) == 0;
                            } else {
                                v220 = sub_141414230(v218, a2);
                                v219 = (((uint8_t)v220 | local_1a0c) & 1) == 0;
                            }
                            v3 = ((struct s_140104bc0_38 *)(*(ptr_u *)&local_19e8[64]));
                            v18 = ((struct s_143cf62f0_38 *)(*(ptr_u *)&local_19e8[56]));
                            if (v219) {
                                v221 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                                v222 = a2->f0x0_32;
                                if (lshr32(v221->f0x8c_32, (uint32_t)(v222 != 0)) & 1) {
                                    v223 = 0xffff;
                                } else {
                                    v223 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v222 << 1) + 240);
                                }
                                v224 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v222 << 3) + 32))), *(uint16_u *)(((char *)((void *)v221)) + ((uint64_t)(uint32_t)v222 << 1) + 40));
                                v225 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
                                if (v225 == NULL) {
                                    v226 = 0;
                                } else {
                                    v227 = v225->f0x10_32;
                                    v226 = v227 + (v227 == 0);
                                }
                                v228 = *(ptr_u *)&local_19e8[48];
                                v229 = VCALL(v228, 8)(v228, v226 | (((uint64_t)(uint16_t)v224 << 32) | ((uint64_t)v223 << 48)), 1, 0);
                                v230 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                                v231 = a2->f0x4_32;
                                if (lshr32(v230->f0x8c_32, (uint32_t)(v231 != 0)) & 1) {
                                    v232 = 0xffff;
                                } else {
                                    v232 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v231 << 1) + 240);
                                }
                                v233 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v231 << 3) + 32))), *(uint16_u *)(((char *)((void *)v230)) + ((uint64_t)(uint32_t)v231 << 1) + 40));
                                v234 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                                if (v234 == NULL) {
                                    v235 = 0;
                                } else {
                                    v236 = v234->f0x10_32;
                                    v235 = v236 + (v236 == 0);
                                }
                                v237 = *(ptr_u *)&local_199c[4];
                                v238 = VCALL(v237, 8)(v237, v235 | (((uint64_t)(uint16_t)v233 << 32) | ((uint64_t)v232 << 48)), 1, 0);
                                v239 = a2->f0x0_32;
                                v240 = (struct s_143cf62f0_45 *)a2->f0x38_64;
                                local_1968 = *(uint128_t *)(((char *)((void *)v240)) + ((int64_t)v239 << 4));
                                v241 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                                if (lshr32(v241->f0x8c_32, (uint32_t)(v239 != 0)) & 1) {
                                    v242 = 0xffff;
                                } else {
                                    v242 = *(uint16_u *)(((char *)((void *)v240)) + ((int64_t)v239 << 1) + 240);
                                }
                                v243 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v239 << 3) + 32))), *(uint16_u *)(((char *)((void *)v241)) + ((uint64_t)(uint32_t)v239 << 1) + 40));
                                v244 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
                                if (v244 == NULL) {
                                    v245 = 0;
                                } else {
                                    v246 = v244->f0x10_32;
                                    v245 = v246 + (v246 == 0);
                                }
                                v247 = (uint32_t)(uint16_t)v30 | 0x10000;
                                sub_14026e850(local_1918, ((struct s_14002cd70_0 *)(*(uint64_u *)&local_19e8[48])), v245 | (((uint64_t)(uint16_t)v243 << 32) | ((uint64_t)v242 << 48)), ((uint64_t)(&local_1968)), v247);
                                v248 = a2->f0x4_32;
                                v249 = (struct s_143cf62f0_45 *)a2->f0x38_64;
                                local_1978 = *(uint128_t *)(((char *)((void *)v249)) + ((int64_t)v248 << 4));
                                v250 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                                if (lshr32(v250->f0x8c_32, (uint32_t)(v248 != 0)) & 1) {
                                    v28 = (struct s_143cf62f0_44 *)(((uint64_t)v28 & 0xffffffffffff0000) | 0xffff);
                                } else {
                                    v28 = (struct s_143cf62f0_44 *)(uint64_t)*(uint16_u *)(((char *)((void *)v249)) + ((int64_t)v248 << 1) + 240);
                                }
                                v251 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v248 << 3) + 32))), *(uint16_u *)(((char *)((void *)v250)) + ((uint64_t)(uint32_t)v248 << 1) + 40));
                                v252 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                                if (v252 == NULL) {
                                    v253 = 0;
                                } else {
                                    v254 = v252->f0x10_32;
                                    v253 = v254 + (v254 == 0);
                                }
                                sub_14026e850(local_19e8, ((struct s_14002cd70_0 *)(*(uint64_u *)&local_199c[4])), v253 | (((uint64_t)(uint16_t)v251 << 32) | ((uint64_t)(uint16_t)(uint64_t)v28 << 48)), ((uint64_t)(&local_1978)), v247);
                                v255 = (struct s_143cf62f0_45 *)a2->f0x38_64;
                                v256 = *(uint128_t *)(((char *)((void *)v255)) + 64);
                                if (a2->f0x0_32 != 0) {
                                    v256 = v256 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                v257 = (uint128_t)as_u32(as_f32((uint32_t)v238) + as_f32((uint32_t)v229));
                                v258 = v_shuffle32x4(v257, v257, 0, 0, 0, 0);
                                v259 = rcpps(v258);
                                v260 = *(uint128_u *)(((char *)((void *)v255)) + 48);
                                v261 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_1918, *(uint128_u *)local_19e8), v256), 0, 0, 1, 2, 7);
                                v262 = v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7));
                                v42 = v_fmax_x86_32x4(v42, v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(0, v258), u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(v_fmuladd32x4(v258, v259, u128(0xbf800000bf800000, 0xbf800000bf800000)), v259, v_fneg32x4(v259))), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7)), v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v260, v260, 3, 3, 3, 3)))));
                            }
                        } else {
                            v3 = ((struct s_140104bc0_38 *)(*(ptr_u *)&local_19e8[64]));
                            v18 = ((struct s_143cf62f0_38 *)(*(ptr_u *)&local_19e8[56]));
                        }
                    L_b195:
                        v263 = a2->f0x8_32;
                        v264 = v263 + 1;
                        a2->f0x8_32 = v264;
                        v265 = a2->f0xc_32;
                        if (v264 >= v265) {
                            v40 = (struct s_143cf62f0_47 *)(uint64_t)(uint32_t)v265;
                            v41 = v42;
                            break;
                        }
                        v28 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                        v266 = (struct s_143cf62f0_74 *)sub_145165400();
                        a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v28)) + ((int64_t)v263 << 1) + 114) * v266->f0x14_32 + v266->f0x8_64;
                        v26 = (struct s_143cf62f0_44 *)(uint64_t)v263;
                    }
                }
                a2->f0x8_32 = 0;
                v267 = (uint32_t)(uint64_t)v40 == 0;
                if ((int32_t)(uint64_t)v40 >= 1) {
                    v268 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                    v269 = v267 | (((uint64_t)v40 >> 31) & 1);
                    v270 = (struct s_143cf62f0_44 *)(((uint64_t)v28 & 0xffffffffffffff00) | v269);
                    v40 = (struct s_143cf62f0_47 *)sub_145165400();
                    a2->f0x38_64 = v268->f0x70_16 * v40->f0x14_32 + v40->f0x8_64;
                    if (((local_1a0d | *(uint8_t *)&local_19e8[24] | *(uint8_t *)&local_1a09[1] | v269) & 1) != 0) {
                        v28 = v270;
                    } else {
                        *(uint32_u *)local_199c = v41;
                        *(uint8_t *)local_1a09 = 0;
                        v271 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                        v272 = a2->f0x4_32;
                        v273 = (struct s_143cf62f0_45 *)a2->f0x38_64;
                        if (lshr32(v271->f0x8c_32, (uint32_t)(v272 != 0)) & 1) {
                            v274 = ((uint64_t)v28 & 0xffffffffffff0000) | 0xffff;
                        } else {
                            v274 = *(uint16_u *)(((char *)((void *)v273)) + ((int64_t)v272 << 1) + 240);
                        }
                        v275 = v273->f0x3c_32;
                        v276 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v272 << 3) + 32))), *(uint16_u *)(((char *)((void *)v271)) + ((uint64_t)(uint32_t)v272 << 1) + 40));
                        v277 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                        *(uint16_u *)&local_19e8[4] = v276;
                        *(uint16_u *)&local_19e8[6] = v274;
                        if (v277 == NULL) {
                            *(uint32_u *)local_19e8 = 0;
                        } else {
                            v278 = v277->f0x10_32;
                            if (v278 == 0) {
                                *(uint32_u *)local_19e8 = 1;
                            } else {
                                *(uint32_u *)local_19e8 = v278;
                            }
                        }
                        v279 = a2->f0x0_32;
                        v280 = (struct s_143cf62f0_45 *)a2->f0x38_64;
                        v281 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                        *(uint128_t *)local_1918 = *(uint128_t *)(((char *)((void *)v280)) + ((int64_t)v279 << 4) + 32);
                        if (lshr32(v281->f0x8c_32, (uint32_t)(v279 != 0)) & 1) {
                            v28 = (struct s_143cf62f0_44 *)((v274 & 0xffffffffffff0000) | 0xffff);
                        } else {
                            v28 = (struct s_143cf62f0_44 *)(uint64_t)*(uint16_u *)(((char *)((void *)v280)) + ((int64_t)v279 << 1) + 240);
                        }
                        v282 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v279 << 3) + 32))), *(uint16_u *)(((char *)((void *)v281)) + ((uint64_t)(uint32_t)v279 << 1) + 40));
                        v283 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
                        *(uint16_u *)&local_19f0[4] = v282;
                        *(uint16_u *)&local_19f0[6] = (uint16_t)(uint64_t)v28;
                        if (v283 == NULL) {
                            *(uint32_u *)local_19f0 = 0;
                        } else {
                            v284 = v283->f0x10_32;
                            if (v284 == 0) {
                                *(uint32_u *)local_19f0 = 1;
                            } else {
                                *(uint32_u *)local_19f0 = v284;
                            }
                        }
                        v40 = (struct s_143cf62f0_47 *)sub_143cf53c0(a1, ((struct s_14002cd70_0 *)(*(uint64_u *)&local_19e8[48])), local_19f0, ((struct s_1400044d0_16 *)(local_1918)), ((uint64_t)(v277)), ((uint64_t)(local_19e8)), v275, v41, ((uint64_t)(local_199c)), ((uint64_t)(local_1a09)));
                        if ((uint8_t)(uint64_t)v40 != 0) {
                            v40 = (struct s_143cf62f0_47 *)sub_1451e64e0(a1->f0x9c_32);
                            *(uint64_u *)&local_19e8[24] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                            if ((uint8_t)(uint64_t)v40 == 0) {
                                ((uint64_t (*)(FD_ANYARGS))sub_140651480)(*(uint64_u *)&g_14ab56e30, a1, 21, 0, 1, 5,   &v40);
                            }
                        }
                    }
                }
                v285 = local_1a0f | *(uint8_t *)&local_1a09[1];
                v286 = v285;
                v287 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                if (v287 == NULL) {
                    return v286 & 1;
                }
                v26 = (struct s_143cf62f0_44 *)v287->f0x20_64;
                a2->f0x30_64 = (uint64_t)v26;
                if (v26 == NULL) {
                    return v286 & 1;
                }
                a2->f0x8_32 = 0;
                v288 = v26->f0x8b_8;
                a2->f0xc_32 = v288;
                if (v288 == 0) {
                    v26 = (struct s_143cf62f0_44 *)v26->f0x20_64;
                    if ((a2->f0x10_8 & 1) == 0) {
                        for (;;) {
                            if (v26 == NULL) goto break_143cf79d5;
                            v289 = v26->f0x8b_8;
                            v28 = (struct s_143cf62f0_44 *)(((uint64_t)v28 & 0xffffffffffffff00) | v289);
                            if (v289 != 0) break;
                            v26 = (struct s_143cf62f0_44 *)v26->f0x20_64;
                        }
                    } else {
                        for (;;) {
                            if (v26 == NULL) goto break_143cf79d5;
                            v290 = v26->f0x8b_8;
                            v28 = (struct s_143cf62f0_44 *)(((uint64_t)v28 & 0xffffffffffffff00) | v290);
                            if (v290 != 0 && v26->f0x4c_8 != 1) break;
                            v26 = (struct s_143cf62f0_44 *)v26->f0x20_64;
                        }
                    }
                    local_1a0f = v285;
                    v291 = (struct s_143cf62f0_78 *)sub_145165400();
                    a2->f0x38_64 = v26->f0x70_16 * v291->f0x14_32 + v291->f0x8_64;
                    a2->f0xc_32 = (uint8_t)(uint64_t)v28;
                    a2->f0x30_64 = (uint64_t)v26;
                } else {
                    local_1a0f = v285;
                    v292 = (struct s_143cf62f0_77 *)sub_145165400();
                    a2->f0x38_64 = v26->f0x70_16 * v292->f0x14_32 + v292->f0x8_64;
                }
            }
        continue_143cf644a:
            v293 = (v16 - 1) & v16;
            v16 = v293;
        } while (v16 != 0);
    continue_143cf6451:
        v12 = v13 + 1;
    }
break_143cf79d5:
    a2->f0x8_32 = v288;
    a2->f0x30_64 = 0;
    return v286 & 1;
}
