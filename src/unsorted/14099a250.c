#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14099a250.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1405e9fd0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/143d56300.h"
#include "unsorted/1455db8cc.h"

void sub_14099a250(struct s_14099a250_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v10, v19, v20, v21, v23, v24, v31, v39, v40, v58, v70, v75, v83, v84, v87, v89,
        v91, v111, v112, v114, v115, v116, v118, v119, v126, v134, v135, v154, v166, v171, v179, v180,
        v183, v185, v187, v195, v197, v198, v199, v201, v202, v205;
    struct s_14099a250_33 *v2;
    void *v5, *v6, *v25, *v29, *v82, *v100, *v101, *v102, *v105, *v106, *v107, *v120, *v124, *v178;
    uint8_t v7, v37, v38, v43, v45, v56, v57, v61, v62, v103, v132, v133, v138, v140, v143, v152, v153,
        v157, v158;
    struct s_14099a250_36 *v8;
    uint16_t v9, v41, v46, v48, v49, v59, v64, v76, v78, v136, v141, v144, v145, v155, v160, v172, v174;
    uint64_t v11, v12, v13, v15, v16, v17, v18, v30, v44, v50, v51, v52, v53, v54, v63, v66, v67, v68,
        v71, v72, v73, v77, v80, v81, v86, v99, v104, v108, v109, v110, v125, v139, v146, v147, v148,
        v149, v150, v159, v162, v163, v164, v167, v168, v169, v173, v176, v177, v182, v194, v203;
    struct s_14099a250_35 *v14, *v98;
    bool v22, v28, v32, v33, v36, v42, v47, v55, v60, v65, v69, v74, v79, v85, v88, v93, v97, v113, v117,
        v123, v127, v128, v131, v137, v142, v151, v156, v161, v165, v170, v175, v181, v184, v189, v193;
    int64_t v26, v27, v34, v35, v90, v92, v94, v95, v96, v121, v122, v129, v130, v186, v188, v190, v191,
        v192;
    struct s_14099a250_39 *v196;
    struct s_14099a250_38 *v200;
    struct s_14099a250_37 *v204;
    uint8_t local_68[40];

    v1 = a1->f0x90_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = v5 + v3 * v2->f0x8_32;
                if (v6 != a2) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v7 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
                    v8 = (struct s_14099a250_36 *)sub_1408a1820(*(uint32_u *)(v6 + 156));
                    if (v8 == NULL || v7 == 0) {
                        if (v8 != NULL) {
                            sub_143d56300(v8, 0, 0);
                        }
                    } else {
                        v9 = v8->f0x1e4_16;
                        v10 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                        *(ptr_u *)&local_68[16] = a2;
                        v11 = (uint64_t)v9 & 0xff;
                        if (v11 != 255) {
                            v12 = (uint64_t)((uint32_t)v11 >> 6) << 3;
                            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v12 + 5008) >> ((uint64_t)v9 & 0x3f)) & 1) {
                                sub_143d56300(v8, 0, 0);
                                goto L_b122;
                            }
                            v13 = (uint64_t)1 << ((uint8_t)v9 & 0x3f);
                            v14 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v15 = *(uint64_u *)((void *)v14 + v12 + 5016);
                            if ((v15 & v13) != 0) {
                                *(uint64_u *)((void *)v14 + 5016 + v12) = ~v13 & v15;
                                v16 = (uint8_t)v8->f0x1e4_16;
                                v17 = v16 * 24;
                                v18 = v17 + (uint64_t)g_14a9b3708;
                                v19 = *(uint32_u *)v18 - 1;
                                *(uint32_u *)v18 = v19;
                                if ((uint8_t)v19 == 0) {
                                    if ((v19 & 0xff0000) == 0) {
                                        if ((v19 & 0xff00) != 0) {
                                            v20 = *(uint32_u *)v18;
                                            for (;;) {
                                                v21 = *(uint32_u *)v18;
                                                v22 = v20 == v21;
                                                *(uint32_u *)v18 = v22 ? v20 & 0xffff00ff : v21;
                                                v23 = v22 ? (uint64_t)v20 : (uint64_t)v21;
                                                if (v20 != v21) {
                                                    v20 = v23;
                                                } else {
                                                    break;
                                                }
                                            }
                                            v24 = (v23 >> 8) & 0xff;
                                            if (v24 != 0) {
                                                v25 = (void *)g_14a9b3710 + v17;
                                                v26 = *(uint64_u *)v25;
                                                *(uint64_u *)local_68 = v26;
                                                for (;;) {
                                                    if (v26 < 0) {
                                                        if ((uint8_t)sub_1400062d0(v25, v24, local_68) != 0) break;
                                                        v26 = *(uint64_u *)local_68;
                                                    } else {
                                                        v27 = *(uint64_u *)v25;
                                                        v28 = v26 == v27;
                                                        *(uint64_u *)v25 = v28 ? v26 + ((uint64_t)v24 << 32) : (uint64_t)v27;
                                                        v26 = v28 ? v26 : v27;
                                                        if (*(uint64_u *)local_68 == (uint64_t)v26) break;
                                                        *(uint64_u *)local_68 = v26;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        v29 = (void *)g_14a9b3718 + v17;
                                        v30 = v19;
                                        for (;;) {
                                            if (((uint32_t)v30 & 0xff0000) == 0) break;
                                            v31 = *(uint32_u *)v18;
                                            v32 = (uint32_t)v30 == v31;
                                            *(uint32_u *)v18 = v32 ? (uint32_t)(v30 - 0x10000) : v31;
                                            v33 = (uint32_t)v30 != v31;
                                            if (v33) {
                                                v30 = v32 ? (uint64_t)(uint32_t)v30 : (uint64_t)v31;
                                            } else {
                                                v34 = *(uint64_u *)v29;
                                                for (;;) {
                                                    *(uint64_u *)local_68 = v34;
                                                    for (;;) {
                                                        if (v34 > -1) {
                                                            v35 = *(uint64_u *)v29;
                                                            v36 = v34 == v35;
                                                            *(uint64_u *)v29 = v36 ? v34 + 4294967296 : v35;
                                                            v34 = v36 ? v34 : v35;
                                                            if (*(uint64_u *)local_68 == (uint64_t)v34) goto break_b142;
                                                            break;
                                                        }
                                                        if ((uint8_t)sub_1400062d0(v29, 1, local_68) != 0) goto break_b142;
                                                        v34 = *(uint64_u *)local_68;
                                                    }
                                                }
                                            }
                                        break_b142:
                                            if (!v33) break;
                                        }
                                    }
                                }
                                v37 = v8->f0x1e5_8;
                                v38 = v8->f0x1e4_8;
                                v39 = (uint64_t)v37 - 1;
                                v40 = ((uint32_t)v37 << 8) | v38;
                                v41 = v8->f0x1e4_16;
                                v42 = (uint16_t)v40 == v41;
                                v8->f0x1e4_16 = v42 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v39 == 0) | v38) | ((uint32_t)(uint8_t)v39 << 8)) : v41;
                                if (v42) {
                                    v43 = v39;
                                } else {
                                    v44 = v42 ? (uint64_t)v40 : ((uint64_t)v40 & 0xffffffffffff0000) | v41;
                                    for (;;) {
                                        v45 = (uint8_t)(v44 >> 8) - 1;
                                        v46 = v8->f0x1e4_16;
                                        v47 = (uint16_t)v44 == v46;
                                        v8->f0x1e4_16 = v47 ? (uint16_t)(((uint8_t)(v44 >> 8) == 1 ? 255 : (uint32_t)v44 & 0xff) | ((uint32_t)v45 << 8)) : v46;
                                        if ((uint16_t)v44 != v46) {
                                            v44 = v47 ? v44 : (v44 & 0xffffffffffff0000) | v46;
                                        } else {
                                            v43 = v45;
                                            break;
                                        }
                                    }
                                }
                                if (v43 == 0) {
                                    v48 = *(uint16_u *)&g_14a9b3dac;
                                    v49 = *(uint16_u *)&g_14a9b3dae;
                                    v50 = *(uint32_u *)&g_14a9b3da8;
                                    do {
                                        v51 = v48;
                                        *(uint16_u *)(g_14a9b3d20 + (v16 << 1)) = v48;
                                        v52 = (uint32_t)v50;
                                        v53 = (v51 << 32) | ((uint64_t)v49 << 48) | v52;
                                        v54 = *(uint64_u *)&g_14a9b3da8;
                                        v55 = v53 == v54;
                                        *(uint64_u *)&g_14a9b3da8 = v55 ? (v51 << 48) | (v16 << 32) | v52 : v54;
                                        v50 = v55 ? v53 : v54;
                                        v48 = v50 >> 32;
                                        v49 = v50 >> 48;
                                    } while (v53 != v54);
                                }
                                v10 = 0;
                            }
                        }
                        v56 = v8->f0x1e5_8;
                        v57 = v8->f0x1e4_8;
                        v58 = ((uint32_t)v56 << 8) | v57;
                        v59 = v8->f0x1e4_16;
                        v60 = (uint16_t)v58 == v59;
                        v8->f0x1e4_16 = v60 ? (uint16_t)(((uint32_t)(uint8_t)(v56 + 1) << 8) | v57) : v59;
                        if (v60) {
                            v61 = v56;
                            v62 = v57;
                        } else {
                            v63 = v60 ? (uint64_t)v58 : ((uint64_t)v58 & 0xffffffffffff0000) | v59;
                            for (;;) {
                                v64 = v8->f0x1e4_16;
                                v65 = (uint16_t)v63 == v64;
                                v8->f0x1e4_16 = v65 ? (uint16_t)((uint32_t)v63 + 256) : v64;
                                if ((uint16_t)v63 != v64) {
                                    v63 = v65 ? v63 : (v63 & 0xffffffffffff0000) | v64;
                                } else {
                                    break;
                                }
                            }
                            v61 = (uint32_t)v63 >> 8;
                            v62 = v63;
                        }
                        *(ptr_u *)&local_68[32] = a1;
                        *(uint32_u *)&local_68[12] = v10;
                        if (v61 == 0) {
                            for (;;) {
                            continue_14099a3f0:
                                v66 = *(uint64_u *)&g_14a9b3da8;
                                if ((uint16_t)(v66 >> 32) == 64) continue;
                                v67 = v66 >> 48;
                                v68 = *(uint64_u *)&g_14a9b3da8;
                                v69 = v66 == v68;
                                *(uint64_u *)&g_14a9b3da8 = v69 ? (uint32_t)(v66 + 1) | ((v67 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v67 << 1)) << 48)) : v68;
                                if (v69) {
                                    v70 = v66 >> 32;
                                } else {
                                    v71 = v69 ? v66 : v68;
                                    for (;;) {
                                        if ((uint16_t)(v71 >> 32) == 64) goto continue_14099a3f0;
                                        v72 = v71 >> 48;
                                        v73 = *(uint64_u *)&g_14a9b3da8;
                                        v74 = v71 == v73;
                                        *(uint64_u *)&g_14a9b3da8 = v74 ? (uint32_t)(v71 + 1) | ((v72 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v72 << 1)) << 48)) : v73;
                                        if (v71 != v73) {
                                            v71 = v74 ? v71 : v73;
                                        } else {
                                            v70 = v71 >> 32;
                                            break;
                                        }
                                    }
                                }
                                if ((uint8_t)v70 <= 63) break;
                            }
                            v75 = (uint8_t)v70;
                            v76 = v75 | 0x100;
                            v77 = (uint32_t)v62 | 0x100;
                            for (;;) {
                                v78 = v8->f0x1e4_16;
                                v79 = (uint16_t)v77 == v78;
                                v8->f0x1e4_16 = v79 ? v76 : v78;
                                v77 = v79 ? v77 : (v77 & 0xffffffffffff0000) | v78;
                                if (v79) break;
                                v76 = ((uint32_t)v77 & 0xffffff00) | v75;
                            }
                            v62 = v70;
                        } else {
                            for (; v62 == 255; v62 = v8->f0x1e4_16) {
                            }
                        }
                        v80 = (uint64_t)v62 * 24;
                        v81 = v80 + (uint64_t)g_14a9b3708;
                        v82 = (void *)g_14a9b3718 + v80;
                        v83 = *(uint32_u *)v81;
                        for (;;) {
                        continue_b31:
                            if ((v83 & 0x10000ff) == 0) {
                                v84 = *(uint32_u *)v81;
                                v85 = v83 == v84;
                                *(uint32_u *)v81 = v85 ? v83 | 0x1000000 : v84;
                                if (v83 == v84) break;
                                v83 = v85 ? (uint64_t)v83 : (uint64_t)v84;
                            } else {
                                v86 = v83;
                                v87 = *(uint32_u *)v81;
                                v88 = v83 == v87;
                                *(uint32_u *)v81 = v88 ? v83 + 0x10000 : v87;
                                if (v83 != v87) {
                                    v83 = v88 ? v86 : (uint64_t)v87;
                                    continue;
                                }
                                v89 = ((uint32_t)*(uint64_u *)v82 >> 7) & 0xffffff;
                                v90 = *(uint64_u *)v82;
                                v91 = v89;
                                while (v91 != 0) {
                                    if (v90 < 4294967296) {
                                        pause();
                                        v90 = *(uint64_u *)v82;
                                    } else {
                                        v92 = *(uint64_u *)v82;
                                        v93 = v90 == v92;
                                        *(uint64_u *)v82 = v93 ? v90 + -4294967296 : v92;
                                        v94 = v93 ? v90 : v92;
                                        if (v90 == v94) {
                                            v83 = v86;
                                            goto continue_b31;
                                        }
                                        v90 = v94;
                                    }
                                    v91 = v91 - 1;
                                }
                                v95 = *(uint64_u *)v82;
                                do {
                                    *(uint64_u *)local_68 = v95;
                                    for (; v95 <= 4294967295; v95 = *(uint64_u *)local_68) {
                                        if ((uint8_t)sub_140006180(v82, 1, local_68) != 0) {
                                            v83 = v86;
                                            goto continue_b31;
                                        }
                                    }
                                    v96 = *(uint64_u *)v82;
                                    v97 = v95 == v96;
                                    *(uint64_u *)v82 = v97 ? v95 + -4294967296 : v96;
                                    v95 = v97 ? v95 : v96;
                                } while (*(uint64_u *)local_68 != (uint64_t)v95);
                                v83 = v86;
                            }
                        }
                        v98 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        *(ptr_u *)&local_68[24] = (void *)v98 + 5016;
                        v99 = (uint64_t)1 << (v62 & 0x3f);
                        v100 = (void *)v98 + ((uint32_t)v62 >> 6 << 3);
                        v101 = v100 + 5016;
                        *(uint64_u *)v101 = *(uint64_u *)v101 | v99;
                        v102 = v100 + 5008;
                        *(uint64_u *)v102 = *(uint64_u *)v102 | v99;
                        sub_143d56300(v8, 0, 0);
                        v103 = v8->f0x1e4_16;
                        v104 = rol64(0xfffffffffffffffe, v103 & 0x3f);
                        v105 = (void *)v98 + ((uint32_t)v103 >> 6 << 3);
                        v106 = v105 + 5016;
                        *(uint64_u *)v106 = *(uint64_u *)v106 & v104;
                        v107 = v105 + 5008;
                        *(uint64_u *)v107 = *(uint64_u *)v107 & v104;
                        v108 = (uint8_t)v8->f0x1e4_16;
                        v109 = v108 * 24;
                        v110 = v109 + (uint64_t)g_14a9b3708;
                        v111 = *(uint32_u *)v110;
                        for (;;) {
                            v112 = *(uint32_u *)v110;
                            v113 = v111 == v112;
                            *(uint32_u *)v110 = v113 ? v111 & 0xfeffffff : v112;
                            v114 = v113 ? (uint64_t)v111 : (uint64_t)v112;
                            if (v111 != v112) {
                                v111 = v114;
                            } else {
                                break;
                            }
                        }
                        if ((v114 & 0xff0000) == 0) {
                            if ((v114 & 0xff00) != 0) {
                                v115 = *(uint32_u *)v110;
                                for (;;) {
                                    v116 = *(uint32_u *)v110;
                                    v117 = v115 == v116;
                                    *(uint32_u *)v110 = v117 ? v115 & 0xffff00ff : v116;
                                    v118 = v117 ? (uint64_t)v115 : (uint64_t)v116;
                                    if (v115 != v116) {
                                        v115 = v118;
                                    } else {
                                        break;
                                    }
                                }
                                v119 = (v118 >> 8) & 0xff;
                                if (v119 != 0) {
                                    v120 = (void *)g_14a9b3710 + v109;
                                    v121 = *(uint64_u *)v120;
                                    *(uint64_u *)local_68 = v121;
                                    for (;;) {
                                        if (v121 < 0) {
                                            if ((uint8_t)sub_1400062d0(v120, v119, local_68) != 0) break;
                                            v121 = *(uint64_u *)local_68;
                                        } else {
                                            v122 = *(uint64_u *)v120;
                                            v123 = v121 == v122;
                                            *(uint64_u *)v120 = v123 ? v121 + ((uint64_t)v119 << 32) : (uint64_t)v122;
                                            v121 = v123 ? v121 : v122;
                                            if (*(uint64_u *)local_68 == (uint64_t)v121) break;
                                            *(uint64_u *)local_68 = v121;
                                        }
                                    }
                                }
                            }
                        } else {
                            v124 = (void *)g_14a9b3718 + v109;
                            v125 = v114 & 0xfeffffff;
                            for (;;) {
                                if (((uint32_t)v125 & 0xff0000) == 0) break;
                                v126 = *(uint32_u *)v110;
                                v127 = (uint32_t)v125 == v126;
                                *(uint32_u *)v110 = v127 ? (uint32_t)(v125 - 0x10000) : v126;
                                v128 = (uint32_t)v125 != v126;
                                if (v128) {
                                    v125 = v127 ? (uint64_t)(uint32_t)v125 : (uint64_t)v126;
                                } else {
                                    v129 = *(uint64_u *)v124;
                                    for (;;) {
                                        *(uint64_u *)local_68 = v129;
                                        for (;;) {
                                            if (v129 > -1) {
                                                v130 = *(uint64_u *)v124;
                                                v131 = v129 == v130;
                                                *(uint64_u *)v124 = v131 ? v129 + 4294967296 : v130;
                                                v129 = v131 ? v129 : v130;
                                                if (*(uint64_u *)local_68 == (uint64_t)v129) goto break_b61;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v124, 1, local_68) != 0) goto break_b61;
                                            v129 = *(uint64_u *)local_68;
                                        }
                                    }
                                }
                            break_b61:
                                if (!v128) break;
                            }
                        }
                        v132 = v8->f0x1e5_8;
                        v133 = v8->f0x1e4_8;
                        v134 = (uint64_t)v132 - 1;
                        v135 = ((uint32_t)v132 << 8) | v133;
                        v136 = v8->f0x1e4_16;
                        v137 = (uint16_t)v135 == v136;
                        v8->f0x1e4_16 = v137 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v134 == 0) | v133) | ((uint32_t)(uint8_t)v134 << 8)) : v136;
                        if (v137) {
                            v138 = v134;
                        } else {
                            v139 = v137 ? (uint64_t)v135 : ((uint64_t)v135 & 0xffffffffffff0000) | v136;
                            for (;;) {
                                v140 = (uint8_t)(v139 >> 8) - 1;
                                v141 = v8->f0x1e4_16;
                                v142 = (uint16_t)v139 == v141;
                                v8->f0x1e4_16 = v142 ? (uint16_t)(((uint8_t)(v139 >> 8) == 1 ? 255 : (uint32_t)v139 & 0xff) | ((uint32_t)v140 << 8)) : v141;
                                if ((uint16_t)v139 != v141) {
                                    v139 = v142 ? v139 : (v139 & 0xffffffffffff0000) | v141;
                                } else {
                                    v138 = v140;
                                    break;
                                }
                            }
                        }
                        a1 = *(ptr_u *)&local_68[32];
                        a2 = *(ptr_u *)&local_68[16];
                        v143 = *(uint32_u *)&local_68[12];
                        if (v138 == 0) {
                            v144 = *(uint16_u *)&g_14a9b3dac;
                            v145 = *(uint16_u *)&g_14a9b3dae;
                            v146 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v147 = v144;
                                *(uint16_u *)(g_14a9b3d20 + (v108 << 1)) = v144;
                                v148 = (uint32_t)v146;
                                v149 = (v147 << 32) | ((uint64_t)v145 << 48) | v148;
                                v150 = *(uint64_u *)&g_14a9b3da8;
                                v151 = v149 == v150;
                                *(uint64_u *)&g_14a9b3da8 = v151 ? (v147 << 48) | (v108 << 32) | v148 : v150;
                                v146 = v151 ? v149 : v150;
                                v144 = v146 >> 32;
                                v145 = v146 >> 48;
                            } while (v149 != v150);
                        }
                        if (v143 == 0) {
                            v152 = v8->f0x1e5_8;
                            v153 = v8->f0x1e4_8;
                            v154 = ((uint32_t)v152 << 8) | v153;
                            v155 = v8->f0x1e4_16;
                            v156 = (uint16_t)v154 == v155;
                            v8->f0x1e4_16 = v156 ? (uint16_t)(((uint32_t)(uint8_t)(v152 + 1) << 8) | v153) : v155;
                            if (v156) {
                                v157 = v152;
                                v158 = v153;
                            } else {
                                v159 = v156 ? (uint64_t)v154 : ((uint64_t)v154 & 0xffffffffffff0000) | v155;
                                for (;;) {
                                    v160 = v8->f0x1e4_16;
                                    v161 = (uint16_t)v159 == v160;
                                    v8->f0x1e4_16 = v161 ? (uint16_t)((uint32_t)v159 + 256) : v160;
                                    if ((uint16_t)v159 != v160) {
                                        v159 = v161 ? v159 : (v159 & 0xffffffffffff0000) | v160;
                                    } else {
                                        break;
                                    }
                                }
                                v157 = (uint32_t)v159 >> 8;
                                v158 = v159;
                            }
                            if (v157 == 0) {
                                for (;;) {
                                continue_14099a9ca:
                                    v162 = *(uint64_u *)&g_14a9b3da8;
                                    if ((uint16_t)(v162 >> 32) == 64) continue;
                                    v163 = v162 >> 48;
                                    v164 = *(uint64_u *)&g_14a9b3da8;
                                    v165 = v162 == v164;
                                    *(uint64_u *)&g_14a9b3da8 = v165 ? (uint32_t)(v162 + 1) | ((v163 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v163 << 1)) << 48)) : v164;
                                    if (v165) {
                                        v166 = v162 >> 32;
                                    } else {
                                        v167 = v165 ? v162 : v164;
                                        for (;;) {
                                            if ((uint16_t)(v167 >> 32) == 64) goto continue_14099a9ca;
                                            v168 = v167 >> 48;
                                            v169 = *(uint64_u *)&g_14a9b3da8;
                                            v170 = v167 == v169;
                                            *(uint64_u *)&g_14a9b3da8 = v170 ? (uint32_t)(v167 + 1) | ((v168 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v168 << 1)) << 48)) : v169;
                                            if (v167 != v169) {
                                                v167 = v170 ? v167 : v169;
                                            } else {
                                                v166 = v167 >> 32;
                                                break;
                                            }
                                        }
                                    }
                                    if ((uint8_t)v166 <= 63) break;
                                }
                                v171 = (uint8_t)v166;
                                v172 = v171 | 0x100;
                                v173 = (uint32_t)v158 | 0x100;
                                for (;;) {
                                    v174 = v8->f0x1e4_16;
                                    v175 = (uint16_t)v173 == v174;
                                    v8->f0x1e4_16 = v175 ? v172 : v174;
                                    v173 = v175 ? v173 : (v173 & 0xffffffffffff0000) | v174;
                                    if (v175) break;
                                    v172 = ((uint32_t)v173 & 0xffffff00) | v171;
                                }
                                v158 = v166;
                            } else {
                                for (; v158 == 255; v158 = v8->f0x1e4_16) {
                                }
                            }
                            v176 = (uint64_t)v158 * 24;
                            v177 = v176 + (uint64_t)g_14a9b3708;
                            v178 = (void *)g_14a9b3710 + v176;
                            v179 = *(uint32_u *)v177;
                            for (;;) {
                            continue_b106:
                                if ((v179 & 0x1ff0000) == 0) {
                                    v180 = *(uint32_u *)v177;
                                    v181 = v179 == v180;
                                    *(uint32_u *)v177 = v181 ? v179 + 1 : v180;
                                    if (v179 == v180) break;
                                    v179 = v181 ? (uint64_t)v179 : (uint64_t)v180;
                                } else {
                                    v182 = v179;
                                    v183 = *(uint32_u *)v177;
                                    v184 = v179 == v183;
                                    *(uint32_u *)v177 = v184 ? v179 + 256 : v183;
                                    if (v179 != v183) {
                                        v179 = v184 ? v182 : (uint64_t)v183;
                                        continue;
                                    }
                                    v185 = ((uint32_t)*(uint64_u *)v178 >> 7) & 0xffffff;
                                    v186 = *(uint64_u *)v178;
                                    v187 = v185;
                                    while (v187 != 0) {
                                        if (v186 < 4294967296) {
                                            pause();
                                            v186 = *(uint64_u *)v178;
                                        } else {
                                            v188 = *(uint64_u *)v178;
                                            v189 = v186 == v188;
                                            *(uint64_u *)v178 = v189 ? v186 + -4294967296 : v188;
                                            v190 = v189 ? v186 : v188;
                                            if (v186 == v190) {
                                                v179 = v182;
                                                goto continue_b106;
                                            }
                                            v186 = v190;
                                        }
                                        v187 = v187 - 1;
                                    }
                                    v191 = *(uint64_u *)v178;
                                    do {
                                        *(uint64_u *)local_68 = v191;
                                        for (; v191 <= 4294967295; v191 = *(uint64_u *)local_68) {
                                            if ((uint8_t)sub_140006180(v178, 1, local_68) != 0) {
                                                v179 = v182;
                                                goto continue_b106;
                                            }
                                        }
                                        v192 = *(uint64_u *)v178;
                                        v193 = v191 == v192;
                                        *(uint64_u *)v178 = v193 ? v191 + -4294967296 : v192;
                                        v191 = v193 ? v191 : v192;
                                    } while (*(uint64_u *)local_68 != (uint64_t)v191);
                                    v179 = v182;
                                }
                            }
                            a2 = *(ptr_u *)&local_68[16];
                            v194 = *(uint64_u *)&local_68[24] + ((uint64_t)((uint32_t)v158 >> 6) << 3);
                            *(uint64_u *)v194 = *(uint64_u *)v194 | ((uint64_t)1 << (v158 & 0x3f));
                        }
                    }
                }
            }
        }
    }
