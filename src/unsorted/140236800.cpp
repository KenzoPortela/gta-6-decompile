#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140236800.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140064010.h"
#include "unsorted/14506e300.h"
#include "unsorted/1450efd40.h"
#include "unsorted/145221b70.h"
#include "unsorted/1455db8cc.h"

void class_14651c380__vf89(struct class_14651c380 *self)
{
    uint64_t r14;
    uint64_t rbp;
    struct s_140236800_33 *v1;
    uint8_t v2, v4, v36, v37, v42, v44, v55, v56, v60, v61, v105, v134, v135, v140, v142, v145, v154,
        v155, v159, v160;
    struct s_140236800_36 *v3;
    uint32_t v5, v6, v8, v17, v18, v19, v21, v22, v29, v38, v39, v57, v69, v74, v83, v85, v87, v89, v91,
        v98, v113, v114, v116, v117, v118, v120, v121, v128, v136, v137, v156, v168, v173, v181, v182,
        v186, v188, v190;
    uint16_t v7, v40, v45, v47, v48, v58, v63, v75, v77, v138, v143, v146, v147, v157, v162, v174, v176;
    uint64_t v9, v10, v11, v13, v14, v15, v16, v28, v35, v43, v49, v50, v51, v52, v53, v62, v65, v66,
        v67, v70, v71, v72, v76, v79, v80, v81, v84, v99, v100, v106, v110, v111, v112, v127, v141, v148,
        v149, v150, v151, v152, v161, v164, v165, v166, v169, v170, v171, v175, v178, v179, v184, v185;
    struct s_140236800_35 *v12, *v104;
    bool v20, v26, v30, v31, v34, v41, v46, v54, v59, v64, v68, v73, v78, v86, v88, v93, v97, v115, v119,
        v125, v129, v130, v133, v139, v144, v153, v158, v163, v167, v172, v177, v183, v187, v192, v196;
    void *v23, *v27, *v82, *v101, *v102, *v103, *v107, *v108, *v109, *v122, *v126, *v180;
    int64_t v24, v25, v32, v33, v90, v92, v94, v95, v96, v123, v124, v131, v132, v189, v191, v193, v194,
        v195;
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
                v17 = *(uint32_u *)v16 - 1;
                *(uint32_u *)v16 = v17;
                if ((uint8_t)v17 == 0) {
                    if ((v17 & 0xff0000) == 0) {
                        if ((v17 & 0xff00) != 0) {
                            v18 = *(uint32_u *)v16;
                            for (;;) {
                                v19 = *(uint32_u *)v16;
                                v20 = v18 == v19;
                                *(uint32_u *)v16 = v20 ? v18 & 0xffff00ff : v19;
                                v21 = v20 ? (uint64_t)v18 : (uint64_t)v19;
                                if (v18 != v19) {
                                    v18 = v21;
                                } else {
                                    break;
                                }
                            }
                            v22 = (v21 >> 8) & 0xff;
                            if (v22 != 0) {
                                v23 = ((char *)((void *)g_14a9b3710)) + v15;
                                v24 = *(uint64_u *)v23;
                                *(uint64_u *)local_60 = v24;
                                for (;;) {
                                    if (v24 < 0) {
                                        if ((uint8_t)sub_1400062d0(v23, v22, local_60) != 0) break;
                                        v24 = *(uint64_u *)local_60;
                                    } else {
                                        v25 = *(uint64_u *)v23;
                                        v26 = v24 == v25;
                                        *(uint64_u *)v23 = v26 ? v24 + ((uint64_t)v22 << 32) : (uint64_t)v25;
                                        v24 = v26 ? v24 : v25;
                                        if (*(uint64_u *)local_60 == (uint64_t)v24) break;
                                        *(uint64_u *)local_60 = v24;
                                    }
                                }
                            }
                        }
                    } else {
                        v27 = ((char *)((void *)g_14a9b3718)) + v15;
                        *(uint64_u *)&local_60[16] = v14;
                        v28 = v17;
                        for (;;) {
                            if (((uint32_t)v28 & 0xff0000) == 0) break;
                            v29 = *(uint32_u *)v16;
                            v30 = (uint32_t)v28 == v29;
                            *(uint32_u *)v16 = v30 ? (uint32_t)(v28 - 0x10000) : v29;
                            v31 = (uint32_t)v28 != v29;
                            if (v31) {
                                v28 = v30 ? (uint64_t)(uint32_t)v28 : (uint64_t)v29;
                            } else {
                                v32 = *(uint64_u *)v27;
                                for (;;) {
                                    *(uint64_u *)local_60 = v32;
                                    for (;;) {
                                        if (v32 > -1) {
                                            v33 = *(uint64_u *)v27;
                                            v34 = v32 == v33;
                                            *(uint64_u *)v27 = v34 ? v32 + 4294967296 : v33;
                                            v32 = v34 ? v32 : v33;
                                            if (*(uint64_u *)local_60 == (uint64_t)v32) goto break_b140;
                                            break;
                                        }
                                        v35 = sub_1400062d0(v27, 1, local_60);
                                        v14 = *(uint64_u *)&local_60[16];
                                        if ((uint8_t)v35 != 0) goto break_b140;
                                        v32 = *(uint64_u *)local_60;
                                    }
                                }
                            }
                        break_b140:
                            if (!v31) break;
                        }
                    }
                }
                v36 = v3->f0x58f_8;
                v37 = v3->f0x58e_8;
                v38 = (uint64_t)v36 - 1;
                v39 = ((uint32_t)v36 << 8) | v37;
                v40 = v3->f0x58e_16;
                v41 = (uint16_t)v39 == v40;
                v3->f0x58e_16 = v41 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v38 == 0) | v37) | ((uint32_t)(uint8_t)v38 << 8)) : v40;
                if (v41) {
                    v42 = v38;
                } else {
                    v43 = v41 ? (uint64_t)v39 : ((uint64_t)v39 & 0xffffffffffff0000) | v40;
                    for (;;) {
                        v44 = (uint8_t)(v43 >> 8) - 1;
                        v45 = v3->f0x58e_16;
                        v46 = (uint16_t)v43 == v45;
                        v3->f0x58e_16 = v46 ? (uint16_t)(((uint8_t)(v43 >> 8) == 1 ? 255 : (uint32_t)v43 & 0xff) | ((uint32_t)v44 << 8)) : v45;
                        if ((uint16_t)v43 != v45) {
                            v43 = v46 ? v43 : (v43 & 0xffffffffffff0000) | v45;
                        } else {
                            v42 = v44;
                            break;
                        }
                    }
                }
                v5 = *(uint32_u *)&local_60[8];
                if (v42 == 0) {
                    v47 = *(uint16_u *)&g_14a9b3dac;
                    v48 = *(uint16_u *)&g_14a9b3dae;
                    v49 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v50 = v47;
                        *(uint16_u *)(g_14a9b3d20 + (v14 << 1)) = v47;
                        v51 = (uint32_t)v49;
                        v52 = (v50 << 32) | ((uint64_t)v48 << 48) | v51;
                        v53 = *(uint64_u *)&g_14a9b3da8;
                        v54 = v52 == v53;
                        *(uint64_u *)&g_14a9b3da8 = v54 ? (v50 << 48) | (v14 << 32) | v51 : v53;
                        v49 = v54 ? v52 : v53;
                        v47 = v49 >> 32;
                        v48 = v49 >> 48;
                    } while (v52 != v53);
                }
                v8 = 0;
            }
        }
        v55 = v3->f0x58f_8;
        v56 = v3->f0x58e_8;
        v57 = ((uint32_t)v55 << 8) | v56;
        v58 = v3->f0x58e_16;
        v59 = (uint16_t)v57 == v58;
        v3->f0x58e_16 = v59 ? (uint16_t)(((uint32_t)(uint8_t)(v55 + 1) << 8) | v56) : v58;
        if (v59) {
            v60 = v55;
            v61 = v56;
        } else {
            v62 = v59 ? (uint64_t)v57 : ((uint64_t)v57 & 0xffffffffffff0000) | v58;
            for (;;) {
                v63 = v3->f0x58e_16;
                v64 = (uint16_t)v62 == v63;
                v3->f0x58e_16 = v64 ? (uint16_t)((uint32_t)v62 + 256) : v63;
                if ((uint16_t)v62 != v63) {
                    v62 = v64 ? v62 : (v62 & 0xffffffffffff0000) | v63;
                } else {
                    break;
                }
            }
            v60 = (uint32_t)v62 >> 8;
            v61 = v62;
        }
        *(uint32_u *)&local_60[16] = v8;
        *(uint32_u *)&local_60[8] = v5;
        if (v60 == 0) {
            for (;;) {
            continue_14023695e:
                v65 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v65 >> 32) == 64) continue;
                v66 = v65 >> 48;
                v67 = *(uint64_u *)&g_14a9b3da8;
                v68 = v65 == v67;
                *(uint64_u *)&g_14a9b3da8 = v68 ? (uint32_t)(v65 + 1) | ((v66 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v66 << 1)) << 48)) : v67;
                if (v68) {
                    v69 = v65 >> 32;
                } else {
                    v70 = v68 ? v65 : v67;
                    for (;;) {
                        if ((uint16_t)(v70 >> 32) == 64) goto continue_14023695e;
                        v71 = v70 >> 48;
                        v72 = *(uint64_u *)&g_14a9b3da8;
                        v73 = v70 == v72;
                        *(uint64_u *)&g_14a9b3da8 = v73 ? (uint32_t)(v70 + 1) | ((v71 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v71 << 1)) << 48)) : v72;
                        if (v70 != v72) {
                            v70 = v73 ? v70 : v72;
                        } else {
                            v69 = v70 >> 32;
                            break;
                        }
                    }
                }
                if ((uint8_t)v69 <= 63) break;
            }
            v74 = (uint8_t)v69;
            v75 = v74 | 0x100;
            v76 = (uint32_t)v61 | 0x100;
            for (;;) {
                v77 = v3->f0x58e_16;
                v78 = (uint16_t)v76 == v77;
                v3->f0x58e_16 = v78 ? v75 : v77;
                v76 = v78 ? v76 : (v76 & 0xffffffffffff0000) | v77;
                if (v78) break;
                v75 = ((uint32_t)v76 & 0xffffff00) | v74;
            }
            v61 = v69;
        } else {
            for (; v61 == 255; v61 = v3->f0x58e_16) {
            }
        }
        v79 = v61;
        *(uint64_u *)&local_60[24] = v79;
        v80 = v79 * 24;
        v81 = v80 + (uint64_t)g_14a9b3708;
        v82 = ((char *)((void *)g_14a9b3718)) + v80;
        v83 = *(uint32_u *)v81;
        for (;;) {
            v84 = v83;
            if ((v83 & 0x10000ff) == 0) {
                v85 = *(uint32_u *)v81;
                v86 = v83 == v85;
                *(uint32_u *)v81 = v86 ? v83 | 0x1000000 : v85;
                if (v83 == v85) break;
                v83 = v86 ? v84 : (uint64_t)v85;
            } else {
                v87 = *(uint32_u *)v81;
                v88 = v83 == v87;
                *(uint32_u *)v81 = v88 ? v83 + 0x10000 : v87;
                if (v83 != v87) {
                    v83 = v88 ? v84 : (uint64_t)v87;
                    continue;
                }
                v89 = ((uint32_t)*(uint64_u *)v82 >> 7) & 0xffffff;
                v90 = *(uint64_u *)v82;
                v91 = v89;
                while (v91 != 0) {
                    if (v90 < 4294967296) {
                        pause();
                        v90 = *(uint64_u *)v82;
                    } else {
                        v92 = *(uint64_u *)v82;
                        v93 = v90 == v92;
                        *(uint64_u *)v82 = v93 ? v90 + -4294967296 : v92;
                        v94 = v93 ? v90 : v92;
                        if (v90 == v94) goto L_b45;
                        v90 = v94;
                    }
                    v91 = v91 - 1;
                }
                v95 = *(uint64_u *)v82;
                do {
                    *(uint64_u *)local_60 = v95;
                    for (; v95 <= 4294967295; v95 = *(uint64_u *)local_60) {
                        if ((uint8_t)sub_140006180(v82, 1, local_60) != 0) goto L_b45;
                    }
                    v96 = *(uint64_u *)v82;
                    v97 = v95 == v96;
                    *(uint64_u *)v82 = v97 ? v95 + -4294967296 : v96;
                    v95 = v97 ? v95 : v96;
                } while (*(uint64_u *)local_60 != (uint64_t)v95);
            L_b45:
                v83 = v84;
            }
        }
        v98 = *(uint64_u *)&local_60[24];
        v6 = *(uint32_u *)&local_60[16];
        v5 = *(uint32_u *)&local_60[8];
        v99 = (uint64_t)1 << ((uint8_t)v98 & 0x3f);
        v100 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v98 >> 6 << 3);
        v101 = (void *)(v100 + 5016);
        *(uint64_u *)v101 = *(uint64_u *)v101 | v99;
        v102 = (void *)(v100 + 5008);
        *(uint64_u *)v102 = *(uint64_u *)v102 | v99;
    }
    if (v3 == NULL) {
        return;
    }
