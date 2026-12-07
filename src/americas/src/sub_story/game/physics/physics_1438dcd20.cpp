#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1438dcd20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/network/network_1407a06b0.h"
#include "americas/src/sub_story/game/audio/audio_140877700.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/vfx/vfx_141f865d0.h"
#include "americas/src/sub_story/game/scene/scene_142076450.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_140001440_32 *class_146535930::vf107(struct s_140004330_32 *a2)
{
    uint64_t rbx;
    uint8_t v1, v3, v36, v37, v43, v44, v56, v57, v61, v62, v105, v136, v137, v143, v144, v147, v158,
        v159, v163, v164;
    struct s_1438dcd20_33 *v2;
    struct s_1438dcd20_35 *v4;
    uint16_t v5, v40, v45, v48, v49, v59, v64, v78, v80, v140, v145, v150, v151, v161, v166, v180, v182;
    uint32_t v6, v15, v16, v17, v18, v20, v21, v29, v38, v39, v58, v67, v77, v85, v87, v89, v91, v93,
        v113, v114, v116, v117, v118, v120, v121, v129, v138, v139, v160, v169, v179, v187, v188, v191,
        v193, v195;
    uint64_t v7, v8, v9, v11, v12, v13, v14, v24, v28, v31, v42, v47, v50, v51, v52, v53, v54, v63, v66,
        v68, v69, v70, v72, v73, v74, v75, v79, v82, v83, v86, v101, v106, v110, v111, v112, v124, v128,
        v131, v142, v148, v149, v152, v153, v154, v155, v156, v165, v168, v170, v171, v172, v174, v175,
        v176, v177, v181, v184, v185, v190, v202;
    void *v10, *v22, *v27, *v84, *v100, *v102, *v103, *v104, *v107, *v108, *v109, *v122, *v127, *v186;
    bool v19, v26, v30, v32, v35, v41, v46, v55, v60, v65, v71, v76, v81, v88, v90, v95, v99, v115, v119,
        v126, v130, v132, v135, v141, v146, v157, v162, v167, v173, v178, v183, v189, v192, v197, v201;
    int64_t v23, v25, v33, v34, v92, v94, v96, v97, v98, v123, v125, v133, v134, v194, v196, v198, v199,
        v200;
    struct s_142076450_0 *v203;
    struct s_1438dcd20_16 *v204;
    uint8_t local_68[40];

    ((struct class_146208640 *)((struct class_146208640 *)this))->vf107(a2);
    if ((this->f0xfa_8 & 8) != 0) {
        v1 = this->f0x1c_8;
        if ((v1 & 8) == 0) {
            sub_14444d2b0(v1, ((struct class_14667ad00 *)(this->f0x20_64)), 5);
        }
    }
    if ((uint32_t)this->f0x155_8 - 3 >= 2) {
        v2 = (struct s_1438dcd20_33 *)this->f0x48_64;
        if (((v2 == NULL) | ((this->f0x154_8 & 1) == 0)) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v3 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v4 = (struct s_1438dcd20_35 *)sub_1450bb780(v2->f0x9c_32);
            if (v4 == NULL || v3 == 0) {
                if (v4 != NULL) {
                    VCALL(v4, 53)(v4, this, a2);
                }
            } else {
                v5 = v4->f0x214_16;
                v6 = (rbx & 0xffffffffffffff00) | 1;
                *(ptr_u *)&local_68[24] = v2;
                v7 = (uint64_t)v5 & 0xff;
                if (v7 != 255) {
                    v8 = (uint64_t)((uint32_t)v7 >> 6) << 3;
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v8 + 5008) >> ((uint64_t)v5 & 0x3f)) & 1) {
                        VCALL(v4, 53)(v4, this, a2);
                        goto L_b122;
                    }
                    v9 = (uint64_t)1 << ((uint8_t)v5 & 0x3f);
                    v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v11 = *(uint64_u *)(((char *)(v10)) + v8 + 5016);
                    if ((v11 & v9) != 0) {
                        *(ptr_u *)&local_68[8] = a2;
                        *(uint64_u *)(((char *)(v10)) + 5016 + v8) = ~v9 & v11;
                        v12 = (uint8_t)v4->f0x214_16;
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
                                        v22 = ((char *)((void *)g_14a9b3710)) + v13;
                                        v23 = *(uint64_u *)v22;
                                        v24 = (uint64_t)v21 << 32;
                                        *(uint64_u *)local_68 = v23;
                                        for (;;) {
                                            if (v23 < 0) {
                                                if ((uint8_t)sub_1400062d0(v22, v21, local_68) != 0) break;
                                                v23 = *(uint64_u *)local_68;
                                            } else {
                                                v25 = atomic_cas64((uint64_t)v22, (uint64_t)v23, v23 + v24);
                                                v26 = v23 == v25;
                                                v23 = v26 ? v23 : v25;
                                                if (*(uint64_u *)local_68 == (uint64_t)v23) break;
                                                *(uint64_u *)local_68 = v23;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v27 = ((char *)((void *)g_14a9b3718)) + v13;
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
                                            *(uint64_u *)local_68 = v33;
                                            for (;;) {
                                                if (v33 > -1) {
                                                    v34 = atomic_cas64((uint64_t)v27, (uint64_t)v33, (uint64_t)(v33 + 4294967296));
                                                    v35 = v33 == v34;
                                                    v33 = v35 ? v33 : v34;
                                                    if (*(uint64_u *)local_68 == (uint64_t)v33) goto break_b144;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v27, 1, local_68) != 0) goto break_b144;
                                                v33 = *(uint64_u *)local_68;
                                            }
                                        }
                                    }
                                break_b144:
                                    if (!v32) break;
                                }
                            }
                        }
                        v36 = v4->f0x215_8;
                        v37 = v4->f0x214_8;
                        v38 = (uint64_t)v36 - 1;
                        v39 = ((uint32_t)v36 << 8) | v37;
                        v40 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v39, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v38 == 0) | v37) | ((uint32_t)(uint8_t)v38 << 8)));
                        v41 = (uint16_t)v39 == v40;
                        v42 = v41 ? (uint64_t)v39 : ((uint64_t)v39 & 0xffffffffffff0000) | v40;
                        if (v41) {
                            v43 = v38;
                        } else {
                            for (;;) {
                                v44 = (uint8_t)(v42 >> 8) - 1;
                                v45 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v42, (uint16_t)(((uint8_t)(v42 >> 8) == 1 ? 255 : (uint32_t)v42 & 0xff) | ((uint32_t)v44 << 8)));
                                v46 = (uint16_t)v42 == v45;
                                if ((uint16_t)v42 != v45) {
                                    v42 = v46 ? v42 : (v42 & 0xffffffffffff0000) | v45;
                                } else {
                                    v43 = v44;
                                    break;
                                }
                            }
                        }
                        a2 = ((struct s_140004330_32 *)(*(ptr_u *)&local_68[8]));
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
                        v6 = 0;
                    }
                }
                v56 = v4->f0x215_8;
                v57 = v4->f0x214_8;
                v58 = ((uint32_t)v56 << 8) | v57;
                v59 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v58, (uint16_t)(((uint32_t)(uint8_t)(v56 + 1) << 8) | v57));
                v60 = (uint16_t)v58 == v59;
                if (v60) {
                    v61 = v56;
                    v62 = v57;
                } else {
                    v63 = v60 ? (uint64_t)v58 : ((uint64_t)v58 & 0xffffffffffff0000) | v59;
                    for (;;) {
                        v64 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v63, (uint16_t)((uint32_t)v63 + 256));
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
                *(ptr_u *)&local_68[8] = a2;
                *(uint32_u *)&local_68[20] = v6;
                if (v61 == 0) {
                    for (;;) {
                    continue_1438dcead:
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
                                if ((uint16_t)(v72 >> 32) == 64) goto continue_1438dcead;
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
                        v80 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v79, v78);
                        v81 = (uint16_t)v79 == v80;
                        v79 = v81 ? v79 : (v79 & 0xffffffffffff0000) | v80;
                        if (v81) break;
                        v78 = ((uint32_t)v79 & 0xffffff00) | v77;
                    }
                    v62 = v67;
                } else {
                    for (; v62 == 255; v62 = v4->f0x214_16) {
                    }
                }
                v82 = (uint64_t)v62 * 24;
                v83 = v82 + (uint64_t)g_14a9b3708;
                v84 = ((char *)((void *)g_14a9b3718)) + v82;
                v85 = *(uint32_u *)v83;
                for (;;) {
                continue_b31:
                    v86 = v85;
                    if ((v85 & 0x10000ff) == 0) {
                        v87 = atomic_cas32(v83, v85, v85 | 0x1000000);
                        v88 = v85 == v87;
                        if (v85 == v87) break;
                        v85 = v88 ? v86 : (uint64_t)v87;
                    } else {
                        v89 = atomic_cas32(v83, v85, v85 + 0x10000);
                        v90 = v85 == v89;
                        if (v85 != v89) {
                            v85 = v90 ? v86 : (uint64_t)v89;
                            continue;
                        }
                        v91 = ((uint32_t)*(uint64_u *)v84 >> 7) & 0xffffff;
                        v92 = *(uint64_u *)v84;
                        v93 = v91;
                        while (v93 != 0) {
                            if (v92 < 4294967296) {
                                pause();
                                v92 = *(uint64_u *)v84;
                            } else {
                                v94 = atomic_cas64((uint64_t)v84, (uint64_t)v92, (uint64_t)(v92 + -4294967296));
                                v95 = v92 == v94;
                                v96 = v95 ? v92 : v94;
                                if (v92 == v96) {
                                    v85 = v86;
                                    goto continue_b31;
                                }
                                v92 = v96;
                            }
                            v93 = v93 - 1;
                        }
                        v97 = *(uint64_u *)v84;
                        do {
                            *(uint64_u *)local_68 = v97;
                            for (; v97 <= 4294967295; v97 = *(uint64_u *)local_68) {
                                if ((uint8_t)sub_140006180(v84, 1, local_68) != 0) {
                                    v85 = v86;
                                    goto continue_b31;
                                }
                            }
                            v98 = atomic_cas64((uint64_t)v84, (uint64_t)v97, (uint64_t)(v97 + -4294967296));
                            v99 = v97 == v98;
                            v97 = v99 ? v97 : v98;
                        } while (*(uint64_u *)local_68 != (uint64_t)v97);
                        v85 = v86;
                    }
                }
                v100 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v101 = (uint64_t)1 << (v62 & 0x3f);
                v102 = ((char *)(v100)) + ((uint32_t)v62 >> 6 << 3);
                v103 = ((char *)(v102)) + 5016;
                *(uint64_u *)v103 = *(uint64_u *)v103 | v101;
                v104 = ((char *)(v102)) + 5008;
                *(uint64_u *)v104 = *(uint64_u *)v104 | v101;
                *(ptr_u *)&local_68[32] = ((char *)(v100)) + 5016;
                VCALL(v4, 53)(v4, this, *(uint64_u *)&local_68[8]);
                v105 = v4->f0x214_16;
                v106 = rol64(0xfffffffffffffffe, v105 & 0x3f);
                v107 = ((char *)(v100)) + ((uint32_t)v105 >> 6 << 3);
                v108 = ((char *)(v107)) + 5016;
                *(uint64_u *)v108 = *(uint64_u *)v108 & v106;
                v109 = ((char *)(v107)) + 5008;
                *(uint64_u *)v109 = *(uint64_u *)v109 & v106;
                v110 = (uint8_t)v4->f0x214_16;
                *(uint64_u *)&local_68[8] = v110;
                v111 = v110 * 24;
                v112 = v111 + (uint64_t)g_14a9b3708;
                v113 = *(uint32_u *)v112;
                for (;;) {
                    v114 = atomic_cas32(v112, v113, v113 & 0xfeffffff);
                    v115 = v113 == v114;
                    v116 = v115 ? (uint64_t)v113 : (uint64_t)v114;
                    if (v113 != v114) {
                        v113 = v116;
                    } else {
                        break;
                    }
                }
                if ((v116 & 0xff0000) == 0) {
                    if ((v116 & 0xff00) != 0) {
                        v117 = *(uint32_u *)v112;
                        for (;;) {
                            v118 = atomic_cas32(v112, v117, v117 & 0xffff00ff);
                            v119 = v117 == v118;
                            v120 = v119 ? (uint64_t)v117 : (uint64_t)v118;
                            if (v117 != v118) {
                                v117 = v120;
                            } else {
                                break;
                            }
                        }
                        v121 = (v120 >> 8) & 0xff;
                        if (v121 != 0) {
                            v122 = ((char *)((void *)g_14a9b3710)) + v111;
                            v123 = *(uint64_u *)v122;
                            v124 = (uint64_t)v121 << 32;
                            *(uint64_u *)local_68 = v123;
                            for (;;) {
                                if (v123 < 0) {
                                    if ((uint8_t)sub_1400062d0(v122, v121, local_68) != 0) break;
                                    v123 = *(uint64_u *)local_68;
                                } else {
                                    v125 = atomic_cas64((uint64_t)v122, (uint64_t)v123, v123 + v124);
                                    v126 = v123 == v125;
                                    v123 = v126 ? v123 : v125;
                                    if (*(uint64_u *)local_68 == (uint64_t)v123) break;
                                    *(uint64_u *)local_68 = v123;
                                }
                            }
                        }
                    }
                } else {
                    v127 = ((char *)((void *)g_14a9b3718)) + v111;
                    v128 = v116 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v128 & 0xff0000) == 0) break;
                        v129 = atomic_cas32(v112, (uint32_t)v128, (uint32_t)(v128 - 0x10000));
                        v130 = (uint32_t)v128 == v129;
                        v131 = v130 ? (uint64_t)(uint32_t)v128 : (uint64_t)v129;
                        v132 = (uint32_t)v128 != v129;
                        if (v132) {
                            v128 = v131;
                        } else {
                            v133 = *(uint64_u *)v127;
                            for (;;) {
                                *(uint64_u *)local_68 = v133;
                                for (;;) {
                                    if (v133 > -1) {
                                        v134 = atomic_cas64((uint64_t)v127, (uint64_t)v133, (uint64_t)(v133 + 4294967296));
                                        v135 = v133 == v134;
                                        v133 = v135 ? v133 : v134;
                                        if (*(uint64_u *)local_68 == (uint64_t)v133) goto break_b60;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v127, 1, local_68) != 0) goto break_b60;
                                    v133 = *(uint64_u *)local_68;
                                }
                            }
                        }
                    break_b60:
                        if (!v132) break;
                    }
                }
                v136 = v4->f0x215_8;
                v137 = v4->f0x214_8;
                v138 = (uint64_t)v136 - 1;
                v139 = ((uint32_t)v136 << 8) | v137;
                v140 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v139, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v138 == 0) | v137) | ((uint32_t)(uint8_t)v138 << 8)));
                v141 = (uint16_t)v139 == v140;
                v142 = v141 ? (uint64_t)v139 : ((uint64_t)v139 & 0xffffffffffff0000) | v140;
                if (v141) {
                    v143 = v138;
                } else {
                    for (;;) {
                        v144 = (uint8_t)(v142 >> 8) - 1;
                        v145 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v142, (uint16_t)(((uint8_t)(v142 >> 8) == 1 ? 255 : (uint32_t)v142 & 0xff) | ((uint32_t)v144 << 8)));
                        v146 = (uint16_t)v142 == v145;
                        if ((uint16_t)v142 != v145) {
                            v142 = v146 ? v142 : (v142 & 0xffffffffffff0000) | v145;
                        } else {
                            v143 = v144;
                            break;
                        }
                    }
                }
                v2 = ((struct s_140001440_32 *)(*(ptr_u *)&local_68[24]));
                v147 = *(uint32_u *)&local_68[20];
                v148 = *(uint64_u *)&local_68[8];
                if (v143 == 0) {
                    v149 = v148 << 32;
                    v150 = *(uint16_u *)&g_14a9b3dac;
                    v151 = *(uint16_u *)&g_14a9b3dae;
                    v152 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v153 = v150;
                        *(uint16_u *)(g_14a9b3d20 + (v148 << 1)) = v150;
                        v154 = (uint32_t)v152;
                        v155 = (v153 << 32) | ((uint64_t)v151 << 48) | v154;
                        v156 = atomic_cas64((uint64_t)&g_14a9b3da8, v155, (v153 << 48) | v149 | v154);
                        v157 = v155 == v156;
                        v152 = v157 ? v155 : v156;
                        v150 = v152 >> 32;
                        v151 = v152 >> 48;
                    } while (v155 != v156);
                }
                if (v147 == 0) {
                    v158 = v4->f0x215_8;
                    v159 = v4->f0x214_8;
                    v160 = ((uint32_t)v158 << 8) | v159;
                    v161 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v160, (uint16_t)(((uint32_t)(uint8_t)(v158 + 1) << 8) | v159));
                    v162 = (uint16_t)v160 == v161;
                    if (v162) {
                        v163 = v158;
                        v164 = v159;
                    } else {
                        v165 = v162 ? (uint64_t)v160 : ((uint64_t)v160 & 0xffffffffffff0000) | v161;
                        for (;;) {
                            v166 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v165, (uint16_t)((uint32_t)v165 + 256));
                            v167 = (uint16_t)v165 == v166;
                            if ((uint16_t)v165 != v166) {
                                v165 = v167 ? v165 : (v165 & 0xffffffffffff0000) | v166;
                            } else {
                                break;
                            }
                        }
                        v163 = (uint32_t)v165 >> 8;
                        v164 = v165;
                    }
                    if (v163 == 0) {
                        for (;;) {
                        continue_1438dd492:
                            v168 = *(uint64_u *)&g_14a9b3da8;
                            v169 = v168 >> 32;
                            if ((uint16_t)(v168 >> 32) == 64) continue;
                            v170 = v168 >> 48;
                            v171 = (uint32_t)(v168 + 1) | ((v170 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v170 << 1)) << 48));
                            v172 = atomic_cas64((uint64_t)&g_14a9b3da8, v168, v171);
                            v173 = v168 == v172;
                            if (!v173) {
                                v174 = v173 ? v168 : v172;
                                for (;;) {
                                    v169 = v174 >> 32;
                                    if ((uint16_t)(v174 >> 32) == 64) goto continue_1438dd492;
                                    v175 = v174 >> 48;
                                    v176 = (uint32_t)(v174 + 1) | ((v175 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v175 << 1)) << 48));
                                    v177 = atomic_cas64((uint64_t)&g_14a9b3da8, v174, v176);
                                    v178 = v174 == v177;
                                    if (v174 != v177) {
                                        v174 = v178 ? v174 : v177;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if ((uint8_t)v169 <= 63) break;
                        }
                        v179 = (uint8_t)v169;
                        v180 = v179 | 0x100;
                        v181 = (uint32_t)v164 | 0x100;
                        for (;;) {
                            v182 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v181, v180);
                            v183 = (uint16_t)v181 == v182;
                            v181 = v183 ? v181 : (v181 & 0xffffffffffff0000) | v182;
                            if (v183) break;
                            v180 = ((uint32_t)v181 & 0xffffff00) | v179;
                        }
                        v164 = v169;
                    } else {
                        for (; v164 == 255; v164 = v4->f0x214_16) {
                        }
                    }
                    v184 = (uint64_t)v164 * 24;
                    v185 = v184 + (uint64_t)g_14a9b3708;
                    v186 = ((char *)((void *)g_14a9b3710)) + v184;
                    v187 = *(uint32_u *)v185;
                    for (;;) {
                    continue_b105:
                        if ((v187 & 0x1ff0000) == 0) {
                            v188 = atomic_cas32(v185, v187, v187 + 1);
                            v189 = v187 == v188;
                            if (v187 == v188) break;
                            v187 = v189 ? (uint64_t)v187 : (uint64_t)v188;
                        } else {
                            v190 = v187;
                            v191 = atomic_cas32(v185, v187, v187 + 256);
                            v192 = v187 == v191;
                            if (v187 != v191) {
                                v187 = v192 ? v190 : (uint64_t)v191;
                                continue;
                            }
                            v193 = ((uint32_t)*(uint64_u *)v186 >> 7) & 0xffffff;
                            v194 = *(uint64_u *)v186;
                            v195 = v193;
                            while (v195 != 0) {
                                if (v194 < 4294967296) {
                                    pause();
                                    v194 = *(uint64_u *)v186;
                                } else {
                                    v196 = atomic_cas64((uint64_t)v186, (uint64_t)v194, (uint64_t)(v194 + -4294967296));
                                    v197 = v194 == v196;
                                    v198 = v197 ? v194 : v196;
                                    if (v194 == v198) {
                                        v187 = v190;
                                        goto continue_b105;
                                    }
                                    v194 = v198;
                                }
                                v195 = v195 - 1;
                            }
                            v199 = *(uint64_u *)v186;
                            do {
                                *(uint64_u *)local_68 = v199;
                                for (; v199 <= 4294967295; v199 = *(uint64_u *)local_68) {
                                    if ((uint8_t)sub_140006180(v186, 1, local_68) != 0) {
                                        v187 = v190;
                                        goto continue_b105;
                                    }
                                }
                                v200 = atomic_cas64((uint64_t)v186, (uint64_t)v199, (uint64_t)(v199 + -4294967296));
                                v201 = v199 == v200;
                                v199 = v201 ? v199 : v200;
                            } while (*(uint64_u *)local_68 != (uint64_t)v199);
                            v187 = v190;
                        }
                    }
                    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&local_68[24]));
                    v202 = *(uint64_u *)&local_68[32] + ((uint64_t)((uint32_t)v164 >> 6) << 3);
                    *(uint64_u *)v202 = *(uint64_u *)v202 | ((uint64_t)1 << (v164 & 0x3f));
                }
            }
        L_b122:
            v203 = (struct s_142076450_0 *)sub_144e34260(v2->f0x9c_32);
            if (v203 != NULL) {
                sub_142076450(v203);
            }
        }
    }
    if ((this->f0x1a_8 & 0x20) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4684) == 1) {
            sub_141f865d0(this->f0x10_32);
        }
    }
    v204 = (struct s_1438dcd20_16 *)sub_1450bb7f0(((struct class_146208640 *)(this)));
    if (v204 == NULL) {
        return v204;
    }
    return ((struct s_140001440_32 *)(sub_1411148e0(v204->f0x9c_32)));
}