L_b122:
    a1->f0x98_32 = 0;
    if (a2 == NULL) {
        v195 = a1->f0x90_32;
        if (v195 == 0x1ffff) {
            return;
        }
        v196 = *(ptr_u *)&g_14abbe8c8;
        v197 = *(uint32_u *)(v196->f0x28_64 + ((uint64_t)(v195 & 0x1ffff) << 2));
        if ((~v197 & v196->f0x30_32) != 0) {
            return;
        }
        if ((v197 & 0x7fe0000) != (v195 & 0xfffe0000)) {
            return;
        }
        if (v196->f0x0_64 == 0) {
            return;
        }
        v198 = 0x1ffff;
    } else {
        a1->f0x98_32 = *(uint32_u *)&g_149dc55bc + *(uint32_u *)&g_14abbef40;
        v199 = a1->f0x90_32;
        if (v199 != 0x1ffff) {
            v200 = *(ptr_u *)&g_14abbe8c8;
            v201 = v199 & 0x1ffff;
            v202 = *(uint32_u *)(v200->f0x28_64 + ((uint64_t)v201 << 2));
            if ((~v202 & v200->f0x30_32) != 0) {
                v203 = 0;
            } else if ((v202 & 0x7fe0000) != (v199 & 0xfffe0000)) {
                v203 = 0;
            } else {
                v203 = v201 * v200->f0x8_32 + v200->f0x0_64;
            }
        } else {
            v203 = 0;
        }
        if (v203 == (uint64_t)a2) {
            return;
        }
        v204 = *(ptr_u *)&g_14abbe8c8;
        v205 = (uint32_t)(((uint64_t)a2 - v204->f0x0_64) / v204->f0x8_32) & 0x1ffff;
        v198 = (*(uint32_u *)(v204->f0x28_64 + ((uint64_t)v205 << 2)) & 0xfffe0000) | v205;
    }
    a1->f0x90_32 = v198;
    return;
}
