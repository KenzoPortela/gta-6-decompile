#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141dade00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1840.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_145405fa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141dade00(uint32_t a1, struct s_141dade00_1 *a2)
{
    uint64_t rdi;
    struct s_141dade00_36 *v1;
    struct s_141dade00_33 *v2;
    uint8_t v3, v36, v37, v43, v44, v56, v57, v61, v62, v93, v124, v125, v131, v132, v136, v145, v146,
        v150, v151;
    uint16_t v4, v40, v45, v48, v49, v59, v64, v78, v80, v128, v133, v138, v139, v148, v153, v167, v169;
    uint32_t v5, v15, v16, v17, v18, v20, v21, v29, v38, v39, v58, v67, v77, v85, v86, v101, v102, v104,
        v105, v106, v108, v109, v117, v126, v127, v147, v156, v166, v174, v175, v179, v181, v183, v191,
        v193, v195;
    uint64_t v6, v7, v8, v9, v11, v12, v13, v14, v24, v28, v31, v42, v47, v50, v51, v52, v53, v54, v63,
        v66, v68, v69, v70, v72, v73, v74, v75, v79, v82, v83, v88, v94, v98, v99, v100, v112, v116, v119,
        v130, v135, v137, v140, v141, v142, v143, v152, v155, v157, v158, v159, v161, v162, v163, v164,
        v168, v171, v172, v177, v178, v190;
    struct s_141dade00_35 *v10, *v89;
    bool v19, v26, v30, v32, v35, v41, v46, v55, v60, v65, v71, v76, v81, v87, v103, v107, v114, v118,
        v120, v123, v129, v134, v144, v149, v154, v160, v165, v170, v176, v180, v185, v189, v192, v197,
        v201;
    void *v22, *v27, *v84, *v90, *v91, *v92, *v95, *v96, *v97, *v110, *v115, *v173;
    int64_t v23, v25, v33, v34, v111, v113, v121, v122, v182, v184, v186, v187, v188, v194, v196, v198,
        v199, v200;
    uint8_t local_58[24];

    v1 = (struct s_141dade00_36 *)sub_145405fa0(a2, a1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    sub_14031ebd0(a2, 0);
    v2 = (struct s_141dade00_33 *)sub_144e258f0(a2);
    if (v2 != NULL) {
        v2->f0x1b8_8 = v2->f0x1b8_8 | 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v1 = (struct s_141dade00_36 *)sub_144dd11e0(a2->f0x9c_32);
    if (v1 != NULL && v3 != 0) {
        v4 = v1->f0x214_16;
        v5 = (rdi & 0xffffffffffffff00) | 1;
        v6 = (uint64_t)v4 & 0xff;
        if (v6 != 255) {
            v7 = (uint32_t)v6 >> 6;
            v8 = v7 << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v8 + 5008) >> ((uint64_t)v4 & 0x3f)) & 1) {
                v1->f0x307_8 = v1->f0x307_8 | 2;
                return v7;
            }
            v9 = (uint64_t)1 << ((uint8_t)v4 & 0x3f);
            v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v11 = *(uint64_u *)((void *)v10 + v8 + 5016);
            if ((v11 & v9) != 0) {
                *(uint64_u *)((void *)v10 + 5016 + v8) = ~v9 & v11;
                v12 = (uint8_t)v1->f0x214_16;
                v13 = v12 * 24;
                v14 = v13 + (uint64_t)g_14a9b3708;
                v15 = atomic_add32(v14, 0xffffffff);
                v16 = v15 - 1;
                if ((uint8_t)v16 == 0) {
                    if ((v16 & 0xff0000) == 0) {
                        if ((v16 & 0xff00) != 0) {
                            v17 = *(uint32_u *)v14;
                            for (;;) {
                                v18 = atomic_cas32(v14, v17, v17 & 0xffff00ff);
                                v19 = v17 == v18;
                                v20 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                                if (v17 != v18) {
                                    v17 = v20;
                                } else {
                                    break;
                                }
                            }
                            v21 = (v20 >> 8) & 0xff;
                            if (v21 != 0) {
                                v22 = (void *)g_14a9b3710 + v13;
                                v23 = *(uint64_u *)v22;
                                v24 = (uint64_t)v21 << 32;
                                *(uint64_u *)local_58 = v23;
                                for (;;) {
                                    if (v23 < 0) {
                                        if ((uint8_t)sub_1400062d0(v22, v21, local_58) != 0) break;
                                        v23 = *(uint64_u *)local_58;
                                    } else {
                                        v25 = atomic_cas64((uint64_t)v22, (uint64_t)v23, v23 + v24);
                                        v26 = v23 == v25;
                                        v23 = v26 ? v23 : v25;
                                        if (*(uint64_u *)local_58 == (uint64_t)v23) break;
                                        *(uint64_u *)local_58 = v23;
                                    }
                                }
                            }
                        }
                    } else {
                        v27 = (void *)g_14a9b3718 + v13;
                        v28 = v16;
                        for (;;) {
                            if (((uint32_t)v28 & 0xff0000) == 0) break;
                            v29 = atomic_cas32(v14, (uint32_t)v28, (uint32_t)(v28 - 0x10000));
                            v30 = (uint32_t)v28 == v29;
                            v31 = v30 ? (uint64_t)(uint32_t)v28 : (uint64_t)v29;
                            v32 = (uint32_t)v28 != v29;
                            if (v32) {
                                v28 = v31;
                            } else {
                                v33 = *(uint64_u *)v27;
                                for (;;) {
                                    *(uint64_u *)local_58 = v33;
                                    for (;;) {
                                        if (v33 > -1) {
                                            v34 = atomic_cas64((uint64_t)v27, (uint64_t)v33, (uint64_t)(v33 + 4294967296));
                                            v35 = v33 == v34;
                                            v33 = v35 ? v33 : v34;
                                            if (*(uint64_u *)local_58 == (uint64_t)v33) goto break_b132;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v27, 1, local_58) != 0) goto break_b132;
                                        v33 = *(uint64_u *)local_58;
                                    }
                                }
                            }
                        break_b132:
                            if (!v32) break;
                        }
                    }
                }
                v36 = v1->f0x215_8;
                v37 = v1->f0x214_8;
                v38 = (uint64_t)v36 - 1;
                v39 = ((uint32_t)v36 << 8) | v37;
                v40 = atomic_cas16((uint64_t)&v1->f0x214_8, (uint16_t)v39, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v38 == 0) | v37) | ((uint32_t)(uint8_t)v38 << 8)));
                v41 = (uint16_t)v39 == v40;
                v42 = v41 ? (uint64_t)v39 : ((uint64_t)v39 & 0xffffffffffff0000) | v40;
                if (v41) {
                    v43 = v38;
                } else {
                    for (;;) {
                        v44 = (uint8_t)(v42 >> 8) - 1;
                        v45 = atomic_cas16((uint64_t)&v1->f0x214_8, (uint16_t)v42, (uint16_t)(((uint8_t)(v42 >> 8) == 1 ? 255 : (uint32_t)v42 & 0xff) | ((uint32_t)v44 << 8)));
                        v46 = (uint16_t)v42 == v45;
                        if ((uint16_t)v42 != v45) {
                            v42 = v46 ? v42 : (v42 & 0xffffffffffff0000) | v45;
                        } else {
                            v43 = v44;
                            break;
                        }
                    }
                }
                if (v43 == 0) {
                    v47 = v12 << 32;
                    v48 = *(uint16_u *)&g_14a9b3dac;
                    v49 = *(uint16_u *)&g_14a9b3dae;
                    v50 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v51 = v48;
                        *(uint16_u *)(g_14a9b3d20 + (v12 << 1)) = v48;
                        v52 = (uint32_t)v50;
                        v53 = (v51 << 32) | ((uint64_t)v49 << 48) | v52;
                        v54 = atomic_cas64((uint64_t)&g_14a9b3da8, v53, (v51 << 48) | v47 | v52);
                        v55 = v53 == v54;
                        v50 = v55 ? v53 : v54;
                        v48 = v50 >> 32;
                        v49 = v50 >> 48;
                    } while (v53 != v54);
                }
                v5 = 0;
            }
        }
        v56 = v1->f0x215_8;
        v57 = v1->f0x214_8;
        v58 = ((uint32_t)v56 << 8) | v57;
        v59 = atomic_cas16((uint64_t)&v1->f0x214_8, (uint16_t)v58, (uint16_t)(((uint32_t)(uint8_t)(v56 + 1) << 8) | v57));
        v60 = (uint16_t)v58 == v59;
        if (v60) {
            v61 = v56;
            v62 = v57;
        } else {
            v63 = v60 ? (uint64_t)v58 : ((uint64_t)v58 & 0xffffffffffff0000) | v59;
            for (;;) {
                v64 = atomic_cas16((uint64_t)&v1->f0x214_8, (uint16_t)v63, (uint16_t)((uint32_t)v63 + 256));
                v65 = (uint16_t)v63 == v64;
                if ((uint16_t)v63 != v64) {
                    v63 = v65 ? v63 : (v63 & 0xffffffffffff0000) | v64;
                } else {
                    break;
                }
            }
            v61 = (uint32_t)v63 >> 8;
            v62 = v63;
        }
        *(uint32_u *)&local_58[12] = v5;
        if (v61 == 0) {
            for (;;) {
            continue_141dadf50:
                v66 = *(uint64_u *)&g_14a9b3da8;
                v67 = v66 >> 32;
                if ((uint16_t)(v66 >> 32) == 64) continue;
                v68 = v66 >> 48;
                v69 = (uint32_t)(v66 + 1) | ((v68 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v68 << 1)) << 48));
                v70 = atomic_cas64((uint64_t)&g_14a9b3da8, v66, v69);
                v71 = v66 == v70;
                if (!v71) {
                    v72 = v71 ? v66 : v70;
                    for (;;) {
                        v67 = v72 >> 32;
                        if ((uint16_t)(v72 >> 32) == 64) goto continue_141dadf50;
                        v73 = v72 >> 48;
                        v74 = (uint32_t)(v72 + 1) | ((v73 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v73 << 1)) << 48));
                        v75 = atomic_cas64((uint64_t)&g_14a9b3da8, v72, v74);
                        v76 = v72 == v75;
                        if (v72 != v75) {
                            v72 = v76 ? v72 : v75;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v67 <= 63) break;
            }
            v77 = (uint8_t)v67;
            v78 = v77 | 0x100;
            v79 = (uint32_t)v62 | 0x100;
            for (;;) {
                v80 = atomic_cas16((uint64_t)&v1->f0x214_8, (uint16_t)v79, v78);
                v81 = (uint16_t)v79 == v80;
                v79 = v81 ? v79 : (v79 & 0xffffffffffff0000) | v80;
                if (v81) break;
                v78 = ((uint32_t)v79 & 0xffffff00) | v77;
            }
            v62 = v67;
        } else {
            for (; v62 == 255; v62 = v1->f0x214_16) {
            }
        }
        v82 = (uint64_t)v62 * 24;
        v83 = v82 + (uint64_t)g_14a9b3708;
        v84 = (void *)g_14a9b3718 + v82;
        v85 = *(uint32_u *)v83;
        for (;;) {
            if ((v85 & 0x10000ff) == 0) {
                v86 = atomic_cas32(v83, v85, v85 | 0x1000000);
                v87 = v85 == v86;
                if (v85 != v86) {
                    v85 = v87 ? (uint64_t)v85 : (uint64_t)v86;
                    continue;
                }
                v88 = (uint64_t)1 << (v62 & 0x3f);
                v89 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v90 = (void *)v89 + ((uint32_t)v62 >> 6 << 3);
                v91 = v90 + 5016;
                *(uint64_u *)v91 = *(uint64_u *)v91 | v88;
                v92 = v90 + 5008;
                *(uint64_u *)v92 = *(uint64_u *)v92 | v88;
                v1->f0x307_8 = v1->f0x307_8 | 2;
                v93 = v1->f0x214_16;
                v94 = rol64(0xfffffffffffffffe, v93 & 0x3f);
                v95 = (void *)v89 + ((uint32_t)v93 >> 6 << 3);
                v96 = v95 + 5016;
                *(uint64_u *)v96 = *(uint64_u *)v96 & v94;
                v97 = v95 + 5008;
                *(uint64_u *)v97 = *(uint64_u *)v97 & v94;
                *(ptr_u *)&local_58[16] = (void *)v89 + 5016;
                v98 = (uint8_t)v1->f0x214_16;
                v99 = v98 * 24;
                v100 = v99 + (uint64_t)g_14a9b3708;
                v101 = *(uint32_u *)v100;
                for (;;) {
                    v102 = atomic_cas32(v100, v101, v101 & 0xfeffffff);
                    v103 = v101 == v102;
                    v104 = v103 ? (uint64_t)v101 : (uint64_t)v102;
                    if (v101 != v102) {
                        v101 = v104;
                    } else {
                        break;
                    }
                }
                if ((v104 & 0xff0000) == 0) {
                    if ((v104 & 0xff00) != 0) {
                        v105 = *(uint32_u *)v100;
                        for (;;) {
                            v106 = atomic_cas32(v100, v105, v105 & 0xffff00ff);
                            v107 = v105 == v106;
                            v108 = v107 ? (uint64_t)v105 : (uint64_t)v106;
                            if (v105 != v106) {
                                v105 = v108;
                            } else {
                                break;
                            }
                        }
                        v109 = (v108 >> 8) & 0xff;
                        if (v109 != 0) {
                            v110 = (void *)g_14a9b3710 + v99;
                            v111 = *(uint64_u *)v110;
                            v112 = (uint64_t)v109 << 32;
                            *(uint64_u *)local_58 = v111;
                            for (;;) {
                                if (v111 < 0) {
                                    if ((uint8_t)sub_1400062d0(v110, v109, local_58) != 0) break;
                                    v111 = *(uint64_u *)local_58;
                                } else {
                                    v113 = atomic_cas64((uint64_t)v110, (uint64_t)v111, v111 + v112);
                                    v114 = v111 == v113;
                                    v111 = v114 ? v111 : v113;
                                    if (*(uint64_u *)local_58 == (uint64_t)v111) break;
                                    *(uint64_u *)local_58 = v111;
                                }
                            }
                        }
                    }
                } else {
                    v115 = (void *)g_14a9b3718 + v99;
                    v116 = v104 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v116 & 0xff0000) == 0) break;
                        v117 = atomic_cas32(v100, (uint32_t)v116, (uint32_t)(v116 - 0x10000));
                        v118 = (uint32_t)v116 == v117;
                        v119 = v118 ? (uint64_t)(uint32_t)v116 : (uint64_t)v117;
                        v120 = (uint32_t)v116 != v117;
                        if (v120) {
                            v116 = v119;
                        } else {
                            v121 = *(uint64_u *)v115;
                            for (;;) {
                                *(uint64_u *)local_58 = v121;
                                for (;;) {
                                    if (v121 > -1) {
                                        v122 = atomic_cas64((uint64_t)v115, (uint64_t)v121, (uint64_t)(v121 + 4294967296));
                                        v123 = v121 == v122;
                                        v121 = v123 ? v121 : v122;
                                        if (*(uint64_u *)local_58 == (uint64_t)v121) goto break_b58;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v115, 1, local_58) != 0) goto break_b58;
                                    v121 = *(uint64_u *)local_58;
                                }
                            }
                        }
                    break_b58:
                        if (!v120) break;
                    }
                }
                v124 = v1->f0x215_8;
                v125 = v1->f0x214_8;
                v126 = (uint64_t)v124 - 1;
                v127 = ((uint32_t)v124 << 8) | v125;
                v128 = atomic_cas16((uint64_t)&v1->f0x214_8, (uint16_t)v127, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v126 == 0) | v125) | ((uint32_t)(uint8_t)v126 << 8)));
                v129 = (uint16_t)v127 == v128;
                v130 = v129 ? (uint64_t)v127 : ((uint64_t)v127 & 0xffffffffffff0000) | v128;
                if (v129) {
                    v131 = v126;
                } else {
                    for (;;) {
                        v132 = (uint8_t)(v130 >> 8) - 1;
                        v133 = atomic_cas16((uint64_t)&v1->f0x214_8, (uint16_t)v130, (uint16_t)(((uint8_t)(v130 >> 8) == 1 ? 255 : (uint32_t)v130 & 0xff) | ((uint32_t)v132 << 8)));
                        v134 = (uint16_t)v130 == v133;
                        v135 = v134 ? v130 : (v130 & 0xffffffffffff0000) | v133;
                        if ((uint16_t)v130 != v133) {
                            v130 = v135;
                        } else {
                            v131 = v132;
                            v130 = v135;
                            break;
                        }
                    }
                }
                v136 = *(uint32_u *)&local_58[12];
                if (v131 == 0) {
                    v137 = v98 << 32;
                    v138 = *(uint16_u *)&g_14a9b3dac;
                    v139 = *(uint16_u *)&g_14a9b3dae;
                    v130 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v140 = v138;
                        *(uint16_u *)(g_14a9b3d20 + (v98 << 1)) = v138;
                        v141 = (uint32_t)v130;
                        v142 = (v140 << 32) | ((uint64_t)v139 << 48) | v141;
                        v143 = atomic_cas64((uint64_t)&g_14a9b3da8, v142, (v140 << 48) | v137 | v141);
                        v144 = v142 == v143;
                        v130 = v144 ? v142 : v143;
                        v138 = v130 >> 32;
                        v139 = v130 >> 48;
                    } while (v142 != v143);
                }
                if (v136 != 0) {
                    return v130;
                }
                v145 = v1->f0x215_8;
                v146 = v1->f0x214_8;
                v147 = ((uint32_t)v145 << 8) | v146;
                v148 = atomic_cas16((uint64_t)&v1->f0x214_8, (uint16_t)v147, (uint16_t)(((uint32_t)(uint8_t)(v145 + 1) << 8) | v146));
                v149 = (uint16_t)v147 == v148;
                if (v149) {
                    v150 = v145;
                    v151 = v146;
                } else {
                    v152 = v149 ? (uint64_t)v147 : ((uint64_t)v147 & 0xffffffffffff0000) | v148;
                    for (;;) {
                        v153 = atomic_cas16((uint64_t)&v1->f0x214_8, (uint16_t)v152, (uint16_t)((uint32_t)v152 + 256));
                        v154 = (uint16_t)v152 == v153;
                        if ((uint16_t)v152 != v153) {
                            v152 = v154 ? v152 : (v152 & 0xffffffffffff0000) | v153;
                        } else {
                            break;
                        }
                    }
                    v150 = (uint32_t)v152 >> 8;
                    v151 = v152;
                }
                if (v150 == 0) {
                    for (;;) {
                    continue_141dae4ff:
                        v155 = *(uint64_u *)&g_14a9b3da8;
                        v156 = v155 >> 32;
                        if ((uint16_t)(v155 >> 32) == 64) continue;
                        v157 = v155 >> 48;
                        v158 = (uint32_t)(v155 + 1) | ((v157 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v157 << 1)) << 48));
                        v159 = atomic_cas64((uint64_t)&g_14a9b3da8, v155, v158);
                        v160 = v155 == v159;
                        if (!v160) {
                            v161 = v160 ? v155 : v159;
                            for (;;) {
                                v156 = v161 >> 32;
                                if ((uint16_t)(v161 >> 32) == 64) goto continue_141dae4ff;
                                v162 = v161 >> 48;
                                v163 = (uint32_t)(v161 + 1) | ((v162 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v162 << 1)) << 48));
                                v164 = atomic_cas64((uint64_t)&g_14a9b3da8, v161, v163);
                                v165 = v161 == v164;
                                if (v161 != v164) {
                                    v161 = v165 ? v161 : v164;
                                } else {
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v156 <= 63) break;
                    }
                    v166 = (uint8_t)v156;
                    v167 = v166 | 0x100;
                    v168 = (uint32_t)v151 | 0x100;
                    for (;;) {
                        v169 = atomic_cas16((uint64_t)&v1->f0x214_8, (uint16_t)v168, v167);
                        v170 = (uint16_t)v168 == v169;
                        v168 = v170 ? v168 : (v168 & 0xffffffffffff0000) | v169;
                        if (v170) break;
                        v167 = ((uint32_t)v168 & 0xffffff00) | v166;
                    }
                    v151 = v156;
                } else {
                    for (; v151 == 255; v151 = v1->f0x214_16) {
                    }
                }
                v171 = (uint64_t)v151 * 24;
                v172 = v171 + (uint64_t)g_14a9b3708;
                v173 = (void *)g_14a9b3710 + v171;
                v174 = *(uint32_u *)v172;
                for (;;) {
                    if ((v174 & 0x1ff0000) == 0) {
                        v175 = atomic_cas32(v172, v174, v174 + 1);
                        v176 = v174 == v175;
                        if (v174 == v175) {
                            v1 = (struct s_141dade00_36 *)((uint64_t)1 << (v151 & 0x3f));
                            v177 = *(uint64_u *)&local_58[16] + ((uint64_t)((uint32_t)v151 >> 6) << 3);
                            *(uint64_u *)v177 = *(uint64_u *)v177 | (uint64_t)v1;
                            return (uint64_t)v1;
                        }
                        v174 = v176 ? (uint64_t)v174 : (uint64_t)v175;
                    } else {
                        v178 = v174;
                        v179 = atomic_cas32(v172, v174, v174 + 256);
                        v180 = v174 == v179;
                        if (v174 != v179) {
                            v174 = v180 ? v178 : (uint64_t)v179;
                            continue;
                        }
                        v181 = ((uint32_t)*(uint64_u *)v173 >> 7) & 0xffffff;
                        v182 = *(uint64_u *)v173;
                        v183 = v181;
                        while (v183 != 0) {
                            if (v182 < 4294967296) {
                                pause();
                                v182 = *(uint64_u *)v173;
                            } else {
                                v184 = atomic_cas64((uint64_t)v173, (uint64_t)v182, (uint64_t)(v182 + -4294967296));
                                v185 = v182 == v184;
                                v186 = v185 ? v182 : v184;
                                if (v182 == v186) goto L_b118;
                                v182 = v186;
                            }
                            v183 = v183 - 1;
                        }
                        v187 = *(uint64_u *)v173;
                        do {
                            *(uint64_u *)local_58 = v187;
                            for (; v187 <= 4294967295; v187 = *(uint64_u *)local_58) {
                                if ((uint8_t)sub_140006180(v173, 1, local_58) != 0) goto L_b118;
                            }
                            v188 = atomic_cas64((uint64_t)v173, (uint64_t)v187, (uint64_t)(v187 + -4294967296));
                            v189 = v187 == v188;
                            v187 = v189 ? v187 : v188;
                        } while (*(uint64_u *)local_58 != (uint64_t)v187);
                    L_b118:
                        v174 = v178;
                    }
                }
            } else {
                v190 = v85;
                v191 = atomic_cas32(v83, v85, v85 + 0x10000);
                v192 = v85 == v191;
                if (v85 != v191) {
                    v85 = v192 ? v190 : (uint64_t)v191;
                    continue;
                }
                v193 = ((uint32_t)*(uint64_u *)v84 >> 7) & 0xffffff;
                v194 = *(uint64_u *)v84;
                v195 = v193;
                while (v195 != 0) {
                    if (v194 < 4294967296) {
                        pause();
                        v194 = *(uint64_u *)v84;
                    } else {
                        v196 = atomic_cas64((uint64_t)v84, (uint64_t)v194, (uint64_t)(v194 + -4294967296));
                        v197 = v194 == v196;
                        v198 = v197 ? v194 : v196;
                        if (v194 == v198) goto L_b44;
                        v194 = v198;
                    }
                    v195 = v195 - 1;
                }
                v199 = *(uint64_u *)v84;
                do {
                    *(uint64_u *)local_58 = v199;
                    for (; v199 <= 4294967295; v199 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(v84, 1, local_58) != 0) goto L_b44;
                    }
                    v200 = atomic_cas64((uint64_t)v84, (uint64_t)v199, (uint64_t)(v199 + -4294967296));
                    v201 = v199 == v200;
                    v199 = v201 ? v199 : v200;
                } while (*(uint64_u *)local_58 != (uint64_t)v199);
            L_b44:
                v85 = v190;
            }
        }
    }
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v7 = (uint64_t)v1;
    v1->f0x307_8 = v1->f0x307_8 | 2;
    return v7;
}
