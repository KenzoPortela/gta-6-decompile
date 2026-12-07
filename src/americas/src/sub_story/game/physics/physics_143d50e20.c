#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d50e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/audio/audio_140fb0490.h"
#include "americas/src/sub_story/game/scene/scene_14208e6a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/scene/UTILITY.h"
#include "americas/src/sub_story/game/scene/scene_143cfdd80.h"
#include "americas/src/sub_story/game/physics/physics_143d51e10.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1453172d0.h"
#include "americas/src/sub_story/game/audio/audio_1454676b0.h"
#include "americas/src/sub_story/game/peds/peds_1455d24d0.h"
#include "americas/src/sub_story/game/peds/peds_1455d2500.h"
#include "americas/src/sub_story/game/peds/peds_1455d2530.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145a23290.h"

__regs_t sub_143d50e20(struct s_143d50e20_0 *a1)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm0;
    struct s_143d50e20_33 *v1;
    uint64_t v2, v7, v8, v9, v10, v12, v14, v15, v16, v26, v27, v31, v34, v39, v46, v51, v54, v55, v56,
        v57, v58, v67, v70, v72, v73, v74, v76, v77, v78, v79, v83, v86, v87, v92, v102, v105, v106, v111,
        v122, v125, v127, v129, v130, v131, v134, v137, v138, v142, v144, v145, v147, v150, v156, v158,
        v160, v161, v165, v170, v174, v175, v176, v188, v189, v193, v196, v201, v208, v213, v216, v217,
        v218, v219, v220, v229, v232, v234, v235, v236, v238, v239, v240, v241, v245, v248, v249, v254,
        v255, v265;
    uint32_t v3, v13, v17, v18, v19, v20, v22, v23, v32, v42, v43, v62, v71, v81, v89, v90, v93, v95,
        v97, v112, v115, v124, v140, v143, v154, v155, v159, v162, v163, v177, v178, v180, v181, v182,
        v184, v185, v194, v204, v205, v224, v233, v243, v251, v252, v256, v258, v260;
    struct s_143d50e20_37 *v4;
    uint8_t v5, v40, v41, v47, v48, v60, v61, v65, v66, v114, v117, v121, v123, v126, v135, v136, v146,
        v169, v202, v203, v209, v210, v222, v223, v227, v228;
    uint16_t v6, v44, v49, v52, v53, v63, v68, v82, v84, v128, v206, v211, v214, v215, v225, v230, v244,
        v246;
    struct s_143d50e20_36 *v11, *v168;
    bool v21, v29, v33, v35, v38, v45, v50, v59, v64, v69, v75, v80, v85, v91, v94, v99, v104, v179, v183,
        v191, v195, v197, v200, v207, v212, v221, v226, v231, v237, v242, v247, v253, v257, v262, v267;
    void *v24, *v30, *v88, *v107, *v108, *v113, *v171, *v172, *v173, *v186, *v192, *v250;
    int64_t v25, v28, v36, v37, v96, v98, v100, v101, v103, v116, v166, v187, v190, v198, v199, v259,
        v261, v263, v264, v266;
    struct s_143d50e20_38 *v109;
    struct s_143d50e20_39 *v110;
    struct s_143d50e20_41 *v118;
    struct s_14010a630_0 *v119;
    int32_t v120, v139, v151, v152, v153, v157, v164;
    uint128_t v132, v133, v148, v149;
    struct s_14208e6a0_1 *v141;
    float v167;
    uint8_t local_14c[4];
    uint8_t local_148[8];
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[68];
    uint64_t local_d0;
    uint8_t local_c8[32];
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

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = (struct s_143d50e20_33 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(v1->f0x38_64 + 342) != 1) {
        v2 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
        }
        v3 = (r12 & 0xffffffffffffff00) | 1;
        *(ptr_u *)local_148 = a1;
        if (v1 == NULL) {
            v4 = NULL;
            *(uint32_u *)local_14c = 0;
        } else {
            v5 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v4 = (struct s_143d50e20_37 *)sub_144e25990(v1->f0x9c_32);
            if (v4 == NULL) {
                *(uint32_u *)local_14c = 0;
            } else if (v5 == 0) {
                *(uint32_u *)local_14c = 0;
            } else {
                v6 = v4->f0x14_16;
                v7 = (uint64_t)v6 & 0xff;
                if (v7 != 255) {
                    v8 = (uint32_t)v7 >> 6;
                    v9 = v8 << 3;
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v9 + 5008) >> ((uint64_t)v6 & 0x3f)) & 1) {
                        *(uint32_u *)local_14c = 0;
                        goto L_b46;
                    }
                    v10 = (uint64_t)1 << ((uint8_t)v6 & 0x3f);
                    v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v12 = *(uint64_u *)((void *)v11 + v9 + 5016);
                    if ((v12 & v10) == 0) {
                        v13 = (v8 & 0xffffffffffffff00) | 1;
                    } else {
                        *(uint64_u *)((void *)v11 + 5016 + v9) = ~v10 & v12;
                        v14 = (uint8_t)v4->f0x14_16;
                        v15 = v14 * 24;
                        v16 = v15 + (uint64_t)g_14a9b3708;
                        v17 = atomic_add32(v16, 0xffffffff);
                        v18 = v17 - 1;
                        if ((uint8_t)v18 == 0) {
                            if ((v18 & 0xff0000) == 0) {
                                if ((v18 & 0xff00) != 0) {
                                    v19 = *(uint32_u *)v16;
                                    for (;;) {
                                        v20 = atomic_cas32(v16, v19, v19 & 0xffff00ff);
                                        v21 = v19 == v20;
                                        v22 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                                        if (v19 != v20) {
                                            v19 = v22;
                                        } else {
                                            break;
                                        }
                                    }
                                    v23 = (v22 >> 8) & 0xff;
                                    if (v23 != 0) {
                                        v24 = (void *)g_14a9b3710 + v15;
                                        v25 = *(uint64_u *)v24;
                                        v26 = (uint64_t)v23 << 32;
                                        *(uint64_u *)local_128 = v25;
                                        for (;;) {
                                            if (v25 < 0) {
                                                v27 = ((int8_t (*)(FD_ANYARGS))sub_1400062d0)(v24, v23, local_128,   &xmm0);
                                                if ((uint8_t)v27 != 0) break;
                                                v25 = *(uint64_u *)local_128;
                                            } else {
                                                v28 = atomic_cas64((uint64_t)v24, (uint64_t)v25, v25 + v26);
                                                v29 = v25 == v28;
                                                v25 = v29 ? v25 : v28;
                                                if (*(uint64_u *)local_128 == (uint64_t)v25) break;
                                                *(uint64_u *)local_128 = v25;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v30 = (void *)g_14a9b3718 + v15;
                                v31 = v18;
                                for (;;) {
                                    if (((uint32_t)v31 & 0xff0000) == 0) break;
                                    v32 = atomic_cas32(v16, (uint32_t)v31, (uint32_t)(v31 - 0x10000));
                                    v33 = (uint32_t)v31 == v32;
                                    v34 = v33 ? (uint64_t)(uint32_t)v31 : (uint64_t)v32;
                                    v35 = (uint32_t)v31 != v32;
                                    if (v35) {
                                        v31 = v34;
                                    } else {
                                        v36 = *(uint64_u *)v30;
                                        for (;;) {
                                            *(uint64_u *)local_128 = v36;
                                            for (;;) {
                                                if (v36 > -1) {
                                                    v37 = atomic_cas64((uint64_t)v30, (uint64_t)v36, (uint64_t)(v36 + 4294967296));
                                                    v38 = v36 == v37;
                                                    v36 = v38 ? v36 : v37;
                                                    if (*(uint64_u *)local_128 == (uint64_t)v36) goto break_b207;
                                                    break;
                                                }
                                                v39 = ((int8_t (*)(FD_ANYARGS))sub_1400062d0)(v30, 1, local_128,   &xmm0);
                                                if ((uint8_t)v39 != 0) goto break_b207;
                                                v36 = *(uint64_u *)local_128;
                                            }
                                        }
                                    }
                                break_b207:
                                    if (!v35) break;
                                }
                            }
                        }
                        v40 = v4->f0x15_8;
                        v41 = v4->f0x14_8;
                        v42 = (uint64_t)v40 - 1;
                        v43 = ((uint32_t)v40 << 8) | v41;
                        v44 = atomic_cas16((uint64_t)&v4->f0x14_8, (uint16_t)v43, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v42 == 0) | v41) | ((uint32_t)(uint8_t)v42 << 8)));
                        v45 = (uint16_t)v43 == v44;
                        v46 = v45 ? (uint64_t)v43 : ((uint64_t)v43 & 0xffffffffffff0000) | v44;
                        if (v45) {
                            v47 = v42;
                        } else {
                            for (;;) {
                                v48 = (uint8_t)(v46 >> 8) - 1;
                                v49 = atomic_cas16((uint64_t)&v4->f0x14_8, (uint16_t)v46, (uint16_t)(((uint8_t)(v46 >> 8) == 1 ? 255 : (uint32_t)v46 & 0xff) | ((uint32_t)v48 << 8)));
                                v50 = (uint16_t)v46 == v49;
                                if ((uint16_t)v46 != v49) {
                                    v46 = v50 ? v46 : (v46 & 0xffffffffffff0000) | v49;
                                } else {
                                    v47 = v48;
                                    break;
                                }
                            }
                        }
                        if (v47 == 0) {
                            v51 = v14 << 32;
                            v52 = *(uint16_u *)&g_14a9b3dac;
                            v53 = *(uint16_u *)&g_14a9b3dae;
                            v54 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v55 = v52;
                                *(uint16_u *)(g_14a9b3d20 + (v14 << 1)) = v52;
                                v56 = (uint32_t)v54;
                                v57 = (v55 << 32) | ((uint64_t)v53 << 48) | v56;
                                v58 = atomic_cas64((uint64_t)&g_14a9b3da8, v57, (v55 << 48) | v51 | v56);
                                v59 = v57 == v58;
                                v54 = v59 ? v57 : v58;
                                v52 = v54 >> 32;
                                v53 = v54 >> 48;
                            } while (v57 != v58);
                        }
                        v13 = 0;
                    }
                } else {
                    v13 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                }
                v60 = v4->f0x15_8;
                *(uint32_u *)local_14c = v13;
                v61 = v4->f0x14_8;
                v62 = ((uint32_t)v60 << 8) | v61;
                v63 = atomic_cas16((uint64_t)&v4->f0x14_8, (uint16_t)v62, (uint16_t)(((uint32_t)(uint8_t)(v60 + 1) << 8) | v61));
                v64 = (uint16_t)v62 == v63;
                if (v64) {
                    v65 = v60;
                    v66 = v61;
                } else {
                    v67 = v64 ? (uint64_t)v62 : ((uint64_t)v62 & 0xffffffffffff0000) | v63;
                    for (;;) {
                        v68 = atomic_cas16((uint64_t)&v4->f0x14_8, (uint16_t)v67, (uint16_t)((uint32_t)v67 + 256));
                        v69 = (uint16_t)v67 == v68;
                        if ((uint16_t)v67 != v68) {
                            v67 = v69 ? v67 : (v67 & 0xffffffffffff0000) | v68;
                        } else {
                            break;
                        }
                    }
                    v65 = (uint32_t)v67 >> 8;
                    v66 = v67;
                }
                local_138 = (uint64_t)v1;
                if (v65 == 0) {
                    for (;;) {
                    continue_143d50f8b:
                        v70 = *(uint64_u *)&g_14a9b3da8;
                        v71 = v70 >> 32;
                        if ((uint16_t)(v70 >> 32) == 64) continue;
                        v72 = v70 >> 48;
                        v73 = (uint32_t)(v70 + 1) | ((v72 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v72 << 1)) << 48));
                        v74 = atomic_cas64((uint64_t)&g_14a9b3da8, v70, v73);
                        v75 = v70 == v74;
                        if (!v75) {
                            v76 = v75 ? v70 : v74;
                            for (;;) {
                                v71 = v76 >> 32;
                                if ((uint16_t)(v76 >> 32) == 64) goto continue_143d50f8b;
                                v77 = v76 >> 48;
                                v78 = (uint32_t)(v76 + 1) | ((v77 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v77 << 1)) << 48));
                                v79 = atomic_cas64((uint64_t)&g_14a9b3da8, v76, v78);
                                v80 = v76 == v79;
                                if (v76 != v79) {
                                    v76 = v80 ? v76 : v79;
                                } else {
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v71 <= 63) break;
                    }
                    v81 = (uint8_t)v71;
                    v82 = v81 | 0x100;
                    v83 = (uint32_t)v66 | 0x100;
                    for (;;) {
                        v84 = atomic_cas16((uint64_t)&v4->f0x14_8, (uint16_t)v83, v82);
                        v85 = (uint16_t)v83 == v84;
                        v83 = v85 ? v83 : (v83 & 0xffffffffffff0000) | v84;
                        if (v85) break;
                        v82 = ((uint32_t)v83 & 0xffffff00) | v81;
                    }
                    v66 = v71;
                } else {
                    for (; v66 == 255; v66 = v4->f0x14_16) {
                    }
                }
                v86 = (uint64_t)v66 * 24;
                v87 = v86 + (uint64_t)g_14a9b3708;
                v88 = (void *)g_14a9b3718 + v86;
                v89 = *(uint32_u *)v87;
                for (;;) {
                continue_b29:
                    if ((v89 & 0x10000ff) == 0) {
                        v90 = atomic_cas32(v87, v89, v89 | 0x1000000);
                        v91 = v89 == v90;
                        if (v89 == v90) break;
                        v89 = v91 ? (uint64_t)v89 : (uint64_t)v90;
                    } else {
                        v92 = v89;
                        v93 = atomic_cas32(v87, v89, v89 + 0x10000);
                        v94 = v89 == v93;
                        if (v89 != v93) {
                            v89 = v94 ? v92 : (uint64_t)v93;
                            continue;
                        }
                        v95 = ((uint32_t)*(uint64_u *)v88 >> 7) & 0xffffff;
                        v96 = *(uint64_u *)v88;
                        v97 = v95;
                        while (v97 != 0) {
                            if (v96 < 4294967296) {
                                pause();
                                v96 = *(uint64_u *)v88;
                            } else {
                                v98 = atomic_cas64((uint64_t)v88, (uint64_t)v96, (uint64_t)(v96 + -4294967296));
                                v99 = v96 == v98;
                                v100 = v99 ? v96 : v98;
                                if (v96 == v100) {
                                    v89 = v92;
                                    goto continue_b29;
                                }
                                v96 = v100;
                            }
                            v97 = v97 - 1;
                        }
                        v101 = *(uint64_u *)v88;
                        do {
                            *(uint64_u *)local_128 = v101;
                            for (; v101 <= 4294967295; v101 = *(uint64_u *)local_128) {
                                v102 = ((int8_t (*)(FD_ANYARGS))sub_140006180)(v88, 1, local_128,   &xmm0);
                                if ((uint8_t)v102 != 0) {
                                    v89 = v92;
                                    goto continue_b29;
                                }
                            }
                            v103 = atomic_cas64((uint64_t)v88, (uint64_t)v101, (uint64_t)(v101 + -4294967296));
                            v104 = v101 == v103;
                            v101 = v104 ? v101 : v103;
                        } while (*(uint64_u *)local_128 != (uint64_t)v101);
                        v89 = v92;
                    }
                }
                a1 = *(ptr_u *)local_148;
                v1 = (struct s_143d50e20_33 *)local_138;
                v105 = (uint64_t)1 << (v66 & 0x3f);
                v106 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v66 >> 6 << 3);
                v107 = (void *)(v106 + 5016);
                *(uint64_u *)v107 = *(uint64_u *)v107 | v105;
                v108 = (void *)(v106 + 5008);
                *(uint64_u *)v108 = *(uint64_u *)v108 | v105;
                v3 = 0;
            }
        }
    L_b46:
        v109 = (struct s_143d50e20_38 *)sub_144e98af0(a1->f0x8_64);
        v110 = (struct s_143d50e20_39 *)sub_144e98ae0(v109->f0x170_64);
        if (v110 == NULL) {
            v2 = 0;
        } else {
            local_140 = (uint64_t)v109;
            sub_144daa2b0(&local_d0);
            v111 = sub_1447f4a10(v110->f0x78_64, 0);
            v112 = v110->f0x12c_32;
            v113 = (void *)v110->f0x130_64;
            v114 = *(uint8_t *)((void *)a1 + (int32_t)v111 + 648);
            v115 = ((uint64_t)v109 & 0xffffffffffffff00) | v114;
            if ((uint8_t)sub_14048f6d0(v112, v113, 0) == 0) {
                v116 = v112;
                v117 = v115;
                v118 = *(ptr_u *)local_148;
                xmm0 = __clobbered_xmm0;
            } else {
                if (v1->f0xfa_8 != 5) {
                    v119 = (struct s_14010a630_0 *)local_140;
                } else {
                    v119 = (struct s_14010a630_0 *)local_140;
                    v120 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_14010a630)(v119, 0x7cbe434c, 0);
                    if (v120 != -1 && v120 < (int32_t)v110->f0x10c_32) {
                        v115 = *(uint32_u *)(v110->f0x110_64 + ((uint64_t)(uint32_t)v120 << 7) + 12) == 1 ? 0 : (uint32_t)v114;
                    }
                }
                ((uint64_t (*)(FD_ANYARGS))sub_1453172d0)(v110, v119, local_128, 1,   &xmm0);
                v121 = (*(int32_u *)local_128 < 1) & (uint8_t)v115;
                v117 = v121;
                v118 = *(ptr_u *)local_148;
                if (v121 == 0) {
                    ((int8_t (*)(FD_ANYARGS))sub_140fb0490)(v118, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1,   &xmm0);
                }
                v116 = v110->f0x12c_32;
                v113 = (void *)v110->f0x130_64;
            }
            v122 = sub_1447f49f0((uint32_t)v116, v113);
            v123 = v117 & 1;
            if ((uint8_t)v122 != v123) {
                sub_145a23290(v110, v123, *(uint64_u *)(local_140 + 368), 0);
                v116 = v110->f0x12c_32;
                v113 = (void *)v110->f0x130_64;
            }
            v124 = v118->f0x224_32;
            if (!((v124 >> 8) & 1)) {
                if ((uint8_t)sub_1454676b0((uint32_t)v116, v113) == 0) {
                    v2 = 0;
                    goto L_b115;
                }
            }
            local_12c = v3;
            v125 = sub_1455d2530((uint32_t)v116, v113);
            local_130 = v124;
            if ((uint32_t)v125 != 0xffff) {
                v126 = v110->f0xec_8;
                v127 = (uint32_t)v125;
                local_138 = (uint64_t)v1;
                if (v126 != 1) {
                    *(uint64_u *)local_128 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_128[8] = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_128[16] = 0xff7fffffff7fffff;
                    *(uint64_u *)&local_128[24] = 0xff7fffffff7fffff;
                    v128 = v110->f0x98_16;
                    if ((int32_t)v125 >= (int32_t)v116) {
                        v129 = 0xffff;
                    } else {
                        v130 = v127;
                        v131 = 0;
                        v129 = 0xffff;
                        v132 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                        v133 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                        for (;;) {
                            if (v128 == (uint32_t)v130) {
                                v129 = 0xffff;
                            } else {
                                v134 = (uint32_t)v130;
                                v135 = *(uint8_t *)(v113 + v134);
                                v136 = v135 & 7;
                                if (v136 != 4) {
                                    v129 = 0xffff;
                                } else {
                                    v137 = ((uint32_t)v135 >> 3) & 3;
                                    v138 = *(int32_u *)(g_14675af34 + (v137 << 2)) + (uint64_t)g_14675af34;
                                    switch (v137) {
                                    case 0:
                                        v129 = 0xffff;
                                        break;
                                    case 1:
                                        v129 = v134;
                                        break;
                                    case 2:
                                        if (((uint8_t)v131 & 1) == 0) {
                                            ((void (*)(FD_ANYARGS))sub_1447f70b0)(v110, v128, local_128, 52);
                                            v132 = *(uint128_t *)local_128;
                                            v133 = *(uint128_t *)&local_128[16];
                                        }
                                        *(uint64_u *)local_c8 = 0x7f7fffff7f7fffff;
                                        *(uint64_u *)&local_c8[8] = 0x7f7fffff7f7fffff;
                                        *(uint64_u *)&local_c8[16] = 0xff7fffffff7fffff;
                                        *(uint64_u *)&local_c8[24] = 0xff7fffffff7fffff;
                                        sub_1447f70b0(v110, (uint32_t)v130, local_c8);
                                        v129 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_c8, v133) & v_fcmp_ole32x4(v132, *(uint128_u *)&local_c8[16])) & 7) == 0 ? 0xffff : (uint32_t)v130;
                                        v131 = 0xff01;
                                        break;
                                    case 3:
                                        v129 = 0xffff;
                                        break;
                                    default:
                                        __indirect_jump(__undef64(),   v131,   v138,   v136,   v110,   v116,   v4,   v129,   515,   g_14675af34,   v127,   v128,   v130,   v113);
                                    }
                                }
                            }
                            v139 = (uint32_t)v130 + 1;
                            if (v139 >= (int32_t)v116) break;
                            if ((uint32_t)v129 != 0xffff) break;
                            v130 = (uint32_t)v139;
                        }
                    }
                    v140 = v128;
                    v118 = *(ptr_u *)local_148;
                } else {
                    v140 = v110->f0x98_16;
                    v129 = v127;
                }
                if ((int32_t)v125 < (int32_t)v116) {
                    v141 = (struct s_14208e6a0_1 *)local_140;
                    do {
                        if (v140 == (uint32_t)v127) goto continue_b83;
                        if ((*(uint8_t *)(v110->f0x130_64 + (uint32_t)v127) & 7) == 4) {
                            v142 = sub_1409d7040(*(uint64_u *)(v110->f0x78_64 + 48), (uint32_t)v127);
                            sub_14208e6a0(v118->f0x8_64, v141, (uint32_t)v142, 0);
                        }
                    continue_b83:
                        v143 = (uint32_t)v127 + 1;
                        v127 = v143;
                    } while ((uint32_t)v116 != v143);
                    v116 = v110->f0x12c_32;
                    v113 = (void *)v110->f0x130_64;
                }
                v144 = local_138;
                if ((uint32_t)v129 != 0xffff) {
                    local_98 = 0;
                    local_a8 = 0;
                    if ((uint8_t)sub_14048f6d0((uint32_t)v116, v113, (uint32_t)v129) != 0) {
                        sub_1409d72f0(v110, (uint32_t)v129, &local_98, &local_a8);
                    }
                    v145 = sub_1409d7040(*(uint64_u *)(v110->f0x78_64 + 48), (uint32_t)v129);
                    v146 = atomic_xchg8((uint64_t)&g_1492e1574, 1);
                    v147 = local_140;
                    if ((v146 & 1) == 0) {
                        v148 = local_98;
                        v149 = local_a8;
                        *(ptr_u *)local_128 = v118;
                        *(uint32_u *)&local_128[8] = v145;
                        *(uint128_t *)&local_128[16] = v148;
                        *(uint128_t *)&local_128[32] = v149;
                        *(uint64_u *)&local_128[48] = v147;
                        *(uint64_u *)&local_128[56] = v144;
                        *(uint32_u *)&local_128[64] = v129;
                        *(ptr_u *)local_c8 = local_128;
                        *(ptr_u *)&local_c8[8] = (void *)sub_143d51e10;
                        *(ptr_u *)&local_c8[16] = (void *)sub_1424eb140;
                        *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, local_c8);
                    }
                    v116 = v110->f0x12c_32;
                    v113 = (void *)v110->f0x130_64;
                }
            }
            v150 = sub_1455d24d0((uint32_t)v116, v113);
            v151 = *(uint32_u *)&g_1492e1508;
            if ((((uint32_t)v150 == 0xffff) | (v151 < 1)) != 0) {
                v152 = 0;
                v153 = v151;
            } else {
                v154 = v150;
                v152 = 0;
                for (;;) {
                    if ((uint8_t)sub_143cfdd80(v118, v154, 0) == 0) {
                        sub_1447f4a00(v110->f0x130_64, v154);
                    } else {
                        v152 = v152 + 1;
                    }
                    v155 = v110->f0x12c_32;
                    v113 = (void *)v110->f0x130_64;
                    v156 = sub_1455d24d0(v155, v113);
                    v157 = *(uint32_u *)&g_1492e1508;
                    if ((uint32_t)v156 == 0xffff) {
                        v116 = v155;
                        v153 = v157;
                        break;
                    }
                    if (v152 >= v157) {
                        v116 = v155;
                        v153 = v157;
                        break;
                    }
                    v154 = v156;
                }
            }
            v158 = sub_14048f6d0((uint32_t)v116, v113, 0);
            if ((local_130 >> 8) & 1 && (uint8_t)v158 != 0 && (int32_t)v116 >= 2 && v152 < v153) {
                v159 = 1;
                do {
                    if ((uint8_t)sub_140615870(v110, v159) == 0) goto continue_b109;
                    v160 = sub_1447f4a10(v110->f0x78_64, v159);
                    v161 = *(uint64_u *)local_148 + (int32_t)v160;
                    if ((*(uint8_t *)(v161 + 669) & 1) == 0 || (*(uint8_t *)(v161 + 648) & 1) == 0) goto continue_b109;
                    v162 = *(uint32_u *)&g_1492e150c;
                    v163 = *(uint32_u *)&g_1492e1510;
                    if ((uint8_t)sub_1409d6b90(v110, v159, local_128, local_c8, v162, v162, v163, v163) != 0) {
                        v152 = v152 + (uint32_t)(uint8_t)sub_143cfdd80(*(uint64_u *)local_148, v159, 0);
                    }
                    v153 = *(uint32_u *)&g_1492e1508;
                continue_b109:
                    v164 = v159 + 1;
                    v159 = v164;
                } while ((int32_t)v159 < (int32_t)v116 && v152 < v153);
                v116 = v110->f0x12c_32;
                v113 = (void *)v110->f0x130_64;
                v118 = *(ptr_u *)local_148;
            }
            v165 = sub_1455d2500((uint32_t)v116, v113);
            v3 = local_12c;
            if ((uint32_t)v165 != 0xffff) {
                sub_140fb0490(v118, (uint32_t)v165, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v165 == 0));
            }
            QueryPerformanceCounter(local_128);
            v166 = *(uint64_u *)local_128 - local_d0;
            v167 = (float)v166;
            v110->f0x2c_f32 = f32_fma(v167, *(float_u *)&g_149e4f5c4, v110->f0x2c_f32);
            v2 = ((uint64_t)v166 & 0xffffffffffffff00) | 1;
            xmm0 = insert128(__clobbered_xmm2, as_u32(v167), 0, 32);
        }
    L_b115:
        if (((v4 == NULL) | (uint8_t)v3) != 0) {
            return __regs(  v2,   xmm0);
        }
        *(uint32_u *)local_148 = v2;
        v168 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v169 = v4->f0x14_16;
        v170 = rol64(0xfffffffffffffffe, v169 & 0x3f);
        v171 = (void *)v168 + ((uint32_t)v169 >> 6 << 3);
        v172 = v171 + 5016;
        *(uint64_u *)v172 = *(uint64_u *)v172 & v170;
        v173 = v171 + 5008;
        *(uint64_u *)v173 = *(uint64_u *)v173 & v170;
        local_140 = (uint64_t)v168 + 5016;
        v174 = (uint8_t)v4->f0x14_16;
        v175 = v174 * 24;
        v176 = v175 + (uint64_t)g_14a9b3708;
        v177 = *(uint32_u *)v176;
        for (;;) {
            v178 = atomic_cas32(v176, v177, v177 & 0xfeffffff);
            v179 = v177 == v178;
            v180 = v179 ? (uint64_t)v177 : (uint64_t)v178;
            if (v177 != v178) {
                v177 = v180;
            } else {
                break;
            }
        }
        if ((v180 & 0xff0000) == 0) {
            if ((v180 & 0xff00) != 0) {
                v181 = *(uint32_u *)v176;
                for (;;) {
                    v182 = atomic_cas32(v176, v181, v181 & 0xffff00ff);
                    v183 = v181 == v182;
                    v184 = v183 ? (uint64_t)v181 : (uint64_t)v182;
                    if (v181 != v182) {
                        v181 = v184;
                    } else {
                        break;
                    }
                }
                v185 = (v184 >> 8) & 0xff;
                if (v185 != 0) {
                    v186 = (void *)g_14a9b3710 + v175;
                    v187 = *(uint64_u *)v186;
                    v188 = (uint64_t)v185 << 32;
                    *(uint64_u *)local_128 = v187;
                    for (;;) {
                        if (v187 < 0) {
                            v189 = ((int8_t (*)(FD_ANYARGS))sub_1400062d0)(v186, v185, local_128,   &xmm0);
                            if ((uint8_t)v189 != 0) break;
                            v187 = *(uint64_u *)local_128;
                        } else {
                            v190 = atomic_cas64((uint64_t)v186, (uint64_t)v187, v187 + v188);
                            v191 = v187 == v190;
                            v187 = v191 ? v187 : v190;
                            if (*(uint64_u *)local_128 == (uint64_t)v187) break;
                            *(uint64_u *)local_128 = v187;
                        }
                    }
                }
            }
        } else {
            v192 = (void *)g_14a9b3718 + v175;
            v193 = v180 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v193 & 0xff0000) == 0) break;
                v194 = atomic_cas32(v176, (uint32_t)v193, (uint32_t)(v193 - 0x10000));
                v195 = (uint32_t)v193 == v194;
                v196 = v195 ? (uint64_t)(uint32_t)v193 : (uint64_t)v194;
                v197 = (uint32_t)v193 != v194;
                if (v197) {
                    v193 = v196;
                } else {
                    v198 = *(uint64_u *)v192;
                    for (;;) {
                        *(uint64_u *)local_128 = v198;
                        for (;;) {
                            if (v198 > -1) {
                                v199 = atomic_cas64((uint64_t)v192, (uint64_t)v198, (uint64_t)(v198 + 4294967296));
                                v200 = v198 == v199;
                                v198 = v200 ? v198 : v199;
                                if (*(uint64_u *)local_128 == (uint64_t)v198) goto break_b130;
                                break;
                            }
                            v201 = ((int8_t (*)(FD_ANYARGS))sub_1400062d0)(v192, 1, local_128,   &xmm0);
                            if ((uint8_t)v201 != 0) goto break_b130;
                            v198 = *(uint64_u *)local_128;
                        }
                    }
                }
            break_b130:
                if (!v197) break;
            }
        }
        v202 = v4->f0x15_8;
        v203 = v4->f0x14_8;
        v204 = (uint64_t)v202 - 1;
        v205 = ((uint32_t)v202 << 8) | v203;
        v206 = atomic_cas16((uint64_t)&v4->f0x14_8, (uint16_t)v205, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v204 == 0) | v203) | ((uint32_t)(uint8_t)v204 << 8)));
        v207 = (uint16_t)v205 == v206;
        v208 = v207 ? (uint64_t)v205 : ((uint64_t)v205 & 0xffffffffffff0000) | v206;
        if (v207) {
            v209 = v204;
        } else {
            for (;;) {
                v210 = (uint8_t)(v208 >> 8) - 1;
                v211 = atomic_cas16((uint64_t)&v4->f0x14_8, (uint16_t)v208, (uint16_t)(((uint8_t)(v208 >> 8) == 1 ? 255 : (uint32_t)v208 & 0xff) | ((uint32_t)v210 << 8)));
                v212 = (uint16_t)v208 == v211;
                if ((uint16_t)v208 != v211) {
                    v208 = v212 ? v208 : (v208 & 0xffffffffffff0000) | v211;
                } else {
                    v209 = v210;
                    break;
                }
            }
        }
        if (v209 == 0) {
            v213 = v174 << 32;
            v214 = *(uint16_u *)&g_14a9b3dac;
            v215 = *(uint16_u *)&g_14a9b3dae;
            v216 = *(uint32_u *)&g_14a9b3da8;
            do {
                v217 = v214;
                *(uint16_u *)(g_14a9b3d20 + (v174 << 1)) = v214;
                v218 = (uint32_t)v216;
                v219 = (v217 << 32) | ((uint64_t)v215 << 48) | v218;
                v220 = atomic_cas64((uint64_t)&g_14a9b3da8, v219, (v217 << 48) | v213 | v218);
                v221 = v219 == v220;
                v216 = v221 ? v219 : v220;
                v214 = v216 >> 32;
                v215 = v216 >> 48;
            } while (v219 != v220);
        }
        if (*(uint8_t *)local_14c != 0) {
            return __regs(  *(uint32_u *)local_148,   xmm0);
        }
        v222 = v4->f0x15_8;
        v223 = v4->f0x14_8;
        v224 = ((uint32_t)v222 << 8) | v223;
        v225 = atomic_cas16((uint64_t)&v4->f0x14_8, (uint16_t)v224, (uint16_t)(((uint32_t)(uint8_t)(v222 + 1) << 8) | v223));
        v226 = (uint16_t)v224 == v225;
        if (v226) {
            v227 = v222;
            v228 = v223;
        } else {
            v229 = v226 ? (uint64_t)v224 : ((uint64_t)v224 & 0xffffffffffff0000) | v225;
            for (;;) {
                v230 = atomic_cas16((uint64_t)&v4->f0x14_8, (uint16_t)v229, (uint16_t)((uint32_t)v229 + 256));
                v231 = (uint16_t)v229 == v230;
                if ((uint16_t)v229 != v230) {
                    v229 = v231 ? v229 : (v229 & 0xffffffffffff0000) | v230;
                } else {
                    break;
                }
            }
            v227 = (uint32_t)v229 >> 8;
            v228 = v229;
        }
        if (v227 == 0) {
            for (;;) {
            continue_143d519bd:
                v232 = *(uint64_u *)&g_14a9b3da8;
                v233 = v232 >> 32;
                if ((uint16_t)(v232 >> 32) == 64) continue;
                v234 = v232 >> 48;
                v235 = (uint32_t)(v232 + 1) | ((v234 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v234 << 1)) << 48));
                v236 = atomic_cas64((uint64_t)&g_14a9b3da8, v232, v235);
                v237 = v232 == v236;
                if (!v237) {
                    v238 = v237 ? v232 : v236;
                    for (;;) {
                        v233 = v238 >> 32;
                        if ((uint16_t)(v238 >> 32) == 64) goto continue_143d519bd;
                        v239 = v238 >> 48;
                        v240 = (uint32_t)(v238 + 1) | ((v239 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v239 << 1)) << 48));
                        v241 = atomic_cas64((uint64_t)&g_14a9b3da8, v238, v240);
                        v242 = v238 == v241;
                        if (v238 != v241) {
                            v238 = v242 ? v238 : v241;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v233 <= 63) break;
            }
            v243 = (uint8_t)v233;
            v244 = v243 | 0x100;
            v245 = (uint32_t)v228 | 0x100;
            for (;;) {
                v246 = atomic_cas16((uint64_t)&v4->f0x14_8, (uint16_t)v245, v244);
                v247 = (uint16_t)v245 == v246;
                v245 = v247 ? v245 : (v245 & 0xffffffffffff0000) | v246;
                if (v247) break;
                v244 = ((uint32_t)v245 & 0xffffff00) | v243;
            }
            v228 = v233;
        } else {
            for (; v228 == 255; v228 = v4->f0x14_16) {
            }
        }
        v248 = (uint64_t)v228 * 24;
        v249 = v248 + (uint64_t)g_14a9b3708;
        v250 = (void *)g_14a9b3710 + v248;
        v251 = *(uint32_u *)v249;
        for (;;) {
        continue_b166:
            if ((v251 & 0x1ff0000) == 0) {
                v252 = atomic_cas32(v249, v251, v251 + 1);
                v253 = v251 == v252;
                if (v251 == v252) {
                    v254 = local_140 + ((uint64_t)((uint32_t)v228 >> 6) << 3);
                    *(uint64_u *)v254 = *(uint64_u *)v254 | ((uint64_t)1 << (v228 & 0x3f));
                    break;
                }
                v251 = v253 ? (uint64_t)v251 : (uint64_t)v252;
            } else {
                v255 = v251;
                v256 = atomic_cas32(v249, v251, v251 + 256);
                v257 = v251 == v256;
                if (v251 != v256) {
                    v251 = v257 ? v255 : (uint64_t)v256;
                    continue;
                }
                v258 = ((uint32_t)*(uint64_u *)v250 >> 7) & 0xffffff;
                v259 = *(uint64_u *)v250;
                v260 = v258;
                while (v260 != 0) {
                    if (v259 < 4294967296) {
                        pause();
                        v259 = *(uint64_u *)v250;
                    } else {
                        v261 = atomic_cas64((uint64_t)v250, (uint64_t)v259, (uint64_t)(v259 + -4294967296));
                        v262 = v259 == v261;
                        v263 = v262 ? v259 : v261;
                        if (v259 == v263) {
                            v251 = v255;
                            goto continue_b166;
                        }
                        v259 = v263;
                    }
                    v260 = v260 - 1;
                }
                v264 = *(uint64_u *)v250;
                do {
                    *(uint64_u *)local_128 = v264;
                    for (; v264 <= 4294967295; v264 = *(uint64_u *)local_128) {
                        v265 = ((int8_t (*)(FD_ANYARGS))sub_140006180)(v250, 1, local_128,   &xmm0);
                        if ((uint8_t)v265 != 0) {
                            v251 = v255;
                            goto continue_b166;
                        }
                    }
                    v266 = atomic_cas64((uint64_t)v250, (uint64_t)v264, (uint64_t)(v264 + -4294967296));
                    v267 = v264 == v266;
                    v264 = v267 ? v264 : v266;
                } while (*(uint64_u *)local_128 != (uint64_t)v264);
                v251 = v255;
            }
        }
        v2 = *(uint32_u *)local_148;
    }
    return __regs(  v2,   xmm0);
}
