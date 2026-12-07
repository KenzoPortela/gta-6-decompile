#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc6140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/camera/camera_140f5dea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a9d720.h"
#include "americas/src/sub_story/game/renderer/renderer_141fef060.h"
#include "americas/src/sub_story/game/peds/peds_143016de0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1457911f0.h"

void sub_141dc6140(struct s_141dc6140_0 *a1)
{
    uint64_t rbp;
    uint64_t rbx;
    struct s_141dc6140_33 *v1;
    uint32_t v2, v3, v7, v8, v10, v19, v20, v21, v22, v24, v25, v33, v42, v43, v62, v71, v81, v89, v90,
        v93, v95, v97, v118, v119, v121, v122, v123, v125, v126, v134, v143, v144, v164, v173, v183, v191,
        v192, v196, v198, v200;
    uint8_t v4, v6, v40, v41, v47, v48, v60, v61, v65, v66, v110, v141, v142, v148, v149, v152, v162,
        v163, v167, v168;
    struct s_141dc6140_36 *v5;
    uint16_t v9, v44, v49, v52, v53, v63, v68, v82, v84, v145, v150, v154, v155, v165, v170, v184, v186;
    struct s_141dc6140_35 *v11, *v14, *v109;
    uint64_t v12, v13, v15, v16, v17, v18, v28, v32, v35, v46, v51, v54, v55, v56, v57, v58, v67, v70,
        v72, v73, v74, v76, v77, v78, v79, v83, v86, v87, v92, v104, v105, v108, v111, v115, v116, v117,
        v129, v133, v136, v147, v153, v156, v157, v158, v159, v160, v169, v172, v174, v175, v176, v178,
        v179, v180, v181, v185, v188, v189, v194, v195;
    bool v23, v30, v34, v36, v39, v45, v50, v59, v64, v69, v75, v80, v85, v91, v94, v99, v103, v120, v124,
        v131, v135, v137, v140, v146, v151, v161, v166, v171, v177, v182, v187, v193, v197, v202, v206;
    void *v26, *v31, *v88, *v106, *v107, *v112, *v113, *v114, *v127, *v132, *v190;
    int64_t v27, v29, v37, v38, v96, v98, v100, v101, v102, v128, v130, v138, v139, v199, v201, v203,
        v204, v205;
    uint8_t local_58[24];

    v1 = (struct s_141dc6140_33 *)VCALL(a1, 94)(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v3 = v2;
    } else {
        sub_1455db994();
        v3 = v1->f0x9c_32;
    }
    v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v5 = (struct s_141dc6140_36 *)sub_140d01e10(v3);
    v6 = (v5 != NULL) & v4;
    v7 = (rbp & 0xffffffffffffff00) | v6;
    if (v6 != 1) {
        v8 = 0;
    } else {
        v9 = v5->f0xccd0_16;
        v10 = (rbx & 0xffffffffffffff00) | 1;
        v11 = (struct s_141dc6140_35 *)((uint64_t)v9 & 0xff);
        if ((uint64_t)v11 != 255) {
            v12 = (uint64_t)((uint32_t)(uint64_t)v11 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v12 + 5008) >> ((uint64_t)v9 & 0x3f)) & 1) {
                v7 = 0;
                v8 = 0;
                goto L_b44;
            }
            v13 = (uint64_t)1 << ((uint8_t)v9 & 0x3f);
            v14 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v15 = *(uint64_u *)((void *)v14 + v12 + 5016);
            if ((v15 & v13) != 0) {
                *(uint32_u *)&local_58[8] = v7;
                *(ptr_u *)&local_58[16] = v1;
                *(uint64_u *)((void *)v14 + 5016 + v12) = ~v13 & v15;
                v16 = (uint8_t)v5->f0xccd0_16;
                v17 = v16 * 24;
                v18 = v17 + (uint64_t)g_14a9b3708;
                v19 = atomic_add32(v18, 0xffffffff);
                v20 = v19 - 1;
                if ((uint8_t)v20 == 0) {
                    if ((v20 & 0xff0000) == 0) {
                        if ((v20 & 0xff00) != 0) {
                            v21 = *(uint32_u *)v18;
                            for (;;) {
                                v22 = atomic_cas32(v18, v21, v21 & 0xffff00ff);
                                v23 = v21 == v22;
                                v24 = v23 ? (uint64_t)v21 : (uint64_t)v22;
                                if (v21 != v22) {
                                    v21 = v24;
                                } else {
                                    break;
                                }
                            }
                            v25 = (v24 >> 8) & 0xff;
                            if (v25 != 0) {
                                v26 = (void *)g_14a9b3710 + v17;
                                v27 = *(uint64_u *)v26;
                                v28 = (uint64_t)v25 << 32;
                                *(uint64_u *)local_58 = v27;
                                for (;;) {
                                    if (v27 < 0) {
                                        if ((uint8_t)sub_1400062d0(v26, v25, local_58) != 0) break;
                                        v27 = *(uint64_u *)local_58;
                                    } else {
                                        v29 = atomic_cas64((uint64_t)v26, (uint64_t)v27, v27 + v28);
                                        v30 = v27 == v29;
                                        v27 = v30 ? v27 : v29;
                                        if (*(uint64_u *)local_58 == (uint64_t)v27) break;
                                        *(uint64_u *)local_58 = v27;
                                    }
                                }
                            }
                        }
                    } else {
                        v31 = (void *)g_14a9b3718 + v17;
                        v32 = v20;
                        for (;;) {
                            if (((uint32_t)v32 & 0xff0000) == 0) break;
                            v33 = atomic_cas32(v18, (uint32_t)v32, (uint32_t)(v32 - 0x10000));
                            v34 = (uint32_t)v32 == v33;
                            v35 = v34 ? (uint64_t)(uint32_t)v32 : (uint64_t)v33;
                            v36 = (uint32_t)v32 != v33;
                            if (v36) {
                                v32 = v35;
                            } else {
                                v37 = *(uint64_u *)v31;
                                for (;;) {
                                    *(uint64_u *)local_58 = v37;
                                    for (;;) {
                                        if (v37 > -1) {
                                            v38 = atomic_cas64((uint64_t)v31, (uint64_t)v37, (uint64_t)(v37 + 4294967296));
                                            v39 = v37 == v38;
                                            v37 = v39 ? v37 : v38;
                                            if (*(uint64_u *)local_58 == (uint64_t)v37) goto break_b137;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v31, 1, local_58) != 0) goto break_b137;
                                        v37 = *(uint64_u *)local_58;
                                    }
                                }
                            }
                        break_b137:
                            if (!v36) break;
                        }
                    }
                }
                v40 = v5->f0xccd1_8;
                v41 = v5->f0xccd0_8;
                v42 = (uint64_t)v40 - 1;
                v43 = ((uint32_t)v40 << 8) | v41;
                v44 = atomic_cas16((uint64_t)&v5->f0xccd0_8, (uint16_t)v43, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v42 == 0) | v41) | ((uint32_t)(uint8_t)v42 << 8)));
                v45 = (uint16_t)v43 == v44;
                v46 = v45 ? (uint64_t)v43 : ((uint64_t)v43 & 0xffffffffffff0000) | v44;
                if (v45) {
                    v47 = v42;
                } else {
                    for (;;) {
                        v48 = (uint8_t)(v46 >> 8) - 1;
                        v49 = atomic_cas16((uint64_t)&v5->f0xccd0_8, (uint16_t)v46, (uint16_t)(((uint8_t)(v46 >> 8) == 1 ? 255 : (uint32_t)v46 & 0xff) | ((uint32_t)v48 << 8)));
                        v50 = (uint16_t)v46 == v49;
                        if ((uint16_t)v46 != v49) {
                            v46 = v50 ? v46 : (v46 & 0xffffffffffff0000) | v49;
                        } else {
                            v47 = v48;
                            break;
                        }
                    }
                }
                v1 = *(ptr_u *)&local_58[16];
                if (v47 == 0) {
                    v51 = v16 << 32;
                    v52 = *(uint16_u *)&g_14a9b3dac;
                    v53 = *(uint16_u *)&g_14a9b3dae;
                    v54 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v55 = v52;
                        *(uint16_u *)(g_14a9b3d20 + (v16 << 1)) = v52;
                        v56 = (uint32_t)v54;
                        v57 = (v55 << 32) | ((uint64_t)v53 << 48) | v56;
                        v58 = atomic_cas64((uint64_t)&g_14a9b3da8, v57, (v55 << 48) | v51 | v56);
                        v59 = v57 == v58;
                        v54 = v59 ? v57 : v58;
                        v52 = v54 >> 32;
                        v53 = v54 >> 48;
                    } while (v57 != v58);
                }
                v10 = 0;
                v7 = *(uint32_u *)&local_58[8];
            }
        }
        v60 = v5->f0xccd1_8;
        v61 = v5->f0xccd0_8;
        v62 = ((uint32_t)v60 << 8) | v61;
        v63 = atomic_cas16((uint64_t)&v5->f0xccd0_8, (uint16_t)v62, (uint16_t)(((uint32_t)(uint8_t)(v60 + 1) << 8) | v61));
        v64 = (uint16_t)v62 == v63;
        if (v64) {
            v65 = v60;
            v66 = v61;
        } else {
            v67 = v64 ? (uint64_t)v62 : ((uint64_t)v62 & 0xffffffffffff0000) | v63;
            for (;;) {
                v68 = atomic_cas16((uint64_t)&v5->f0xccd0_8, (uint16_t)v67, (uint16_t)((uint32_t)v67 + 256));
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
        *(uint32_u *)&local_58[12] = v10;
        *(ptr_u *)&local_58[16] = v1;
        *(uint32_u *)&local_58[8] = v7;
        if (v65 == 0) {
            for (;;) {
            continue_141dc6296:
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
                        if ((uint16_t)(v76 >> 32) == 64) goto continue_141dc6296;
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
                v84 = atomic_cas16((uint64_t)&v5->f0xccd0_8, (uint16_t)v83, v82);
                v85 = (uint16_t)v83 == v84;
                v83 = v85 ? v83 : (v83 & 0xffffffffffff0000) | v84;
                if (v85) break;
                v82 = ((uint32_t)v83 & 0xffffff00) | v81;
            }
            v66 = v71;
        } else {
            for (; v66 == 255; v66 = v5->f0xccd0_16) {
            }
        }
        v86 = (uint64_t)v66 * 24;
        v87 = v86 + (uint64_t)g_14a9b3708;
        v88 = (void *)g_14a9b3718 + v86;
        v89 = *(uint32_u *)v87;
        for (;;) {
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
                if (v95 != 0) {
                    v96 = *(uint64_u *)v88;
                    v97 = v95;
                    for (;;) {
                        if (v96 < 4294967296) {
                            pause();
                            v96 = *(uint64_u *)v88;
                        } else {
                            v98 = atomic_cas64((uint64_t)v88, (uint64_t)v96, (uint64_t)(v96 + -4294967296));
                            v99 = v96 == v98;
                            v100 = v99 ? v96 : v98;
                            if (v96 == v100) goto L_b42;
                            v96 = v100;
                        }
                        if (v97 == 1) break;
                        v97 = v97 - 1;
                    }
                }
                v101 = *(uint64_u *)v88;
                do {
                    *(uint64_u *)local_58 = v101;
                    for (; v101 <= 4294967295; v101 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(v88, 1, local_58) != 0) goto L_b42;
                    }
                    v102 = atomic_cas64((uint64_t)v88, (uint64_t)v101, (uint64_t)(v101 + -4294967296));
                    v103 = v101 == v102;
                    v101 = v103 ? v101 : v102;
                } while (*(uint64_u *)local_58 != (uint64_t)v101);
            L_b42:
                v89 = v92;
            }
        }
        v8 = *(uint32_u *)&local_58[12];
        v1 = *(ptr_u *)&local_58[16];
        v104 = (uint64_t)1 << (v66 & 0x3f);
        v105 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v66 >> 6 << 3);
        v106 = (void *)(v105 + 5016);
        *(uint64_u *)v106 = *(uint64_u *)v106 | v104;
        v107 = (void *)(v105 + 5008);
        *(uint64_u *)v107 = *(uint64_u *)v107 | v104;
        v7 = *(uint32_u *)&local_58[8];
    }
    if (v5 == NULL) {
        return;
    }
