#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403dc310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144faa1e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1403dc310(struct s_1403dc310_0 *a1, void *a2, void *a3)
{
    uint64_t r15;
    uint64_t rbp;
    struct s_1403dc310_33 *v1;
    uint8_t v2, v4, v13, v93, v119, v120, v126, v127, v139, v165, v166, v172, v173;
    struct s_1403dc310_38 *v3;
    uint32_t v5, v10, v25, v26, v34, v35, v38, v40, v42, v50, v98, v99, v100, v101, v103, v104, v112,
        v121, v122, v144, v145, v146, v147, v149, v150, v158, v167, v168;
    uint16_t v6, v8, v11, v14, v27, v30, v123, v128, v131, v132, v169, v174, v177, v178;
    uint64_t v7, v9, v15, v16, v17, v18, v20, v21, v22, v23, v29, v31, v32, v37, v49, v94, v95, v96, v97,
        v107, v111, v114, v125, v130, v133, v134, v135, v136, v137, v140, v141, v142, v143, v153, v157,
        v160, v171, v176, v179, v180, v181, v182, v183, v222;
    bool v12, v19, v24, v28, v36, v39, v44, v48, v102, v109, v113, v115, v118, v124, v129, v138, v148,
        v155, v159, v161, v164, v170, v175, v184;
    void *v33, *v105, *v110, *v151, *v156;
    int64_t v41, v43, v45, v46, v47, v106, v108, v116, v117, v152, v154, v162, v163;
    uint128_t v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213,
        v214, v215, v216, v217, v218, v219, v220, v221, v223, v224, v225, v226, v227, v228, v229, v230,
        v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246;
    struct s_1403dc310_34 *v185;
    uint32_t local_14c;
    uint8_t local_148[128];

    if ((a1->f0x154_8 & 1) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1403dc310_33 *)a1->f0x48_64;
    }
    if ((a1->f0x1a_8 & 0x40) == 0 || a1->f0x155_8 != 9) {
        if (v1 == NULL) {
            return 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v3 = (struct s_1403dc310_38 *)sub_1450ed6c0(v1->f0x9c_32);
        v4 = (v3 != NULL) & v2;
        v5 = (r15 & 0xffffffffffffff00) | v4;
        if (v4 == 1) {
            v6 = v3->f0x158_16;
            v7 = (uint64_t)v6 & 0xff;
            if (v7 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v7 >> 6) << 3) + 5016) >> ((uint64_t)v6 & 0x3f)) & 1) {
                    v5 = 0;
                    goto L_b50;
                }
            }
            v8 = ((uint32_t)v6 & 0xffffff00) + v7 + 256;
            v9 = v6;
            v10 = v6;
            for (;;) {
                v11 = atomic_cas16((uint64_t)&v3->f0x158_8, (uint16_t)v9, v8);
                v12 = (uint16_t)v9 == v11;
                v9 = v12 ? v9 : (v9 & 0xffffffffffff0000) | v11;
                if (v12) break;
                v8 = (uint32_t)v9 + 256;
                v10 = v9;
            }
            *(ptr_u *)&local_148[88] = a3;
            *(ptr_u *)&local_148[80] = a2;
            local_14c = v5;
            *(ptr_u *)&local_148[72] = v1;
            if ((uint16_t)v10 > 255) {
                if ((uint8_t)v10 != 255) {
                    v13 = v10;
                } else {
                    do {
                        v14 = v3->f0x158_16;
                    } while ((uint8_t)v14 == 255);
                    v13 = v14;
                }
            } else {
                for (;;) {
                continue_1403dc833:
                    v15 = *(uint64_u *)&g_14a9b3da8;
                    v13 = v15 >> 32;
                    if ((uint16_t)(v15 >> 32) == 64) continue;
                    v16 = v15 >> 48;
                    v17 = (uint32_t)(v15 + 1) | ((v16 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v16 << 1)) << 48));
                    v18 = atomic_cas64((uint64_t)&g_14a9b3da8, v15, v17);
                    v19 = v15 == v18;
                    if (!v19) {
                        v20 = v19 ? v15 : v18;
                        for (;;) {
                            v13 = v20 >> 32;
                            if ((uint16_t)(v20 >> 32) == 64) goto continue_1403dc833;
                            v21 = v20 >> 48;
                            v22 = (uint32_t)(v20 + 1) | ((v21 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v21 << 1)) << 48));
                            v23 = atomic_cas64((uint64_t)&g_14a9b3da8, v20, v22);
                            v24 = v20 == v23;
                            if (v20 != v23) {
                                v20 = v24 ? v20 : v23;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v13 <= 63) break;
                }
                v25 = v13;
                v26 = v10 | 0x100;
                v27 = atomic_cas16((uint64_t)&v3->f0x158_8, (uint16_t)v26, (uint16_t)(v25 | 0x100));
                v28 = (uint16_t)v26 == v27;
                v29 = v28 ? (uint64_t)v26 : ((uint64_t)v26 & 0xffffffffffff0000) | v27;
                while (!v28) {
                    v30 = atomic_cas16((uint64_t)&v3->f0x158_8, (uint16_t)v29, (uint16_t)(((uint32_t)v29 & 0xffffff00) | v25));
                    v28 = (uint16_t)v29 == v30;
                    v29 = v28 ? v29 : (v29 & 0xffffffffffff0000) | v30;
                }
            }
            v31 = (uint64_t)v13 * 24;
            v32 = v31 + (uint64_t)g_14a9b3708;
            v33 = (void *)g_14a9b3710 + v31;
            v34 = *(uint32_u *)v32;
            for (;;) {
                if ((v34 & 0x1ff0000) == 0) {
                    v35 = atomic_cas32(v32, v34, v34 + 1);
                    v36 = v34 == v35;
                    if (v34 == v35) break;
                    v34 = v36 ? (uint64_t)v34 : (uint64_t)v35;
                } else {
                    v37 = v34;
                    v38 = atomic_cas32(v32, v34, v34 + 256);
                    v39 = v34 == v38;
                    if (v34 != v38) {
                        v34 = v39 ? v37 : (uint64_t)v38;
                        continue;
                    }
                    v40 = ((uint32_t)*(uint64_u *)v33 >> 7) & 0xffffff;
                    if (v40 != 0) {
                        v41 = *(uint64_u *)v33;
                        v42 = v40;
                        for (;;) {
                            if (v41 < 4294967296) {
                                pause();
                                v41 = *(uint64_u *)v33;
                            } else {
                                v43 = atomic_cas64((uint64_t)v33, (uint64_t)v41, (uint64_t)(v41 + -4294967296));
                                v44 = v41 == v43;
                                v45 = v44 ? v41 : v43;
                                if (v41 == v45) goto L_b48;
                                v41 = v45;
                            }
                            if (v42 == 1) break;
                            v42 = v42 - 1;
                        }
                    }
                    v46 = *(uint64_u *)v33;
                    do {
                        *(uint64_u *)local_148 = v46;
                        for (; v46 <= 4294967295; v46 = *(uint64_u *)local_148) {
                            if ((uint8_t)sub_140006180(v33, 1, local_148) != 0) goto L_b48;
                        }
                        v47 = atomic_cas64((uint64_t)v33, (uint64_t)v46, (uint64_t)(v46 + -4294967296));
                        v48 = v46 == v47;
                        v46 = v48 ? v46 : v47;
                    } while (*(uint64_u *)local_148 != (uint64_t)v46);
                L_b48:
                    v34 = v37;
                }
            }
            a3 = *(ptr_u *)&local_148[88];
            a2 = *(ptr_u *)&local_148[80];
            v5 = local_14c;
            v1 = *(ptr_u *)&local_148[72];
            rbp = (uint32_t)v13 >> 6;
            v49 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (rbp << 3) + 5016;
            *(uint64_u *)v49 = *(uint64_u *)v49 | ((uint64_t)1 << (v13 & 0x3f));
        }
        if (v3 == NULL) {
            return 0;
        }
    L_b50:
        if (v3->f0x14c_8 == 2) {
            v50 = (rbp & 0xffffffffffffff00) | 1;
            *(uint64_u *)local_148 = 0x3f800000;
            *(uint64_u *)&local_148[8] = 0;
            *(uint64_u *)&local_148[16] = 0x3f80000000000000;
            *(uint64_u *)&local_148[24] = 0;
            *(uint64_u *)&local_148[32] = 0;
            *(uint64_u *)&local_148[40] = 0x3f800000;
            *(uint128_t *)&local_148[48] = 0;
            if ((uint8_t)sub_144faa1e0(local_148, v1, 1) != 0) {
                v51 = *(uint128_t *)&local_148[48];
                v52 = *(uint128_t *)(a2 + 48);
                *(uint128_t *)&local_148[112] = v_sub16x8(v51, v52);
                v53 = v_shuffle32x4(v_fsub32x4(v51, v52), *(uint128_u *)&local_148[112], 0, 1, 2, 7);
                v54 = *(uint128_t *)(a2 + 16);
                v55 = *(uint128_t *)(a2 + 32);
                v56 = *(uint32_u *)&local_148[8];
                v57 = *(uint32_u *)&local_148[24];
                v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v59 = v_fmuladd32x4(v_shuffle64x2(v58, v58, 1, 3), 0x4200000042000000, v53);
                v60 = *(uint128_t *)a2;
                v61 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
                v62 = v_shuffle32x4(v60, v55, 0, 4, 1, 5);
                v63 = v_shuffle32x4(v62, v61, 2, 6, 3, 7);
                v64 = v_shuffle32x4(v_shuffle32x4(v60, v55, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v65 = v_shuffle32x4(v62, v61, 0, 4, 1, 5);
                v66 = *(uint32_u *)local_148;
                v67 = *(uint32_u *)&local_148[4];
                v68 = v_shuffle32x4(v_fmul32x4(v59, v60), 0, 0, 1, 2, 7);
                v69 = v_shuffle32x4(v_fmul32x4(v59, v54), 0, 0, 1, 2, 7);
                v70 = v_shuffle32x4(v_fmul32x4(v55, v59), 0, 0, 1, 2, 7);
                v71 = *(uint32_u *)&local_148[16];
                v72 = v_fmuladd32x4(v64, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v65)));
                v73 = *(uint32_u *)&local_148[20];
                v74 = v_fmuladd32x4(v64, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v65)));
                v75 = v_fadd32x4(v_shuffle32x4(v70, v69, 0, 2, 4, 6), v_shuffle32x4(v70, v69, 1, 3, 5, 7));
                v76 = v_fadd32x4(v_shuffle32x4(v68, v69, 0, 2, 4, 6), v_shuffle32x4(v68, v69, 1, 3, 5, 7));
                v77 = v_shuffle32x4(v74, v74, 2, 0, 5, 7);
                v78 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
                v79 = v_fmuladd32x4(v_fneg32x4(v78), v_shuffle32x4(v72, v72, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v72, v72, 1, 2, 4, 7), v77));
                v80 = v_fmuladd32x4(v_fneg32x4(v77), v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7), v78));
                v81 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                v84 = rsqrtps(v83);
                v85 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v88 = rsqrtps(v87);
                v89 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                v92 = rsqrtps(v91);
                *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v80);
                *(uint128_t *)(a3 + 16) = v_fmul32x4(v74, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84));
                *(uint128_t *)(a3 + 32) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v79);
                *(uint128_t *)(a3 + 48) = v_fadd32x4(v_shuffle32x4(v76, v75, 0, 2, 4, 6), v_shuffle32x4(v76, v75, 1, 3, 5, 7));
                if ((uint8_t)v5 == 0) {
                    return v50;
                }
                v93 = v3->f0x158_16;
                v94 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v93 >> 6) << 3) + 5016;
                *(uint64_u *)v94 = *(uint64_u *)v94 & rol64(0xfffffffffffffffe, v93 & 0x3f);
                v95 = (uint8_t)v3->f0x158_16;
                v96 = v95 * 24;
                v97 = v96 + (uint64_t)g_14a9b3708;
                v98 = atomic_add32(v97, 0xffffffff);
                v99 = v98 - 1;
                if ((uint8_t)v99 == 0) {
                    if ((v99 & 0xff0000) == 0) {
                        if ((v99 & 0xff00) != 0) {
                            v100 = *(uint32_u *)v97;
                            for (;;) {
                                v101 = atomic_cas32(v97, v100, v100 & 0xffff00ff);
                                v102 = v100 == v101;
                                v103 = v102 ? (uint64_t)v100 : (uint64_t)v101;
                                if (v100 != v101) {
                                    v100 = v103;
                                } else {
                                    break;
                                }
                            }
                            v104 = (v103 >> 8) & 0xff;
                            if (v104 != 0) {
                                v105 = (void *)g_14a9b3710 + v96;
                                v106 = *(uint64_u *)v105;
                                v107 = (uint64_t)v104 << 32;
                                *(uint64_u *)local_148 = v106;
                                for (;;) {
                                    if (v106 < 0) {
                                        if ((uint8_t)sub_1400062d0(v105, v104, local_148) != 0) break;
                                        v106 = *(uint64_u *)local_148;
                                    } else {
                                        v108 = atomic_cas64((uint64_t)v105, (uint64_t)v106, v106 + v107);
                                        v109 = v106 == v108;
                                        v106 = v109 ? v106 : v108;
                                        if (*(uint64_u *)local_148 == (uint64_t)v106) break;
                                        *(uint64_u *)local_148 = v106;
                                    }
                                }
                            }
                        }
                    } else {
                        v110 = (void *)g_14a9b3718 + v96;
                        v111 = v99;
                        for (;;) {
                            if (((uint32_t)v111 & 0xff0000) == 0) break;
                            v112 = atomic_cas32(v97, (uint32_t)v111, (uint32_t)(v111 - 0x10000));
                            v113 = (uint32_t)v111 == v112;
                            v114 = v113 ? (uint64_t)(uint32_t)v111 : (uint64_t)v112;
                            v115 = (uint32_t)v111 != v112;
                            if (v115) {
                                v111 = v114;
                            } else {
                                v116 = *(uint64_u *)v110;
                                for (;;) {
                                    *(uint64_u *)local_148 = v116;
                                    for (;;) {
                                        if (v116 > -1) {
                                            v117 = atomic_cas64((uint64_t)v110, (uint64_t)v116, (uint64_t)(v116 + 4294967296));
                                            v118 = v116 == v117;
                                            v116 = v118 ? v116 : v117;
                                            if (*(uint64_u *)local_148 == (uint64_t)v116) goto break_b97;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v110, 1, local_148) != 0) goto break_b97;
                                        v116 = *(uint64_u *)local_148;
                                    }
                                }
                            }
                        break_b97:
                            if (!v115) break;
                        }
                    }
                }
                v119 = v3->f0x159_8;
                v120 = v3->f0x158_8;
                v121 = (uint64_t)v119 - 1;
                v122 = ((uint32_t)v119 << 8) | v120;
                v123 = atomic_cas16((uint64_t)&v3->f0x158_8, (uint16_t)v122, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v121 == 0) | v120) | ((uint32_t)(uint8_t)v121 << 8)));
                v124 = (uint16_t)v122 == v123;
                v125 = v124 ? (uint64_t)v122 : ((uint64_t)v122 & 0xffffffffffff0000) | v123;
                if (v124) {
                    v126 = v121;
                } else {
                    for (;;) {
                        v127 = (uint8_t)(v125 >> 8) - 1;
                        v128 = atomic_cas16((uint64_t)&v3->f0x158_8, (uint16_t)v125, (uint16_t)(((uint8_t)(v125 >> 8) == 1 ? 255 : (uint32_t)v125 & 0xff) | ((uint32_t)v127 << 8)));
                        v129 = (uint16_t)v125 == v128;
                        if ((uint16_t)v125 != v128) {
                            v125 = v129 ? v125 : (v125 & 0xffffffffffff0000) | v128;
                        } else {
                            v126 = v127;
                            break;
                        }
                    }
                }
                if (v126 != 0) {
                    return v50;
                }
                v130 = v95 << 32;
                v131 = *(uint16_u *)&g_14a9b3dac;
                v132 = *(uint16_u *)&g_14a9b3dae;
                v133 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v134 = v131;
                    *(uint16_u *)(g_14a9b3d20 + (v95 << 1)) = v131;
                    v135 = (uint32_t)v133;
                    v136 = (v134 << 32) | ((uint64_t)v132 << 48) | v135;
                    v137 = atomic_cas64((uint64_t)&g_14a9b3da8, v136, (v134 << 48) | v130 | v135);
                    v138 = v136 == v137;
                    v133 = v138 ? v136 : v137;
                    v131 = v133 >> 32;
                    v132 = v133 >> 48;
                } while (v136 != v137);
                return v50;
            }
        }
        if ((((uint8_t)v5 ^ 1) | (v3 == NULL)) != 0) {
            return 0;
        }
        v139 = v3->f0x158_16;
        v140 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v139 >> 6) << 3) + 5016;
        *(uint64_u *)v140 = *(uint64_u *)v140 & rol64(0xfffffffffffffffe, v139 & 0x3f);
        v141 = (uint8_t)v3->f0x158_16;
        v142 = v141 * 24;
        v143 = v142 + (uint64_t)g_14a9b3708;
        v144 = atomic_add32(v143, 0xffffffff);
        v145 = v144 - 1;
        if ((uint8_t)v145 == 0) {
            if ((v145 & 0xff0000) == 0) {
                if ((v145 & 0xff00) != 0) {
                    v146 = *(uint32_u *)v143;
                    for (;;) {
                        v147 = atomic_cas32(v143, v146, v146 & 0xffff00ff);
                        v148 = v146 == v147;
                        v149 = v148 ? (uint64_t)v146 : (uint64_t)v147;
                        if (v146 != v147) {
                            v146 = v149;
                        } else {
                            break;
                        }
                    }
                    v150 = (v149 >> 8) & 0xff;
                    if (v150 != 0) {
                        v151 = (void *)g_14a9b3710 + v142;
                        v152 = *(uint64_u *)v151;
                        v153 = (uint64_t)v150 << 32;
                        *(uint64_u *)local_148 = v152;
                        for (;;) {
                            if (v152 < 0) {
                                if ((uint8_t)sub_1400062d0(v151, v150, local_148) != 0) break;
                                v152 = *(uint64_u *)local_148;
                            } else {
                                v154 = atomic_cas64((uint64_t)v151, (uint64_t)v152, v152 + v153);
                                v155 = v152 == v154;
                                v152 = v155 ? v152 : v154;
                                if (*(uint64_u *)local_148 == (uint64_t)v152) break;
                                *(uint64_u *)local_148 = v152;
                            }
                        }
                    }
                }
            } else {
                v156 = (void *)g_14a9b3718 + v142;
                v157 = v145;
                for (;;) {
                    if (((uint32_t)v157 & 0xff0000) == 0) break;
                    v158 = atomic_cas32(v143, (uint32_t)v157, (uint32_t)(v157 - 0x10000));
                    v159 = (uint32_t)v157 == v158;
                    v160 = v159 ? (uint64_t)(uint32_t)v157 : (uint64_t)v158;
                    v161 = (uint32_t)v157 != v158;
                    if (v161) {
                        v157 = v160;
                    } else {
                        v162 = *(uint64_u *)v156;
                        for (;;) {
                            *(uint64_u *)local_148 = v162;
                            for (;;) {
                                if (v162 > -1) {
                                    v163 = atomic_cas64((uint64_t)v156, (uint64_t)v162, (uint64_t)(v162 + 4294967296));
                                    v164 = v162 == v163;
                                    v162 = v164 ? v162 : v163;
                                    if (*(uint64_u *)local_148 == (uint64_t)v162) goto break_b83;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v156, 1, local_148) != 0) goto break_b83;
                                v162 = *(uint64_u *)local_148;
                            }
                        }
                    }
                break_b83:
                    if (!v161) break;
                }
            }
        }
        v165 = v3->f0x159_8;
        v166 = v3->f0x158_8;
        v167 = (uint64_t)v165 - 1;
        v168 = ((uint32_t)v165 << 8) | v166;
        v169 = atomic_cas16((uint64_t)&v3->f0x158_8, (uint16_t)v168, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v167 == 0) | v166) | ((uint32_t)(uint8_t)v167 << 8)));
        v170 = (uint16_t)v168 == v169;
        v171 = v170 ? (uint64_t)v168 : ((uint64_t)v168 & 0xffffffffffff0000) | v169;
        if (v170) {
            v172 = v167;
        } else {
            for (;;) {
                v173 = (uint8_t)(v171 >> 8) - 1;
                v174 = atomic_cas16((uint64_t)&v3->f0x158_8, (uint16_t)v171, (uint16_t)(((uint8_t)(v171 >> 8) == 1 ? 255 : (uint32_t)v171 & 0xff) | ((uint32_t)v173 << 8)));
                v175 = (uint16_t)v171 == v174;
                if ((uint16_t)v171 != v174) {
                    v171 = v175 ? v171 : (v171 & 0xffffffffffff0000) | v174;
                } else {
                    v172 = v173;
                    break;
                }
            }
        }
        if (v172 == 0) {
            v176 = v141 << 32;
            v177 = *(uint16_u *)&g_14a9b3dac;
            v178 = *(uint16_u *)&g_14a9b3dae;
            v179 = *(uint32_u *)&g_14a9b3da8;
            do {
                v180 = v177;
                *(uint16_u *)(g_14a9b3d20 + (v141 << 1)) = v177;
                v181 = (uint32_t)v179;
                v182 = (v180 << 32) | ((uint64_t)v178 << 48) | v181;
                v183 = atomic_cas64((uint64_t)&g_14a9b3da8, v182, (v180 << 48) | v176 | v181);
                v184 = v182 == v183;
                v179 = v184 ? v182 : v183;
                v177 = v179 >> 32;
                v178 = v179 >> 48;
            } while (v182 != v183);
        }
    } else {
        v185 = (struct s_1403dc310_34 *)sub_144e63d10(v1->f0x9c_32);
        if (v185 != NULL) {
            v186 = *(uint128_t *)((void *)v185 + 2496);
            if ((v_fcmp_une32x4(v186, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (v185->f0x239_8 & 2) == 0) {
                v187 = v_fadd32x4(v186, v186);
                v188 = v_shuffle32x4(v186, v186, 3, 3, 7, 7);
                v189 = v_shuffle32x4(v186, v186, 1, 2, 4, 7);
                v190 = v_shuffle32x4(v186, v186, 2, 0, 5, 7);
                v191 = v_shuffle32x4(v187, v187, 1, 2, 4, 7);
                v192 = v_shuffle32x4(v187, v187, 2, 0, 5, 7);
                v193 = v_fmuladd32x4(v190, v187, v_fmul32x4(v191, v188));
                v194 = v_fmuladd32x4(v_fneg32x4(v188), v192, v_fmul32x4(v189, v187));
                v195 = v_fmuladd32x4(v_fneg32x4(v192), v190, v_fneg32x4(v_fmuladd32x4(v189, v191, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v196 = *(uint128_t *)(a2 + 48);
                v197 = v_shuffle32x4(v194, v_shuffle32x4(v195, v193, 0, 5, 2, 3), 4, 5, 2, 3);
                v198 = *(uint128_t *)(a2 + 16);
                v199 = *(uint128_t *)(a2 + 32);
                v200 = *(uint128_t *)a2;
                v201 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v198, v_shuffle32x4(v199, v198, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)((void *)v185 + 2512));
                v202 = v_shuffle32x4(v_fmul32x4(v197, v197), 0, 0, 1, 2, 7);
                v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
                v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
                v205 = rsqrtps(v204);
                v206 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v205, v205), v204), u128(0x3f0000003f000000, 0x3f0000003f000000)), v205, v205), v204) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v204);
                v207 = rcpps(v206);
                v208 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v206, v206 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v206, v207, u128(0xbf800000bf800000, 0xbf800000bf800000))), v207, v207)), v_shuffle32x4(v193, v_shuffle32x4(v194, v195, 0, 5, 2, 3), 4, 5, 2, 3));
                v209 = (uint32_t)v208;
                v210 = (uint32_t)v201;
                v211 = v_fmuladd32x4(v199, v_shuffle32x4(v201, v201, 2, 2, 6, 6), v_fmuladd32x4(v198, v_shuffle32x4(v201, v201, 1, 1, 5, 5), v_fmuladd32x4(v200, v_shuffle32x4(v210, v210, 0, 0, 0, 0), v196)));
                v212 = v_shuffle32x4(v211, v196, 0, 1, 2, 7);
                v213 = v_shuffle32x4(v_fmuladd32x4(v199, v_shuffle32x4(v208, v208, 2, 2, 6, 6), v_fmuladd32x4(v198, v_shuffle32x4(v208, v208, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v209, v209, 0, 0, 0, 0), v200))), v_fadd32x4(v206, 0xbf800000), 0, 1, 2, 4);
                v214 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v215 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v214), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v214, v214);
                v216 = v_fround_rtz32x4(v_fmul32x4(v212, v215));
                v217 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v216));
                v218 = v_shuffle32x4(v_shuffle32x4(v211, v_fmuladd32x4(v_fneg32x4(v216), u128(0x4200000042000000, 0x4200000042000000), v212), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v217, v217, 0, 0, 0, 0), v196), 0, 1, 2, 7);
                v219 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v218, v218, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v220 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v219, v219, 1, 3), v218), v_shuffle32x4(v200, (uint128_t)*(uint32_u *)(v185->f0x928_64 + 40), -1, -1, 4, -1));
                v221 = v_fround_rtz32x4(v_fmul32x4(v220, v215));
                v222 = v_truncsats32to16x4(v_ftosi_rtz32x4(v221));
                v223 = v_shuffle32x4(v_shuffle32x4(v220, v_fmuladd32x4(v_fneg32x4(v221), u128(0x4200000042000000, 0x4200000042000000), v220), 4, 5, 2, 3), ((uint128_t)v222 << 64) | v222, 0, 1, 2, 4);
                v224 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v213, v213, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v213, v213, 1, 2, 4, 7), 0x3f800000));
                v225 = v_shuffle32x4(v_fmul32x4(v224, v224), 0, 0, 1, 2, 7);
                v226 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
                v227 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
                v228 = rsqrtps(v227);
                v229 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v227), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v228, v228), v227), u128(0x3f0000003f000000, 0x3f0000003f000000)), v228, v228), v224), 0x3f800000);
                v230 = v_fmul32x4(v229, 0x3f800000);
                v231 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v229, v229, 1, 2, 4, 7), v_shuffle32x4(v230, v230, 2, 0, 5, 7));
                v232 = v_shuffle32x4(v198, 0, 0, 4, 1, 5);
                *(uint128_t *)&local_148[96] = v_sub16x8(v223, v196);
                v233 = v_shuffle32x4(v_fsub32x4(v223, v196), *(uint128_u *)&local_148[96], 0, 1, 2, 7);
                v234 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v233, v233, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v235 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v234, v234, 1, 3), v233);
                v236 = v_shuffle32x4(v200, v199, 0, 4, 1, 5);
                v237 = v_shuffle32x4(v_shuffle32x4(v200, v199, 2, 6, 3, 7), v_shuffle32x4(v198, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v238 = v_shuffle32x4(v236, v232, 0, 4, 1, 5);
                v239 = v_shuffle32x4(v236, v232, 2, 6, 3, 7);
                v240 = v_shuffle32x4(v_fmul32x4(v235, v200), 0, 0, 1, 2, 7);
                v241 = v_shuffle32x4(v_fmul32x4(v235, v198), 0, 0, 1, 2, 7);
                v242 = v_shuffle32x4(v_fmul32x4(v235, v199), 0, 0, 1, 2, 7);
                v243 = (uint32_t)v229;
                v244 = (uint32_t)v231;
                v245 = v_fadd32x4(v_shuffle32x4(v240, v241, 0, 2, 4, 6), v_shuffle32x4(v240, v241, 1, 3, 5, 7));
                v246 = v_fadd32x4(v_shuffle32x4(v242, v241, 0, 2, 4, 6), v_shuffle32x4(v242, v241, 1, 3, 5, 7));
                *(uint128_t *)a3 = v_fmuladd32x4(v237, v_shuffle32x4(v229, v229, 2, 2, 6, 6), v_fmuladd32x4(v239, v_shuffle32x4(v229, v229, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v243, v243, 0, 0, 0, 0), v238)));
                *(uint128_t *)(a3 + 16) = v_fmuladd32x4(v237, v_shuffle32x4(v231, v231, 2, 2, 6, 6), v_fmuladd32x4(v239, v_shuffle32x4(v231, v231, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v244, v244, 0, 0, 0, 0), v238)));
                *(uint128_t *)(a3 + 32) = v_fmuladd32x4(v_fneg32x4(v239), u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(0, v238, v237));
                *(uint128_t *)(a3 + 48) = v_fadd32x4(v_shuffle32x4(v245, v246, 0, 2, 4, 6), v_shuffle32x4(v245, v246, 1, 3, 5, 7));
                return (rbp & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
