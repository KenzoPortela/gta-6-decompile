#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140736230.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003c30.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007c20.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/14005b720.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140076200.h"
#include "unsorted/140076c60.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/14011f640.h"
#include "unsorted/1402357a0.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1402e0b20.h"
#include "unsorted/140735f40.h"
#include "unsorted/1407a0760.h"
#include "unsorted/140989c90.h"
#include "unsorted/1411771a0.h"
#include "unsorted/141298720.h"
#include "unsorted/144432ff0.h"
#include "unsorted/144438c00.h"
#include "unsorted/1452e79e0.h"
#include "unsorted/1452e86d0.h"
#include "unsorted/1454357e0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_140736230(struct s_140736230_0 *a1, struct s_140736230_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_140736230_35 *v1;
    void *v2, *v17, *v37, *v65, *v82, *v87, *v98, *v99, *v106, *v117, *v122, *v129, *v134, *v142, *v146,
        *v167, *v172, *v179, *v193;
    uint64_t v3, v7, v9, v13, v18, v21, v22, v24, v28, v39, v41, v44, v45, v54, v57, v60, v61, v66, v69,
        v70, v74, v78, v79, v83, v86, v88, v90, v94, v101, v103, v104, v108, v110, v111, v112, v121, v124,
        v125, v130, v133, v135, v139, v140, v141, v145, v148, v149, v150, v152, v154, v155, v159, v160,
        v162, v163, v168, v171, v173, v174, v177, v178, v182, v183, v185, v186, v190, v192, v195;
    uint16_t v4, v8, v10, v12, v14, v38, v47, v56, v58, v59, v62, v80, v100, v105, v126, v143, v151, v164,
        v180, v184, v189;
    uint8_t v5, v6, v20, v30, v35, v36, v42, v43, v49, v50, v68, v85, v114, v116, v118, v119, v120, v132,
        v158, v170;
    struct s_140736230_34 *v11, *v16, *v29, *v40, *v46, *v64, *v75, *v76, *v95, *v102, *v107, *v115, *v128,
        *v147, *v153, *v161, *v166, *v191;
    uint32_t v15, v26, v53, v63, v77, v81, v92, v96, v127, v165, v187;
    struct s_140736230_37 *v19;
    struct s_140736230_38 *v23;
    struct s_140736230_39 *v25;
    struct s_140736230_40 *v27, *v73, *v93, *v138, *v176;
    struct s_140736230_0 *v31, *v34, *v97;
    struct s_140736230_41 *v32, *v33;
    struct s_140736230_46 *v48;
    struct s_140736230_47 *v51;
    struct s_140736230_48 *v52;
    struct s_140736230_49 *v55;
    struct s_140736230_51 *v67;
    struct s_140736230_52 *v71;
    struct s_140736230_53 *v72;
    struct s_140736230_54 *v84;
    struct s_140736230_55 *v89;
    struct s_140736230_56 *v91;
    bool v109;
    struct s_140736230_58 *v113;
    struct s_140736230_59 *v123;
    struct s_140736230_60 *v131;
    struct s_140736230_61 *v136;
    struct s_140736230_62 *v137;
    struct s_140736230_64 *v144;
    struct s_140736230_65 *v156;
    struct s_1407a0760_0 *v157;
    struct s_140736230_67 *v169;
    struct s_140736230_68 *v175;
    struct s_140736230_70 *v181;
    struct s_144438f00_0 *v188;
    uint128_t v194;
    float v196, v197;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[8];
    uint8_t local_a0[32];
    uint8_t local_80[64];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if (*(uint8_t *)(*(uint64_u *)&g_14a95dee0 + 0x20e00) != 0) {
        sub_1402b4400(a1, a2); return;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5002) == 1) {
        sub_1402b4400(a1, a2); return;
    }
    v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    *(ptr_u *)&local_80[48] = a2;
    *(uint8_t *)&local_80[63] = a3;
    if (v1->f0x8_8 == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 5026;
        v4 = *(uint16_u *)v3;
        v5 = *(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_a0[24] = v3;
        if (v5 == 0) {
            sub_1455db994();
        }
        if (v4 != 0) {
            *(uint64_u *)&local_80[40] = 0;
            *(uint64_u *)&local_80[24] = 0;
            a2 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_80[48]));
            v6 = 1;
            goto L_b15;
        }
        a2 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_80[48]));
    } else {
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
        v8 = *(uint16_u *)v7;
        *(uint64_u *)&local_a0[24] = v7;
        if (v8 != 0) {
            *(uint64_u *)&local_80[40] = 0;
            *(uint64_u *)&local_80[24] = 0;
            v6 = 1;
            goto L_b15;
        }
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v10 = *(uint16_u *)v9;
    *(uint16_u *)v9 = (uint32_t)v10 + 1;
    if (v10 == 0) {
        *(ptr_u *)&local_80[24] = (void *)&g_14aad4568;
        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
        *(uint64_u *)&local_80[40] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v6 = 0;
    } else {
        *(uint64_u *)&local_80[40] = v9;
        *(ptr_u *)&local_80[24] = (void *)&g_14aad4568;
        v6 = 0;
    }
L_b15:
    *(uint32_u *)local_80 = 0xffffffff;
    *(uint8_t *)&local_80[4] = 1;
    v11 = ((struct s_14002eb40_47 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v12 = v11->f0x12e8_16;
    *(ptr_u *)&local_80[32] = v11;
    if (v12 == 0) {
        v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v14 = *(uint16_u *)v13;
        if (v14 != 0) {
            v15 = v14;
        } else {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v15 = *(uint16_u *)v13;
        }
        *(uint16_u *)v13 = v15 + 1;
        v16 = (struct s_140736230_34 *)a1->f0x38_64;
        if (v16 == NULL) {
            a2 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_80[48]));
        } else {
            v17 = (void *)*(uint64_t __seg_gs *)0x58;
            v18 = *(uint64_u *)v17 + 4842;
            v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v17)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v20 = v19->f0x8_8;
            if (*(uint16_u *)v18 == 0) {
                v21 = 0;
            } else {
                v22 = v16->f0xa8_64;
                v23 = (struct s_140736230_38 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v24 = 0;
                do {
                    if (v20 == 0) {
                        sub_1455db994();
                        v25 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v20 = v25->f0x8_8;
                    }
                    if (v23->f0x0_64 != v22) goto continue_1407364a4;
                    v23->f0x8_16 = v23->f0x8_16 + 1;
                    *(uint32_u *)local_80 = v24;
                    a2 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_80[48]));
                    goto L_b32;
                continue_1407364a4:
                    v21 = *(uint16_u *)v18;
                    v24 = v24 + 1;
                    v23 = ((struct s_140038110_0 *)(((char *)((void *)v23)) + 16));
                } while (v24 < v21);
            }
            v26 = (uint16_t)v21;
            *(uint16_u *)v18 = v21 + 1;
            *(uint32_u *)local_80 = v26;
            if (v20 == 0) {
                sub_1455db994();
            }
            v27 = (struct s_140736230_40 *)v16->f0xa8_64;
            v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v26 << 4);
            *(ptr_u *)(v28 + 4848) = v27;
            *(uint16_u *)(v28 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v27)) + 8)));
            a2 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_80[48]));
        }
    }
