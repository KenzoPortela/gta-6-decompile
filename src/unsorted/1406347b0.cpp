#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406347b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14000a040.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14005b0b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/144e98b20.h"
#include "unsorted/144f59210.h"
#include "unsorted/1450efd40.h"
#include "unsorted/145324c40.h"
#include "unsorted/14558b920.h"
#include "unsorted/1455db8cc.h"

void class_14653e240__vf10(struct class_14653e240 *self)
{
    void *v1, *v23, *v27, *v80, *v99, *v100, *v104, *v105, *v106, *v119, *v123, *v176;
    uint64_t v2, v4, v9, v10, v11, v13, v14, v15, v16, v28, v42, v48, v49, v50, v51, v52, v61, v64, v65,
        v66, v69, v70, v71, v75, v78, v79, v84, v96, v97, v98, v103, v107, v108, v109, v124, v138, v144,
        v145, v146, v147, v148, v157, v160, v161, v162, v165, v166, v167, v171, v174, v175, v180, v192;
    uint8_t v3, v5, v7, v35, v36, v41, v43, v54, v55, v59, v60, v102, v131, v132, v137, v139, v150, v151,
        v155, v156;
    struct s_1406347b0_37 *v6;
    uint16_t v8, v39, v44, v46, v47, v57, v62, v74, v76, v135, v140, v142, v143, v153, v158, v170, v172;
    struct s_1406347b0_34 *v12, *v101;
    uint32_t v17, v18, v19, v21, v22, v29, v37, v38, v56, v68, v73, v81, v82, v85, v87, v89, v110, v111,
        v113, v114, v115, v117, v118, v125, v133, v134, v152, v164, v169, v177, v178, v181, v183, v185;
    bool v20, v26, v30, v31, v34, v40, v45, v53, v58, v63, v67, v72, v77, v83, v86, v91, v95, v112, v116,
        v122, v126, v127, v130, v136, v141, v149, v154, v159, v163, v168, v173, v179, v182, v187, v191;
    int64_t v24, v25, v32, v33, v88, v90, v92, v93, v94, v120, v121, v128, v129, v184, v186, v188, v189,
        v190;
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
            if (v6 == NULL) goto L_b123;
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
                    goto L_b47;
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
                                    *(uint64_u *)local_68 = v24;
                                    for (;;) {
                                        if (v24 < 0) {
                                            if ((uint8_t)sub_1400062d0(v23, v22, local_68) != 0) break;
                                            v24 = *(uint64_u *)local_68;
                                        } else {
                                            v25 = *(uint64_u *)v23;
                                            v26 = v24 == v25;
                                            *(uint64_u *)v23 = v26 ? v24 + ((uint64_t)v22 << 32) : (uint64_t)v25;
                                            v24 = v26 ? v24 : v25;
                                            if (*(uint64_u *)local_68 == (uint64_t)v24) break;
                                            *(uint64_u *)local_68 = v24;
                                        }
                                    }
                                }
                            }
                        } else {
                            v27 = ((char *)((void *)g_14a9b3718)) + v15;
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
                                        *(uint64_u *)local_68 = v32;
                                        for (;;) {
                                            if (v32 > -1) {
                                                v33 = *(uint64_u *)v27;
                                                v34 = v32 == v33;
                                                *(uint64_u *)v27 = v34 ? v32 + 4294967296 : v33;
                                                v32 = v34 ? v32 : v33;
                                                if (*(uint64_u *)local_68 == (uint64_t)v32) goto break_b138;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v27, 1, local_68) != 0) goto break_b138;
                                            v32 = *(uint64_u *)local_68;
                                        }
                                    }
                                }
                            break_b138:
                                if (!v31) break;
                            }
                        }
                    }
                    v35 = v6->f0x58f_8;
                    v36 = v6->f0x58e_8;
                    v37 = (uint64_t)v35 - 1;
                    v38 = ((uint32_t)v35 << 8) | v36;
                    v39 = v6->f0x58e_16;
                    v40 = (uint16_t)v38 == v39;
                    v6->f0x58e_16 = v40 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v37 == 0) | v36) | ((uint32_t)(uint8_t)v37 << 8)) : v39;
                    if (v40) {
                        v41 = v37;
                    } else {
                        v42 = v40 ? (uint64_t)v38 : ((uint64_t)v38 & 0xffffffffffff0000) | v39;
                        for (;;) {
                            v43 = (uint8_t)(v42 >> 8) - 1;
                            v44 = v6->f0x58e_16;
                            v45 = (uint16_t)v42 == v44;
                            v6->f0x58e_16 = v45 ? (uint16_t)(((uint8_t)(v42 >> 8) == 1 ? 255 : (uint32_t)v42 & 0xff) | ((uint32_t)v43 << 8)) : v44;
                            if ((uint16_t)v42 != v44) {
                                v42 = v45 ? v42 : (v42 & 0xffffffffffff0000) | v44;
                            } else {
                                v41 = v43;
                                break;
                            }
                        }
                    }
                    v2 = *(uint64_u *)&local_68[16];
                    if (v41 == 0) {
                        v3 = local_69;
                        v46 = *(uint16_u *)&g_14a9b3dac;
                        v47 = *(uint16_u *)&g_14a9b3dae;
                        v48 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v49 = v46;
                            *(uint16_u *)(g_14a9b3d20 + (v14 << 1)) = v46;
                            v50 = (uint32_t)v48;
                            v51 = (v49 << 32) | ((uint64_t)v47 << 48) | v50;
                            v52 = *(uint64_u *)&g_14a9b3da8;
                            v53 = v51 == v52;
                            *(uint64_u *)&g_14a9b3da8 = v53 ? (v49 << 48) | (v14 << 32) | v50 : v52;
                            v48 = v53 ? v51 : v52;
                            v46 = v48 >> 32;
                            v47 = v48 >> 48;
                        } while (v51 != v52);
                    } else {
                        v3 = local_69;
                    }
                    *(uint32_u *)&local_68[12] = 0;
                }
            }
            v54 = v6->f0x58f_8;
            v55 = v6->f0x58e_8;
            v56 = ((uint32_t)v54 << 8) | v55;
            v57 = v6->f0x58e_16;
            v58 = (uint16_t)v56 == v57;
            v6->f0x58e_16 = v58 ? (uint16_t)(((uint32_t)(uint8_t)(v54 + 1) << 8) | v55) : v57;
            if (v58) {
                v59 = v54;
                v60 = v55;
            } else {
                v61 = v58 ? (uint64_t)v56 : ((uint64_t)v56 & 0xffffffffffff0000) | v57;
                for (;;) {
                    v62 = v6->f0x58e_16;
                    v63 = (uint16_t)v61 == v62;
                    v6->f0x58e_16 = v63 ? (uint16_t)((uint32_t)v61 + 256) : v62;
                    if ((uint16_t)v61 != v62) {
                        v61 = v63 ? v61 : (v61 & 0xffffffffffff0000) | v62;
                    } else {
                        break;
                    }
                }
                v59 = (uint32_t)v61 >> 8;
                v60 = v61;
            }
            *(ptr_u *)&local_68[24] = self;
            *(uint64_u *)&local_68[16] = v2;
            local_69 = v3;
            if (v59 == 0) {
                for (;;) {
                continue_140634973:
                    v64 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v64 >> 32) == 64) continue;
                    v65 = v64 >> 48;
                    v66 = *(uint64_u *)&g_14a9b3da8;
                    v67 = v64 == v66;
                    *(uint64_u *)&g_14a9b3da8 = v67 ? (uint32_t)(v64 + 1) | ((v65 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v65 << 1)) << 48)) : v66;
                    if (v67) {
                        v68 = v64 >> 32;
                    } else {
                        v69 = v67 ? v64 : v66;
                        for (;;) {
                            if ((uint16_t)(v69 >> 32) == 64) goto continue_140634973;
                            v70 = v69 >> 48;
                            v71 = *(uint64_u *)&g_14a9b3da8;
                            v72 = v69 == v71;
                            *(uint64_u *)&g_14a9b3da8 = v72 ? (uint32_t)(v69 + 1) | ((v70 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v70 << 1)) << 48)) : v71;
                            if (v69 != v71) {
                                v69 = v72 ? v69 : v71;
                            } else {
                                v68 = v69 >> 32;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v68 <= 63) break;
                }
                v73 = (uint8_t)v68;
                v74 = v73 | 0x100;
                v75 = (uint32_t)v60 | 0x100;
                for (;;) {
                    v76 = v6->f0x58e_16;
                    v77 = (uint16_t)v75 == v76;
                    v6->f0x58e_16 = v77 ? v74 : v76;
                    v75 = v77 ? v75 : (v75 & 0xffffffffffff0000) | v76;
                    if (v77) break;
                    v74 = ((uint32_t)v75 & 0xffffff00) | v73;
                }
                v60 = v68;
            } else {
                for (; v60 == 255; v60 = v6->f0x58e_16) {
                }
            }
            v78 = (uint64_t)v60 * 24;
            v79 = v78 + (uint64_t)g_14a9b3708;
            v80 = ((char *)((void *)g_14a9b3718)) + v78;
            v81 = *(uint32_u *)v79;
            for (;;) {
            continue_b31:
                if ((v81 & 0x10000ff) == 0) {
                    v82 = *(uint32_u *)v79;
                    v83 = v81 == v82;
                    *(uint32_u *)v79 = v83 ? v81 | 0x1000000 : v82;
                    if (v81 == v82) break;
                    v81 = v83 ? (uint64_t)v81 : (uint64_t)v82;
                } else {
                    v84 = v81;
                    v85 = *(uint32_u *)v79;
                    v86 = v81 == v85;
                    *(uint32_u *)v79 = v86 ? v81 + 0x10000 : v85;
                    if (v81 != v85) {
                        v81 = v86 ? v84 : (uint64_t)v85;
                        continue;
                    }
                    v87 = ((uint32_t)*(uint64_u *)v80 >> 7) & 0xffffff;
                    v88 = *(uint64_u *)v80;
                    v89 = v87;
                    while (v89 != 0) {
                        if (v88 < 4294967296) {
                            pause();
                            v88 = *(uint64_u *)v80;
                        } else {
                            v90 = *(uint64_u *)v80;
                            v91 = v88 == v90;
                            *(uint64_u *)v80 = v91 ? v88 + -4294967296 : v90;
                            v92 = v91 ? v88 : v90;
                            if (v88 == v92) {
                                v81 = v84;
                                goto continue_b31;
                            }
                            v88 = v92;
                        }
                        v89 = v89 - 1;
                    }
                    v93 = *(uint64_u *)v80;
                    do {
                        *(uint64_u *)local_68 = v93;
                        for (; v93 <= 4294967295; v93 = *(uint64_u *)local_68) {
                            if ((uint8_t)sub_140006180(v80, 1, local_68) != 0) {
                                v81 = v84;
                                goto continue_b31;
                            }
                        }
                        v94 = *(uint64_u *)v80;
                        v95 = v93 == v94;
                        *(uint64_u *)v80 = v95 ? v93 + -4294967296 : v94;
                        v93 = v95 ? v93 : v94;
                    } while (*(uint64_u *)local_68 != (uint64_t)v93);
                    v81 = v84;
                }
            }
            self = ((struct class_14653e240 *)(*(ptr_u *)&local_68[24]));
            v2 = *(uint64_u *)&local_68[16];
            v96 = (uint64_t)1 << (v60 & 0x3f);
            v97 = (uint32_t)v60 >> 6 << 3;
            v98 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + v97;
            v99 = (void *)(v98 + 5016);
            *(uint64_u *)v99 = *(uint64_u *)v99 | v96;
            v100 = (void *)(v98 + 5008);
            *(uint64_u *)v100 = *(uint64_u *)v100 | v96;
            v7 = 1;
            v3 = local_69;
        }
    L_b47:
        if (v6->f0x5a0_32 != 0) {
            v6->f0x598_8 = 1;
        }
        v6->f0x5a0_32 = 0;
        if (v7 != 0) {
            *(ptr_u *)&local_68[24] = self;
            v101 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v102 = v6->f0x58e_16;
            v103 = rol64(0xfffffffffffffffe, v102 & 0x3f);
            v104 = ((char *)((void *)v101)) + ((uint32_t)v102 >> 6 << 3);
            v105 = ((char *)(v104)) + 5016;
            *(uint64_u *)v105 = *(uint64_u *)v105 & v103;
            v106 = ((char *)(v104)) + 5008;
            *(uint64_u *)v106 = *(uint64_u *)v106 & v103;
            *(ptr_u *)&local_68[32] = ((char *)((void *)v101)) + 5016;
            v107 = (uint8_t)v6->f0x58e_16;
            v108 = v107 * 24;
            v109 = v108 + (uint64_t)g_14a9b3708;
            v110 = *(uint32_u *)v109;
            for (;;) {
                v111 = *(uint32_u *)v109;
                v112 = v110 == v111;
                *(uint32_u *)v109 = v112 ? v110 & 0xfeffffff : v111;
                v113 = v112 ? (uint64_t)v110 : (uint64_t)v111;
                if (v110 != v111) {
                    v110 = v113;
                } else {
                    break;
                }
            }
            local_69 = v3;
            *(uint64_u *)&local_68[16] = v2;
            if ((v113 & 0xff0000) == 0) {
                if ((v113 & 0xff00) != 0) {
                    v114 = *(uint32_u *)v109;
                    for (;;) {
                        v115 = *(uint32_u *)v109;
                        v116 = v114 == v115;
                        *(uint32_u *)v109 = v116 ? v114 & 0xffff00ff : v115;
                        v117 = v116 ? (uint64_t)v114 : (uint64_t)v115;
                        if (v114 != v115) {
                            v114 = v117;
                        } else {
                            break;
                        }
                    }
                    v118 = (v117 >> 8) & 0xff;
                    if (v118 != 0) {
                        v119 = ((char *)((void *)g_14a9b3710)) + v108;
                        v120 = *(uint64_u *)v119;
                        *(uint64_u *)local_68 = v120;
                        for (;;) {
                            if (v120 < 0) {
                                if ((uint8_t)sub_1400062d0(v119, v118, local_68) != 0) break;
                                v120 = *(uint64_u *)local_68;
                            } else {
                                v121 = *(uint64_u *)v119;
                                v122 = v120 == v121;
                                *(uint64_u *)v119 = v122 ? v120 + ((uint64_t)v118 << 32) : (uint64_t)v121;
                                v120 = v122 ? v120 : v121;
                                if (*(uint64_u *)local_68 == (uint64_t)v120) break;
                                *(uint64_u *)local_68 = v120;
                            }
                        }
                    }
                }
            } else {
                v123 = ((char *)((void *)g_14a9b3718)) + v108;
                v124 = v113 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v124 & 0xff0000) == 0) {
                        v3 = (uint8_t)(uint64_t)local_68;
                        break;
                    }
                    v125 = *(uint32_u *)v109;
                    v126 = (uint32_t)v124 == v125;
                    *(uint32_u *)v109 = v126 ? (uint32_t)(v124 - 0x10000) : v125;
                    v127 = (uint32_t)v124 != v125;
                    if (v127) {
                        v124 = v126 ? (uint64_t)(uint32_t)v124 : (uint64_t)v125;
                    } else {
                        v128 = *(uint64_u *)v123;
                        for (;;) {
                            *(uint64_u *)local_68 = v128;
                            for (;;) {
                                if (v128 > -1) {
                                    v129 = *(uint64_u *)v123;
                                    v130 = v128 == v129;
                                    *(uint64_u *)v123 = v130 ? v128 + 4294967296 : v129;
                                    v128 = v130 ? v128 : v129;
                                    if (*(uint64_u *)local_68 == (uint64_t)v128) goto break_b64;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v123, 1, local_68) != 0) goto break_b64;
                                v128 = *(uint64_u *)local_68;
                            }
                        }
                    }
                break_b64:
                    if (!v127) {
                        v3 = (uint8_t)(uint64_t)local_68;
                        break;
                    }
                }
            }
            v131 = v6->f0x58f_8;
            v132 = v6->f0x58e_8;
            v133 = (uint64_t)v131 - 1;
            v134 = ((uint32_t)v131 << 8) | v132;
            v135 = v6->f0x58e_16;
            v136 = (uint16_t)v134 == v135;
            v6->f0x58e_16 = v136 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v133 == 0) | v132) | ((uint32_t)(uint8_t)v133 << 8)) : v135;
            v2 = *(uint64_u *)&local_68[16];
            v3 = local_69;
            if (v136) {
                v137 = v133;
            } else {
                v138 = v136 ? (uint64_t)v134 : ((uint64_t)v134 & 0xffffffffffff0000) | v135;
                for (;;) {
                    v139 = (uint8_t)(v138 >> 8) - 1;
                    v140 = v6->f0x58e_16;
                    v141 = (uint16_t)v138 == v140;
                    v6->f0x58e_16 = v141 ? (uint16_t)(((uint8_t)(v138 >> 8) == 1 ? 255 : (uint32_t)v138 & 0xff) | ((uint32_t)v139 << 8)) : v140;
                    if ((uint16_t)v138 != v140) {
                        v138 = v141 ? v138 : (v138 & 0xffffffffffff0000) | v140;
                    } else {
                        v137 = v139;
                        break;
                    }
                }
            }
            self = ((struct class_14653e240 *)(*(ptr_u *)&local_68[24]));
            if (v137 == 0) {
                v142 = *(uint16_u *)&g_14a9b3dac;
                v143 = *(uint16_u *)&g_14a9b3dae;
                v144 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v145 = v142;
                    *(uint16_u *)(g_14a9b3d20 + (v107 << 1)) = v142;
                    v146 = (uint32_t)v144;
                    v147 = (v145 << 32) | ((uint64_t)v143 << 48) | v146;
                    v148 = *(uint64_u *)&g_14a9b3da8;
                    v149 = v147 == v148;
                    *(uint64_u *)&g_14a9b3da8 = v149 ? (v145 << 48) | (v107 << 32) | v146 : v148;
                    v144 = v149 ? v147 : v148;
                    v142 = v144 >> 32;
                    v143 = v144 >> 48;
                } while (v147 != v148);
            }
            if (*(uint8_t *)&local_68[12] == 0) {
                v150 = v6->f0x58f_8;
                v151 = v6->f0x58e_8;
                v152 = ((uint32_t)v150 << 8) | v151;
                v153 = v6->f0x58e_16;
                v154 = (uint16_t)v152 == v153;
                v6->f0x58e_16 = v154 ? (uint16_t)(((uint32_t)(uint8_t)(v150 + 1) << 8) | v151) : v153;
                if (v154) {
                    v155 = v150;
                    v156 = v151;
                } else {
                    v157 = v154 ? (uint64_t)v152 : ((uint64_t)v152 & 0xffffffffffff0000) | v153;
                    for (;;) {
                        v158 = v6->f0x58e_16;
                        v159 = (uint16_t)v157 == v158;
                        v6->f0x58e_16 = v159 ? (uint16_t)((uint32_t)v157 + 256) : v158;
                        if ((uint16_t)v157 != v158) {
                            v157 = v159 ? v157 : (v157 & 0xffffffffffff0000) | v158;
                        } else {
                            break;
                        }
                    }
                    v155 = (uint32_t)v157 >> 8;
                    v156 = v157;
                }
                if (v155 == 0) {
                    for (;;) {
                    continue_140634f46:
                        v160 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v160 >> 32) == 64) continue;
                        v161 = v160 >> 48;
                        v162 = *(uint64_u *)&g_14a9b3da8;
                        v163 = v160 == v162;
                        *(uint64_u *)&g_14a9b3da8 = v163 ? (uint32_t)(v160 + 1) | ((v161 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v161 << 1)) << 48)) : v162;
                        if (v163) {
                            v164 = v160 >> 32;
                        } else {
                            v165 = v163 ? v160 : v162;
                            for (;;) {
                                if ((uint16_t)(v165 >> 32) == 64) goto continue_140634f46;
                                v166 = v165 >> 48;
                                v167 = *(uint64_u *)&g_14a9b3da8;
                                v168 = v165 == v167;
                                *(uint64_u *)&g_14a9b3da8 = v168 ? (uint32_t)(v165 + 1) | ((v166 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v166 << 1)) << 48)) : v167;
                                if (v165 != v167) {
                                    v165 = v168 ? v165 : v167;
                                } else {
                                    v164 = v165 >> 32;
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v164 <= 63) break;
                    }
                    v169 = (uint8_t)v164;
                    v170 = v169 | 0x100;
                    v171 = (uint32_t)v156 | 0x100;
                    for (;;) {
                        v172 = v6->f0x58e_16;
                        v173 = (uint16_t)v171 == v172;
                        v6->f0x58e_16 = v173 ? v170 : v172;
                        v171 = v173 ? v171 : (v171 & 0xffffffffffff0000) | v172;
                        if (v173) break;
                        v170 = ((uint32_t)v171 & 0xffffff00) | v169;
                    }
                    v156 = v164;
                } else {
                    for (; v156 == 255; v156 = v6->f0x58e_16) {
                    }
                }
                v174 = (uint64_t)v156 * 24;
                v175 = v174 + (uint64_t)g_14a9b3708;
                v176 = ((char *)((void *)g_14a9b3710)) + v174;
                v177 = *(uint32_u *)v175;
                for (;;) {
                continue_b107:
                    if ((v177 & 0x1ff0000) == 0) {
                        v178 = *(uint32_u *)v175;
                        v179 = v177 == v178;
                        *(uint32_u *)v175 = v179 ? v177 + 1 : v178;
                        if (v177 == v178) break;
                        v177 = v179 ? (uint64_t)v177 : (uint64_t)v178;
                    } else {
                        v180 = v177;
                        v181 = *(uint32_u *)v175;
                        v182 = v177 == v181;
                        *(uint32_u *)v175 = v182 ? v177 + 256 : v181;
                        if (v177 != v181) {
                            v177 = v182 ? v180 : (uint64_t)v181;
                            continue;
                        }
                        v183 = ((uint32_t)*(uint64_u *)v176 >> 7) & 0xffffff;
                        v184 = *(uint64_u *)v176;
                        v185 = v183;
                        while (v185 != 0) {
                            if (v184 < 4294967296) {
                                pause();
                                v184 = *(uint64_u *)v176;
                            } else {
                                v186 = *(uint64_u *)v176;
                                v187 = v184 == v186;
                                *(uint64_u *)v176 = v187 ? v184 + -4294967296 : v186;
                                v188 = v187 ? v184 : v186;
                                if (v184 == v188) {
                                    v177 = v180;
                                    goto continue_b107;
                                }
                                v184 = v188;
                            }
                            v185 = v185 - 1;
                        }
                        v189 = *(uint64_u *)v176;
                        do {
                            *(uint64_u *)local_68 = v189;
                            for (; v189 <= 4294967295; v189 = *(uint64_u *)local_68) {
                                if ((uint8_t)sub_140006180(v176, 1, local_68) != 0) {
                                    v177 = v180;
                                    goto continue_b107;
                                }
                            }
                            v190 = *(uint64_u *)v176;
                            v191 = v189 == v190;
                            *(uint64_u *)v176 = v191 ? v189 + -4294967296 : v190;
                            v189 = v191 ? v189 : v190;
                        } while (*(uint64_u *)local_68 != (uint64_t)v189);
                        v177 = v180;
                    }
                }
                self = ((struct class_14653e240 *)(*(ptr_u *)&local_68[24]));
                v3 = local_69;
                v192 = *(uint64_u *)&local_68[32] + ((uint64_t)((uint32_t)v156 >> 6) << 3);
                *(uint64_u *)v192 = *(uint64_u *)v192 | ((uint64_t)1 << (v156 & 0x3f));
                v2 = *(uint64_u *)&local_68[16];
            }
        }
    }
L_b123:
    sub_144f59210(self);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = v3;
    return;
}
