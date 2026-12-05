#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140430870.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/1401e7170.h"
#include "unsorted/1404e0560.h"
#include "unsorted/142058720.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e92640.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145451d80.h"
#include "unsorted/1455db8cc.h"

int32_t sub_140430870(struct s_140430870_0 *a1, uint8_t a2, uint8_t a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    void *r12;
    uint32_t v1, v4, v14, v27, v28, v35, v37, v39, v41, v43, v56, v57, v58, v60, v61, v68, v76, v77, v98,
        v99, v100, v102, v103, v108, v116, v117, v133, v168, v170, v208, v209, v220, v223, v224;
    uint64_t v2, v10, v11, v13, v19, v20, v21, v23, v24, v25, v31, v33, v34, v36, v50, v52, v53, v54,
        v55, v67, v81, v87, v88, v89, v90, v91, v94, v95, v96, v107, v121, v127, v128, v129, v130, v131,
        v136, v141, v143, v145, v147, v148, v151, v152, v154, v155, v156, v157, v159, v161, v162, v164,
        v167, v172, v174, v176, v178, v179, v183, v185, v187, v189, v190, v193, v194, v196, v197, v198,
        v199, v201, v203, v205, v207, v211, v213, v215, v217, v218, v219, v221;
    struct s_140430870_33 *v3;
    uint8_t v5, v7, v8, v17, v51, v74, v75, v80, v82, v93, v114, v115, v120, v122, v134, v135;
    struct s_140430870_36 *v6;
    uint16_t v9, v12, v15, v18, v29, v32, v78, v83, v85, v86, v118, v123, v125, v126;
    bool v16, v22, v26, v30, v38, v40, v45, v49, v59, v65, v69, v70, v73, v79, v84, v92, v101, v106, v109,
        v110, v113, v119, v124, v132, v138, v180;
    int64_t v42, v44, v46, v47, v48, v63, v64, v71, v72, v104, v105, v111, v112, v139, v181;
    void *v62, *v66, *v97, *v166, *v225;
    struct s_144e92640_0 *v137;
    int32_t v140, v142, v144, v146, v150, v153, v158, v160, v163, v165, v169, v171, v173, v175, v177,
        v182, v184, v186, v188, v192, v195, v200, v202, v204, v206, v210, v212, v214, v216;
    struct s_140430870_38 *v149;
    struct s_140430870_37 *v191;
    struct s_140430870_39 *v222;
    uint8_t local_63;
    uint8_t local_62;
    uint8_t local_61;
    uint8_t local_60[32];

    v1 = a1->f0x9c_32;
    v2 = (uint32_t)a4;
    v3 = (struct s_140430870_33 *)sub_144da10f0(v1);
    if (v3 == NULL) {
        r12 = NULL;
        return (uint64_t)r12;
    }
    local_62 = a3;
    local_63 = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v1;
    } else {
        sub_1455db994();
        v4 = a1->f0x9c_32;
    }
    v5 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v6 = (struct s_140430870_36 *)sub_144fa1860(v4);
    v7 = (v6 != NULL) & v5;
    if (v7 != 1) {
        v8 = v7;
    } else {
        v9 = v6->f0x20_16;
        v10 = (uint64_t)v9 & 0xff;
        if (v10 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v10 >> 6) << 3) + 5016) >> ((uint64_t)v9 & 0x3f)) & 1) {
            v11 = sub_144edb730(v6, 99);
            r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
            if ((uint8_t)v11 == 0) goto L_b60;
            return (uint64_t)r12;
        }
        v12 = ((uint32_t)v9 & 0xffffff00) + v10 + 256;
        v13 = v9;
        v14 = v9;
        for (;;) {
            v15 = v6->f0x20_16;
            v16 = (uint16_t)v13 == v15;
            v6->f0x20_16 = v16 ? v12 : v15;
            v13 = v16 ? v13 : (v13 & 0xffffffffffff0000) | v15;
            if (v16) break;
            v12 = (uint32_t)v13 + 256;
            v14 = v13;
        }
        *(ptr_u *)&local_60[24] = v3;
        local_61 = a4;
        *(ptr_u *)&local_60[16] = a1;
        *(uint8_t *)&local_60[15] = v7;
        if ((uint16_t)v14 > 255) {
            if ((uint8_t)v14 != 255) {
                v17 = v14;
            } else {
                do {
                    v18 = v6->f0x20_16;
                } while ((uint8_t)v18 == 255);
                v17 = v18;
            }
        } else {
            for (;;) {
            continue_1404309a6:
                v19 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v19 >> 32) == 64) continue;
                v20 = v19 >> 48;
                v21 = *(uint64_u *)&g_14a9b3da8;
                v22 = v19 == v21;
                *(uint64_u *)&g_14a9b3da8 = v22 ? (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48)) : v21;
                if (v22) {
                    v17 = v19 >> 32;
                } else {
                    v23 = v22 ? v19 : v21;
                    for (;;) {
                        if ((uint16_t)(v23 >> 32) == 64) goto continue_1404309a6;
                        v24 = v23 >> 48;
                        v25 = *(uint64_u *)&g_14a9b3da8;
                        v26 = v23 == v25;
                        *(uint64_u *)&g_14a9b3da8 = v26 ? (uint32_t)(v23 + 1) | ((v24 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v24 << 1)) << 48)) : v25;
                        if (v23 != v25) {
                            v23 = v26 ? v23 : v25;
                        } else {
                            v17 = v23 >> 32;
                            break;
                        }
                    }
                }
                if (v17 <= 63) break;
            }
            v27 = v17;
            v28 = v14 | 0x100;
            v29 = v6->f0x20_16;
            v30 = (uint16_t)v28 == v29;
            v6->f0x20_16 = v30 ? (uint16_t)(v27 | 0x100) : v29;
            v31 = v30 ? (uint64_t)v28 : ((uint64_t)v28 & 0xffffffffffff0000) | v29;
            while (!v30) {
                v32 = v6->f0x20_16;
                v30 = (uint16_t)v31 == v32;
                v6->f0x20_16 = v30 ? (uint16_t)(((uint32_t)v31 & 0xffffff00) | v27) : v32;
                v31 = v30 ? v31 : (v31 & 0xffffffffffff0000) | v32;
            }
        }
        v33 = (uint64_t)v17 * 24;
        v34 = v33 + (uint64_t)g_14a9b3708;
        r12 = (void *)g_14a9b3710 + v33;
        v35 = *(uint32_u *)v34;
        for (;;) {
            v36 = v35;
            if ((v35 & 0x1ff0000) == 0) {
                v37 = *(uint32_u *)v34;
                v38 = v35 == v37;
                *(uint32_u *)v34 = v38 ? v35 + 1 : v37;
                if (v35 == v37) break;
                v35 = v38 ? v36 : (uint64_t)v37;
            } else {
                v39 = *(uint32_u *)v34;
                v40 = v35 == v39;
                *(uint32_u *)v34 = v40 ? v35 + 256 : v39;
                if (v35 != v39) {
                    v35 = v40 ? v36 : (uint64_t)v39;
                    continue;
                }
                v41 = ((uint32_t)*(uint64_u *)r12 >> 7) & 0xffffff;
                v42 = *(uint64_u *)r12;
                v43 = v41;
                while (v43 != 0) {
                    if (v42 < 4294967296) {
                        pause();
                        v42 = *(uint64_u *)r12;
                    } else {
                        v44 = *(uint64_u *)r12;
                        v45 = v42 == v44;
                        *(uint64_u *)r12 = v45 ? v42 + -4294967296 : v44;
                        v46 = v45 ? v42 : v44;
                        if (v42 == v46) goto L_b40;
                        v42 = v46;
                    }
                    v43 = v43 - 1;
                }
                v47 = *(uint64_u *)r12;
                do {
                    *(uint64_u *)local_60 = v47;
                    for (; v47 <= 4294967295; v47 = *(uint64_u *)local_60) {
                        if ((uint8_t)sub_140006180(r12, 1, local_60) != 0) goto L_b40;
                    }
                    v48 = *(uint64_u *)r12;
                    v49 = v47 == v48;
                    *(uint64_u *)r12 = v49 ? v47 + -4294967296 : v48;
                    v47 = v49 ? v47 : v48;
                } while (*(uint64_u *)local_60 != (uint64_t)v47);
            L_b40:
                v35 = v36;
            }
        }
        v3 = *(ptr_u *)&local_60[24];
        v2 = ((uint64_t)local_60 & 0xffffffffffffff00) | local_61;
        a1 = *(ptr_u *)&local_60[16];
        v8 = *(uint8_t *)&local_60[15];
        v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v17 >> 6) << 3) + 5016;
        *(uint64_u *)v50 = *(uint64_u *)v50 | ((uint64_t)1 << (v17 & 0x3f));
    }
    if (v6 != NULL) {
        if ((uint8_t)sub_144edb730(v6, 99) != 0) {
            r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
            if (v8 == 0) {
                return (uint64_t)r12;
            }
            v51 = v6->f0x20_16;
            v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v51 >> 6) << 3) + 5016;
            *(uint64_u *)v52 = *(uint64_u *)v52 & rol64(0xfffffffffffffffe, v51 & 0x3f);
            v53 = (uint8_t)v6->f0x20_16;
            v54 = v53 * 24;
            v55 = v54 + (uint64_t)g_14a9b3708;
            v56 = *(uint32_u *)v55 - 1;
            *(uint32_u *)v55 = v56;
            if ((uint8_t)v56 == 0) {
                if ((v56 & 0xff0000) == 0) {
                    if ((v56 & 0xff00) != 0) {
                        v57 = *(uint32_u *)v55;
                        for (;;) {
                            v58 = *(uint32_u *)v55;
                            v59 = v57 == v58;
                            *(uint32_u *)v55 = v59 ? v57 & 0xffff00ff : v58;
                            v60 = v59 ? (uint64_t)v57 : (uint64_t)v58;
                            if (v57 != v58) {
                                v57 = v60;
                            } else {
                                break;
                            }
                        }
                        v61 = (v60 >> 8) & 0xff;
                        if (v61 != 0) {
                            v62 = (void *)g_14a9b3710 + v54;
                            v63 = *(uint64_u *)v62;
                            *(uint64_u *)local_60 = v63;
                            for (;;) {
                                if (v63 < 0) {
                                    if ((uint8_t)sub_1400062d0(v62, v61, local_60) != 0) break;
                                    v63 = *(uint64_u *)local_60;
                                } else {
                                    v64 = *(uint64_u *)v62;
                                    v65 = v63 == v64;
                                    *(uint64_u *)v62 = v65 ? v63 + ((uint64_t)v61 << 32) : (uint64_t)v64;
                                    v63 = v65 ? v63 : v64;
                                    if (*(uint64_u *)local_60 == (uint64_t)v63) break;
                                    *(uint64_u *)local_60 = v63;
                                }
                            }
                        }
                    }
                } else {
                    v66 = (void *)g_14a9b3718 + v54;
                    v67 = v56;
                    for (;;) {
                        if (((uint32_t)v67 & 0xff0000) == 0) break;
                        v68 = *(uint32_u *)v55;
                        v69 = (uint32_t)v67 == v68;
                        *(uint32_u *)v55 = v69 ? (uint32_t)(v67 - 0x10000) : v68;
                        v70 = (uint32_t)v67 != v68;
                        if (v70) {
                            v67 = v69 ? (uint64_t)(uint32_t)v67 : (uint64_t)v68;
                        } else {
                            v71 = *(uint64_u *)v66;
                            for (;;) {
                                *(uint64_u *)local_60 = v71;
                                for (;;) {
                                    if (v71 > -1) {
                                        v72 = *(uint64_u *)v66;
                                        v73 = v71 == v72;
                                        *(uint64_u *)v66 = v73 ? v71 + 4294967296 : v72;
                                        v71 = v73 ? v71 : v72;
                                        if (*(uint64_u *)local_60 == (uint64_t)v71) goto break_b195;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v66, 1, local_60) != 0) goto break_b195;
                                    v71 = *(uint64_u *)local_60;
                                }
                            }
                        }
                    break_b195:
                        if (!v70) break;
                    }
                }
            }
            v74 = v6->f0x21_8;
            v75 = v6->f0x20_8;
            v76 = (uint64_t)v74 - 1;
            v77 = ((uint32_t)v74 << 8) | v75;
            v78 = v6->f0x20_16;
            v79 = (uint16_t)v77 == v78;
            v6->f0x20_16 = v79 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v76 == 0) | v75) | ((uint32_t)(uint8_t)v76 << 8)) : v78;
            if (v79) {
                v80 = v76;
            } else {
                v81 = v79 ? (uint64_t)v77 : ((uint64_t)v77 & 0xffffffffffff0000) | v78;
                for (;;) {
                    v82 = (uint8_t)(v81 >> 8) - 1;
                    v83 = v6->f0x20_16;
                    v84 = (uint16_t)v81 == v83;
                    v6->f0x20_16 = v84 ? (uint16_t)(((uint8_t)(v81 >> 8) == 1 ? 255 : (uint32_t)v81 & 0xff) | ((uint32_t)v82 << 8)) : v83;
                    if ((uint16_t)v81 != v83) {
                        v81 = v84 ? v81 : (v81 & 0xffffffffffff0000) | v83;
                    } else {
                        v80 = v82;
                        break;
                    }
                }
            }
            if (v80 != 0) {
                return (uint64_t)r12;
            }
            v85 = *(uint16_u *)&g_14a9b3dac;
            v86 = *(uint16_u *)&g_14a9b3dae;
            v87 = *(uint32_u *)&g_14a9b3da8;
            do {
                v88 = v85;
                *(uint16_u *)(g_14a9b3d20 + (v53 << 1)) = v85;
                v89 = (uint32_t)v87;
                v90 = (v88 << 32) | ((uint64_t)v86 << 48) | v89;
                v91 = *(uint64_u *)&g_14a9b3da8;
                v92 = v90 == v91;
                *(uint64_u *)&g_14a9b3da8 = v92 ? (v88 << 48) | (v53 << 32) | v89 : v91;
                v87 = v92 ? v90 : v91;
                v85 = v87 >> 32;
                v86 = v87 >> 48;
            } while (v90 != v91);
            return (uint64_t)r12;
        }
        if (v8 != 0) {
            *(ptr_u *)&local_60[16] = a1;
            local_61 = v2;
            v93 = v6->f0x20_16;
            v94 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v93 >> 6) << 3) + 5016;
            *(uint64_u *)v94 = *(uint64_u *)v94 & rol64(0xfffffffffffffffe, v93 & 0x3f);
            v95 = (uint8_t)v6->f0x20_16;
            v96 = v95 * 24;
            v97 = (void *)g_14a9b3708 + v96;
            v98 = *(uint32_u *)v97 - 1;
            *(uint32_u *)v97 = v98;
            if ((uint8_t)v98 == 0) {
                if ((v98 & 0xff0000) == 0) {
                    if ((v98 & 0xff00) == 0) {
                        r12 = v97;
                    } else {
                        v99 = *(uint32_u *)v97;
                        for (;;) {
                            v100 = *(uint32_u *)v97;
                            v101 = v99 == v100;
                            *(uint32_u *)v97 = v101 ? v99 & 0xffff00ff : v100;
                            v102 = v101 ? (uint64_t)v99 : (uint64_t)v100;
                            if (v99 != v100) {
                                v99 = v102;
                            } else {
                                break;
                            }
                        }
                        v103 = (v102 >> 8) & 0xff;
                        if (v103 == 0) {
                            r12 = v97;
                        } else {
                            r12 = (void *)g_14a9b3710 + v96;
                            v104 = *(uint64_u *)r12;
                            *(uint64_u *)local_60 = v104;
                            for (;;) {
                                if (v104 < 0) {
                                    if ((uint8_t)sub_1400062d0(r12, v103, local_60) != 0) {
                                        v2 = (uint64_t)local_60;
                                        break;
                                    }
                                    v104 = *(uint64_u *)local_60;
                                } else {
                                    v105 = *(uint64_u *)r12;
                                    v106 = v104 == v105;
                                    *(uint64_u *)r12 = v106 ? v104 + ((uint64_t)v103 << 32) : (uint64_t)v105;
                                    v104 = v106 ? v104 : v105;
                                    if (*(uint64_u *)local_60 == (uint64_t)v104) {
                                        v2 = (uint64_t)local_60;
                                        break;
                                    }
                                    *(uint64_u *)local_60 = v104;
                                }
                            }
                        }
                    }
                } else {
                    v2 = v96 + (uint64_t)g_14a9b3718;
                    v107 = v98;
                    for (;;) {
                        if (((uint32_t)v107 & 0xff0000) == 0) {
                            r12 = v97;
                            break;
                        }
                        v108 = *(uint32_u *)v97;
                        v109 = (uint32_t)v107 == v108;
                        *(uint32_u *)v97 = v109 ? (uint32_t)(v107 - 0x10000) : v108;
                        v110 = (uint32_t)v107 != v108;
                        if (v110) {
                            v107 = v109 ? (uint64_t)(uint32_t)v107 : (uint64_t)v108;
                        } else {
                            v111 = *(uint64_u *)v2;
                            for (;;) {
                                *(uint64_u *)local_60 = v111;
                                for (;;) {
                                    if (v111 > -1) {
                                        v112 = *(uint64_u *)v2;
                                        v113 = v111 == v112;
                                        *(uint64_u *)v2 = v113 ? v111 + 4294967296 : v112;
                                        v111 = v113 ? v111 : v112;
                                        if (*(uint64_u *)local_60 == (uint64_t)v111) goto break_b209;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v2, 1, local_60) != 0) goto break_b209;
                                    v111 = *(uint64_u *)local_60;
                                }
                            }
                        }
                    break_b209:
                        if (!v110) {
                            r12 = v97;
                            break;
                        }
                    }
                }
            }
            v114 = v6->f0x21_8;
            v115 = v6->f0x20_8;
            v116 = (uint64_t)v114 - 1;
            v117 = ((uint32_t)v114 << 8) | v115;
            v118 = v6->f0x20_16;
            v119 = (uint16_t)v117 == v118;
            v6->f0x20_16 = v119 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v116 == 0) | v115) | ((uint32_t)(uint8_t)v116 << 8)) : v118;
            if (v119) {
                v120 = v116;
            } else {
                v121 = v119 ? (uint64_t)v117 : ((uint64_t)v117 & 0xffffffffffff0000) | v118;
                for (;;) {
                    v122 = (uint8_t)(v121 >> 8) - 1;
                    v123 = v6->f0x20_16;
                    v124 = (uint16_t)v121 == v123;
                    v6->f0x20_16 = v124 ? (uint16_t)(((uint8_t)(v121 >> 8) == 1 ? 255 : (uint32_t)v121 & 0xff) | ((uint32_t)v122 << 8)) : v123;
                    if ((uint16_t)v121 != v123) {
                        v121 = v124 ? v121 : (v121 & 0xffffffffffff0000) | v123;
                    } else {
                        v120 = v122;
                        break;
                    }
                }
            }
            v2 = (v2 & 0xffffffffffffff00) | local_61;
            a1 = *(ptr_u *)&local_60[16];
            if (v120 == 0) {
                v125 = *(uint16_u *)&g_14a9b3dac;
                v126 = *(uint16_u *)&g_14a9b3dae;
                v127 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v128 = v125;
                    *(uint16_u *)(g_14a9b3d20 + (v95 << 1)) = v125;
                    v129 = (uint32_t)v127;
                    v130 = (v128 << 32) | ((uint64_t)v126 << 48) | v129;
                    v131 = *(uint64_u *)&g_14a9b3da8;
                    v132 = v130 == v131;
                    *(uint64_u *)&g_14a9b3da8 = v132 ? (v128 << 48) | (v95 << 32) | v129 : v131;
                    v127 = v132 ? v130 : v131;
                    v125 = v127 >> 32;
                    v126 = v127 >> 48;
                } while (v130 != v131);
            }
        }
    }
