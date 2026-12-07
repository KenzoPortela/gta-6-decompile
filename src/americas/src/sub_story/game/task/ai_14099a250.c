#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14099a250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1405e9fd0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/system/system_143d56300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14099a250(struct s_14099a250_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v10, v19, v20, v21, v22, v24, v25, v33, v42, v43, v62, v71, v81, v89, v90, v93,
        v95, v97, v117, v118, v120, v121, v122, v124, v125, v133, v142, v143, v163, v172, v182, v190,
        v191, v194, v196, v198, v206, v208, v209, v210, v212, v213, v216;
    struct s_14099a250_33 *v2;
    void *v5, *v6, *v26, *v31, *v88, *v106, *v107, *v108, *v111, *v112, *v113, *v126, *v131, *v189;
    uint8_t v7, v40, v41, v47, v48, v60, v61, v65, v66, v109, v140, v141, v147, v148, v151, v161, v162,
        v166, v167;
    struct s_14099a250_36 *v8;
    uint16_t v9, v44, v49, v52, v53, v63, v68, v82, v84, v144, v149, v153, v154, v164, v169, v183, v185;
    uint64_t v11, v12, v13, v15, v16, v17, v18, v28, v32, v35, v46, v51, v54, v55, v56, v57, v58, v67,
        v70, v72, v73, v74, v76, v77, v78, v79, v83, v86, v87, v92, v105, v110, v114, v115, v116, v128,
        v132, v135, v146, v152, v155, v156, v157, v158, v159, v168, v171, v173, v174, v175, v177, v178,
        v179, v180, v184, v187, v188, v193, v205, v214;
    struct s_14099a250_35 *v14, *v104;
    bool v23, v30, v34, v36, v39, v45, v50, v59, v64, v69, v75, v80, v85, v91, v94, v99, v103, v119, v123,
        v130, v134, v136, v139, v145, v150, v160, v165, v170, v176, v181, v186, v192, v195, v200, v204;
    int64_t v27, v29, v37, v38, v96, v98, v100, v101, v102, v127, v129, v137, v138, v197, v199, v201,
        v202, v203;
    struct s_14099a250_39 *v207;
    struct s_14099a250_38 *v211;
    struct s_14099a250_37 *v215;
    uint8_t local_68[40];

    v1 = a1->f0x90_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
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
                                                    *(uint64_u *)local_68 = v27;
                                                    for (;;) {
                                                        if (v27 < 0) {
                                                            if ((uint8_t)sub_1400062d0(v26, v25, local_68) != 0) break;
                                                            v27 = *(uint64_u *)local_68;
                                                        } else {
                                                            v29 = atomic_cas64((uint64_t)v26, (uint64_t)v27, v27 + v28);
                                                            v30 = v27 == v29;
                                                            v27 = v30 ? v27 : v29;
                                                            if (*(uint64_u *)local_68 == (uint64_t)v27) break;
                                                            *(uint64_u *)local_68 = v27;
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
                                                        *(uint64_u *)local_68 = v37;
                                                        for (;;) {
                                                            if (v37 > -1) {
                                                                v38 = atomic_cas64((uint64_t)v31, (uint64_t)v37, (uint64_t)(v37 + 4294967296));
                                                                v39 = v37 == v38;
                                                                v37 = v39 ? v37 : v38;
                                                                if (*(uint64_u *)local_68 == (uint64_t)v37) goto break_b142;
                                                                break;
                                                            }
                                                            if ((uint8_t)sub_1400062d0(v31, 1, local_68) != 0) goto break_b142;
                                                            v37 = *(uint64_u *)local_68;
                                                        }
                                                    }
                                                }
                                            break_b142:
                                                if (!v36) break;
                                            }
                                        }
                                    }
                                    v40 = v8->f0x1e5_8;
                                    v41 = v8->f0x1e4_8;
                                    v42 = (uint64_t)v40 - 1;
                                    v43 = ((uint32_t)v40 << 8) | v41;
                                    v44 = atomic_cas16((uint64_t)&v8->f0x1e4_8, (uint16_t)v43, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v42 == 0) | v41) | ((uint32_t)(uint8_t)v42 << 8)));
                                    v45 = (uint16_t)v43 == v44;
                                    v46 = v45 ? (uint64_t)v43 : ((uint64_t)v43 & 0xffffffffffff0000) | v44;
                                    if (v45) {
                                        v47 = v42;
                                    } else {
                                        for (;;) {
                                            v48 = (uint8_t)(v46 >> 8) - 1;
                                            v49 = atomic_cas16((uint64_t)&v8->f0x1e4_8, (uint16_t)v46, (uint16_t)(((uint8_t)(v46 >> 8) == 1 ? 255 : (uint32_t)v46 & 0xff) | ((uint32_t)v48 << 8)));
                                            v50 = (uint16_t)v46 == v49;
                                            if ((uint16_t)v46 != v49) {
                                                v46 = v50 ? v46 : (v46 & 0xffffffffffff0000) | v49;
                                            } else {
                                                v47 = v48;
                                                break;
                                            }
                                        }
                                    }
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
                                }
                            }
                            v60 = v8->f0x1e5_8;
                            v61 = v8->f0x1e4_8;
                            v62 = ((uint32_t)v60 << 8) | v61;
                            v63 = atomic_cas16((uint64_t)&v8->f0x1e4_8, (uint16_t)v62, (uint16_t)(((uint32_t)(uint8_t)(v60 + 1) << 8) | v61));
                            v64 = (uint16_t)v62 == v63;
                            if (v64) {
                                v65 = v60;
                                v66 = v61;
                            } else {
                                v67 = v64 ? (uint64_t)v62 : ((uint64_t)v62 & 0xffffffffffff0000) | v63;
                                for (;;) {
                                    v68 = atomic_cas16((uint64_t)&v8->f0x1e4_8, (uint16_t)v67, (uint16_t)((uint32_t)v67 + 256));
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
                            *(ptr_u *)&local_68[32] = a1;
                            *(uint32_u *)&local_68[12] = v10;
                            if (v65 == 0) {
                                for (;;) {
                                continue_14099a3f0:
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
                                            if ((uint16_t)(v76 >> 32) == 64) goto continue_14099a3f0;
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
                                    v84 = atomic_cas16((uint64_t)&v8->f0x1e4_8, (uint16_t)v83, v82);
                                    v85 = (uint16_t)v83 == v84;
                                    v83 = v85 ? v83 : (v83 & 0xffffffffffff0000) | v84;
                                    if (v85) break;
                                    v82 = ((uint32_t)v83 & 0xffffff00) | v81;
                                }
                                v66 = v71;
                            } else {
                                for (; v66 == 255; v66 = v8->f0x1e4_16) {
                                }
                            }
                            v86 = (uint64_t)v66 * 24;
                            v87 = v86 + (uint64_t)g_14a9b3708;
                            v88 = (void *)g_14a9b3718 + v86;
                            v89 = *(uint32_u *)v87;
                            for (;;) {
                            continue_b31:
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
                                    v96 = *(uint64_u *)v88;
                                    v97 = v95;
                                    while (v97 != 0) {
                                        if (v96 < 4294967296) {
                                            pause();
                                            v96 = *(uint64_u *)v88;
                                        } else {
                                            v98 = atomic_cas64((uint64_t)v88, (uint64_t)v96, (uint64_t)(v96 + -4294967296));
                                            v99 = v96 == v98;
                                            v100 = v99 ? v96 : v98;
                                            if (v96 == v100) {
                                                v89 = v92;
                                                goto continue_b31;
                                            }
                                            v96 = v100;
                                        }
                                        v97 = v97 - 1;
                                    }
                                    v101 = *(uint64_u *)v88;
                                    do {
                                        *(uint64_u *)local_68 = v101;
                                        for (; v101 <= 4294967295; v101 = *(uint64_u *)local_68) {
                                            if ((uint8_t)sub_140006180(v88, 1, local_68) != 0) {
                                                v89 = v92;
                                                goto continue_b31;
                                            }
                                        }
                                        v102 = atomic_cas64((uint64_t)v88, (uint64_t)v101, (uint64_t)(v101 + -4294967296));
                                        v103 = v101 == v102;
                                        v101 = v103 ? v101 : v102;
                                    } while (*(uint64_u *)local_68 != (uint64_t)v101);
                                    v89 = v92;
                                }
                            }
                            v104 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            *(ptr_u *)&local_68[24] = (void *)v104 + 5016;
                            v105 = (uint64_t)1 << (v66 & 0x3f);
                            v106 = (void *)v104 + ((uint32_t)v66 >> 6 << 3);
                            v107 = v106 + 5016;
                            *(uint64_u *)v107 = *(uint64_u *)v107 | v105;
                            v108 = v106 + 5008;
                            *(uint64_u *)v108 = *(uint64_u *)v108 | v105;
                            sub_143d56300(v8, 0, 0);
                            v109 = v8->f0x1e4_16;
                            v110 = rol64(0xfffffffffffffffe, v109 & 0x3f);
                            v111 = (void *)v104 + ((uint32_t)v109 >> 6 << 3);
                            v112 = v111 + 5016;
                            *(uint64_u *)v112 = *(uint64_u *)v112 & v110;
                            v113 = v111 + 5008;
                            *(uint64_u *)v113 = *(uint64_u *)v113 & v110;
                            v114 = (uint8_t)v8->f0x1e4_16;
                            v115 = v114 * 24;
                            v116 = v115 + (uint64_t)g_14a9b3708;
                            v117 = *(uint32_u *)v116;
                            for (;;) {
                                v118 = atomic_cas32(v116, v117, v117 & 0xfeffffff);
                                v119 = v117 == v118;
                                v120 = v119 ? (uint64_t)v117 : (uint64_t)v118;
                                if (v117 != v118) {
                                    v117 = v120;
                                } else {
                                    break;
                                }
                            }
                            if ((v120 & 0xff0000) == 0) {
                                if ((v120 & 0xff00) != 0) {
                                    v121 = *(uint32_u *)v116;
                                    for (;;) {
                                        v122 = atomic_cas32(v116, v121, v121 & 0xffff00ff);
                                        v123 = v121 == v122;
                                        v124 = v123 ? (uint64_t)v121 : (uint64_t)v122;
                                        if (v121 != v122) {
                                            v121 = v124;
                                        } else {
                                            break;
                                        }
                                    }
                                    v125 = (v124 >> 8) & 0xff;
                                    if (v125 != 0) {
                                        v126 = (void *)g_14a9b3710 + v115;
                                        v127 = *(uint64_u *)v126;
                                        v128 = (uint64_t)v125 << 32;
                                        *(uint64_u *)local_68 = v127;
                                        for (;;) {
                                            if (v127 < 0) {
                                                if ((uint8_t)sub_1400062d0(v126, v125, local_68) != 0) break;
                                                v127 = *(uint64_u *)local_68;
                                            } else {
                                                v129 = atomic_cas64((uint64_t)v126, (uint64_t)v127, v127 + v128);
                                                v130 = v127 == v129;
                                                v127 = v130 ? v127 : v129;
                                                if (*(uint64_u *)local_68 == (uint64_t)v127) break;
                                                *(uint64_u *)local_68 = v127;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v131 = (void *)g_14a9b3718 + v115;
                                v132 = v120 & 0xfeffffff;
                                for (;;) {
                                    if (((uint32_t)v132 & 0xff0000) == 0) break;
                                    v133 = atomic_cas32(v116, (uint32_t)v132, (uint32_t)(v132 - 0x10000));
                                    v134 = (uint32_t)v132 == v133;
                                    v135 = v134 ? (uint64_t)(uint32_t)v132 : (uint64_t)v133;
                                    v136 = (uint32_t)v132 != v133;
                                    if (v136) {
                                        v132 = v135;
                                    } else {
                                        v137 = *(uint64_u *)v131;
                                        for (;;) {
                                            *(uint64_u *)local_68 = v137;
                                            for (;;) {
                                                if (v137 > -1) {
                                                    v138 = atomic_cas64((uint64_t)v131, (uint64_t)v137, (uint64_t)(v137 + 4294967296));
                                                    v139 = v137 == v138;
                                                    v137 = v139 ? v137 : v138;
                                                    if (*(uint64_u *)local_68 == (uint64_t)v137) goto break_b61;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v131, 1, local_68) != 0) goto break_b61;
                                                v137 = *(uint64_u *)local_68;
                                            }
                                        }
                                    }
                                break_b61:
                                    if (!v136) break;
                                }
                            }
                            v140 = v8->f0x1e5_8;
                            v141 = v8->f0x1e4_8;
                            v142 = (uint64_t)v140 - 1;
                            v143 = ((uint32_t)v140 << 8) | v141;
                            v144 = atomic_cas16((uint64_t)&v8->f0x1e4_8, (uint16_t)v143, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v142 == 0) | v141) | ((uint32_t)(uint8_t)v142 << 8)));
                            v145 = (uint16_t)v143 == v144;
                            v146 = v145 ? (uint64_t)v143 : ((uint64_t)v143 & 0xffffffffffff0000) | v144;
                            if (v145) {
                                v147 = v142;
                            } else {
                                for (;;) {
                                    v148 = (uint8_t)(v146 >> 8) - 1;
                                    v149 = atomic_cas16((uint64_t)&v8->f0x1e4_8, (uint16_t)v146, (uint16_t)(((uint8_t)(v146 >> 8) == 1 ? 255 : (uint32_t)v146 & 0xff) | ((uint32_t)v148 << 8)));
                                    v150 = (uint16_t)v146 == v149;
                                    if ((uint16_t)v146 != v149) {
                                        v146 = v150 ? v146 : (v146 & 0xffffffffffff0000) | v149;
                                    } else {
                                        v147 = v148;
                                        break;
                                    }
                                }
                            }
                            a1 = *(ptr_u *)&local_68[32];
                            a2 = *(ptr_u *)&local_68[16];
                            v151 = *(uint32_u *)&local_68[12];
                            if (v147 == 0) {
                                v152 = v114 << 32;
                                v153 = *(uint16_u *)&g_14a9b3dac;
                                v154 = *(uint16_u *)&g_14a9b3dae;
                                v155 = *(uint32_u *)&g_14a9b3da8;
                                do {
                                    v156 = v153;
                                    *(uint16_u *)(g_14a9b3d20 + (v114 << 1)) = v153;
                                    v157 = (uint32_t)v155;
                                    v158 = (v156 << 32) | ((uint64_t)v154 << 48) | v157;
                                    v159 = atomic_cas64((uint64_t)&g_14a9b3da8, v158, (v156 << 48) | v152 | v157);
                                    v160 = v158 == v159;
                                    v155 = v160 ? v158 : v159;
                                    v153 = v155 >> 32;
                                    v154 = v155 >> 48;
                                } while (v158 != v159);
                            }
                            if (v151 == 0) {
                                v161 = v8->f0x1e5_8;
                                v162 = v8->f0x1e4_8;
                                v163 = ((uint32_t)v161 << 8) | v162;
                                v164 = atomic_cas16((uint64_t)&v8->f0x1e4_8, (uint16_t)v163, (uint16_t)(((uint32_t)(uint8_t)(v161 + 1) << 8) | v162));
                                v165 = (uint16_t)v163 == v164;
                                if (v165) {
                                    v166 = v161;
                                    v167 = v162;
                                } else {
                                    v168 = v165 ? (uint64_t)v163 : ((uint64_t)v163 & 0xffffffffffff0000) | v164;
                                    for (;;) {
                                        v169 = atomic_cas16((uint64_t)&v8->f0x1e4_8, (uint16_t)v168, (uint16_t)((uint32_t)v168 + 256));
                                        v170 = (uint16_t)v168 == v169;
                                        if ((uint16_t)v168 != v169) {
                                            v168 = v170 ? v168 : (v168 & 0xffffffffffff0000) | v169;
                                        } else {
                                            break;
                                        }
                                    }
                                    v166 = (uint32_t)v168 >> 8;
                                    v167 = v168;
                                }
                                if (v166 == 0) {
                                    for (;;) {
                                    continue_14099a9ca:
                                        v171 = *(uint64_u *)&g_14a9b3da8;
                                        v172 = v171 >> 32;
                                        if ((uint16_t)(v171 >> 32) == 64) continue;
                                        v173 = v171 >> 48;
                                        v174 = (uint32_t)(v171 + 1) | ((v173 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v173 << 1)) << 48));
                                        v175 = atomic_cas64((uint64_t)&g_14a9b3da8, v171, v174);
                                        v176 = v171 == v175;
                                        if (!v176) {
                                            v177 = v176 ? v171 : v175;
                                            for (;;) {
                                                v172 = v177 >> 32;
                                                if ((uint16_t)(v177 >> 32) == 64) goto continue_14099a9ca;
                                                v178 = v177 >> 48;
                                                v179 = (uint32_t)(v177 + 1) | ((v178 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v178 << 1)) << 48));
                                                v180 = atomic_cas64((uint64_t)&g_14a9b3da8, v177, v179);
                                                v181 = v177 == v180;
                                                if (v177 != v180) {
                                                    v177 = v181 ? v177 : v180;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        if ((uint8_t)v172 <= 63) break;
                                    }
                                    v182 = (uint8_t)v172;
                                    v183 = v182 | 0x100;
                                    v184 = (uint32_t)v167 | 0x100;
                                    for (;;) {
                                        v185 = atomic_cas16((uint64_t)&v8->f0x1e4_8, (uint16_t)v184, v183);
                                        v186 = (uint16_t)v184 == v185;
                                        v184 = v186 ? v184 : (v184 & 0xffffffffffff0000) | v185;
                                        if (v186) break;
                                        v183 = ((uint32_t)v184 & 0xffffff00) | v182;
                                    }
                                    v167 = v172;
                                } else {
                                    for (; v167 == 255; v167 = v8->f0x1e4_16) {
                                    }
                                }
                                v187 = (uint64_t)v167 * 24;
                                v188 = v187 + (uint64_t)g_14a9b3708;
                                v189 = (void *)g_14a9b3710 + v187;
                                v190 = *(uint32_u *)v188;
                                for (;;) {
                                continue_b106:
                                    if ((v190 & 0x1ff0000) == 0) {
                                        v191 = atomic_cas32(v188, v190, v190 + 1);
                                        v192 = v190 == v191;
                                        if (v190 == v191) break;
                                        v190 = v192 ? (uint64_t)v190 : (uint64_t)v191;
                                    } else {
                                        v193 = v190;
                                        v194 = atomic_cas32(v188, v190, v190 + 256);
                                        v195 = v190 == v194;
                                        if (v190 != v194) {
                                            v190 = v195 ? v193 : (uint64_t)v194;
                                            continue;
                                        }
                                        v196 = ((uint32_t)*(uint64_u *)v189 >> 7) & 0xffffff;
                                        v197 = *(uint64_u *)v189;
                                        v198 = v196;
                                        while (v198 != 0) {
                                            if (v197 < 4294967296) {
                                                pause();
                                                v197 = *(uint64_u *)v189;
                                            } else {
                                                v199 = atomic_cas64((uint64_t)v189, (uint64_t)v197, (uint64_t)(v197 + -4294967296));
                                                v200 = v197 == v199;
                                                v201 = v200 ? v197 : v199;
                                                if (v197 == v201) {
                                                    v190 = v193;
                                                    goto continue_b106;
                                                }
                                                v197 = v201;
                                            }
                                            v198 = v198 - 1;
                                        }
                                        v202 = *(uint64_u *)v189;
                                        do {
                                            *(uint64_u *)local_68 = v202;
                                            for (; v202 <= 4294967295; v202 = *(uint64_u *)local_68) {
                                                if ((uint8_t)sub_140006180(v189, 1, local_68) != 0) {
                                                    v190 = v193;
                                                    goto continue_b106;
                                                }
                                            }
                                            v203 = atomic_cas64((uint64_t)v189, (uint64_t)v202, (uint64_t)(v202 + -4294967296));
                                            v204 = v202 == v203;
                                            v202 = v204 ? v202 : v203;
                                        } while (*(uint64_u *)local_68 != (uint64_t)v202);
                                        v190 = v193;
                                    }
                                }
                                a2 = *(ptr_u *)&local_68[16];
                                v205 = *(uint64_u *)&local_68[24] + ((uint64_t)((uint32_t)v167 >> 6) << 3);
                                *(uint64_u *)v205 = *(uint64_u *)v205 | ((uint64_t)1 << (v167 & 0x3f));
                            }
                        }
                    }
                }
            }
        }
    }