L_b44:
    if ((uint8_t)sub_141fef060(v5->f0x54f4_8, v1) != 0) {
        if ((uint8_t)sub_141a9d720(a1) != 0) {
            v108 = VCALL(a1, 55)(a1, 0);
            if ((uint8_t)sub_143018080((uint32_t)v108) == 0) {
                sub_1457911f0((void *)v5 + 6368, a1, v5);
            }
        }
    }
    if ((uint8_t)v7 == 0) {
        return;
    }
    *(uint32_u *)&local_58[12] = v8;
    v109 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v110 = v5->f0xccd0_16;
    v111 = rol64(0xfffffffffffffffe, v110 & 0x3f);
    v112 = (void *)v109 + ((uint32_t)v110 >> 6 << 3);
    v113 = v112 + 5016;
    *(uint64_u *)v113 = *(uint64_u *)v113 & v111;
    v114 = v112 + 5008;
    *(uint64_u *)v114 = *(uint64_u *)v114 & v111;
    *(ptr_u *)&local_58[16] = (void *)v109 + 5016;
    v115 = (uint8_t)v5->f0xccd0_16;
    v116 = v115 * 24;
    v117 = v116 + (uint64_t)g_14a9b3708;
    v118 = *(uint32_u *)v117;
    for (;;) {
        v119 = atomic_cas32(v117, v118, v118 & 0xfeffffff);
        v120 = v118 == v119;
        v121 = v120 ? (uint64_t)v118 : (uint64_t)v119;
        if (v118 != v119) {
            v118 = v121;
        } else {
            break;
        }
    }
    if ((v121 & 0xff0000) == 0) {
        if ((v121 & 0xff00) != 0) {
            v122 = *(uint32_u *)v117;
            for (;;) {
                v123 = atomic_cas32(v117, v122, v122 & 0xffff00ff);
                v124 = v122 == v123;
                v125 = v124 ? (uint64_t)v122 : (uint64_t)v123;
                if (v122 != v123) {
                    v122 = v125;
                } else {
                    break;
                }
            }
            v126 = (v125 >> 8) & 0xff;
            if (v126 != 0) {
                v127 = (void *)g_14a9b3710 + v116;
                v128 = *(uint64_u *)v127;
                v129 = (uint64_t)v126 << 32;
                *(uint64_u *)local_58 = v128;
                for (;;) {
                    if (v128 < 0) {
                        if ((uint8_t)sub_1400062d0(v127, v126, local_58) != 0) break;
                        v128 = *(uint64_u *)local_58;
                    } else {
                        v130 = atomic_cas64((uint64_t)v127, (uint64_t)v128, v128 + v129);
                        v131 = v128 == v130;
                        v128 = v131 ? v128 : v130;
                        if (*(uint64_u *)local_58 == (uint64_t)v128) break;
                        *(uint64_u *)local_58 = v128;
                    }
                }
            }
        }
    } else {
        v132 = (void *)g_14a9b3718 + v116;
        v133 = v121 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v133 & 0xff0000) == 0) break;
            v134 = atomic_cas32(v117, (uint32_t)v133, (uint32_t)(v133 - 0x10000));
            v135 = (uint32_t)v133 == v134;
            v136 = v135 ? (uint64_t)(uint32_t)v133 : (uint64_t)v134;
            v137 = (uint32_t)v133 != v134;
            if (v137) {
                v133 = v136;
            } else {
                v138 = *(uint64_u *)v132;
                for (;;) {
                    *(uint64_u *)local_58 = v138;
                    for (;;) {
                        if (v138 > -1) {
                            v139 = atomic_cas64((uint64_t)v132, (uint64_t)v138, (uint64_t)(v138 + 4294967296));
                            v140 = v138 == v139;
                            v138 = v140 ? v138 : v139;
                            if (*(uint64_u *)local_58 == (uint64_t)v138) goto break_b62;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v132, 1, local_58) != 0) goto break_b62;
                        v138 = *(uint64_u *)local_58;
                    }
                }
            }
        break_b62:
            if (!v137) break;
        }
    }
    v141 = v5->f0xccd1_8;
    v142 = v5->f0xccd0_8;
    v143 = (uint64_t)v141 - 1;
    v144 = ((uint32_t)v141 << 8) | v142;
    v145 = atomic_cas16((uint64_t)&v5->f0xccd0_8, (uint16_t)v144, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v143 == 0) | v142) | ((uint32_t)(uint8_t)v143 << 8)));
    v146 = (uint16_t)v144 == v145;
    v147 = v146 ? (uint64_t)v144 : ((uint64_t)v144 & 0xffffffffffff0000) | v145;
    if (v146) {
        v148 = v143;
    } else {
        for (;;) {
            v149 = (uint8_t)(v147 >> 8) - 1;
            v150 = atomic_cas16((uint64_t)&v5->f0xccd0_8, (uint16_t)v147, (uint16_t)(((uint8_t)(v147 >> 8) == 1 ? 255 : (uint32_t)v147 & 0xff) | ((uint32_t)v149 << 8)));
            v151 = (uint16_t)v147 == v150;
            if ((uint16_t)v147 != v150) {
                v147 = v151 ? v147 : (v147 & 0xffffffffffff0000) | v150;
            } else {
                v148 = v149;
                break;
            }
        }
    }
    v152 = *(uint32_u *)&local_58[12];
    if (v148 == 0) {
        v153 = v115 << 32;
        v154 = *(uint16_u *)&g_14a9b3dac;
        v155 = *(uint16_u *)&g_14a9b3dae;
        v156 = *(uint32_u *)&g_14a9b3da8;
        do {
            v157 = v154;
            *(uint16_u *)(g_14a9b3d20 + (v115 << 1)) = v154;
            v158 = (uint32_t)v156;
            v159 = (v157 << 32) | ((uint64_t)v155 << 48) | v158;
            v160 = atomic_cas64((uint64_t)&g_14a9b3da8, v159, (v157 << 48) | v153 | v158);
            v161 = v159 == v160;
            v156 = v161 ? v159 : v160;
            v154 = v156 >> 32;
            v155 = v156 >> 48;
        } while (v159 != v160);
    }
    if (v152 != 0) {
        return;
    }
    v162 = v5->f0xccd1_8;
    v163 = v5->f0xccd0_8;
    v164 = ((uint32_t)v162 << 8) | v163;
    v165 = atomic_cas16((uint64_t)&v5->f0xccd0_8, (uint16_t)v164, (uint16_t)(((uint32_t)(uint8_t)(v162 + 1) << 8) | v163));
    v166 = (uint16_t)v164 == v165;
    if (v166) {
        v167 = v162;
        v168 = v163;
    } else {
        v169 = v166 ? (uint64_t)v164 : ((uint64_t)v164 & 0xffffffffffff0000) | v165;
        for (;;) {
            v170 = atomic_cas16((uint64_t)&v5->f0xccd0_8, (uint16_t)v169, (uint16_t)((uint32_t)v169 + 256));
            v171 = (uint16_t)v169 == v170;
            if ((uint16_t)v169 != v170) {
                v169 = v171 ? v169 : (v169 & 0xffffffffffff0000) | v170;
            } else {
                break;
            }
        }
        v167 = (uint32_t)v169 >> 8;
        v168 = v169;
    }
    if (v167 != 0) {
        for (; v168 == 255; v168 = v5->f0xccd0_16) {
        }
    } else {
        for (;;) {
        continue_141dc6752:
            v172 = *(uint64_u *)&g_14a9b3da8;
            v173 = v172 >> 32;
            if ((uint16_t)(v172 >> 32) == 64) continue;
            v174 = v172 >> 48;
            v175 = (uint32_t)(v172 + 1) | ((v174 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v174 << 1)) << 48));
            v176 = atomic_cas64((uint64_t)&g_14a9b3da8, v172, v175);
            v177 = v172 == v176;
            if (!v177) {
                v178 = v177 ? v172 : v176;
                for (;;) {
                    v173 = v178 >> 32;
                    if ((uint16_t)(v178 >> 32) == 64) goto continue_141dc6752;
                    v179 = v178 >> 48;
                    v180 = (uint32_t)(v178 + 1) | ((v179 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v179 << 1)) << 48));
                    v181 = atomic_cas64((uint64_t)&g_14a9b3da8, v178, v180);
                    v182 = v178 == v181;
                    if (v178 != v181) {
                        v178 = v182 ? v178 : v181;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v173 <= 63) break;
        }
        v183 = (uint8_t)v173;
        v184 = v183 | 0x100;
        v185 = (uint32_t)v168 | 0x100;
        for (;;) {
            v186 = atomic_cas16((uint64_t)&v5->f0xccd0_8, (uint16_t)v185, v184);
            v187 = (uint16_t)v185 == v186;
            v185 = v187 ? v185 : (v185 & 0xffffffffffff0000) | v186;
            if (v187) break;
            v184 = ((uint32_t)v185 & 0xffffff00) | v183;
        }
        v168 = v173;
    }
    v188 = (uint64_t)v168 * 24;
    v189 = v188 + (uint64_t)g_14a9b3708;
    v190 = (void *)g_14a9b3710 + v188;
    v191 = *(uint32_u *)v189;
    for (;;) {
        if ((v191 & 0x1ff0000) == 0) {
            v192 = atomic_cas32(v189, v191, v191 + 1);
            v193 = v191 == v192;
            if (v191 == v192) {
                v194 = *(uint64_u *)&local_58[16] + ((uint64_t)((uint32_t)v168 >> 6) << 3);
                *(uint64_u *)v194 = *(uint64_u *)v194 | ((uint64_t)1 << (v168 & 0x3f));
                break;
            }
            v191 = v193 ? (uint64_t)v191 : (uint64_t)v192;
        } else {
            v195 = v191;
            v196 = atomic_cas32(v189, v191, v191 + 256);
            v197 = v191 == v196;
            if (v191 != v196) {
                v191 = v197 ? v195 : (uint64_t)v196;
                continue;
            }
            v198 = ((uint32_t)*(uint64_u *)v190 >> 7) & 0xffffff;
            v199 = *(uint64_u *)v190;
            v200 = v198;
            while (v200 != 0) {
                if (v199 < 4294967296) {
                    pause();
                    v199 = *(uint64_u *)v190;
                } else {
                    v201 = atomic_cas64((uint64_t)v190, (uint64_t)v199, (uint64_t)(v199 + -4294967296));
                    v202 = v199 == v201;
                    v203 = v202 ? v199 : v201;
                    if (v199 == v203) goto L_b123;
                    v199 = v203;
                }
                v200 = v200 - 1;
            }
            v204 = *(uint64_u *)v190;
            do {
                *(uint64_u *)local_58 = v204;
                for (; v204 <= 4294967295; v204 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180(v190, 1, local_58) != 0) goto L_b123;
                }
                v205 = atomic_cas64((uint64_t)v190, (uint64_t)v204, (uint64_t)(v204 + -4294967296));
                v206 = v204 == v205;
                v204 = v206 ? v204 : v205;
            } while (*(uint64_u *)local_58 != (uint64_t)v204);
        L_b123:
            v191 = v195;
        }
    }
    return;
}