L_b47:
    v103 = (void *)v3->f0x28_64;
    if (v103 != NULL && *(uint8_t *)(((char *)(v103)) + 342) == 2 && (*(uint8_t *)(((char *)(v103)) + 26) & 0x20) == 0) {
        class_1462f7170__vf46((struct class_1462f7170 *)v1, ((struct s_140118050_0 *)(((char *)((void *)self)) + 80)), 0, 0, 0);
        sub_145221b70(v3, 0, __noarg);
    }
    if ((uint8_t)v5 == 0) {
        return;
    }
    v104 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v105 = v3->f0x58e_16;
    v106 = rol64(0xfffffffffffffffe, v105 & 0x3f);
    v107 = ((char *)((void *)v104)) + ((uint32_t)v105 >> 6 << 3);
    v108 = ((char *)(v107)) + 5016;
    *(uint64_u *)v108 = *(uint64_u *)v108 & v106;
    v109 = ((char *)(v107)) + 5008;
    *(uint64_u *)v109 = *(uint64_u *)v109 & v106;
    *(ptr_u *)&local_60[8] = ((char *)((void *)v104)) + 5016;
    v110 = (uint8_t)v3->f0x58e_16;
    v111 = v110 * 24;
    v112 = v111 + (uint64_t)g_14a9b3708;
    v113 = *(uint32_u *)v112;
    for (;;) {
        v114 = *(uint32_u *)v112;
        v115 = v113 == v114;
        *(uint32_u *)v112 = v115 ? v113 & 0xfeffffff : v114;
        v116 = v115 ? (uint64_t)v113 : (uint64_t)v114;
        if (v113 != v114) {
            v113 = v116;
        } else {
            break;
        }
    }
    *(uint32_u *)&local_60[16] = v6;
    if ((v116 & 0xff0000) == 0) {
        if ((v116 & 0xff00) != 0) {
            v117 = *(uint32_u *)v112;
            for (;;) {
                v118 = *(uint32_u *)v112;
                v119 = v117 == v118;
                *(uint32_u *)v112 = v119 ? v117 & 0xffff00ff : v118;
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
                *(uint64_u *)local_60 = v123;
                for (;;) {
                    if (v123 < 0) {
                        if ((uint8_t)sub_1400062d0(v122, v121, local_60) != 0) break;
                        v123 = *(uint64_u *)local_60;
                    } else {
                        v124 = *(uint64_u *)v122;
                        v125 = v123 == v124;
                        *(uint64_u *)v122 = v125 ? v123 + ((uint64_t)v121 << 32) : (uint64_t)v124;
                        v123 = v125 ? v123 : v124;
                        if (*(uint64_u *)local_60 == (uint64_t)v123) break;
                        *(uint64_u *)local_60 = v123;
                    }
                }
            }
        }
    } else {
        v126 = ((char *)((void *)g_14a9b3718)) + v111;
        v127 = v116 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v127 & 0xff0000) == 0) break;
            v128 = *(uint32_u *)v112;
            v129 = (uint32_t)v127 == v128;
            *(uint32_u *)v112 = v129 ? (uint32_t)(v127 - 0x10000) : v128;
            v130 = (uint32_t)v127 != v128;
            if (v130) {
                v127 = v129 ? (uint64_t)(uint32_t)v127 : (uint64_t)v128;
            } else {
                v131 = *(uint64_u *)v126;
                for (;;) {
                    *(uint64_u *)local_60 = v131;
                    for (;;) {
                        if (v131 > -1) {
                            v132 = *(uint64_u *)v126;
                            v133 = v131 == v132;
                            *(uint64_u *)v126 = v133 ? v131 + 4294967296 : v132;
                            v131 = v133 ? v131 : v132;
                            if (*(uint64_u *)local_60 == (uint64_t)v131) goto break_b66;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v126, 1, local_60) != 0) goto break_b66;
                        v131 = *(uint64_u *)local_60;
                    }
                }
            }
        break_b66:
            if (!v130) break;
        }
    }
    v134 = v3->f0x58f_8;
    v135 = v3->f0x58e_8;
    v136 = (uint64_t)v134 - 1;
    v137 = ((uint32_t)v134 << 8) | v135;
    v138 = v3->f0x58e_16;
    v139 = (uint16_t)v137 == v138;
    v3->f0x58e_16 = v139 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v136 == 0) | v135) | ((uint32_t)(uint8_t)v136 << 8)) : v138;
    if (v139) {
        v140 = v136;
    } else {
        v141 = v139 ? (uint64_t)v137 : ((uint64_t)v137 & 0xffffffffffff0000) | v138;
        for (;;) {
            v142 = (uint8_t)(v141 >> 8) - 1;
            v143 = v3->f0x58e_16;
            v144 = (uint16_t)v141 == v143;
            v3->f0x58e_16 = v144 ? (uint16_t)(((uint8_t)(v141 >> 8) == 1 ? 255 : (uint32_t)v141 & 0xff) | ((uint32_t)v142 << 8)) : v143;
            if ((uint16_t)v141 != v143) {
                v141 = v144 ? v141 : (v141 & 0xffffffffffff0000) | v143;
            } else {
                v140 = v142;
                break;
            }
        }
    }
    v145 = *(uint32_u *)&local_60[16];
    if (v140 == 0) {
        v146 = *(uint16_u *)&g_14a9b3dac;
        v147 = *(uint16_u *)&g_14a9b3dae;
        v148 = *(uint32_u *)&g_14a9b3da8;
        do {
            v149 = v146;
            *(uint16_u *)(g_14a9b3d20 + (v110 << 1)) = v146;
            v150 = (uint32_t)v148;
            v151 = (v149 << 32) | ((uint64_t)v147 << 48) | v150;
            v152 = *(uint64_u *)&g_14a9b3da8;
            v153 = v151 == v152;
            *(uint64_u *)&g_14a9b3da8 = v153 ? (v149 << 48) | (v110 << 32) | v150 : v152;
            v148 = v153 ? v151 : v152;
            v146 = v148 >> 32;
            v147 = v148 >> 48;
        } while (v151 != v152);
    }
    if (v145 != 0) {
        return;
    }
    v154 = v3->f0x58f_8;
    v155 = v3->f0x58e_8;
    v156 = ((uint32_t)v154 << 8) | v155;
    v157 = v3->f0x58e_16;
    v158 = (uint16_t)v156 == v157;
    v3->f0x58e_16 = v158 ? (uint16_t)(((uint32_t)(uint8_t)(v154 + 1) << 8) | v155) : v157;
    if (v158) {
        v159 = v154;
        v160 = v155;
    } else {
        v161 = v158 ? (uint64_t)v156 : ((uint64_t)v156 & 0xffffffffffff0000) | v157;
        for (;;) {
            v162 = v3->f0x58e_16;
            v163 = (uint16_t)v161 == v162;
            v3->f0x58e_16 = v163 ? (uint16_t)((uint32_t)v161 + 256) : v162;
            if ((uint16_t)v161 != v162) {
                v161 = v163 ? v161 : (v161 & 0xffffffffffff0000) | v162;
            } else {
                break;
            }
        }
        v159 = (uint32_t)v161 >> 8;
        v160 = v161;
    }
    if (v159 != 0) {
        for (; v160 == 255; v160 = v3->f0x58e_16) {
        }
    } else {
        for (;;) {
        continue_140236e23:
            v164 = *(uint64_u *)&g_14a9b3da8;
            if ((uint16_t)(v164 >> 32) == 64) continue;
            v165 = v164 >> 48;
            v166 = *(uint64_u *)&g_14a9b3da8;
            v167 = v164 == v166;
            *(uint64_u *)&g_14a9b3da8 = v167 ? (uint32_t)(v164 + 1) | ((v165 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v165 << 1)) << 48)) : v166;
            if (v167) {
                v168 = v164 >> 32;
            } else {
                v169 = v167 ? v164 : v166;
                for (;;) {
                    if ((uint16_t)(v169 >> 32) == 64) goto continue_140236e23;
                    v170 = v169 >> 48;
                    v171 = *(uint64_u *)&g_14a9b3da8;
                    v172 = v169 == v171;
                    *(uint64_u *)&g_14a9b3da8 = v172 ? (uint32_t)(v169 + 1) | ((v170 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v170 << 1)) << 48)) : v171;
                    if (v169 != v171) {
                        v169 = v172 ? v169 : v171;
                    } else {
                        v168 = v169 >> 32;
                        break;
                    }
                }
            }
            if ((uint8_t)v168 <= 63) break;
        }
        v173 = (uint8_t)v168;
        v174 = v173 | 0x100;
        v175 = (uint32_t)v160 | 0x100;
        for (;;) {
            v176 = v3->f0x58e_16;
            v177 = (uint16_t)v175 == v176;
            v3->f0x58e_16 = v177 ? v174 : v176;
            v175 = v177 ? v175 : (v175 & 0xffffffffffff0000) | v176;
            if (v177) break;
            v174 = ((uint32_t)v175 & 0xffffff00) | v173;
        }
        v160 = v168;
    }
    v178 = (uint64_t)v160 * 24;
    v179 = v178 + (uint64_t)g_14a9b3708;
    v180 = ((char *)((void *)g_14a9b3710)) + v178;
    v181 = *(uint32_u *)v179;
    for (;;) {
        if ((v181 & 0x1ff0000) == 0) {
            v182 = *(uint32_u *)v179;
            v183 = v181 == v182;
            *(uint32_u *)v179 = v183 ? v181 + 1 : v182;
            if (v181 == v182) {
                v184 = *(uint64_u *)&local_60[8] + ((uint64_t)((uint32_t)v160 >> 6) << 3);
                *(uint64_u *)v184 = *(uint64_u *)v184 | ((uint64_t)1 << (v160 & 0x3f));
                break;
            }
            v181 = v183 ? (uint64_t)v181 : (uint64_t)v182;
        } else {
            v185 = v181;
            v186 = *(uint32_u *)v179;
            v187 = v181 == v186;
            *(uint32_u *)v179 = v187 ? v181 + 256 : v186;
            if (v181 != v186) {
                v181 = v187 ? v185 : (uint64_t)v186;
                continue;
            }
            v188 = ((uint32_t)*(uint64_u *)v180 >> 7) & 0xffffff;
            v189 = *(uint64_u *)v180;
            v190 = v188;
            while (v190 != 0) {
                if (v189 < 4294967296) {
                    pause();
                    v189 = *(uint64_u *)v180;
                } else {
                    v191 = *(uint64_u *)v180;
                    v192 = v189 == v191;
                    *(uint64_u *)v180 = v192 ? v189 + -4294967296 : v191;
                    v193 = v192 ? v189 : v191;
                    if (v189 == v193) goto L_b127;
                    v189 = v193;
                }
                v190 = v190 - 1;
            }
            v194 = *(uint64_u *)v180;
            do {
                *(uint64_u *)local_60 = v194;
                for (; v194 <= 4294967295; v194 = *(uint64_u *)local_60) {
                    if ((uint8_t)sub_140006180(v180, 1, local_60) != 0) goto L_b127;
                }
                v195 = *(uint64_u *)v180;
                v196 = v194 == v195;
                *(uint64_u *)v180 = v196 ? v194 + -4294967296 : v195;
                v194 = v196 ? v194 : v195;
            } while (*(uint64_u *)local_60 != (uint64_t)v194);
        L_b127:
            v181 = v185;
        }
    }
    return;
}
