#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403dc310.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140092640.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144faa1e0.h"
#include "unsorted/1450ed6c0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1403dc310(struct s_1403dc310_0 *a1, void *a2, void *a3)
{
    uint64_t r15;
    uint64_t rbp;
    struct s_1403dc310_33 *v1;
    uint8_t v2, v4, v13, v91, v114, v115, v120, v122, v133, v156, v157, v162, v164;
    struct s_1403dc310_38 *v3;
    uint32_t v5, v10, v23, v24, v32, v33, v36, v38, v40, v48, v96, v97, v98, v100, v101, v108, v116, v117,
        v138, v139, v140, v142, v143, v150, v158, v159;
    uint16_t v6, v8, v11, v14, v25, v28, v118, v123, v125, v126, v160, v165, v167, v168;
    uint64_t v7, v9, v15, v16, v17, v19, v20, v21, v27, v29, v30, v35, v47, v92, v93, v94, v95, v107,
        v121, v127, v128, v129, v130, v131, v134, v135, v136, v137, v149, v163, v169, v170, v171, v172,
        v173, v212;
    bool v12, v18, v22, v26, v34, v37, v42, v46, v99, v105, v109, v110, v113, v119, v124, v132, v141,
        v147, v151, v152, v155, v161, v166, v174;
    void *v31, *v102, *v106, *v144, *v148;
    int64_t v39, v41, v43, v44, v45, v103, v104, v111, v112, v145, v146, v153, v154;
    uint128_t v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187,
        v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203,
        v204, v205, v206, v207, v208, v209, v210, v211, v213, v214, v215, v216, v217, v218, v219, v220,
        v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236;
    struct s_1403dc310_34 *v175;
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
                v11 = v3->f0x158_16;
                v12 = (uint16_t)v9 == v11;
                v3->f0x158_16 = v12 ? v8 : v11;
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
                    if ((uint16_t)(v15 >> 32) == 64) continue;
                    v16 = v15 >> 48;
                    v17 = *(uint64_u *)&g_14a9b3da8;
                    v18 = v15 == v17;
                    *(uint64_u *)&g_14a9b3da8 = v18 ? (uint32_t)(v15 + 1) | ((v16 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v16 << 1)) << 48)) : v17;
                    if (v18) {
                        v13 = v15 >> 32;
                    } else {
                        v19 = v18 ? v15 : v17;
                        for (;;) {
                            if ((uint16_t)(v19 >> 32) == 64) goto continue_1403dc833;
                            v20 = v19 >> 48;
                            v21 = *(uint64_u *)&g_14a9b3da8;
                            v22 = v19 == v21;
                            *(uint64_u *)&g_14a9b3da8 = v22 ? (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48)) : v21;
                            if (v19 != v21) {
                                v19 = v22 ? v19 : v21;
                            } else {
                                v13 = v19 >> 32;
                                break;
                            }
                        }
                    }
                    if (v13 <= 63) break;
                }
                v23 = v13;
                v24 = v10 | 0x100;
                v25 = v3->f0x158_16;
                v26 = (uint16_t)v24 == v25;
                v3->f0x158_16 = v26 ? (uint16_t)(v23 | 0x100) : v25;
                v27 = v26 ? (uint64_t)v24 : ((uint64_t)v24 & 0xffffffffffff0000) | v25;
                while (!v26) {
                    v28 = v3->f0x158_16;
                    v26 = (uint16_t)v27 == v28;
                    v3->f0x158_16 = v26 ? (uint16_t)(((uint32_t)v27 & 0xffffff00) | v23) : v28;
                    v27 = v26 ? v27 : (v27 & 0xffffffffffff0000) | v28;
                }
            }
            v29 = (uint64_t)v13 * 24;
            v30 = v29 + (uint64_t)g_14a9b3708;
            v31 = (void *)g_14a9b3710 + v29;
            v32 = *(uint32_u *)v30;
            for (;;) {
                if ((v32 & 0x1ff0000) == 0) {
                    v33 = *(uint32_u *)v30;
                    v34 = v32 == v33;
                    *(uint32_u *)v30 = v34 ? v32 + 1 : v33;
                    if (v32 == v33) break;
                    v32 = v34 ? (uint64_t)v32 : (uint64_t)v33;
                } else {
                    v35 = v32;
                    v36 = *(uint32_u *)v30;
                    v37 = v32 == v36;
                    *(uint32_u *)v30 = v37 ? v32 + 256 : v36;
                    if (v32 != v36) {
                        v32 = v37 ? v35 : (uint64_t)v36;
                        continue;
                    }
                    v38 = ((uint32_t)*(uint64_u *)v31 >> 7) & 0xffffff;
                    if (v38 != 0) {
                        v39 = *(uint64_u *)v31;
                        v40 = v38;
                        for (;;) {
                            if (v39 < 4294967296) {
                                pause();
                                v39 = *(uint64_u *)v31;
                            } else {
                                v41 = *(uint64_u *)v31;
                                v42 = v39 == v41;
                                *(uint64_u *)v31 = v42 ? v39 + -4294967296 : v41;
                                v43 = v42 ? v39 : v41;
                                if (v39 == v43) goto L_b48;
                                v39 = v43;
                            }
                            if (v40 == 1) break;
                            v40 = v40 - 1;
                        }
                    }
                    v44 = *(uint64_u *)v31;
                    do {
                        *(uint64_u *)local_148 = v44;
                        for (; v44 <= 4294967295; v44 = *(uint64_u *)local_148) {
                            if ((uint8_t)sub_140006180(v31, 1, local_148) != 0) goto L_b48;
                        }
                        v45 = *(uint64_u *)v31;
                        v46 = v44 == v45;
                        *(uint64_u *)v31 = v46 ? v44 + -4294967296 : v45;
                        v44 = v46 ? v44 : v45;
                    } while (*(uint64_u *)local_148 != (uint64_t)v44);
                L_b48:
                    v32 = v35;
                }
            }
            a3 = *(ptr_u *)&local_148[88];
            a2 = *(ptr_u *)&local_148[80];
            v5 = local_14c;
            v1 = *(ptr_u *)&local_148[72];
            rbp = (uint32_t)v13 >> 6;
            v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (rbp << 3) + 5016;
            *(uint64_u *)v47 = *(uint64_u *)v47 | ((uint64_t)1 << (v13 & 0x3f));
        }
        if (v3 == NULL) {
            return 0;
        }
    L_b50:
        if (v3->f0x14c_8 == 2) {
            v48 = (rbp & 0xffffffffffffff00) | 1;
            *(uint64_u *)local_148 = 0x3f800000;
            *(uint64_u *)&local_148[8] = 0;
            *(uint64_u *)&local_148[16] = 0x3f80000000000000;
            *(uint64_u *)&local_148[24] = 0;
            *(uint64_u *)&local_148[32] = 0;
            *(uint64_u *)&local_148[40] = 0x3f800000;
            *(uint128_t *)&local_148[48] = 0;
            if ((uint8_t)sub_144faa1e0(local_148, v1, 1) != 0) {
                v49 = *(uint128_t *)&local_148[48];
                v50 = *(uint128_t *)(a2 + 48);
                *(uint128_t *)&local_148[112] = v_sub16x8(v49, v50);
                v51 = v_shuffle32x4(v_fsub32x4(v49, v50), *(uint128_u *)&local_148[112], 0, 1, 2, 7);
                v52 = *(uint128_t *)(a2 + 16);
                v53 = *(uint128_t *)(a2 + 32);
                v54 = *(uint32_u *)&local_148[8];
                v55 = *(uint32_u *)&local_148[24];
                v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v57 = v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v51);
                v58 = *(uint128_t *)a2;
                v59 = v_shuffle32x4(v52, 0, 0, 4, 1, 5);
                v60 = v_shuffle32x4(v58, v53, 0, 4, 1, 5);
                v61 = v_shuffle32x4(v60, v59, 2, 6, 3, 7);
                v62 = v_shuffle32x4(v_shuffle32x4(v58, v53, 2, 6, 3, 7), v_shuffle32x4(v52, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v63 = v_shuffle32x4(v60, v59, 0, 4, 1, 5);
                v64 = *(uint32_u *)local_148;
                v65 = *(uint32_u *)&local_148[4];
                v66 = v_shuffle32x4(v_fmul32x4(v57, v58), 0, 0, 1, 2, 7);
                v67 = v_shuffle32x4(v_fmul32x4(v57, v52), 0, 0, 1, 2, 7);
                v68 = v_shuffle32x4(v_fmul32x4(v53, v57), 0, 0, 1, 2, 7);
                v69 = *(uint32_u *)&local_148[16];
                v70 = v_fmuladd32x4(v62, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v63)));
                v71 = *(uint32_u *)&local_148[20];
                v72 = v_fmuladd32x4(v62, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v63)));
                v73 = v_fadd32x4(v_shuffle32x4(v68, v67, 0, 2, 4, 6), v_shuffle32x4(v68, v67, 1, 3, 5, 7));
                v74 = v_fadd32x4(v_shuffle32x4(v66, v67, 0, 2, 4, 6), v_shuffle32x4(v66, v67, 1, 3, 5, 7));
                v75 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
                v76 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
                v77 = v_fmuladd32x4(v_fneg32x4(v76), v_shuffle32x4(v70, v70, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 1, 2, 4, 7), v75));
                v78 = v_fmuladd32x4(v_fneg32x4(v75), v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7), v76));
                v79 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                v82 = rsqrtps(v81);
                v83 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                v86 = rsqrtps(v85);
                v87 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                v90 = rsqrtps(v89);
                *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v78);
                *(uint128_t *)(a3 + 16) = v_fmul32x4(v72, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82));
                *(uint128_t *)(a3 + 32) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v77);
                *(uint128_t *)(a3 + 48) = v_fadd32x4(v_shuffle32x4(v74, v73, 0, 2, 4, 6), v_shuffle32x4(v74, v73, 1, 3, 5, 7));
                if ((uint8_t)v5 == 0) {
                    return v48;
                }
                v91 = v3->f0x158_16;
                v92 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v91 >> 6) << 3) + 5016;
                *(uint64_u *)v92 = *(uint64_u *)v92 & rol64(0xfffffffffffffffe, v91 & 0x3f);
                v93 = (uint8_t)v3->f0x158_16;
                v94 = v93 * 24;
                v95 = v94 + (uint64_t)g_14a9b3708;
                v96 = *(uint32_u *)v95 - 1;
                *(uint32_u *)v95 = v96;
                if ((uint8_t)v96 == 0) {
                    if ((v96 & 0xff0000) == 0) {
                        if ((v96 & 0xff00) != 0) {
                            v97 = *(uint32_u *)v95;
                            for (;;) {
                                v98 = *(uint32_u *)v95;
                                v99 = v97 == v98;
                                *(uint32_u *)v95 = v99 ? v97 & 0xffff00ff : v98;
                                v100 = v99 ? (uint64_t)v97 : (uint64_t)v98;
                                if (v97 != v98) {
                                    v97 = v100;
                                } else {
                                    break;
                                }
                            }
                            v101 = (v100 >> 8) & 0xff;
                            if (v101 != 0) {
                                v102 = (void *)g_14a9b3710 + v94;
                                v103 = *(uint64_u *)v102;
                                *(uint64_u *)local_148 = v103;
                                for (;;) {
                                    if (v103 < 0) {
                                        if ((uint8_t)sub_1400062d0(v102, v101, local_148) != 0) break;
                                        v103 = *(uint64_u *)local_148;
                                    } else {
                                        v104 = *(uint64_u *)v102;
                                        v105 = v103 == v104;
                                        *(uint64_u *)v102 = v105 ? v103 + ((uint64_t)v101 << 32) : (uint64_t)v104;
                                        v103 = v105 ? v103 : v104;
                                        if (*(uint64_u *)local_148 == (uint64_t)v103) break;
                                        *(uint64_u *)local_148 = v103;
                                    }
                                }
                            }
                        }
                    } else {
                        v106 = (void *)g_14a9b3718 + v94;
                        v107 = v96;
                        for (;;) {
                            if (((uint32_t)v107 & 0xff0000) == 0) break;
                            v108 = *(uint32_u *)v95;
                            v109 = (uint32_t)v107 == v108;
                            *(uint32_u *)v95 = v109 ? (uint32_t)(v107 - 0x10000) : v108;
                            v110 = (uint32_t)v107 != v108;
                            if (v110) {
                                v107 = v109 ? (uint64_t)(uint32_t)v107 : (uint64_t)v108;
                            } else {
                                v111 = *(uint64_u *)v106;
                                for (;;) {
                                    *(uint64_u *)local_148 = v111;
                                    for (;;) {
                                        if (v111 > -1) {
                                            v112 = *(uint64_u *)v106;
                                            v113 = v111 == v112;
                                            *(uint64_u *)v106 = v113 ? v111 + 4294967296 : v112;
                                            v111 = v113 ? v111 : v112;
                                            if (*(uint64_u *)local_148 == (uint64_t)v111) goto break_b97;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v106, 1, local_148) != 0) goto break_b97;
                                        v111 = *(uint64_u *)local_148;
                                    }
                                }
                            }
                        break_b97:
                            if (!v110) break;
                        }
                    }
                }
                v114 = v3->f0x159_8;
                v115 = v3->f0x158_8;
                v116 = (uint64_t)v114 - 1;
                v117 = ((uint32_t)v114 << 8) | v115;
                v118 = v3->f0x158_16;
                v119 = (uint16_t)v117 == v118;
                v3->f0x158_16 = v119 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v116 == 0) | v115) | ((uint32_t)(uint8_t)v116 << 8)) : v118;
                if (v119) {
                    v120 = v116;
                } else {
                    v121 = v119 ? (uint64_t)v117 : ((uint64_t)v117 & 0xffffffffffff0000) | v118;
                    for (;;) {
                        v122 = (uint8_t)(v121 >> 8) - 1;
                        v123 = v3->f0x158_16;
                        v124 = (uint16_t)v121 == v123;
                        v3->f0x158_16 = v124 ? (uint16_t)(((uint8_t)(v121 >> 8) == 1 ? 255 : (uint32_t)v121 & 0xff) | ((uint32_t)v122 << 8)) : v123;
                        if ((uint16_t)v121 != v123) {
                            v121 = v124 ? v121 : (v121 & 0xffffffffffff0000) | v123;
                        } else {
                            v120 = v122;
                            break;
                        }
                    }
                }
                if (v120 != 0) {
                    return v48;
                }
                v125 = *(uint16_u *)&g_14a9b3dac;
                v126 = *(uint16_u *)&g_14a9b3dae;
                v127 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v128 = v125;
                    *(uint16_u *)(g_14a9b3d20 + (v93 << 1)) = v125;
                    v129 = (uint32_t)v127;
                    v130 = (v128 << 32) | ((uint64_t)v126 << 48) | v129;
                    v131 = *(uint64_u *)&g_14a9b3da8;
                    v132 = v130 == v131;
                    *(uint64_u *)&g_14a9b3da8 = v132 ? (v128 << 48) | (v93 << 32) | v129 : v131;
                    v127 = v132 ? v130 : v131;
                    v125 = v127 >> 32;
                    v126 = v127 >> 48;
                } while (v130 != v131);
                return v48;
            }
        }
        if ((((uint8_t)v5 ^ 1) | (v3 == NULL)) != 0) {
            return 0;
        }
        v133 = v3->f0x158_16;
        v134 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v133 >> 6) << 3) + 5016;
        *(uint64_u *)v134 = *(uint64_u *)v134 & rol64(0xfffffffffffffffe, v133 & 0x3f);
        v135 = (uint8_t)v3->f0x158_16;
        v136 = v135 * 24;
        v137 = v136 + (uint64_t)g_14a9b3708;
        v138 = *(uint32_u *)v137 - 1;
        *(uint32_u *)v137 = v138;
        if ((uint8_t)v138 == 0) {
            if ((v138 & 0xff0000) == 0) {
                if ((v138 & 0xff00) != 0) {
                    v139 = *(uint32_u *)v137;
                    for (;;) {
                        v140 = *(uint32_u *)v137;
                        v141 = v139 == v140;
                        *(uint32_u *)v137 = v141 ? v139 & 0xffff00ff : v140;
                        v142 = v141 ? (uint64_t)v139 : (uint64_t)v140;
                        if (v139 != v140) {
                            v139 = v142;
                        } else {
                            break;
                        }
                    }
                    v143 = (v142 >> 8) & 0xff;
                    if (v143 != 0) {
                        v144 = (void *)g_14a9b3710 + v136;
                        v145 = *(uint64_u *)v144;
                        *(uint64_u *)local_148 = v145;
                        for (;;) {
                            if (v145 < 0) {
                                if ((uint8_t)sub_1400062d0(v144, v143, local_148) != 0) break;
                                v145 = *(uint64_u *)local_148;
                            } else {
                                v146 = *(uint64_u *)v144;
                                v147 = v145 == v146;
                                *(uint64_u *)v144 = v147 ? v145 + ((uint64_t)v143 << 32) : (uint64_t)v146;
                                v145 = v147 ? v145 : v146;
                                if (*(uint64_u *)local_148 == (uint64_t)v145) break;
                                *(uint64_u *)local_148 = v145;
                            }
                        }
                    }
                }
            } else {
                v148 = (void *)g_14a9b3718 + v136;
                v149 = v138;
                for (;;) {
                    if (((uint32_t)v149 & 0xff0000) == 0) break;
                    v150 = *(uint32_u *)v137;
                    v151 = (uint32_t)v149 == v150;
                    *(uint32_u *)v137 = v151 ? (uint32_t)(v149 - 0x10000) : v150;
                    v152 = (uint32_t)v149 != v150;
                    if (v152) {
                        v149 = v151 ? (uint64_t)(uint32_t)v149 : (uint64_t)v150;
                    } else {
                        v153 = *(uint64_u *)v148;
                        for (;;) {
                            *(uint64_u *)local_148 = v153;
                            for (;;) {
                                if (v153 > -1) {
                                    v154 = *(uint64_u *)v148;
                                    v155 = v153 == v154;
                                    *(uint64_u *)v148 = v155 ? v153 + 4294967296 : v154;
                                    v153 = v155 ? v153 : v154;
                                    if (*(uint64_u *)local_148 == (uint64_t)v153) goto break_b83;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v148, 1, local_148) != 0) goto break_b83;
                                v153 = *(uint64_u *)local_148;
                            }
                        }
                    }
                break_b83:
                    if (!v152) break;
                }
            }
        }
        v156 = v3->f0x159_8;
        v157 = v3->f0x158_8;
        v158 = (uint64_t)v156 - 1;
        v159 = ((uint32_t)v156 << 8) | v157;
        v160 = v3->f0x158_16;
        v161 = (uint16_t)v159 == v160;
        v3->f0x158_16 = v161 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v158 == 0) | v157) | ((uint32_t)(uint8_t)v158 << 8)) : v160;
        if (v161) {
            v162 = v158;
        } else {
            v163 = v161 ? (uint64_t)v159 : ((uint64_t)v159 & 0xffffffffffff0000) | v160;
            for (;;) {
                v164 = (uint8_t)(v163 >> 8) - 1;
                v165 = v3->f0x158_16;
                v166 = (uint16_t)v163 == v165;
                v3->f0x158_16 = v166 ? (uint16_t)(((uint8_t)(v163 >> 8) == 1 ? 255 : (uint32_t)v163 & 0xff) | ((uint32_t)v164 << 8)) : v165;
                if ((uint16_t)v163 != v165) {
                    v163 = v166 ? v163 : (v163 & 0xffffffffffff0000) | v165;
                } else {
                    v162 = v164;
                    break;
                }
            }
        }
        if (v162 == 0) {
            v167 = *(uint16_u *)&g_14a9b3dac;
            v168 = *(uint16_u *)&g_14a9b3dae;
            v169 = *(uint32_u *)&g_14a9b3da8;
            do {
                v170 = v167;
                *(uint16_u *)(g_14a9b3d20 + (v135 << 1)) = v167;
                v171 = (uint32_t)v169;
                v172 = (v170 << 32) | ((uint64_t)v168 << 48) | v171;
                v173 = *(uint64_u *)&g_14a9b3da8;
                v174 = v172 == v173;
                *(uint64_u *)&g_14a9b3da8 = v174 ? (v170 << 48) | (v135 << 32) | v171 : v173;
                v169 = v174 ? v172 : v173;
                v167 = v169 >> 32;
                v168 = v169 >> 48;
            } while (v172 != v173);
        }
    } else {
        v175 = (struct s_1403dc310_34 *)sub_144e63d10(v1->f0x9c_32);
        if (v175 != NULL) {
            v176 = *(uint128_t *)((void *)v175 + 2496);
            if ((v_fcmp_une32x4(v176, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (v175->f0x239_8 & 2) == 0) {
                v177 = v_fadd32x4(v176, v176);
                v178 = v_shuffle32x4(v176, v176, 3, 3, 7, 7);
                v179 = v_shuffle32x4(v176, v176, 1, 2, 4, 7);
                v180 = v_shuffle32x4(v176, v176, 2, 0, 5, 7);
                v181 = v_shuffle32x4(v177, v177, 1, 2, 4, 7);
                v182 = v_shuffle32x4(v177, v177, 2, 0, 5, 7);
                v183 = v_fmuladd32x4(v180, v177, v_fmul32x4(v181, v178));
                v184 = v_fmuladd32x4(v_fneg32x4(v178), v182, v_fmul32x4(v179, v177));
                v185 = v_fmuladd32x4(v_fneg32x4(v182), v180, v_fneg32x4(v_fmuladd32x4(v179, v181, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v186 = *(uint128_t *)(a2 + 48);
                v187 = v_shuffle32x4(v184, v_shuffle32x4(v185, v183, 0, 5, 2, 3), 4, 5, 2, 3);
                v188 = *(uint128_t *)(a2 + 16);
                v189 = *(uint128_t *)(a2 + 32);
                v190 = *(uint128_t *)a2;
                v191 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v188, v_shuffle32x4(v189, v188, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)((void *)v175 + 2512));
                v192 = v_shuffle32x4(v_fmul32x4(v187, v187), 0, 0, 1, 2, 7);
                v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
                v195 = rsqrtps(v194);
                v196 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v195, v195), v194), u128(0x3f0000003f000000, 0x3f0000003f000000)), v195, v195), v194) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v194);
                v197 = rcpps(v196);
                v198 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v196, v196 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v196, v197, u128(0xbf800000bf800000, 0xbf800000bf800000))), v197, v197)), v_shuffle32x4(v183, v_shuffle32x4(v184, v185, 0, 5, 2, 3), 4, 5, 2, 3));
                v199 = (uint32_t)v198;
                v200 = (uint32_t)v191;
                v201 = v_fmuladd32x4(v189, v_shuffle32x4(v191, v191, 2, 2, 6, 6), v_fmuladd32x4(v188, v_shuffle32x4(v191, v191, 1, 1, 5, 5), v_fmuladd32x4(v190, v_shuffle32x4(v200, v200, 0, 0, 0, 0), v186)));
                v202 = v_shuffle32x4(v201, v186, 0, 1, 2, 7);
                v203 = v_shuffle32x4(v_fmuladd32x4(v189, v_shuffle32x4(v198, v198, 2, 2, 6, 6), v_fmuladd32x4(v188, v_shuffle32x4(v198, v198, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v199, v199, 0, 0, 0, 0), v190))), v_fadd32x4(v196, 0xbf800000), 0, 1, 2, 4);
                v204 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v205 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v204), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v204, v204);
                v206 = v_fround_rtz32x4(v_fmul32x4(v202, v205));
                v207 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v206));
                v208 = v_shuffle32x4(v_shuffle32x4(v201, v_fmuladd32x4(v_fneg32x4(v206), u128(0x4200000042000000, 0x4200000042000000), v202), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v207, v207, 0, 0, 0, 0), v186), 0, 1, 2, 7);
                v209 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v208, v208, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v210 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v209, v209, 1, 3), v208), v_shuffle32x4(v190, (uint128_t)*(uint32_u *)(v175->f0x928_64 + 40), -1, -1, 4, -1));
                v211 = v_fround_rtz32x4(v_fmul32x4(v210, v205));
                v212 = v_truncsats32to16x4(v_ftosi_rtz32x4(v211));
                v213 = v_shuffle32x4(v_shuffle32x4(v210, v_fmuladd32x4(v_fneg32x4(v211), u128(0x4200000042000000, 0x4200000042000000), v210), 4, 5, 2, 3), ((uint128_t)v212 << 64) | v212, 0, 1, 2, 4);
                v214 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v203, v203, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v203, v203, 1, 2, 4, 7), 0x3f800000));
                v215 = v_shuffle32x4(v_fmul32x4(v214, v214), 0, 0, 1, 2, 7);
                v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                v217 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
                v218 = rsqrtps(v217);
                v219 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v217), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v218, v218), v217), u128(0x3f0000003f000000, 0x3f0000003f000000)), v218, v218), v214), 0x3f800000);
                v220 = v_fmul32x4(v219, 0x3f800000);
                v221 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v219, v219, 1, 2, 4, 7), v_shuffle32x4(v220, v220, 2, 0, 5, 7));
                v222 = v_shuffle32x4(v188, 0, 0, 4, 1, 5);
                *(uint128_t *)&local_148[96] = v_sub16x8(v213, v186);
                v223 = v_shuffle32x4(v_fsub32x4(v213, v186), *(uint128_u *)&local_148[96], 0, 1, 2, 7);
                v224 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v223, v223, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v225 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v224, v224, 1, 3), v223);
                v226 = v_shuffle32x4(v190, v189, 0, 4, 1, 5);
                v227 = v_shuffle32x4(v_shuffle32x4(v190, v189, 2, 6, 3, 7), v_shuffle32x4(v188, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v228 = v_shuffle32x4(v226, v222, 0, 4, 1, 5);
                v229 = v_shuffle32x4(v226, v222, 2, 6, 3, 7);
                v230 = v_shuffle32x4(v_fmul32x4(v225, v190), 0, 0, 1, 2, 7);
                v231 = v_shuffle32x4(v_fmul32x4(v225, v188), 0, 0, 1, 2, 7);
                v232 = v_shuffle32x4(v_fmul32x4(v225, v189), 0, 0, 1, 2, 7);
                v233 = (uint32_t)v219;
                v234 = (uint32_t)v221;
                v235 = v_fadd32x4(v_shuffle32x4(v230, v231, 0, 2, 4, 6), v_shuffle32x4(v230, v231, 1, 3, 5, 7));
                v236 = v_fadd32x4(v_shuffle32x4(v232, v231, 0, 2, 4, 6), v_shuffle32x4(v232, v231, 1, 3, 5, 7));
                *(uint128_t *)a3 = v_fmuladd32x4(v227, v_shuffle32x4(v219, v219, 2, 2, 6, 6), v_fmuladd32x4(v229, v_shuffle32x4(v219, v219, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v233, v233, 0, 0, 0, 0), v228)));
                *(uint128_t *)(a3 + 16) = v_fmuladd32x4(v227, v_shuffle32x4(v221, v221, 2, 2, 6, 6), v_fmuladd32x4(v229, v_shuffle32x4(v221, v221, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v234, v234, 0, 0, 0, 0), v228)));
                *(uint128_t *)(a3 + 32) = v_fmuladd32x4(v_fneg32x4(v229), u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(0, v228, v227));
                *(uint128_t *)(a3 + 48) = v_fadd32x4(v_shuffle32x4(v235, v236, 0, 2, 4, 6), v_shuffle32x4(v235, v236, 1, 3, 5, 7));
                return (rbp & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
