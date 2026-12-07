#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400fc330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/text/text_14153c040.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_1450a7200.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1400fc330(struct s_1450a7200_0 *a1, struct s_1400fc330_1 *a2)
{
    uint64_t rbp;
    struct s_1400fc330_34 *v1, *v48;
    uint8_t v2, v12, v50, v76, v77, v83, v84, v97, v99, v108, v147, v173, v174, v180, v181;
    struct s_1400fc330_35 *v3;
    bool v4, v11, v18, v23, v27, v35, v38, v43, v47, v59, v66, v70, v72, v75, v81, v86, v95, v107, v114,
        v119, v123, v131, v134, v139, v143, v156, v163, v167, v169, v172, v178, v183, v192;
    uint16_t v5, v7, v10, v13, v26, v29, v80, v85, v88, v89, v101, v103, v106, v109, v122, v125, v177,
        v182, v185, v186;
    uint64_t v6, v8, v14, v15, v16, v17, v19, v20, v21, v22, v28, v30, v31, v36, v49, v51, v52, v53, v54,
        v64, v68, v71, v82, v87, v90, v91, v92, v93, v94, v102, v104, v110, v111, v112, v113, v115, v116,
        v117, v118, v124, v126, v127, v132, v144, v146, v148, v149, v150, v151, v161, v165, v168, v179,
        v184, v187, v188, v189, v190, v191, v196, v197;
    uint32_t v9, v24, v25, v33, v34, v37, v39, v41, v55, v56, v57, v58, v60, v61, v69, v78, v79, v100,
        v105, v120, v121, v129, v130, v133, v135, v137, v152, v153, v154, v155, v157, v158, v166, v175,
        v176, v194;
    void *v32, *v62, *v67, *v96, *v128, *v159, *v164, *v195;
    int64_t v40, v42, v44, v45, v46, v63, v65, v73, v74, v136, v138, v140, v141, v142, v160, v162, v170,
        v171;
    struct s_1400fc330_37 *v98;
    int32_t v145;
    struct s_1400fc330_38 *v193;
    uint8_t local_58[24];

    if (a2->f0x30_8 != 3) {
        sub_1450a7200(a1, a2->f0x38_64);
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2 = v1->f0x138b_8;
        v3 = (struct s_1400fc330_35 *)sub_1450f21c0(a2->f0x9c_32);
        *(ptr_u *)&local_58[16] = a2;
        v4 = v3 == NULL;
        if (v4 || v2 == 0) {
            if (!v4) {
                sub_1450a7200(a1, v3->f0x28_64);
            }
        } else {
            v5 = v3->f0x58e_16;
            v6 = (uint64_t)v5 & 0xff;
            if (v6 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1) {
                    sub_1450a7200(a1, v3->f0x28_64);
                    goto L_b49;
                }
            }
            v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
            v8 = v5;
            v9 = v5;
            for (;;) {
                v10 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v8, v7);
                v11 = (uint16_t)v8 == v10;
                v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
                if (v11) break;
                v7 = (uint32_t)v8 + 256;
                v9 = v8;
            }
            *(ptr_u *)&local_58[8] = v1;
            if ((uint16_t)v9 > 255) {
                if ((uint8_t)v9 != 255) {
                    v12 = v9;
                } else {
                    do {
                        v13 = v3->f0x58e_16;
                    } while ((uint8_t)v13 == 255);
                    v12 = v13;
                }
            } else {
                for (;;) {
                continue_1400fc446:
                    v14 = *(uint64_u *)&g_14a9b3da8;
                    v12 = v14 >> 32;
                    if ((uint16_t)(v14 >> 32) == 64) continue;
                    v15 = v14 >> 48;
                    v16 = (uint32_t)(v14 + 1) | ((v15 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v15 << 1)) << 48));
                    v17 = atomic_cas64((uint64_t)&g_14a9b3da8, v14, v16);
                    v18 = v14 == v17;
                    if (!v18) {
                        v19 = v18 ? v14 : v17;
                        for (;;) {
                            v12 = v19 >> 32;
                            if ((uint16_t)(v19 >> 32) == 64) goto continue_1400fc446;
                            v20 = v19 >> 48;
                            v21 = (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48));
                            v22 = atomic_cas64((uint64_t)&g_14a9b3da8, v19, v21);
                            v23 = v19 == v22;
                            if (v19 != v22) {
                                v19 = v23 ? v19 : v22;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v12 <= 63) break;
                }
                v24 = v12;
                v25 = v9 | 0x100;
                v26 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v25, (uint16_t)(v24 | 0x100));
                v27 = (uint16_t)v25 == v26;
                v28 = v27 ? (uint64_t)v25 : ((uint64_t)v25 & 0xffffffffffff0000) | v26;
                while (!v27) {
                    v29 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v28, (uint16_t)(((uint32_t)v28 & 0xffffff00) | v24));
                    v27 = (uint16_t)v28 == v29;
                    v28 = v27 ? v28 : (v28 & 0xffffffffffff0000) | v29;
                }
            }
            v30 = (uint64_t)v12 * 24;
            v31 = v30 + (uint64_t)g_14a9b3708;
            v32 = (void *)g_14a9b3710 + v30;
            v33 = *(uint32_u *)v31;
            for (;;) {
            continue_b26:
                if ((v33 & 0x1ff0000) == 0) {
                    v34 = atomic_cas32(v31, v33, v33 + 1);
                    v35 = v33 == v34;
                    if (v33 == v34) break;
                    v33 = v35 ? (uint64_t)v33 : (uint64_t)v34;
                } else {
                    v36 = v33;
                    v37 = atomic_cas32(v31, v33, v33 + 256);
                    v38 = v33 == v37;
                    if (v33 != v37) {
                        v33 = v38 ? v36 : (uint64_t)v37;
                        continue;
                    }
                    v39 = ((uint32_t)*(uint64_u *)v32 >> 7) & 0xffffff;
                    v40 = *(uint64_u *)v32;
                    v41 = v39;
                    while (v41 != 0) {
                        if (v40 < 4294967296) {
                            pause();
                            v40 = *(uint64_u *)v32;
                        } else {
                            v42 = atomic_cas64((uint64_t)v32, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                            v43 = v40 == v42;
                            v44 = v43 ? v40 : v42;
                            if (v40 == v44) {
                                v33 = v36;
                                goto continue_b26;
                            }
                            v40 = v44;
                        }
                        v41 = v41 - 1;
                    }
                    v45 = *(uint64_u *)v32;
                    do {
                        *(uint64_u *)local_58 = v45;
                        for (; v45 <= 4294967295; v45 = *(uint64_u *)local_58) {
                            if ((uint8_t)sub_140006180(v32, 1, local_58) != 0) {
                                v33 = v36;
                                goto continue_b26;
                            }
                        }
                        v46 = atomic_cas64((uint64_t)v32, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                        v47 = v45 == v46;
                        v45 = v47 ? v45 : v46;
                    } while (*(uint64_u *)local_58 != (uint64_t)v45);
                    v33 = v36;
                }
            }
            v48 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v49 = (uint64_t)v48 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
            *(uint64_u *)v49 = *(uint64_u *)v49 | ((uint64_t)1 << (v12 & 0x3f));
            sub_1450a7200(a1, v3->f0x28_64);
            v50 = v3->f0x58e_16;
            v51 = (uint64_t)v48 + ((uint64_t)((uint32_t)v50 >> 6) << 3) + 5016;
            *(uint64_u *)v51 = *(uint64_u *)v51 & rol64(0xfffffffffffffffe, v50 & 0x3f);
            v52 = (uint8_t)v3->f0x58e_16;
            v53 = v52 * 24;
            v54 = v53 + (uint64_t)g_14a9b3708;
            v55 = atomic_add32(v54, 0xffffffff);
            v56 = v55 - 1;
            if ((uint8_t)v56 == 0) {
                if ((v56 & 0xff0000) == 0) {
                    if ((v56 & 0xff00) != 0) {
                        v57 = *(uint32_u *)v54;
                        for (;;) {
                            v58 = atomic_cas32(v54, v57, v57 & 0xffff00ff);
                            v59 = v57 == v58;
                            v60 = v59 ? (uint64_t)v57 : (uint64_t)v58;
                            if (v57 != v58) {
                                v57 = v60;
                            } else {
                                break;
                            }
                        }
                        v61 = (v60 >> 8) & 0xff;
                        if (v61 != 0) {
                            v62 = (void *)g_14a9b3710 + v53;
                            v63 = *(uint64_u *)v62;
                            v64 = (uint64_t)v61 << 32;
                            *(uint64_u *)local_58 = v63;
                            for (;;) {
                                if (v63 < 0) {
                                    if ((uint8_t)sub_1400062d0(v62, v61, local_58) != 0) break;
                                    v63 = *(uint64_u *)local_58;
                                } else {
                                    v65 = atomic_cas64((uint64_t)v62, (uint64_t)v63, v63 + v64);
                                    v66 = v63 == v65;
                                    v63 = v66 ? v63 : v65;
                                    if (*(uint64_u *)local_58 == (uint64_t)v63) break;
                                    *(uint64_u *)local_58 = v63;
                                }
                            }
                        }
                    }
                } else {
                    v67 = (void *)g_14a9b3718 + v53;
                    v68 = v56;
                    for (;;) {
                        if (((uint32_t)v68 & 0xff0000) == 0) break;
                        v69 = atomic_cas32(v54, (uint32_t)v68, (uint32_t)(v68 - 0x10000));
                        v70 = (uint32_t)v68 == v69;
                        v71 = v70 ? (uint64_t)(uint32_t)v68 : (uint64_t)v69;
                        v72 = (uint32_t)v68 != v69;
                        if (v72) {
                            v68 = v71;
                        } else {
                            v73 = *(uint64_u *)v67;
                            for (;;) {
                                *(uint64_u *)local_58 = v73;
                                for (;;) {
                                    if (v73 > -1) {
                                        v74 = atomic_cas64((uint64_t)v67, (uint64_t)v73, (uint64_t)(v73 + 4294967296));
                                        v75 = v73 == v74;
                                        v73 = v75 ? v73 : v74;
                                        if (*(uint64_u *)local_58 == (uint64_t)v73) goto break_b118;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v67, 1, local_58) != 0) goto break_b118;
                                    v73 = *(uint64_u *)local_58;
                                }
                            }
                        }
                    break_b118:
                        if (!v72) break;
                    }
                }
            }
            v76 = v3->f0x58f_8;
            v77 = v3->f0x58e_8;
            v78 = (uint64_t)v76 - 1;
            v79 = ((uint32_t)v76 << 8) | v77;
            v80 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v79, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v78 == 0) | v77) | ((uint32_t)(uint8_t)v78 << 8)));
            v81 = (uint16_t)v79 == v80;
            v82 = v81 ? (uint64_t)v79 : ((uint64_t)v79 & 0xffffffffffff0000) | v80;
            if (v81) {
                v83 = v78;
            } else {
                for (;;) {
                    v84 = (uint8_t)(v82 >> 8) - 1;
                    v85 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v82, (uint16_t)(((uint8_t)(v82 >> 8) == 1 ? 255 : (uint32_t)v82 & 0xff) | ((uint32_t)v84 << 8)));
                    v86 = (uint16_t)v82 == v85;
                    if ((uint16_t)v82 != v85) {
                        v82 = v86 ? v82 : (v82 & 0xffffffffffff0000) | v85;
                    } else {
                        v83 = v84;
                        break;
                    }
                }
            }
            a2 = *(ptr_u *)&local_58[16];
            v1 = *(ptr_u *)&local_58[8];
            if (v83 != 0) {
                rbp = 0x100000000;
            } else {
                v87 = v52 << 32;
                v88 = *(uint16_u *)&g_14a9b3dac;
                v89 = *(uint16_u *)&g_14a9b3dae;
                v90 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v91 = v88;
                    *(uint16_u *)(g_14a9b3d20 + (v52 << 1)) = v88;
                    v92 = (uint32_t)v90;
                    v93 = (v91 << 32) | ((uint64_t)v89 << 48) | v92;
                    v94 = atomic_cas64((uint64_t)&g_14a9b3da8, v93, (v91 << 48) | v87 | v92);
                    v95 = v93 == v94;
                    v90 = v95 ? v93 : v94;
                    v88 = v90 >> 32;
                    v89 = v90 >> 48;
                } while (v93 != v94);
                rbp = 0x100000000;
            }
        }
    L_b49:
        v96 = (void *)v1 + 5003;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v97 = *(uint8_t *)v96;
        v98 = (struct s_1400fc330_37 *)sub_144e63d10(a2->f0x9c_32);
        v99 = (v98 != NULL) & v97;
        v100 = (rbp & 0xffffffffffffff00) | v99;
        if (v99 == 1) {
            v101 = v98->f0x214_16;
            v102 = (uint64_t)v101 & 0xff;
            if (v102 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v102 >> 6) << 3) + 5016) >> ((uint64_t)v101 & 0x3f)) & 1) {
                    v100 = 0;
                    goto L_b89;
                }
            }
            v103 = ((uint32_t)v101 & 0xffffff00) + v102 + 256;
            v104 = v101;
            v105 = v101;
            for (;;) {
                v106 = atomic_cas16((uint64_t)&v98->f0x214_8, (uint16_t)v104, v103);
                v107 = (uint16_t)v104 == v106;
                v104 = v107 ? v104 : (v104 & 0xffffffffffff0000) | v106;
                if (v107) break;
                v103 = (uint32_t)v104 + 256;
                v105 = v104;
            }
            *(uint32_u *)&local_58[8] = v100;
            if ((uint16_t)v105 > 255) {
                if ((uint8_t)v105 != 255) {
                    v108 = v105;
                } else {
                    do {
                        v109 = v98->f0x214_16;
                    } while ((uint8_t)v109 == 255);
                    v108 = v109;
                }
            } else {
                for (;;) {
                continue_1400fc818:
                    v110 = *(uint64_u *)&g_14a9b3da8;
                    v108 = v110 >> 32;
                    if ((uint16_t)(v110 >> 32) == 64) continue;
                    v111 = v110 >> 48;
                    v112 = (uint32_t)(v110 + 1) | ((v111 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v111 << 1)) << 48));
                    v113 = atomic_cas64((uint64_t)&g_14a9b3da8, v110, v112);
                    v114 = v110 == v113;
                    if (!v114) {
                        v115 = v114 ? v110 : v113;
                        for (;;) {
                            v108 = v115 >> 32;
                            if ((uint16_t)(v115 >> 32) == 64) goto continue_1400fc818;
                            v116 = v115 >> 48;
                            v117 = (uint32_t)(v115 + 1) | ((v116 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v116 << 1)) << 48));
                            v118 = atomic_cas64((uint64_t)&g_14a9b3da8, v115, v117);
                            v119 = v115 == v118;
                            if (v115 != v118) {
                                v115 = v119 ? v115 : v118;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v108 <= 63) break;
                }
                v120 = v108;
                v121 = v105 | 0x100;
                v122 = atomic_cas16((uint64_t)&v98->f0x214_8, (uint16_t)v121, (uint16_t)(v120 | 0x100));
                v123 = (uint16_t)v121 == v122;
                v124 = v123 ? (uint64_t)v121 : ((uint64_t)v121 & 0xffffffffffff0000) | v122;
                while (!v123) {
                    v125 = atomic_cas16((uint64_t)&v98->f0x214_8, (uint16_t)v124, (uint16_t)(((uint32_t)v124 & 0xffffff00) | v120));
                    v123 = (uint16_t)v124 == v125;
                    v124 = v123 ? v124 : (v124 & 0xffffffffffff0000) | v125;
                }
            }
            v126 = (uint64_t)v108 * 24;
            v127 = v126 + (uint64_t)g_14a9b3708;
            v128 = (void *)g_14a9b3710 + v126;
            v129 = *(uint32_u *)v127;
            for (;;) {
            continue_b71:
                if ((v129 & 0x1ff0000) == 0) {
                    v130 = atomic_cas32(v127, v129, v129 + 1);
                    v131 = v129 == v130;
                    if (v129 == v130) break;
                    v129 = v131 ? (uint64_t)v129 : (uint64_t)v130;
                } else {
                    v132 = v129;
                    v133 = atomic_cas32(v127, v129, v129 + 256);
                    v134 = v129 == v133;
                    if (v129 != v133) {
                        v129 = v134 ? v132 : (uint64_t)v133;
                        continue;
                    }
                    v135 = ((uint32_t)*(uint64_u *)v128 >> 7) & 0xffffff;
                    v136 = *(uint64_u *)v128;
                    v137 = v135;
                    while (v137 != 0) {
                        if (v136 < 4294967296) {
                            pause();
                            v136 = *(uint64_u *)v128;
                        } else {
                            v138 = atomic_cas64((uint64_t)v128, (uint64_t)v136, (uint64_t)(v136 + -4294967296));
                            v139 = v136 == v138;
                            v140 = v139 ? v136 : v138;
                            if (v136 == v140) {
                                v129 = v132;
                                goto continue_b71;
                            }
                            v136 = v140;
                        }
                        v137 = v137 - 1;
                    }
                    v141 = *(uint64_u *)v128;
                    do {
                        *(uint64_u *)local_58 = v141;
                        for (; v141 <= 4294967295; v141 = *(uint64_u *)local_58) {
                            if ((uint8_t)sub_140006180(v128, 1, local_58) != 0) {
                                v129 = v132;
                                goto continue_b71;
                            }
                        }
                        v142 = atomic_cas64((uint64_t)v128, (uint64_t)v141, (uint64_t)(v141 + -4294967296));
                        v143 = v141 == v142;
                        v141 = v143 ? v141 : v142;
                    } while (*(uint64_u *)local_58 != (uint64_t)v141);
                    v129 = v132;
                }
            }
            a2 = *(ptr_u *)&local_58[16];
            v100 = *(uint32_u *)&local_58[8];
            v144 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v108 >> 6) << 3) + 5016;
            *(uint64_u *)v144 = *(uint64_u *)v144 | ((uint64_t)1 << (v108 & 0x3f));
        }
        if (v98 == NULL) goto L_b100;
    L_b89:
        sub_1450a7200(a1, v98->f0x860_64);
        v145 = v98->f0xb48_32;
        if (v145 >= 1) {
            v146 = 0;
            do {
                sub_1450a7200(a1, *(uint64_u *)((void *)v98 + (v146 << 3) + 2880));
                v146 = v146 + 1;
            } while ((uint64_t)v145 != v146);
        }
        if ((uint8_t)v100 != 0) {
            v147 = v98->f0x214_16;
            v148 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v147 >> 6) << 3) + 5016;
            *(uint64_u *)v148 = *(uint64_u *)v148 & rol64(0xfffffffffffffffe, v147 & 0x3f);
            v149 = (uint8_t)v98->f0x214_16;
            v150 = v149 * 24;
            v151 = v150 + (uint64_t)g_14a9b3708;
            v152 = atomic_add32(v151, 0xffffffff);
            v153 = v152 - 1;
            if ((uint8_t)v153 == 0) {
                if ((v153 & 0xff0000) == 0) {
                    if ((v153 & 0xff00) != 0) {
                        v154 = *(uint32_u *)v151;
                        for (;;) {
                            v155 = atomic_cas32(v151, v154, v154 & 0xffff00ff);
                            v156 = v154 == v155;
                            v157 = v156 ? (uint64_t)v154 : (uint64_t)v155;
                            if (v154 != v155) {
                                v154 = v157;
                            } else {
                                break;
                            }
                        }
                        v158 = (v157 >> 8) & 0xff;
                        if (v158 != 0) {
                            v159 = (void *)g_14a9b3710 + v150;
                            v160 = *(uint64_u *)v159;
                            v161 = (uint64_t)v158 << 32;
                            *(uint64_u *)local_58 = v160;
                            for (;;) {
                                if (v160 < 0) {
                                    if ((uint8_t)sub_1400062d0(v159, v158, local_58) != 0) break;
                                    v160 = *(uint64_u *)local_58;
                                } else {
                                    v162 = atomic_cas64((uint64_t)v159, (uint64_t)v160, v160 + v161);
                                    v163 = v160 == v162;
                                    v160 = v163 ? v160 : v162;
                                    if (*(uint64_u *)local_58 == (uint64_t)v160) break;
                                    *(uint64_u *)local_58 = v160;
                                }
                            }
                        }
                    }
                } else {
                    v164 = (void *)g_14a9b3718 + v150;
                    v165 = v153;
                    for (;;) {
                        if (((uint32_t)v165 & 0xff0000) == 0) break;
                        v166 = atomic_cas32(v151, (uint32_t)v165, (uint32_t)(v165 - 0x10000));
                        v167 = (uint32_t)v165 == v166;
                        v168 = v167 ? (uint64_t)(uint32_t)v165 : (uint64_t)v166;
                        v169 = (uint32_t)v165 != v166;
                        if (v169) {
                            v165 = v168;
                        } else {
                            v170 = *(uint64_u *)v164;
                            for (;;) {
                                *(uint64_u *)local_58 = v170;
                                for (;;) {
                                    if (v170 > -1) {
                                        v171 = atomic_cas64((uint64_t)v164, (uint64_t)v170, (uint64_t)(v170 + 4294967296));
                                        v172 = v170 == v171;
                                        v170 = v172 ? v170 : v171;
                                        if (*(uint64_u *)local_58 == (uint64_t)v170) goto break_b132;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v164, 1, local_58) != 0) goto break_b132;
                                    v170 = *(uint64_u *)local_58;
                                }
                            }
                        }
                    break_b132:
                        if (!v169) break;
                    }
                }
            }
            v173 = v98->f0x215_8;
            v174 = v98->f0x214_8;
            v175 = (uint64_t)v173 - 1;
            v176 = ((uint32_t)v173 << 8) | v174;
            v177 = atomic_cas16((uint64_t)&v98->f0x214_8, (uint16_t)v176, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v175 == 0) | v174) | ((uint32_t)(uint8_t)v175 << 8)));
            v178 = (uint16_t)v176 == v177;
            v179 = v178 ? (uint64_t)v176 : ((uint64_t)v176 & 0xffffffffffff0000) | v177;
            if (v178) {
                v180 = v175;
            } else {
                for (;;) {
                    v181 = (uint8_t)(v179 >> 8) - 1;
                    v182 = atomic_cas16((uint64_t)&v98->f0x214_8, (uint16_t)v179, (uint16_t)(((uint8_t)(v179 >> 8) == 1 ? 255 : (uint32_t)v179 & 0xff) | ((uint32_t)v181 << 8)));
                    v183 = (uint16_t)v179 == v182;
                    if ((uint16_t)v179 != v182) {
                        v179 = v183 ? v179 : (v179 & 0xffffffffffff0000) | v182;
                    } else {
                        v180 = v181;
                        break;
                    }
                }
            }
            a2 = *(ptr_u *)&local_58[16];
            if (v180 == 0) {
                v184 = v149 << 32;
                v185 = *(uint16_u *)&g_14a9b3dac;
                v186 = *(uint16_u *)&g_14a9b3dae;
                v187 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v188 = v185;
                    *(uint16_u *)(g_14a9b3d20 + (v149 << 1)) = v185;
                    v189 = (uint32_t)v187;
                    v190 = (v188 << 32) | ((uint64_t)v186 << 48) | v189;
                    v191 = atomic_cas64((uint64_t)&g_14a9b3da8, v190, (v188 << 48) | v184 | v189);
                    v192 = v190 == v191;
                    v187 = v192 ? v190 : v191;
                    v185 = v187 >> 32;
                    v186 = v187 >> 48;
                } while (v190 != v191);
            }
        }
    }
L_b100:
    v193 = (struct s_1400fc330_38 *)sub_144e525d0(a2->f0x9c_32);
    if (v193 != NULL && v193->f0x92_8 == 1) {
        v194 = v193->f0x1c_32;
        if (v194 != 0) {
            v195 = (void *)v193->f0x20_64;
            v196 = (uint64_t)v194 << 3;
            v197 = 0;
            do {
                sub_1450a7200(a1, *(uint64_u *)*(uint64_u *)(v195 + v197));
                v197 = v197 + 8;
            } while (v196 != v197);
        }
    }
    return;
}
