#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bc3110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/physics/physics_140333a20.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/camera/camera_1403e36d0.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/task/ai_1406b7ae0.h"
#include "americas/src/sub_story/game/vfx/vfx_140c4abf0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/frontend/frontend_1412953a0.h"
#include "americas/src/sub_story/game/stats/stats_1418b3f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1418b4060.h"
#include "americas/src/sub_story/game/network/network_141924ff0.h"
#include "americas/src/sub_story/game/network/network_1419669c0.h"
#include "americas/src/sub_story/game/network/network_141ca3f70.h"
#include "americas/src/sub_story/game/audio/audio_14205f860.h"
#include "americas/src/sub_story/game/vfx/vfx_14207fea0.h"
#include "americas/src/sub_story/game/camera/camera_14337e7f0.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/network/network_1441f9900.h"
#include "americas/src/sub_story/game/weapons/weapons_14421e8b0.h"
#include "americas/src/sub_story/game/physics/physics_14445ab90.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e589b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/animation/animation_144f666d0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vfx/vfx_145c31fd0.h"

void class_146335c50__vf6(uint64_t a1, struct s_144bc3110_1 *a2, struct s_144bc3110_2 *a3)
{
    uint64_t r11;
    uint32_t v1, v6, v13, v17, v20, v30, v32, v36, v37, v47, v48, v49, v50, v52, v53, v61, v70, v71, v90,
        v99, v109, v117, v118, v121, v123, v125, v137, v140, v150, v151, v153, v154, v155, v157, v158,
        v166, v175, v176, v184, v197, v206, v216, v224, v225, v228, v230, v232, v240, v246, v247, v263,
        v282;
    void *v2, *v7, *v11, *v43, *v54, *v59, *v116, *v132, *v136, *v143, *v146, *v159, *v164, *v223;
    struct s_144bc3110_33 *v3;
    uint64_t v4, v14, v19, v21, v39, v40, v41, v42, v44, v45, v46, v56, v60, v63, v75, v79, v82, v83,
        v84, v85, v86, v95, v98, v100, v101, v102, v104, v105, v106, v107, v111, v114, v115, v120, v133,
        v134, v135, v142, v144, v145, v147, v148, v149, v161, v165, v168, v180, v185, v186, v189, v190,
        v191, v192, v193, v202, v205, v207, v208, v209, v211, v212, v213, v214, v218, v221, v222, v227,
        v239, v248, v249, v257, v264, v283, v285, v286, v288, v289;
    struct s_144bc3110_34 *v5;
    struct s_144bc3110_36 *v8;
    struct s_144bc3110_37 *v9;
    uint8_t v10, v33, v35, v68, v69, v74, v76, v88, v89, v93, v94, v138, v141, v173, v174, v179, v181,
        v195, v196, v200, v201, v244, v250, v255, v279, v281, v287, v291, v292, v293;
    struct s_144bc3110_40 *v12, *v252, *v253, *v254, *v259, *v271, *v278;
    struct s_144bc3110_39 *v15;
    struct s_144bc3110_41 *v16;
    struct s_144f515e0_0 *v18;
    uint16_t v22, v38, v72, v77, v80, v81, v91, v96, v110, v112, v177, v182, v187, v188, v198, v203, v217,
        v219;
    float v23, v25, v28, v269;
    struct s_144bc3110_42 *v24;
    struct s_144bc3110_35 *v26;
    struct s_144bc3110_43 *v27;
    bool v29, v51, v58, v62, v64, v67, v73, v78, v87, v92, v97, v103, v108, v113, v119, v122, v127, v131,
        v152, v156, v163, v167, v169, v172, v178, v183, v194, v199, v204, v210, v215, v220, v226, v229,
        v234, v238;
    struct s_144bc3110_45 *v31;
    struct s_144bc3110_47 *v34;
    int64_t v55, v57, v65, v66, v124, v126, v128, v129, v130, v160, v162, v170, v171, v231, v233, v235,
        v236, v237;
    struct s_144bc3110_48 *v139;
    v256_t v241, v242, v275;
    int32_t v243;
    struct s_144bc3110_50 *v245;
    struct s_144bc3110_51 *v251;
    struct s_144bc3110_52 *v256;
    struct s_144bc3110_53 *v258;
    struct s_144e258f0_0 *v260;
    struct s_1412953a0_1 *v261;
    uint128_t v262, v266, v267, v268, v274, v276, v277, v290;
    struct s_144bc3110_55 *v265;
    struct s_144e589b0_0 *v270;
    struct s_145c31fd0_1 *v272;
    struct s_140f0a560_0 *v273;
    struct s_144bc3110_49 *v280;
    struct s_144bc3110_56 *v284;
    uint8_t local_f2c[4];
    uint64_t local_f28;
    uint64_t local_f20;
    uint8_t local_f18[8];
    uint64_t local_f10;
    uint8_t local_f08[8];
    uint64_t local_f00;
    uint32_t local_ef4;
    uint64_t local_ef0;
    uint8_t local_ee8[56];
    uint8_t local_eac[4];
    uint128_t local_ea8;
    uint128_t local_e98;
    uint8_t local_e88[24];
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint8_t local_e18[24];
    uint8_t local_e00[224];
    uint8_t local_d20[124];
    uint8_t local_ca4[36];
    uint8_t local_c78[1152];
    uint8_t local_5e8[64];

    v1 = a3->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = (struct s_144bc3110_33 *)a2->f0x18_64;
    *(ptr_u *)&local_ee8[24] = ((char *)((void *)a3)) + (uint64_t)v1 * 120 + 32;
    v4 = *(uint64_u *)v2;
    local_f28 = (uint64_t)v3;
    *(uint64_u *)&local_ee8[16] = v4 + 5003;
    local_f00 = v4 + 5008;
    local_f10 = v4 + 5016;
    v5 = ((struct s_14000b5b0_32 *)(((char *)((void *)a3)) + 32));
    do {
        v6 = v5->f0x4c_32;
        local_ef0 = (uint64_t)v5;
        if (v6 == 0) goto continue_b252;
        v7 = *(ptr_u *)(local_ef0 + 80);
        *(ptr_u *)&local_ee8[48] = ((char *)(v7)) + ((uint64_t)v6 << 3);
        do {
            v8 = ((struct s_144bc3110_36 *)(*(ptr_u *)v7));
            if ((uint8_t)sub_1400c71d0(v8->f0x15f0_8) == 0) {
                v9 = NULL;
            } else {
                v9 = (struct s_144bc3110_37 *)((v8->f0x6b0_8 & 2) != 0 ? (uint64_t)v8 + 64 : 0);
            }
            if ((v9->f0x81_8 & 0x8e) == 0) goto continue_b220;
            v10 = v9->f0x230_8 & 0x10;
            v11 = ((char *)((void *)v9)) + 576;
            *(ptr_u *)&local_ee8[40] = v11;
            if (v10 == 0) {
                v12 = NULL;
            } else {
                sub_1406b7ae0(((struct s_1406b7ae0_0 *)(v11)), ((struct s_1402c5990_0 *)(local_c78)));
                v13 = *(uint32_u *)local_c78;
                v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
                if (*(uint16_u *)(v14 + 8) != (uint16_t)(v13 >> 16)) {
                    r11 = __clobbered_r11;
                    v12 = NULL;
                } else {
                    v15 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v14));
                    if (v15 == NULL) {
                        r11 = __clobbered_r11;
                        v12 = NULL;
                    } else if ((v15->f0x154_8 & 1) == 0) {
                        r11 = __clobbered_r11;
                        v12 = NULL;
                    } else {
                        v12 = (struct s_144bc3110_40 *)v15->f0x48_64;
                        r11 = __clobbered_r11;
                    }
                }
            }
            v16 = (struct s_144bc3110_41 *)sub_144e63d10(v3->f0x9c_32);
            if (v12 != NULL) {
                *(uint32_u *)local_f2c = 0;
                if (v16 == NULL) {
                    v17 = 0;
                    goto L_b27;
                }
                if ((v16->f0xb79_8 & 8) != 0) {
                    if ((uint64_t)v12 == ((uint64_t)(sub_1450021b0(v16->f0x688_64)))) {
                        *(uint32_u *)local_f2c = 0;
                        v17 = 0;
                        goto L_b27;
                    }
                    v18 = (struct s_144f515e0_0 *)sub_144f515e0(((struct class_1462e68f0 *)(v12)));
                    if ((uint64_t)v18 == ((uint64_t)(sub_1450021b0(v16->f0x688_64)))) {
                        *(uint32_u *)local_f2c = 0;
                        v17 = 0;
                        goto L_b27;
                    }
                }
                v19 = ((uint64_t)(sub_1450021f0(v16->f0x234_32, v16->f0xb30_32)));
                if ((uint64_t)v12 != v19) {
                    if (((uint64_t)(sub_144f515e0(((struct class_1462e68f0 *)(v12))))) != v19) {
                        v20 = v12->f0x9c_32;
                        if ((~v20 & 0x1ffff) != 0) {
                            *(uint32_u *)local_f2c = (uint32_t)sub_144f666d0(v20);
                            v21 = __clobbered_rcx;
                        } else {
                            *(uint32_u *)local_f2c = 0;
                            v21 = v20;
                        }
                        v17 = (v21 & 0xffffffffffffff00) | (uint8_t)(v12->f0x30_8 == 4);
                        goto L_b27;
                    }
                }
            }
            *(uint32_u *)local_f2c = 0;
            v17 = 0;
        L_b27:
            v22 = v9->f0x80_64;
            local_ef4 = v17;
            if ((v22 >> 9) & 1) {
                if ((v22 >> 8) & 1) {
                    v23 = 2.0f;
                } else {
                    v23 = 0.0f;
                }
                v24 = (struct s_144bc3110_42 *)v9->f0x228_64;
                if (v24 != NULL) {
                    if ((uint8_t)sub_144da28f0(v24->f0x9c_32) != 0) {
                        v25 = v9->f0x1f8_f32;
                        if (v25 > v23) {
                            if ((~(uint8_t)*(uint32_u *)local_f2c & (v9->f0x48_64 != 0)) == 0) {
                                sub_14421e8b0(((struct s_14012fcd0_2 *)(local_c78)), v24, v25);
                                sub_1441f9f20(((struct s_14012fcd0_2 *)(local_c78)));
                                v26 = ((struct s_140096f50_44 *)(*(ptr_u *)local_c78));
                                if (v26 == NULL) {
                                    r11 = __clobbered_r11;
                                } else {
                                    sub_1450cb0e0(((struct s_1400016d0_33 *)(v26)), local_c78);
                                    r11 = __clobbered_r11;
                                }
                            }
                        }
                    }
                }
                if (*(uint8_t *)local_f2c != 0) {
                    v27 = (struct s_144bc3110_43 *)sub_144eb37f0(((void *)(sub_144eb3780(v12->f0x9c_32) + 64)));
                    if (v27 != NULL) {
                        if ((uint8_t)sub_144da28f0(v27->f0x9c_32) != 0) {
                            sub_140c4abf0(v27, 0x6c183b39, 0);
                            r11 = __clobbered_r11;
                        }
                    }
                }
                if (v9->f0x1f8_f32 > 0.0f) {
                    if ((v9->f0x1e4_8 & 0x40) != 0 && (v8->f0x568_8 & 4) != 0 && (v9->f0x230_8 & 2) == 0) {
                        sub_14337e7f0(((struct s_1400016d0_33 *)(local_f28)));
                        r11 = __clobbered_r11;
                    }
                    v28 = v8->f0x580_f32;
                    v29 = f32_unordered(v28, 0.0f);
                    if (!f32_lessgreater(v28, 0.0f) && !v29) {
                        v30 = *(uint32_u *)(local_f28 + 156);
                        if ((uint8_t)sub_144eb1320(v30) != 0) {
                            v31 = (struct s_144bc3110_45 *)local_f28;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                v32 = v30;
                            } else {
                                sub_1455db994();
                                v32 = v31->f0x9c_32;
                                r11 = __clobbered_r11;
                            }
                            v33 = *(uint8_t *)*(uint64_u *)&local_ee8[16];
                            v34 = (struct s_144bc3110_47 *)sub_145049640(v32);
                            v35 = (v34 != NULL) & v33;
                            r11 = (r11 & 0xffffffffffffff00) | v35;
                            if (v35 != 1) {
                                v36 = 0;
                            } else {
                                *(uint32_u *)local_f08 = r11;
                                v37 = ((uint64_t)v31 & 0xffffffffffffff00) | 1;
                                v38 = v34->f0x2be_16;
                                v39 = (uint64_t)v38 & 0xff;
                                if (v39 != 255) {
                                    v40 = (uint64_t)((uint32_t)v39 >> 6) << 3;
                                    if ((*(uint64_u *)(local_f00 + v40) >> ((uint64_t)v38 & 0x3f)) & 1) {
                                        r11 = 0;
                                        v36 = 0;
                                        goto L_b90;
                                    }
                                    v41 = (uint64_t)1 << ((uint8_t)v38 & 0x3f);
                                    v42 = *(uint64_u *)(local_f10 + v40);
                                    if ((v42 & v41) != 0) {
                                        v43 = (void *)local_f10;
                                        local_f20 = (uint64_t)v12;
                                        *(ptr_u *)local_f18 = v34;
                                        *(uint64_u *)(((char *)(v43)) + v40) = ~v41 & v42;
                                        v44 = (uint8_t)v34->f0x2be_16;
                                        v45 = v44 * 24;
                                        v46 = v45 + (uint64_t)g_14a9b3708;
                                        v47 = atomic_add32(v46, 0xffffffff);
                                        v48 = v47 - 1;
                                        if ((uint8_t)v48 == 0) {
                                            if ((v48 & 0xff0000) == 0) {
                                                if ((v48 & 0xff00) != 0) {
                                                    v49 = *(uint32_u *)v46;
                                                    for (;;) {
                                                        v50 = atomic_cas32(v46, v49, v49 & 0xffff00ff);
                                                        v51 = v49 == v50;
                                                        v52 = v51 ? (uint64_t)v49 : (uint64_t)v50;
                                                        if (v49 != v50) {
                                                            v49 = v52;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    v53 = (v52 >> 8) & 0xff;
                                                    if (v53 != 0) {
                                                        v54 = ((char *)((void *)g_14a9b3710)) + v45;
                                                        v55 = *(uint64_u *)v54;
                                                        v56 = (uint64_t)v53 << 32;
                                                        *(uint64_u *)local_c78 = v55;
                                                        for (;;) {
                                                            if (v55 < 0) {
                                                                if ((uint8_t)sub_1400062d0(v54, v53, local_c78) != 0) break;
                                                                v55 = *(uint64_u *)local_c78;
                                                            } else {
                                                                v57 = atomic_cas64((uint64_t)v54, (uint64_t)v55, v55 + v56);
                                                                v58 = v55 == v57;
                                                                v55 = v58 ? v55 : v57;
                                                                if (*(uint64_u *)local_c78 == (uint64_t)v55) break;
                                                                *(uint64_u *)local_c78 = v55;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                v59 = ((char *)((void *)g_14a9b3718)) + v45;
                                                v60 = v48;
                                                for (;;) {
                                                    if (((uint32_t)v60 & 0xff0000) == 0) break;
                                                    v61 = atomic_cas32(v46, (uint32_t)v60, (uint32_t)(v60 - 0x10000));
                                                    v62 = (uint32_t)v60 == v61;
                                                    v63 = v62 ? (uint64_t)(uint32_t)v60 : (uint64_t)v61;
                                                    v64 = (uint32_t)v60 != v61;
                                                    if (v64) {
                                                        v60 = v63;
                                                    } else {
                                                        v65 = *(uint64_u *)v59;
                                                        for (;;) {
                                                            *(uint64_u *)local_c78 = v65;
                                                            for (;;) {
                                                                if (v65 > -1) {
                                                                    v66 = atomic_cas64((uint64_t)v59, (uint64_t)v65, (uint64_t)(v65 + 4294967296));
                                                                    v67 = v65 == v66;
                                                                    v65 = v67 ? v65 : v66;
                                                                    if (*(uint64_u *)local_c78 == (uint64_t)v65) goto break_b239;
                                                                    break;
                                                                }
                                                                if ((uint8_t)sub_1400062d0(v59, 1, local_c78) != 0) goto break_b239;
                                                                v65 = *(uint64_u *)local_c78;
                                                            }
                                                        }
                                                    }
                                                break_b239:
                                                    if (!v64) break;
                                                }
                                            }
                                        }
                                        v34 = ((struct s_144bc3110_47 *)(*(ptr_u *)local_f18));
                                        v68 = v34->f0x2bf_8;
                                        v69 = v34->f0x2be_8;
                                        v70 = (uint64_t)v68 - 1;
                                        v71 = ((uint32_t)v68 << 8) | v69;
                                        v72 = atomic_cas16((uint64_t)&v34->f0x2be_8, (uint16_t)v71, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v70 == 0) | v69) | ((uint32_t)(uint8_t)v70 << 8)));
                                        v73 = (uint16_t)v71 == v72;
                                        if (v73) {
                                            v74 = v70;
                                        } else {
                                            v75 = v73 ? (uint64_t)v71 : ((uint64_t)v71 & 0xffffffffffff0000) | v72;
                                            for (;;) {
                                                v76 = (uint8_t)(v75 >> 8) - 1;
                                                v77 = atomic_cas16((uint64_t)&v34->f0x2be_8, (uint16_t)v75, (uint16_t)(((uint8_t)(v75 >> 8) == 1 ? 255 : (uint32_t)v75 & 0xff) | ((uint32_t)v76 << 8)));
                                                v78 = (uint16_t)v75 == v77;
                                                if ((uint16_t)v75 != v77) {
                                                    v75 = v78 ? v75 : (v75 & 0xffffffffffff0000) | v77;
                                                } else {
                                                    v74 = v76;
                                                    break;
                                                }
                                            }
                                        }
                                        v12 = (struct s_144bc3110_40 *)local_f20;
                                        if (v74 == 0) {
                                            v79 = v44 << 32;
                                            v80 = *(uint16_u *)&g_14a9b3dac;
                                            v81 = *(uint16_u *)&g_14a9b3dae;
                                            v82 = *(uint32_u *)&g_14a9b3da8;
                                            do {
                                                v83 = v80;
                                                *(uint16_u *)(g_14a9b3d20 + (v44 << 1)) = v80;
                                                v84 = (uint32_t)v82;
                                                v85 = (v83 << 32) | ((uint64_t)v81 << 48) | v84;
                                                v86 = atomic_cas64((uint64_t)&g_14a9b3da8, v85, (v83 << 48) | v79 | v84);
                                                v87 = v85 == v86;
                                                v82 = v87 ? v85 : v86;
                                                v80 = v82 >> 32;
                                                v81 = v82 >> 48;
                                            } while (v85 != v86);
                                        }
                                        v37 = 0;
                                    }
                                }
                                v88 = v34->f0x2bf_8;
                                v89 = v34->f0x2be_8;
                                v90 = ((uint32_t)v88 << 8) | v89;
                                v91 = atomic_cas16((uint64_t)&v34->f0x2be_8, (uint16_t)v90, (uint16_t)(((uint32_t)(uint8_t)(v88 + 1) << 8) | v89));
                                v92 = (uint16_t)v90 == v91;
                                if (v92) {
                                    v93 = v88;
                                    v94 = v89;
                                } else {
                                    v95 = v92 ? (uint64_t)v90 : ((uint64_t)v90 & 0xffffffffffff0000) | v91;
                                    for (;;) {
                                        v96 = atomic_cas16((uint64_t)&v34->f0x2be_8, (uint16_t)v95, (uint16_t)((uint32_t)v95 + 256));
                                        v97 = (uint16_t)v95 == v96;
                                        if ((uint16_t)v95 != v96) {
                                            v95 = v97 ? v95 : (v95 & 0xffffffffffff0000) | v96;
                                        } else {
                                            break;
                                        }
                                    }
                                    v93 = (uint32_t)v95 >> 8;
                                    v94 = v95;
                                }
                                local_f20 = (uint64_t)v12;
                                *(uint32_u *)local_f18 = v37;
                                if (v93 == 0) {
                                    for (;;) {
                                    continue_144bc35dd:
                                        v98 = *(uint64_u *)&g_14a9b3da8;
                                        v99 = v98 >> 32;
                                        if ((uint16_t)(v98 >> 32) == 64) continue;
                                        v100 = v98 >> 48;
                                        v101 = (uint32_t)(v98 + 1) | ((v100 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v100 << 1)) << 48));
                                        v102 = atomic_cas64((uint64_t)&g_14a9b3da8, v98, v101);
                                        v103 = v98 == v102;
                                        if (!v103) {
                                            v104 = v103 ? v98 : v102;
                                            for (;;) {
                                                v99 = v104 >> 32;
                                                if ((uint16_t)(v104 >> 32) == 64) goto continue_144bc35dd;
                                                v105 = v104 >> 48;
                                                v106 = (uint32_t)(v104 + 1) | ((v105 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v105 << 1)) << 48));
                                                v107 = atomic_cas64((uint64_t)&g_14a9b3da8, v104, v106);
                                                v108 = v104 == v107;
                                                if (v104 != v107) {
                                                    v104 = v108 ? v104 : v107;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        if ((uint8_t)v99 <= 63) break;
                                    }
                                    v109 = (uint8_t)v99;
                                    v110 = v109 | 0x100;
                                    v111 = (uint32_t)v94 | 0x100;
                                    for (;;) {
                                        v112 = atomic_cas16((uint64_t)&v34->f0x2be_8, (uint16_t)v111, v110);
                                        v113 = (uint16_t)v111 == v112;
                                        v111 = v113 ? v111 : (v111 & 0xffffffffffff0000) | v112;
                                        if (v113) break;
                                        v110 = ((uint32_t)v111 & 0xffffff00) | v109;
                                    }
                                    v94 = v99;
                                } else {
                                    for (; v94 == 255; v94 = v34->f0x2be_16) {
                                    }
                                }
                                v114 = (uint64_t)v94 * 24;
                                v115 = v114 + (uint64_t)g_14a9b3708;
                                v116 = ((char *)((void *)g_14a9b3718)) + v114;
                                v117 = *(uint32_u *)v115;
                                for (;;) {
                                continue_b72:
                                    if ((v117 & 0x10000ff) == 0) {
                                        v118 = atomic_cas32(v115, v117, v117 | 0x1000000);
                                        v119 = v117 == v118;
                                        if (v117 == v118) break;
                                        v117 = v119 ? (uint64_t)v117 : (uint64_t)v118;
                                    } else {
                                        v120 = v117;
                                        v121 = atomic_cas32(v115, v117, v117 + 0x10000);
                                        v122 = v117 == v121;
                                        if (v117 != v121) {
                                            v117 = v122 ? v120 : (uint64_t)v121;
                                            continue;
                                        }
                                        v123 = ((uint32_t)*(uint64_u *)v116 >> 7) & 0xffffff;
                                        v124 = *(uint64_u *)v116;
                                        v125 = v123;
                                        while (v125 != 0) {
                                            if (v124 < 4294967296) {
                                                pause();
                                                v124 = *(uint64_u *)v116;
                                            } else {
                                                v126 = atomic_cas64((uint64_t)v116, (uint64_t)v124, (uint64_t)(v124 + -4294967296));
                                                v127 = v124 == v126;
                                                v128 = v127 ? v124 : v126;
                                                if (v124 == v128) {
                                                    v117 = v120;
                                                    goto continue_b72;
                                                }
                                                v124 = v128;
                                            }
                                            v125 = v125 - 1;
                                        }
                                        v129 = *(uint64_u *)v116;
                                        do {
                                            *(uint64_u *)local_c78 = v129;
                                            for (; v129 <= 4294967295; v129 = *(uint64_u *)local_c78) {
                                                if ((uint8_t)sub_140006180(v116, 1, local_c78) != 0) {
                                                    v117 = v120;
                                                    goto continue_b72;
                                                }
                                            }
                                            v130 = atomic_cas64((uint64_t)v116, (uint64_t)v129, (uint64_t)(v129 + -4294967296));
                                            v131 = v129 == v130;
                                            v129 = v131 ? v129 : v130;
                                        } while (*(uint64_u *)local_c78 != (uint64_t)v129);
                                        v117 = v120;
                                    }
                                }
                                v132 = (void *)local_f00;
                                v12 = (struct s_144bc3110_40 *)local_f20;
                                v36 = *(uint32_u *)local_f18;
                                r11 = *(uint32_u *)local_f08;
                                v133 = (uint64_t)1 << (v94 & 0x3f);
                                v134 = (uint32_t)v94 >> 6 << 3;
                                v135 = local_f10 + v134;
                                *(uint64_u *)v135 = *(uint64_u *)v135 | v133;
                                v136 = ((char *)(v132)) + v134;
                                *(uint64_u *)v136 = *(uint64_u *)v136 | v133;
                            }
                            if (v34 == NULL) goto L_b170;
                        L_b90:
                            v34->f0x544_32 = *(uint32_u *)&g_14abbef40;
                            if ((v9->f0x230_8 & 8) == 0) {
                                if (v12 == NULL) {
                                    v137 = 0x1ffff;
                                } else {
                                    v138 = v12->f0x30_8;
                                    v139 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v138 << 3))));
                                    v140 = (uint32_t)(((uint64_t)v12 - v139->f0x0_64) / v139->f0x8_32) & 0x1ffff;
                                    v137 = (((uint32_t)v138 & 0x1f) << 17) | v140 | ((*(uint32_u *)(v139->f0x28_64 + ((uint64_t)v140 << 2)) << 5) & 0xffc00000);
                                }
                                v34->f0x548_32 = v137;
                            }
                            if ((uint8_t)r11 != 0) {
                                *(uint32_u *)local_f18 = v36;
                                local_f20 = (uint64_t)v12;
                                v141 = v34->f0x2be_16;
                                v142 = rol64(0xfffffffffffffffe, v141 & 0x3f);
                                v143 = (void *)local_f10;
                                v144 = (uint32_t)v141 >> 6 << 3;
                                v145 = local_f00 + v144;
                                *(uint64_u *)v145 = *(uint64_u *)v145 & v142;
                                v146 = ((char *)(v143)) + v144;
                                *(uint64_u *)v146 = *(uint64_u *)v146 & v142;
                                v147 = (uint8_t)v34->f0x2be_16;
                                *(uint64_u *)local_f08 = v147;
                                v148 = v147 * 24;
                                v149 = v148 + (uint64_t)g_14a9b3708;
                                v150 = *(uint32_u *)v149;
                                for (;;) {
                                    v151 = atomic_cas32(v149, v150, v150 & 0xfeffffff);
                                    v152 = v150 == v151;
                                    v153 = v152 ? (uint64_t)v150 : (uint64_t)v151;
                                    if (v150 != v151) {
                                        v150 = v153;
                                    } else {
                                        break;
                                    }
                                }
                                if ((v153 & 0xff0000) == 0) {
                                    if ((v153 & 0xff00) != 0) {
                                        v154 = *(uint32_u *)v149;
                                        for (;;) {
                                            v155 = atomic_cas32(v149, v154, v154 & 0xffff00ff);
                                            v156 = v154 == v155;
                                            v157 = v156 ? (uint64_t)v154 : (uint64_t)v155;
                                            if (v154 != v155) {
                                                v154 = v157;
                                            } else {
                                                break;
                                            }
                                        }
                                        v158 = (v157 >> 8) & 0xff;
                                        if (v158 != 0) {
                                            v159 = ((char *)((void *)g_14a9b3710)) + v148;
                                            v160 = *(uint64_u *)v159;
                                            v161 = (uint64_t)v158 << 32;
                                            *(uint64_u *)local_c78 = v160;
                                            for (;;) {
                                                if (v160 < 0) {
                                                    if ((uint8_t)sub_1400062d0(v159, v158, local_c78) != 0) break;
                                                    v160 = *(uint64_u *)local_c78;
                                                } else {
                                                    v162 = atomic_cas64((uint64_t)v159, (uint64_t)v160, v160 + v161);
                                                    v163 = v160 == v162;
                                                    v160 = v163 ? v160 : v162;
                                                    if (*(uint64_u *)local_c78 == (uint64_t)v160) break;
                                                    *(uint64_u *)local_c78 = v160;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v164 = ((char *)((void *)g_14a9b3718)) + v148;
                                    v165 = v153 & 0xfeffffff;
                                    for (;;) {
                                        if (((uint32_t)v165 & 0xff0000) == 0) break;
                                        v166 = atomic_cas32(v149, (uint32_t)v165, (uint32_t)(v165 - 0x10000));
                                        v167 = (uint32_t)v165 == v166;
                                        v168 = v167 ? (uint64_t)(uint32_t)v165 : (uint64_t)v166;
                                        v169 = (uint32_t)v165 != v166;
                                        if (v169) {
                                            v165 = v168;
                                        } else {
                                            v170 = *(uint64_u *)v164;
                                            for (;;) {
                                                *(uint64_u *)local_c78 = v170;
                                                for (;;) {
                                                    if (v170 > -1) {
                                                        v171 = atomic_cas64((uint64_t)v164, (uint64_t)v170, (uint64_t)(v170 + 4294967296));
                                                        v172 = v170 == v171;
                                                        v170 = v172 ? v170 : v171;
                                                        if (*(uint64_u *)local_c78 == (uint64_t)v170) goto break_b110;
                                                        break;
                                                    }
                                                    if ((uint8_t)sub_1400062d0(v164, 1, local_c78) != 0) goto break_b110;
                                                    v170 = *(uint64_u *)local_c78;
                                                }
                                            }
                                        }
                                    break_b110:
                                        if (!v169) break;
                                    }
                                }
                                v173 = v34->f0x2bf_8;
                                v174 = v34->f0x2be_8;
                                v175 = (uint64_t)v173 - 1;
                                v176 = ((uint32_t)v173 << 8) | v174;
                                v177 = atomic_cas16((uint64_t)&v34->f0x2be_8, (uint16_t)v176, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v175 == 0) | v174) | ((uint32_t)(uint8_t)v175 << 8)));
                                v178 = (uint16_t)v176 == v177;
                                if (v178) {
                                    v179 = v175;
                                } else {
                                    v180 = v178 ? (uint64_t)v176 : ((uint64_t)v176 & 0xffffffffffff0000) | v177;
                                    for (;;) {
                                        v181 = (uint8_t)(v180 >> 8) - 1;
                                        v182 = atomic_cas16((uint64_t)&v34->f0x2be_8, (uint16_t)v180, (uint16_t)(((uint8_t)(v180 >> 8) == 1 ? 255 : (uint32_t)v180 & 0xff) | ((uint32_t)v181 << 8)));
                                        v183 = (uint16_t)v180 == v182;
                                        if ((uint16_t)v180 != v182) {
                                            v180 = v183 ? v180 : (v180 & 0xffffffffffff0000) | v182;
                                        } else {
                                            v179 = v181;
                                            break;
                                        }
                                    }
                                }
                                v12 = (struct s_144bc3110_40 *)local_f20;
                                v184 = *(uint32_u *)local_f18;
                                v185 = *(uint64_u *)local_f08;
                                if (v179 == 0) {
                                    v186 = v185 << 32;
                                    v187 = *(uint16_u *)&g_14a9b3dac;
                                    v188 = *(uint16_u *)&g_14a9b3dae;
                                    v189 = *(uint32_u *)&g_14a9b3da8;
                                    do {
                                        v190 = v187;
                                        *(uint16_u *)(g_14a9b3d20 + (v185 << 1)) = v187;
                                        v191 = (uint32_t)v189;
                                        v192 = (v190 << 32) | ((uint64_t)v188 << 48) | v191;
                                        v193 = atomic_cas64((uint64_t)&g_14a9b3da8, v192, (v190 << 48) | v186 | v191);
                                        v194 = v192 == v193;
                                        v189 = v194 ? v192 : v193;
                                        v187 = v189 >> 32;
                                        v188 = v189 >> 48;
                                    } while (v192 != v193);
                                }
                                if ((uint8_t)v184 != 0) {
                                    r11 = v184;
                                } else {
                                    v195 = v34->f0x2bf_8;
                                    v196 = v34->f0x2be_8;
                                    v197 = ((uint32_t)v195 << 8) | v196;
                                    v198 = atomic_cas16((uint64_t)&v34->f0x2be_8, (uint16_t)v197, (uint16_t)(((uint32_t)(uint8_t)(v195 + 1) << 8) | v196));
                                    v199 = (uint16_t)v197 == v198;
                                    if (v199) {
                                        v200 = v195;
                                        v201 = v196;
                                    } else {
                                        v202 = v199 ? (uint64_t)v197 : ((uint64_t)v197 & 0xffffffffffff0000) | v198;
                                        for (;;) {
                                            v203 = atomic_cas16((uint64_t)&v34->f0x2be_8, (uint16_t)v202, (uint16_t)((uint32_t)v202 + 256));
                                            v204 = (uint16_t)v202 == v203;
                                            if ((uint16_t)v202 != v203) {
                                                v202 = v204 ? v202 : (v202 & 0xffffffffffff0000) | v203;
                                            } else {
                                                break;
                                            }
                                        }
                                        v200 = (uint32_t)v202 >> 8;
                                        v201 = v202;
                                    }
                                    if (v200 != 0) {
                                        for (; v201 == 255; v201 = v34->f0x2be_16) {
                                        }
                                    } else {
                                        for (;;) {
                                        continue_144bc3b78:
                                            v205 = *(uint64_u *)&g_14a9b3da8;
                                            v206 = v205 >> 32;
                                            if ((uint16_t)(v205 >> 32) == 64) continue;
                                            v207 = v205 >> 48;
                                            v208 = (uint32_t)(v205 + 1) | ((v207 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v207 << 1)) << 48));
                                            v209 = atomic_cas64((uint64_t)&g_14a9b3da8, v205, v208);
                                            v210 = v205 == v209;
                                            if (!v210) {
                                                v211 = v210 ? v205 : v209;
                                                for (;;) {
                                                    v206 = v211 >> 32;
                                                    if ((uint16_t)(v211 >> 32) == 64) goto continue_144bc3b78;
                                                    v212 = v211 >> 48;
                                                    v213 = (uint32_t)(v211 + 1) | ((v212 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v212 << 1)) << 48));
                                                    v214 = atomic_cas64((uint64_t)&g_14a9b3da8, v211, v213);
                                                    v215 = v211 == v214;
                                                    if (v211 != v214) {
                                                        v211 = v215 ? v211 : v214;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            if ((uint8_t)v206 <= 63) break;
                                        }
                                        v216 = (uint8_t)v206;
                                        v217 = v216 | 0x100;
                                        v218 = (uint32_t)v201 | 0x100;
                                        for (;;) {
                                            v219 = atomic_cas16((uint64_t)&v34->f0x2be_8, (uint16_t)v218, v217);
                                            v220 = (uint16_t)v218 == v219;
                                            v218 = v220 ? v218 : (v218 & 0xffffffffffff0000) | v219;
                                            if (v220) break;
                                            v217 = ((uint32_t)v218 & 0xffffff00) | v216;
                                        }
                                        v201 = v206;
                                    }
                                    v221 = (uint64_t)v201 * 24;
                                    v222 = v221 + (uint64_t)g_14a9b3708;
                                    v223 = ((char *)((void *)g_14a9b3710)) + v221;
                                    v224 = *(uint32_u *)v222;
                                    r11 = (uint64_t)g_14a9b3d20;
                                    for (;;) {
                                    continue_b153:
                                        if ((v224 & 0x1ff0000) == 0) {
                                            v225 = atomic_cas32(v222, v224, v224 + 1);
                                            v226 = v224 == v225;
                                            if (v224 == v225) break;
                                            v224 = v226 ? (uint64_t)v224 : (uint64_t)v225;
                                        } else {
                                            v227 = v224;
                                            v228 = atomic_cas32(v222, v224, v224 + 256);
                                            v229 = v224 == v228;
                                            if (v224 != v228) {
                                                v224 = v229 ? v227 : (uint64_t)v228;
                                                continue;
                                            }
                                            v230 = ((uint32_t)*(uint64_u *)v223 >> 7) & 0xffffff;
                                            v231 = *(uint64_u *)v223;
                                            v232 = v230;
                                            while (v232 != 0) {
                                                if (v231 < 4294967296) {
                                                    pause();
                                                    v231 = *(uint64_u *)v223;
                                                } else {
                                                    v233 = atomic_cas64((uint64_t)v223, (uint64_t)v231, (uint64_t)(v231 + -4294967296));
                                                    v234 = v231 == v233;
                                                    v235 = v234 ? v231 : v233;
                                                    if (v231 == v235) {
                                                        v224 = v227;
                                                        goto continue_b153;
                                                    }
                                                    v231 = v235;
                                                }
                                                v232 = v232 - 1;
                                            }
                                            v236 = *(uint64_u *)v223;
                                            do {
                                                *(uint64_u *)local_c78 = v236;
                                                for (; v236 <= 4294967295; v236 = *(uint64_u *)local_c78, r11 = __clobbered_r11) {
                                                    if ((uint8_t)sub_140006180(v223, 1, local_c78) != 0) {
                                                        r11 = __clobbered_r11;
                                                        v224 = v227;
                                                        goto continue_b153;
                                                    }
                                                }
                                                v237 = atomic_cas64((uint64_t)v223, (uint64_t)v236, (uint64_t)(v236 + -4294967296));
                                                v238 = v236 == v237;
                                                v236 = v238 ? v236 : v237;
                                            } while (*(uint64_u *)local_c78 != (uint64_t)v236);
                                            v224 = v227;
                                        }
                                    }
                                    v12 = (struct s_144bc3110_40 *)local_f20;
                                    v239 = local_f10 + ((uint64_t)((uint32_t)v201 >> 6) << 3);
                                    *(uint64_u *)v239 = *(uint64_u *)v239 | ((uint64_t)1 << (v201 & 0x3f));
                                }
                            }
                        }
                    }
                }
            }
        L_b170:
            v3 = (struct s_144bc3110_33 *)local_f28;
            if ((v9->f0x81_8 & 0x8c) == 0) goto continue_b220;
            v240 = *(uint32_u *)&g_14abbef40;
            *(uint128_t *)local_e18 = *(uint128_u *)(((char *)((void *)v9)) + 400);
            *(uint64_u *)&local_e18[16] = v9->f0x1a0_64;
            ((struct class_146209ce0 *)((struct class_146209ce0 *)local_e00))->ctor_2(((struct s_1400016d0_33 *)(v9->f0x40_64)), v240, ((struct s_140001830_35 *)(local_e18)));
            v241 = *(v256_u *)&v8->f0x568_8;
            v242 = *(v256_u *)(((char *)((void *)v8)) + 1436);
            *(v256_u *)&local_d20[40] = *(v256_u *)(((char *)((void *)v8)) + 1416);
            *(v256_u *)&local_d20[8] = v241;
            *(v256_u *)&local_d20[60] = v242;
            *(uint64_u *)&local_d20[96] = v8->f0x5c0_64;
            *(uint32_u *)&local_d20[120] = v8->f0x5d8_32;
            *(uint128_u *)&local_d20[104] = *(uint128_u *)(((char *)((void *)v8)) + 1480);
            if ((uint64_t)local_d20 != (uint64_t)v8 + 1376) {
                v243 = v8->f0x5fc_32;
                *(uint32_u *)&local_ca4[32] = v243;
                if (v243 != 0) {
                    memcpy(local_ca4, ((char *)((void *)v8)) + 1500, (int64_t)v243 << 2);
                }
            }
            v244 = v3->f0x30_8;
            v245 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v244 << 3))));
            v246 = (uint32_t)(((uint64_t)v3 - v245->f0x0_64) / v245->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_e00[188] = (((uint32_t)v244 & 0x1f) << 17) | v246 | ((*(uint32_u *)(v245->f0x28_64 + ((uint64_t)v246 << 2)) << 5) & 0xffc00000);
            v247 = v9->f0x80_64;
            if ((uint8_t)sub_14506d5a0(v3->f0x9c_32) == 0) {
                if (!((v247 >> 11) & 1)) {
                    sub_140557e50(((struct class_146209880 *)(local_e00)));
                    return;
                }
            } else {
                v248 = sub_1418b4060(local_e00, v3, local_eac);
                if (!((v247 >> 11) & 1) && (uint8_t)v248 == 0) {
                    sub_140557e50(((struct class_146209880 *)(local_e00)));
                    return;
                }
            }
            v249 = sub_14205f860(v12);
            v250 = (uint8_t)local_ef4 | *(uint8_t *)local_f2c;
            *(ptr_u *)&local_ee8[32] = v7;
            if ((v250 | (uint8_t)v249) == 0) {
                sub_144ee9d60(((struct s_144ee9d60_0 *)(local_5e8)), ((struct s_1400016d0_33 *)(v3)));
                sub_1451f54f0(((struct s_1451f54f0_0 *)(local_c78)), ((struct class_1461bf888 *)(local_5e8)), 0);
                *(ptr_u *)local_5e8 = local_c78;
                *(uint64_u *)&local_5e8[8] = 0;
                sub_14033c5e0(((struct s_14033c5e0_0 *)(local_5e8)));
                v251 = ((struct s_140080650_33 *)(*(ptr_u *)local_5e8));
                if (v251 == NULL) {
                    v252 = NULL;
                    v253 = NULL;
                    v254 = NULL;
                } else {
                    v252 = NULL;
                    v253 = NULL;
                    for (;;) {
                        v254 = (struct s_144bc3110_40 *)sub_1451f53e0(v251->f0x664_32);
                        if (v254 == NULL) goto continue_b192;
                        v255 = v254->f0x30_8;
                        if (v255 != 3) {
                            v252 = (struct s_144bc3110_40 *)(v255 == 2 ? (v252 != NULL ? (uint64_t)v252 : (uint64_t)v254) : (uint64_t)v252);
                        } else {
                            if ((uint8_t)sub_14205f860(v254) != 0) break;
                            v256 = (struct s_144bc3110_52 *)sub_144fab120(v254->f0x9c_32);
                            if (v256 == NULL) goto continue_b192;
                            v257 = v256->f0x8_64;
                            if ((uint8_t)sub_141924ff0(v257) != 0) {
                                v253 = v254;
                            } else {
                                v258 = (struct s_144bc3110_53 *)local_f28;
                                if ((uint8_t)sub_140333a20(v257, ((struct class_1463e5de0 *)(v258->f0x20_64)), v258->f0x9c_32) != 0) {
                                    v253 = v254;
                                }
                            }
                        }
                    continue_b192:
                        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_5e8)));
                        v251 = ((struct s_140080650_33 *)(*(ptr_u *)local_5e8));
                        if (v251 == NULL) {
                            v254 = NULL;
                            break;
                        }
                    }
                }
                sub_1451f5410(((struct s_1451f5ac0_0 *)(local_c78)));
                v259 = (struct s_144bc3110_40 *)(v254 != NULL ? (uint64_t)v254 : (v252 == NULL ? (uint64_t)v254 : (uint64_t)v252));
                if (v259 == NULL) {
                    v260 = (struct s_144e258f0_0 *)local_f28;
                    local_e98 = *(uint128_t *)(((char *)((void *)v260)) + 112);
                    sub_144dc3790(&local_e98, local_ee8);
                    v259 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
                    if (v259 != NULL) {
                        local_ea8 = *(uint128_t *)(((char *)((void *)v259)) + 112);
                        sub_144dc3790(&local_ea8, &local_e28);
                        if ((void *)v260 == v259) {
                            *(v256_u *)&local_c78[16] = v256(0, 0, 0, 0);
                            *(v256_u *)local_c78 = v256(0, 0, 0, 0);
                            *(uint64_u *)&local_c78[32] = 0xffffffff00000000;
                            *(uint16_u *)&local_c78[40] = 0xffff;
                            v261 = (struct s_1412953a0_1 *)sub_144e258f0(v260);
                            v262 = *(uint128_t *)local_ee8;
                            local_e38 = u128(0x3f19999a3f19999a, 0x3f19999a3f19999a);
                            local_e48 = v262;
                            if ((uint32_t)sub_14445abc0(&local_e48, &local_e38, ((uint64_t)(local_c78)), v261, 1) == 0) {
                                v259 = NULL;
                            } else {
                                v263 = *(uint32_u *)&local_c78[32];
                                v264 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v263 << 4);
                                if (*(uint16_u *)(v264 + 8) != (uint16_t)(v263 >> 16)) {
                                    v259 = NULL;
                                } else {
                                    v265 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v264));
                                    if (v265 == NULL) {
                                        v259 = NULL;
                                    } else {
                                        if ((v265->f0x154_8 & 1) != 0) {
                                            v259 = (struct s_144bc3110_40 *)v265->f0x48_64;
                                            goto L_b213;
                                        }
                                        v259 = NULL;
                                    }
                                }
                            }
                        } else {
                            v266 = v_fsub32x4(local_e28, *(uint128_u *)local_ee8);
                            v267 = v_shuffle32x4(v_fmul32x4(v266, v266), 0, 0, 1, 2, 7);
                            v268 = v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7));
                            v269 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7)));
                            if (25.0f > v269) {
                                v270 = (struct s_144e589b0_0 *)sub_144dd7540(v259->f0x9c_32);
                                if (v270 != NULL) {
                                    v271 = (struct s_144bc3110_40 *)sub_144e589b0(v270);
                                    if (v271 != NULL) {
                                        if (sub_144e258f0(((struct s_1400016d0_33 *)(local_f28))) != 0) {
                                            v272 = (struct s_145c31fd0_1 *)v271->f0x38_64;
                                            if (v272 != NULL) {
                                                sub_140f0a580(((struct s_140f0a580_0 *)(local_c78)));
                                                v273 = (struct s_140f0a560_0 *)sub_144febb80(local_c78);
                                                v274 = *(uint128_t *)local_ee8;
                                                local_e58 = u128(0x3f19999a3f19999a, 0x3f19999a3f19999a);
                                                local_e68 = v274;
                                                sub_140f0a560(v273, &local_e68, &local_e58);
                                                *(uint64_u *)&local_c78[1136] = 0x20000c0;
                                                *(uint64_u *)&local_c78[1144] = 0xffffffffffffffff;
                                                v275 = *(v256_u *)(((char *)((void *)v272)) + 80);
                                                *(v256_u *)&local_5e8[16] = *(v256_u *)(((char *)((void *)v272)) + 96);
                                                *(v256_u *)local_5e8 = v275;
                                                v276 = *(uint128_t *)(((char *)((void *)v272)) + 128);
                                                v277 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v276, v276, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                *(uint128_t *)&local_5e8[48] = v_fmuladd32x4(v_shuffle64x2(v277, v277, 1, 3), 0x4200000042000000, v276);
                                                if ((uint32_t)sub_145c31fd0(((struct s_140095710_0 *)(local_c78)), v272, local_5e8) != 0) {
                                                    v259 = v271;
                                                    goto L_b213;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!(1.6384f > v269)) {
                                v259 = NULL;
                            }
                        }
                    }
                }
            L_b213:;
            } else {
                v253 = NULL;
                v259 = v12;
            }
            v278 = (struct s_144bc3110_40 *)(v259 != NULL ? (uint64_t)v259 : (v253 == NULL ? (uint64_t)v12 : (uint64_t)v253));
            sub_140019da0(v9->f0x194_32, local_c78);
            if (*(uint32_u *)local_c78 == 0xcef2385b) {
                v279 = (uint8_t)(uint64_t)v12;
            } else {
                sub_140019da0(v9->f0x194_32, local_5e8);
                v279 = 1;
                if (*(uint32_u *)local_5e8 != 0x2335d2e1) goto L_b219;
            }
            v280 = (struct s_144bc3110_49 *)v9->f0x40_64;
            v281 = 1;
            if (v280 == NULL || v280->f0x30_8 != 2) {
                v279 = v281;
            } else {
                v282 = v280->f0x9c_32;
                if (sub_144eb3750(v282) == 0) {
                    v283 = sub_144eb3780(v282);
                    if (v283 == 0) {
                        v279 = v281;
                    } else {
                        v284 = (struct s_144bc3110_56 *)sub_14503f360(((struct s_1404e0980_0 *)(v283 + 64)));
                        if (v284 == NULL) {
                            v279 = 0;
                        } else {
                            v285 = sub_144f3aef0(v284->f0x9c_32);
                            if (v285 == 0) {
                                v279 = v281;
                            } else {
                                v286 = sub_1450e52e0(((void *)(v285 + 16)), 281);
                                v279 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v286, 25)   < 2501;
                            }
                        }
                    }
                } else {
                    v279 = v281;
                }
            }
        L_b219:
            v3 = (struct s_144bc3110_33 *)local_f28;
            v287 = (v247 >> 11) & 1;
            v288 = sub_144db7b40(v3->f0x9c_32);
            v289 = *(uint64_u *)&local_ee8[40];
            v290 = *(uint128_u *)&local_e00[200];
            v291 = ((*(uint8_t *)&local_d20[8] & 0x20) == 0) & (uint8_t)v288;
            v292 = (uint32_t)(v9->f0x1e0_64 >> 33) & 1;
            v293 = v9->f0x230_8 & 0x10;
            *(uint64_u *)&local_e88[16] = *(uint64_u *)&local_e00[216];
            *(uint128_t *)local_e88 = v290;
            ((struct class_1466e4b60 *)((struct class_1466e4b60 *)local_c78))->ctor_2(v12, ((struct s_140001830_35 *)(local_e88)), 0, v293 == 0 ? 0 : v289, 0, 0, v292);
            *(uint64_u *)local_5e8 = sub_143bae270(v3, ((uint64_t)(local_c78)), (*(uint8_t *)&local_d20[8] & 0xc) != 0, v291, v287, ((uint64_t)(v278)), v9->f0x1f8_32, (uint8_t)*(uint32_u *)local_f2c);
            sub_1418b3f70(v3, local_5e8, ((struct class_14625c0a0 *)(v279 != 0 ? (uint64_t)local_e00 : 0)), (uint8_t)((uint32_t)v9->f0x80_16 >> 15));
            sub_140557e50(((struct class_146209880 *)(local_e00)));
            v7 = *(ptr_u *)&local_ee8[32];
            r11 = __clobbered_r11;
        continue_b220:
            v7 = ((char *)(v7)) + 8;
        } while ((uint64_t)v7 != *(uint64_u *)&local_ee8[48]);
    continue_b252:
        v5 = (struct s_144bc3110_34 *)(local_ef0 + 120);
    } while ((uint64_t)v5 != *(uint64_u *)&local_ee8[24]);
    return;
}
