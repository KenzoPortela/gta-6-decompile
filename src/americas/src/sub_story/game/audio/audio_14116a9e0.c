#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14116a9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/system/system_140c9e160.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/network/network_141a5ce40.h"
#include "americas/src/sub_story/game/audio/audio_142dca5a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14116a9e0(struct s_14116a9e0_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v6, v10, v19, v20, v21, v22, v24, v25, v33, v42, v43, v62, v71, v81, v89, v90,
        v105, v106, v108, v109, v110, v112, v113, v121, v130, v131, v151, v160, v170, v178, v179, v183,
        v185, v187, v195, v197, v199;
    uint64_t v2, v11, v12, v13, v15, v16, v17, v18, v28, v32, v35, v46, v51, v54, v55, v56, v57, v58,
        v67, v70, v72, v73, v74, v76, v77, v78, v79, v83, v86, v87, v93, v98, v102, v103, v104, v116,
        v120, v123, v134, v140, v143, v144, v145, v146, v147, v156, v159, v161, v162, v163, v165, v166,
        v167, v168, v172, v175, v176, v181, v182, v194;
    struct s_14116a9e0_33 *v4;
    uint8_t v7, v40, v41, v47, v48, v60, v61, v65, v66, v97, v128, v129, v135, v136, v139, v149, v150,
        v154, v155;
    struct s_14116a9e0_36 *v8;
    uint16_t v9, v44, v49, v52, v53, v63, v68, v82, v84, v132, v137, v141, v142, v152, v157, v171, v173;
    struct s_14116a9e0_35 *v14, *v92;
    bool v23, v30, v34, v36, v39, v45, v50, v59, v64, v69, v75, v80, v85, v91, v107, v111, v118, v122,
        v124, v127, v133, v138, v148, v153, v158, v164, v169, v174, v180, v184, v189, v193, v196, v201,
        v205;
    void *v26, *v31, *v88, *v94, *v95, *v96, *v99, *v100, *v101, *v114, *v119, *v177;
    int64_t v27, v29, v37, v38, v115, v117, v125, v126, v186, v188, v190, v191, v192, v198, v200, v202,
        v203, v204;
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
                                    *(uint64_u *)local_78 = v27;
                                    for (;;) {
                                        if (v27 < 0) {
                                            if ((uint8_t)sub_1400062d0(v26, v25, local_78) != 0) break;
                                            v27 = *(uint64_u *)local_78;
                                        } else {
                                            v29 = atomic_cas64((uint64_t)v26, (uint64_t)v27, v27 + v28);
                                            v30 = v27 == v29;
                                            v27 = v30 ? v27 : v29;
                                            if (*(uint64_u *)local_78 == (uint64_t)v27) break;
                                            *(uint64_u *)local_78 = v27;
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
                                        *(uint64_u *)local_78 = v37;
                                        for (;;) {
                                            if (v37 > -1) {
                                                v38 = atomic_cas64((uint64_t)v31, (uint64_t)v37, (uint64_t)(v37 + 4294967296));
                                                v39 = v37 == v38;
                                                v37 = v39 ? v37 : v38;
                                                if (*(uint64_u *)local_78 == (uint64_t)v37) goto break_b143;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v31, 1, local_78) != 0) goto break_b143;
                                            v37 = *(uint64_u *)local_78;
                                        }
                                    }
                                }
                            break_b143:
                                if (!v36) break;
                            }
                        }
                    }
                    v40 = v8->f0xab5_8;
                    v41 = v8->f0xab4_8;
                    v42 = (uint64_t)v40 - 1;
                    v43 = ((uint32_t)v40 << 8) | v41;
                    v44 = atomic_cas16((uint64_t)&v8->f0xab4_8, (uint16_t)v43, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v42 == 0) | v41) | ((uint32_t)(uint8_t)v42 << 8)));
                    v45 = (uint16_t)v43 == v44;
                    v46 = v45 ? (uint64_t)v43 : ((uint64_t)v43 & 0xffffffffffff0000) | v44;
                    if (v45) {
                        v47 = v42;
                    } else {
                        for (;;) {
                            v48 = (uint8_t)(v46 >> 8) - 1;
                            v49 = atomic_cas16((uint64_t)&v8->f0xab4_8, (uint16_t)v46, (uint16_t)(((uint8_t)(v46 >> 8) == 1 ? 255 : (uint32_t)v46 & 0xff) | ((uint32_t)v48 << 8)));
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
            v60 = v8->f0xab5_8;
            v61 = v8->f0xab4_8;
            v62 = ((uint32_t)v60 << 8) | v61;
            v63 = atomic_cas16((uint64_t)&v8->f0xab4_8, (uint16_t)v62, (uint16_t)(((uint32_t)(uint8_t)(v60 + 1) << 8) | v61));
            v64 = (uint16_t)v62 == v63;
            if (v64) {
                v65 = v60;
                v66 = v61;
            } else {
                v67 = v64 ? (uint64_t)v62 : ((uint64_t)v62 & 0xffffffffffff0000) | v63;
                for (;;) {
                    v68 = atomic_cas16((uint64_t)&v8->f0xab4_8, (uint16_t)v67, (uint16_t)((uint32_t)v67 + 256));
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
            *(uint32_u *)&local_78[36] = v10;
            if (v65 == 0) {
                for (;;) {
                continue_14116ac4e:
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
                            if ((uint16_t)(v76 >> 32) == 64) goto continue_14116ac4e;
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
                    v84 = atomic_cas16((uint64_t)&v8->f0xab4_8, (uint16_t)v83, v82);
                    v85 = (uint16_t)v83 == v84;
                    v83 = v85 ? v83 : (v83 & 0xffffffffffff0000) | v84;
                    if (v85) break;
                    v82 = ((uint32_t)v83 & 0xffffff00) | v81;
                }
                v66 = v71;
            } else {
                for (; v66 == 255; v66 = v8->f0xab4_16) {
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
                    if (v89 != v90) {
                        v89 = v91 ? (uint64_t)v89 : (uint64_t)v90;
                        continue;
                    }
                    v92 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    *(ptr_u *)&local_78[40] = (void *)v92 + 5016;
                    v93 = (uint64_t)1 << (v66 & 0x3f);
                    v94 = (void *)v92 + ((uint32_t)v66 >> 6 << 3);
                    v95 = v94 + 5016;
                    *(uint64_u *)v95 = *(uint64_u *)v95 | v93;
                    v96 = v94 + 5008;
                    *(uint64_u *)v96 = *(uint64_u *)v96 | v93;
                    sub_141a5ce40((void *)v8 + 1232, 41);
                    v97 = v8->f0xab4_16;
                    v98 = rol64(0xfffffffffffffffe, v97 & 0x3f);
                    v99 = (void *)v92 + ((uint32_t)v97 >> 6 << 3);
                    v100 = v99 + 5016;
                    *(uint64_u *)v100 = *(uint64_u *)v100 & v98;
                    v101 = v99 + 5008;
                    *(uint64_u *)v101 = *(uint64_u *)v101 & v98;
                    v102 = (uint8_t)v8->f0xab4_16;
                    v103 = v102 * 24;
                    v104 = v103 + (uint64_t)g_14a9b3708;
                    v105 = *(uint32_u *)v104;
                    for (;;) {
                        v106 = atomic_cas32(v104, v105, v105 & 0xfeffffff);
                        v107 = v105 == v106;
                        v108 = v107 ? (uint64_t)v105 : (uint64_t)v106;
                        if (v105 != v106) {
                            v105 = v108;
                        } else {
                            break;
                        }
                    }
                    if ((v108 & 0xff0000) == 0) {
                        if ((v108 & 0xff00) != 0) {
                            v109 = *(uint32_u *)v104;
                            for (;;) {
                                v110 = atomic_cas32(v104, v109, v109 & 0xffff00ff);
                                v111 = v109 == v110;
                                v112 = v111 ? (uint64_t)v109 : (uint64_t)v110;
                                if (v109 != v110) {
                                    v109 = v112;
                                } else {
                                    break;
                                }
                            }
                            v113 = (v112 >> 8) & 0xff;
                            if (v113 != 0) {
                                v114 = (void *)g_14a9b3710 + v103;
                                v115 = *(uint64_u *)v114;
                                v116 = (uint64_t)v113 << 32;
                                *(uint64_u *)local_78 = v115;
                                for (;;) {
                                    if (v115 < 0) {
                                        if ((uint8_t)sub_1400062d0(v114, v113, local_78) != 0) break;
                                        v115 = *(uint64_u *)local_78;
                                    } else {
                                        v117 = atomic_cas64((uint64_t)v114, (uint64_t)v115, v115 + v116);
                                        v118 = v115 == v117;
                                        v115 = v118 ? v115 : v117;
                                        if (*(uint64_u *)local_78 == (uint64_t)v115) break;
                                        *(uint64_u *)local_78 = v115;
                                    }
                                }
                            }
                        }
                    } else {
                        v119 = (void *)g_14a9b3718 + v103;
                        v120 = v108 & 0xfeffffff;
                        for (;;) {
                            if (((uint32_t)v120 & 0xff0000) == 0) break;
                            v121 = atomic_cas32(v104, (uint32_t)v120, (uint32_t)(v120 - 0x10000));
                            v122 = (uint32_t)v120 == v121;
                            v123 = v122 ? (uint64_t)(uint32_t)v120 : (uint64_t)v121;
                            v124 = (uint32_t)v120 != v121;
                            if (v124) {
                                v120 = v123;
                            } else {
                                v125 = *(uint64_u *)v119;
                                for (;;) {
                                    *(uint64_u *)local_78 = v125;
                                    for (;;) {
                                        if (v125 > -1) {
                                            v126 = atomic_cas64((uint64_t)v119, (uint64_t)v125, (uint64_t)(v125 + 4294967296));
                                            v127 = v125 == v126;
                                            v125 = v127 ? v125 : v126;
                                            if (*(uint64_u *)local_78 == (uint64_t)v125) goto break_b70;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v119, 1, local_78) != 0) goto break_b70;
                                        v125 = *(uint64_u *)local_78;
                                    }
                                }
                            }
                        break_b70:
                            if (!v124) break;
                        }
                    }
                    v128 = v8->f0xab5_8;
                    v129 = v8->f0xab4_8;
                    v130 = (uint64_t)v128 - 1;
                    v131 = ((uint32_t)v128 << 8) | v129;
                    v132 = atomic_cas16((uint64_t)&v8->f0xab4_8, (uint16_t)v131, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v130 == 0) | v129) | ((uint32_t)(uint8_t)v130 << 8)));
                    v133 = (uint16_t)v131 == v132;
                    v134 = v133 ? (uint64_t)v131 : ((uint64_t)v131 & 0xffffffffffff0000) | v132;
                    if (v133) {
                        v135 = v130;
                    } else {
                        for (;;) {
                            v136 = (uint8_t)(v134 >> 8) - 1;
                            v137 = atomic_cas16((uint64_t)&v8->f0xab4_8, (uint16_t)v134, (uint16_t)(((uint8_t)(v134 >> 8) == 1 ? 255 : (uint32_t)v134 & 0xff) | ((uint32_t)v136 << 8)));
                            v138 = (uint16_t)v134 == v137;
                            if ((uint16_t)v134 != v137) {
                                v134 = v138 ? v134 : (v134 & 0xffffffffffff0000) | v137;
                            } else {
                                v135 = v136;
                                break;
                            }
                        }
                    }
                    v139 = *(uint32_u *)&local_78[36];
                    if (v135 == 0) {
                        v140 = v102 << 32;
                        v141 = *(uint16_u *)&g_14a9b3dac;
                        v142 = *(uint16_u *)&g_14a9b3dae;
                        v143 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v144 = v141;
                            *(uint16_u *)(g_14a9b3d20 + (v102 << 1)) = v141;
                            v145 = (uint32_t)v143;
                            v146 = (v144 << 32) | ((uint64_t)v142 << 48) | v145;
                            v147 = atomic_cas64((uint64_t)&g_14a9b3da8, v146, (v144 << 48) | v140 | v145);
                            v148 = v146 == v147;
                            v143 = v148 ? v146 : v147;
                            v141 = v143 >> 32;
                            v142 = v143 >> 48;
                        } while (v146 != v147);
                    }
                    if (v139 != 0) {
                        return;
                    }
                    v149 = v8->f0xab5_8;
                    v150 = v8->f0xab4_8;
                    v151 = ((uint32_t)v149 << 8) | v150;
                    v152 = atomic_cas16((uint64_t)&v8->f0xab4_8, (uint16_t)v151, (uint16_t)(((uint32_t)(uint8_t)(v149 + 1) << 8) | v150));
                    v153 = (uint16_t)v151 == v152;
                    if (v153) {
                        v154 = v149;
                        v155 = v150;
                    } else {
                        v156 = v153 ? (uint64_t)v151 : ((uint64_t)v151 & 0xffffffffffff0000) | v152;
                        for (;;) {
                            v157 = atomic_cas16((uint64_t)&v8->f0xab4_8, (uint16_t)v156, (uint16_t)((uint32_t)v156 + 256));
                            v158 = (uint16_t)v156 == v157;
                            if ((uint16_t)v156 != v157) {
                                v156 = v158 ? v156 : (v156 & 0xffffffffffff0000) | v157;
                            } else {
                                break;
                            }
                        }
                        v154 = (uint32_t)v156 >> 8;
                        v155 = v156;
                    }
                    if (v154 == 0) {
                        for (;;) {
                        continue_14116b20a:
                            v159 = *(uint64_u *)&g_14a9b3da8;
                            v160 = v159 >> 32;
                            if ((uint16_t)(v159 >> 32) == 64) continue;
                            v161 = v159 >> 48;
                            v162 = (uint32_t)(v159 + 1) | ((v161 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v161 << 1)) << 48));
                            v163 = atomic_cas64((uint64_t)&g_14a9b3da8, v159, v162);
                            v164 = v159 == v163;
                            if (!v164) {
                                v165 = v164 ? v159 : v163;
                                for (;;) {
                                    v160 = v165 >> 32;
                                    if ((uint16_t)(v165 >> 32) == 64) goto continue_14116b20a;
                                    v166 = v165 >> 48;
                                    v167 = (uint32_t)(v165 + 1) | ((v166 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v166 << 1)) << 48));
                                    v168 = atomic_cas64((uint64_t)&g_14a9b3da8, v165, v167);
                                    v169 = v165 == v168;
                                    if (v165 != v168) {
                                        v165 = v169 ? v165 : v168;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if ((uint8_t)v160 <= 63) break;
                        }
                        v170 = (uint8_t)v160;
                        v171 = v170 | 0x100;
                        v172 = (uint32_t)v155 | 0x100;
                        for (;;) {
                            v173 = atomic_cas16((uint64_t)&v8->f0xab4_8, (uint16_t)v172, v171);
                            v174 = (uint16_t)v172 == v173;
                            v172 = v174 ? v172 : (v172 & 0xffffffffffff0000) | v173;
                            if (v174) break;
                            v171 = ((uint32_t)v172 & 0xffffff00) | v170;
                        }
                        v155 = v160;
                    } else {
                        for (; v155 == 255; v155 = v8->f0xab4_16) {
                        }
                    }
                    v175 = (uint64_t)v155 * 24;
                    v176 = v175 + (uint64_t)g_14a9b3708;
                    v177 = (void *)g_14a9b3710 + v175;
                    v178 = *(uint32_u *)v176;
                    for (;;) {
                        if ((v178 & 0x1ff0000) == 0) {
                            v179 = atomic_cas32(v176, v178, v178 + 1);
                            v180 = v178 == v179;
                            if (v178 == v179) {
                                v181 = *(uint64_u *)&local_78[40] + ((uint64_t)((uint32_t)v155 >> 6) << 3);
                                *(uint64_u *)v181 = *(uint64_u *)v181 | ((uint64_t)1 << (v155 & 0x3f));
                                return;
                            }
                            v178 = v180 ? (uint64_t)v178 : (uint64_t)v179;
                        } else {
                            v182 = v178;
                            v183 = atomic_cas32(v176, v178, v178 + 256);
                            v184 = v178 == v183;
                            if (v178 != v183) {
                                v178 = v184 ? v182 : (uint64_t)v183;
                                continue;
                            }
                            v185 = ((uint32_t)*(uint64_u *)v177 >> 7) & 0xffffff;
                            v186 = *(uint64_u *)v177;
                            v187 = v185;
                            while (v187 != 0) {
                                if (v186 < 4294967296) {
                                    pause();
                                    v186 = *(uint64_u *)v177;
                                } else {
                                    v188 = atomic_cas64((uint64_t)v177, (uint64_t)v186, (uint64_t)(v186 + -4294967296));
                                    v189 = v186 == v188;
                                    v190 = v189 ? v186 : v188;
                                    if (v186 == v190) goto L_b130;
                                    v186 = v190;
                                }
                                v187 = v187 - 1;
                            }
                            v191 = *(uint64_u *)v177;
                            do {
                                *(uint64_u *)local_78 = v191;
                                for (; v191 <= 4294967295; v191 = *(uint64_u *)local_78) {
                                    if ((uint8_t)sub_140006180(v177, 1, local_78) != 0) goto L_b130;
                                }
                                v192 = atomic_cas64((uint64_t)v177, (uint64_t)v191, (uint64_t)(v191 + -4294967296));
                                v193 = v191 == v192;
                                v191 = v193 ? v191 : v192;
                            } while (*(uint64_u *)local_78 != (uint64_t)v191);
                        L_b130:
                            v178 = v182;
                        }
                    }
                } else {
                    v194 = v89;
                    v195 = atomic_cas32(v87, v89, v89 + 0x10000);
                    v196 = v89 == v195;
                    if (v89 != v195) {
                        v89 = v196 ? v194 : (uint64_t)v195;
                        continue;
                    }
                    v197 = ((uint32_t)*(uint64_u *)v88 >> 7) & 0xffffff;
                    if (v197 != 0) {
                        v198 = *(uint64_u *)v88;
                        v199 = v197;
                        for (;;) {
                            if (v198 < 4294967296) {
                                pause();
                                v198 = *(uint64_u *)v88;
                            } else {
                                v200 = atomic_cas64((uint64_t)v88, (uint64_t)v198, (uint64_t)(v198 + -4294967296));
                                v201 = v198 == v200;
                                v202 = v201 ? v198 : v200;
                                if (v198 == v202) goto L_b56;
                                v198 = v202;
                            }
                            if (v199 == 1) break;
                            v199 = v199 - 1;
                        }
                    }
                    v203 = *(uint64_u *)v88;
                    do {
                        *(uint64_u *)local_78 = v203;
                        for (; v203 <= 4294967295; v203 = *(uint64_u *)local_78) {
                            if ((uint8_t)sub_140006180(v88, 1, local_78) != 0) goto L_b56;
                        }
                        v204 = atomic_cas64((uint64_t)v88, (uint64_t)v203, (uint64_t)(v203 + -4294967296));
                        v205 = v203 == v204;
                        v203 = v205 ? v203 : v204;
                    } while (*(uint64_u *)local_78 != (uint64_t)v203);
                L_b56:
                    v89 = v194;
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
