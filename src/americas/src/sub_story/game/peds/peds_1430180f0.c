#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430180f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/task/ai_140e4f330.h"
#include "americas/src/sub_story/game/camera/camera_140f5dea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc6140.h"
#include "americas/src/sub_story/game/audio/audio_141feeef0.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/streaming/streaming_142f52550.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145d227f0.h"

void sub_1430180f0(struct s_1430180f0_0 *a1)
{
    uint64_t rdi;
    uint64_t rbp;
    struct s_1430180f0_33 *v1;
    uint8_t v2, v4, v37, v38, v44, v45, v57, v58, v62, v63, v108, v139, v140, v146, v147, v150, v160,
        v161, v165, v166;
    struct s_1430180f0_36 *v3;
    uint32_t v5, v7, v16, v17, v18, v19, v21, v22, v30, v39, v40, v59, v68, v78, v86, v87, v90, v92, v94,
        v116, v117, v119, v120, v121, v123, v124, v132, v141, v142, v162, v171, v181, v189, v190, v194,
        v196, v198;
    uint16_t v6, v41, v46, v49, v50, v60, v65, v79, v81, v143, v148, v152, v153, v163, v168, v182, v184;
    uint64_t v8, v9, v10, v12, v13, v14, v15, v25, v29, v32, v43, v48, v51, v52, v53, v54, v55, v64, v67,
        v69, v70, v71, v73, v74, v75, v76, v80, v83, v84, v89, v101, v102, v109, v113, v114, v115, v127,
        v131, v134, v145, v151, v154, v155, v156, v157, v158, v167, v170, v172, v173, v174, v176, v177,
        v178, v179, v183, v186, v187, v192, v193;
    struct s_1430180f0_35 *v11, *v107;
    bool v20, v27, v31, v33, v36, v42, v47, v56, v61, v66, v72, v77, v82, v88, v91, v96, v100, v118, v122,
        v129, v133, v135, v138, v144, v149, v159, v164, v169, v175, v180, v185, v191, v195, v200, v204;
    void *v23, *v28, *v85, *v103, *v104, *v110, *v111, *v112, *v125, *v130, *v188;
    int64_t v24, v26, v34, v35, v93, v95, v97, v98, v99, v126, v128, v136, v137, v197, v199, v201, v202,
        v203;
    struct s_1430180f0_37 *v105;
    struct s_1452e3590_0 *v106;
    uint8_t local_60[32];

    sub_141dc6140(a1);
    sub_142e00a30(a1);
    v1 = (struct s_1430180f0_33 *)VCALL(a1, 94)(a1);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v3 = (struct s_1430180f0_36 *)sub_140d01e10(v1->f0x9c_32);
    v4 = (v3 != NULL) & v2;
    v5 = (rbp & 0xffffffffffffff00) | v4;
    if (v4 != 1) {
        *(uint32_u *)&local_60[12] = 0;
    } else {
        v6 = v3->f0xccd0_16;
        v7 = (rdi & 0xffffffffffffff00) | 1;
        v8 = (uint64_t)v6 & 0xff;
        if (v8 != 255) {
            v9 = (uint64_t)((uint32_t)v8 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v9 + 5008) >> ((uint64_t)v6 & 0x3f)) & 1) {
                *(uint32_u *)&local_60[12] = 0;
                v5 = 0;
                goto L_b43;
            }
            v10 = (uint64_t)1 << ((uint8_t)v6 & 0x3f);
            v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v12 = *(uint64_u *)((void *)v11 + v9 + 5016);
            if ((v12 & v10) != 0) {
                *(ptr_u *)&local_60[16] = v1;
                *(uint32_u *)&local_60[8] = v5;
                *(uint64_u *)((void *)v11 + 5016 + v9) = ~v10 & v12;
                v13 = (uint8_t)v3->f0xccd0_16;
                v14 = v13 * 24;
                v15 = v14 + (uint64_t)g_14a9b3708;
                v16 = atomic_add32(v15, 0xffffffff);
                v17 = v16 - 1;
                if ((uint8_t)v17 == 0) {
                    if ((v17 & 0xff0000) == 0) {
                        if ((v17 & 0xff00) != 0) {
                            v18 = *(uint32_u *)v15;
                            for (;;) {
                                v19 = atomic_cas32(v15, v18, v18 & 0xffff00ff);
                                v20 = v18 == v19;
                                v21 = v20 ? (uint64_t)v18 : (uint64_t)v19;
                                if (v18 != v19) {
                                    v18 = v21;
                                } else {
                                    break;
                                }
                            }
                            v22 = (v21 >> 8) & 0xff;
                            if (v22 != 0) {
                                v23 = (void *)g_14a9b3710 + v14;
                                v24 = *(uint64_u *)v23;
                                v25 = (uint64_t)v22 << 32;
                                *(uint64_u *)local_60 = v24;
                                for (;;) {
                                    if (v24 < 0) {
                                        if ((uint8_t)sub_1400062d0(v23, v22, local_60) != 0) break;
                                        v24 = *(uint64_u *)local_60;
                                    } else {
                                        v26 = atomic_cas64((uint64_t)v23, (uint64_t)v24, v24 + v25);
                                        v27 = v24 == v26;
                                        v24 = v27 ? v24 : v26;
                                        if (*(uint64_u *)local_60 == (uint64_t)v24) break;
                                        *(uint64_u *)local_60 = v24;
                                    }
                                }
                            }
                        }
                    } else {
                        v28 = (void *)g_14a9b3718 + v14;
                        v29 = v17;
                        for (;;) {
                            if (((uint32_t)v29 & 0xff0000) == 0) break;
                            v30 = atomic_cas32(v15, (uint32_t)v29, (uint32_t)(v29 - 0x10000));
                            v31 = (uint32_t)v29 == v30;
                            v32 = v31 ? (uint64_t)(uint32_t)v29 : (uint64_t)v30;
                            v33 = (uint32_t)v29 != v30;
                            if (v33) {
                                v29 = v32;
                            } else {
                                v34 = *(uint64_u *)v28;
                                for (;;) {
                                    *(uint64_u *)local_60 = v34;
                                    for (;;) {
                                        if (v34 > -1) {
                                            v35 = atomic_cas64((uint64_t)v28, (uint64_t)v34, (uint64_t)(v34 + 4294967296));
                                            v36 = v34 == v35;
                                            v34 = v36 ? v34 : v35;
                                            if (*(uint64_u *)local_60 == (uint64_t)v34) goto break_b139;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v28, 1, local_60) != 0) goto break_b139;
                                        v34 = *(uint64_u *)local_60;
                                    }
                                }
                            }
                        break_b139:
                            if (!v33) break;
                        }
                    }
                }
                v37 = v3->f0xccd1_8;
                v38 = v3->f0xccd0_8;
                v39 = (uint64_t)v37 - 1;
                v40 = ((uint32_t)v37 << 8) | v38;
                v41 = atomic_cas16((uint64_t)&v3->f0xccd0_8, (uint16_t)v40, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v39 == 0) | v38) | ((uint32_t)(uint8_t)v39 << 8)));
                v42 = (uint16_t)v40 == v41;
                v43 = v42 ? (uint64_t)v40 : ((uint64_t)v40 & 0xffffffffffff0000) | v41;
                if (v42) {
                    v44 = v39;
                } else {
                    for (;;) {
                        v45 = (uint8_t)(v43 >> 8) - 1;
                        v46 = atomic_cas16((uint64_t)&v3->f0xccd0_8, (uint16_t)v43, (uint16_t)(((uint8_t)(v43 >> 8) == 1 ? 255 : (uint32_t)v43 & 0xff) | ((uint32_t)v45 << 8)));
                        v47 = (uint16_t)v43 == v46;
                        if ((uint16_t)v43 != v46) {
                            v43 = v47 ? v43 : (v43 & 0xffffffffffff0000) | v46;
                        } else {
                            v44 = v45;
                            break;
                        }
                    }
                }
                v1 = *(ptr_u *)&local_60[16];
                if (v44 == 0) {
                    v48 = v13 << 32;
                    v49 = *(uint16_u *)&g_14a9b3dac;
                    v50 = *(uint16_u *)&g_14a9b3dae;
                    v51 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v52 = v49;
                        *(uint16_u *)(g_14a9b3d20 + (v13 << 1)) = v49;
                        v53 = (uint32_t)v51;
                        v54 = (v52 << 32) | ((uint64_t)v50 << 48) | v53;
                        v55 = atomic_cas64((uint64_t)&g_14a9b3da8, v54, (v52 << 48) | v48 | v53);
                        v56 = v54 == v55;
                        v51 = v56 ? v54 : v55;
                        v49 = v51 >> 32;
                        v50 = v51 >> 48;
                    } while (v54 != v55);
                }
                v7 = 0;
                v5 = *(uint32_u *)&local_60[8];
            }
        }
        v57 = v3->f0xccd1_8;
        v58 = v3->f0xccd0_8;
        v59 = ((uint32_t)v57 << 8) | v58;
        v60 = atomic_cas16((uint64_t)&v3->f0xccd0_8, (uint16_t)v59, (uint16_t)(((uint32_t)(uint8_t)(v57 + 1) << 8) | v58));
        v61 = (uint16_t)v59 == v60;
        if (v61) {
            v62 = v57;
            v63 = v58;
        } else {
            v64 = v61 ? (uint64_t)v59 : ((uint64_t)v59 & 0xffffffffffff0000) | v60;
            for (;;) {
                v65 = atomic_cas16((uint64_t)&v3->f0xccd0_8, (uint16_t)v64, (uint16_t)((uint32_t)v64 + 256));
                v66 = (uint16_t)v64 == v65;
                if ((uint16_t)v64 != v65) {
                    v64 = v66 ? v64 : (v64 & 0xffffffffffff0000) | v65;
                } else {
                    break;
                }
            }
            v62 = (uint32_t)v64 >> 8;
            v63 = v64;
        }
        *(ptr_u *)&local_60[24] = a1;
        *(uint32_u *)&local_60[12] = v7;
        *(ptr_u *)&local_60[16] = v1;
        *(uint32_u *)&local_60[8] = v5;
        if (v62 == 0) {
            for (;;) {
            continue_143018252:
                v67 = *(uint64_u *)&g_14a9b3da8;
                v68 = v67 >> 32;
                if ((uint16_t)(v67 >> 32) == 64) continue;
                v69 = v67 >> 48;
                v70 = (uint32_t)(v67 + 1) | ((v69 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v69 << 1)) << 48));
                v71 = atomic_cas64((uint64_t)&g_14a9b3da8, v67, v70);
                v72 = v67 == v71;
                if (!v72) {
                    v73 = v72 ? v67 : v71;
                    for (;;) {
                        v68 = v73 >> 32;
                        if ((uint16_t)(v73 >> 32) == 64) goto continue_143018252;
                        v74 = v73 >> 48;
                        v75 = (uint32_t)(v73 + 1) | ((v74 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v74 << 1)) << 48));
                        v76 = atomic_cas64((uint64_t)&g_14a9b3da8, v73, v75);
                        v77 = v73 == v76;
                        if (v73 != v76) {
                            v73 = v77 ? v73 : v76;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v68 <= 63) break;
            }
            v78 = (uint8_t)v68;
            v79 = v78 | 0x100;
            v80 = (uint32_t)v63 | 0x100;
            for (;;) {
                v81 = atomic_cas16((uint64_t)&v3->f0xccd0_8, (uint16_t)v80, v79);
                v82 = (uint16_t)v80 == v81;
                v80 = v82 ? v80 : (v80 & 0xffffffffffff0000) | v81;
                if (v82) break;
                v79 = ((uint32_t)v80 & 0xffffff00) | v78;
            }
            v63 = v68;
        } else {
            for (; v63 == 255; v63 = v3->f0xccd0_16) {
            }
        }
        v83 = (uint64_t)v63 * 24;
        v84 = v83 + (uint64_t)g_14a9b3708;
        v85 = (void *)g_14a9b3718 + v83;
        v86 = *(uint32_u *)v84;
        for (;;) {
            if ((v86 & 0x10000ff) == 0) {
                v87 = atomic_cas32(v84, v86, v86 | 0x1000000);
                v88 = v86 == v87;
                if (v86 == v87) break;
                v86 = v88 ? (uint64_t)v86 : (uint64_t)v87;
            } else {
                v89 = v86;
                v90 = atomic_cas32(v84, v86, v86 + 0x10000);
                v91 = v86 == v90;
                if (v86 != v90) {
                    v86 = v91 ? v89 : (uint64_t)v90;
                    continue;
                }
                v92 = ((uint32_t)*(uint64_u *)v85 >> 7) & 0xffffff;
                if (v92 != 0) {
                    v93 = *(uint64_u *)v85;
                    v94 = v92;
                    for (;;) {
                        if (v93 < 4294967296) {
                            pause();
                            v93 = *(uint64_u *)v85;
                        } else {
                            v95 = atomic_cas64((uint64_t)v85, (uint64_t)v93, (uint64_t)(v93 + -4294967296));
                            v96 = v93 == v95;
                            v97 = v96 ? v93 : v95;
                            if (v93 == v97) goto L_b41;
                            v93 = v97;
                        }
                        if (v94 == 1) break;
                        v94 = v94 - 1;
                    }
                }
                v98 = *(uint64_u *)v85;
                do {
                    *(uint64_u *)local_60 = v98;
                    for (; v98 <= 4294967295; v98 = *(uint64_u *)local_60) {
                        if ((uint8_t)sub_140006180(v85, 1, local_60) != 0) goto L_b41;
                    }
                    v99 = atomic_cas64((uint64_t)v85, (uint64_t)v98, (uint64_t)(v98 + -4294967296));
                    v100 = v98 == v99;
                    v98 = v100 ? v98 : v99;
                } while (*(uint64_u *)local_60 != (uint64_t)v98);
            L_b41:
                v86 = v89;
            }
        }
        a1 = *(ptr_u *)&local_60[24];
        v1 = *(ptr_u *)&local_60[16];
        v101 = (uint64_t)1 << (v63 & 0x3f);
        v102 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v63 >> 6 << 3);
        v103 = (void *)(v102 + 5016);
        *(uint64_u *)v103 = *(uint64_u *)v103 | v101;
        v104 = (void *)(v102 + 5008);
        *(uint64_u *)v104 = *(uint64_u *)v104 | v101;
        v5 = *(uint32_u *)&local_60[8];
    }
    if (v3 == NULL) {
        return;
    }
