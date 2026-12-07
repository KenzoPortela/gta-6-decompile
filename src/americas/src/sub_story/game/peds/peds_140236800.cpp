#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140236800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_14506e300.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_145221b70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14651c380__vf89(struct class_14651c380 *self)
{
    uint64_t r14;
    uint64_t rbp;
    struct s_140236800_33 *v1;
    uint8_t v2, v4, v39, v40, v46, v47, v59, v60, v64, v65, v111, v142, v143, v149, v150, v153, v163,
        v164, v168, v169;
    struct s_140236800_36 *v3;
    uint32_t v5, v6, v8, v17, v18, v19, v20, v22, v23, v31, v41, v42, v61, v70, v80, v89, v91, v93, v95,
        v97, v104, v119, v120, v122, v123, v124, v126, v127, v135, v144, v145, v165, v174, v184, v192,
        v193, v197, v199, v201;
    uint16_t v7, v43, v48, v51, v52, v62, v67, v81, v83, v146, v151, v155, v156, v166, v171, v185, v187;
    uint64_t v9, v10, v11, v13, v14, v15, v16, v26, v30, v33, v38, v45, v50, v53, v54, v55, v56, v57,
        v66, v69, v71, v72, v73, v75, v76, v77, v78, v82, v85, v86, v87, v90, v105, v106, v112, v116,
        v117, v118, v130, v134, v137, v148, v154, v157, v158, v159, v160, v161, v170, v173, v175, v176,
        v177, v179, v180, v181, v182, v186, v189, v190, v195, v196;
    struct s_140236800_35 *v12, *v110;
    bool v21, v28, v32, v34, v37, v44, v49, v58, v63, v68, v74, v79, v84, v92, v94, v99, v103, v121, v125,
        v132, v136, v138, v141, v147, v152, v162, v167, v172, v178, v183, v188, v194, v198, v203, v207;
    void *v24, *v29, *v88, *v107, *v108, *v109, *v113, *v114, *v115, *v128, *v133, *v191;
    int64_t v25, v27, v35, v36, v96, v98, v100, v101, v102, v129, v131, v139, v140, v200, v202, v204,
        v205, v206;
    uint8_t local_60[32];

    if ((self->f0x154_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_140236800_33 *)self->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    if (((uint64_t)(((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf31())) != (uint64_t)self) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v3 = (struct s_140236800_36 *)sub_1450f21c0(v1->f0x9c_32);
    v4 = (v3 != NULL) & v2;
    v5 = (r14 & 0xffffffffffffff00) | v4;
    if (v4 != 1) {
        v6 = 0;
    } else {
        v7 = v3->f0x58e_16;
        v8 = (rbp & 0xffffffffffffff00) | 1;
        v9 = (uint64_t)v7 & 0xff;
        if (v9 != 255) {
            v10 = (uint64_t)((uint32_t)v9 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v10 + 5008) >> ((uint64_t)v7 & 0x3f)) & 1) {
                v6 = 0;
                v5 = 0;
                goto L_b47;
            }
            v11 = (uint64_t)1 << ((uint8_t)v7 & 0x3f);
            v12 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v13 = *(uint64_u *)(((char *)((void *)v12)) + v10 + 5016);
            if ((v13 & v11) != 0) {
                *(uint32_u *)&local_60[8] = v5;
                *(uint64_u *)(((char *)((void *)v12)) + 5016 + v10) = ~v11 & v13;
                v14 = (uint8_t)v3->f0x58e_16;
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
                        v29 = ((char *)((void *)g_14a9b3718)) + v15;
                        *(uint64_u *)&local_60[16] = v14;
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
                                        v38 = sub_1400062d0(v29, 1, local_60);
                                        v14 = *(uint64_u *)&local_60[16];
                                        if ((uint8_t)v38 != 0) goto break_b140;
                                        v35 = *(uint64_u *)local_60;
                                    }
                                }
                            }
                        break_b140:
                            if (!v34) break;
                        }
                    }
                }
                v39 = v3->f0x58f_8;
                v40 = v3->f0x58e_8;
                v41 = (uint64_t)v39 - 1;
                v42 = ((uint32_t)v39 << 8) | v40;
                v43 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v42, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v41 == 0) | v40) | ((uint32_t)(uint8_t)v41 << 8)));
                v44 = (uint16_t)v42 == v43;
                v45 = v44 ? (uint64_t)v42 : ((uint64_t)v42 & 0xffffffffffff0000) | v43;
                if (v44) {
                    v46 = v41;
                } else {
                    for (;;) {
                        v47 = (uint8_t)(v45 >> 8) - 1;
                        v48 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v45, (uint16_t)(((uint8_t)(v45 >> 8) == 1 ? 255 : (uint32_t)v45 & 0xff) | ((uint32_t)v47 << 8)));
                        v49 = (uint16_t)v45 == v48;
                        if ((uint16_t)v45 != v48) {
                            v45 = v49 ? v45 : (v45 & 0xffffffffffff0000) | v48;
                        } else {
                            v46 = v47;
                            break;
                        }
                    }
                }
                v5 = *(uint32_u *)&local_60[8];
                if (v46 == 0) {
                    v50 = v14 << 32;
                    v51 = *(uint16_u *)&g_14a9b3dac;
                    v52 = *(uint16_u *)&g_14a9b3dae;
                    v53 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v54 = v51;
                        *(uint16_u *)(g_14a9b3d20 + (v14 << 1)) = v51;
                        v55 = (uint32_t)v53;
                        v56 = (v54 << 32) | ((uint64_t)v52 << 48) | v55;
                        v57 = atomic_cas64((uint64_t)&g_14a9b3da8, v56, (v54 << 48) | v50 | v55);
                        v58 = v56 == v57;
                        v53 = v58 ? v56 : v57;
                        v51 = v53 >> 32;
                        v52 = v53 >> 48;
                    } while (v56 != v57);
                }
                v8 = 0;
            }
        }
        v59 = v3->f0x58f_8;
        v60 = v3->f0x58e_8;
        v61 = ((uint32_t)v59 << 8) | v60;
        v62 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v61, (uint16_t)(((uint32_t)(uint8_t)(v59 + 1) << 8) | v60));
        v63 = (uint16_t)v61 == v62;
        if (v63) {
            v64 = v59;
            v65 = v60;
        } else {
            v66 = v63 ? (uint64_t)v61 : ((uint64_t)v61 & 0xffffffffffff0000) | v62;
            for (;;) {
                v67 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v66, (uint16_t)((uint32_t)v66 + 256));
                v68 = (uint16_t)v66 == v67;
                if ((uint16_t)v66 != v67) {
                    v66 = v68 ? v66 : (v66 & 0xffffffffffff0000) | v67;
                } else {
                    break;
                }
            }
            v64 = (uint32_t)v66 >> 8;
            v65 = v66;
        }
        *(uint32_u *)&local_60[16] = v8;
        *(uint32_u *)&local_60[8] = v5;
        if (v64 == 0) {
            for (;;) {
            continue_14023695e:
                v69 = *(uint64_u *)&g_14a9b3da8;
                v70 = v69 >> 32;
                if ((uint16_t)(v69 >> 32) == 64) continue;
                v71 = v69 >> 48;
                v72 = (uint32_t)(v69 + 1) | ((v71 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v71 << 1)) << 48));
                v73 = atomic_cas64((uint64_t)&g_14a9b3da8, v69, v72);
                v74 = v69 == v73;
                if (!v74) {
                    v75 = v74 ? v69 : v73;
                    for (;;) {
                        v70 = v75 >> 32;
                        if ((uint16_t)(v75 >> 32) == 64) goto continue_14023695e;
                        v76 = v75 >> 48;
                        v77 = (uint32_t)(v75 + 1) | ((v76 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v76 << 1)) << 48));
                        v78 = atomic_cas64((uint64_t)&g_14a9b3da8, v75, v77);
                        v79 = v75 == v78;
                        if (v75 != v78) {
                            v75 = v79 ? v75 : v78;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v70 <= 63) break;
            }
            v80 = (uint8_t)v70;
            v81 = v80 | 0x100;
            v82 = (uint32_t)v65 | 0x100;
            for (;;) {
                v83 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v82, v81);
                v84 = (uint16_t)v82 == v83;
                v82 = v84 ? v82 : (v82 & 0xffffffffffff0000) | v83;
                if (v84) break;
                v81 = ((uint32_t)v82 & 0xffffff00) | v80;
            }
            v65 = v70;
        } else {
            for (; v65 == 255; v65 = v3->f0x58e_16) {
            }
        }
        v85 = v65;
        *(uint64_u *)&local_60[24] = v85;
        v86 = v85 * 24;
        v87 = v86 + (uint64_t)g_14a9b3708;
        v88 = ((char *)((void *)g_14a9b3718)) + v86;
        v89 = *(uint32_u *)v87;
        for (;;) {
            v90 = v89;
            if ((v89 & 0x10000ff) == 0) {
                v91 = atomic_cas32(v87, v89, v89 | 0x1000000);
                v92 = v89 == v91;
                if (v89 == v91) break;
                v89 = v92 ? v90 : (uint64_t)v91;
            } else {
                v93 = atomic_cas32(v87, v89, v89 + 0x10000);
                v94 = v89 == v93;
                if (v89 != v93) {
                    v89 = v94 ? v90 : (uint64_t)v93;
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
                    *(uint64_u *)local_60 = v101;
                    for (; v101 <= 4294967295; v101 = *(uint64_u *)local_60) {
                        if ((uint8_t)sub_140006180(v88, 1, local_60) != 0) goto L_b45;
                    }
                    v102 = atomic_cas64((uint64_t)v88, (uint64_t)v101, (uint64_t)(v101 + -4294967296));
                    v103 = v101 == v102;
                    v101 = v103 ? v101 : v102;
                } while (*(uint64_u *)local_60 != (uint64_t)v101);
            L_b45:
                v89 = v90;
            }
        }
        v104 = *(uint64_u *)&local_60[24];
        v6 = *(uint32_u *)&local_60[16];
        v5 = *(uint32_u *)&local_60[8];
        v105 = (uint64_t)1 << ((uint8_t)v104 & 0x3f);
        v106 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v104 >> 6 << 3);
        v107 = (void *)(v106 + 5016);
        *(uint64_u *)v107 = *(uint64_u *)v107 | v105;
        v108 = (void *)(v106 + 5008);
        *(uint64_u *)v108 = *(uint64_u *)v108 | v105;
    }
    if (v3 == NULL) {
        return;
    }
