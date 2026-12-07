#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424e3750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/scene/scene_141431370.h"
#include "americas/src/sub_story/game/renderer/renderer_141fcd8d0.h"
#include "americas/src/sub_story/game/camera/camera_144a4e740.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1424e3750(struct s_1424e3750_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t v1, v9, v10, v11, v13, v14, v15, v16, v26, v30, v33, v44, v49, v52, v53, v54, v55, v56, v65,
        v68, v70, v71, v72, v74, v75, v76, v77, v81, v84, v85, v90, v102, v103, v110, v113, v117, v118,
        v119, v131, v135, v138, v149, v155, v158, v159, v160, v161, v162, v171, v174, v176, v177, v178,
        v180, v181, v182, v183, v187, v190, v191, v196, v197;
    uint32_t v2, v6, v7, v17, v18, v19, v20, v22, v23, v31, v40, v41, v60, v69, v79, v87, v88, v91, v93,
        v95, v109, v120, v121, v123, v124, v125, v127, v128, v136, v145, v146, v166, v175, v185, v193,
        v194, v198, v200, v202;
    uint8_t v3, v5, v38, v39, v45, v46, v58, v59, v63, v64, v112, v143, v144, v150, v151, v154, v164,
        v165, v169, v170;
    struct s_1424e3750_35 *v4;
    uint16_t v8, v42, v47, v50, v51, v61, v66, v80, v82, v147, v152, v156, v157, v167, v172, v186, v188;
    struct s_1424e3750_34 *v12, *v111;
    bool v21, v28, v32, v34, v37, v43, v48, v57, v62, v67, v73, v78, v83, v89, v92, v97, v101, v122, v126,
        v133, v137, v139, v142, v148, v153, v163, v168, v173, v179, v184, v189, v195, v199, v204, v208;
    void *v24, *v29, *v86, *v104, *v105, *v114, *v115, *v116, *v129, *v134, *v192;
    int64_t v25, v27, v35, v36, v94, v96, v98, v99, v100, v130, v132, v140, v141, v201, v203, v205, v206,
        v207;
    struct s_144f3ea40_0 *v106;
    struct s_1424e3750_36 *v107;
    struct s_1424e3750_37 *v108;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[40];
    uint8_t local_50[16];

    v1 = a2;
    v2 = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v4 = (struct s_1424e3750_35 *)sub_144fe39f0(a1->f0x9c_32);
    v5 = (v4 != NULL) & v3;
    v6 = (rbp & 0xffffffffffffff00) | v5;
    if (v5 != 1) {
        local_7c = 0;
    } else {
        *(uint8_t *)&local_78[32] = a2;
        v7 = (v1 & 0xffffffffffffff00) | 1;
        v8 = v4->f0x5d2_16;
        v9 = (uint64_t)v8 & 0xff;
        if (v9 != 255) {
            v10 = (uint64_t)((uint32_t)v9 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v10 + 5008) >> ((uint64_t)v8 & 0x3f)) & 1) {
                v1 = (v1 & 0xffffffffffffff00) | *(uint8_t *)&local_78[32];
                local_7c = 0;
                v6 = 0;
                goto L_b42;
            }
            v11 = (uint64_t)1 << ((uint8_t)v8 & 0x3f);
            v12 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v13 = *(uint64_u *)((void *)v12 + v10 + 5016);
            if ((v13 & v11) != 0) {
                local_84 = a3;
                local_80 = v6;
                *(uint64_u *)((void *)v12 + 5016 + v10) = ~v11 & v13;
                v14 = (uint8_t)v4->f0x5d2_16;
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
                                *(uint64_u *)local_78 = v25;
                                for (;;) {
                                    if (v25 < 0) {
                                        if ((uint8_t)sub_1400062d0(v24, v23, local_78) != 0) break;
                                        v25 = *(uint64_u *)local_78;
                                    } else {
                                        v27 = atomic_cas64((uint64_t)v24, (uint64_t)v25, v25 + v26);
                                        v28 = v25 == v27;
                                        v25 = v28 ? v25 : v27;
                                        if (*(uint64_u *)local_78 == (uint64_t)v25) break;
                                        *(uint64_u *)local_78 = v25;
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
                                    *(uint64_u *)local_78 = v35;
                                    for (;;) {
                                        if (v35 > -1) {
                                            v36 = atomic_cas64((uint64_t)v29, (uint64_t)v35, (uint64_t)(v35 + 4294967296));
                                            v37 = v35 == v36;
                                            v35 = v37 ? v35 : v36;
                                            if (*(uint64_u *)local_78 == (uint64_t)v35) goto break_b138;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v29, 1, local_78) != 0) goto break_b138;
                                        v35 = *(uint64_u *)local_78;
                                    }
                                }
                            }
                        break_b138:
                            if (!v34) break;
                        }
                    }
                }
                v38 = v4->f0x5d3_8;
                v39 = v4->f0x5d2_8;
                v40 = (uint64_t)v38 - 1;
                v41 = ((uint32_t)v38 << 8) | v39;
                v42 = atomic_cas16((uint64_t)&v4->f0x5d2_8, (uint16_t)v41, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v40 == 0) | v39) | ((uint32_t)(uint8_t)v40 << 8)));
                v43 = (uint16_t)v41 == v42;
                v44 = v43 ? (uint64_t)v41 : ((uint64_t)v41 & 0xffffffffffff0000) | v42;
                if (v43) {
                    v45 = v40;
                } else {
                    for (;;) {
                        v46 = (uint8_t)(v44 >> 8) - 1;
                        v47 = atomic_cas16((uint64_t)&v4->f0x5d2_8, (uint16_t)v44, (uint16_t)(((uint8_t)(v44 >> 8) == 1 ? 255 : (uint32_t)v44 & 0xff) | ((uint32_t)v46 << 8)));
                        v48 = (uint16_t)v44 == v47;
                        if ((uint16_t)v44 != v47) {
                            v44 = v48 ? v44 : (v44 & 0xffffffffffff0000) | v47;
                        } else {
                            v45 = v46;
                            break;
                        }
                    }
                }
                v6 = local_80;
                v2 = local_84;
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
                v7 = 0;
            }
        }
        v58 = v4->f0x5d3_8;
        v59 = v4->f0x5d2_8;
        v60 = ((uint32_t)v58 << 8) | v59;
        v61 = atomic_cas16((uint64_t)&v4->f0x5d2_8, (uint16_t)v60, (uint16_t)(((uint32_t)(uint8_t)(v58 + 1) << 8) | v59));
        v62 = (uint16_t)v60 == v61;
        if (v62) {
            v63 = v58;
            v64 = v59;
        } else {
            v65 = v62 ? (uint64_t)v60 : ((uint64_t)v60 & 0xffffffffffff0000) | v61;
            for (;;) {
                v66 = atomic_cas16((uint64_t)&v4->f0x5d2_8, (uint16_t)v65, (uint16_t)((uint32_t)v65 + 256));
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
        *(ptr_u *)&local_50[8] = a1;
        local_7c = v7;
        local_80 = v6;
        local_84 = v2;
        if (v63 == 0) {
            for (;;) {
            continue_1424e389b:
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
                        if ((uint16_t)(v74 >> 32) == 64) goto continue_1424e389b;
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
                v82 = atomic_cas16((uint64_t)&v4->f0x5d2_8, (uint16_t)v81, v80);
                v83 = (uint16_t)v81 == v82;
                v81 = v83 ? v81 : (v81 & 0xffffffffffff0000) | v82;
                if (v83) break;
                v80 = ((uint32_t)v81 & 0xffffff00) | v79;
            }
            v64 = v69;
        } else {
            for (; v64 == 255; v64 = v4->f0x5d2_16) {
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
                    *(uint64_u *)local_78 = v99;
                    for (; v99 <= 4294967295; v99 = *(uint64_u *)local_78) {
                        if ((uint8_t)sub_140006180(v86, 1, local_78) != 0) goto L_b40;
                    }
                    v100 = atomic_cas64((uint64_t)v86, (uint64_t)v99, (uint64_t)(v99 + -4294967296));
                    v101 = v99 == v100;
                    v99 = v101 ? v99 : v100;
                } while (*(uint64_u *)local_78 != (uint64_t)v99);
            L_b40:
                v87 = v90;
            }
        }
        a1 = *(ptr_u *)&local_50[8];
        v6 = local_80;
        v2 = local_84;
        v1 = (v85 & 0xffffffffffffff00) | *(uint8_t *)&local_78[32];
        v102 = (uint64_t)1 << (v64 & 0x3f);
        v103 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v64 >> 6 << 3);
        v104 = (void *)(v103 + 5016);
        *(uint64_u *)v104 = *(uint64_u *)v104 | v102;
        v105 = (void *)(v103 + 5008);
        *(uint64_u *)v105 = *(uint64_u *)v105 | v102;
    }
    if (v4 == NULL) {
        return;
    }