L_b32:
    *(ptr_u *)&local_80[8] = a1;
    v29 = (struct s_140736230_34 *)a1->f0x38_64;
    *(ptr_u *)&local_80[16] = v29;
    if (v29 == NULL) {
        v30 = 0;
        v31 = NULL;
    } else {
        v32 = ((struct s_140736230_41 *)(*(ptr_u *)v29->f0xa8_64));
        v33 = (*(uint8_t *)(v32->f0x80_64 + 26) & 0x20) != 0 ? NULL : v32;
        if ((void *)v29 == v33) {
            v31 = NULL;
            v30 = 0;
        } else {
            v30 = 0;
            for (;;) {
                v34 = (struct s_140736230_0 *)v29->f0x80_64;
                v35 = v34->f0x156_8;
                if (v35 != 3 && (v34->f0x18_8 & 0x20) == 0) {
                    if (v35 != 1) {
                        if ((uint8_t)VCALL(v34, 97)(v34)   == 0) goto L_b44;
                    }
                    v36 = v29->f0xce_8;
                    if ((v36 & 4) != 0) {
                        v31 = (struct s_140736230_0 *)v29->f0x80_64;
                        if ((*(uint8_t *)(v29->f0xa8_64 + 83) & 8) == 0 && (v31->f0x1f_8 & 8) == 0) break;
                    } else {
                        v31 = (struct s_140736230_0 *)v29->f0x80_64;
                    }
                    if ((uint8_t)sub_1452e86d0(v31->f0x1a_8, v36) != 0) {
                        v30 = v30 | ((uint8_t)VCALL(v31, 121)(v31, v36)   != 0);
                    }
                }
            L_b44:
                v29 = (struct s_140736230_34 *)v29->f0x88_64;
                if (v29 != NULL) {
                    a1 = (struct s_140736230_0 *)v29->f0x80_64;
                }
                if ((void *)v29 == v33) {
                    v31 = NULL;
                    break;
                }
            }
        }
    }
    sub_140735f40(((struct s_1400554e0_0 *)(local_80)));
    if (v6 == 0) {
        v37 = *(ptr_u *)&local_80[40];
        v38 = *(uint16_u *)v37;
        *(uint16_u *)v37 = v38 - 1;
        if (v38 == 1) {
            v39 = *(uint64_u *)(*(uint64_u *)&local_80[24] + 24);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v40 = ((struct s_14002eb40_47 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v40->f0x1440_8 = 1;
                v41 = sub_1400063f0();
                v40->f0x1438_64 = v41;
            } else {
                v41 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            a2 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_80[48]));
            if (v41 != v39) {
                sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)&local_80[24])));
            }
        }
    }
    if (v31 == NULL) {
        if (a1 == NULL) {
            return;
        }
        v42 = a1->f0x156_8;
        if (v42 == 3) {
            return;
        }
        if ((a1->f0x18_8 & 0x20) != 0) {
            v43 = v42;
            v44 = 0;
        } else {
            if (v42 == 1) {
                return;
            }
            v44 = VCALL(a1, 97)(a1, a2);
            v43 = a1->f0x156_8;
        }
        if (v43 != 2 || ((v30 | (uint8_t)v44) & 1) == 0) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v45 = *(uint64_u *)&local_a0[24];
        if (*(uint16_u *)v45 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v46 = ((struct s_14002eb40_47 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            *(uint64_u *)local_a0 = 0;
            v47 = v46->f0x13a4_16;
            *(uint8_t *)&local_a0[8] = v47 == 0;
            if (v47 == 0) {
                *(ptr_u *)local_a0 = (void *)&g_14aad4568;
                sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            }
        } else {
            *(uint64_u *)local_a0 = 0;
            *(uint8_t *)&local_a0[8] = 0;
        }
        v48 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v49 = v48->f0x8_8;
        if (v49 != 0) {
            v50 = v49;
        } else {
            sub_1455db994();
            v51 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v50 = v51->f0x8_8;
        }
        if (*(uint16_u *)v45 == 0) {
            if (v50 == 0) {
                sub_1455db994();
                v52 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v50 = v52->f0x8_8;
            }
            v53 = (v45 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0);
        } else {
            v53 = 0;
        }
        if (v50 == 0) {
            sub_1455db994();
        }
        if ((uint8_t)v53 == 0) {
            v54 = 0;
            v55 = NULL;
        } else {
            v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            v56 = *(uint16_u *)v54;
            *(uint16_u *)v54 = v56 + 1;
            if (v56 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
                v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
                v55 = (struct s_140736230_49 *)&g_14aad4568;
            } else {
                v55 = (struct s_140736230_49 *)&g_14aad4568;
            }
        }
        if (a1->f0x156_8 == 2) {
            local_b8 = v54;
            *(uint32_u *)&local_a0[24] = v53;
            *(ptr_u *)&local_80[24] = v55;
            sub_1402e0eb0(local_a8);
            if (*(uint8_t *)local_a8 == 1) {
                v57 = *(uint64_u *)&local_80[32] + 4840;
                v58 = *(uint16_u *)v57;
                *(uint64_u *)&local_80[40] = v57;
                if (v58 != 0) {
                    v59 = v58;
                    v60 = 0xffffffff;
                } else {
                    v61 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v62 = *(uint16_u *)v61;
                    if (v62 != 0) {
                        v63 = v62;
                    } else {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                        v63 = *(uint16_u *)v61;
                    }
                    *(uint16_u *)v61 = v63 + 1;
                    v64 = (struct s_140736230_34 *)a1->f0x38_64;
                    if (v64 == NULL) {
                        v60 = 0xffffffff;
                    } else {
                        v65 = (void *)*(uint64_t __seg_gs *)0x58;
                        v66 = *(uint64_u *)v65 + 4842;
                        v67 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v65)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v68 = v67->f0x8_8;
                        if (*(uint16_u *)v66 == 0) {
                            v69 = 0;
                        } else {
                            v70 = v64->f0xa8_64;
                            v71 = (struct s_140736230_52 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v60 = 0;
                            do {
                                if (v68 == 0) {
                                    sub_1455db994();
                                    v72 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v68 = v72->f0x8_8;
                                }
                                if (v71->f0x0_64 != v70) goto continue_140736ad6;
                                v71->f0x8_16 = v71->f0x8_16 + 1;
                                v57 = *(uint64_u *)&local_80[40];
                                goto L_b118;
                            continue_140736ad6:
                                v69 = *(uint16_u *)v66;
                                v60 = v60 + 1;
                                v71 = ((struct s_140038110_0 *)(((char *)((void *)v71)) + 16));
                            } while (v60 < v69);
                        }
                        *(uint16_u *)v66 = v69 + 1;
                        if (v68 == 0) {
                            sub_1455db994();
                        }
                        v73 = (struct s_140736230_40 *)v64->f0xa8_64;
                        v74 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v69 << 4);
                        *(ptr_u *)(v74 + 4848) = v73;
                        *(uint16_u *)(v74 + 4856) = 1;
                        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v73)) + 8)));
                        v60 = (uint16_t)v69;
                        v57 = *(uint64_u *)&local_80[40];
                    }
                L_b118:
                    v59 = *(uint16_u *)v57;
                }
                v75 = (struct s_140736230_34 *)a1->f0x38_64;
                v76 = (struct s_140736230_34 *)sub_1452e79e0(v75);
                if ((uint16_t)(uint64_t)v76 == 0) {
                    v77 = 0;
                    v78 = 0;
                } else {
                    __chkstk();
                    v78 = (uint64_t)&local_b8 - ((uint32_t)(((uint64_t)(uint16_t)(uint64_t)v76 << 3) + 15) & 0xfffffff0);
                    *(uint32_u *)local_80 = 0xffffffff;
                    *(uint8_t *)&local_80[4] = 1;
                    if (v59 == 0) {
                        v79 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        v80 = *(uint16_u *)v79;
                        if (v80 != 0) {
                            v81 = v80;
                        } else {
                            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                            v81 = *(uint16_u *)v79;
                            v75 = (struct s_140736230_34 *)a1->f0x38_64;
                        }
                        *(uint16_u *)v79 = v81 + 1;
                        if (v75 != NULL) {
                            v82 = (void *)*(uint64_t __seg_gs *)0x58;
                            v83 = *(uint64_u *)v82 + 4842;
                            v84 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v82)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v85 = v84->f0x8_8;
                            if (*(uint16_u *)v83 == 0) {
                                v86 = 0;
                            } else {
                                v87 = (void *)*(uint64_t __seg_gs *)0x58;
                                *(ptr_u *)&local_80[32] = v75;
                                v88 = v75->f0xa8_64;
                                v89 = (struct s_140736230_55 *)(*(uint64_u *)v87 + 4848);
                                v90 = 0;
                                do {
                                    if (v85 == 0) {
                                        sub_1455db994();
                                        v91 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                        v85 = v91->f0x8_8;
                                    }
                                    if (v89->f0x0_64 == v88) {
                                        v89->f0x8_16 = v89->f0x8_16 + 1;
                                        v57 = *(uint64_u *)&local_80[40];
                                        *(uint32_u *)local_80 = v90;
                                        goto L_b137;
                                    }
                                    v86 = *(uint16_u *)v83;
                                    v90 = v90 + 1;
                                    v89 = ((struct s_140038110_0 *)(((char *)((void *)v89)) + 16));
                                } while (v90 < v86);
                                v75 = ((struct s_14002eb40_47 *)(*(ptr_u *)&local_80[32]));
                                v57 = *(uint64_u *)&local_80[40];
                            }
                            v92 = (uint16_t)v86;
                            *(uint16_u *)v83 = v86 + 1;
                            *(uint32_u *)local_80 = v92;
                            if (v85 == 0) {
                                sub_1455db994();
                            }
                            v93 = (struct s_140736230_40 *)v75->f0xa8_64;
                            v94 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v92 << 4);
                            *(ptr_u *)(v94 + 4848) = v93;
                            *(uint16_u *)(v94 + 4856) = 1;
                            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v93)) + 8)));
                        }
                    }
                L_b137:
                    *(ptr_u *)&local_80[8] = a1;
                    v95 = (struct s_140736230_34 *)a1->f0x38_64;
                    *(ptr_u *)&local_80[16] = v95;
                    v96 = 0;
                    v97 = a1;
                    for (;;) {
                        *(ptr_u *)(v78 + ((uint64_t)v96 << 3)) = v97;
                        if (v95 == NULL) break;
                        v95 = (struct s_140736230_34 *)v95->f0xa0_64;
                        if (v95 == NULL) break;
                        v97 = (struct s_140736230_0 *)v95->f0x80_64;
                        if (v97 != NULL) {
                            v96 = v96 + 1;
                        } else {
                            break;
                        }
                    }
                    ((void (*)(FD_ANYARGS))sub_140735f40)(local_80,   &v76);
                    v59 = *(uint16_u *)v57;
                    v77 = v96 + 1;
                    v75 = (struct s_140736230_34 *)__clobbered_rcx;
                }
                if (v59 == 0) {
                    if ((int32_t)v60 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v75 = ((struct s_14002eb40_47 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v98 = ((char *)((void *)v75)) + ((uint64_t)(uint32_t)v60 << 4);
                        v99 = ((char *)(v98)) + 4856;
                        v100 = *(uint16_u *)v99;
                        *(uint16_u *)v99 = v100 - 1;
                        if (v100 == 1) {
                            v75 = ((struct s_14002eb40_47 *)(*(ptr_u *)(((char *)(v98)) + 4848)));
                            v101 = v75->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v102 = ((struct s_14002eb40_47 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v102->f0x1440_8 = 1;
                                v103 = sub_1400063f0();
                                v102->f0x1438_64 = v103;
                            } else {
                                v103 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v103 != v101) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v75)) + 8)));
                                v75 = (struct s_140736230_34 *)__clobbered_rcx;
                            }
                            v104 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                            *(uint16_u *)v104 = *(uint16_u *)v104 - 1;
                        }
                    }
                    v76 = ((struct s_14002eb40_47 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v105 = v76->f0x1370_16;
                    v76->f0x1370_16 = v105 - 1;
                    if (v105 == 1) {
                        v106 = *(ptr_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v107 = ((struct s_14002eb40_47 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v107->f0x1440_8 = 1;
                            v76 = (struct s_140736230_34 *)sub_1400063f0();
                            v107->f0x1438_64 = (uint64_t)v76;
                            v75 = (struct s_140736230_34 *)__clobbered_rcx;
                        } else {
                            v76 = ((struct s_14002eb40_47 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176)));
                        }
                        if (v76 != v106) {
                            ((uint64_t (*)(FD_ANYARGS))sub_1402c59f0)(&g_14a95deb8,   &v76);
                            v75 = (struct s_140736230_34 *)__clobbered_rcx;
                        }
                    }
                }
                v108 = v77;
                v109 = v77 == 0;
                if (!v109) {
                    *(uint64_u *)&local_80[32] = v108;
                    v110 = v108 << 3;
                    v111 = *(uint64_u *)&local_80[48];
                    v112 = 0;
                    do {
                        v113 = ((struct s_140736230_58 *)(*(ptr_u *)(v78 + v112)));
                        v114 = v113->f0x156_8;
                        v115 = (struct s_140736230_34 *)(((uint64_t)v76 & 0xffffffffffffff00) | v114);
                        if (v114 == 3 || (v113->f0x18_8 & 0x20) != 0) {
                            v116 = v113->f0x1a_8;
                            v75 = (struct s_140736230_34 *)(((uint64_t)v75 & 0xffffffffffffff00) | v116);
                            if ((v116 & 8) != 0) {
                                v76 = v115;
                                goto continue_b167;
                            }
                            v76 = (struct s_140736230_34 *)(((uint64_t)v76 & 0xffffffffffffff00) | 8);
                            v117 = ((char *)((void *)v113)) + 26;
                        } else if (v114 != 1) {
                            v76 = (struct s_140736230_34 *)VCALL(v113, 97)(v113, v111);
                            v118 = v113->f0x1a_8;
                            v75 = (struct s_140736230_34 *)((__clobbered_rcx & 0xffffffffffffff00) | v118);
                            if ((uint8_t)(uint64_t)v76 != (v118 & 8) >> 3) goto continue_b167;
                            v76 = (struct s_140736230_34 *)(((uint64_t)v76 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)(uint64_t)v76 ^ 1) << 3));
                            v117 = ((char *)((void *)v113)) + 26;
                        } else {
                            v119 = v113->f0x1a_8;
                            v75 = (struct s_140736230_34 *)(((uint64_t)v75 & 0xffffffffffffff00) | v119);
                            if ((v119 & 8) == 0) {
                                v76 = v115;
                                goto continue_b167;
                            }
                            v76 = NULL;
                            v117 = ((char *)((void *)v113)) + 26;
                        }
                        v120 = ((uint8_t)(uint64_t)v75 & 0xf7) | (uint8_t)(uint64_t)v76;
                        *(uint8_t *)v117 = v120;
                        v75 = (struct s_140736230_34 *)(((uint64_t)v75 & 0xffffffffffffff00) | v120);
                    continue_b167:
                        v112 = v112 + 8;
                    } while (v110 != v112);
                    v57 = *(uint64_u *)&local_80[40];
                    v108 = *(uint64_u *)&local_80[32];
                    v121 = 0;
                    do {
                        v122 = *(ptr_u *)(v78 + v121);
                        VCALL(v122, 106)(v122);
                        v121 = v121 + 8;
                    } while (v110 != v121);
                }
                if (*(uint16_u *)v57 != 0) {
                    v123 = ((struct s_140007210_32 *)(*(ptr_u *)&local_80[48]));
                    v124 = 0xffffffff;
                } else {
                    v125 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v126 = *(uint16_u *)v125;
                    if (v126 != 0) {
                        v127 = v126;
                    } else {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                        v127 = *(uint16_u *)v125;
                    }
                    *(uint16_u *)v125 = v127 + 1;
                    v128 = (struct s_140736230_34 *)a1->f0x38_64;
                    if (v128 == NULL) {
                        v123 = ((struct s_140007210_32 *)(*(ptr_u *)&local_80[48]));
                        v124 = 0xffffffff;
                    } else {
                        v129 = (void *)*(uint64_t __seg_gs *)0x58;
                        v130 = *(uint64_u *)v129 + 4842;
                        v131 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v129)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v132 = v131->f0x8_8;
                        if (*(uint16_u *)v130 == 0) {
                            v133 = 0;
                        } else {
                            v134 = (void *)*(uint64_t __seg_gs *)0x58;
                            *(uint64_u *)&local_80[32] = v108;
                            *(ptr_u *)&local_a0[16] = v128;
                            v135 = v128->f0xa8_64;
                            v136 = (struct s_140736230_61 *)(*(uint64_u *)v134 + 4848);
                            v124 = 0;
                            do {
                                if (v132 == 0) {
                                    sub_1455db994();
                                    v137 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v132 = v137->f0x8_8;
                                }
                                if (v136->f0x0_64 != v135) goto continue_140737002;
                                v136->f0x8_16 = v136->f0x8_16 + 1;
                                v108 = *(uint64_u *)&local_80[32];
                                v123 = ((struct s_140007210_32 *)(*(ptr_u *)&local_80[48]));
                                goto L_b189;
                            continue_140737002:
                                v133 = *(uint16_u *)v130;
                                v124 = v124 + 1;
                                v136 = ((struct s_140038110_0 *)(((char *)((void *)v136)) + 16));
                            } while (v124 < v133);
                            v128 = ((struct s_14002eb40_47 *)(*(ptr_u *)&local_a0[16]));
                            v108 = *(uint64_u *)&local_80[32];
                        }
                        *(uint16_u *)v130 = v133 + 1;
                        if (v132 == 0) {
                            sub_1455db994();
                        }
                        v138 = (struct s_140736230_40 *)v128->f0xa8_64;
                        v139 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v133 << 4);
                        *(ptr_u *)(v139 + 4848) = v138;
                        *(uint16_u *)(v139 + 4856) = 1;
                        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v138)) + 8)));
                        v124 = (uint16_t)v133;
                        v123 = ((struct s_140007210_32 *)(*(ptr_u *)&local_80[48]));
                    }
                }
            L_b189:
                v140 = sub_1402e0ee0(a1, v123->f0x8_64);
                if (*(uint16_u *)*(uint64_u *)&local_80[40] == 0) {
                    if ((int32_t)v124 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v141 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v124 << 4);
                        v142 = (void *)(v141 + 4856);
                        v143 = *(uint16_u *)v142;
                        *(uint16_u *)v142 = v143 - 1;
                        if (v143 == 1) {
                            v144 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v141 + 4848)));
                            v145 = v144->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v146 = (void *)*(uint64_t __seg_gs *)0x58;
                                *(uint64_u *)&local_80[32] = v108;
                                v147 = ((struct s_14002eb40_47 *)(*(ptr_u *)v146));
                                v147->f0x1440_8 = 1;
                                v148 = sub_1400063f0();
                                v147->f0x1438_64 = v148;
                                v108 = *(uint64_u *)&local_80[32];
                            } else {
                                v148 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v148 != v145) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v144)) + 8)));
                            }
                            v149 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                            *(uint16_u *)v149 = *(uint16_u *)v149 - 1;
                        }
                    }
                    v150 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v151 = *(uint16_u *)v150;
                    *(uint16_u *)v150 = v151 - 1;
                    if (v151 == 1) {
                        v152 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v153 = ((struct s_14002eb40_47 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v153->f0x1440_8 = 1;
                            v154 = sub_1400063f0();
                            v153->f0x1438_64 = v154;
                        } else {
                            v154 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v154 != v152) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                        }
                    }
                }
                if (v140 != 0) {
                    if (!v109) {
                        if (*(uint8_t *)&local_80[63] == 0) {
                            v155 = 0;
                            do {
                                v156 = ((struct s_14002cd70_0 *)(*(ptr_u *)(v78 + v155)));
                                ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_141298720(v156, v140);
                                v157 = (struct s_1407a0760_0 *)v156->f0x20_64;
                                if (v157 == NULL) {
                                    v158 = 0;
                                } else {
                                    v159 = sub_1407a0760(v157, v156);
                                    v158 = (uint8_t)v159 << 2;
                                }
                                v155 = v155 + 8;
                                v156->f0x1c_8 = (v156->f0x1c_8 & 0xfb) | v158;
                            } while (v108 << 3 != v155);
                        } else {
                            v160 = 0;
                            do {
                                ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_141298720(((struct s_14002cd70_0 *)(*(uint64_u *)(v78 + v160))), v140);
                                v160 = v160 + 8;
                            } while (v108 << 3 != v160);
                        }
                    }
                    v161 = ((struct s_14002eb40_47 *)(*(ptr_u *)&local_80[40]));
                    v162 = *(uint64_u *)&local_80[48];
                    if (v161->f0x0_16 == 0) {
                        v163 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        v164 = *(uint16_u *)v163;
                        if (v164 != 0) {
                            v165 = v164;
                        } else {
                            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                            v165 = *(uint16_u *)v163;
                        }
                        *(uint16_u *)v163 = v165 + 1;
                        v166 = (struct s_140736230_34 *)a1->f0x38_64;
                        if (v166 == NULL) {
                            if (v161->f0x0_16 != 0) goto L_b216;
                        } else {
                            v167 = (void *)*(uint64_t __seg_gs *)0x58;
                            v168 = *(uint64_u *)v167 + 4842;
                            v169 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v167)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v170 = v169->f0x8_8;
                            if (*(uint16_u *)v168 == 0) {
                                v171 = 0;
                            } else {
                                v172 = (void *)*(uint64_t __seg_gs *)0x58;
                                *(uint64_u *)&local_80[32] = v163;
                                *(ptr_u *)&local_a0[16] = v166;
                                v173 = v166->f0xa8_64;
                                v161 = (struct s_140736230_34 *)(*(uint64_u *)v172 + 4848);
                                v174 = 0;
                                do {
                                    if (v170 == 0) {
                                        sub_1455db994();
                                        v175 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                        v170 = v175->f0x8_8;
                                    }
                                    if (v161->f0x0_64 == v173) {
                                        v161->f0x8_16 = v161->f0x8_16 + 1;
                                        v171 = (uint32_t)v174;
                                        v163 = *(uint64_u *)&local_80[32];
                                        goto L_b245;
                                    }
                                    v171 = *(uint16_u *)v168;
                                    v174 = v174 + 1;
                                    v161 = ((struct s_14002eb40_47 *)(((char *)((void *)v161)) + 16));
                                } while (v174 < v171);
                                v166 = ((struct s_14002eb40_47 *)(*(ptr_u *)&local_a0[16]));
                                v163 = *(uint64_u *)&local_80[32];
                            }
                            *(uint16_u *)v168 = v171 + 1;
                            if (v170 == 0) {
                                sub_1455db994();
                            }
                            v176 = (struct s_140736230_40 *)v166->f0xa8_64;
                            v177 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v171 << 4);
                            *(ptr_u *)(v177 + 4848) = v176;
                            *(uint16_u *)(v177 + 4856) = 1;
                            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v176)) + 8)));
                        L_b245:
                            if (*(uint16_u *)*(uint64_u *)&local_80[40] != 0) goto L_b216;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v178 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v171 << 4);
                            v179 = (void *)(v178 + 4856);
                            v180 = *(uint16_u *)v179;
                            *(uint16_u *)v179 = v180 - 1;
                            if (v180 == 1) {
                                v181 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v178 + 4848)));
                                v182 = v181->f0x20_64;
                                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                    v161 = ((struct s_14002eb40_47 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                    v161->f0x1440_8 = 1;
                                    v183 = sub_1400063f0();
                                    v161->f0x1438_64 = v183;
                                } else {
                                    v183 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                }
                                if (v183 != v182) {
                                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v181)) + 8)));
                                }
                                *(uint16_u *)v168 = *(uint16_u *)v168 - 1;
                                v162 = *(uint64_u *)&local_80[48];
                            }
                        }
                        v184 = *(uint16_u *)v163;
                        *(uint16_u *)v163 = v184 - 1;
                        if (v184 == 1) {
                            v185 = *(uint64_u *)&g_14a95ded0;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v161 = ((struct s_14002eb40_47 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v161->f0x1440_8 = 1;
                                v186 = sub_1400063f0();
                                v161->f0x1438_64 = v186;
                            } else {
                                v186 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            v162 = *(uint64_u *)&local_80[48];
                            if (v186 != v185) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                            }
                        }
                    }
                L_b216:
                    ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140076200(a1);
                    v187 = ((uint64_t)v161 & 0xffffffffffffff00) | *(uint8_t *)&local_80[63];
                    v188 = ((struct s_144438f00_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a95dee0 + 0x20c20)));
                    if (v188 != NULL) {
                        sub_144441a80(v188, a1);
                    }
                    sub_1402e2860(a1, v162, v187);
                }
            }
            sub_1402e0ea0();
            v53 = *(uint32_u *)&local_a0[24];
            v54 = local_b8;
            v55 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_80[24]));
        }
        if ((uint8_t)v53 != 0) {
            v189 = *(uint16_u *)v54;
            *(uint16_u *)v54 = v189 - 1;
            if (v189 == 1) {
                v190 = v55->f0x18_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v191 = ((struct s_14002eb40_47 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v191->f0x1440_8 = 1;
                    v192 = sub_1400063f0();
                    v191->f0x1438_64 = v192;
                } else {
                    v192 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v192 != v190) {
                    sub_1402c59f0(v55);
                }
            }
        }
        if (*(uint64_u *)local_a0 == 0) {
            return;
        }
        sub_14098cf70(local_a0);
    } else {
        *(uint8_t *)local_80 = 1;
        *(uint64_u *)&local_80[4] = 0;
        if (a2->f0x10_8 == 13 && (v31->f0x1a_8 & 0x40) != 0) {
            sub_1402c5300(local_b0, v31);
            if ((uint8_t)sub_1411774d0(*(uint32_u *)local_b0, *(uint16_u *)&local_b0[4]) == 0) {
                v193 = (void *)v31->f0x0_64;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v194);
                VTCALL(v193, 13)(v31, local_a0, local_b0, (uint32_t)(uint16_t)v194 | 0x10000);
                v195 = *(uint64_u *)local_a0;
                *(uint64_u *)local_a8 = v195;
                if ((v195 & 0x7fffffff00000000) == 0) {
                    v196 = as_f32((uint32_t)v195);
                } else {
                    sub_144433140(*(uint64_u *)local_b0, ((struct s_140025f40_2 *)(local_a8)));
                    v196 = *(float_u *)local_a8;
                }
            } else {
                *(uint64_u *)local_a8 = 0;
                v196 = 0.0f;
            }
            v197 = 1.0f - v196;
            *(uint32_u *)&local_80[4] = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v197 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v197)), 0, 32);
        }
        sub_1454357e0(v31, 0, ((struct s_1454357e0_2 *)(local_80)));
        VCALL(a1, 46)(a1);
    }
    return;
}
