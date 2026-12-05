#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400fc330.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14153c040.h"
#include "unsorted/144e525d0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/1450a7200.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1455db8cc.h"

void sub_1400fc330(struct s_1450a7200_0 *a1, struct s_1400fc330_1 *a2)
{
    uint64_t rbp;
    struct s_1400fc330_34 *v1, *v46;
    uint8_t v2, v12, v48, v71, v72, v77, v79, v90, v92, v101, v138, v161, v162, v167, v169;
    struct s_1400fc330_35 *v3;
    bool v4, v11, v17, v21, v25, v33, v36, v41, v45, v56, v62, v66, v67, v70, v76, v81, v89, v100, v106,
        v110, v114, v122, v125, v130, v134, v146, v152, v156, v157, v160, v166, v171, v179;
    uint16_t v5, v7, v10, v13, v24, v27, v75, v80, v82, v83, v94, v96, v99, v102, v113, v116, v165, v170,
        v172, v173;
    uint64_t v6, v8, v14, v15, v16, v18, v19, v20, v26, v28, v29, v34, v47, v49, v50, v51, v52, v64, v78,
        v84, v85, v86, v87, v88, v95, v97, v103, v104, v105, v107, v108, v109, v115, v117, v118, v123,
        v135, v137, v139, v140, v141, v142, v154, v168, v174, v175, v176, v177, v178, v183;
    uint32_t v9, v22, v23, v31, v32, v35, v37, v39, v53, v54, v55, v57, v58, v65, v73, v74, v93, v98,
        v111, v112, v120, v121, v124, v126, v128, v143, v144, v145, v147, v148, v155, v163, v164, v181;
    void *v30, *v59, *v63, *v119, *v149, *v153, *v182;
    int64_t v38, v40, v42, v43, v44, v60, v61, v68, v69, v127, v129, v131, v132, v133, v150, v151, v158,
        v159;
    struct s_1400fc330_37 *v91;
    int32_t v136;
    struct s_1400fc330_38 *v180;
    uint8_t local_58[24];

    if (a2->f0x30_8 != 3) {
        sub_1450a7200(a1, a2->f0x38_64);
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2 = v1->f0x138b_8;
        v3 = (struct s_1400fc330_35 *)sub_1450f21c0(a2->f0x9c_32);
        *(ptr_u *)&local_58[16] = a2;
        v4 = v3 == NULL;
        if (v4 || v2 == 0) {
            if (!v4) {
                sub_1450a7200(a1, v3->f0x28_64);
            }
        } else {
            v5 = v3->f0x58e_16;
            v6 = (uint64_t)v5 & 0xff;
            if (v6 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1)) {
                v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
                v8 = v5;
                v9 = v5;
                for (;;) {
                    v10 = v3->f0x58e_16;
                    v11 = (uint16_t)v8 == v10;
                    v3->f0x58e_16 = v11 ? v7 : v10;
                    v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
                    if (v11) break;
                    v7 = (uint32_t)v8 + 256;
                    v9 = v8;
                }
                *(ptr_u *)&local_58[8] = v1;
                if ((uint16_t)v9 > 255) {
                    if ((uint8_t)v9 != 255) {
                        v12 = v9;
                    } else {
                        do {
                            v13 = v3->f0x58e_16;
                        } while ((uint8_t)v13 == 255);
                        v12 = v13;
                    }
                } else {
                    for (;;) {
                    continue_1400fc446:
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
                                if ((uint16_t)(v18 >> 32) == 64) goto continue_1400fc446;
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
                    v24 = v3->f0x58e_16;
                    v25 = (uint16_t)v23 == v24;
                    v3->f0x58e_16 = v25 ? (uint16_t)(v22 | 0x100) : v24;
                    v26 = v25 ? (uint64_t)v23 : ((uint64_t)v23 & 0xffffffffffff0000) | v24;
                    while (!v25) {
                        v27 = v3->f0x58e_16;
                        v25 = (uint16_t)v26 == v27;
                        v3->f0x58e_16 = v25 ? (uint16_t)(((uint32_t)v26 & 0xffffff00) | v22) : v27;
                        v26 = v25 ? v26 : (v26 & 0xffffffffffff0000) | v27;
                    }
                }
                v28 = (uint64_t)v12 * 24;
                v29 = v28 + (uint64_t)g_14a9b3708;
                v30 = (void *)g_14a9b3710 + v28;
                v31 = *(uint32_u *)v29;
                for (;;) {
                continue_b26:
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
                                    goto continue_b26;
                                }
                                v38 = v42;
                            }
                            v39 = v39 - 1;
                        }
                        v43 = *(uint64_u *)v30;
                        do {
                            *(uint64_u *)local_58 = v43;
                            for (; v43 <= 4294967295; v43 = *(uint64_u *)local_58) {
                                if ((uint8_t)sub_140006180(v30, 1, local_58) != 0) {
                                    v31 = v34;
                                    goto continue_b26;
                                }
                            }
                            v44 = *(uint64_u *)v30;
                            v45 = v43 == v44;
                            *(uint64_u *)v30 = v45 ? v43 + -4294967296 : v44;
                            v43 = v45 ? v43 : v44;
                        } while (*(uint64_u *)local_58 != (uint64_t)v43);
                        v31 = v34;
                    }
                }
                v46 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v47 = (uint64_t)v46 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
                *(uint64_u *)v47 = *(uint64_u *)v47 | ((uint64_t)1 << (v12 & 0x3f));
                sub_1450a7200(a1, v3->f0x28_64);
                v48 = v3->f0x58e_16;
                v49 = (uint64_t)v46 + ((uint64_t)((uint32_t)v48 >> 6) << 3) + 5016;
                *(uint64_u *)v49 = *(uint64_u *)v49 & rol64(0xfffffffffffffffe, v48 & 0x3f);
                v50 = (uint8_t)v3->f0x58e_16;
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
                                *(uint64_u *)local_58 = v60;
                                for (;;) {
                                    if (v60 < 0) {
                                        if ((uint8_t)sub_1400062d0(v59, v58, local_58) != 0) break;
                                        v60 = *(uint64_u *)local_58;
                                    } else {
                                        v61 = *(uint64_u *)v59;
                                        v62 = v60 == v61;
                                        *(uint64_u *)v59 = v62 ? v60 + ((uint64_t)v58 << 32) : (uint64_t)v61;
                                        v60 = v62 ? v60 : v61;
                                        if (*(uint64_u *)local_58 == (uint64_t)v60) break;
                                        *(uint64_u *)local_58 = v60;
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
                                    *(uint64_u *)local_58 = v68;
                                    for (;;) {
                                        if (v68 > -1) {
                                            v69 = *(uint64_u *)v63;
                                            v70 = v68 == v69;
                                            *(uint64_u *)v63 = v70 ? v68 + 4294967296 : v69;
                                            v68 = v70 ? v68 : v69;
                                            if (*(uint64_u *)local_58 == (uint64_t)v68) goto break_b116;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v63, 1, local_58) != 0) goto break_b116;
                                        v68 = *(uint64_u *)local_58;
                                    }
                                }
                            }
                        break_b116:
                            if (!v67) break;
                        }
                    }
                }
                v71 = v3->f0x58f_8;
                v72 = v3->f0x58e_8;
                v73 = (uint64_t)v71 - 1;
                v74 = ((uint32_t)v71 << 8) | v72;
                v75 = v3->f0x58e_16;
                v76 = (uint16_t)v74 == v75;
                v3->f0x58e_16 = v76 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v73 == 0) | v72) | ((uint32_t)(uint8_t)v73 << 8)) : v75;
                if (v76) {
                    v77 = v73;
                } else {
                    v78 = v76 ? (uint64_t)v74 : ((uint64_t)v74 & 0xffffffffffff0000) | v75;
                    for (;;) {
                        v79 = (uint8_t)(v78 >> 8) - 1;
                        v80 = v3->f0x58e_16;
                        v81 = (uint16_t)v78 == v80;
                        v3->f0x58e_16 = v81 ? (uint16_t)(((uint8_t)(v78 >> 8) == 1 ? 255 : (uint32_t)v78 & 0xff) | ((uint32_t)v79 << 8)) : v80;
                        if ((uint16_t)v78 != v80) {
                            v78 = v81 ? v78 : (v78 & 0xffffffffffff0000) | v80;
                        } else {
                            v77 = v79;
                            break;
                        }
                    }
                }
                a2 = *(ptr_u *)&local_58[16];
                v1 = *(ptr_u *)&local_58[8];
                if (v77 != 0) {
                    rbp = 0x100000000;
                } else {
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
                    rbp = 0x100000000;
                }
            } else {
                sub_1450a7200(a1, v3->f0x28_64);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v90 = v1->f0x138b_8;
        v91 = (struct s_1400fc330_37 *)sub_144e63d10(a2->f0x9c_32);
        v92 = (v91 != NULL) & v90;
        v93 = (rbp & 0xffffffffffffff00) | v92;
        if (v92 == 1) {
            v94 = v91->f0x214_16;
            v95 = (uint64_t)v94 & 0xff;
            if (v95 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v95 >> 6) << 3) + 5016) >> ((uint64_t)v94 & 0x3f)) & 1) {
                v93 = 0;
                goto L_b87;
            }
            v96 = ((uint32_t)v94 & 0xffffff00) + v95 + 256;
            v97 = v94;
            v98 = v94;
            for (;;) {
                v99 = v91->f0x214_16;
                v100 = (uint16_t)v97 == v99;
                v91->f0x214_16 = v100 ? v96 : v99;
                v97 = v100 ? v97 : (v97 & 0xffffffffffff0000) | v99;
                if (v100) break;
                v96 = (uint32_t)v97 + 256;
                v98 = v97;
            }
            *(uint32_u *)&local_58[8] = v93;
            if ((uint16_t)v98 > 255) {
                if ((uint8_t)v98 != 255) {
                    v101 = v98;
                } else {
                    do {
                        v102 = v91->f0x214_16;
                    } while ((uint8_t)v102 == 255);
                    v101 = v102;
                }
            } else {
                for (;;) {
                continue_1400fc818:
                    v103 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v103 >> 32) == 64) continue;
                    v104 = v103 >> 48;
                    v105 = *(uint64_u *)&g_14a9b3da8;
                    v106 = v103 == v105;
                    *(uint64_u *)&g_14a9b3da8 = v106 ? (uint32_t)(v103 + 1) | ((v104 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v104 << 1)) << 48)) : v105;
                    if (v106) {
                        v101 = v103 >> 32;
                    } else {
                        v107 = v106 ? v103 : v105;
                        for (;;) {
                            if ((uint16_t)(v107 >> 32) == 64) goto continue_1400fc818;
                            v108 = v107 >> 48;
                            v109 = *(uint64_u *)&g_14a9b3da8;
                            v110 = v107 == v109;
                            *(uint64_u *)&g_14a9b3da8 = v110 ? (uint32_t)(v107 + 1) | ((v108 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v108 << 1)) << 48)) : v109;
                            if (v107 != v109) {
                                v107 = v110 ? v107 : v109;
                            } else {
                                v101 = v107 >> 32;
                                break;
                            }
                        }
                    }
                    if (v101 <= 63) break;
                }
                v111 = v101;
                v112 = v98 | 0x100;
                v113 = v91->f0x214_16;
                v114 = (uint16_t)v112 == v113;
                v91->f0x214_16 = v114 ? (uint16_t)(v111 | 0x100) : v113;
                v115 = v114 ? (uint64_t)v112 : ((uint64_t)v112 & 0xffffffffffff0000) | v113;
                while (!v114) {
                    v116 = v91->f0x214_16;
                    v114 = (uint16_t)v115 == v116;
                    v91->f0x214_16 = v114 ? (uint16_t)(((uint32_t)v115 & 0xffffff00) | v111) : v116;
                    v115 = v114 ? v115 : (v115 & 0xffffffffffff0000) | v116;
                }
            }
            v117 = (uint64_t)v101 * 24;
            v118 = v117 + (uint64_t)g_14a9b3708;
            v119 = (void *)g_14a9b3710 + v117;
            v120 = *(uint32_u *)v118;
            for (;;) {
            continue_b70:
                if ((v120 & 0x1ff0000) == 0) {
                    v121 = *(uint32_u *)v118;
                    v122 = v120 == v121;
                    *(uint32_u *)v118 = v122 ? v120 + 1 : v121;
                    if (v120 == v121) break;
                    v120 = v122 ? (uint64_t)v120 : (uint64_t)v121;
                } else {
                    v123 = v120;
                    v124 = *(uint32_u *)v118;
                    v125 = v120 == v124;
                    *(uint32_u *)v118 = v125 ? v120 + 256 : v124;
                    if (v120 != v124) {
                        v120 = v125 ? v123 : (uint64_t)v124;
                        continue;
                    }
                    v126 = ((uint32_t)*(uint64_u *)v119 >> 7) & 0xffffff;
                    v127 = *(uint64_u *)v119;
                    v128 = v126;
                    while (v128 != 0) {
                        if (v127 < 4294967296) {
                            pause();
                            v127 = *(uint64_u *)v119;
                        } else {
                            v129 = *(uint64_u *)v119;
                            v130 = v127 == v129;
                            *(uint64_u *)v119 = v130 ? v127 + -4294967296 : v129;
                            v131 = v130 ? v127 : v129;
                            if (v127 == v131) {
                                v120 = v123;
                                goto continue_b70;
                            }
                            v127 = v131;
                        }
                        v128 = v128 - 1;
                    }
                    v132 = *(uint64_u *)v119;
                    do {
                        *(uint64_u *)local_58 = v132;
                        for (; v132 <= 4294967295; v132 = *(uint64_u *)local_58) {
                            if ((uint8_t)sub_140006180(v119, 1, local_58) != 0) {
                                v120 = v123;
                                goto continue_b70;
                            }
                        }
                        v133 = *(uint64_u *)v119;
                        v134 = v132 == v133;
                        *(uint64_u *)v119 = v134 ? v132 + -4294967296 : v133;
                        v132 = v134 ? v132 : v133;
                    } while (*(uint64_u *)local_58 != (uint64_t)v132);
                    v120 = v123;
                }
            }
            a2 = *(ptr_u *)&local_58[16];
            v93 = *(uint32_u *)&local_58[8];
            v135 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v101 >> 6) << 3) + 5016;
            *(uint64_u *)v135 = *(uint64_u *)v135 | ((uint64_t)1 << (v101 & 0x3f));
        }
        if (v91 == NULL) goto L_b98;
    L_b87:
        sub_1450a7200(a1, v91->f0x860_64);
        v136 = v91->f0xb48_32;
        if (v136 >= 1) {
            v137 = 0;
            do {
                sub_1450a7200(a1, *(uint64_u *)((void *)v91 + (v137 << 3) + 2880));
                v137 = v137 + 1;
            } while ((uint64_t)v136 != v137);
        }
        if ((uint8_t)v93 != 0) {
            v138 = v91->f0x214_16;
            v139 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v138 >> 6) << 3) + 5016;
            *(uint64_u *)v139 = *(uint64_u *)v139 & rol64(0xfffffffffffffffe, v138 & 0x3f);
            v140 = (uint8_t)v91->f0x214_16;
            v141 = v140 * 24;
            v142 = v141 + (uint64_t)g_14a9b3708;
            v143 = *(uint32_u *)v142 - 1;
            *(uint32_u *)v142 = v143;
            if ((uint8_t)v143 == 0) {
                if ((v143 & 0xff0000) == 0) {
                    if ((v143 & 0xff00) != 0) {
                        v144 = *(uint32_u *)v142;
                        for (;;) {
                            v145 = *(uint32_u *)v142;
                            v146 = v144 == v145;
                            *(uint32_u *)v142 = v146 ? v144 & 0xffff00ff : v145;
                            v147 = v146 ? (uint64_t)v144 : (uint64_t)v145;
                            if (v144 != v145) {
                                v144 = v147;
                            } else {
                                break;
                            }
                        }
                        v148 = (v147 >> 8) & 0xff;
                        if (v148 != 0) {
                            v149 = (void *)g_14a9b3710 + v141;
                            v150 = *(uint64_u *)v149;
                            *(uint64_u *)local_58 = v150;
                            for (;;) {
                                if (v150 < 0) {
                                    if ((uint8_t)sub_1400062d0(v149, v148, local_58) != 0) break;
                                    v150 = *(uint64_u *)local_58;
                                } else {
                                    v151 = *(uint64_u *)v149;
                                    v152 = v150 == v151;
                                    *(uint64_u *)v149 = v152 ? v150 + ((uint64_t)v148 << 32) : (uint64_t)v151;
                                    v150 = v152 ? v150 : v151;
                                    if (*(uint64_u *)local_58 == (uint64_t)v150) break;
                                    *(uint64_u *)local_58 = v150;
                                }
                            }
                        }
                    }
                } else {
                    v153 = (void *)g_14a9b3718 + v141;
                    v154 = v143;
                    for (;;) {
                        if (((uint32_t)v154 & 0xff0000) == 0) break;
                        v155 = *(uint32_u *)v142;
                        v156 = (uint32_t)v154 == v155;
                        *(uint32_u *)v142 = v156 ? (uint32_t)(v154 - 0x10000) : v155;
                        v157 = (uint32_t)v154 != v155;
                        if (v157) {
                            v154 = v156 ? (uint64_t)(uint32_t)v154 : (uint64_t)v155;
                        } else {
                            v158 = *(uint64_u *)v153;
                            for (;;) {
                                *(uint64_u *)local_58 = v158;
                                for (;;) {
                                    if (v158 > -1) {
                                        v159 = *(uint64_u *)v153;
                                        v160 = v158 == v159;
                                        *(uint64_u *)v153 = v160 ? v158 + 4294967296 : v159;
                                        v158 = v160 ? v158 : v159;
                                        if (*(uint64_u *)local_58 == (uint64_t)v158) goto break_b130;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v153, 1, local_58) != 0) goto break_b130;
                                    v158 = *(uint64_u *)local_58;
                                }
                            }
                        }
                    break_b130:
                        if (!v157) break;
                    }
                }
            }
            v161 = v91->f0x215_8;
            v162 = v91->f0x214_8;
            v163 = (uint64_t)v161 - 1;
            v164 = ((uint32_t)v161 << 8) | v162;
            v165 = v91->f0x214_16;
            v166 = (uint16_t)v164 == v165;
            v91->f0x214_16 = v166 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v163 == 0) | v162) | ((uint32_t)(uint8_t)v163 << 8)) : v165;
            if (v166) {
                v167 = v163;
            } else {
                v168 = v166 ? (uint64_t)v164 : ((uint64_t)v164 & 0xffffffffffff0000) | v165;
                for (;;) {
                    v169 = (uint8_t)(v168 >> 8) - 1;
                    v170 = v91->f0x214_16;
                    v171 = (uint16_t)v168 == v170;
                    v91->f0x214_16 = v171 ? (uint16_t)(((uint8_t)(v168 >> 8) == 1 ? 255 : (uint32_t)v168 & 0xff) | ((uint32_t)v169 << 8)) : v170;
                    if ((uint16_t)v168 != v170) {
                        v168 = v171 ? v168 : (v168 & 0xffffffffffff0000) | v170;
                    } else {
                        v167 = v169;
                        break;
                    }
                }
            }
            a2 = *(ptr_u *)&local_58[16];
            if (v167 == 0) {
                v172 = *(uint16_u *)&g_14a9b3dac;
                v173 = *(uint16_u *)&g_14a9b3dae;
                v174 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v175 = v172;
                    *(uint16_u *)(g_14a9b3d20 + (v140 << 1)) = v172;
                    v176 = (uint32_t)v174;
                    v177 = (v175 << 32) | ((uint64_t)v173 << 48) | v176;
                    v178 = *(uint64_u *)&g_14a9b3da8;
                    v179 = v177 == v178;
                    *(uint64_u *)&g_14a9b3da8 = v179 ? (v175 << 48) | (v140 << 32) | v176 : v178;
                    v174 = v179 ? v177 : v178;
                    v172 = v174 >> 32;
                    v173 = v174 >> 48;
                } while (v177 != v178);
            }
        }
    }
L_b98:
    v180 = (struct s_1400fc330_38 *)sub_144e525d0(a2->f0x9c_32);
    if (v180 != NULL && v180->f0x92_8 == 1) {
        v181 = v180->f0x1c_32;
        if (v181 != 0) {
            v182 = (void *)v180->f0x20_64;
            v183 = 0;
            do {
                sub_1450a7200(a1, *(uint64_u *)*(uint64_u *)(v182 + v183));
                v183 = v183 + 8;
            } while ((uint64_t)v181 << 3 != v183);
        }
    }
    return;
}