L_b42:
    sub_14525fbb0(local_50);
    v106 = (struct s_144f3ea40_0 *)v4->f0x80_64;
    v107 = (struct s_1424e3750_36 *)sub_1408a3b20(v106, 1);
    if (v107 == NULL) {
        v108 = (struct s_1424e3750_37 *)sub_1408a3b20(v106, 141);
        if (v108 == NULL) {
            v109 = 0;
        } else if ((uint8_t)sub_144a4e740(v108->f0x208_64, (uint8_t)v1, v2) == 0) {
            v109 = 0;
        } else {
            *(uint64_u *)local_50 = v108->f0x190_64;
            v109 = v108->f0x198_32;
            v108->f0x254_16 = 257;
        }
    } else if ((uint8_t)sub_144a4e740(v107->f0xa30_64, (uint8_t)v1, v2) == 0) {
        v109 = 0;
    } else {
        *(uint64_u *)local_50 = v107->f0xa70_64;
        v109 = v107->f0xb14_32;
        sub_1413f1060(v107, 1, 0, 0);
    }
    v110 = *(uint64_u *)local_50;
    *(uint64_u *)&local_78[16] = 0x200000001;
    *(uint32_u *)&local_78[24] = 0;
    *(ptr_u *)&local_78[8] = a1;
    *(uint32_u *)local_78 = v109;
    sub_141431370(v110, local_78, 1);
    if ((uint8_t)v6 == 0) {
        return;
    }
    v111 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v112 = v4->f0x5d2_16;
    v113 = rol64(0xfffffffffffffffe, v112 & 0x3f);
    v114 = (void *)v111 + ((uint32_t)v112 >> 6 << 3);
    v115 = v114 + 5016;
    *(uint64_u *)v115 = *(uint64_u *)v115 & v113;
    v116 = v114 + 5008;
    *(uint64_u *)v116 = *(uint64_u *)v116 & v113;
    *(ptr_u *)&local_78[32] = (void *)v111 + 5016;
    v117 = (uint8_t)v4->f0x5d2_16;
    v118 = v117 * 24;
    v119 = v118 + (uint64_t)g_14a9b3708;
    v120 = *(uint32_u *)v119;
    for (;;) {
        v121 = atomic_cas32(v119, v120, v120 & 0xfeffffff);
        v122 = v120 == v121;
        v123 = v122 ? (uint64_t)v120 : (uint64_t)v121;
        if (v120 != v121) {
            v120 = v123;
        } else {
            break;
        }
    }
    if ((v123 & 0xff0000) == 0) {
        if ((v123 & 0xff00) != 0) {
            v124 = *(uint32_u *)v119;
            for (;;) {
                v125 = atomic_cas32(v119, v124, v124 & 0xffff00ff);
                v126 = v124 == v125;
                v127 = v126 ? (uint64_t)v124 : (uint64_t)v125;
                if (v124 != v125) {
                    v124 = v127;
                } else {
                    break;
                }
            }
            v128 = (v127 >> 8) & 0xff;
            if (v128 != 0) {
                v129 = (void *)g_14a9b3710 + v118;
                v130 = *(uint64_u *)v129;
                v131 = (uint64_t)v128 << 32;
                *(uint64_u *)local_78 = v130;
                for (;;) {
                    if (v130 < 0) {
                        if ((uint8_t)sub_1400062d0(v129, v128, local_78) != 0) break;
                        v130 = *(uint64_u *)local_78;
                    } else {
                        v132 = atomic_cas64((uint64_t)v129, (uint64_t)v130, v130 + v131);
                        v133 = v130 == v132;
                        v130 = v133 ? v130 : v132;
                        if (*(uint64_u *)local_78 == (uint64_t)v130) break;
                        *(uint64_u *)local_78 = v130;
                    }
                }
            }
        }
    } else {
        v134 = (void *)g_14a9b3718 + v118;
        v135 = v123 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v135 & 0xff0000) == 0) break;
            v136 = atomic_cas32(v119, (uint32_t)v135, (uint32_t)(v135 - 0x10000));
            v137 = (uint32_t)v135 == v136;
            v138 = v137 ? (uint64_t)(uint32_t)v135 : (uint64_t)v136;
            v139 = (uint32_t)v135 != v136;
            if (v139) {
                v135 = v138;
            } else {
                v140 = *(uint64_u *)v134;
                for (;;) {
                    *(uint64_u *)local_78 = v140;
                    for (;;) {
                        if (v140 > -1) {
                            v141 = atomic_cas64((uint64_t)v134, (uint64_t)v140, (uint64_t)(v140 + 4294967296));
                            v142 = v140 == v141;
                            v140 = v142 ? v140 : v141;
                            if (*(uint64_u *)local_78 == (uint64_t)v140) goto break_b63;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v134, 1, local_78) != 0) goto break_b63;
                        v140 = *(uint64_u *)local_78;
                    }
                }
            }
        break_b63:
            if (!v139) break;
        }
    }
    v143 = v4->f0x5d3_8;
    v144 = v4->f0x5d2_8;
    v145 = (uint64_t)v143 - 1;
    v146 = ((uint32_t)v143 << 8) | v144;
    v147 = atomic_cas16((uint64_t)&v4->f0x5d2_8, (uint16_t)v146, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v145 == 0) | v144) | ((uint32_t)(uint8_t)v145 << 8)));
    v148 = (uint16_t)v146 == v147;
    v149 = v148 ? (uint64_t)v146 : ((uint64_t)v146 & 0xffffffffffff0000) | v147;
    if (v148) {
        v150 = v145;
    } else {
        for (;;) {
            v151 = (uint8_t)(v149 >> 8) - 1;
            v152 = atomic_cas16((uint64_t)&v4->f0x5d2_8, (uint16_t)v149, (uint16_t)(((uint8_t)(v149 >> 8) == 1 ? 255 : (uint32_t)v149 & 0xff) | ((uint32_t)v151 << 8)));
            v153 = (uint16_t)v149 == v152;
            if ((uint16_t)v149 != v152) {
                v149 = v153 ? v149 : (v149 & 0xffffffffffff0000) | v152;
            } else {
                v150 = v151;
                break;
            }
        }
    }
    v154 = local_7c;
    if (v150 == 0) {
        v155 = v117 << 32;
        v156 = *(uint16_u *)&g_14a9b3dac;
        v157 = *(uint16_u *)&g_14a9b3dae;
        v158 = *(uint32_u *)&g_14a9b3da8;
        do {
            v159 = v156;
            *(uint16_u *)(g_14a9b3d20 + (v117 << 1)) = v156;
            v160 = (uint32_t)v158;
            v161 = (v159 << 32) | ((uint64_t)v157 << 48) | v160;
            v162 = atomic_cas64((uint64_t)&g_14a9b3da8, v161, (v159 << 48) | v155 | v160);
            v163 = v161 == v162;
            v158 = v163 ? v161 : v162;
            v156 = v158 >> 32;
            v157 = v158 >> 48;
        } while (v161 != v162);
    }
    if (v154 != 0) {
        return;
    }
    v164 = v4->f0x5d3_8;
    v165 = v4->f0x5d2_8;
    v166 = ((uint32_t)v164 << 8) | v165;
    v167 = atomic_cas16((uint64_t)&v4->f0x5d2_8, (uint16_t)v166, (uint16_t)(((uint32_t)(uint8_t)(v164 + 1) << 8) | v165));
    v168 = (uint16_t)v166 == v167;
    if (v168) {
        v169 = v164;
        v170 = v165;
    } else {
        v171 = v168 ? (uint64_t)v166 : ((uint64_t)v166 & 0xffffffffffff0000) | v167;
        for (;;) {
            v172 = atomic_cas16((uint64_t)&v4->f0x5d2_8, (uint16_t)v171, (uint16_t)((uint32_t)v171 + 256));
            v173 = (uint16_t)v171 == v172;
            if ((uint16_t)v171 != v172) {
                v171 = v173 ? v171 : (v171 & 0xffffffffffff0000) | v172;
            } else {
                break;
            }
        }
        v169 = (uint32_t)v171 >> 8;
        v170 = v171;
    }
    if (v169 != 0) {
        for (; v170 == 255; v170 = v4->f0x5d2_16) {
        }
    } else {
        for (;;) {
        continue_1424e3dfd:
            v174 = *(uint64_u *)&g_14a9b3da8;
            v175 = v174 >> 32;
            if ((uint16_t)(v174 >> 32) == 64) continue;
            v176 = v174 >> 48;
            v177 = (uint32_t)(v174 + 1) | ((v176 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v176 << 1)) << 48));
            v178 = atomic_cas64((uint64_t)&g_14a9b3da8, v174, v177);
            v179 = v174 == v178;
            if (!v179) {
                v180 = v179 ? v174 : v178;
                for (;;) {
                    v175 = v180 >> 32;
                    if ((uint16_t)(v180 >> 32) == 64) goto continue_1424e3dfd;
                    v181 = v180 >> 48;
                    v182 = (uint32_t)(v180 + 1) | ((v181 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v181 << 1)) << 48));
                    v183 = atomic_cas64((uint64_t)&g_14a9b3da8, v180, v182);
                    v184 = v180 == v183;
                    if (v180 != v183) {
                        v180 = v184 ? v180 : v183;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v175 <= 63) break;
        }
        v185 = (uint8_t)v175;
        v186 = v185 | 0x100;
        v187 = (uint32_t)v170 | 0x100;
        for (;;) {
            v188 = atomic_cas16((uint64_t)&v4->f0x5d2_8, (uint16_t)v187, v186);
            v189 = (uint16_t)v187 == v188;
            v187 = v189 ? v187 : (v187 & 0xffffffffffff0000) | v188;
            if (v189) break;
            v186 = ((uint32_t)v187 & 0xffffff00) | v185;
        }
        v170 = v175;
    }
    v190 = (uint64_t)v170 * 24;
    v191 = v190 + (uint64_t)g_14a9b3708;
    v192 = (void *)g_14a9b3710 + v190;
    v193 = *(uint32_u *)v191;
    for (;;) {
        if ((v193 & 0x1ff0000) == 0) {
            v194 = atomic_cas32(v191, v193, v193 + 1);
            v195 = v193 == v194;
            if (v193 == v194) {
                v196 = *(uint64_u *)&local_78[32] + ((uint64_t)((uint32_t)v170 >> 6) << 3);
                *(uint64_u *)v196 = *(uint64_u *)v196 | ((uint64_t)1 << (v170 & 0x3f));
                return;
            }
            v193 = v195 ? (uint64_t)v193 : (uint64_t)v194;
        } else {
            v197 = v193;
            v198 = atomic_cas32(v191, v193, v193 + 256);
            v199 = v193 == v198;
            if (v193 != v198) {
                v193 = v199 ? v197 : (uint64_t)v198;
                continue;
            }
            v200 = ((uint32_t)*(uint64_u *)v192 >> 7) & 0xffffff;
            v201 = *(uint64_u *)v192;
            v202 = v200;
            while (v202 != 0) {
                if (v201 < 4294967296) {
                    pause();
                    v201 = *(uint64_u *)v192;
                } else {
                    v203 = atomic_cas64((uint64_t)v192, (uint64_t)v201, (uint64_t)(v201 + -4294967296));
                    v204 = v201 == v203;
                    v205 = v204 ? v201 : v203;
                    if (v201 == v205) goto L_b124;
                    v201 = v205;
                }
                v202 = v202 - 1;
            }
            v206 = *(uint64_u *)v192;
            do {
                *(uint64_u *)local_78 = v206;
                for (; v206 <= 4294967295; v206 = *(uint64_u *)local_78) {
                    if ((uint8_t)sub_140006180(v192, 1, local_78) != 0) goto L_b124;
                }
                v207 = atomic_cas64((uint64_t)v192, (uint64_t)v206, (uint64_t)(v206 + -4294967296));
                v208 = v206 == v207;
                v206 = v208 ? v206 : v207;
            } while (*(uint64_u *)local_78 != (uint64_t)v206);
        L_b124:
            v193 = v197;
        }
    }
}
