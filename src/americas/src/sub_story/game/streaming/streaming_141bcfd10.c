#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcfd10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/network/network_140d35750.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1416fe2b0.h"
#include "americas/src/sub_story/game/physics/physics_1435fc050.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141bcfd10(struct s_141bcfd10_0 *a1, uint32_t a2)
{
    uint64_t r14;
    uint64_t rsi;
    uint32_t v1, v5, v6, v8, v17, v18, v19, v20, v22, v23, v31, v40, v41, v60, v69, v79, v87, v88, v91,
        v93, v95, v111, v124, v125, v127, v128, v129, v131, v132, v140, v149, v150, v169, v178, v188,
        v196, v197, v200, v202, v204, v213;
    uint8_t v2, v4, v38, v39, v45, v46, v58, v59, v63, v64, v116, v147, v148, v154, v155, v167, v168,
        v172, v173;
    struct s_141bcfd10_35 *v3;
    uint16_t v7, v42, v47, v50, v51, v61, v66, v80, v82, v108, v151, v156, v159, v160, v170, v175, v189,
        v191;
    uint64_t v9, v10, v11, v13, v14, v15, v16, v26, v30, v33, v44, v49, v52, v53, v54, v55, v56, v65,
        v68, v70, v71, v72, v74, v75, v76, v77, v81, v84, v85, v90, v102, v103, v106, v110, v113, v114,
        v117, v121, v122, v123, v135, v139, v142, v153, v158, v161, v162, v163, v164, v165, v174, v177,
        v179, v180, v181, v183, v184, v185, v186, v190, v193, v194, v199, v211;
    struct s_141bcfd10_34 *v12, *v115;
    bool v21, v28, v32, v34, v37, v43, v48, v57, v62, v67, v73, v78, v83, v89, v92, v97, v101, v126, v130,
        v137, v141, v143, v146, v152, v157, v166, v171, v176, v182, v187, v192, v198, v201, v206, v210;
    void *v24, *v29, *v86, *v104, *v105, *v109, *v118, *v119, *v120, *v133, *v138, *v195;
    int64_t v25, v27, v35, v36, v94, v96, v98, v99, v100, v134, v136, v144, v145, v203, v205, v207, v208,
        v209, v214;
    struct s_1416fe2b0_0 *v107;
    int32_t v112, v212, v216;
    struct s_141bcfd10_36 *v215;
    struct s_141bcfd10_37 *v217;
    uint8_t local_188[40];
    uint8_t local_160[288];

    v1 = a2;
    *(uint32_u *)&local_160[284] = 0;
    sub_140004b40(&g_149e40620);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v3 = (struct s_141bcfd10_35 *)sub_144f3aef0(a1->f0x9c_32);
    *(uint32_u *)&local_160[24] = a2;
    v4 = (v3 != NULL) & v2;
    v5 = (r14 & 0xffffffffffffff00) | v4;
    if (v4 != 1) {
        v6 = 0;
    } else {
        v7 = v3->f0xab4_16;
        v8 = (rsi & 0xffffffffffffff00) | 1;
        v9 = (uint64_t)v7 & 0xff;
        if (v9 != 255) {
            v10 = (uint64_t)((uint32_t)v9 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v10 + 5008) >> ((uint64_t)v7 & 0x3f)) & 1) {
                v5 = 0;
                v6 = 0;
                goto L_b42;
            }
            v11 = (uint64_t)1 << ((uint8_t)v7 & 0x3f);
            v12 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v13 = *(uint64_u *)((void *)v12 + v10 + 5016);
            if ((v13 & v11) != 0) {
                *(uint32_u *)&local_160[16] = v5;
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
                                *(uint64_u *)local_160 = v25;
                                for (;;) {
                                    if (v25 < 0) {
                                        if ((uint8_t)sub_1400062d0(v24, v23, local_160) != 0) break;
                                        v25 = *(uint64_u *)local_160;
                                    } else {
                                        v27 = atomic_cas64((uint64_t)v24, (uint64_t)v25, v25 + v26);
                                        v28 = v25 == v27;
                                        v25 = v28 ? v25 : v27;
                                        if (*(uint64_u *)local_160 == (uint64_t)v25) break;
                                        *(uint64_u *)local_160 = v25;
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
                                    *(uint64_u *)local_160 = v35;
                                    for (;;) {
                                        if (v35 > -1) {
                                            v36 = atomic_cas64((uint64_t)v29, (uint64_t)v35, (uint64_t)(v35 + 4294967296));
                                            v37 = v35 == v36;
                                            v35 = v37 ? v35 : v36;
                                            if (*(uint64_u *)local_160 == (uint64_t)v35) goto break_b151;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v29, 1, local_160) != 0) goto break_b151;
                                        v35 = *(uint64_u *)local_160;
                                    }
                                }
                            }
                        break_b151:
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
                v5 = *(uint32_u *)&local_160[16];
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
        *(uint32_u *)&local_160[12] = v8;
        *(uint32_u *)&local_160[16] = v5;
        if (v63 == 0) {
            for (;;) {
            continue_141bcfe59:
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
                        if ((uint16_t)(v74 >> 32) == 64) goto continue_141bcfe59;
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
                            if (v94 == v98) goto L_b40;
                            v94 = v98;
                        }
                        if (v95 == 1) break;
                        v95 = v95 - 1;
                    }
                }
                v99 = *(uint64_u *)v86;
                do {
                    *(uint64_u *)local_160 = v99;
                    for (; v99 <= 4294967295; v99 = *(uint64_u *)local_160) {
                        if ((uint8_t)sub_140006180(v86, 1, local_160) != 0) goto L_b40;
                    }
                    v100 = atomic_cas64((uint64_t)v86, (uint64_t)v99, (uint64_t)(v99 + -4294967296));
                    v101 = v99 == v100;
                    v99 = v101 ? v99 : v100;
                } while (*(uint64_u *)local_160 != (uint64_t)v99);
            L_b40:
                v87 = v90;
            }
        }
        v1 = *(uint32_u *)&local_160[24];
        v5 = *(uint32_u *)&local_160[16];
        v102 = (uint64_t)1 << (v64 & 0x3f);
        v103 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v64 >> 6 << 3);
        v104 = (void *)(v103 + 5016);
        *(uint64_u *)v104 = *(uint64_u *)v104 | v102;
        v105 = (void *)(v103 + 5008);
        *(uint64_u *)v105 = *(uint64_u *)v105 | v102;
        v6 = *(uint32_u *)&local_160[12];
    }
    if (v3 == NULL) {
        v106 = 0;
        sub_144d9dab0(&g_149e40620);
        return (v106 & 0xffffffffffffff00) | ((uint8_t)v106 & 1);
    }
