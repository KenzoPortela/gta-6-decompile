#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406347b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98b20.h"
#include "americas/src/sub_story/game/physics/physics_144f59210.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_145324c40.h"
#include "americas/src/sub_story/game/scene/scene_14558b920.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14653e240__vf10(struct class_14653e240 *self)
{
    void *v1, *v24, *v29, *v86, *v105, *v106, *v110, *v111, *v112, *v125, *v130, *v187;
    uint64_t v2, v4, v9, v10, v11, v13, v14, v15, v16, v26, v30, v33, v44, v49, v52, v53, v54, v55, v56,
        v65, v68, v70, v71, v72, v74, v75, v76, v77, v81, v84, v85, v90, v102, v103, v104, v109, v113,
        v114, v115, v127, v131, v134, v145, v150, v153, v154, v155, v156, v157, v166, v169, v171, v172,
        v173, v175, v176, v177, v178, v182, v185, v186, v191, v203;
    uint8_t v3, v5, v7, v38, v39, v45, v46, v58, v59, v63, v64, v108, v139, v140, v146, v147, v159, v160,
        v164, v165;
    struct s_1406347b0_37 *v6;
    uint16_t v8, v42, v47, v50, v51, v61, v66, v80, v82, v143, v148, v151, v152, v162, v167, v181, v183;
    struct s_1406347b0_34 *v12, *v107;
    uint32_t v17, v18, v19, v20, v22, v23, v31, v40, v41, v60, v69, v79, v87, v88, v91, v93, v95, v116,
        v117, v119, v120, v121, v123, v124, v132, v141, v142, v161, v170, v180, v188, v189, v192, v194,
        v196;
    bool v21, v28, v32, v34, v37, v43, v48, v57, v62, v67, v73, v78, v83, v89, v92, v97, v101, v118, v122,
        v129, v133, v135, v138, v144, v149, v158, v163, v168, v174, v179, v184, v190, v193, v198, v202;
    int64_t v25, v27, v35, v36, v94, v96, v98, v99, v100, v126, v128, v136, v137, v195, v197, v199, v200,
        v201;
    uint8_t local_69;
    uint8_t local_68[40];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5003;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        v3 = *(uint8_t *)v2;
    }
    *(uint8_t *)v2 = 1;
    ((struct class_146535450 *)((struct class_146535450 *)self))->vf10();
    sub_145324c40(self, *(uint32_u *)&g_14abbef4c);
    sub_14558b920(self->f0x8_64);
    v4 = self->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v4 != 0) {
        v5 = *(uint8_t *)v2;
        v6 = (struct s_1406347b0_37 *)sub_1450f21c0(*(uint32_u *)(v4 + 156));
        if (v6 == NULL || v5 == 0) {
            if (v6 == NULL) goto L_b125;
            *(uint32_u *)&local_68[12] = 0;
            v7 = 0;
        } else {
            v8 = v6->f0x58e_16;
            v9 = (uint64_t)v8 & 0xff;
            *(uint32_u *)&local_68[12] = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
            if (v9 != 255) {
                v10 = (uint64_t)((uint32_t)v9 >> 6) << 3;
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v10 + 5008) >> ((uint64_t)v8 & 0x3f)) & 1) {
                    *(uint32_u *)&local_68[12] = 0;
                    v7 = 0;
                    goto L_b48;
                }
                v11 = (uint64_t)1 << ((uint8_t)v8 & 0x3f);
                v12 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v13 = *(uint64_u *)(((char *)((void *)v12)) + v10 + 5016);
                if ((v13 & v11) != 0) {
                    local_69 = v3;
                    *(uint64_u *)&local_68[16] = v2;
                    *(uint64_u *)(((char *)((void *)v12)) + 5016 + v10) = ~v11 & v13;
                    v14 = (uint8_t)v6->f0x58e_16;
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
                                    v24 = ((char *)((void *)g_14a9b3710)) + v15;
                                    v25 = *(uint64_u *)v24;
                                    v26 = (uint64_t)v23 << 32;
                                    *(uint64_u *)local_68 = v25;
                                    for (;;) {
                                        if (v25 < 0) {
                                            if ((uint8_t)sub_1400062d0(v24, v23, local_68) != 0) break;
                                            v25 = *(uint64_u *)local_68;
                                        } else {
                                            v27 = atomic_cas64((uint64_t)v24, (uint64_t)v25, v25 + v26);
                                            v28 = v25 == v27;
                                            v25 = v28 ? v25 : v27;
                                            if (*(uint64_u *)local_68 == (uint64_t)v25) break;
                                            *(uint64_u *)local_68 = v25;
                                        }
                                    }
                                }
                            }
                        } else {
                            v29 = ((char *)((void *)g_14a9b3718)) + v15;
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
                                        *(uint64_u *)local_68 = v35;
                                        for (;;) {
                                            if (v35 > -1) {
                                                v36 = atomic_cas64((uint64_t)v29, (uint64_t)v35, (uint64_t)(v35 + 4294967296));
                                                v37 = v35 == v36;
                                                v35 = v37 ? v35 : v36;
                                                if (*(uint64_u *)local_68 == (uint64_t)v35) goto break_b140;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v29, 1, local_68) != 0) goto break_b140;
                                            v35 = *(uint64_u *)local_68;
                                        }
                                    }
                                }
                            break_b140:
                                if (!v34) break;
                            }
                        }
                    }
                    v38 = v6->f0x58f_8;
                    v39 = v6->f0x58e_8;
                    v40 = (uint64_t)v38 - 1;
                    v41 = ((uint32_t)v38 << 8) | v39;
                    v42 = atomic_cas16((uint64_t)&v6->f0x58e_8, (uint16_t)v41, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v40 == 0) | v39) | ((uint32_t)(uint8_t)v40 << 8)));
                    v43 = (uint16_t)v41 == v42;
                    v44 = v43 ? (uint64_t)v41 : ((uint64_t)v41 & 0xffffffffffff0000) | v42;
                    if (v43) {
                        v45 = v40;
                    } else {
                        for (;;) {
                            v46 = (uint8_t)(v44 >> 8) - 1;
                            v47 = atomic_cas16((uint64_t)&v6->f0x58e_8, (uint16_t)v44, (uint16_t)(((uint8_t)(v44 >> 8) == 1 ? 255 : (uint32_t)v44 & 0xff) | ((uint32_t)v46 << 8)));
                            v48 = (uint16_t)v44 == v47;
                            if ((uint16_t)v44 != v47) {
                                v44 = v48 ? v44 : (v44 & 0xffffffffffff0000) | v47;
                            } else {
                                v45 = v46;
                                break;
                            }
                        }
                    }
                    v2 = *(uint64_u *)&local_68[16];
                    if (v45 == 0) {
                        v3 = local_69;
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
                    } else {
                        v3 = local_69;
                    }
                    *(uint32_u *)&local_68[12] = 0;
                }
            }
            v58 = v6->f0x58f_8;
            v59 = v6->f0x58e_8;
            v60 = ((uint32_t)v58 << 8) | v59;
            v61 = atomic_cas16((uint64_t)&v6->f0x58e_8, (uint16_t)v60, (uint16_t)(((uint32_t)(uint8_t)(v58 + 1) << 8) | v59));
            v62 = (uint16_t)v60 == v61;
            if (v62) {
                v63 = v58;
                v64 = v59;
            } else {
                v65 = v62 ? (uint64_t)v60 : ((uint64_t)v60 & 0xffffffffffff0000) | v61;
                for (;;) {
                    v66 = atomic_cas16((uint64_t)&v6->f0x58e_8, (uint16_t)v65, (uint16_t)((uint32_t)v65 + 256));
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
            *(ptr_u *)&local_68[24] = self;
            *(uint64_u *)&local_68[16] = v2;
            local_69 = v3;
            if (v63 == 0) {
                for (;;) {
                continue_140634973:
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
                            if ((uint16_t)(v74 >> 32) == 64) goto continue_140634973;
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
                    v82 = atomic_cas16((uint64_t)&v6->f0x58e_8, (uint16_t)v81, v80);
                    v83 = (uint16_t)v81 == v82;
                    v81 = v83 ? v81 : (v81 & 0xffffffffffff0000) | v82;
                    if (v83) break;
                    v80 = ((uint32_t)v81 & 0xffffff00) | v79;
                }
                v64 = v69;
            } else {
                for (; v64 == 255; v64 = v6->f0x58e_16) {
                }
            }
            v84 = (uint64_t)v64 * 24;
            v85 = v84 + (uint64_t)g_14a9b3708;
            v86 = ((char *)((void *)g_14a9b3718)) + v84;
            v87 = *(uint32_u *)v85;
            for (;;) {
            continue_b31:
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
                    v94 = *(uint64_u *)v86;
                    v95 = v93;
                    while (v95 != 0) {
                        if (v94 < 4294967296) {
                            pause();
                            v94 = *(uint64_u *)v86;
                        } else {
                            v96 = atomic_cas64((uint64_t)v86, (uint64_t)v94, (uint64_t)(v94 + -4294967296));
                            v97 = v94 == v96;
                            v98 = v97 ? v94 : v96;
                            if (v94 == v98) {
                                v87 = v90;
                                goto continue_b31;
                            }
                            v94 = v98;
                        }
                        v95 = v95 - 1;
                    }
                    v99 = *(uint64_u *)v86;
                    do {
                        *(uint64_u *)local_68 = v99;
                        for (; v99 <= 4294967295; v99 = *(uint64_u *)local_68) {
                            if ((uint8_t)sub_140006180(v86, 1, local_68) != 0) {
                                v87 = v90;
                                goto continue_b31;
                            }
                        }
                        v100 = atomic_cas64((uint64_t)v86, (uint64_t)v99, (uint64_t)(v99 + -4294967296));
                        v101 = v99 == v100;
                        v99 = v101 ? v99 : v100;
                    } while (*(uint64_u *)local_68 != (uint64_t)v99);
                    v87 = v90;
                }
            }
            self = ((struct class_14653e240 *)(*(ptr_u *)&local_68[24]));
            v2 = *(uint64_u *)&local_68[16];
            v102 = (uint64_t)1 << (v64 & 0x3f);
            v103 = (uint32_t)v64 >> 6 << 3;
            v104 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + v103;
            v105 = (void *)(v104 + 5016);
            *(uint64_u *)v105 = *(uint64_u *)v105 | v102;
            v106 = (void *)(v104 + 5008);
            *(uint64_u *)v106 = *(uint64_u *)v106 | v102;
            v7 = 1;
            v3 = local_69;
        }
    L_b48:
        if (v6->f0x5a0_32 != 0) {
            v6->f0x598_8 = 1;
        }
        v6->f0x5a0_32 = 0;
        if (v7 != 0) {
            *(ptr_u *)&local_68[24] = self;
            v107 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v108 = v6->f0x58e_16;
            v109 = rol64(0xfffffffffffffffe, v108 & 0x3f);
            v110 = ((char *)((void *)v107)) + ((uint32_t)v108 >> 6 << 3);
            v111 = ((char *)(v110)) + 5016;
            *(uint64_u *)v111 = *(uint64_u *)v111 & v109;
            v112 = ((char *)(v110)) + 5008;
            *(uint64_u *)v112 = *(uint64_u *)v112 & v109;
            *(ptr_u *)&local_68[32] = ((char *)((void *)v107)) + 5016;
            v113 = (uint8_t)v6->f0x58e_16;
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
            local_69 = v3;
            *(uint64_u *)&local_68[16] = v2;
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
                        v125 = ((char *)((void *)g_14a9b3710)) + v114;
                        v126 = *(uint64_u *)v125;
                        v127 = (uint64_t)v124 << 32;
                        *(uint64_u *)local_68 = v126;
                        for (;;) {
                            if (v126 < 0) {
                                if ((uint8_t)sub_1400062d0(v125, v124, local_68) != 0) break;
                                v126 = *(uint64_u *)local_68;
                            } else {
                                v128 = atomic_cas64((uint64_t)v125, (uint64_t)v126, v126 + v127);
                                v129 = v126 == v128;
                                v126 = v129 ? v126 : v128;
                                if (*(uint64_u *)local_68 == (uint64_t)v126) break;
                                *(uint64_u *)local_68 = v126;
                            }
                        }
                    }
                }
            } else {
                v130 = ((char *)((void *)g_14a9b3718)) + v114;
                v131 = v119 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v131 & 0xff0000) == 0) {
                        v3 = (uint8_t)(uint64_t)local_68;
                        break;
                    }
                    v132 = atomic_cas32(v115, (uint32_t)v131, (uint32_t)(v131 - 0x10000));
                    v133 = (uint32_t)v131 == v132;
                    v134 = v133 ? (uint64_t)(uint32_t)v131 : (uint64_t)v132;
                    v135 = (uint32_t)v131 != v132;
                    if (v135) {
                        v131 = v134;
                    } else {
                        v136 = *(uint64_u *)v130;
                        for (;;) {
                            *(uint64_u *)local_68 = v136;
                            for (;;) {
                                if (v136 > -1) {
                                    v137 = atomic_cas64((uint64_t)v130, (uint64_t)v136, (uint64_t)(v136 + 4294967296));
                                    v138 = v136 == v137;
                                    v136 = v138 ? v136 : v137;
                                    if (*(uint64_u *)local_68 == (uint64_t)v136) goto break_b65;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v130, 1, local_68) != 0) goto break_b65;
                                v136 = *(uint64_u *)local_68;
                            }
                        }
                    }
                break_b65:
                    if (!v135) {
                        v3 = (uint8_t)(uint64_t)local_68;
                        break;
                    }
                }
            }
            v139 = v6->f0x58f_8;
            v140 = v6->f0x58e_8;
            v141 = (uint64_t)v139 - 1;
            v142 = ((uint32_t)v139 << 8) | v140;
            v143 = atomic_cas16((uint64_t)&v6->f0x58e_8, (uint16_t)v142, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v141 == 0) | v140) | ((uint32_t)(uint8_t)v141 << 8)));
            v144 = (uint16_t)v142 == v143;
            v145 = v144 ? (uint64_t)v142 : ((uint64_t)v142 & 0xffffffffffff0000) | v143;
            v2 = *(uint64_u *)&local_68[16];
            v3 = local_69;
            if (v144) {
                v146 = v141;
            } else {
                for (;;) {
                    v147 = (uint8_t)(v145 >> 8) - 1;
                    v148 = atomic_cas16((uint64_t)&v6->f0x58e_8, (uint16_t)v145, (uint16_t)(((uint8_t)(v145 >> 8) == 1 ? 255 : (uint32_t)v145 & 0xff) | ((uint32_t)v147 << 8)));
                    v149 = (uint16_t)v145 == v148;
                    if ((uint16_t)v145 != v148) {
                        v145 = v149 ? v145 : (v145 & 0xffffffffffff0000) | v148;
                    } else {
                        v146 = v147;
                        break;
                    }
                }
            }
            self = ((struct class_14653e240 *)(*(ptr_u *)&local_68[24]));
            if (v146 == 0) {
                v150 = v113 << 32;
                v151 = *(uint16_u *)&g_14a9b3dac;
                v152 = *(uint16_u *)&g_14a9b3dae;
                v153 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v154 = v151;
                    *(uint16_u *)(g_14a9b3d20 + (v113 << 1)) = v151;
                    v155 = (uint32_t)v153;
                    v156 = (v154 << 32) | ((uint64_t)v152 << 48) | v155;
                    v157 = atomic_cas64((uint64_t)&g_14a9b3da8, v156, (v154 << 48) | v150 | v155);
                    v158 = v156 == v157;
                    v153 = v158 ? v156 : v157;
                    v151 = v153 >> 32;
                    v152 = v153 >> 48;
                } while (v156 != v157);
            }
            if (*(uint8_t *)&local_68[12] == 0) {
                v159 = v6->f0x58f_8;
                v160 = v6->f0x58e_8;
                v161 = ((uint32_t)v159 << 8) | v160;
                v162 = atomic_cas16((uint64_t)&v6->f0x58e_8, (uint16_t)v161, (uint16_t)(((uint32_t)(uint8_t)(v159 + 1) << 8) | v160));
                v163 = (uint16_t)v161 == v162;
                if (v163) {
                    v164 = v159;
                    v165 = v160;
                } else {
                    v166 = v163 ? (uint64_t)v161 : ((uint64_t)v161 & 0xffffffffffff0000) | v162;
                    for (;;) {
                        v167 = atomic_cas16((uint64_t)&v6->f0x58e_8, (uint16_t)v166, (uint16_t)((uint32_t)v166 + 256));
                        v168 = (uint16_t)v166 == v167;
                        if ((uint16_t)v166 != v167) {
                            v166 = v168 ? v166 : (v166 & 0xffffffffffff0000) | v167;
                        } else {
                            break;
                        }
                    }
                    v164 = (uint32_t)v166 >> 8;
                    v165 = v166;
                }
                if (v164 == 0) {
                    for (;;) {
                    continue_140634f46:
                        v169 = *(uint64_u *)&g_14a9b3da8;
                        v170 = v169 >> 32;
                        if ((uint16_t)(v169 >> 32) == 64) continue;
                        v171 = v169 >> 48;
                        v172 = (uint32_t)(v169 + 1) | ((v171 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v171 << 1)) << 48));
                        v173 = atomic_cas64((uint64_t)&g_14a9b3da8, v169, v172);
                        v174 = v169 == v173;
                        if (!v174) {
                            v175 = v174 ? v169 : v173;
                            for (;;) {
                                v170 = v175 >> 32;
                                if ((uint16_t)(v175 >> 32) == 64) goto continue_140634f46;
                                v176 = v175 >> 48;
                                v177 = (uint32_t)(v175 + 1) | ((v176 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v176 << 1)) << 48));
                                v178 = atomic_cas64((uint64_t)&g_14a9b3da8, v175, v177);
                                v179 = v175 == v178;
                                if (v175 != v178) {
                                    v175 = v179 ? v175 : v178;
                                } else {
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v170 <= 63) break;
                    }
                    v180 = (uint8_t)v170;
                    v181 = v180 | 0x100;
                    v182 = (uint32_t)v165 | 0x100;
                    for (;;) {
                        v183 = atomic_cas16((uint64_t)&v6->f0x58e_8, (uint16_t)v182, v181);
                        v184 = (uint16_t)v182 == v183;
                        v182 = v184 ? v182 : (v182 & 0xffffffffffff0000) | v183;
                        if (v184) break;
                        v181 = ((uint32_t)v182 & 0xffffff00) | v180;
                    }
                    v165 = v170;
                } else {
                    for (; v165 == 255; v165 = v6->f0x58e_16) {
                    }
                }
                v185 = (uint64_t)v165 * 24;
                v186 = v185 + (uint64_t)g_14a9b3708;
                v187 = ((char *)((void *)g_14a9b3710)) + v185;
                v188 = *(uint32_u *)v186;
                for (;;) {
                continue_b108:
                    if ((v188 & 0x1ff0000) == 0) {
                        v189 = atomic_cas32(v186, v188, v188 + 1);
                        v190 = v188 == v189;
                        if (v188 == v189) break;
                        v188 = v190 ? (uint64_t)v188 : (uint64_t)v189;
                    } else {
                        v191 = v188;
                        v192 = atomic_cas32(v186, v188, v188 + 256);
                        v193 = v188 == v192;
                        if (v188 != v192) {
                            v188 = v193 ? v191 : (uint64_t)v192;
                            continue;
                        }
                        v194 = ((uint32_t)*(uint64_u *)v187 >> 7) & 0xffffff;
                        v195 = *(uint64_u *)v187;
                        v196 = v194;
                        while (v196 != 0) {
                            if (v195 < 4294967296) {
                                pause();
                                v195 = *(uint64_u *)v187;
                            } else {
                                v197 = atomic_cas64((uint64_t)v187, (uint64_t)v195, (uint64_t)(v195 + -4294967296));
                                v198 = v195 == v197;
                                v199 = v198 ? v195 : v197;
                                if (v195 == v199) {
                                    v188 = v191;
                                    goto continue_b108;
                                }
                                v195 = v199;
                            }
                            v196 = v196 - 1;
                        }
                        v200 = *(uint64_u *)v187;
                        do {
                            *(uint64_u *)local_68 = v200;
                            for (; v200 <= 4294967295; v200 = *(uint64_u *)local_68) {
                                if ((uint8_t)sub_140006180(v187, 1, local_68) != 0) {
                                    v188 = v191;
                                    goto continue_b108;
                                }
                            }
                            v201 = atomic_cas64((uint64_t)v187, (uint64_t)v200, (uint64_t)(v200 + -4294967296));
                            v202 = v200 == v201;
                            v200 = v202 ? v200 : v201;
                        } while (*(uint64_u *)local_68 != (uint64_t)v200);
                        v188 = v191;
                    }
                }
                self = ((struct class_14653e240 *)(*(ptr_u *)&local_68[24]));
                v3 = local_69;
                v203 = *(uint64_u *)&local_68[32] + ((uint64_t)((uint32_t)v165 >> 6) << 3);
                *(uint64_u *)v203 = *(uint64_u *)v203 | ((uint64_t)1 << (v165 & 0x3f));
                v2 = *(uint64_u *)&local_68[16];
            }
        }
    }
L_b125:
    sub_144f59210(self);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = v3;
    return;
}
