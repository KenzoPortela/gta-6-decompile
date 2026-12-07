#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1438dd7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_140877700.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a99e60.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146535930::vf110(uint64_t a2, uint64_t a3)
{
    struct class_146535930 *self = this;
    uint64_t rbx;
    uint64_t v1, v8, v9, v10, v12, v13, v14, v15, v25, v29, v32, v43, v48, v51, v52, v53, v54, v55, v64,
        v67, v69, v70, v71, v73, v74, v75, v76, v80, v83, v84, v90, v95, v99, v100, v101, v113, v117,
        v120, v131, v136, v138, v141, v142, v143, v144, v153, v156, v158, v159, v160, v162, v163, v164,
        v165, v169, v172, v173, v178, v179, v191;
    struct s_1438dd7d0_33 *v2;
    uint8_t v3, v4, v37, v38, v44, v45, v57, v58, v62, v63, v94, v125, v126, v132, v133, v137, v146, v147,
        v151, v152;
    struct s_1438dd7d0_36 *v5;
    uint16_t v6, v41, v46, v49, v50, v60, v65, v79, v81, v129, v134, v139, v140, v149, v154, v168, v170;
    uint32_t v7, v16, v17, v18, v19, v21, v22, v30, v39, v40, v59, v68, v78, v86, v87, v102, v103, v105,
        v106, v107, v109, v110, v118, v127, v128, v148, v157, v167, v175, v176, v180, v182, v184, v192,
        v194, v196;
    struct s_1438dd7d0_35 *v11, *v89;
    bool v20, v27, v31, v33, v36, v42, v47, v56, v61, v66, v72, v77, v82, v88, v104, v108, v115, v119,
        v121, v124, v130, v135, v145, v150, v155, v161, v166, v171, v177, v181, v186, v190, v193, v198,
        v202;
    void *v23, *v28, *v85, *v91, *v92, *v93, *v96, *v97, *v98, *v111, *v116, *v174;
    int64_t v24, v26, v34, v35, v112, v114, v122, v123, v183, v185, v187, v188, v189, v195, v197, v199,
        v200, v201;
    uint8_t local_70[48];

    ((struct class_146208640 *)((struct class_146208640 *)self))->vf110((uint64_t)(&v1));
    v2 = (struct s_1438dd7d0_33 *)self->f0x48_64;
    v3 = (self->f0x154_8 & 1) == 0;
    if (((v2 == NULL) | v3) != 0) {
        return (v1 & 0xffffffffffffff00) | v3;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v5 = (struct s_1438dd7d0_36 *)sub_1450bb780(v2->f0x9c_32);
    if (v5 != NULL && v4 != 0) {
        v6 = v5->f0x214_16;
        v7 = (rbx & 0xffffffffffffff00) | 1;
        v8 = (uint64_t)v6 & 0xff;
        if (v8 != 255) {
            v9 = (uint64_t)((uint32_t)v8 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v9 + 5008) >> ((uint64_t)v6 & 0x3f)) & 1) {
                return VCALL(v5, 32)(v5, self, a2, a3);
            }
            v10 = (uint64_t)1 << ((uint8_t)v6 & 0x3f);
            v11 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v12 = *(uint64_u *)(((char *)((void *)v11)) + v9 + 5016);
            if ((v12 & v10) != 0) {
                *(ptr_u *)&local_70[16] = self;
                *(uint64_u *)&local_70[8] = a3;
                *(uint64_u *)(((char *)((void *)v11)) + 5016 + v9) = ~v10 & v12;
                v13 = (uint8_t)v5->f0x214_16;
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
                                v23 = ((char *)((void *)g_14a9b3710)) + v14;
                                v24 = *(uint64_u *)v23;
                                v25 = (uint64_t)v22 << 32;
                                *(uint64_u *)local_70 = v24;
                                for (;;) {
                                    if (v24 < 0) {
                                        if ((uint8_t)sub_1400062d0(v23, v22, local_70) != 0) break;
                                        v24 = *(uint64_u *)local_70;
                                    } else {
                                        v26 = atomic_cas64((uint64_t)v23, (uint64_t)v24, v24 + v25);
                                        v27 = v24 == v26;
                                        v24 = v27 ? v24 : v26;
                                        if (*(uint64_u *)local_70 == (uint64_t)v24) break;
                                        *(uint64_u *)local_70 = v24;
                                    }
                                }
                            }
                        }
                    } else {
                        v28 = ((char *)((void *)g_14a9b3718)) + v14;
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
                                    *(uint64_u *)local_70 = v34;
                                    for (;;) {
                                        if (v34 > -1) {
                                            v35 = atomic_cas64((uint64_t)v28, (uint64_t)v34, (uint64_t)(v34 + 4294967296));
                                            v36 = v34 == v35;
                                            v34 = v36 ? v34 : v35;
                                            if (*(uint64_u *)local_70 == (uint64_t)v34) goto break_b130;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v28, 1, local_70) != 0) goto break_b130;
                                        v34 = *(uint64_u *)local_70;
                                    }
                                }
                            }
                        break_b130:
                            if (!v33) break;
                        }
                    }
                }
                v37 = v5->f0x215_8;
                v38 = v5->f0x214_8;
                v39 = (uint64_t)v37 - 1;
                v40 = ((uint32_t)v37 << 8) | v38;
                v41 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v40, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v39 == 0) | v38) | ((uint32_t)(uint8_t)v39 << 8)));
                v42 = (uint16_t)v40 == v41;
                v43 = v42 ? (uint64_t)v40 : ((uint64_t)v40 & 0xffffffffffff0000) | v41;
                if (v42) {
                    v44 = v39;
                } else {
                    for (;;) {
                        v45 = (uint8_t)(v43 >> 8) - 1;
                        v46 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v43, (uint16_t)(((uint8_t)(v43 >> 8) == 1 ? 255 : (uint32_t)v43 & 0xff) | ((uint32_t)v45 << 8)));
                        v47 = (uint16_t)v43 == v46;
                        if ((uint16_t)v43 != v46) {
                            v43 = v47 ? v43 : (v43 & 0xffffffffffff0000) | v46;
                        } else {
                            v44 = v45;
                            break;
                        }
                    }
                }
                self = ((struct class_146535930 *)(*(ptr_u *)&local_70[16]));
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
                a3 = *(uint64_u *)&local_70[8];
                v7 = 0;
            }
        }
        v57 = v5->f0x215_8;
        v58 = v5->f0x214_8;
        v59 = ((uint32_t)v57 << 8) | v58;
        v60 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v59, (uint16_t)(((uint32_t)(uint8_t)(v57 + 1) << 8) | v58));
        v61 = (uint16_t)v59 == v60;
        if (v61) {
            v62 = v57;
            v63 = v58;
        } else {
            v64 = v61 ? (uint64_t)v59 : ((uint64_t)v59 & 0xffffffffffff0000) | v60;
            for (;;) {
                v65 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v64, (uint16_t)((uint32_t)v64 + 256));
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
        *(uint64_u *)&local_70[8] = a3;
        *(uint64_u *)&local_70[40] = a2;
        *(ptr_u *)&local_70[16] = self;
        *(uint32_u *)&local_70[28] = v7;
        if (v62 == 0) {
            for (;;) {
            continue_1438dd954:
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
                        if ((uint16_t)(v73 >> 32) == 64) goto continue_1438dd954;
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
                v81 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v80, v79);
                v82 = (uint16_t)v80 == v81;
                v80 = v82 ? v80 : (v80 & 0xffffffffffff0000) | v81;
                if (v82) break;
                v79 = ((uint32_t)v80 & 0xffffff00) | v78;
            }
            v63 = v68;
        } else {
            for (; v63 == 255; v63 = v5->f0x214_16) {
            }
        }
        v83 = (uint64_t)v63 * 24;
        v84 = v83 + (uint64_t)g_14a9b3708;
        v85 = ((char *)((void *)g_14a9b3718)) + v83;
        v86 = *(uint32_u *)v84;
        for (;;) {
            if ((v86 & 0x10000ff) == 0) {
                v87 = atomic_cas32(v84, v86, v86 | 0x1000000);
                v88 = v86 == v87;
                if (v86 != v87) {
                    v86 = v88 ? (uint64_t)v86 : (uint64_t)v87;
                    continue;
                }
                v89 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v90 = (uint64_t)1 << (v63 & 0x3f);
                v91 = ((char *)((void *)v89)) + ((uint32_t)v63 >> 6 << 3);
                v92 = ((char *)(v91)) + 5016;
                *(uint64_u *)v92 = *(uint64_u *)v92 | v90;
                v93 = ((char *)(v91)) + 5008;
                *(uint64_u *)v93 = *(uint64_u *)v93 | v90;
                *(ptr_u *)&local_70[32] = ((char *)((void *)v89)) + 5016;
                VCALL(v5, 32)(v5, *(uint64_u *)&local_70[16], *(uint64_u *)&local_70[40], *(uint64_u *)&local_70[8]);
                v94 = v5->f0x214_16;
                v95 = rol64(0xfffffffffffffffe, v94 & 0x3f);
                v96 = ((char *)((void *)v89)) + ((uint32_t)v94 >> 6 << 3);
                v97 = ((char *)(v96)) + 5016;
                *(uint64_u *)v97 = *(uint64_u *)v97 & v95;
                v98 = ((char *)(v96)) + 5008;
                *(uint64_u *)v98 = *(uint64_u *)v98 & v95;
                v99 = (uint8_t)v5->f0x214_16;
                v100 = v99 * 24;
                v101 = v100 + (uint64_t)g_14a9b3708;
                v102 = *(uint32_u *)v101;
                for (;;) {
                    v103 = atomic_cas32(v101, v102, v102 & 0xfeffffff);
                    v104 = v102 == v103;
                    v105 = v104 ? (uint64_t)v102 : (uint64_t)v103;
                    if (v102 != v103) {
                        v102 = v105;
                    } else {
                        break;
                    }
                }
                if ((v105 & 0xff0000) == 0) {
                    if ((v105 & 0xff00) != 0) {
                        v106 = *(uint32_u *)v101;
                        for (;;) {
                            v107 = atomic_cas32(v101, v106, v106 & 0xffff00ff);
                            v108 = v106 == v107;
                            v109 = v108 ? (uint64_t)v106 : (uint64_t)v107;
                            if (v106 != v107) {
                                v106 = v109;
                            } else {
                                break;
                            }
                        }
                        v110 = (v109 >> 8) & 0xff;
                        if (v110 != 0) {
                            v111 = ((char *)((void *)g_14a9b3710)) + v100;
                            v112 = *(uint64_u *)v111;
                            v113 = (uint64_t)v110 << 32;
                            *(uint64_u *)local_70 = v112;
                            for (;;) {
                                if (v112 < 0) {
                                    if ((uint8_t)sub_1400062d0(v111, v110, local_70) != 0) break;
                                    v112 = *(uint64_u *)local_70;
                                } else {
                                    v114 = atomic_cas64((uint64_t)v111, (uint64_t)v112, v112 + v113);
                                    v115 = v112 == v114;
                                    v112 = v115 ? v112 : v114;
                                    if (*(uint64_u *)local_70 == (uint64_t)v112) break;
                                    *(uint64_u *)local_70 = v112;
                                }
                            }
                        }
                    }
                } else {
                    v116 = ((char *)((void *)g_14a9b3718)) + v100;
                    v117 = v105 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v117 & 0xff0000) == 0) break;
                        v118 = atomic_cas32(v101, (uint32_t)v117, (uint32_t)(v117 - 0x10000));
                        v119 = (uint32_t)v117 == v118;
                        v120 = v119 ? (uint64_t)(uint32_t)v117 : (uint64_t)v118;
                        v121 = (uint32_t)v117 != v118;
                        if (v121) {
                            v117 = v120;
                        } else {
                            v122 = *(uint64_u *)v116;
                            for (;;) {
                                *(uint64_u *)local_70 = v122;
                                for (;;) {
                                    if (v122 > -1) {
                                        v123 = atomic_cas64((uint64_t)v116, (uint64_t)v122, (uint64_t)(v122 + 4294967296));
                                        v124 = v122 == v123;
                                        v122 = v124 ? v122 : v123;
                                        if (*(uint64_u *)local_70 == (uint64_t)v122) goto break_b57;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v116, 1, local_70) != 0) goto break_b57;
                                    v122 = *(uint64_u *)local_70;
                                }
                            }
                        }
                    break_b57:
                        if (!v121) break;
                    }
                }
                v125 = v5->f0x215_8;
                v126 = v5->f0x214_8;
                v127 = (uint64_t)v125 - 1;
                v128 = ((uint32_t)v125 << 8) | v126;
                v129 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v128, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v127 == 0) | v126) | ((uint32_t)(uint8_t)v127 << 8)));
                v130 = (uint16_t)v128 == v129;
                v131 = v130 ? (uint64_t)v128 : ((uint64_t)v128 & 0xffffffffffff0000) | v129;
                if (v130) {
                    v132 = v127;
                } else {
                    for (;;) {
                        v133 = (uint8_t)(v131 >> 8) - 1;
                        v134 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v131, (uint16_t)(((uint8_t)(v131 >> 8) == 1 ? 255 : (uint32_t)v131 & 0xff) | ((uint32_t)v133 << 8)));
                        v135 = (uint16_t)v131 == v134;
                        v136 = v135 ? v131 : (v131 & 0xffffffffffff0000) | v134;
                        if ((uint16_t)v131 != v134) {
                            v131 = v136;
                        } else {
                            v132 = v133;
                            v131 = v136;
                            break;
                        }
                    }
                }
                v137 = *(uint32_u *)&local_70[28];
                if (v132 == 0) {
                    v138 = v99 << 32;
                    v139 = *(uint16_u *)&g_14a9b3dac;
                    v140 = *(uint16_u *)&g_14a9b3dae;
                    v131 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v141 = v139;
                        *(uint16_u *)(g_14a9b3d20 + (v99 << 1)) = v139;
                        v142 = (uint32_t)v131;
                        v143 = (v141 << 32) | ((uint64_t)v140 << 48) | v142;
                        v144 = atomic_cas64((uint64_t)&g_14a9b3da8, v143, (v141 << 48) | v138 | v142);
                        v145 = v143 == v144;
                        v131 = v145 ? v143 : v144;
                        v139 = v131 >> 32;
                        v140 = v131 >> 48;
                    } while (v143 != v144);
                }
                if (v137 != 0) {
                    return v131;
                }
                v146 = v5->f0x215_8;
                v147 = v5->f0x214_8;
                v148 = ((uint32_t)v146 << 8) | v147;
                v149 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v148, (uint16_t)(((uint32_t)(uint8_t)(v146 + 1) << 8) | v147));
                v150 = (uint16_t)v148 == v149;
                if (v150) {
                    v151 = v146;
                    v152 = v147;
                } else {
                    v153 = v150 ? (uint64_t)v148 : ((uint64_t)v148 & 0xffffffffffff0000) | v149;
                    for (;;) {
                        v154 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v153, (uint16_t)((uint32_t)v153 + 256));
                        v155 = (uint16_t)v153 == v154;
                        if ((uint16_t)v153 != v154) {
                            v153 = v155 ? v153 : (v153 & 0xffffffffffff0000) | v154;
                        } else {
                            break;
                        }
                    }
                    v151 = (uint32_t)v153 >> 8;
                    v152 = v153;
                }
                if (v151 == 0) {
                    for (;;) {
                    continue_1438ddf2c:
                        v156 = *(uint64_u *)&g_14a9b3da8;
                        v157 = v156 >> 32;
                        if ((uint16_t)(v156 >> 32) == 64) continue;
                        v158 = v156 >> 48;
                        v159 = (uint32_t)(v156 + 1) | ((v158 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v158 << 1)) << 48));
                        v160 = atomic_cas64((uint64_t)&g_14a9b3da8, v156, v159);
                        v161 = v156 == v160;
                        if (!v161) {
                            v162 = v161 ? v156 : v160;
                            for (;;) {
                                v157 = v162 >> 32;
                                if ((uint16_t)(v162 >> 32) == 64) goto continue_1438ddf2c;
                                v163 = v162 >> 48;
                                v164 = (uint32_t)(v162 + 1) | ((v163 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v163 << 1)) << 48));
                                v165 = atomic_cas64((uint64_t)&g_14a9b3da8, v162, v164);
                                v166 = v162 == v165;
                                if (v162 != v165) {
                                    v162 = v166 ? v162 : v165;
                                } else {
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v157 <= 63) break;
                    }
                    v167 = (uint8_t)v157;
                    v168 = v167 | 0x100;
                    v169 = (uint32_t)v152 | 0x100;
                    for (;;) {
                        v170 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v169, v168);
                        v171 = (uint16_t)v169 == v170;
                        v169 = v171 ? v169 : (v169 & 0xffffffffffff0000) | v170;
                        if (v171) break;
                        v168 = ((uint32_t)v169 & 0xffffff00) | v167;
                    }
                    v152 = v157;
                } else {
                    for (; v152 == 255; v152 = v5->f0x214_16) {
                    }
                }
                v172 = (uint64_t)v152 * 24;
                v173 = v172 + (uint64_t)g_14a9b3708;
                v174 = ((char *)((void *)g_14a9b3710)) + v172;
                v175 = *(uint32_u *)v173;
                for (;;) {
                    if ((v175 & 0x1ff0000) == 0) {
                        v176 = atomic_cas32(v173, v175, v175 + 1);
                        v177 = v175 == v176;
                        if (v175 == v176) {
                            v5 = (struct s_1438dd7d0_36 *)((uint64_t)1 << (v152 & 0x3f));
                            v178 = *(uint64_u *)&local_70[32] + ((uint64_t)((uint32_t)v152 >> 6) << 3);
                            *(uint64_u *)v178 = *(uint64_u *)v178 | (uint64_t)v5;
                            return (uint64_t)v5;
                        }
                        v175 = v177 ? (uint64_t)v175 : (uint64_t)v176;
                    } else {
                        v179 = v175;
                        v180 = atomic_cas32(v173, v175, v175 + 256);
                        v181 = v175 == v180;
                        if (v175 != v180) {
                            v175 = v181 ? v179 : (uint64_t)v180;
                            continue;
                        }
                        v182 = ((uint32_t)*(uint64_u *)v174 >> 7) & 0xffffff;
                        v183 = *(uint64_u *)v174;
                        v184 = v182;
                        while (v184 != 0) {
                            if (v183 < 4294967296) {
                                pause();
                                v183 = *(uint64_u *)v174;
                            } else {
                                v185 = atomic_cas64((uint64_t)v174, (uint64_t)v183, (uint64_t)(v183 + -4294967296));
                                v186 = v183 == v185;
                                v187 = v186 ? v183 : v185;
                                if (v183 == v187) goto L_b117;
                                v183 = v187;
                            }
                            v184 = v184 - 1;
                        }
                        v188 = *(uint64_u *)v174;
                        do {
                            *(uint64_u *)local_70 = v188;
                            for (; v188 <= 4294967295; v188 = *(uint64_u *)local_70) {
                                if ((uint8_t)sub_140006180(v174, 1, local_70) != 0) goto L_b117;
                            }
                            v189 = atomic_cas64((uint64_t)v174, (uint64_t)v188, (uint64_t)(v188 + -4294967296));
                            v190 = v188 == v189;
                            v188 = v190 ? v188 : v189;
                        } while (*(uint64_u *)local_70 != (uint64_t)v188);
                    L_b117:
                        v175 = v179;
                    }
                }
            } else {
                v191 = v86;
                v192 = atomic_cas32(v84, v86, v86 + 0x10000);
                v193 = v86 == v192;
                if (v86 != v192) {
                    v86 = v193 ? v191 : (uint64_t)v192;
                    continue;
                }
                v194 = ((uint32_t)*(uint64_u *)v85 >> 7) & 0xffffff;
                v195 = *(uint64_u *)v85;
                v196 = v194;
                while (v196 != 0) {
                    if (v195 < 4294967296) {
                        pause();
                        v195 = *(uint64_u *)v85;
                    } else {
                        v197 = atomic_cas64((uint64_t)v85, (uint64_t)v195, (uint64_t)(v195 + -4294967296));
                        v198 = v195 == v197;
                        v199 = v198 ? v195 : v197;
                        if (v195 == v199) goto L_b43;
                        v195 = v199;
                    }
                    v196 = v196 - 1;
                }
                v200 = *(uint64_u *)v85;
                do {
                    *(uint64_u *)local_70 = v200;
                    for (; v200 <= 4294967295; v200 = *(uint64_u *)local_70) {
                        if ((uint8_t)sub_140006180(v85, 1, local_70) != 0) goto L_b43;
                    }
                    v201 = atomic_cas64((uint64_t)v85, (uint64_t)v200, (uint64_t)(v200 + -4294967296));
                    v202 = v200 == v201;
                    v200 = v202 ? v200 : v201;
                } while (*(uint64_u *)local_70 != (uint64_t)v200);
            L_b43:
                v86 = v191;
            }
        }
    }
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    return VCALL(v5, 32)(v5, self, a2, a3);
}
