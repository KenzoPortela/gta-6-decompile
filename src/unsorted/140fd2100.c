#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fd2100.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140069300.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144fae500.h"
#include "unsorted/1455db8cc.h"

int8_t sub_140fd2100(struct s_140fd2100_0 *a1, void *a2, void *a3, uint8_t a4)
{
    struct s_140fd2100_33 *v1, *v98;
    struct s_140fd2100_35 *v2, *v46, *v145;
    uint8_t v3, v12, v48, v71, v72, v77, v79, v100, v103, v111, v147, v170, v171, v176, v177;
    struct s_140fd2100_36 *v4;
    uint16_t v5, v7, v10, v13, v24, v27, v75, v80, v82, v83, v104, v106, v109, v112, v123, v126, v174,
        v178, v181, v182;
    uint64_t v6, v8, v14, v15, v16, v18, v19, v20, v26, v28, v29, v34, v47, v49, v50, v51, v52, v64, v78,
        v84, v85, v86, v87, v88, v99, v102, v105, v107, v113, v114, v115, v117, v118, v119, v125, v127,
        v128, v133, v146, v148, v149, v150, v151, v163, v180, v183, v184, v185, v186;
    uint32_t v9, v22, v23, v31, v32, v35, v37, v39, v53, v54, v55, v57, v58, v65, v73, v74, v108, v121,
        v122, v130, v131, v134, v136, v138, v152, v153, v154, v156, v157, v164, v172, v173;
    bool v11, v17, v21, v25, v33, v36, v41, v45, v56, v62, v66, v67, v70, v76, v81, v89, v110, v116, v120,
        v124, v132, v135, v140, v144, v155, v161, v165, v166, v169, v175, v179, v187;
    void *v30, *v59, *v63, *v91, *v129, *v158, *v162;
    int64_t v38, v40, v42, v43, v44, v60, v61, v68, v69, v137, v139, v141, v142, v143, v159, v160, v167,
        v168;
    struct s_140fd2100_37 *v90;
    uint128_t v92, v94, v95, v96, v97, v188, v189, v190, v191, v192, v193, v194, v195, v196;
    struct s_140fd2100_39 *v93;
    struct s_140fd2100_42 *v101;
    uint8_t local_a1;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[56];

    v1 = (struct s_140fd2100_33 *)a1->f0x1160_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3 = v2->f0x138b_8;
    v4 = (struct s_140fd2100_36 *)sub_144db7a10(v1->f0x9c_32);
    local_a1 = a4;
    *(ptr_u *)&local_78[48] = v2;
    if (v4 == NULL) {
        sub_144e409c0(v4, local_78);
    } else if (v3 == 0) {
        sub_144e409c0(v4, local_78);
    } else {
        v5 = v4->f0x214_16;
        v6 = (uint64_t)v5 & 0xff;
        if (v6 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1) {
                sub_144e409c0(v4, local_78);
                goto L_b46;
            }
        }
        v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
        v8 = v5;
        v9 = v5;
        for (;;) {
            v10 = v4->f0x214_16;
            v11 = (uint16_t)v8 == v10;
            v4->f0x214_16 = v11 ? v7 : v10;
            v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
            if (v11) break;
            v7 = (uint32_t)v8 + 256;
            v9 = v8;
        }
        *(ptr_u *)&local_78[40] = a1;
        *(ptr_u *)&local_78[32] = a3;
        if ((uint16_t)v9 > 255) {
            if ((uint8_t)v9 != 255) {
                v12 = v9;
            } else {
                do {
                    v13 = v4->f0x214_16;
                } while ((uint8_t)v13 == 255);
                v12 = v13;
            }
        } else {
            for (;;) {
            continue_140fd220f:
                v14 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v14 >> 32) == 64) continue;
                v15 = v14 >> 48;
                v16 = *(uint64_u *)&g_14a9b3da8;
                v17 = v14 == v16;
                *(uint64_u *)&g_14a9b3da8 = v17 ? (uint32_t)(v14 + 1) | ((v15 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v15 << 1)) << 48)) : v16;
                if (v17) {
                    v12 = v14 >> 32;
                } else {
                    v18 = v17 ? v14 : v16;
                    for (;;) {
                        if ((uint16_t)(v18 >> 32) == 64) goto continue_140fd220f;
                        v19 = v18 >> 48;
                        v20 = *(uint64_u *)&g_14a9b3da8;
                        v21 = v18 == v20;
                        *(uint64_u *)&g_14a9b3da8 = v21 ? (uint32_t)(v18 + 1) | ((v19 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v19 << 1)) << 48)) : v20;
                        if (v18 != v20) {
                            v18 = v21 ? v18 : v20;
                        } else {
                            v12 = v18 >> 32;
                            break;
                        }
                    }
                }
                if (v12 <= 63) break;
            }
            v22 = v12;
            v23 = v9 | 0x100;
            v24 = v4->f0x214_16;
            v25 = (uint16_t)v23 == v24;
            v4->f0x214_16 = v25 ? (uint16_t)(v22 | 0x100) : v24;
            v26 = v25 ? (uint64_t)v23 : ((uint64_t)v23 & 0xffffffffffff0000) | v24;
            while (!v25) {
                v27 = v4->f0x214_16;
                v25 = (uint16_t)v26 == v27;
                v4->f0x214_16 = v25 ? (uint16_t)(((uint32_t)v26 & 0xffffff00) | v22) : v27;
                v26 = v25 ? v26 : (v26 & 0xffffffffffff0000) | v27;
            }
        }
        *(ptr_u *)&local_78[24] = a2;
        v28 = (uint64_t)v12 * 24;
        v29 = v28 + (uint64_t)g_14a9b3708;
        v30 = (void *)g_14a9b3710 + v28;
        v31 = *(uint32_u *)v29;
        for (;;) {
        continue_b23:
            if ((v31 & 0x1ff0000) == 0) {
                v32 = *(uint32_u *)v29;
                v33 = v31 == v32;
                *(uint32_u *)v29 = v33 ? v31 + 1 : v32;
                if (v31 == v32) break;
                v31 = v33 ? (uint64_t)v31 : (uint64_t)v32;
            } else {
                v34 = v31;
                v35 = *(uint32_u *)v29;
                v36 = v31 == v35;
                *(uint32_u *)v29 = v36 ? v31 + 256 : v35;
                if (v31 != v35) {
                    v31 = v36 ? v34 : (uint64_t)v35;
                    continue;
                }
                v37 = ((uint32_t)*(uint64_u *)v30 >> 7) & 0xffffff;
                v38 = *(uint64_u *)v30;
                v39 = v37;
                while (v39 != 0) {
                    if (v38 < 4294967296) {
                        pause();
                        v38 = *(uint64_u *)v30;
                    } else {
                        v40 = *(uint64_u *)v30;
                        v41 = v38 == v40;
                        *(uint64_u *)v30 = v41 ? v38 + -4294967296 : v40;
                        v42 = v41 ? v38 : v40;
                        if (v38 == v42) {
                            v31 = v34;
                            goto continue_b23;
                        }
                        v38 = v42;
                    }
                    v39 = v39 - 1;
                }
                v43 = *(uint64_u *)v30;
                do {
                    *(uint64_u *)local_78 = v43;
                    for (; v43 <= 4294967295; v43 = *(uint64_u *)local_78) {
                        if ((uint8_t)sub_140006180(v30, 1, local_78) != 0) {
                            v31 = v34;
                            goto continue_b23;
                        }
                    }
                    v44 = *(uint64_u *)v30;
                    v45 = v43 == v44;
                    *(uint64_u *)v30 = v45 ? v43 + -4294967296 : v44;
                    v43 = v45 ? v43 : v44;
                } while (*(uint64_u *)local_78 != (uint64_t)v43);
                v31 = v34;
            }
        }
        v46 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v47 = (uint64_t)v46 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
        *(uint64_u *)v47 = *(uint64_u *)v47 | ((uint64_t)1 << (v12 & 0x3f));
        sub_144e409c0(v4, local_78);
        v48 = v4->f0x214_16;
        v49 = (uint64_t)v46 + ((uint64_t)((uint32_t)v48 >> 6) << 3) + 5016;
        *(uint64_u *)v49 = *(uint64_u *)v49 & rol64(0xfffffffffffffffe, v48 & 0x3f);
        v50 = (uint8_t)v4->f0x214_16;
        v51 = v50 * 24;
        v52 = v51 + (uint64_t)g_14a9b3708;
        v53 = *(uint32_u *)v52 - 1;
        *(uint32_u *)v52 = v53;
        if ((uint8_t)v53 == 0) {
            if ((v53 & 0xff0000) == 0) {
                if ((v53 & 0xff00) != 0) {
                    v54 = *(uint32_u *)v52;
                    for (;;) {
                        v55 = *(uint32_u *)v52;
                        v56 = v54 == v55;
                        *(uint32_u *)v52 = v56 ? v54 & 0xffff00ff : v55;
                        v57 = v56 ? (uint64_t)v54 : (uint64_t)v55;
                        if (v54 != v55) {
                            v54 = v57;
                        } else {
                            break;
                        }
                    }
                    v58 = (v57 >> 8) & 0xff;
                    if (v58 != 0) {
                        v59 = (void *)g_14a9b3710 + v51;
                        v60 = *(uint64_u *)v59;
                        *(uint64_u *)local_98 = v60;
                        for (;;) {
                            if (v60 < 0) {
                                if ((uint8_t)sub_1400062d0(v59, v58, local_98) != 0) break;
                                v60 = *(uint64_u *)local_98;
                            } else {
                                v61 = *(uint64_u *)v59;
                                v62 = v60 == v61;
                                *(uint64_u *)v59 = v62 ? v60 + ((uint64_t)v58 << 32) : (uint64_t)v61;
                                v60 = v62 ? v60 : v61;
                                if (*(uint64_u *)local_98 == (uint64_t)v60) break;
                                *(uint64_u *)local_98 = v60;
                            }
                        }
                    }
                }
            } else {
                v63 = (void *)g_14a9b3718 + v51;
                v64 = v53;
                for (;;) {
                    if (((uint32_t)v64 & 0xff0000) == 0) break;
                    v65 = *(uint32_u *)v52;
                    v66 = (uint32_t)v64 == v65;
                    *(uint32_u *)v52 = v66 ? (uint32_t)(v64 - 0x10000) : v65;
                    v67 = (uint32_t)v64 != v65;
                    if (v67) {
                        v64 = v66 ? (uint64_t)(uint32_t)v64 : (uint64_t)v65;
                    } else {
                        v68 = *(uint64_u *)v63;
                        for (;;) {
                            *(uint64_u *)local_98 = v68;
                            for (;;) {
                                if (v68 > -1) {
                                    v69 = *(uint64_u *)v63;
                                    v70 = v68 == v69;
                                    *(uint64_u *)v63 = v70 ? v68 + 4294967296 : v69;
                                    v68 = v70 ? v68 : v69;
                                    if (*(uint64_u *)local_98 == (uint64_t)v68) goto break_b112;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v63, 1, local_98) != 0) goto break_b112;
                                v68 = *(uint64_u *)local_98;
                            }
                        }
                    }
                break_b112:
                    if (!v67) break;
                }
            }
        }
        v71 = v4->f0x215_8;
        v72 = v4->f0x214_8;
        v73 = (uint64_t)v71 - 1;
        v74 = ((uint32_t)v71 << 8) | v72;
        v75 = v4->f0x214_16;
        v76 = (uint16_t)v74 == v75;
        v4->f0x214_16 = v76 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v73 == 0) | v72) | ((uint32_t)(uint8_t)v73 << 8)) : v75;
        if (v76) {
            v77 = v73;
        } else {
            v78 = v76 ? (uint64_t)v74 : ((uint64_t)v74 & 0xffffffffffff0000) | v75;
            for (;;) {
                v79 = (uint8_t)(v78 >> 8) - 1;
                v80 = v4->f0x214_16;
                v81 = (uint16_t)v78 == v80;
                v4->f0x214_16 = v81 ? (uint16_t)(((uint8_t)(v78 >> 8) == 1 ? 255 : (uint32_t)v78 & 0xff) | ((uint32_t)v79 << 8)) : v80;
                if ((uint16_t)v78 != v80) {
                    v78 = v81 ? v78 : (v78 & 0xffffffffffff0000) | v80;
                } else {
                    v77 = v79;
                    break;
                }
            }
        }
        a1 = *(ptr_u *)&local_78[40];
        a3 = *(ptr_u *)&local_78[32];
        a2 = *(ptr_u *)&local_78[24];
        if (v77 == 0) {
            v82 = *(uint16_u *)&g_14a9b3dac;
            v83 = *(uint16_u *)&g_14a9b3dae;
            v84 = *(uint32_u *)&g_14a9b3da8;
            do {
                v85 = v82;
                *(uint16_u *)(g_14a9b3d20 + (v50 << 1)) = v82;
                v86 = (uint32_t)v84;
                v87 = (v85 << 32) | ((uint64_t)v83 << 48) | v86;
                v88 = *(uint64_u *)&g_14a9b3da8;
                v89 = v87 == v88;
                *(uint64_u *)&g_14a9b3da8 = v89 ? (v85 << 48) | (v50 << 32) | v86 : v88;
                v84 = v89 ? v87 : v88;
                v82 = v84 >> 32;
                v83 = v84 >> 48;
            } while (v87 != v88);
        }
    }
