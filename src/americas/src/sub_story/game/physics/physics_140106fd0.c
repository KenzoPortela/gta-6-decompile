#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1409b35f0.h"
#include "americas/src/sub_story/game/audio/audio_1420fd0a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_14553f3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad5a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140106fd0(struct s_140106fd0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v8, v10, v19, v20, v21, v22, v24, v25, v33, v42, v43, v62, v71, v81, v89, v90, v93, v95,
        v97, v119, v120, v122, v123, v124, v126, v127, v135, v144, v145, v165, v174, v184, v192, v193,
        v196, v198, v200, v208, v212, v214, v216, v217, v218, v219, v220, v222, v223, v226, v227, v228,
        v233;
    uint64_t v2, v11, v12, v13, v15, v16, v17, v18, v28, v32, v35, v46, v51, v54, v55, v56, v57, v58,
        v67, v70, v72, v73, v74, v76, v77, v78, v79, v83, v86, v87, v92, v104, v105, v109, v112, v116,
        v117, v118, v130, v134, v137, v148, v154, v157, v158, v159, v160, v161, v170, v173, v175, v176,
        v177, v179, v180, v181, v182, v186, v189, v190, v195, v207, v209;
    struct s_1420fd0a0_1 *v3;
    struct s_140106fd0_35 *v4;
    uint8_t v5, v7, v40, v41, v47, v48, v60, v61, v65, v66, v111, v142, v143, v149, v150, v153, v163,
        v164, v168, v169;
    struct s_140106fd0_38 *v6;
    uint16_t v9, v44, v49, v52, v53, v63, v68, v82, v84, v146, v151, v155, v156, v166, v171, v185, v187;
    struct s_140106fd0_37 *v14, *v110;
    bool v23, v30, v34, v36, v39, v45, v50, v59, v64, v69, v75, v80, v85, v91, v94, v99, v103, v121, v125,
        v132, v136, v138, v141, v147, v152, v162, v167, v172, v178, v183, v188, v194, v197, v202, v206;
    void *v26, *v31, *v88, *v106, *v107, *v113, *v114, *v115, *v128, *v133, *v191, *v215, *v224;
    int64_t v27, v29, v37, v38, v96, v98, v100, v101, v102, v129, v131, v139, v140, v199, v201, v203,
        v204, v205;
    struct s_140106fd0_34 *v108;
    struct s_140106fd0_41 *v210;
    struct s_140106fd0_40 *v211;
    struct s_140106fd0_42 *v213;
    uint128_t v221, v225, v229, v230, v231, v232;
    uint8_t local_88[40];
    uint64_t local_60;

    v1 = a1->f0x118_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)v2;
    }
    if ((uint8_t)sub_1455ad5a0(a1->f0x120_64) != 0) {
        sub_1409b35f0(a1->f0x1160_64, 3);
    }
    v4 = (struct s_140106fd0_35 *)a1->f0x110_64;
    if (v4 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v6 = (struct s_140106fd0_38 *)sub_1450f21c0(v4->f0x9c_32);
        v7 = (v6 != NULL) & v5;
        v8 = ((uint64_t)v4 & 0xffffffffffffff00) | v7;
        if (v7 != 1) {
            *(uint32_u *)&local_88[20] = 0;
        } else {
            v9 = v6->f0x58e_16;
            v10 = (rdi & 0xffffffffffffff00) | 1;
            v11 = (uint64_t)v9 & 0xff;
            if (v11 != 255) {
                v12 = (uint64_t)((uint32_t)v11 >> 6) << 3;
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v12 + 5008) >> ((uint64_t)v9 & 0x3f)) & 1) {
                    *(uint32_u *)&local_88[20] = 0;
                    v8 = 0;
                    goto L_b47;
                }
                v13 = (uint64_t)1 << ((uint8_t)v9 & 0x3f);
                v14 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v15 = *(uint64_u *)((void *)v14 + v12 + 5016);
                if ((v15 & v13) != 0) {
                    *(uint32_u *)&local_88[24] = v8;
                    *(ptr_u *)&local_88[8] = v3;
                    *(uint64_u *)((void *)v14 + 5016 + v12) = ~v13 & v15;
                    v16 = (uint8_t)v6->f0x58e_16;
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
                                    *(uint64_u *)local_88 = v27;
                                    for (;;) {
                                        if (v27 < 0) {
                                            if ((uint8_t)sub_1400062d0(v26, v25, local_88) != 0) break;
                                            v27 = *(uint64_u *)local_88;
                                        } else {
                                            v29 = atomic_cas64((uint64_t)v26, (uint64_t)v27, v27 + v28);
                                            v30 = v27 == v29;
                                            v27 = v30 ? v27 : v29;
                                            if (*(uint64_u *)local_88 == (uint64_t)v27) break;
                                            *(uint64_u *)local_88 = v27;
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
                                        *(uint64_u *)local_88 = v37;
                                        for (;;) {
                                            if (v37 > -1) {
                                                v38 = atomic_cas64((uint64_t)v31, (uint64_t)v37, (uint64_t)(v37 + 4294967296));
                                                v39 = v37 == v38;
                                                v37 = v39 ? v37 : v38;
                                                if (*(uint64_u *)local_88 == (uint64_t)v37) goto break_b153;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v31, 1, local_88) != 0) goto break_b153;
                                            v37 = *(uint64_u *)local_88;
                                        }
                                    }
                                }
                            break_b153:
                                if (!v36) break;
                            }
                        }
                    }
                    v40 = v6->f0x58f_8;
                    v41 = v6->f0x58e_8;
                    v42 = (uint64_t)v40 - 1;
                    v43 = ((uint32_t)v40 << 8) | v41;
                    v44 = atomic_cas16((uint64_t)&v6->f0x58e_8, (uint16_t)v43, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v42 == 0) | v41) | ((uint32_t)(uint8_t)v42 << 8)));
                    v45 = (uint16_t)v43 == v44;
                    v46 = v45 ? (uint64_t)v43 : ((uint64_t)v43 & 0xffffffffffff0000) | v44;
                    if (v45) {
                        v47 = v42;
                    } else {
                        for (;;) {
                            v48 = (uint8_t)(v46 >> 8) - 1;
                            v49 = atomic_cas16((uint64_t)&v6->f0x58e_8, (uint16_t)v46, (uint16_t)(((uint8_t)(v46 >> 8) == 1 ? 255 : (uint32_t)v46 & 0xff) | ((uint32_t)v48 << 8)));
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
                        v3 = *(ptr_u *)&local_88[8];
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
                    } else {
                        v3 = *(ptr_u *)&local_88[8];
                    }
                    v10 = 0;
                    v8 = *(uint32_u *)&local_88[24];
                }
            }
            v60 = v6->f0x58f_8;
            v61 = v6->f0x58e_8;
            v62 = ((uint32_t)v60 << 8) | v61;
            v63 = atomic_cas16((uint64_t)&v6->f0x58e_8, (uint16_t)v62, (uint16_t)(((uint32_t)(uint8_t)(v60 + 1) << 8) | v61));
            v64 = (uint16_t)v62 == v63;
            if (v64) {
                v65 = v60;
                v66 = v61;
            } else {
                v67 = v64 ? (uint64_t)v62 : ((uint64_t)v62 & 0xffffffffffff0000) | v63;
                for (;;) {
                    v68 = atomic_cas16((uint64_t)&v6->f0x58e_8, (uint16_t)v67, (uint16_t)((uint32_t)v67 + 256));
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
            *(ptr_u *)&local_88[32] = a1;
            *(ptr_u *)&local_88[8] = v3;
            *(uint32_u *)&local_88[20] = v10;
            *(uint32_u *)&local_88[24] = v8;
            if (v65 == 0) {
                for (;;) {
                continue_140107173:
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
                            if ((uint16_t)(v76 >> 32) == 64) goto continue_140107173;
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
                    v84 = atomic_cas16((uint64_t)&v6->f0x58e_8, (uint16_t)v83, v82);
                    v85 = (uint16_t)v83 == v84;
                    v83 = v85 ? v83 : (v83 & 0xffffffffffff0000) | v84;
                    if (v85) break;
                    v82 = ((uint32_t)v83 & 0xffffff00) | v81;
                }
                v66 = v71;
            } else {
                for (; v66 == 255; v66 = v6->f0x58e_16) {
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
                            if (v96 == v100) goto L_b45;
                            v96 = v100;
                        }
                        v97 = v97 - 1;
                    }
                    v101 = *(uint64_u *)v88;
                    do {
                        *(uint64_u *)local_88 = v101;
                        for (; v101 <= 4294967295; v101 = *(uint64_u *)local_88) {
                            if ((uint8_t)sub_140006180(v88, 1, local_88) != 0) goto L_b45;
                        }
                        v102 = atomic_cas64((uint64_t)v88, (uint64_t)v101, (uint64_t)(v101 + -4294967296));
                        v103 = v101 == v102;
                        v101 = v103 ? v101 : v102;
                    } while (*(uint64_u *)local_88 != (uint64_t)v101);
                L_b45:
                    v89 = v92;
                }
            }
            a1 = *(ptr_u *)&local_88[32];
            v3 = *(ptr_u *)&local_88[8];
            v8 = *(uint32_u *)&local_88[24];
            v104 = (uint64_t)1 << (v66 & 0x3f);
            v105 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v66 >> 6 << 3);
            v106 = (void *)(v105 + 5016);
            *(uint64_u *)v106 = *(uint64_u *)v106 | v104;
            v107 = (void *)(v105 + 5008);
            *(uint64_u *)v107 = *(uint64_u *)v107 | v104;
        }
        if (v6 == NULL) goto L_b122;
    L_b47:
        v108 = (struct s_140106fd0_34 *)a1->f0x1160_64;
        v109 = a1->f0x118_64;
        sub_14553f3b0(v108->f0x9c_32, a1->f0x11ae_16, &local_60);
        sub_142d78dd0(v6, local_60, v108, v109);
        if ((uint8_t)v8 != 0) {
            *(ptr_u *)&local_88[8] = v3;
            v110 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v111 = v6->f0x58e_16;
            v112 = rol64(0xfffffffffffffffe, v111 & 0x3f);
            v113 = (void *)v110 + ((uint32_t)v111 >> 6 << 3);
            v114 = v113 + 5016;
            *(uint64_u *)v114 = *(uint64_u *)v114 & v112;
            v115 = v113 + 5008;
            *(uint64_u *)v115 = *(uint64_u *)v115 & v112;
            *(ptr_u *)&local_88[24] = (void *)v110 + 5016;
            v116 = (uint8_t)v6->f0x58e_16;
            v117 = v116 * 24;
            v118 = v117 + (uint64_t)g_14a9b3708;
            v119 = *(uint32_u *)v118;
            for (;;) {
                v120 = atomic_cas32(v118, v119, v119 & 0xfeffffff);
                v121 = v119 == v120;
                v122 = v121 ? (uint64_t)v119 : (uint64_t)v120;
                if (v119 != v120) {
                    v119 = v122;
                } else {
                    break;
                }
            }
            *(ptr_u *)&local_88[32] = a1;
            if ((v122 & 0xff0000) == 0) {
                if ((v122 & 0xff00) != 0) {
                    v123 = *(uint32_u *)v118;
                    for (;;) {
                        v124 = atomic_cas32(v118, v123, v123 & 0xffff00ff);
                        v125 = v123 == v124;
                        v126 = v125 ? (uint64_t)v123 : (uint64_t)v124;
                        if (v123 != v124) {
                            v123 = v126;
                        } else {
                            break;
                        }
                    }
                    v127 = (v126 >> 8) & 0xff;
                    if (v127 != 0) {
                        v128 = (void *)g_14a9b3710 + v117;
                        v129 = *(uint64_u *)v128;
                        v130 = (uint64_t)v127 << 32;
                        *(uint64_u *)local_88 = v129;
                        for (;;) {
                            if (v129 < 0) {
                                if ((uint8_t)sub_1400062d0(v128, v127, local_88) != 0) break;
                                v129 = *(uint64_u *)local_88;
                            } else {
                                v131 = atomic_cas64((uint64_t)v128, (uint64_t)v129, v129 + v130);
                                v132 = v129 == v131;
                                v129 = v132 ? v129 : v131;
                                if (*(uint64_u *)local_88 == (uint64_t)v129) break;
                                *(uint64_u *)local_88 = v129;
                            }
                        }
                    }
                }
            } else {
                v133 = (void *)g_14a9b3718 + v117;
                v134 = v122 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v134 & 0xff0000) == 0) break;
                    v135 = atomic_cas32(v118, (uint32_t)v134, (uint32_t)(v134 - 0x10000));
                    v136 = (uint32_t)v134 == v135;
                    v137 = v136 ? (uint64_t)(uint32_t)v134 : (uint64_t)v135;
                    v138 = (uint32_t)v134 != v135;
                    if (v138) {
                        v134 = v137;
                    } else {
                        v139 = *(uint64_u *)v133;
                        for (;;) {
                            *(uint64_u *)local_88 = v139;
                            for (;;) {
                                if (v139 > -1) {
                                    v140 = atomic_cas64((uint64_t)v133, (uint64_t)v139, (uint64_t)(v139 + 4294967296));
                                    v141 = v139 == v140;
                                    v139 = v141 ? v139 : v140;
                                    if (*(uint64_u *)local_88 == (uint64_t)v139) goto break_b62;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v133, 1, local_88) != 0) goto break_b62;
                                v139 = *(uint64_u *)local_88;
                            }
                        }
                    }
                break_b62:
                    if (!v138) break;
                }
            }
            v142 = v6->f0x58f_8;
            v143 = v6->f0x58e_8;
            v144 = (uint64_t)v142 - 1;
            v145 = ((uint32_t)v142 << 8) | v143;
            v146 = atomic_cas16((uint64_t)&v6->f0x58e_8, (uint16_t)v145, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v144 == 0) | v143) | ((uint32_t)(uint8_t)v144 << 8)));
            v147 = (uint16_t)v145 == v146;
            v148 = v147 ? (uint64_t)v145 : ((uint64_t)v145 & 0xffffffffffff0000) | v146;
            a1 = *(ptr_u *)&local_88[32];
            if (v147) {
                v149 = v144;
            } else {
                for (;;) {
                    v150 = (uint8_t)(v148 >> 8) - 1;
                    v151 = atomic_cas16((uint64_t)&v6->f0x58e_8, (uint16_t)v148, (uint16_t)(((uint8_t)(v148 >> 8) == 1 ? 255 : (uint32_t)v148 & 0xff) | ((uint32_t)v150 << 8)));
                    v152 = (uint16_t)v148 == v151;
                    if ((uint16_t)v148 != v151) {
                        v148 = v152 ? v148 : (v148 & 0xffffffffffff0000) | v151;
                    } else {
                        v149 = v150;
                        break;
                    }
                }
            }
            v153 = *(uint32_u *)&local_88[20];
            if (v149 == 0) {
                v154 = v116 << 32;
                v155 = *(uint16_u *)&g_14a9b3dac;
                v156 = *(uint16_u *)&g_14a9b3dae;
                v157 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v158 = v155;
                    *(uint16_u *)(g_14a9b3d20 + (v116 << 1)) = v155;
                    v159 = (uint32_t)v157;
                    v160 = (v158 << 32) | ((uint64_t)v156 << 48) | v159;
                    v161 = atomic_cas64((uint64_t)&g_14a9b3da8, v160, (v158 << 48) | v154 | v159);
                    v162 = v160 == v161;
                    v157 = v162 ? v160 : v161;
                    v155 = v157 >> 32;
                    v156 = v157 >> 48;
                } while (v160 != v161);
            }
            if (v153 != 0) {
                v3 = *(ptr_u *)&local_88[8];
            } else {
                v163 = v6->f0x58f_8;
                v164 = v6->f0x58e_8;
                v165 = ((uint32_t)v163 << 8) | v164;
                v166 = atomic_cas16((uint64_t)&v6->f0x58e_8, (uint16_t)v165, (uint16_t)(((uint32_t)(uint8_t)(v163 + 1) << 8) | v164));
                v167 = (uint16_t)v165 == v166;
                if (v167) {
                    v168 = v163;
                    v169 = v164;
                } else {
                    v170 = v167 ? (uint64_t)v165 : ((uint64_t)v165 & 0xffffffffffff0000) | v166;
                    for (;;) {
                        v171 = atomic_cas16((uint64_t)&v6->f0x58e_8, (uint16_t)v170, (uint16_t)((uint32_t)v170 + 256));
                        v172 = (uint16_t)v170 == v171;
                        if ((uint16_t)v170 != v171) {
                            v170 = v172 ? v170 : (v170 & 0xffffffffffff0000) | v171;
                        } else {
                            break;
                        }
                    }
                    v168 = (uint32_t)v170 >> 8;
                    v169 = v170;
                }
                if (v168 != 0) {
                    for (; v169 == 255; v169 = v6->f0x58e_16) {
                    }
                } else {
                    for (;;) {
                    continue_140107661:
                        v173 = *(uint64_u *)&g_14a9b3da8;
                        v174 = v173 >> 32;
                        if ((uint16_t)(v173 >> 32) == 64) continue;
                        v175 = v173 >> 48;
                        v176 = (uint32_t)(v173 + 1) | ((v175 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v175 << 1)) << 48));
                        v177 = atomic_cas64((uint64_t)&g_14a9b3da8, v173, v176);
                        v178 = v173 == v177;
                        if (!v178) {
                            v179 = v178 ? v173 : v177;
                            for (;;) {
                                v174 = v179 >> 32;
                                if ((uint16_t)(v179 >> 32) == 64) goto continue_140107661;
                                v180 = v179 >> 48;
                                v181 = (uint32_t)(v179 + 1) | ((v180 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v180 << 1)) << 48));
                                v182 = atomic_cas64((uint64_t)&g_14a9b3da8, v179, v181);
                                v183 = v179 == v182;
                                if (v179 != v182) {
                                    v179 = v183 ? v179 : v182;
                                } else {
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v174 <= 63) break;
                    }
                    v184 = (uint8_t)v174;
                    v185 = v184 | 0x100;
                    v186 = (uint32_t)v169 | 0x100;
                    for (;;) {
                        v187 = atomic_cas16((uint64_t)&v6->f0x58e_8, (uint16_t)v186, v185);
                        v188 = (uint16_t)v186 == v187;
                        v186 = v188 ? v186 : (v186 & 0xffffffffffff0000) | v187;
                        if (v188) break;
                        v185 = ((uint32_t)v186 & 0xffffff00) | v184;
                    }
                    v169 = v174;
                }
                v189 = (uint64_t)v169 * 24;
                v190 = v189 + (uint64_t)g_14a9b3708;
                v191 = (void *)g_14a9b3710 + v189;
                v192 = *(uint32_u *)v190;
                for (;;) {
                    if ((v192 & 0x1ff0000) == 0) {
                        v193 = atomic_cas32(v190, v192, v192 + 1);
                        v194 = v192 == v193;
                        if (v192 == v193) break;
                        v192 = v194 ? (uint64_t)v192 : (uint64_t)v193;
                    } else {
                        v195 = v192;
                        v196 = atomic_cas32(v190, v192, v192 + 256);
                        v197 = v192 == v196;
                        if (v192 != v196) {
                            v192 = v197 ? v195 : (uint64_t)v196;
                            continue;
                        }
                        v198 = ((uint32_t)*(uint64_u *)v191 >> 7) & 0xffffff;
                        v199 = *(uint64_u *)v191;
                        v200 = v198;
                        while (v200 != 0) {
                            if (v199 < 4294967296) {
                                pause();
                                v199 = *(uint64_u *)v191;
                            } else {
                                v201 = atomic_cas64((uint64_t)v191, (uint64_t)v199, (uint64_t)(v199 + -4294967296));
                                v202 = v199 == v201;
                                v203 = v202 ? v199 : v201;
                                if (v199 == v203) goto L_b121;
                                v199 = v203;
                            }
                            v200 = v200 - 1;
                        }
                        v204 = *(uint64_u *)v191;
                        do {
                            *(uint64_u *)local_88 = v204;
                            for (; v204 <= 4294967295; v204 = *(uint64_u *)local_88) {
                                if ((uint8_t)sub_140006180(v191, 1, local_88) != 0) goto L_b121;
                            }
                            v205 = atomic_cas64((uint64_t)v191, (uint64_t)v204, (uint64_t)(v204 + -4294967296));
                            v206 = v204 == v205;
                            v204 = v206 ? v204 : v205;
                        } while (*(uint64_u *)local_88 != (uint64_t)v204);
                    L_b121:
                        v192 = v195;
                    }
                }
                a1 = *(ptr_u *)&local_88[32];
                v3 = *(ptr_u *)&local_88[8];
                v207 = *(uint64_u *)&local_88[24] + ((uint64_t)((uint32_t)v169 >> 6) << 3);
                *(uint64_u *)v207 = *(uint64_u *)v207 | ((uint64_t)1 << (v169 & 0x3f));
            }
        }
    }