L_b60:
    v133 = a1->f0x9c_32;
    v134 = a6;
    v135 = a5;
    v136 = sub_144e72540(v133);
    if (v135 == 0) {
        v137 = (void *)v3 + 848;
        if ((uint8_t)v136 == 0) {
            v138 = (uint8_t)v2 == 0;
            if (v138) {
                v139 = v3->f0x3c0_64;
                if (((uint64_t)v139 >> 14) & 1) {
                    v140 = v3->f0x3b8_32;
                    if (v140 >= 1) {
                        v141 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)((void *)v137 + (v141 << 2) + 2) << 16 == 0x18e0000) goto L_1404310aa;
                            v141 = v141 + 1;
                        } while ((uint64_t)v140 != v141);
                    }
                }
                if (((uint64_t)v139 >> 21) & 1) {
                    v142 = v3->f0x3b8_32;
                    if (v142 >= 1) {
                        v143 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)((void *)v137 + (v143 << 2) + 2) << 16 == 0x1550000) goto L_1404310aa;
                            v143 = v143 + 1;
                        } while ((uint64_t)v142 != v143);
                    }
                }
                if (((uint64_t)v139 >> 22) & 1) {
                    v144 = v3->f0x3b8_32;
                    if (v144 >= 1) {
                        v145 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)((void *)v137 + (v145 << 2) + 2) << 16 == 0x1560000) goto L_1404310aa;
                            v145 = v145 + 1;
                        } while ((uint64_t)v144 != v145);
                    }
                }
                if (!(((uint64_t)v139 >> 27) & 1)) goto L_b242;
                v146 = v3->f0x3b8_32;
                if (v146 < 1) goto L_b242;
                v147 = 0;
                while ((uint32_t)*(uint16_u *)((void *)v137 + (v147 << 2) + 2) << 16 != 0x19b0000) {
                    v147 = v147 + 1;
                    if ((uint64_t)v146 == v147) goto L_b178;
                }
            } else if ((uint32_t)sub_144e92640(v137, 398) == -1) {
                if ((uint32_t)sub_144e92640(v137, 341) == -1) {
                    if ((uint32_t)sub_144e92640(v137, 342) == -1) {
                        if ((uint32_t)sub_144e92640(v137, 411) == -1) goto L_b178;
                    }
                }
            }
        L_1404310aa:
            r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
            if (v134 == 0) {
                return (uint64_t)r12;
            }
            v148 = sub_144edb7b0(v133);
            if (v148 == 0) {
                return (uint64_t)r12;
            }
            v149 = (struct s_140430870_38 *)sub_145451d80(v148);
            if (v149 == NULL) {
                return (uint64_t)r12;
            }
            if ((v149->f0x3a_8 & 1) == 0) {
                return (uint64_t)r12;
            }
        L_b178:
            if (!v138) {
                if ((uint32_t)sub_144e92640(v137, 191) != -1) goto L_b266;
                if (local_62 != 0) goto L_b245;
                if (local_63 != 0) goto L_b321;
                goto L_b332;
            }
            v139 = v3->f0x3c0_64;
        L_b242:
            if (v139 < 0) {
                v150 = v3->f0x3b8_32;
                if (v150 >= 1) {
                    v151 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)((void *)v137 + (v151 << 2) + 2) << 16 != 0xbf0000) goto continue_1404316cf;
                        if (!v138) goto L_b266;
                        if ((int16_t)v139 >= 0) {
                            if (local_62 == 0) goto L_1404319a1;
                            goto L_140431949;
                        }
                        v152 = 0;
                        for (;;) {
                            if ((uint32_t)*(uint16_u *)((void *)v137 + (v152 << 2) + 2) << 16 == 0xcf0000) {
                                r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                                return (uint64_t)r12;
                            }
                            v152 = v152 + 1;
                            if ((uint64_t)v150 == v152) goto break_140431678;
                        }
                    continue_1404316cf:
                        v151 = v151 + 1;
                    } while ((uint64_t)v150 != v151);
                }
            }
        break_140431678:
            if (local_62 != 0) {
                if (v138) {
                L_140431949:
                    if (((uint64_t)v139 >> 18) & 1) {
                        v153 = v3->f0x3b8_32;
                        if (v153 >= 1) {
                            v154 = 0;
                            for (;;) {
                                if ((uint32_t)*(uint16_u *)((void *)v137 + (v154 << 2) + 2) << 16 == 0x1520000) {
                                    r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                                    return (uint64_t)r12;
                                }
                                v154 = v154 + 1;
                                if ((uint64_t)v153 == v154) goto L_b319;
                            }
                        }
                    }
                L_1404319a1:
                    if (local_63 != 0) goto L_b326;
                    goto L_b336;
                L_b266:
                    v155 = sub_144e92640(v137, 207);
                    r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                    if ((uint32_t)v155 != -1) {
                        return (uint64_t)r12;
                    }
                    if (local_62 == 0) goto L_b319;
                }
            L_b245:
                v156 = sub_144e92640(v137, 338);
                r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                if ((uint32_t)v156 != -1) {
                    return (uint64_t)r12;
                }
            }
        L_b319:
            if (local_63 != 0) {
                if (v138) {
                    v139 = v3->f0x3c0_64;
                    goto L_b326;
                }
            L_b321:
                v157 = sub_144e92640(v137, 76);
                r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                if ((uint32_t)v157 != -1) {
                    return (uint64_t)r12;
                }
                goto L_b332;
            L_b326:
                if (!(((uint64_t)v139 >> 12) & 1)) goto L_b336;
                v158 = v3->f0x3b8_32;
                if (v158 < 1) goto L_b336;
                v159 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v137 + (v159 << 2) + 2) << 16 == 0x4c0000) {
                        r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                        return (uint64_t)r12;
                    }
                    v159 = v159 + 1;
                } while ((uint64_t)v158 != v159);
            }
            if (v138) {
                v139 = v3->f0x3c0_64;
                goto L_b336;
            }
        L_b332:
            if ((uint32_t)sub_144e92640(v137, 137) == -1) goto L_b342;
            goto L_b333;
        L_b336:
            if (((uint64_t)v139 >> 9) & 1) {
                v160 = v3->f0x3b8_32;
                if (v160 < 1) goto L_b357;
                v161 = 0;
                while ((uint32_t)*(uint16_u *)((void *)v137 + (v161 << 2) + 2) << 16 != 0x890000) {
                    v161 = v161 + 1;
                    if ((uint64_t)v160 == v161) goto L_b341;
                }
            L_b333:
                v162 = sub_142058720(v133, 0);
                r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                if ((uint8_t)v162 != 0) {
                    return (uint64_t)r12;
                }
            L_b341:
                if (v138) {
                    v139 = v3->f0x3c0_64;
                    goto L_b357;
                }
            L_b342:
                if ((uint32_t)sub_144e92640(v137, 231) != -1) goto L_b343;
                r12 = NULL;
                return (uint64_t)r12;
            }
        L_b357:
            if (!(((uint64_t)v139 >> 39) & 1)) {
                r12 = NULL;
                return (uint64_t)r12;
            }
            v163 = v3->f0x3b8_32;
            if (v163 < 1) {
                r12 = NULL;
                return (uint64_t)r12;
            }
            v164 = 0;
            while ((uint32_t)*(uint16_u *)((void *)v137 + (v164 << 2) + 2) << 16 != 0xe70000) {
                v164 = v164 + 1;
                if ((uint64_t)v163 == v164) {
                    r12 = NULL;
                    return (uint64_t)r12;
                }
            }
        L_b343:
            v165 = v3->f0x1a4_32;
            if (v165 < 1) {
                r12 = NULL;
                return (uint64_t)r12;
            }
            v166 = (void *)v3 + 424;
            v167 = v165;
            for (;;) {
                v168 = *(uint32_u *)(v166 + 4);
                if ((v168 & 0x7fffffff) == 0x6f175677) {
                    v169 = v168;
                    goto L_b348;
                }
                if (v167 == 1) {
                    r12 = NULL;
                    return (uint64_t)r12;
                }
                v166 = v166 + 16;
                v167 = v167 - 1;
            }
        }
        if ((uint8_t)v2 == 0) {
            v170 = v3->f0x3c0_64;
            if (((uint8_t)v170 & 8) != 0) {
                v171 = v3->f0x3b8_32;
                if (v171 >= 1) {
                    v172 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)((void *)v137 + (v172 << 2) + 2) << 16 == 0x1830000) {
                            r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                            return (uint64_t)r12;
                        }
                        v172 = v172 + 1;
                    } while ((uint64_t)v171 != v172);
                }
            }
            if ((v170 >> 21) & 1) {
                v173 = v3->f0x3b8_32;
                if (v173 >= 1) {
                    v174 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)((void *)v137 + (v174 << 2) + 2) << 16 == 0x1550000) {
                            r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                            return (uint64_t)r12;
                        }
                        v174 = v174 + 1;
                    } while ((uint64_t)v173 != v174);
                }
            }
            if (((uint8_t)v170 & 4) != 0) {
                v175 = v3->f0x3b8_32;
                if (v175 >= 1) {
                    v176 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)((void *)v137 + (v176 << 2) + 2) << 16 == 0x1820000) {
                            r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                            return (uint64_t)r12;
                        }
                        v176 = v176 + 1;
                    } while ((uint64_t)v175 != v176);
                }
            }
            if (!((v170 >> 12) & 1)) {
                r12 = NULL;
                return (uint64_t)r12;
            }
            v177 = v3->f0x3b8_32;
            if (v177 < 1) {
                r12 = NULL;
                return (uint64_t)r12;
            }
            v178 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v137 + (v178 << 2) + 2) << 16 == 0x8c0000) break;
                v178 = v178 + 1;
                if ((uint64_t)v177 == v178) {
                    r12 = NULL;
                    return (uint64_t)r12;
                }
            }
            if (!((v170 >> 19) & 1)) {
                r12 = NULL;
                return (uint64_t)r12;
            }
            v179 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v137 + (v179 << 2) + 2) << 16 == 0x1930000) {
                    r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                    return (uint64_t)r12;
                }
                v179 = v179 + 1;
            } while ((uint64_t)v177 != v179);
            r12 = NULL;
            return (uint64_t)r12;
        }
    } else {
        v137 = (void *)v3 + 288;
        if ((uint8_t)v136 == 0) {
            v180 = (uint8_t)v2 == 0;
            if (v180) {
                v181 = v3->f0x190_64;
                if (((uint64_t)v181 >> 14) & 1) {
                    v182 = v3->f0x188_32;
                    if (v182 >= 1) {
                        v183 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)((void *)v137 + (v183 << 2) + 2) << 16 == 0x18e0000) goto L_140431018;
                            v183 = v183 + 1;
                        } while ((uint64_t)v182 != v183);
                    }
                }
                if (((uint64_t)v181 >> 21) & 1) {
                    v184 = v3->f0x188_32;
                    if (v184 >= 1) {
                        v185 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)((void *)v137 + (v185 << 2) + 2) << 16 == 0x1550000) goto L_140431018;
                            v185 = v185 + 1;
                        } while ((uint64_t)v184 != v185);
                    }
                }
                if (((uint64_t)v181 >> 22) & 1) {
                    v186 = v3->f0x188_32;
                    if (v186 >= 1) {
                        v187 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)((void *)v137 + (v187 << 2) + 2) << 16 == 0x1560000) goto L_140431018;
                            v187 = v187 + 1;
                        } while ((uint64_t)v186 != v187);
                    }
                }
                if (!(((uint64_t)v181 >> 27) & 1)) goto L_b232;
                v188 = v3->f0x188_32;
                if (v188 < 1) goto L_b232;
                v189 = 0;
                while ((uint32_t)*(uint16_u *)((void *)v137 + (v189 << 2) + 2) << 16 != 0x19b0000) {
                    v189 = v189 + 1;
                    if ((uint64_t)v188 == v189) goto L_b153;
                }
            } else if ((uint32_t)sub_144e92640(v137, 398) == -1) {
                if ((uint32_t)sub_144e92640(v137, 341) == -1) {
                    if ((uint32_t)sub_144e92640(v137, 342) == -1) {
                        if ((uint32_t)sub_144e92640(v137, 411) == -1) goto L_b153;
                    }
                }
            }
        L_140431018:
            r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
            if (v134 == 0) {
                return (uint64_t)r12;
            }
            v190 = sub_144edb7b0(v133);
            if (v190 == 0) {
                return (uint64_t)r12;
            }
            v191 = (struct s_140430870_37 *)sub_145451d80(v190);
            if (v191 == NULL) {
                return (uint64_t)r12;
            }
            if ((v191->f0x3a_8 & 1) == 0) {
                return (uint64_t)r12;
            }
        L_b153:
            if (!v180) {
                if ((uint32_t)sub_144e92640(v137, 191) != -1) goto L_b262;
                if (local_62 != 0) goto L_b235;
                if (local_63 != 0) goto L_b278;
                goto L_b289;
            }
            v181 = v3->f0x190_64;
        L_b232:
            if (v181 < 0) {
                v192 = v3->f0x188_32;
                if (v192 >= 1) {
                    v193 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)((void *)v137 + (v193 << 2) + 2) << 16 != 0xbf0000) goto continue_140431662;
                        if (!v180) goto L_b262;
                        if ((int16_t)v181 >= 0) {
                            if (local_62 == 0) goto L_1404317fa;
                            goto L_1404317a2;
                        }
                        v194 = 0;
                        for (;;) {
                            if ((uint32_t)*(uint16_u *)((void *)v137 + (v194 << 2) + 2) << 16 == 0xcf0000) {
                                r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                                return (uint64_t)r12;
                            }
                            v194 = v194 + 1;
                            if ((uint64_t)v192 == v194) goto break_14043160b;
                        }
                    continue_140431662:
                        v193 = v193 + 1;
                    } while ((uint64_t)v192 != v193);
                }
            }
        break_14043160b:
            if (local_62 != 0) {
                if (v180) {
                L_1404317a2:
                    if (((uint64_t)v181 >> 18) & 1) {
                        v195 = v3->f0x188_32;
                        if (v195 >= 1) {
                            v196 = 0;
                            for (;;) {
                                if ((uint32_t)*(uint16_u *)((void *)v137 + (v196 << 2) + 2) << 16 == 0x1520000) {
                                    r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                                    return (uint64_t)r12;
                                }
                                v196 = v196 + 1;
                                if ((uint64_t)v195 == v196) goto L_b276;
                            }
                        }
                    }
                L_1404317fa:
                    if (local_63 != 0) goto L_b283;
                    goto L_b293;
                L_b262:
                    v197 = sub_144e92640(v137, 207);
                    r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                    if ((uint32_t)v197 != -1) {
                        return (uint64_t)r12;
                    }
                    if (local_62 == 0) goto L_b276;
                }
            L_b235:
                v198 = sub_144e92640(v137, 338);
                r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                if ((uint32_t)v198 != -1) {
                    return (uint64_t)r12;
                }
            }
        L_b276:
            if (local_63 != 0) {
                if (v180) {
                    v181 = v3->f0x190_64;
                    goto L_b283;
                }
            L_b278:
                v199 = sub_144e92640(v137, 76);
                r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                if ((uint32_t)v199 != -1) {
                    return (uint64_t)r12;
                }
                goto L_b289;
            L_b283:
                if (!(((uint64_t)v181 >> 12) & 1)) goto L_b293;
                v200 = v3->f0x188_32;
                if (v200 < 1) goto L_b293;
                v201 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v137 + (v201 << 2) + 2) << 16 == 0x4c0000) {
                        r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                        return (uint64_t)r12;
                    }
                    v201 = v201 + 1;
                } while ((uint64_t)v200 != v201);
            }
            if (v180) {
                v181 = v3->f0x190_64;
                goto L_b293;
            }
        L_b289:
            if ((uint32_t)sub_144e92640(v137, 137) == -1) goto L_b299;
            goto L_b290;
        L_b293:
            if (((uint64_t)v181 >> 9) & 1) {
                v202 = v3->f0x188_32;
                if (v202 < 1) goto L_b306;
                v203 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)((void *)v137 + (v203 << 2) + 2) << 16 == 0x890000) break;
                    v203 = v203 + 1;
                    if ((uint64_t)v202 == v203) goto L_b298;
                }
            L_b290:
                r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                if ((uint8_t)sub_142058720(v133, 1) != 0) {
                    return (uint64_t)r12;
                }
            L_b298:
                if (v180) {
                    v181 = v3->f0x190_64;
                    goto L_b306;
                }
            L_b299:
                if ((uint32_t)sub_144e92640(v137, 231) != -1) goto L_b300;
                r12 = NULL;
                return (uint64_t)r12;
            }
        L_b306:
            if (!(((uint64_t)v181 >> 39) & 1)) {
                r12 = NULL;
                return (uint64_t)r12;
            }
            v204 = v3->f0x188_32;
            if (v204 < 1) {
                r12 = NULL;
                return (uint64_t)r12;
            }
            v205 = 0;
            while ((uint32_t)*(uint16_u *)((void *)v137 + (v205 << 2) + 2) << 16 != 0xe70000) {
                v205 = v205 + 1;
                if ((uint64_t)v204 == v205) {
                    r12 = NULL;
                    return (uint64_t)r12;
                }
            }
        L_b300:
            v206 = v3->f0x1a4_32;
            if (v206 < 1) {
                r12 = NULL;
                return (uint64_t)r12;
            }
            v166 = (void *)v3 + 424;
            v207 = v206;
            for (;;) {
                v208 = *(uint32_u *)(v166 + 4);
                if ((v208 & 0x7fffffff) == 0x6f175677) {
                    v169 = v208;
                    goto L_b348;
                }
                if (v207 == 1) {
                    r12 = NULL;
                    return (uint64_t)r12;
                }
                v166 = v166 + 16;
                v207 = v207 - 1;
            }
        }
        if ((uint8_t)v2 == 0) {
            v209 = v3->f0x190_64;
            if (((uint8_t)v209 & 8) != 0) {
                v210 = v3->f0x188_32;
                if (v210 >= 1) {
                    v211 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)((void *)v137 + (v211 << 2) + 2) << 16 == 0x1830000) {
                            r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                            return (uint64_t)r12;
                        }
                        v211 = v211 + 1;
                    } while ((uint64_t)v210 != v211);
                }
            }
            if ((v209 >> 21) & 1) {
                v212 = v3->f0x188_32;
                if (v212 >= 1) {
                    v213 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)((void *)v137 + (v213 << 2) + 2) << 16 == 0x1550000) {
                            r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                            return (uint64_t)r12;
                        }
                        v213 = v213 + 1;
                    } while ((uint64_t)v212 != v213);
                }
            }
            if (((uint8_t)v209 & 4) != 0) {
                v214 = v3->f0x188_32;
                if (v214 >= 1) {
                    v215 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)((void *)v137 + (v215 << 2) + 2) << 16 == 0x1820000) {
                            r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                            return (uint64_t)r12;
                        }
                        v215 = v215 + 1;
                    } while ((uint64_t)v214 != v215);
                }
            }
            if (!((v209 >> 12) & 1)) {
                r12 = NULL;
                return (uint64_t)r12;
            }
            v216 = v3->f0x188_32;
            if (v216 < 1) {
                r12 = NULL;
                return (uint64_t)r12;
            }
            v217 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v137 + (v217 << 2) + 2) << 16 == 0x8c0000) break;
                v217 = v217 + 1;
                if ((uint64_t)v216 == v217) {
                    r12 = NULL;
                    return (uint64_t)r12;
                }
            }
            if (!((v209 >> 19) & 1)) {
                r12 = NULL;
                return (uint64_t)r12;
            }
            v218 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v137 + (v218 << 2) + 2) << 16 == 0x1930000) {
                    r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                    return (uint64_t)r12;
                }
                v218 = v218 + 1;
            } while ((uint64_t)v216 != v218);
            r12 = NULL;
            return (uint64_t)r12;
        }
    }
    v219 = sub_144e92640(v137, 387);
    r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
    if ((uint32_t)v219 != -1) {
        return (uint64_t)r12;
    }
    if ((uint32_t)sub_144e92640(v137, 341) != -1) {
        return (uint64_t)r12;
    }
    if ((uint32_t)sub_144e92640(v137, 386) != -1) {
        return (uint64_t)r12;
    }
    if ((uint32_t)sub_144e92640(v137, 140) != -1) {
        if ((uint32_t)sub_144e92640(v137, 403) != -1) {
            return (uint64_t)r12;
        }
    }
    r12 = NULL;
    return (uint64_t)r12;
L_b348:
    if (v169 < 0) {
        r12 = NULL;
        return (uint64_t)r12;
    }
    v220 = *(uint32_u *)(v166 + 8);
    v221 = (uint64_t)v220 & 0x1ffff;
    if (v221 == 0x1ffff) {
        r12 = NULL;
        return (uint64_t)r12;
    }
    v222 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v220 >> 17) & 0x1f) << 3));
    if (v222 == NULL) {
        r12 = NULL;
        return (uint64_t)r12;
    }
    v223 = *(uint32_u *)(v222->f0x28_64 + (v221 << 2));
    if (((v223 >> 17) & 0x3ff) != v220 >> 22 || (v224 = v222->f0x30_32, (v223 & v224) != v224)) {
        r12 = NULL;
        return (uint64_t)r12;
    }
    v225 = (void *)v222->f0x0_64;
    if (v225 == NULL) {
        r12 = NULL;
        return (uint64_t)r12;
    }
    if (*(uint8_t *)(v225 + (uint32_t)v221 * v222->f0x8_32 + 48) != 3) {
        r12 = NULL;
        return (uint64_t)r12;
    }
    r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
    return (uint64_t)r12;
}