L_b42:
    v107 = (struct s_1416fe2b0_0 *)sub_14112c960(v3, 1);
    if (v107 == NULL) {
        v106 = 0;
    } else {
        v106 = (uint32_t)sub_1416fe2b0(v107, v1);
    }
    v108 = v3->f0xa60_16;
    if (v108 != 0) {
        v109 = (void *)v3->f0xa58_64;
        v110 = 0;
        do {
            v111 = *(uint32_u *)(v109 + (v110 << 2));
            v112 = *(uint32_u *)&local_160[284];
            if (v112 != 0) {
                v113 = (int64_t)v112 << 2;
                v114 = 0;
                do {
                    if (*(uint32_u *)(local_188 + v114 + 68) == v111) goto continue_141bd0099;
                    v114 = v114 + 4;
                } while (v113 != v114);
            }
            *(uint32_u *)&local_160[284] = v112 + 1;
            *(uint32_u *)(local_188 + ((int64_t)v112 << 2) + 68) = v111;
        continue_141bd0099:
            v110 = v110 + 1;
        } while (v110 != v108);
    }
    if ((uint8_t)v5 != 0) {
        *(uint32_u *)&local_160[12] = v6;
        v115 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v116 = v3->f0xab4_16;
        v117 = rol64(0xfffffffffffffffe, v116 & 0x3f);
        v118 = (void *)v115 + ((uint32_t)v116 >> 6 << 3);
        v119 = v118 + 5016;
        *(uint64_u *)v119 = *(uint64_u *)v119 & v117;
        v120 = v118 + 5008;
        *(uint64_u *)v120 = *(uint64_u *)v120 & v117;
        *(ptr_u *)&local_160[16] = (void *)v115 + 5016;
        v121 = (uint8_t)v3->f0xab4_16;
        v122 = v121 * 24;
        v123 = v122 + (uint64_t)g_14a9b3708;
        v124 = *(uint32_u *)v123;
        for (;;) {
            v125 = atomic_cas32(v123, v124, v124 & 0xfeffffff);
            v126 = v124 == v125;
            v127 = v126 ? (uint64_t)v124 : (uint64_t)v125;
            if (v124 != v125) {
                v124 = v127;
            } else {
                break;
            }
        }
        if ((v127 & 0xff0000) == 0) {
            if ((v127 & 0xff00) != 0) {
                v128 = *(uint32_u *)v123;
                for (;;) {
                    v129 = atomic_cas32(v123, v128, v128 & 0xffff00ff);
                    v130 = v128 == v129;
                    v131 = v130 ? (uint64_t)v128 : (uint64_t)v129;
                    if (v128 != v129) {
                        v128 = v131;
                    } else {
                        break;
                    }
                }
                v132 = (v131 >> 8) & 0xff;
                if (v132 != 0) {
                    v133 = (void *)g_14a9b3710 + v122;
                    v134 = *(uint64_u *)v133;
                    v135 = (uint64_t)v132 << 32;
                    *(uint64_u *)local_160 = v134;
                    for (;;) {
                        if (v134 < 0) {
                            if ((uint8_t)sub_1400062d0(v133, v132, local_160) != 0) break;
                            v134 = *(uint64_u *)local_160;
                        } else {
                            v136 = atomic_cas64((uint64_t)v133, (uint64_t)v134, v134 + v135);
                            v137 = v134 == v136;
                            v134 = v137 ? v134 : v136;
                            if (*(uint64_u *)local_160 == (uint64_t)v134) break;
                            *(uint64_u *)local_160 = v134;
                        }
                    }
                }
            }
        } else {
            v138 = (void *)g_14a9b3718 + v122;
            v139 = v127 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v139 & 0xff0000) == 0) break;
                v140 = atomic_cas32(v123, (uint32_t)v139, (uint32_t)(v139 - 0x10000));
                v141 = (uint32_t)v139 == v140;
                v142 = v141 ? (uint64_t)(uint32_t)v139 : (uint64_t)v140;
                v143 = (uint32_t)v139 != v140;
                if (v143) {
                    v139 = v142;
                } else {
                    v144 = *(uint64_u *)v138;
                    for (;;) {
                        *(uint64_u *)local_160 = v144;
                        for (;;) {
                            if (v144 > -1) {
                                v145 = atomic_cas64((uint64_t)v138, (uint64_t)v144, (uint64_t)(v144 + 4294967296));
                                v146 = v144 == v145;
                                v144 = v146 ? v144 : v145;
                                if (*(uint64_u *)local_160 == (uint64_t)v144) goto break_b68;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v138, 1, local_160) != 0) goto break_b68;
                            v144 = *(uint64_u *)local_160;
                        }
                    }
                }
            break_b68:
                if (!v143) break;
            }
        }
        v147 = v3->f0xab5_8;
        v148 = v3->f0xab4_8;
        v149 = (uint64_t)v147 - 1;
        v150 = ((uint32_t)v147 << 8) | v148;
        v151 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v150, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v149 == 0) | v148) | ((uint32_t)(uint8_t)v149 << 8)));
        v152 = (uint16_t)v150 == v151;
        v153 = v152 ? (uint64_t)v150 : ((uint64_t)v150 & 0xffffffffffff0000) | v151;
        if (v152) {
            v154 = v149;
        } else {
            for (;;) {
                v155 = (uint8_t)(v153 >> 8) - 1;
                v156 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v153, (uint16_t)(((uint8_t)(v153 >> 8) == 1 ? 255 : (uint32_t)v153 & 0xff) | ((uint32_t)v155 << 8)));
                v157 = (uint16_t)v153 == v156;
                if ((uint16_t)v153 != v156) {
                    v153 = v157 ? v153 : (v153 & 0xffffffffffff0000) | v156;
                } else {
                    v154 = v155;
                    break;
                }
            }
        }
        if (v154 == 0) {
            v158 = v121 << 32;
            v159 = *(uint16_u *)&g_14a9b3dac;
            v160 = *(uint16_u *)&g_14a9b3dae;
            v161 = *(uint32_u *)&g_14a9b3da8;
            do {
                v162 = v159;
                *(uint16_u *)(g_14a9b3d20 + (v121 << 1)) = v159;
                v163 = (uint32_t)v161;
                v164 = (v162 << 32) | ((uint64_t)v160 << 48) | v163;
                v165 = atomic_cas64((uint64_t)&g_14a9b3da8, v164, (v162 << 48) | v158 | v163);
                v166 = v164 == v165;
                v161 = v166 ? v164 : v165;
                v159 = v161 >> 32;
                v160 = v161 >> 48;
            } while (v164 != v165);
        }
        if (*(uint8_t *)&local_160[12] == 0) {
            v167 = v3->f0xab5_8;
            v168 = v3->f0xab4_8;
            v169 = ((uint32_t)v167 << 8) | v168;
            v170 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v169, (uint16_t)(((uint32_t)(uint8_t)(v167 + 1) << 8) | v168));
            v171 = (uint16_t)v169 == v170;
            if (v171) {
                v172 = v167;
                v173 = v168;
            } else {
                v174 = v171 ? (uint64_t)v169 : ((uint64_t)v169 & 0xffffffffffff0000) | v170;
                for (;;) {
                    v175 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v174, (uint16_t)((uint32_t)v174 + 256));
                    v176 = (uint16_t)v174 == v175;
                    if ((uint16_t)v174 != v175) {
                        v174 = v176 ? v174 : (v174 & 0xffffffffffff0000) | v175;
                    } else {
                        break;
                    }
                }
                v172 = (uint32_t)v174 >> 8;
                v173 = v174;
            }
            if (v172 == 0) {
                for (;;) {
                continue_141bd04d3:
                    v177 = *(uint64_u *)&g_14a9b3da8;
                    v178 = v177 >> 32;
                    if ((uint16_t)(v177 >> 32) == 64) continue;
                    v179 = v177 >> 48;
                    v180 = (uint32_t)(v177 + 1) | ((v179 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v179 << 1)) << 48));
                    v181 = atomic_cas64((uint64_t)&g_14a9b3da8, v177, v180);
                    v182 = v177 == v181;
                    if (!v182) {
                        v183 = v182 ? v177 : v181;
                        for (;;) {
                            v178 = v183 >> 32;
                            if ((uint16_t)(v183 >> 32) == 64) goto continue_141bd04d3;
                            v184 = v183 >> 48;
                            v185 = (uint32_t)(v183 + 1) | ((v184 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v184 << 1)) << 48));
                            v186 = atomic_cas64((uint64_t)&g_14a9b3da8, v183, v185);
                            v187 = v183 == v186;
                            if (v183 != v186) {
                                v183 = v187 ? v183 : v186;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v178 <= 63) break;
                }
                v188 = (uint8_t)v178;
                v189 = v188 | 0x100;
                v190 = (uint32_t)v173 | 0x100;
                for (;;) {
                    v191 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v190, v189);
                    v192 = (uint16_t)v190 == v191;
                    v190 = v192 ? v190 : (v190 & 0xffffffffffff0000) | v191;
                    if (v192) break;
                    v189 = ((uint32_t)v190 & 0xffffff00) | v188;
                }
                v173 = v178;
            } else {
                for (; v173 == 255; v173 = v3->f0xab4_16) {
                }
            }
            v193 = (uint64_t)v173 * 24;
            v194 = v193 + (uint64_t)g_14a9b3708;
            v195 = (void *)g_14a9b3710 + v193;
            v196 = *(uint32_u *)v194;
            for (;;) {
                if ((v196 & 0x1ff0000) == 0) {
                    v197 = atomic_cas32(v194, v196, v196 + 1);
                    v198 = v196 == v197;
                    if (v196 == v197) break;
                    v196 = v198 ? (uint64_t)v196 : (uint64_t)v197;
                } else {
                    v199 = v196;
                    v200 = atomic_cas32(v194, v196, v196 + 256);
                    v201 = v196 == v200;
                    if (v196 != v200) {
                        v196 = v201 ? v199 : (uint64_t)v200;
                        continue;
                    }
                    v202 = ((uint32_t)*(uint64_u *)v195 >> 7) & 0xffffff;
                    if (v202 != 0) {
                        v203 = *(uint64_u *)v195;
                        v204 = v202;
                        for (;;) {
                            if (v203 < 4294967296) {
                                pause();
                                v203 = *(uint64_u *)v195;
                            } else {
                                v205 = atomic_cas64((uint64_t)v195, (uint64_t)v203, (uint64_t)(v203 + -4294967296));
                                v206 = v203 == v205;
                                v207 = v206 ? v203 : v205;
                                if (v203 == v207) goto L_b129;
                                v203 = v207;
                            }
                            if (v204 == 1) break;
                            v204 = v204 - 1;
                        }
                    }
                    v208 = *(uint64_u *)v195;
                    do {
                        *(uint64_u *)local_160 = v208;
                        for (; v208 <= 4294967295; v208 = *(uint64_u *)local_160) {
                            if ((uint8_t)sub_140006180(v195, 1, local_160) != 0) goto L_b129;
                        }
                        v209 = atomic_cas64((uint64_t)v195, (uint64_t)v208, (uint64_t)(v208 + -4294967296));
                        v210 = v208 == v209;
                        v208 = v210 ? v208 : v209;
                    } while (*(uint64_u *)local_160 != (uint64_t)v208);
                L_b129:
                    v196 = v199;
                }
            }
            v211 = *(uint64_u *)&local_160[16] + ((uint64_t)((uint32_t)v173 >> 6) << 3);
            *(uint64_u *)v211 = *(uint64_u *)v211 | ((uint64_t)1 << (v173 & 0x3f));
        }
    }
    if (v3 == NULL) {
        v106 = 0;
        sub_144d9dab0(&g_149e40620);
        return (v106 & 0xffffffffffffff00) | ((uint8_t)v106 & 1);
    }
    v212 = *(uint32_u *)&local_160[284];
    if (v212 < 1) {
        sub_144d9dab0(&g_149e40620);
        return (v106 & 0xffffffffffffff00) | ((uint8_t)v106 & 1);
    }
    v213 = *(uint32_u *)&local_160[24];
    v214 = 0;
    v215 = *(ptr_u *)&g_14a9e8908;
    v216 = v212;
    do {
        v217 = (struct s_141bcfd10_37 *)sub_140d35ab0(v215->f0x18_64, v215->f0x20_32, *(uint32_u *)(local_188 + (v214 << 2) + 68));
        if (v217 != NULL) {
            v106 = (v106 & 0xffffffffffffff00) | ((uint8_t)v106 | (uint8_t)sub_1435fc730(v217->f0x8_32, v213));
            v216 = *(uint32_u *)&local_160[284];
            v215 = *(ptr_u *)&g_14a9e8908;
        }
        v214 = v214 + 1;
    } while (v214 < v216);
    sub_144d9dab0(&g_149e40620);
    return (v106 & 0xffffffffffffff00) | ((uint8_t)v106 & 1);
}