L_b122:
    v208 = a1->f0x118_32;
    v209 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v208 << 4);
    if (*(uint16_u *)(v209 + 8) != (uint16_t)(v208 >> 16)) {
        v210 = NULL;
        sub_1424f2be0(a1, (void *)a1 + 128, v3, v210); return;
    }
    v211 = *(ptr_u *)v209;
    if (v211 == NULL || (v211->f0x154_8 & 1) == 0) {
        v210 = NULL;
        sub_1424f2be0(a1, (void *)a1 + 128, v3, v210); return;
    }
    v210 = (struct s_140106fd0_41 *)v211->f0x48_64;
    v212 = *(uint32_u *)(a1->f0x1160_64 + 156);
    v213 = (struct s_140106fd0_42 *)sub_144fe37f0(v212);
    if (v210 == NULL) {
        sub_1424f2be0(a1, (void *)a1 + 128, v3, v210); return;
    }
    if (v210->f0x30_8 != 2) {
        sub_1424f2be0(a1, (void *)a1 + 128, v3, v210); return;
    }
    v214 = v213->f0x30_32;
    if (v214 == 0) {
        sub_1424f2be0(a1, (void *)a1 + 128, v3, v210); return;
    }
    v215 = (void *)v213->f0x38_64;
    v216 = v214 - 1;
    v217 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
    v218 = ((v217 >> 16) ^ v217) * 0x85ebca6b;
    v219 = ((v218 >> 13) ^ v218) * 0xc2b2ae35;
    v220 = (v219 >> 16) ^ v219;
    v221 = (uint8_t)v220 & 0x7f;
    v222 = v220 >> 7;
    for (;;) {
        v223 = v222 & v216;
        v224 = v215 + (uint64_t)v223 * 144;
        v225 = *(uint128_t *)v224;
        v226 = movemask8x16(v_eq8x16(v225, v_shuffle8x16(v221, v221, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v226 != 0) {
            v227 = (uint16_t)v226;
            do {
                v228 = ctz32(v227);
                if (*(uint32_u *)(v224 + ((uint64_t)v228 << 3) + 16) != v217) goto continue_140107a09;
                if ((v228 | (v223 << 4)) == -1) {
                    sub_1424f2be0(a1, (void *)a1 + 128, v3, v210); return;
                }
                if (!(a1->f0xf8_f32 > 0.0f)) {
                    sub_1424f2be0(a1, (void *)a1 + 128, v3, v210); return;
                }
                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_144db7a10(v212) + 8),   &v229);
                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v210->f0x9c_32) + 8),   &v230);
                if (!(as_f32((uint32_t)v229) > as_f32((uint32_t)v230))) {
                    sub_1424f2be0(a1, (void *)a1 + 128, v3, v210); return;
                }
                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_144db7a10(*(uint32_u *)(a1->f0x1160_64 + 156)) + 8),   &v231);
                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v210->f0x9c_32) + 8),   &v232);
                a1->f0xacc_f32 = f32_min_x86(as_f32((uint32_t)v231) * 0.1f / as_f32((uint32_t)v232), 0.3f);
                sub_1424f2be0(a1, (void *)a1 + 128, v3, v210); return;
            continue_140107a09:
                v233 = (v227 - 1) & v227;
                v227 = v233;
            } while (v227 != 0);
        }
        if (movemask8x16(v_select8x16(v225, v_neg8x16(v225), v225) & v_ne8x16(v225, 0)) != 0) {
            sub_1424f2be0(a1, (void *)a1 + 128, v3, v210); return;
        }
        v222 = v223 + 1;
    }
}