L_b43:
    sub_141feeef0((void *)v3 + 0x55d0, a1);
    v105 = (struct s_1430180f0_37 *)sub_140e4f330(v1->f0x9c_32, 0, 0);
    if (v105 != NULL) {
        v106 = (struct s_1452e3590_0 *)sub_1451ad2b0(v105->f0x2a78_32);
        if ((void *)v106 != v1) {
            if ((uint8_t)sub_1452e3590(v106, v1) == 0) goto L_b47;
            if ((uint8_t)sub_140051b90(v1->f0x20_64) == 0) goto L_b47;
        }
        if ((uint8_t)sub_145d227f0(v105) != 0) {
            sub_142f52550(v105, a1);
        }
    }
L_b47:
    if ((uint8_t)v5 == 0) {
        return;
    }
    v107 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v108 = v3->f0xccd0_16;
    v109 = rol64(0xfffffffffffffffe, v108 & 0x3f);
    v110 = (void *)v107 + ((uint32_t)v108 >> 6 << 3);
    v111 = v110 + 5016;
    *(uint64_u *)v111 = *(uint64_u *)v111 & v109;
    v112 = v110 + 5008;
    *(uint64_u *)v112 = *(uint64_u *)v112 & v109;
    *(ptr_u *)&local_60[16] = (void *)v107 + 5016;
    v113 = (uint8_t)v3->f0xccd0_16;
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
    v139 = v3->f0xccd1_8;
    v140 = v3->f0xccd0_8;
    v141 = (uint64_t)v139 - 1;
    v142 = ((uint32_t)v139 << 8) | v140;
    v143 = atomic_cas16((uint64_t)&v3->f0xccd0_8, (uint16_t)v142, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v141 == 0) | v140) | ((uint32_t)(uint8_t)v141 << 8)));
    v144 = (uint16_t)v142 == v143;
    v145 = v144 ? (uint64_t)v142 : ((uint64_t)v142 & 0xffffffffffff0000) | v143;
    if (v144) {
        v146 = v141;
    } else {
        for (;;) {
            v147 = (uint8_t)(v145 >> 8) - 1;
            v148 = atomic_cas16((uint64_t)&v3->f0xccd0_8, (uint16_t)v145, (uint16_t)(((uint8_t)(v145 >> 8) == 1 ? 255 : (uint32_t)v145 & 0xff) | ((uint32_t)v147 << 8)));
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
        return;
    }
    v160 = v3->f0xccd1_8;
    v161 = v3->f0xccd0_8;
    v162 = ((uint32_t)v160 << 8) | v161;
    v163 = atomic_cas16((uint64_t)&v3->f0xccd0_8, (uint16_t)v162, (uint16_t)(((uint32_t)(uint8_t)(v160 + 1) << 8) | v161));
    v164 = (uint16_t)v162 == v163;
    if (v164) {
        v165 = v160;
        v166 = v161;
    } else {
        v167 = v164 ? (uint64_t)v162 : ((uint64_t)v162 & 0xffffffffffff0000) | v163;
        for (;;) {
            v168 = atomic_cas16((uint64_t)&v3->f0xccd0_8, (uint16_t)v167, (uint16_t)((uint32_t)v167 + 256));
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
        for (; v166 == 255; v166 = v3->f0xccd0_16) {
        }
    } else {
        for (;;) {
        continue_143018732:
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
                    if ((uint16_t)(v176 >> 32) == 64) goto continue_143018732;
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
            v184 = atomic_cas16((uint64_t)&v3->f0xccd0_8, (uint16_t)v183, v182);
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
            if (v189 == v190) {
                v192 = *(uint64_u *)&local_60[16] + ((uint64_t)((uint32_t)v166 >> 6) << 3);
                *(uint64_u *)v192 = *(uint64_u *)v192 | ((uint64_t)1 << (v166 & 0x3f));
                break;
            }
            v189 = v191 ? (uint64_t)v189 : (uint64_t)v190;
        } else {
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
                    if (v197 == v201) goto L_b123;
                    v197 = v201;
                }
                v198 = v198 - 1;
            }
            v202 = *(uint64_u *)v188;
            do {
                *(uint64_u *)local_60 = v202;
                for (; v202 <= 4294967295; v202 = *(uint64_u *)local_60) {
                    if ((uint8_t)sub_140006180(v188, 1, local_60) != 0) goto L_b123;
                }
                v203 = atomic_cas64((uint64_t)v188, (uint64_t)v202, (uint64_t)(v202 + -4294967296));
                v204 = v202 == v203;
                v202 = v204 ? v202 : v203;
            } while (*(uint64_u *)local_60 != (uint64_t)v202);
        L_b123:
            v189 = v193;
        }
    }
    return;
}