L_b47:
    v109 = (void *)v3->f0x28_64;
    if (v109 != NULL && *(uint8_t *)(((char *)(v109)) + 342) == 2 && (*(uint8_t *)(((char *)(v109)) + 26) & 0x20) == 0) {
        class_1462f7170__vf46((struct class_1462f7170 *)v1, ((struct s_140118050_0 *)(((char *)((void *)self)) + 80)), 0, 0, 0);
        sub_145221b70(v3, 0, __noarg);
    }
    if ((uint8_t)v5 == 0) {
        return;
    }
    v110 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v111 = v3->f0x58e_16;
    v112 = rol64(0xfffffffffffffffe, v111 & 0x3f);
    v113 = ((char *)((void *)v110)) + ((uint32_t)v111 >> 6 << 3);
    v114 = ((char *)(v113)) + 5016;
    *(uint64_u *)v114 = *(uint64_u *)v114 & v112;
    v115 = ((char *)(v113)) + 5008;
    *(uint64_u *)v115 = *(uint64_u *)v115 & v112;
    *(ptr_u *)&local_60[8] = ((char *)((void *)v110)) + 5016;
    v116 = (uint8_t)v3->f0x58e_16;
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
    *(uint32_u *)&local_60[16] = v6;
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
                v128 = ((char *)((void *)g_14a9b3710)) + v117;
                v129 = *(uint64_u *)v128;
                v130 = (uint64_t)v127 << 32;
                *(uint64_u *)local_60 = v129;
                for (;;) {
                    if (v129 < 0) {
                        if ((uint8_t)sub_1400062d0(v128, v127, local_60) != 0) break;
                        v129 = *(uint64_u *)local_60;
                    } else {
                        v131 = atomic_cas64((uint64_t)v128, (uint64_t)v129, v129 + v130);
                        v132 = v129 == v131;
                        v129 = v132 ? v129 : v131;
                        if (*(uint64_u *)local_60 == (uint64_t)v129) break;
                        *(uint64_u *)local_60 = v129;
                    }
                }
            }
        }
    } else {
        v133 = ((char *)((void *)g_14a9b3718)) + v117;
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
                    *(uint64_u *)local_60 = v139;
                    for (;;) {
                        if (v139 > -1) {
                            v140 = atomic_cas64((uint64_t)v133, (uint64_t)v139, (uint64_t)(v139 + 4294967296));
                            v141 = v139 == v140;
                            v139 = v141 ? v139 : v140;
                            if (*(uint64_u *)local_60 == (uint64_t)v139) goto break_b66;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v133, 1, local_60) != 0) goto break_b66;
                        v139 = *(uint64_u *)local_60;
                    }
                }
            }
        break_b66:
            if (!v138) break;
        }
    }
    v142 = v3->f0x58f_8;
    v143 = v3->f0x58e_8;
    v144 = (uint64_t)v142 - 1;
    v145 = ((uint32_t)v142 << 8) | v143;
    v146 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v145, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v144 == 0) | v143) | ((uint32_t)(uint8_t)v144 << 8)));
    v147 = (uint16_t)v145 == v146;
    v148 = v147 ? (uint64_t)v145 : ((uint64_t)v145 & 0xffffffffffff0000) | v146;
    if (v147) {
        v149 = v144;
    } else {
        for (;;) {
            v150 = (uint8_t)(v148 >> 8) - 1;
            v151 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v148, (uint16_t)(((uint8_t)(v148 >> 8) == 1 ? 255 : (uint32_t)v148 & 0xff) | ((uint32_t)v150 << 8)));
            v152 = (uint16_t)v148 == v151;
            if ((uint16_t)v148 != v151) {
                v148 = v152 ? v148 : (v148 & 0xffffffffffff0000) | v151;
            } else {
                v149 = v150;
                break;
            }
        }
    }
    v153 = *(uint32_u *)&local_60[16];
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
        return;
    }
    v163 = v3->f0x58f_8;
    v164 = v3->f0x58e_8;
    v165 = ((uint32_t)v163 << 8) | v164;
    v166 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v165, (uint16_t)(((uint32_t)(uint8_t)(v163 + 1) << 8) | v164));
    v167 = (uint16_t)v165 == v166;
    if (v167) {
        v168 = v163;
        v169 = v164;
    } else {
        v170 = v167 ? (uint64_t)v165 : ((uint64_t)v165 & 0xffffffffffff0000) | v166;
        for (;;) {
            v171 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v170, (uint16_t)((uint32_t)v170 + 256));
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
        for (; v169 == 255; v169 = v3->f0x58e_16) {
        }
    } else {
        for (;;) {
        continue_140236e23:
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
                    if ((uint16_t)(v179 >> 32) == 64) goto continue_140236e23;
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
            v187 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v186, v185);
            v188 = (uint16_t)v186 == v187;
            v186 = v188 ? v186 : (v186 & 0xffffffffffff0000) | v187;
            if (v188) break;
            v185 = ((uint32_t)v186 & 0xffffff00) | v184;
        }
        v169 = v174;
    }
    v189 = (uint64_t)v169 * 24;
    v190 = v189 + (uint64_t)g_14a9b3708;
    v191 = ((char *)((void *)g_14a9b3710)) + v189;
    v192 = *(uint32_u *)v190;
    for (;;) {
        if ((v192 & 0x1ff0000) == 0) {
            v193 = atomic_cas32(v190, v192, v192 + 1);
            v194 = v192 == v193;
            if (v192 == v193) {
                v195 = *(uint64_u *)&local_60[8] + ((uint64_t)((uint32_t)v169 >> 6) << 3);
                *(uint64_u *)v195 = *(uint64_u *)v195 | ((uint64_t)1 << (v169 & 0x3f));
                break;
            }
            v192 = v194 ? (uint64_t)v192 : (uint64_t)v193;
        } else {
            v196 = v192;
            v197 = atomic_cas32(v190, v192, v192 + 256);
            v198 = v192 == v197;
            if (v192 != v197) {
                v192 = v198 ? v196 : (uint64_t)v197;
                continue;
            }
            v199 = ((uint32_t)*(uint64_u *)v191 >> 7) & 0xffffff;
            v200 = *(uint64_u *)v191;
            v201 = v199;
            while (v201 != 0) {
                if (v200 < 4294967296) {
                    pause();
                    v200 = *(uint64_u *)v191;
                } else {
                    v202 = atomic_cas64((uint64_t)v191, (uint64_t)v200, (uint64_t)(v200 + -4294967296));
                    v203 = v200 == v202;
                    v204 = v203 ? v200 : v202;
                    if (v200 == v204) goto L_b127;
                    v200 = v204;
                }
                v201 = v201 - 1;
            }
            v205 = *(uint64_u *)v191;
            do {
                *(uint64_u *)local_60 = v205;
                for (; v205 <= 4294967295; v205 = *(uint64_u *)local_60) {
                    if ((uint8_t)sub_140006180(v191, 1, local_60) != 0) goto L_b127;
                }
                v206 = atomic_cas64((uint64_t)v191, (uint64_t)v205, (uint64_t)(v205 + -4294967296));
                v207 = v205 == v206;
                v205 = v207 ? v205 : v206;
            } while (*(uint64_u *)local_60 != (uint64_t)v205);
        L_b127:
            v192 = v196;
        }
    }
    return;
}
