#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140111aa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140069300.h"
#include "unsorted/140104a00.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144fae500.h"
#include "unsorted/144fe33d0.h"
#include "unsorted/1455db8cc.h"

void sub_140111aa0(struct s_140111aa0_0 *a1, void *a2)
{
    struct s_140111aa0_33 *v1, *v103;
    uint32_t v2, v9, v18, v31, v32, v40, v41, v44, v46, v48, v62, v63, v64, v66, v67, v74, v82, v83, v111,
        v124, v125, v133, v134, v137, v139, v141, v157, v158, v159, v161, v162, v169, v177, v178;
    void *v3, *v39, *v68, *v72, *v132, *v163, *v167;
    uint128_t v4, v5, v6, v7, v8, v10, v99, v100, v101, v102, v150, v151;
    struct s_140111aa0_35 *v11, *v55;
    uint8_t v12, v21, v57, v80, v81, v86, v88, v105, v106, v114, v152, v175, v176, v181, v183;
    struct s_140111aa0_36 *v13;
    uint16_t v14, v16, v19, v22, v33, v36, v84, v89, v91, v92, v107, v109, v112, v115, v126, v129, v179,
        v184, v186, v187;
    uint64_t v15, v17, v23, v24, v25, v27, v28, v29, v35, v37, v38, v43, v56, v58, v59, v60, v61, v73,
        v87, v93, v94, v95, v96, v97, v108, v110, v116, v117, v118, v120, v121, v122, v128, v130, v131,
        v136, v148, v149, v153, v154, v155, v156, v168, v182, v188, v189, v190, v191, v192;
    bool v20, v26, v30, v34, v42, v45, v50, v54, v65, v71, v75, v76, v79, v85, v90, v98, v113, v119, v123,
        v127, v135, v138, v143, v147, v160, v166, v170, v171, v174, v180, v185, v193;
    int64_t v47, v49, v51, v52, v53, v69, v70, v77, v78, v140, v142, v144, v145, v146, v164, v165, v172,
        v173;
    struct s_140111aa0_38 *v104;
    uint8_t local_e8[16];
    uint8_t local_d8[48];
    uint128_t local_a8;

    v1 = (struct s_140111aa0_33 *)a1->f0x1160_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144fe33d0(v2) == 0) {
        *(uint128_t *)a2 = 0;
    } else {
        v3 = (void *)v1->f0x38_64;
        v4 = *(uint128_t *)(v3 + 128);
        v5 = *(uint128_t *)(v3 + 80);
        v6 = *(uint128_t *)(v3 + 96);
        v7 = *(uint128_t *)(v3 + 112);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v9 = v2;
        } else {
            sub_1455db994();
            v9 = v1->f0x9c_32;
        }
        v10 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v4);
        v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v12 = v11->f0x138b_8;
        v13 = (struct s_140111aa0_36 *)sub_144e25990(v9);
        if (v13 == NULL) {
            sub_144dc2420(a1->f0x1160_64, (uint16_t)a1->f0x11a0_32, local_d8);
        } else if (v12 == 0) {
            sub_144dc2420(a1->f0x1160_64, (uint16_t)a1->f0x11a0_32, local_d8);
        } else {
            v14 = v13->f0x14_16;
            v15 = (uint64_t)v14 & 0xff;
            if (v15 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v15 >> 6) << 3) + 5016) >> ((uint64_t)v14 & 0x3f)) & 1)) {
                v16 = ((uint32_t)v14 & 0xffffff00) + v15 + 256;
                v17 = v14;
                v18 = v14;
                for (;;) {
                    v19 = v13->f0x14_16;
                    v20 = (uint16_t)v17 == v19;
                    v13->f0x14_16 = v20 ? v16 : v19;
                    v17 = v20 ? v17 : (v17 & 0xffffffffffff0000) | v19;
                    if (v20) break;
                    v16 = (uint32_t)v17 + 256;
                    v18 = v17;
                }
                *(ptr_u *)&local_d8[24] = a2;
                *(ptr_u *)&local_d8[40] = a1;
                *(ptr_u *)&local_d8[32] = v11;
                if ((uint16_t)v18 > 255) {
                    if ((uint8_t)v18 != 255) {
                        v21 = v18;
                    } else {
                        do {
                            v22 = v13->f0x14_16;
                        } while ((uint8_t)v22 == 255);
                        v21 = v22;
                    }
                } else {
                    for (;;) {
                    continue_140111c2a:
                        v23 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v23 >> 32) == 64) continue;
                        v24 = v23 >> 48;
                        v25 = *(uint64_u *)&g_14a9b3da8;
                        v26 = v23 == v25;
                        *(uint64_u *)&g_14a9b3da8 = v26 ? (uint32_t)(v23 + 1) | ((v24 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v24 << 1)) << 48)) : v25;
                        if (v26) {
                            v21 = v23 >> 32;
                        } else {
                            v27 = v26 ? v23 : v25;
                            for (;;) {
                                if ((uint16_t)(v27 >> 32) == 64) goto continue_140111c2a;
                                v28 = v27 >> 48;
                                v29 = *(uint64_u *)&g_14a9b3da8;
                                v30 = v27 == v29;
                                *(uint64_u *)&g_14a9b3da8 = v30 ? (uint32_t)(v27 + 1) | ((v28 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v28 << 1)) << 48)) : v29;
                                if (v27 != v29) {
                                    v27 = v30 ? v27 : v29;
                                } else {
                                    v21 = v27 >> 32;
                                    break;
                                }
                            }
                        }
                        if (v21 <= 63) break;
                    }
                    v31 = v21;
                    v32 = v18 | 0x100;
                    v33 = v13->f0x14_16;
                    v34 = (uint16_t)v32 == v33;
                    v13->f0x14_16 = v34 ? (uint16_t)(v31 | 0x100) : v33;
                    v35 = v34 ? (uint64_t)v32 : ((uint64_t)v32 & 0xffffffffffff0000) | v33;
                    while (!v34) {
                        v36 = v13->f0x14_16;
                        v34 = (uint16_t)v35 == v36;
                        v13->f0x14_16 = v34 ? (uint16_t)(((uint32_t)v35 & 0xffffff00) | v31) : v36;
                        v35 = v34 ? v35 : (v35 & 0xffffffffffff0000) | v36;
                    }
                }
                v37 = (uint64_t)v21 * 24;
                v38 = v37 + (uint64_t)g_14a9b3708;
                v39 = (void *)g_14a9b3710 + v37;
                v40 = *(uint32_u *)v38;
                for (;;) {
                continue_b25:
                    if ((v40 & 0x1ff0000) == 0) {
                        v41 = *(uint32_u *)v38;
                        v42 = v40 == v41;
                        *(uint32_u *)v38 = v42 ? v40 + 1 : v41;
                        if (v40 == v41) break;
                        v40 = v42 ? (uint64_t)v40 : (uint64_t)v41;
                    } else {
                        v43 = v40;
                        v44 = *(uint32_u *)v38;
                        v45 = v40 == v44;
                        *(uint32_u *)v38 = v45 ? v40 + 256 : v44;
                        if (v40 != v44) {
                            v40 = v45 ? v43 : (uint64_t)v44;
                            continue;
                        }
                        v46 = ((uint32_t)*(uint64_u *)v39 >> 7) & 0xffffff;
                        v47 = *(uint64_u *)v39;
                        v48 = v46;
                        while (v48 != 0) {
                            if (v47 < 4294967296) {
                                pause();
                                v47 = *(uint64_u *)v39;
                            } else {
                                v49 = *(uint64_u *)v39;
                                v50 = v47 == v49;
                                *(uint64_u *)v39 = v50 ? v47 + -4294967296 : v49;
                                v51 = v50 ? v47 : v49;
                                if (v47 == v51) {
                                    v40 = v43;
                                    goto continue_b25;
                                }
                                v47 = v51;
                            }
                            v48 = v48 - 1;
                        }
                        v52 = *(uint64_u *)v39;
                        do {
                            *(uint64_u *)local_d8 = v52;
                            for (; v52 <= 4294967295; v52 = *(uint64_u *)local_d8) {
                                if ((uint8_t)sub_140006180(v39, 1, local_d8) != 0) {
                                    v40 = v43;
                                    goto continue_b25;
                                }
                            }
                            v53 = *(uint64_u *)v39;
                            v54 = v52 == v53;
                            *(uint64_u *)v39 = v54 ? v52 + -4294967296 : v53;
                            v52 = v54 ? v52 : v53;
                        } while (*(uint64_u *)local_d8 != (uint64_t)v52);
                        v40 = v43;
                    }
                }
                a1 = *(ptr_u *)&local_d8[40];
                v55 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v56 = (uint64_t)v55 + ((uint64_t)((uint32_t)v21 >> 6) << 3) + 5016;
                *(uint64_u *)v56 = *(uint64_u *)v56 | ((uint64_t)1 << (v21 & 0x3f));
                sub_144dc2420(a1->f0x1160_64, (uint16_t)a1->f0x11a0_32, local_d8);
                v57 = v13->f0x14_16;
                v58 = (uint64_t)v55 + ((uint64_t)((uint32_t)v57 >> 6) << 3) + 5016;
                *(uint64_u *)v58 = *(uint64_u *)v58 & rol64(0xfffffffffffffffe, v57 & 0x3f);
                v59 = (uint8_t)v13->f0x14_16;
                v60 = v59 * 24;
                v61 = v60 + (uint64_t)g_14a9b3708;
                v62 = *(uint32_u *)v61 - 1;
                *(uint32_u *)v61 = v62;
                if ((uint8_t)v62 == 0) {
                    if ((v62 & 0xff0000) == 0) {
                        if ((v62 & 0xff00) != 0) {
                            v63 = *(uint32_u *)v61;
                            for (;;) {
                                v64 = *(uint32_u *)v61;
                                v65 = v63 == v64;
                                *(uint32_u *)v61 = v65 ? v63 & 0xffff00ff : v64;
                                v66 = v65 ? (uint64_t)v63 : (uint64_t)v64;
                                if (v63 != v64) {
                                    v63 = v66;
                                } else {
                                    break;
                                }
                            }
                            v67 = (v66 >> 8) & 0xff;
                            if (v67 != 0) {
                                v68 = (void *)g_14a9b3710 + v60;
                                v69 = *(uint64_u *)v68;
                                *(uint64_u *)local_e8 = v69;
                                for (;;) {
                                    if (v69 < 0) {
                                        if ((uint8_t)sub_1400062d0(v68, v67, local_e8) != 0) break;
                                        v69 = *(uint64_u *)local_e8;
                                    } else {
                                        v70 = *(uint64_u *)v68;
                                        v71 = v69 == v70;
                                        *(uint64_u *)v68 = v71 ? v69 + ((uint64_t)v67 << 32) : (uint64_t)v70;
                                        v69 = v71 ? v69 : v70;
                                        if (*(uint64_u *)local_e8 == (uint64_t)v69) break;
                                        *(uint64_u *)local_e8 = v69;
                                    }
                                }
                            }
                        }
                    } else {
                        v72 = (void *)g_14a9b3718 + v60;
                        v73 = v62;
                        do {
                            if (((uint32_t)v73 & 0xff0000) == 0) break;
                            v74 = *(uint32_u *)v61;
                            v75 = (uint32_t)v73 == v74;
                            *(uint32_u *)v61 = v75 ? (uint32_t)(v73 - 0x10000) : v74;
                            v76 = (uint32_t)v73 != v74;
                            if (v76) {
                                v73 = v75 ? (uint64_t)(uint32_t)v73 : (uint64_t)v74;
                            } else {
                                v77 = *(uint64_u *)v72;
                                for (;;) {
                                    *(uint64_u *)local_e8 = v77;
                                    for (;;) {
                                        if (v77 > -1) {
                                            v78 = *(uint64_u *)v72;
                                            v79 = v77 == v78;
                                            *(uint64_u *)v72 = v79 ? v77 + 4294967296 : v78;
                                            v77 = v79 ? v77 : v78;
                                            if (*(uint64_u *)local_e8 == (uint64_t)v77) goto break_b81;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v72, 1, local_e8) != 0) goto break_b81;
                                        v77 = *(uint64_u *)local_e8;
                                    }
                                }
                            }
                        break_b81:;
                        } while (v76);
                    }
                }
                v80 = v13->f0x15_8;
                v81 = v13->f0x14_8;
                v82 = (uint64_t)v80 - 1;
                v83 = ((uint32_t)v80 << 8) | v81;
                v84 = v13->f0x14_16;
                v85 = (uint16_t)v83 == v84;
                v13->f0x14_16 = v85 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v82 == 0) | v81) | ((uint32_t)(uint8_t)v82 << 8)) : v84;
                if (v85) {
                    v86 = v82;
                } else {
                    v87 = v85 ? (uint64_t)v83 : ((uint64_t)v83 & 0xffffffffffff0000) | v84;
                    for (;;) {
                        v88 = (uint8_t)(v87 >> 8) - 1;
                        v89 = v13->f0x14_16;
                        v90 = (uint16_t)v87 == v89;
                        v13->f0x14_16 = v90 ? (uint16_t)(((uint8_t)(v87 >> 8) == 1 ? 255 : (uint32_t)v87 & 0xff) | ((uint32_t)v88 << 8)) : v89;
                        if ((uint16_t)v87 != v89) {
                            v87 = v90 ? v87 : (v87 & 0xffffffffffff0000) | v89;
                        } else {
                            v86 = v88;
                            break;
                        }
                    }
                }
                a2 = *(ptr_u *)&local_d8[24];
                v11 = *(ptr_u *)&local_d8[32];
                if (v86 == 0) {
                    v91 = *(uint16_u *)&g_14a9b3dac;
                    v92 = *(uint16_u *)&g_14a9b3dae;
                    v93 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v94 = v91;
                        *(uint16_u *)(g_14a9b3d20 + (v59 << 1)) = v91;
                        v95 = (uint32_t)v93;
                        v96 = (v94 << 32) | ((uint64_t)v92 << 48) | v95;
                        v97 = *(uint64_u *)&g_14a9b3da8;
                        v98 = v96 == v97;
                        *(uint64_u *)&g_14a9b3da8 = v98 ? (v94 << 48) | (v59 << 32) | v95 : v97;
                        v93 = v98 ? v96 : v97;
                        v91 = v93 >> 32;
                        v92 = v93 >> 48;
                    } while (v96 != v97);
                }
            } else {
                sub_144dc2420(a1->f0x1160_64, (uint16_t)a1->f0x11a0_32, local_d8);
            }
        }
        v99 = *(uint32_u *)local_d8;
        v100 = *(uint32_u *)&local_d8[4];
        v101 = *(uint32_u *)&local_d8[8];
        v102 = v_fmuladd32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v7, v_fmuladd32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v6, v_fmuladd32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v5, v10)));
        *(uint128_t *)local_d8 = v102;
        v103 = (struct s_140111aa0_33 *)a1->f0x1160_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v103 == NULL) {
            v104 = NULL;
            v105 = 0;
        } else {
            v106 = v11->f0x138b_8;
            v104 = (struct s_140111aa0_38 *)sub_144db7a10(v103->f0x9c_32);
            if (v104 == NULL || v106 == 0) {
                v105 = 0;
            } else {
                v107 = v104->f0x214_16;
                v108 = (uint64_t)v107 & 0xff;
                if (v108 != 255) {
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v108 >> 6) << 3) + 5016) >> ((uint64_t)v107 & 0x3f)) & 1) {
                        v105 = 0;
                        goto L_b102;
                    }
                }
                v109 = ((uint32_t)v107 & 0xffffff00) + v108 + 256;
                v110 = v107;
                v111 = v107;
                for (;;) {
                    v112 = v104->f0x214_16;
                    v113 = (uint16_t)v110 == v112;
                    v104->f0x214_16 = v113 ? v109 : v112;
                    v110 = v113 ? v110 : (v110 & 0xffffffffffff0000) | v112;
                    if (v113) break;
                    v109 = (uint32_t)v110 + 256;
                    v111 = v110;
                }
                *(ptr_u *)&local_d8[24] = a2;
                if ((uint16_t)v111 > 255) {
                    if ((uint8_t)v111 != 255) {
                        v114 = v111;
                    } else {
                        do {
                            v115 = v104->f0x214_16;
                        } while ((uint8_t)v115 == 255);
                        v114 = v115;
                    }
                } else {
                    for (;;) {
                    continue_14011202b:
                        v116 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v116 >> 32) == 64) continue;
                        v117 = v116 >> 48;
                        v118 = *(uint64_u *)&g_14a9b3da8;
                        v119 = v116 == v118;
                        *(uint64_u *)&g_14a9b3da8 = v119 ? (uint32_t)(v116 + 1) | ((v117 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v117 << 1)) << 48)) : v118;
                        if (v119) {
                            v114 = v116 >> 32;
                        } else {
                            v120 = v119 ? v116 : v118;
                            for (;;) {
                                if ((uint16_t)(v120 >> 32) == 64) goto continue_14011202b;
                                v121 = v120 >> 48;
                                v122 = *(uint64_u *)&g_14a9b3da8;
                                v123 = v120 == v122;
                                *(uint64_u *)&g_14a9b3da8 = v123 ? (uint32_t)(v120 + 1) | ((v121 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v121 << 1)) << 48)) : v122;
                                if (v120 != v122) {
                                    v120 = v123 ? v120 : v122;
                                } else {
                                    v114 = v120 >> 32;
                                    break;
                                }
                            }
                        }
                        if (v114 <= 63) break;
                    }
                    v124 = v114;
                    v125 = v111 | 0x100;
                    v126 = v104->f0x214_16;
                    v127 = (uint16_t)v125 == v126;
                    v104->f0x214_16 = v127 ? (uint16_t)(v124 | 0x100) : v126;
                    v128 = v127 ? (uint64_t)v125 : ((uint64_t)v125 & 0xffffffffffff0000) | v126;
                    while (!v127) {
                        v129 = v104->f0x214_16;
                        v127 = (uint16_t)v128 == v129;
                        v104->f0x214_16 = v127 ? (uint16_t)(((uint32_t)v128 & 0xffffff00) | v124) : v129;
                        v128 = v127 ? v128 : (v128 & 0xffffffffffff0000) | v129;
                    }
                }
                v130 = (uint64_t)v114 * 24;
                v131 = v130 + (uint64_t)g_14a9b3708;
                v132 = (void *)g_14a9b3710 + v130;
                v133 = *(uint32_u *)v131;
                for (;;) {
                continue_b85:
                    if ((v133 & 0x1ff0000) == 0) {
                        v134 = *(uint32_u *)v131;
                        v135 = v133 == v134;
                        *(uint32_u *)v131 = v135 ? v133 + 1 : v134;
                        if (v133 == v134) break;
                        v133 = v135 ? (uint64_t)v133 : (uint64_t)v134;
                    } else {
                        v136 = v133;
                        v137 = *(uint32_u *)v131;
                        v138 = v133 == v137;
                        *(uint32_u *)v131 = v138 ? v133 + 256 : v137;
                        if (v133 != v137) {
                            v133 = v138 ? v136 : (uint64_t)v137;
                            continue;
                        }
                        v139 = ((uint32_t)*(uint64_u *)v132 >> 7) & 0xffffff;
                        v140 = *(uint64_u *)v132;
                        v141 = v139;
                        while (v141 != 0) {
                            if (v140 < 4294967296) {
                                pause();
                                v140 = *(uint64_u *)v132;
                            } else {
                                v142 = *(uint64_u *)v132;
                                v143 = v140 == v142;
                                *(uint64_u *)v132 = v143 ? v140 + -4294967296 : v142;
                                v144 = v143 ? v140 : v142;
                                if (v140 == v144) {
                                    v133 = v136;
                                    goto continue_b85;
                                }
                                v140 = v144;
                            }
                            v141 = v141 - 1;
                        }
                        v145 = *(uint64_u *)v132;
                        do {
                            *(uint64_u *)local_e8 = v145;
                            for (; v145 <= 4294967295; v145 = *(uint64_u *)local_e8) {
                                if ((uint8_t)sub_140006180(v132, 1, local_e8) != 0) {
                                    v133 = v136;
                                    goto continue_b85;
                                }
                            }
                            v146 = *(uint64_u *)v132;
                            v147 = v145 == v146;
                            *(uint64_u *)v132 = v147 ? v145 + -4294967296 : v146;
                            v145 = v147 ? v145 : v146;
                        } while (*(uint64_u *)local_e8 != (uint64_t)v145);
                        v133 = v136;
                    }
                }
                v102 = *(uint128_t *)local_d8;
                a2 = *(ptr_u *)&local_d8[24];
                v148 = (uint32_t)v114 >> 6;
                v149 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v148 << 3) + 5016;
                *(uint64_u *)v149 = *(uint64_u *)v149 | ((uint64_t)1 << (v114 & 0x3f));
                v105 = 1;
            }
        }
    L_b102:
        sub_144e409c0(v104, local_e8);
        sub_144fae500(v104, &local_a8);
        v150 = local_a8;
        v151 = v_fsub32x4(v102, v10);
        *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v150, v150, 2, 0, 5, 7)), v_shuffle32x4(v151, v151, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v150, v150, 1, 2, 4, 7), v_shuffle32x4(v151, v151, 2, 0, 5, 7))), *(uint128_u *)local_e8);
        if (v105 == 0) {
            return;
        }
        v152 = v104->f0x214_16;
        v153 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v152 >> 6) << 3) + 5016;
        *(uint64_u *)v153 = *(uint64_u *)v153 & rol64(0xfffffffffffffffe, v152 & 0x3f);
        v154 = (uint8_t)v104->f0x214_16;
        v155 = v154 * 24;
        v156 = v155 + (uint64_t)g_14a9b3708;
        v157 = *(uint32_u *)v156 - 1;
        *(uint32_u *)v156 = v157;
        if ((uint8_t)v157 == 0) {
            if ((v157 & 0xff0000) == 0) {
                if ((v157 & 0xff00) != 0) {
                    v158 = *(uint32_u *)v156;
                    for (;;) {
                        v159 = *(uint32_u *)v156;
                        v160 = v158 == v159;
                        *(uint32_u *)v156 = v160 ? v158 & 0xffff00ff : v159;
                        v161 = v160 ? (uint64_t)v158 : (uint64_t)v159;
                        if (v158 != v159) {
                            v158 = v161;
                        } else {
                            break;
                        }
                    }
                    v162 = (v161 >> 8) & 0xff;
                    if (v162 != 0) {
                        v163 = (void *)g_14a9b3710 + v155;
                        v164 = *(uint64_u *)v163;
                        *(uint64_u *)local_e8 = v164;
                        for (;;) {
                            if (v164 < 0) {
                                if ((uint8_t)sub_1400062d0(v163, v162, local_e8) != 0) break;
                                v164 = *(uint64_u *)local_e8;
                            } else {
                                v165 = *(uint64_u *)v163;
                                v166 = v164 == v165;
                                *(uint64_u *)v163 = v166 ? v164 + ((uint64_t)v162 << 32) : (uint64_t)v165;
                                v164 = v166 ? v164 : v165;
                                if (*(uint64_u *)local_e8 == (uint64_t)v164) break;
                                *(uint64_u *)local_e8 = v164;
                            }
                        }
                    }
                }
            } else {
                v167 = (void *)g_14a9b3718 + v155;
                v168 = v157;
                for (;;) {
                    if (((uint32_t)v168 & 0xff0000) == 0) break;
                    v169 = *(uint32_u *)v156;
                    v170 = (uint32_t)v168 == v169;
                    *(uint32_u *)v156 = v170 ? (uint32_t)(v168 - 0x10000) : v169;
                    v171 = (uint32_t)v168 != v169;
                    if (v171) {
                        v168 = v170 ? (uint64_t)(uint32_t)v168 : (uint64_t)v169;
                    } else {
                        v172 = *(uint64_u *)v167;
                        for (;;) {
                            *(uint64_u *)local_e8 = v172;
                            for (;;) {
                                if (v172 > -1) {
                                    v173 = *(uint64_u *)v167;
                                    v174 = v172 == v173;
                                    *(uint64_u *)v167 = v174 ? v172 + 4294967296 : v173;
                                    v172 = v174 ? v172 : v173;
                                    if (*(uint64_u *)local_e8 == (uint64_t)v172) goto break_b123;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v167, 1, local_e8) != 0) goto break_b123;
                                v172 = *(uint64_u *)local_e8;
                            }
                        }
                    }
                break_b123:
                    if (!v171) break;
                }
            }
        }
        v175 = v104->f0x215_8;
        v176 = v104->f0x214_8;
        v177 = (uint64_t)v175 - 1;
        v178 = ((uint32_t)v175 << 8) | v176;
        v179 = v104->f0x214_16;
        v180 = (uint16_t)v178 == v179;
        v104->f0x214_16 = v180 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v177 == 0) | v176) | ((uint32_t)(uint8_t)v177 << 8)) : v179;
        if (v180) {
            v181 = v177;
        } else {
            v182 = v180 ? (uint64_t)v178 : ((uint64_t)v178 & 0xffffffffffff0000) | v179;
            for (;;) {
                v183 = (uint8_t)(v182 >> 8) - 1;
                v184 = v104->f0x214_16;
                v185 = (uint16_t)v182 == v184;
                v104->f0x214_16 = v185 ? (uint16_t)(((uint8_t)(v182 >> 8) == 1 ? 255 : (uint32_t)v182 & 0xff) | ((uint32_t)v183 << 8)) : v184;
                if ((uint16_t)v182 != v184) {
                    v182 = v185 ? v182 : (v182 & 0xffffffffffff0000) | v184;
                } else {
                    v181 = v183;
                    break;
                }
            }
        }
        if (v181 == 0) {
            v186 = *(uint16_u *)&g_14a9b3dac;
            v187 = *(uint16_u *)&g_14a9b3dae;
            v188 = *(uint32_u *)&g_14a9b3da8;
            do {
                v189 = v186;
                *(uint16_u *)(g_14a9b3d20 + (v154 << 1)) = v186;
                v190 = (uint32_t)v188;
                v191 = (v189 << 32) | ((uint64_t)v187 << 48) | v190;
                v192 = *(uint64_u *)&g_14a9b3da8;
                v193 = v191 == v192;
                *(uint64_u *)&g_14a9b3da8 = v193 ? (v189 << 48) | (v154 << 32) | v190 : v192;
                v188 = v193 ? v191 : v192;
                v186 = v188 >> 32;
                v187 = v188 >> 48;
            } while (v191 != v192);
        }
    }
    return;
}