L_b46:
    v90 = *(ptr_u *)(a1->f0x1160_64 + 56);
    sub_144e43930(v90, local_88);
    v91 = (void *)v90->f0x20_64;
    if (v91 == NULL) {
        v92 = *(uint128_t *)((void *)v90 + 128);
        v93 = *(ptr_u *)(v90->f0x8_64 + 32);
        v94 = v93->f0x54_32;
        v95 = v93->f0x58_32;
        v96 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v92, v92, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v97 = v93->f0x50_32;
        *(uint128_t *)local_98 = v_fmuladd32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), *(uint128_u *)((void *)v90 + 112), v_fmuladd32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), *(uint128_u *)((void *)v90 + 96), v_fmuladd32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), *(uint128_u *)((void *)v90 + 80), v_fmuladd32x4(v_shuffle64x2(v96, v96, 1, 3), 0x4200000042000000, v92))));
    } else {
        VCALL(v91, 34)(v91, local_98, *(uint64_u *)local_88);
    }
    v98 = (struct s_140fd2100_33 *)a1->f0x1160_64;
    v99 = *(uint64_u *)&local_78[48] + 5003;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v100 = *(uint8_t *)v99;
    v101 = (struct s_140fd2100_42 *)sub_144db7a10(v98->f0x9c_32);
    if (v101 == NULL) {
        ((void (*)(FD_ANYARGS))sub_144fae500)(v101, local_88,   &v102);
        v103 = local_a1;
    } else if (v100 == 0) {
        ((void (*)(FD_ANYARGS))sub_144fae500)(v101, local_88,   &v102);
        v103 = local_a1;
    } else {
        v104 = v101->f0x214_16;
        v105 = (uint64_t)v104 & 0xff;
        if (v105 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v105 >> 6) << 3) + 5016) >> ((uint64_t)v104 & 0x3f)) & 1) {
                ((void (*)(FD_ANYARGS))sub_144fae500)(v101, local_88,   &v102);
                v103 = local_a1;
                goto L_b95;
            }
        }
        v106 = ((uint32_t)v104 & 0xffffff00) + v105 + 256;
        v107 = v104;
        v108 = v104;
        for (;;) {
            v109 = v101->f0x214_16;
            v110 = (uint16_t)v107 == v109;
            v101->f0x214_16 = v110 ? v106 : v109;
            v107 = v110 ? v107 : (v107 & 0xffffffffffff0000) | v109;
            if (v110) break;
            v106 = (uint32_t)v107 + 256;
            v108 = v107;
        }
        *(ptr_u *)&local_78[40] = a1;
        *(ptr_u *)&local_78[32] = a3;
        if ((uint16_t)v108 > 255) {
            if ((uint8_t)v108 != 255) {
                v111 = v108;
            } else {
                do {
                    v112 = v101->f0x214_16;
                } while ((uint8_t)v112 == 255);
                v111 = v112;
            }
        } else {
            for (;;) {
            continue_140fd2692:
                v113 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v113 >> 32) == 64) continue;
                v114 = v113 >> 48;
                v115 = *(uint64_u *)&g_14a9b3da8;
                v116 = v113 == v115;
                *(uint64_u *)&g_14a9b3da8 = v116 ? (uint32_t)(v113 + 1) | ((v114 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v114 << 1)) << 48)) : v115;
                if (v116) {
                    v111 = v113 >> 32;
                } else {
                    v117 = v116 ? v113 : v115;
                    for (;;) {
                        if ((uint16_t)(v117 >> 32) == 64) goto continue_140fd2692;
                        v118 = v117 >> 48;
                        v119 = *(uint64_u *)&g_14a9b3da8;
                        v120 = v117 == v119;
                        *(uint64_u *)&g_14a9b3da8 = v120 ? (uint32_t)(v117 + 1) | ((v118 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v118 << 1)) << 48)) : v119;
                        if (v117 != v119) {
                            v117 = v120 ? v117 : v119;
                        } else {
                            v111 = v117 >> 32;
                            break;
                        }
                    }
                }
                if (v111 <= 63) break;
            }
            v121 = v111;
            v122 = v108 | 0x100;
            v123 = v101->f0x214_16;
            v124 = (uint16_t)v122 == v123;
            v101->f0x214_16 = v124 ? (uint16_t)(v121 | 0x100) : v123;
            v125 = v124 ? (uint64_t)v122 : ((uint64_t)v122 & 0xffffffffffff0000) | v123;
            while (!v124) {
                v126 = v101->f0x214_16;
                v124 = (uint16_t)v125 == v126;
                v101->f0x214_16 = v124 ? (uint16_t)(((uint32_t)v125 & 0xffffff00) | v121) : v126;
                v125 = v124 ? v125 : (v125 & 0xffffffffffff0000) | v126;
            }
        }
        *(ptr_u *)&local_78[24] = a2;
        v127 = (uint64_t)v111 * 24;
        v128 = v127 + (uint64_t)g_14a9b3708;
        v129 = (void *)g_14a9b3710 + v127;
        v130 = *(uint32_u *)v128;
        for (;;) {
        continue_b72:
            if ((v130 & 0x1ff0000) == 0) {
                v131 = *(uint32_u *)v128;
                v132 = v130 == v131;
                *(uint32_u *)v128 = v132 ? v130 + 1 : v131;
                if (v130 == v131) break;
                v130 = v132 ? (uint64_t)v130 : (uint64_t)v131;
            } else {
                v133 = v130;
                v134 = *(uint32_u *)v128;
                v135 = v130 == v134;
                *(uint32_u *)v128 = v135 ? v130 + 256 : v134;
                if (v130 != v134) {
                    v130 = v135 ? v133 : (uint64_t)v134;
                    continue;
                }
                v136 = ((uint32_t)*(uint64_u *)v129 >> 7) & 0xffffff;
                v137 = *(uint64_u *)v129;
                v138 = v136;
                while (v138 != 0) {
                    if (v137 < 4294967296) {
                        pause();
                        v137 = *(uint64_u *)v129;
                    } else {
                        v139 = *(uint64_u *)v129;
                        v140 = v137 == v139;
                        *(uint64_u *)v129 = v140 ? v137 + -4294967296 : v139;
                        v141 = v140 ? v137 : v139;
                        if (v137 == v141) {
                            v130 = v133;
                            goto continue_b72;
                        }
                        v137 = v141;
                    }
                    v138 = v138 - 1;
                }
                v142 = *(uint64_u *)v129;
                do {
                    *(uint64_u *)local_88 = v142;
                    for (; v142 <= 4294967295; v142 = *(uint64_u *)local_88) {
                        if ((uint8_t)sub_140006180(v129, 1, local_88) != 0) {
                            v130 = v133;
                            goto continue_b72;
                        }
                    }
                    v143 = *(uint64_u *)v129;
                    v144 = v142 == v143;
                    *(uint64_u *)v129 = v144 ? v142 + -4294967296 : v143;
                    v142 = v144 ? v142 : v143;
                } while (*(uint64_u *)local_88 != (uint64_t)v142);
                v130 = v133;
            }
        }
        v145 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v146 = (uint64_t)v145 + ((uint64_t)((uint32_t)v111 >> 6) << 3) + 5016;
        *(uint64_u *)v146 = *(uint64_u *)v146 | ((uint64_t)1 << (v111 & 0x3f));
        sub_144fae500(v101, local_88);
        v147 = v101->f0x214_16;
        v148 = (uint64_t)v145 + ((uint64_t)((uint32_t)v147 >> 6) << 3) + 5016;
        *(uint64_u *)v148 = *(uint64_u *)v148 & rol64(0xfffffffffffffffe, v147 & 0x3f);
        v149 = (uint8_t)v101->f0x214_16;
        v150 = v149 * 24;
        v151 = v150 + (uint64_t)g_14a9b3708;
        v152 = *(uint32_u *)v151 - 1;
        *(uint32_u *)v151 = v152;
        if ((uint8_t)v152 == 0) {
            if ((v152 & 0xff0000) == 0) {
                if ((v152 & 0xff00) != 0) {
                    v153 = *(uint32_u *)v151;
                    for (;;) {
                        v154 = *(uint32_u *)v151;
                        v155 = v153 == v154;
                        *(uint32_u *)v151 = v155 ? v153 & 0xffff00ff : v154;
                        v156 = v155 ? (uint64_t)v153 : (uint64_t)v154;
                        if (v153 != v154) {
                            v153 = v156;
                        } else {
                            break;
                        }
                    }
                    v157 = (v156 >> 8) & 0xff;
                    if (v157 != 0) {
                        v158 = (void *)g_14a9b3710 + v150;
                        v159 = *(uint64_u *)v158;
                        local_a0 = v159;
                        for (;;) {
                            if (v159 < 0) {
                                if ((uint8_t)sub_1400062d0(v158, v157, &local_a0) != 0) break;
                                v159 = local_a0;
                            } else {
                                v160 = *(uint64_u *)v158;
                                v161 = v159 == v160;
                                *(uint64_u *)v158 = v161 ? v159 + ((uint64_t)v157 << 32) : (uint64_t)v160;
                                v159 = v161 ? v159 : v160;
                                if (local_a0 == (uint64_t)v159) break;
                                local_a0 = v159;
                            }
                        }
                    }
                }
            } else {
                v162 = (void *)g_14a9b3718 + v150;
                v163 = v152;
                for (;;) {
                    if (((uint32_t)v163 & 0xff0000) == 0) break;
                    v164 = *(uint32_u *)v151;
                    v165 = (uint32_t)v163 == v164;
                    *(uint32_u *)v151 = v165 ? (uint32_t)(v163 - 0x10000) : v164;
                    v166 = (uint32_t)v163 != v164;
                    if (v166) {
                        v163 = v165 ? (uint64_t)(uint32_t)v163 : (uint64_t)v164;
                    } else {
                        v167 = *(uint64_u *)v162;
                        for (;;) {
                            local_a0 = v167;
                            for (;;) {
                                if (v167 > -1) {
                                    v168 = *(uint64_u *)v162;
                                    v169 = v167 == v168;
                                    *(uint64_u *)v162 = v169 ? v167 + 4294967296 : v168;
                                    v167 = v169 ? v167 : v168;
                                    if (local_a0 == (uint64_t)v167) goto break_b126;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v162, 1, &local_a0) != 0) goto break_b126;
                                v167 = local_a0;
                            }
                        }
                    }
                break_b126:
                    if (!v166) break;
                }
            }
        }
        v170 = v101->f0x215_8;
        v171 = v101->f0x214_8;
        v172 = (uint64_t)v170 - 1;
        v173 = ((uint32_t)v170 << 8) | v171;
        v174 = v101->f0x214_16;
        v175 = (uint16_t)v173 == v174;
        v101->f0x214_16 = v175 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v172 == 0) | v171) | ((uint32_t)(uint8_t)v172 << 8)) : v174;
        v102 = v175 ? (uint64_t)v173 : ((uint64_t)v173 & 0xffffffffffff0000) | v174;
        if (v175) {
            v176 = v172;
        } else {
            for (;;) {
                v177 = (uint8_t)(v102 >> 8) - 1;
                v178 = v101->f0x214_16;
                v179 = (uint16_t)v102 == v178;
                v101->f0x214_16 = v179 ? (uint16_t)(((uint8_t)(v102 >> 8) == 1 ? 255 : (uint32_t)v102 & 0xff) | ((uint32_t)v177 << 8)) : v178;
                v180 = v179 ? v102 : (v102 & 0xffffffffffff0000) | v178;
                if ((uint16_t)v102 != v178) {
                    v102 = v180;
                } else {
                    v176 = v177;
                    v102 = v180;
                    break;
                }
            }
        }
        a1 = *(ptr_u *)&local_78[40];
        a3 = *(ptr_u *)&local_78[32];
        a2 = *(ptr_u *)&local_78[24];
        v103 = local_a1;
        if (v176 == 0) {
            v181 = *(uint16_u *)&g_14a9b3dac;
            v182 = *(uint16_u *)&g_14a9b3dae;
            v102 = *(uint32_u *)&g_14a9b3da8;
            do {
                v183 = v181;
                *(uint16_u *)(g_14a9b3d20 + (v149 << 1)) = v181;
                v184 = (uint32_t)v102;
                v185 = (v183 << 32) | ((uint64_t)v182 << 48) | v184;
                v186 = *(uint64_u *)&g_14a9b3da8;
                v187 = v185 == v186;
                *(uint64_u *)&g_14a9b3da8 = v187 ? (v183 << 48) | (v149 << 32) | v184 : v186;
                v102 = v187 ? v185 : v186;
                v181 = v102 >> 32;
                v182 = v102 >> 48;
            } while (v185 != v186);
        }
    }
L_b95:
    if (v103 == 0) {
        v188 = *(uint128_t *)local_88;
        v189 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)local_98);
        v190 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v189, v189, 1, 2, 4, 7)), v_shuffle32x4(v188, v188, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v188, v188, 1, 2, 4, 7), v_shuffle32x4(v189, v189, 2, 0, 5, 7))), *(uint128_u *)local_78);
        v191 = v_shuffle32x4(v_fmul32x4(v190, v190), 0, 0, 1, 2, 7);
        v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
        v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
        v194 = rsqrtps(v193);
        v195 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v193) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v194, v194), v193), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v194, v194), v190), *(uint128_u *)a3), 0, 0, 1, 2, 7);
        v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)as_u128(acosf(f32_min_x86(1.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7)) & 0x7fffffff))))) >= 0.54105204f)) {
            return 0;
        }
        v102 = __clobbered_rax;
    }
    return a1->f0x8e2_8 ^ 1;
}
