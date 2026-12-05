#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14116a9e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140674c70.h"
#include "unsorted/140c9e160.h"
#include "unsorted/141169ae0.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/141a5ce40.h"
#include "unsorted/142dca5a0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/1455db8cc.h"

void sub_14116a9e0(struct s_14116a9e0_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v6, v10, v19, v20, v21, v23, v24, v31, v39, v40, v58, v70, v75, v83, v84, v99,
        v100, v102, v103, v104, v106, v107, v114, v122, v123, v142, v154, v159, v167, v168, v172, v174,
        v176, v184, v186, v188;
    uint64_t v2, v11, v12, v13, v15, v16, v17, v18, v30, v44, v50, v51, v52, v53, v54, v63, v66, v67,
        v68, v71, v72, v73, v77, v80, v81, v87, v92, v96, v97, v98, v113, v127, v134, v135, v136, v137,
        v138, v147, v150, v151, v152, v155, v156, v157, v161, v164, v165, v170, v171, v183;
    struct s_14116a9e0_33 *v4;
    uint8_t v7, v37, v38, v43, v45, v56, v57, v61, v62, v91, v120, v121, v126, v128, v131, v140, v141,
        v145, v146;
    struct s_14116a9e0_36 *v8;
    uint16_t v9, v41, v46, v48, v49, v59, v64, v76, v78, v124, v129, v132, v133, v143, v148, v160, v162;
    struct s_14116a9e0_35 *v14, *v86;
    bool v22, v28, v32, v33, v36, v42, v47, v55, v60, v65, v69, v74, v79, v85, v101, v105, v111, v115,
        v116, v119, v125, v130, v139, v144, v149, v153, v158, v163, v169, v173, v178, v182, v185, v190,
        v194;
    void *v25, *v29, *v82, *v88, *v89, *v90, *v93, *v94, *v95, *v108, *v112, *v166;
    int64_t v26, v27, v34, v35, v109, v110, v117, v118, v175, v177, v179, v180, v181, v187, v189, v191,
        v192, v193;
    uint8_t local_78[48];
    uint32_t local_44;

    v1 = a1->f0x18_32;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((uint8_t)((v1 & 0x10) >> 4) != a2) {
        a1->f0x18_32 = (v1 & 0xffffffef) | ((uint32_t)a2 << 4);
        if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
            ((fn_t)a1->f0x38_64)((void *)a1 + 32, 4);
        }
        if (v2 == 0) {
            v3 = 0x1ffff;
        } else {
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        }
        local_44 = v3;
        *(ptr_u *)local_78 = &local_44;
        *(ptr_u *)&local_78[8] = (void *)sub_142dca5a0;
        *(ptr_u *)&local_78[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_78);
    }
    if (a2 == 0) {
        sub_141169cc0(a1, 0, 0);
        sub_140c9e160(a1, 0, 0);
        a1->f0x130_32 = 0;
        a1->f0x13c_32 = 0xffffffff;
    } else {
        sub_141169bc0(a1, 0, 0);
        v6 = a1->f0x18_32;
        if ((v6 >> 8) & 1) {
            a1->f0x18_32 = v6 & 0xfffffeff;
            if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
                ((fn_t)a1->f0x38_64)((void *)a1 + 32, 8);
            }
        }
        if (((uint8_t)v1 & 0x10) != 0) {
            return;
        }
        a1->f0x130_32 = *(uint32_u *)&g_14abbef40;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v8 = (struct s_14116a9e0_36 *)sub_144f3aef0(*(uint32_u *)(v2 + 156));
        if (v8 != NULL && v7 != 0) {
            v9 = v8->f0xab4_16;
            v10 = (v2 & 0xffffffffffffff00) | 1;
            v11 = (uint64_t)v9 & 0xff;
            if (v11 != 255) {
                v12 = (uint64_t)((uint32_t)v11 >> 6) << 3;
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v12 + 5008) >> ((uint64_t)v9 & 0x3f)) & 1) {
                    sub_141a5ce40((void *)v8 + 1232, 41);
                    return;
                }
                v13 = (uint64_t)1 << ((uint8_t)v9 & 0x3f);
                v14 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v15 = *(uint64_u *)((void *)v14 + v12 + 5016);
                if ((v15 & v13) != 0) {
                    *(uint64_u *)((void *)v14 + 5016 + v12) = ~v13 & v15;
                    v16 = (uint8_t)v8->f0xab4_16;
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
                                    *(uint64_u *)local_78 = v26;
                                    for (;;) {
                                        if (v26 < 0) {
                                            if ((uint8_t)sub_1400062d0(v25, v24, local_78) != 0) break;
                                            v26 = *(uint64_u *)local_78;
                                        } else {
                                            v27 = *(uint64_u *)v25;
                                            v28 = v26 == v27;
                                            *(uint64_u *)v25 = v28 ? v26 + ((uint64_t)v24 << 32) : (uint64_t)v27;
                                            v26 = v28 ? v26 : v27;
                                            if (*(uint64_u *)local_78 == (uint64_t)v26) break;
                                            *(uint64_u *)local_78 = v26;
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
                                        *(uint64_u *)local_78 = v34;
                                        for (;;) {
                                            if (v34 > -1) {
                                                v35 = *(uint64_u *)v29;
                                                v36 = v34 == v35;
                                                *(uint64_u *)v29 = v36 ? v34 + 4294967296 : v35;
                                                v34 = v36 ? v34 : v35;
                                                if (*(uint64_u *)local_78 == (uint64_t)v34) goto break_b143;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v29, 1, local_78) != 0) goto break_b143;
                                            v34 = *(uint64_u *)local_78;
                                        }
                                    }
                                }
                            break_b143:
                                if (!v33) break;
                            }
                        }
                    }
                    v37 = v8->f0xab5_8;
                    v38 = v8->f0xab4_8;
                    v39 = (uint64_t)v37 - 1;
                    v40 = ((uint32_t)v37 << 8) | v38;
                    v41 = v8->f0xab4_16;
                    v42 = (uint16_t)v40 == v41;
                    v8->f0xab4_16 = v42 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v39 == 0) | v38) | ((uint32_t)(uint8_t)v39 << 8)) : v41;
                    if (v42) {
                        v43 = v39;
                    } else {
                        v44 = v42 ? (uint64_t)v40 : ((uint64_t)v40 & 0xffffffffffff0000) | v41;
                        for (;;) {
                            v45 = (uint8_t)(v44 >> 8) - 1;
                            v46 = v8->f0xab4_16;
                            v47 = (uint16_t)v44 == v46;
                            v8->f0xab4_16 = v47 ? (uint16_t)(((uint8_t)(v44 >> 8) == 1 ? 255 : (uint32_t)v44 & 0xff) | ((uint32_t)v45 << 8)) : v46;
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
            v56 = v8->f0xab5_8;
            v57 = v8->f0xab4_8;
            v58 = ((uint32_t)v56 << 8) | v57;
            v59 = v8->f0xab4_16;
            v60 = (uint16_t)v58 == v59;
            v8->f0xab4_16 = v60 ? (uint16_t)(((uint32_t)(uint8_t)(v56 + 1) << 8) | v57) : v59;
            if (v60) {
                v61 = v56;
                v62 = v57;
            } else {
                v63 = v60 ? (uint64_t)v58 : ((uint64_t)v58 & 0xffffffffffff0000) | v59;
                for (;;) {
                    v64 = v8->f0xab4_16;
                    v65 = (uint16_t)v63 == v64;
                    v8->f0xab4_16 = v65 ? (uint16_t)((uint32_t)v63 + 256) : v64;
                    if ((uint16_t)v63 != v64) {
                        v63 = v65 ? v63 : (v63 & 0xffffffffffff0000) | v64;
                    } else {
                        break;
                    }
                }
                v61 = (uint32_t)v63 >> 8;
                v62 = v63;
            }
            *(uint32_u *)&local_78[36] = v10;
            if (v61 == 0) {
                for (;;) {
                continue_14116ac4e:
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
                            if ((uint16_t)(v71 >> 32) == 64) goto continue_14116ac4e;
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
                    v78 = v8->f0xab4_16;
                    v79 = (uint16_t)v77 == v78;
                    v8->f0xab4_16 = v79 ? v76 : v78;
                    v77 = v79 ? v77 : (v77 & 0xffffffffffff0000) | v78;
                    if (v79) break;
                    v76 = ((uint32_t)v77 & 0xffffff00) | v75;
                }
                v62 = v70;
            } else {
                for (; v62 == 255; v62 = v8->f0xab4_16) {
                }
            }
            v80 = (uint64_t)v62 * 24;
            v81 = v80 + (uint64_t)g_14a9b3708;
            v82 = (void *)g_14a9b3718 + v80;
            v83 = *(uint32_u *)v81;
            for (;;) {
                if ((v83 & 0x10000ff) == 0) {
                    v84 = *(uint32_u *)v81;
                    v85 = v83 == v84;
                    *(uint32_u *)v81 = v85 ? v83 | 0x1000000 : v84;
                    if (v83 != v84) {
                        v83 = v85 ? (uint64_t)v83 : (uint64_t)v84;
                        continue;
                    }
                    v86 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    *(ptr_u *)&local_78[40] = (void *)v86 + 5016;
                    v87 = (uint64_t)1 << (v62 & 0x3f);
                    v88 = (void *)v86 + ((uint32_t)v62 >> 6 << 3);
                    v89 = v88 + 5016;
                    *(uint64_u *)v89 = *(uint64_u *)v89 | v87;
                    v90 = v88 + 5008;
                    *(uint64_u *)v90 = *(uint64_u *)v90 | v87;
                    sub_141a5ce40((void *)v8 + 1232, 41);
                    v91 = v8->f0xab4_16;
                    v92 = rol64(0xfffffffffffffffe, v91 & 0x3f);
                    v93 = (void *)v86 + ((uint32_t)v91 >> 6 << 3);
                    v94 = v93 + 5016;
                    *(uint64_u *)v94 = *(uint64_u *)v94 & v92;
                    v95 = v93 + 5008;
                    *(uint64_u *)v95 = *(uint64_u *)v95 & v92;
                    v96 = (uint8_t)v8->f0xab4_16;
                    v97 = v96 * 24;
                    v98 = v97 + (uint64_t)g_14a9b3708;
                    v99 = *(uint32_u *)v98;
                    for (;;) {
                        v100 = *(uint32_u *)v98;
                        v101 = v99 == v100;
                        *(uint32_u *)v98 = v101 ? v99 & 0xfeffffff : v100;
                        v102 = v101 ? (uint64_t)v99 : (uint64_t)v100;
                        if (v99 != v100) {
                            v99 = v102;
                        } else {
                            break;
                        }
                    }
                    if ((v102 & 0xff0000) == 0) {
                        if ((v102 & 0xff00) != 0) {
                            v103 = *(uint32_u *)v98;
                            for (;;) {
                                v104 = *(uint32_u *)v98;
                                v105 = v103 == v104;
                                *(uint32_u *)v98 = v105 ? v103 & 0xffff00ff : v104;
                                v106 = v105 ? (uint64_t)v103 : (uint64_t)v104;
                                if (v103 != v104) {
                                    v103 = v106;
                                } else {
                                    break;
                                }
                            }
                            v107 = (v106 >> 8) & 0xff;
                            if (v107 != 0) {
                                v108 = (void *)g_14a9b3710 + v97;
                                v109 = *(uint64_u *)v108;
                                *(uint64_u *)local_78 = v109;
                                for (;;) {
                                    if (v109 < 0) {
                                        if ((uint8_t)sub_1400062d0(v108, v107, local_78) != 0) break;
                                        v109 = *(uint64_u *)local_78;
                                    } else {
                                        v110 = *(uint64_u *)v108;
                                        v111 = v109 == v110;
                                        *(uint64_u *)v108 = v111 ? v109 + ((uint64_t)v107 << 32) : (uint64_t)v110;
                                        v109 = v111 ? v109 : v110;
                                        if (*(uint64_u *)local_78 == (uint64_t)v109) break;
                                        *(uint64_u *)local_78 = v109;
                                    }
                                }
                            }
                        }
                    } else {
                        v112 = (void *)g_14a9b3718 + v97;
                        v113 = v102 & 0xfeffffff;
                        for (;;) {
                            if (((uint32_t)v113 & 0xff0000) == 0) break;
                            v114 = *(uint32_u *)v98;
                            v115 = (uint32_t)v113 == v114;
                            *(uint32_u *)v98 = v115 ? (uint32_t)(v113 - 0x10000) : v114;
                            v116 = (uint32_t)v113 != v114;
                            if (v116) {
                                v113 = v115 ? (uint64_t)(uint32_t)v113 : (uint64_t)v114;
                            } else {
                                v117 = *(uint64_u *)v112;
                                for (;;) {
                                    *(uint64_u *)local_78 = v117;
                                    for (;;) {
                                        if (v117 > -1) {
                                            v118 = *(uint64_u *)v112;
                                            v119 = v117 == v118;
                                            *(uint64_u *)v112 = v119 ? v117 + 4294967296 : v118;
                                            v117 = v119 ? v117 : v118;
                                            if (*(uint64_u *)local_78 == (uint64_t)v117) goto break_b70;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v112, 1, local_78) != 0) goto break_b70;
                                        v117 = *(uint64_u *)local_78;
                                    }
                                }
                            }
                        break_b70:
                            if (!v116) break;
                        }
                    }
                    v120 = v8->f0xab5_8;
                    v121 = v8->f0xab4_8;
                    v122 = (uint64_t)v120 - 1;
                    v123 = ((uint32_t)v120 << 8) | v121;
                    v124 = v8->f0xab4_16;
                    v125 = (uint16_t)v123 == v124;
                    v8->f0xab4_16 = v125 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v122 == 0) | v121) | ((uint32_t)(uint8_t)v122 << 8)) : v124;
                    if (v125) {
                        v126 = v122;
                    } else {
                        v127 = v125 ? (uint64_t)v123 : ((uint64_t)v123 & 0xffffffffffff0000) | v124;
                        for (;;) {
                            v128 = (uint8_t)(v127 >> 8) - 1;
                            v129 = v8->f0xab4_16;
                            v130 = (uint16_t)v127 == v129;
                            v8->f0xab4_16 = v130 ? (uint16_t)(((uint8_t)(v127 >> 8) == 1 ? 255 : (uint32_t)v127 & 0xff) | ((uint32_t)v128 << 8)) : v129;
                            if ((uint16_t)v127 != v129) {
                                v127 = v130 ? v127 : (v127 & 0xffffffffffff0000) | v129;
                            } else {
                                v126 = v128;
                                break;
                            }
                        }
                    }
                    v131 = *(uint32_u *)&local_78[36];
                    if (v126 == 0) {
                        v132 = *(uint16_u *)&g_14a9b3dac;
                        v133 = *(uint16_u *)&g_14a9b3dae;
                        v134 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v135 = v132;
                            *(uint16_u *)(g_14a9b3d20 + (v96 << 1)) = v132;
                            v136 = (uint32_t)v134;
                            v137 = (v135 << 32) | ((uint64_t)v133 << 48) | v136;
                            v138 = *(uint64_u *)&g_14a9b3da8;
                            v139 = v137 == v138;
                            *(uint64_u *)&g_14a9b3da8 = v139 ? (v135 << 48) | (v96 << 32) | v136 : v138;
                            v134 = v139 ? v137 : v138;
                            v132 = v134 >> 32;
                            v133 = v134 >> 48;
                        } while (v137 != v138);
                    }
                    if (v131 != 0) {
                        return;
                    }
                    v140 = v8->f0xab5_8;
                    v141 = v8->f0xab4_8;
                    v142 = ((uint32_t)v140 << 8) | v141;
                    v143 = v8->f0xab4_16;
                    v144 = (uint16_t)v142 == v143;
                    v8->f0xab4_16 = v144 ? (uint16_t)(((uint32_t)(uint8_t)(v140 + 1) << 8) | v141) : v143;
                    if (v144) {
                        v145 = v140;
                        v146 = v141;
                    } else {
                        v147 = v144 ? (uint64_t)v142 : ((uint64_t)v142 & 0xffffffffffff0000) | v143;
                        for (;;) {
                            v148 = v8->f0xab4_16;
                            v149 = (uint16_t)v147 == v148;
                            v8->f0xab4_16 = v149 ? (uint16_t)((uint32_t)v147 + 256) : v148;
                            if ((uint16_t)v147 != v148) {
                                v147 = v149 ? v147 : (v147 & 0xffffffffffff0000) | v148;
                            } else {
                                break;
                            }
                        }
                        v145 = (uint32_t)v147 >> 8;
                        v146 = v147;
                    }
                    if (v145 == 0) {
                        for (;;) {
                        continue_14116b20a:
                            v150 = *(uint64_u *)&g_14a9b3da8;
                            if ((uint16_t)(v150 >> 32) == 64) continue;
                            v151 = v150 >> 48;
                            v152 = *(uint64_u *)&g_14a9b3da8;
                            v153 = v150 == v152;
                            *(uint64_u *)&g_14a9b3da8 = v153 ? (uint32_t)(v150 + 1) | ((v151 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v151 << 1)) << 48)) : v152;
                            if (v153) {
                                v154 = v150 >> 32;
                            } else {
                                v155 = v153 ? v150 : v152;
                                for (;;) {
                                    if ((uint16_t)(v155 >> 32) == 64) goto continue_14116b20a;
                                    v156 = v155 >> 48;
                                    v157 = *(uint64_u *)&g_14a9b3da8;
                                    v158 = v155 == v157;
                                    *(uint64_u *)&g_14a9b3da8 = v158 ? (uint32_t)(v155 + 1) | ((v156 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v156 << 1)) << 48)) : v157;
                                    if (v155 != v157) {
                                        v155 = v158 ? v155 : v157;
                                    } else {
                                        v154 = v155 >> 32;
                                        break;
                                    }
                                }
                            }
                            if ((uint8_t)v154 <= 63) break;
                        }
                        v159 = (uint8_t)v154;
                        v160 = v159 | 0x100;
                        v161 = (uint32_t)v146 | 0x100;
                        for (;;) {
                            v162 = v8->f0xab4_16;
                            v163 = (uint16_t)v161 == v162;
                            v8->f0xab4_16 = v163 ? v160 : v162;
                            v161 = v163 ? v161 : (v161 & 0xffffffffffff0000) | v162;
                            if (v163) break;
                            v160 = ((uint32_t)v161 & 0xffffff00) | v159;
                        }
                        v146 = v154;
                    } else {
                        for (; v146 == 255; v146 = v8->f0xab4_16) {
                        }
                    }
                    v164 = (uint64_t)v146 * 24;
                    v165 = v164 + (uint64_t)g_14a9b3708;
                    v166 = (void *)g_14a9b3710 + v164;
                    v167 = *(uint32_u *)v165;
                    for (;;) {
                        if ((v167 & 0x1ff0000) == 0) {
                            v168 = *(uint32_u *)v165;
                            v169 = v167 == v168;
                            *(uint32_u *)v165 = v169 ? v167 + 1 : v168;
                            if (v167 == v168) {
                                v170 = *(uint64_u *)&local_78[40] + ((uint64_t)((uint32_t)v146 >> 6) << 3);
                                *(uint64_u *)v170 = *(uint64_u *)v170 | ((uint64_t)1 << (v146 & 0x3f));
                                return;
                            }
                            v167 = v169 ? (uint64_t)v167 : (uint64_t)v168;
                        } else {
                            v171 = v167;
                            v172 = *(uint32_u *)v165;
                            v173 = v167 == v172;
                            *(uint32_u *)v165 = v173 ? v167 + 256 : v172;
                            if (v167 != v172) {
                                v167 = v173 ? v171 : (uint64_t)v172;
                                continue;
                            }
                            v174 = ((uint32_t)*(uint64_u *)v166 >> 7) & 0xffffff;
                            v175 = *(uint64_u *)v166;
                            v176 = v174;
                            while (v176 != 0) {
                                if (v175 < 4294967296) {
                                    pause();
                                    v175 = *(uint64_u *)v166;
                                } else {
                                    v177 = *(uint64_u *)v166;
                                    v178 = v175 == v177;
                                    *(uint64_u *)v166 = v178 ? v175 + -4294967296 : v177;
                                    v179 = v178 ? v175 : v177;
                                    if (v175 == v179) goto L_b130;
                                    v175 = v179;
                                }
                                v176 = v176 - 1;
                            }
                            v180 = *(uint64_u *)v166;
                            do {
                                *(uint64_u *)local_78 = v180;
                                for (; v180 <= 4294967295; v180 = *(uint64_u *)local_78) {
                                    if ((uint8_t)sub_140006180(v166, 1, local_78) != 0) goto L_b130;
                                }
                                v181 = *(uint64_u *)v166;
                                v182 = v180 == v181;
                                *(uint64_u *)v166 = v182 ? v180 + -4294967296 : v181;
                                v180 = v182 ? v180 : v181;
                            } while (*(uint64_u *)local_78 != (uint64_t)v180);
                        L_b130:
                            v167 = v171;
                        }
                    }
                } else {
                    v183 = v83;
                    v184 = *(uint32_u *)v81;
                    v185 = v83 == v184;
                    *(uint32_u *)v81 = v185 ? v83 + 0x10000 : v184;
                    if (v83 != v184) {
                        v83 = v185 ? v183 : (uint64_t)v184;
                        continue;
                    }
                    v186 = ((uint32_t)*(uint64_u *)v82 >> 7) & 0xffffff;
                    v187 = *(uint64_u *)v82;
                    v188 = v186;
                    while (v188 != 0) {
                        if (v187 < 4294967296) {
                            pause();
                            v187 = *(uint64_u *)v82;
                        } else {
                            v189 = *(uint64_u *)v82;
                            v190 = v187 == v189;
                            *(uint64_u *)v82 = v190 ? v187 + -4294967296 : v189;
                            v191 = v190 ? v187 : v189;
                            if (v187 == v191) goto L_b56;
                            v187 = v191;
                        }
                        v188 = v188 - 1;
                    }
                    v192 = *(uint64_u *)v82;
                    do {
                        *(uint64_u *)local_78 = v192;
                        for (; v192 <= 4294967295; v192 = *(uint64_u *)local_78) {
                            if ((uint8_t)sub_140006180(v82, 1, local_78) != 0) goto L_b56;
                        }
                        v193 = *(uint64_u *)v82;
                        v194 = v192 == v193;
                        *(uint64_u *)v82 = v194 ? v192 + -4294967296 : v193;
                        v192 = v194 ? v192 : v193;
                    } while (*(uint64_u *)local_78 != (uint64_t)v192);
                L_b56:
                    v83 = v183;
                }
            }
        }
        if (v8 == NULL) {
            return;
        }
        sub_141a5ce40((void *)v8 + 1232, 41);
    }
    return;
}
