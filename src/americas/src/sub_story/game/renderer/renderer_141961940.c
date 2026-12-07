#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141961940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113950.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"
#include "americas/src/sub_story/game/audio/audio_14116a9e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141961940(struct s_141961940_0 *a1)
{
    uint64_t r15;
    uint64_t rdi;
    struct s_141961940_36 *v1, *v106;
    uint8_t v2, v4, v38, v39, v45, v46, v58, v59, v63, v64, v108, v139, v140, v146, v147, v150, v160,
        v161, v165, v166;
    struct s_141961940_35 *v3;
    uint32_t v5, v6, v8, v17, v18, v19, v20, v22, v23, v31, v40, v41, v60, v69, v79, v87, v88, v91, v93,
        v95, v116, v117, v119, v120, v121, v123, v124, v132, v141, v142, v162, v171, v181, v189, v190,
        v194, v196, v198;
    uint16_t v7, v42, v47, v50, v51, v61, v66, v80, v82, v143, v148, v152, v153, v163, v168, v182, v184;
    uint64_t v9, v10, v11, v13, v14, v15, v16, v26, v30, v33, v44, v49, v52, v53, v54, v55, v56, v65,
        v68, v70, v71, v72, v74, v75, v76, v77, v81, v84, v85, v90, v102, v103, v109, v113, v114, v115,
        v127, v131, v134, v145, v151, v154, v155, v156, v157, v158, v167, v170, v172, v173, v174, v176,
        v177, v178, v179, v183, v186, v187, v192, v193;
    struct s_141961940_34 *v12, *v107;
    bool v21, v28, v32, v34, v37, v43, v48, v57, v62, v67, v73, v78, v83, v89, v92, v97, v101, v118, v122,
        v129, v133, v135, v138, v144, v149, v159, v164, v169, v175, v180, v185, v191, v195, v200, v204;
    void *v24, *v29, *v86, *v104, *v105, *v110, *v111, *v112, *v125, *v130, *v188;
    int64_t v25, v27, v35, v36, v94, v96, v98, v99, v100, v126, v128, v136, v137, v197, v199, v201, v202,
        v203;
    uint8_t local_60[32];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        if ((uint8_t)sub_140113950(a1) != 0) {
            return 0xd6279e1e;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v3 = (struct s_141961940_35 *)sub_144f3aef0(a1->f0x9c_32);
        v4 = (v3 != NULL) & v2;
        v5 = (r15 & 0xffffffffffffff00) | v4;
        if (v4 != 1) {
            v6 = 0;
        } else {
            v7 = v3->f0xab4_16;
            v8 = (rdi & 0xffffffffffffff00) | 1;
            v9 = (uint64_t)v7 & 0xff;
            if (v9 != 255) {
                v10 = (uint64_t)((uint32_t)v9 >> 6) << 3;
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v10 + 5008) >> ((uint64_t)v7 & 0x3f)) & 1) {
                    v5 = 0;
                    v6 = 0;
                    goto L_b45;
                }
                v11 = (uint64_t)1 << ((uint8_t)v7 & 0x3f);
                v12 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v13 = *(uint64_u *)((void *)v12 + v10 + 5016);
                if ((v13 & v11) != 0) {
                    *(uint64_u *)((void *)v12 + 5016 + v10) = ~v11 & v13;
                    v14 = (uint8_t)v3->f0xab4_16;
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
                                    *(uint64_u *)local_60 = v25;
                                    for (;;) {
                                        if (v25 < 0) {
                                            if ((uint8_t)sub_1400062d0(v24, v23, local_60) != 0) break;
                                            v25 = *(uint64_u *)local_60;
                                        } else {
                                            v27 = atomic_cas64((uint64_t)v24, (uint64_t)v25, v25 + v26);
                                            v28 = v25 == v27;
                                            v25 = v28 ? v25 : v27;
                                            if (*(uint64_u *)local_60 == (uint64_t)v25) break;
                                            *(uint64_u *)local_60 = v25;
                                        }
                                    }
                                }
                            }
                        } else {
                            v29 = (void *)g_14a9b3718 + v15;
                            v30 = v18;
                            for (;;) {
                                if (((uint32_t)v30 & 0xff0000) == 0) break;
                                v31 = atomic_cas32(v16, (uint32_t)v30, (uint32_t)(v30 - 0x10000));
                                v32 = (uint32_t)v30 == v31;
                                v33 = v32 ? (uint64_t)(uint32_t)v30 : (uint64_t)v31;
                                v34 = (uint32_t)v30 != v31;
                                if (v34) {
                                    v30 = v33;
                                } else {
                                    v35 = *(uint64_u *)v29;
                                    for (;;) {
                                        *(uint64_u *)local_60 = v35;
                                        for (;;) {
                                            if (v35 > -1) {
                                                v36 = atomic_cas64((uint64_t)v29, (uint64_t)v35, (uint64_t)(v35 + 4294967296));
                                                v37 = v35 == v36;
                                                v35 = v37 ? v35 : v36;
                                                if (*(uint64_u *)local_60 == (uint64_t)v35) goto break_b140;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v29, 1, local_60) != 0) goto break_b140;
                                            v35 = *(uint64_u *)local_60;
                                        }
                                    }
                                }
                            break_b140:
                                if (!v34) break;
                            }
                        }
                    }
                    v38 = v3->f0xab5_8;
                    v39 = v3->f0xab4_8;
                    v40 = (uint64_t)v38 - 1;
                    v41 = ((uint32_t)v38 << 8) | v39;
                    v42 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v41, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v40 == 0) | v39) | ((uint32_t)(uint8_t)v40 << 8)));
                    v43 = (uint16_t)v41 == v42;
                    v44 = v43 ? (uint64_t)v41 : ((uint64_t)v41 & 0xffffffffffff0000) | v42;
                    if (v43) {
                        v45 = v40;
                    } else {
                        for (;;) {
                            v46 = (uint8_t)(v44 >> 8) - 1;
                            v47 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v44, (uint16_t)(((uint8_t)(v44 >> 8) == 1 ? 255 : (uint32_t)v44 & 0xff) | ((uint32_t)v46 << 8)));
                            v48 = (uint16_t)v44 == v47;
                            if ((uint16_t)v44 != v47) {
                                v44 = v48 ? v44 : (v44 & 0xffffffffffff0000) | v47;
                            } else {
                                v45 = v46;
                                break;
                            }
                        }
                    }
                    if (v45 == 0) {
                        v49 = v14 << 32;
                        v50 = *(uint16_u *)&g_14a9b3dac;
                        v51 = *(uint16_u *)&g_14a9b3dae;
                        v52 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v53 = v50;
                            *(uint16_u *)(g_14a9b3d20 + (v14 << 1)) = v50;
                            v54 = (uint32_t)v52;
                            v55 = (v53 << 32) | ((uint64_t)v51 << 48) | v54;
                            v56 = atomic_cas64((uint64_t)&g_14a9b3da8, v55, (v53 << 48) | v49 | v54);
                            v57 = v55 == v56;
                            v52 = v57 ? v55 : v56;
                            v50 = v52 >> 32;
                            v51 = v52 >> 48;
                        } while (v55 != v56);
                    }
                    v8 = 0;
                }
            }
            v58 = v3->f0xab5_8;
            v59 = v3->f0xab4_8;
            v60 = ((uint32_t)v58 << 8) | v59;
            v61 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v60, (uint16_t)(((uint32_t)(uint8_t)(v58 + 1) << 8) | v59));
            v62 = (uint16_t)v60 == v61;
            if (v62) {
                v63 = v58;
                v64 = v59;
            } else {
                v65 = v62 ? (uint64_t)v60 : ((uint64_t)v60 & 0xffffffffffff0000) | v61;
                for (;;) {
                    v66 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v65, (uint16_t)((uint32_t)v65 + 256));
                    v67 = (uint16_t)v65 == v66;
                    if ((uint16_t)v65 != v66) {
                        v65 = v67 ? v65 : (v65 & 0xffffffffffff0000) | v66;
                    } else {
                        break;
                    }
                }
                v63 = (uint32_t)v65 >> 8;
                v64 = v65;
            }
            *(uint32_u *)&local_60[12] = v8;
            *(uint32_u *)&local_60[8] = v5;
            if (v63 == 0) {
                for (;;) {
                continue_141961a8b:
                    v68 = *(uint64_u *)&g_14a9b3da8;
                    v69 = v68 >> 32;
                    if ((uint16_t)(v68 >> 32) == 64) continue;
                    v70 = v68 >> 48;
                    v71 = (uint32_t)(v68 + 1) | ((v70 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v70 << 1)) << 48));
                    v72 = atomic_cas64((uint64_t)&g_14a9b3da8, v68, v71);
                    v73 = v68 == v72;
                    if (!v73) {
                        v74 = v73 ? v68 : v72;
                        for (;;) {
                            v69 = v74 >> 32;
                            if ((uint16_t)(v74 >> 32) == 64) goto continue_141961a8b;
                            v75 = v74 >> 48;
                            v76 = (uint32_t)(v74 + 1) | ((v75 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v75 << 1)) << 48));
                            v77 = atomic_cas64((uint64_t)&g_14a9b3da8, v74, v76);
                            v78 = v74 == v77;
                            if (v74 != v77) {
                                v74 = v78 ? v74 : v77;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v69 <= 63) break;
                }
                v79 = (uint8_t)v69;
                v80 = v79 | 0x100;
                v81 = (uint32_t)v64 | 0x100;
                for (;;) {
                    v82 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v81, v80);
                    v83 = (uint16_t)v81 == v82;
                    v81 = v83 ? v81 : (v81 & 0xffffffffffff0000) | v82;
                    if (v83) break;
                    v80 = ((uint32_t)v81 & 0xffffff00) | v79;
                }
                v64 = v69;
            } else {
                for (; v64 == 255; v64 = v3->f0xab4_16) {
                }
            }
            v84 = (uint64_t)v64 * 24;
            v85 = v84 + (uint64_t)g_14a9b3708;
            v86 = (void *)g_14a9b3718 + v84;
            v87 = *(uint32_u *)v85;
            for (;;) {
                if ((v87 & 0x10000ff) == 0) {
                    v88 = atomic_cas32(v85, v87, v87 | 0x1000000);
                    v89 = v87 == v88;
                    if (v87 == v88) break;
                    v87 = v89 ? (uint64_t)v87 : (uint64_t)v88;
                } else {
                    v90 = v87;
                    v91 = atomic_cas32(v85, v87, v87 + 0x10000);
                    v92 = v87 == v91;
                    if (v87 != v91) {
                        v87 = v92 ? v90 : (uint64_t)v91;
                        continue;
                    }
                    v93 = ((uint32_t)*(uint64_u *)v86 >> 7) & 0xffffff;
                    if (v93 != 0) {
                        v94 = *(uint64_u *)v86;
                        v95 = v93;
                        for (;;) {
                            if (v94 < 4294967296) {
                                pause();
                                v94 = *(uint64_u *)v86;
                            } else {
                                v96 = atomic_cas64((uint64_t)v86, (uint64_t)v94, (uint64_t)(v94 + -4294967296));
                                v97 = v94 == v96;
                                v98 = v97 ? v94 : v96;
                                if (v94 == v98) goto L_b43;
                                v94 = v98;
                            }
                            if (v95 == 1) break;
                            v95 = v95 - 1;
                        }
                    }
                    v99 = *(uint64_u *)v86;
                    do {
                        *(uint64_u *)local_60 = v99;
                        for (; v99 <= 4294967295; v99 = *(uint64_u *)local_60) {
                            if ((uint8_t)sub_140006180(v86, 1, local_60) != 0) goto L_b43;
                        }
                        v100 = atomic_cas64((uint64_t)v86, (uint64_t)v99, (uint64_t)(v99 + -4294967296));
                        v101 = v99 == v100;
                        v99 = v101 ? v99 : v100;
                    } while (*(uint64_u *)local_60 != (uint64_t)v99);
                L_b43:
                    v87 = v90;
                }
            }
            v6 = *(uint32_u *)&local_60[12];
            v102 = (uint64_t)1 << (v64 & 0x3f);
            v103 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v64 >> 6 << 3);
            v104 = (void *)(v103 + 5016);
            *(uint64_u *)v104 = *(uint64_u *)v104 | v102;
            v105 = (void *)(v103 + 5008);
            *(uint64_u *)v105 = *(uint64_u *)v105 | v102;
            v5 = *(uint32_u *)&local_60[8];
        }
        if (v3 == NULL) {
            return 0xd6279e1e;
        }
    L_b45:
        v106 = (struct s_141961940_36 *)sub_14112c960(v3, 1);
        if (v106 == NULL) {
            v1 = v106;
        } else {
            v1 = (struct s_141961940_36 *)(uint64_t)v106->f0xfc_32;
        }
        if ((uint8_t)v5 == 0) {
            if (v106 != NULL) {
                return (uint64_t)v1;
            }
            return 0xd6279e1e;
        }
        *(ptr_u *)&local_60[16] = v106;
        *(uint32_u *)&local_60[8] = (uint32_t)(uint64_t)v1;
        v107 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v108 = v3->f0xab4_16;
        v109 = rol64(0xfffffffffffffffe, v108 & 0x3f);
        v110 = (void *)v107 + ((uint32_t)v108 >> 6 << 3);
        v111 = v110 + 5016;
        *(uint64_u *)v111 = *(uint64_u *)v111 & v109;
        v112 = v110 + 5008;
        *(uint64_u *)v112 = *(uint64_u *)v112 & v109;
        *(ptr_u *)&local_60[24] = (void *)v107 + 5016;
        v113 = (uint8_t)v3->f0xab4_16;
        v114 = v113 * 24;
        v115 = v114 + (uint64_t)g_14a9b3708;
        v116 = *(uint32_u *)v115;
        for (;;) {
            v117 = atomic_cas32(v115, v116, v116 & 0xfeffffff);
            v118 = v116 == v117;
            v119 = v118 ? (uint64_t)v116 : (uint64_t)v117;
            if (v116 != v117) {
                v116 = v119;
            } else {
                break;
            }
        }
        *(uint32_u *)&local_60[12] = v6;
        if ((v119 & 0xff0000) == 0) {
            if ((v119 & 0xff00) != 0) {
                v120 = *(uint32_u *)v115;
                for (;;) {
                    v121 = atomic_cas32(v115, v120, v120 & 0xffff00ff);
                    v122 = v120 == v121;
                    v123 = v122 ? (uint64_t)v120 : (uint64_t)v121;
                    if (v120 != v121) {
                        v120 = v123;
                    } else {
                        break;
                    }
                }
                v124 = (v123 >> 8) & 0xff;
                if (v124 != 0) {
                    v125 = (void *)g_14a9b3710 + v114;
                    v126 = *(uint64_u *)v125;
                    v127 = (uint64_t)v124 << 32;
                    *(uint64_u *)local_60 = v126;
                    for (;;) {
                        if (v126 < 0) {
                            if ((uint8_t)sub_1400062d0(v125, v124, local_60) != 0) break;
                            v126 = *(uint64_u *)local_60;
                        } else {
                            v128 = atomic_cas64((uint64_t)v125, (uint64_t)v126, v126 + v127);
                            v129 = v126 == v128;
                            v126 = v129 ? v126 : v128;
                            if (*(uint64_u *)local_60 == (uint64_t)v126) break;
                            *(uint64_u *)local_60 = v126;
                        }
                    }
                }
            }
        } else {
            v130 = (void *)g_14a9b3718 + v114;
            v131 = v119 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v131 & 0xff0000) == 0) break;
                v132 = atomic_cas32(v115, (uint32_t)v131, (uint32_t)(v131 - 0x10000));
                v133 = (uint32_t)v131 == v132;
                v134 = v133 ? (uint64_t)(uint32_t)v131 : (uint64_t)v132;
                v135 = (uint32_t)v131 != v132;
                if (v135) {
                    v131 = v134;
                } else {
                    v136 = *(uint64_u *)v130;
                    for (;;) {
                        *(uint64_u *)local_60 = v136;
                        for (;;) {
                            if (v136 > -1) {
                                v137 = atomic_cas64((uint64_t)v130, (uint64_t)v136, (uint64_t)(v136 + 4294967296));
                                v138 = v136 == v137;
                                v136 = v138 ? v136 : v137;
                                if (*(uint64_u *)local_60 == (uint64_t)v136) goto break_b62;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v130, 1, local_60) != 0) goto break_b62;
                            v136 = *(uint64_u *)local_60;
                        }
                    }
                }
            break_b62:
                if (!v135) break;
            }
        }
        v139 = v3->f0xab5_8;
        v140 = v3->f0xab4_8;
        v141 = (uint64_t)v139 - 1;
        v142 = ((uint32_t)v139 << 8) | v140;
        v143 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v142, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v141 == 0) | v140) | ((uint32_t)(uint8_t)v141 << 8)));
        v144 = (uint16_t)v142 == v143;
        v145 = v144 ? (uint64_t)v142 : ((uint64_t)v142 & 0xffffffffffff0000) | v143;
        if (v144) {
            v146 = v141;
        } else {
            for (;;) {
                v147 = (uint8_t)(v145 >> 8) - 1;
                v148 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v145, (uint16_t)(((uint8_t)(v145 >> 8) == 1 ? 255 : (uint32_t)v145 & 0xff) | ((uint32_t)v147 << 8)));
                v149 = (uint16_t)v145 == v148;
                if ((uint16_t)v145 != v148) {
                    v145 = v149 ? v145 : (v145 & 0xffffffffffff0000) | v148;
                } else {
                    v146 = v147;
                    break;
                }
            }
        }
        v150 = *(uint32_u *)&local_60[12];
        v106 = *(ptr_u *)&local_60[16];
        if (v146 == 0) {
            v151 = v113 << 32;
            v152 = *(uint16_u *)&g_14a9b3dac;
            v153 = *(uint16_u *)&g_14a9b3dae;
            v154 = *(uint32_u *)&g_14a9b3da8;
            do {
                v155 = v152;
                *(uint16_u *)(g_14a9b3d20 + (v113 << 1)) = v152;
                v156 = (uint32_t)v154;
                v157 = (v155 << 32) | ((uint64_t)v153 << 48) | v156;
                v158 = atomic_cas64((uint64_t)&g_14a9b3da8, v157, (v155 << 48) | v151 | v156);
                v159 = v157 == v158;
                v154 = v159 ? v157 : v158;
                v152 = v154 >> 32;
                v153 = v154 >> 48;
            } while (v157 != v158);
        }
        if (v150 != 0) {
            v1 = (struct s_141961940_36 *)(uint64_t)*(uint32_u *)&local_60[8];
            if (v106 != NULL) {
                return (uint64_t)v1;
            }
            return 0xd6279e1e;
        }
        v160 = v3->f0xab5_8;
        v161 = v3->f0xab4_8;
        v162 = ((uint32_t)v160 << 8) | v161;
        v163 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v162, (uint16_t)(((uint32_t)(uint8_t)(v160 + 1) << 8) | v161));
        v164 = (uint16_t)v162 == v163;
        if (v164) {
            v165 = v160;
            v166 = v161;
        } else {
            v167 = v164 ? (uint64_t)v162 : ((uint64_t)v162 & 0xffffffffffff0000) | v163;
            for (;;) {
                v168 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v167, (uint16_t)((uint32_t)v167 + 256));
                v169 = (uint16_t)v167 == v168;
                if ((uint16_t)v167 != v168) {
                    v167 = v169 ? v167 : (v167 & 0xffffffffffff0000) | v168;
                } else {
                    break;
                }
            }
            v165 = (uint32_t)v167 >> 8;
            v166 = v167;
        }
        if (v165 != 0) {
            for (; v166 == 255; v166 = v3->f0xab4_16) {
            }
        } else {
            for (;;) {
            continue_141961f64:
                v170 = *(uint64_u *)&g_14a9b3da8;
                v171 = v170 >> 32;
                if ((uint16_t)(v170 >> 32) == 64) continue;
                v172 = v170 >> 48;
                v173 = (uint32_t)(v170 + 1) | ((v172 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v172 << 1)) << 48));
                v174 = atomic_cas64((uint64_t)&g_14a9b3da8, v170, v173);
                v175 = v170 == v174;
                if (!v175) {
                    v176 = v175 ? v170 : v174;
                    for (;;) {
                        v171 = v176 >> 32;
                        if ((uint16_t)(v176 >> 32) == 64) goto continue_141961f64;
                        v177 = v176 >> 48;
                        v178 = (uint32_t)(v176 + 1) | ((v177 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v177 << 1)) << 48));
                        v179 = atomic_cas64((uint64_t)&g_14a9b3da8, v176, v178);
                        v180 = v176 == v179;
                        if (v176 != v179) {
                            v176 = v180 ? v176 : v179;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v171 <= 63) break;
            }
            v181 = (uint8_t)v171;
            v182 = v181 | 0x100;
            v183 = (uint32_t)v166 | 0x100;
            for (;;) {
                v184 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v183, v182);
                v185 = (uint16_t)v183 == v184;
                v183 = v185 ? v183 : (v183 & 0xffffffffffff0000) | v184;
                if (v185) break;
                v182 = ((uint32_t)v183 & 0xffffff00) | v181;
            }
            v166 = v171;
        }
        v186 = (uint64_t)v166 * 24;
        v187 = v186 + (uint64_t)g_14a9b3708;
        v188 = (void *)g_14a9b3710 + v186;
        v189 = *(uint32_u *)v187;
        for (;;) {
            if ((v189 & 0x1ff0000) == 0) {
                v190 = atomic_cas32(v187, v189, v189 + 1);
                v191 = v189 == v190;
                if (v189 != v190) {
                    v189 = v191 ? (uint64_t)v189 : (uint64_t)v190;
                    continue;
                }
                v192 = *(uint64_u *)&local_60[24] + ((uint64_t)((uint32_t)v166 >> 6) << 3);
                *(uint64_u *)v192 = *(uint64_u *)v192 | ((uint64_t)1 << (v166 & 0x3f));
                if (*(uint64_u *)&local_60[16] != 0) {
                    return *(uint32_u *)&local_60[8];
                }
                return 0xd6279e1e;
            }
            v193 = v189;
            v194 = atomic_cas32(v187, v189, v189 + 256);
            v195 = v189 == v194;
            if (v189 != v194) {
                v189 = v195 ? v193 : (uint64_t)v194;
                continue;
            }
            v196 = ((uint32_t)*(uint64_u *)v188 >> 7) & 0xffffff;
            v197 = *(uint64_u *)v188;
            v198 = v196;
            while (v198 != 0) {
                if (v197 < 4294967296) {
                    pause();
                    v197 = *(uint64_u *)v188;
                } else {
                    v199 = atomic_cas64((uint64_t)v188, (uint64_t)v197, (uint64_t)(v197 + -4294967296));
                    v200 = v197 == v199;
                    v201 = v200 ? v197 : v199;
                    if (v197 == v201) goto L_b126;
                    v197 = v201;
                }
                v198 = v198 - 1;
            }
            v202 = *(uint64_u *)v188;
            do {
                *(uint64_u *)local_60 = v202;
                for (; v202 <= 4294967295; v202 = *(uint64_u *)local_60) {
                    if ((uint8_t)sub_140006180(v188, 1, local_60) != 0) goto L_b126;
                }
                v203 = atomic_cas64((uint64_t)v188, (uint64_t)v202, (uint64_t)(v202 + -4294967296));
                v204 = v202 == v203;
                v202 = v204 ? v202 : v203;
            } while (*(uint64_u *)local_60 != (uint64_t)v202);
        L_b126:
            v189 = v193;
        }
    }
    return (uint64_t)v1;
}