L_b122:
    a1->f0x98_32 = 0;
    if (a2 == NULL) {
        v206 = a1->f0x90_32;
        if (v206 == 0x1ffff) {
            return;
        }
        v207 = *(ptr_u *)&g_14abbe8c8;
        v208 = *(uint32_u *)(v207->f0x28_64 + ((uint64_t)(v206 & 0x1ffff) << 2));
        if ((~v208 & v207->f0x30_32) != 0) {
            return;
        }
        if ((v208 & 0x7fe0000) != (v206 & 0xfffe0000)) {
            return;
        }
        if (v207->f0x0_64 == 0) {
            return;
        }
        v209 = 0x1ffff;
    } else {
        a1->f0x98_32 = *(uint32_u *)&g_149dc55bc + *(uint32_u *)&g_14abbef40;
        v210 = a1->f0x90_32;
        if (v210 != 0x1ffff) {
            v211 = *(ptr_u *)&g_14abbe8c8;
            v212 = v210 & 0x1ffff;
            v213 = *(uint32_u *)(v211->f0x28_64 + ((uint64_t)v212 << 2));
            if ((~v213 & v211->f0x30_32) != 0) {
                v214 = 0;
            } else if ((v213 & 0x7fe0000) != (v210 & 0xfffe0000)) {
                v214 = 0;
            } else {
                v214 = v212 * v211->f0x8_32 + v211->f0x0_64;
            }
        } else {
            v214 = 0;
        }
        if (v214 == (uint64_t)a2) {
            return;
        }
        v215 = *(ptr_u *)&g_14abbe8c8;
        v216 = (uint32_t)(((uint64_t)a2 - v215->f0x0_64) / v215->f0x8_32) & 0x1ffff;
        v209 = (*(uint32_u *)(v215->f0x28_64 + ((uint64_t)v216 << 2)) & 0xfffe0000) | v216;
    }
    a1->f0x90_32 = v209;
    return;
}
