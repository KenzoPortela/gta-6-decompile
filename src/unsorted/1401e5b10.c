#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401e5b10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006180.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140038650.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140104a00.h"
#include "unsorted/140165f30.h"
#include "unsorted/1409622b0.h"
#include "unsorted/1409d5b50.h"
#include "unsorted/143774330.h"
#include "unsorted/143774340.h"
#include "unsorted/144456180.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e98ae0.h"
#include "unsorted/144e98af0.h"
#include "unsorted/1454b6460.h"
#include "unsorted/1454e3ba0.h"
#include "unsorted/1455cea70.h"
#include "unsorted/1455ceaa0.h"
#include "unsorted/1455db8cc.h"

void sub_1401e5b10(struct s_1401e5b10_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rbx;
    uint32_t v1, v4, v9, v18, v19, v20, v22, v23, v30, v38, v39, v57, v69, v74, v82, v84, v86, v88, v90,
        v112, v126, v132, v139, v150, v151, v153, v154, v155, v157, v158, v165, v173, v174, v193, v205,
        v210, v218, v219, v223, v225, v227;
    struct s_1401e5b10_33 *v2;
    struct s_1401e5b10_34 *v3;
    struct s_1401e5b10_36 *v5, *v7, *v10, *v102;
    uint8_t v6, v36, v37, v42, v44, v55, v56, v60, v61, v113, v133, v142, v171, v172, v177, v179, v182,
        v191, v192, v196, v197;
    uint16_t v8, v40, v45, v47, v48, v58, v63, v75, v77, v109, v110, v130, v175, v180, v183, v184, v194,
        v199, v211, v213;
    uint64_t v11, v12, v14, v15, v16, v17, v29, v43, v49, v50, v51, v52, v53, v62, v65, v66, v67, v70,
        v71, v72, v76, v79, v80, v83, v97, v104, v105, v107, v108, v111, v114, v115, v118, v119, v120,
        v122, v124, v127, v131, v134, v136, v138, v143, v147, v148, v149, v164, v178, v185, v186, v187,
        v188, v189, v198, v201, v202, v203, v206, v207, v208, v212, v215, v216, v221, v222;
    struct s_1401e5b10_35 *v13, *v98, *v141;
    bool v21, v27, v31, v32, v35, v41, v46, v54, v59, v64, v68, v73, v78, v85, v87, v92, v96, v152, v156,
        v162, v166, v167, v170, v176, v181, v190, v195, v200, v204, v209, v214, v220, v224, v229, v233;
    void *v24, *v28, *v81, *v99, *v100, *v101, *v117, *v125, *v144, *v145, *v146, *v159, *v163, *v217;
    int64_t v25, v26, v33, v34, v89, v91, v93, v94, v95, v160, v161, v168, v169, v226, v228, v230, v231,
        v232;
    struct s_1401e5b10_37 *v103;
    struct s_1401e5b10_49 *v106;
    struct s_1401e5b10_42 *v116;
    struct s_1401e5b10_45 *v121, *v123;
    struct s_1401e5b10_38 *v128, *v140;
    struct s_1401e5b10_50 *v129;
    struct s_1401e5b10_51 *v135, *v137;
    uint8_t local_70[48];

    *(uint8_t *)&local_70[24] = a3;
    if (a2 == 0) {
        return;
    }
    v1 = a2;
    v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v3 = (struct s_1401e5b10_34 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v2->f0x8_8 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v2);
    }
    *(uint32_u *)&local_70[12] = a2;
    if (v3 == NULL) {
        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        v5 = NULL;
    } else {
        v6 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v5 = (struct s_1401e5b10_36 *)sub_144e25990(v3->f0x9c_32);
        if (v5 == NULL) {
            v7 = v5;
            v4 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        } else {
            if (v6 != 0) {
                v8 = v5->f0x14_16;
                v9 = (rbx & 0xffffffffffffff00) | 1;
                v10 = (struct s_1401e5b10_36 *)((uint64_t)v8 & 0xff);
                if ((uint64_t)v10 != 255) {
                    v11 = (uint64_t)((uint32_t)(uint64_t)v10 >> 6) << 3;
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v11 + 5008) >> ((uint64_t)v8 & 0x3f)) & 1) {
                        v4 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
                        goto L_b16;
                    }
                    v12 = (uint64_t)1 << ((uint8_t)v8 & 0x3f);
                    v13 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v14 = *(uint64_u *)((void *)v13 + v11 + 5016);
                    if ((v14 & v12) != 0) {
                        *(ptr_u *)&local_70[32] = a1;
                        *(uint64_u *)((void *)v13 + 5016 + v11) = ~v12 & v14;
                        v15 = (uint8_t)v5->f0x14_16;
                        v16 = v15 * 24;
                        v17 = v16 + (uint64_t)g_14a9b3708;
                        v18 = *(uint32_u *)v17 - 1;
                        *(uint32_u *)v17 = v18;
                        if ((uint8_t)v18 == 0) {
                            if ((v18 & 0xff0000) == 0) {
                                if ((v18 & 0xff00) != 0) {
                                    v19 = *(uint32_u *)v17;
                                    for (;;) {
                                        v20 = *(uint32_u *)v17;
                                        v21 = v19 == v20;
                                        *(uint32_u *)v17 = v21 ? v19 & 0xffff00ff : v20;
                                        v22 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                                        if (v19 != v20) {
                                            v19 = v22;
                                        } else {
                                            break;
                                        }
                                    }
                                    v23 = (v22 >> 8) & 0xff;
                                    if (v23 != 0) {
                                        v24 = (void *)g_14a9b3710 + v16;
                                        v25 = *(uint64_u *)v24;
                                        *(uint64_u *)local_70 = v25;
                                        for (;;) {
                                            if (v25 < 0) {
                                                if ((uint8_t)sub_1400062d0(v24, v23, local_70) != 0) break;
                                                v25 = *(uint64_u *)local_70;
                                            } else {
                                                v26 = *(uint64_u *)v24;
                                                v27 = v25 == v26;
                                                *(uint64_u *)v24 = v27 ? v25 + ((uint64_t)v23 << 32) : (uint64_t)v26;
                                                v25 = v27 ? v25 : v26;
                                                if (*(uint64_u *)local_70 == (uint64_t)v25) break;
                                                *(uint64_u *)local_70 = v25;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v28 = (void *)g_14a9b3718 + v16;
                                v29 = v18;
                                for (;;) {
                                    if (((uint32_t)v29 & 0xff0000) == 0) break;
                                    v30 = *(uint32_u *)v17;
                                    v31 = (uint32_t)v29 == v30;
                                    *(uint32_u *)v17 = v31 ? (uint32_t)(v29 - 0x10000) : v30;
                                    v32 = (uint32_t)v29 != v30;
                                    if (v32) {
                                        v29 = v31 ? (uint64_t)(uint32_t)v29 : (uint64_t)v30;
                                    } else {
                                        v33 = *(uint64_u *)v28;
                                        for (;;) {
                                            *(uint64_u *)local_70 = v33;
                                            for (;;) {
                                                if (v33 > -1) {
                                                    v34 = *(uint64_u *)v28;
                                                    v35 = v33 == v34;
                                                    *(uint64_u *)v28 = v35 ? v33 + 4294967296 : v34;
                                                    v33 = v35 ? v33 : v34;
                                                    if (*(uint64_u *)local_70 == (uint64_t)v33) goto break_b177;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v28, 1, local_70) != 0) goto break_b177;
                                                v33 = *(uint64_u *)local_70;
                                            }
                                        }
                                    }
                                break_b177:
                                    if (!v32) break;
                                }
                            }
                        }
                        v36 = v5->f0x15_8;
                        v37 = v5->f0x14_8;
                        v38 = (uint64_t)v36 - 1;
                        v39 = ((uint32_t)v36 << 8) | v37;
                        v40 = v5->f0x14_16;
                        v41 = (uint16_t)v39 == v40;
                        v5->f0x14_16 = v41 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v38 == 0) | v37) | ((uint32_t)(uint8_t)v38 << 8)) : v40;
                        if (v41) {
                            v42 = v38;
                        } else {
                            v43 = v41 ? (uint64_t)v39 : ((uint64_t)v39 & 0xffffffffffff0000) | v40;
                            for (;;) {
                                v44 = (uint8_t)(v43 >> 8) - 1;
                                v45 = v5->f0x14_16;
                                v46 = (uint16_t)v43 == v45;
                                v5->f0x14_16 = v46 ? (uint16_t)(((uint8_t)(v43 >> 8) == 1 ? 255 : (uint32_t)v43 & 0xff) | ((uint32_t)v44 << 8)) : v45;
                                if ((uint16_t)v43 != v45) {
                                    v43 = v46 ? v43 : (v43 & 0xffffffffffff0000) | v45;
                                } else {
                                    v42 = v44;
                                    break;
                                }
                            }
                        }
                        v1 = *(uint32_u *)&local_70[12];
                        if (v42 == 0) {
                            a1 = *(ptr_u *)&local_70[32];
                            v47 = *(uint16_u *)&g_14a9b3dac;
                            v48 = *(uint16_u *)&g_14a9b3dae;
                            v49 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v50 = v47;
                                *(uint16_u *)(g_14a9b3d20 + (v15 << 1)) = v47;
                                v51 = (uint32_t)v49;
                                v52 = (v50 << 32) | ((uint64_t)v48 << 48) | v51;
                                v53 = *(uint64_u *)&g_14a9b3da8;
                                v54 = v52 == v53;
                                *(uint64_u *)&g_14a9b3da8 = v54 ? (v50 << 48) | (v15 << 32) | v51 : v53;
                                v49 = v54 ? v52 : v53;
                                v47 = v49 >> 32;
                                v48 = v49 >> 48;
                            } while (v52 != v53);
                        } else {
                            a1 = *(ptr_u *)&local_70[32];
                        }
                        v9 = 0;
                    }
                }
                v55 = v5->f0x15_8;
                v56 = v5->f0x14_8;
                v57 = ((uint32_t)v55 << 8) | v56;
                v58 = v5->f0x14_16;
                v59 = (uint16_t)v57 == v58;
                v5->f0x14_16 = v59 ? (uint16_t)(((uint32_t)(uint8_t)(v55 + 1) << 8) | v56) : v58;
                if (v59) {
                    v60 = v55;
                    v61 = v56;
                } else {
                    v62 = v59 ? (uint64_t)v57 : ((uint64_t)v57 & 0xffffffffffff0000) | v58;
                    for (;;) {
                        v63 = v5->f0x14_16;
                        v64 = (uint16_t)v62 == v63;
                        v5->f0x14_16 = v64 ? (uint16_t)((uint32_t)v62 + 256) : v63;
                        if ((uint16_t)v62 != v63) {
                            v62 = v64 ? v62 : (v62 & 0xffffffffffff0000) | v63;
                        } else {
                            break;
                        }
                    }
                    v60 = (uint32_t)v62 >> 8;
                    v61 = v62;
                }
                *(uint32_u *)&local_70[16] = v9;
                *(ptr_u *)&local_70[40] = v3;
                *(ptr_u *)&local_70[32] = a1;
                if (v60 == 0) {
                    for (;;) {
                    continue_1401e5c52:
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
                                if ((uint16_t)(v70 >> 32) == 64) goto continue_1401e5c52;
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
                        v77 = v5->f0x14_16;
                        v78 = (uint16_t)v76 == v77;
                        v5->f0x14_16 = v78 ? v75 : v77;
                        v76 = v78 ? v76 : (v76 & 0xffffffffffff0000) | v77;
                        if (v78) break;
                        v75 = ((uint32_t)v76 & 0xffffff00) | v74;
                    }
                    v61 = v69;
                } else {
                    for (; v61 == 255; v61 = v5->f0x14_16) {
                    }
                }
                v79 = (uint64_t)v61 * 24;
                v80 = v79 + (uint64_t)g_14a9b3708;
                v81 = (void *)g_14a9b3718 + v79;
                v82 = *(uint32_u *)v80;
                for (;;) {
                continue_b28:
                    v83 = v82;
                    if ((v82 & 0x10000ff) == 0) {
                        v84 = *(uint32_u *)v80;
                        v85 = v82 == v84;
                        *(uint32_u *)v80 = v85 ? v82 | 0x1000000 : v84;
                        if (v82 == v84) break;
                        v82 = v85 ? v83 : (uint64_t)v84;
                    } else {
                        v86 = *(uint32_u *)v80;
                        v87 = v82 == v86;
                        *(uint32_u *)v80 = v87 ? v82 + 0x10000 : v86;
                        if (v82 != v86) {
                            v82 = v87 ? v83 : (uint64_t)v86;
                            continue;
                        }
                        v88 = ((uint32_t)*(uint64_u *)v81 >> 7) & 0xffffff;
                        v89 = *(uint64_u *)v81;
                        v90 = v88;
                        while (v90 != 0) {
                            if (v89 < 4294967296) {
                                pause();
                                v89 = *(uint64_u *)v81;
                            } else {
                                v91 = *(uint64_u *)v81;
                                v92 = v89 == v91;
                                *(uint64_u *)v81 = v92 ? v89 + -4294967296 : v91;
                                v93 = v92 ? v89 : v91;
                                if (v89 == v93) {
                                    v82 = v83;
                                    goto continue_b28;
                                }
                                v89 = v93;
                            }
                            v90 = v90 - 1;
                        }
                        v94 = *(uint64_u *)v81;
                        do {
                            *(uint64_u *)local_70 = v94;
                            for (; v94 <= 4294967295; v94 = *(uint64_u *)local_70) {
                                if ((uint8_t)sub_140006180(v81, 1, local_70) != 0) {
                                    v82 = v83;
                                    goto continue_b28;
                                }
                            }
                            v95 = *(uint64_u *)v81;
                            v96 = v94 == v95;
                            *(uint64_u *)v81 = v96 ? v94 + -4294967296 : v95;
                            v94 = v96 ? v94 : v95;
                        } while (*(uint64_u *)local_70 != (uint64_t)v94);
                        v82 = v83;
                    }
                }
                v3 = *(ptr_u *)&local_70[40];
                a1 = *(ptr_u *)&local_70[32];
                v97 = (uint64_t)1 << (v61 & 0x3f);
                v98 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                *(uint32_u *)&local_70[20] = 0;
                v99 = (void *)v98 + ((uint32_t)v61 >> 6 << 3);
                v100 = v99 + 5016;
                *(uint64_u *)v100 = *(uint64_u *)v100 | v97;
                v101 = v99 + 5008;
                *(uint64_u *)v101 = *(uint64_u *)v101 | v97;
                goto L_b44;
            }
            v102 = v5;
            v4 = ((uint64_t)v102 & 0xffffffffffffff00) | 1;
        }
    }
L_b16:
    *(uint32_u *)&local_70[16] = 0;
    *(uint32_u *)&local_70[20] = v4;
L_b44:
    v103 = (struct s_1401e5b10_37 *)sub_144e98af0(a1->f0x8_64);
    v104 = sub_1409d7040(*(uint64_u *)(*(uint64_u *)(sub_144e98ae0(v103->f0x170_64) + 120) + 48), v1);
    v105 = sub_144e25cf0(v103, (uint32_t)v104);
    if ((uint16_t)v105 == 0xffff) {
        v106 = *(ptr_u *)(v103->f0x170_64 + 1160);
    } else {
        v107 = (uint32_t)sub_1454e3ba0(v103->f0x170_64, (uint16_t)v105) << 2;
        v108 = (int64_t)(int16_t)v105 * 112 + *(uint64_u *)(v103->f0x1a8_64 + 32);
        v109 = *(uint16_u *)(v108 + ((int64_t)*(int32_u *)(g_1466c7130 + v107) << 1) + 26);
        v110 = *(uint16_u *)(v108 + ((int64_t)*(int32_u *)(g_146161460 + v107) << 1) + 26);
        if (v109 >= v110) {
            v111 = v109;
            v1 = *(uint32_u *)&local_70[12];
        } else {
            v1 = *(uint32_u *)&local_70[12];
            v111 = v109;
            for (;;) {
                if ((uint16_t)VCALL(v103, 129)(v103, (uint32_t)v111)   != 0xffff) break;
                v112 = (uint32_t)v111 + 1;
                if (v110 == (uint16_t)v112) {
                    v106 = *(ptr_u *)(v103->f0x170_64 + 1160);
                    goto L_b69;
                }
                v111 = v112;
            }
        }
        if ((uint16_t)v111 >= v110) {
            v106 = *(ptr_u *)(v103->f0x170_64 + 1160);
        } else {
            *(ptr_u *)&local_70[40] = v3;
            v113 = 0;
            for (;;) {
                v114 = (uint32_t)v111;
                v115 = VCALL(v103, 129)(v103, v114);
                v116 = (struct s_1401e5b10_42 *)v103->f0x8_64;
                if (sub_144456180(v116, (uint16_t)v115) != 0) {
                    v117 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_70[40] + 32) + 1056);
                    v118 = sub_143774330(v117, (uint16_t)v111);
                    if (((uint32_t)v118 & 0xc0) != 128) {
                        v119 = sub_1455ceaa0(v116, (uint16_t)v115);
                        if (*(uint8_t *)&local_70[24] == 0) goto L_b62;
                    } else {
                        if (*(uint8_t *)&local_70[24] == 0) {
                            sub_1455cea70(v116, (uint16_t)v115, v118);
                            v117 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_70[40] + 32) + 1056);
                            v116 = (struct s_1401e5b10_42 *)v103->f0x8_64;
                            goto L_b62;
                        }
                        sub_1455cea70(v116, (uint16_t)v115, v118 | 0x40);
                        v116 = (struct s_1401e5b10_42 *)v103->f0x8_64;
                        v119 = sub_1455ceaa0(v116, (uint16_t)v115);
                    }
                    v120 = v119 | 0x1002017ff3fe0;
                    sub_1454b6460(v116, (uint16_t)v115, v120);
                    v121 = *(ptr_u *)(v103->f0x8_64 + 32);
                    v122 = VCALL(v103, 129)(v103, v114, v120);
                    if (*(uint8_t *)(*(uint64_u *)(v121->f0x70_64 + ((uint64_t)(uint16_t)v122 << 3)) + 16) == 4) {
                        v123 = *(ptr_u *)(v103->f0x8_64 + 32);
                        v124 = VCALL(v103, 129)(v103, v114);
                        v125 = *(ptr_u *)(v123->f0x70_64 + ((uint64_t)(uint16_t)v124 << 3));
                        VCALL(v125, 27)(v125);
                    }
                    v113 = 1;
                    v1 = *(uint32_u *)&local_70[12];
                    goto L_b63;
                L_b62:
                    sub_1454b6460(v116, (uint16_t)v115, sub_143774340(v117, (uint16_t)v111));
                    v113 = 1;
                }
                do {
                L_b63:
                    v126 = v111 + 1;
                    if ((uint16_t)v126 < v110) goto continue_1401e6029;
                    if ((v113 & 1) == 0) {
                        v106 = *(ptr_u *)(v103->f0x170_64 + 1160);
                        goto L_b69;
                    }
                    sub_1409622b0(v103);
                    v106 = *(ptr_u *)(v103->f0x170_64 + 1160);
                    goto L_b69;
                continue_1401e6029:
                    v127 = VCALL(v103, 129)(v103, v126);
                    v111 = (uint32_t)v111 + 1;
                } while ((uint16_t)v127 == 0xffff);
            }
        }
    }
L_b69:
    while (v106 != NULL) {
        v128 = (struct s_1401e5b10_38 *)v106->f0x128_64;
        if (v128 == NULL) {
            v106 = (struct s_1401e5b10_49 *)v106->f0x478_64;
        } else if (v128->f0x2c_16 != v1) {
            v106 = (struct s_1401e5b10_49 *)v106->f0x478_64;
        } else {
            v129 = (struct s_1401e5b10_50 *)v106->f0x100_64;
            v130 = *(uint16_u *)(v129->f0x1a8_64 + 54);
            if (v130 == 0) {
                v131 = 0;
            } else {
                v131 = 0;
                for (;;) {
                    if ((uint16_t)VCALL(v129, 129)(v129, (uint32_t)v131)   != 0xffff) break;
                    v132 = (uint32_t)v131 + 1;
                    if (v130 == (uint16_t)v132) {
                        v106 = (struct s_1401e5b10_49 *)v106->f0x478_64;
                        goto L_b69;
                    }
                    v131 = v132;
                }
            }
            if ((uint16_t)v131 >= v130) {
                v106 = (struct s_1401e5b10_49 *)v106->f0x478_64;
            } else {
                v133 = 0;
                for (;;) {
                    v134 = VCALL(v129, 129)(v129, (uint32_t)v131);
                    v135 = (struct s_1401e5b10_51 *)v129->f0x8_64;
                    if (*(uint64_u *)(*(uint64_u *)(v135->f0x20_64 + 136) + ((uint32_t)(uint16_t)v134 << 4)) != 0) {
                        v136 = sub_144456180(v135, (uint16_t)v134);
                        if (*(uint8_t *)&local_70[24] == 0) {
                            sub_1455cea70(v135, (uint16_t)v134, v136 & 0xffffffffffffffbf);
                            v137 = (struct s_1401e5b10_51 *)v129->f0x8_64;
                            v138 = sub_1455ceaa0(v137, (uint16_t)v134) & 0xfffeffdfe800c01f;
                        } else {
                            sub_1455cea70(v135, (uint16_t)v134, v136 | 0x40);
                            v137 = (struct s_1401e5b10_51 *)v129->f0x8_64;
                            v138 = sub_1455ceaa0(v137, (uint16_t)v134) | 0x1002017ff3fe0;
                        }
                        sub_1454b6460(v137, (uint16_t)v134, v138);
                        v133 = 1;
                    }
                    do {
                        v139 = v131 + 1;
                        if ((uint16_t)v139 < v130) goto continue_1401e6182;
                        v1 = *(uint32_u *)&local_70[12];
                        if ((v133 & 1) == 0) {
                            v106 = (struct s_1401e5b10_49 *)v106->f0x478_64;
                            goto L_b69;
                        }
                        sub_1409622b0(v129);
                        v106 = (struct s_1401e5b10_49 *)v106->f0x478_64;
                        goto L_b69;
                    continue_1401e6182:
                        v140 = (struct s_1401e5b10_38 *)VCALL(v129, 129)(v129, v139);
                        v131 = (uint32_t)v131 + 1;
                    } while ((uint16_t)(uint64_t)v140 == 0xffff);
                }
            }
        }
    }
    if (((v5 == NULL) | *(uint8_t *)&local_70[20]) != 0) {
        return;
    }
    v141 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v142 = v5->f0x14_16;
    v143 = rol64(0xfffffffffffffffe, v142 & 0x3f);
    v144 = (void *)v141 + ((uint32_t)v142 >> 6 << 3);
    v145 = v144 + 5016;
    *(uint64_u *)v145 = *(uint64_u *)v145 & v143;
    v146 = v144 + 5008;
    *(uint64_u *)v146 = *(uint64_u *)v146 & v143;
    *(ptr_u *)&local_70[24] = (void *)v141 + 5016;
    v147 = (uint8_t)v5->f0x14_16;
    v148 = v147 * 24;
    v149 = v148 + (uint64_t)g_14a9b3708;
    v150 = *(uint32_u *)v149;
    for (;;) {
        v151 = *(uint32_u *)v149;
        v152 = v150 == v151;
        *(uint32_u *)v149 = v152 ? v150 & 0xfeffffff : v151;
        v153 = v152 ? (uint64_t)v150 : (uint64_t)v151;
        if (v150 != v151) {
            v150 = v153;
        } else {
            break;
        }
    }
    if ((v153 & 0xff0000) == 0) {
        if ((v153 & 0xff00) != 0) {
            v154 = *(uint32_u *)v149;
            for (;;) {
                v155 = *(uint32_u *)v149;
                v156 = v154 == v155;
                *(uint32_u *)v149 = v156 ? v154 & 0xffff00ff : v155;
                v157 = v156 ? (uint64_t)v154 : (uint64_t)v155;
                if (v154 != v155) {
                    v154 = v157;
                } else {
                    break;
                }
            }
            v158 = (v157 >> 8) & 0xff;
            if (v158 != 0) {
                v159 = (void *)g_14a9b3710 + v148;
                v160 = *(uint64_u *)v159;
                *(uint64_u *)local_70 = v160;
                for (;;) {
                    if (v160 < 0) {
                        if ((uint8_t)sub_1400062d0(v159, v158, local_70) != 0) break;
                        v160 = *(uint64_u *)local_70;
                    } else {
                        v161 = *(uint64_u *)v159;
                        v162 = v160 == v161;
                        *(uint64_u *)v159 = v162 ? v160 + ((uint64_t)v158 << 32) : (uint64_t)v161;
                        v160 = v162 ? v160 : v161;
                        if (*(uint64_u *)local_70 == (uint64_t)v160) break;
                        *(uint64_u *)local_70 = v160;
                    }
                }
            }
        }
    } else {
        v163 = (void *)g_14a9b3718 + v148;
        v164 = v153 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v164 & 0xff0000) == 0) break;
            v165 = *(uint32_u *)v149;
            v166 = (uint32_t)v164 == v165;
            *(uint32_u *)v149 = v166 ? (uint32_t)(v164 - 0x10000) : v165;
            v167 = (uint32_t)v164 != v165;
            if (v167) {
                v164 = v166 ? (uint64_t)(uint32_t)v164 : (uint64_t)v165;
            } else {
                v168 = *(uint64_u *)v163;
                for (;;) {
                    *(uint64_u *)local_70 = v168;
                    for (;;) {
                        if (v168 > -1) {
                            v169 = *(uint64_u *)v163;
                            v170 = v168 == v169;
                            *(uint64_u *)v163 = v170 ? v168 + 4294967296 : v169;
                            v168 = v170 ? v168 : v169;
                            if (*(uint64_u *)local_70 == (uint64_t)v168) goto break_b104;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v163, 1, local_70) != 0) goto break_b104;
                        v168 = *(uint64_u *)local_70;
                    }
                }
            }
        break_b104:
            if (!v167) break;
        }
    }
    v171 = v5->f0x15_8;
    v172 = v5->f0x14_8;
    v173 = (uint64_t)v171 - 1;
    v174 = ((uint32_t)v171 << 8) | v172;
    v175 = v5->f0x14_16;
    v176 = (uint16_t)v174 == v175;
    v5->f0x14_16 = v176 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v173 == 0) | v172) | ((uint32_t)(uint8_t)v173 << 8)) : v175;
    if (v176) {
        v177 = v173;
    } else {
        v178 = v176 ? (uint64_t)v174 : ((uint64_t)v174 & 0xffffffffffff0000) | v175;
        for (;;) {
            v179 = (uint8_t)(v178 >> 8) - 1;
            v180 = v5->f0x14_16;
            v181 = (uint16_t)v178 == v180;
            v5->f0x14_16 = v181 ? (uint16_t)(((uint8_t)(v178 >> 8) == 1 ? 255 : (uint32_t)v178 & 0xff) | ((uint32_t)v179 << 8)) : v180;
            if ((uint16_t)v178 != v180) {
                v178 = v181 ? v178 : (v178 & 0xffffffffffff0000) | v180;
            } else {
                v177 = v179;
                break;
            }
        }
    }
    v182 = *(uint32_u *)&local_70[16];
    if (v177 == 0) {
        v183 = *(uint16_u *)&g_14a9b3dac;
        v184 = *(uint16_u *)&g_14a9b3dae;
        v185 = *(uint32_u *)&g_14a9b3da8;
        do {
            v186 = v183;
            *(uint16_u *)(g_14a9b3d20 + (v147 << 1)) = v183;
            v187 = (uint32_t)v185;
            v188 = (v186 << 32) | ((uint64_t)v184 << 48) | v187;
            v189 = *(uint64_u *)&g_14a9b3da8;
            v190 = v188 == v189;
            *(uint64_u *)&g_14a9b3da8 = v190 ? (v186 << 48) | (v147 << 32) | v187 : v189;
            v185 = v190 ? v188 : v189;
            v183 = v185 >> 32;
            v184 = v185 >> 48;
        } while (v188 != v189);
    }
    if (v182 != 0) {
        return;
    }
    v191 = v5->f0x15_8;
    v192 = v5->f0x14_8;
    v193 = ((uint32_t)v191 << 8) | v192;
    v194 = v5->f0x14_16;
    v195 = (uint16_t)v193 == v194;
    v5->f0x14_16 = v195 ? (uint16_t)(((uint32_t)(uint8_t)(v191 + 1) << 8) | v192) : v194;
    if (v195) {
        v196 = v191;
        v197 = v192;
    } else {
        v198 = v195 ? (uint64_t)v193 : ((uint64_t)v193 & 0xffffffffffff0000) | v194;
        for (;;) {
            v199 = v5->f0x14_16;
            v200 = (uint16_t)v198 == v199;
            v5->f0x14_16 = v200 ? (uint16_t)((uint32_t)v198 + 256) : v199;
            if ((uint16_t)v198 != v199) {
                v198 = v200 ? v198 : (v198 & 0xffffffffffff0000) | v199;
            } else {
                break;
            }
        }
        v196 = (uint32_t)v198 >> 8;
        v197 = v198;
    }
    if (v196 == 0) {
        for (;;) {
        continue_1401e6462:
            v201 = *(uint64_u *)&g_14a9b3da8;
            if ((uint16_t)(v201 >> 32) == 64) continue;
            v202 = v201 >> 48;
            v203 = *(uint64_u *)&g_14a9b3da8;
            v204 = v201 == v203;
            *(uint64_u *)&g_14a9b3da8 = v204 ? (uint32_t)(v201 + 1) | ((v202 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v202 << 1)) << 48)) : v203;
            if (v204) {
                v205 = v201 >> 32;
            } else {
                v206 = v204 ? v201 : v203;
                for (;;) {
                    if ((uint16_t)(v206 >> 32) == 64) goto continue_1401e6462;
                    v207 = v206 >> 48;
                    v208 = *(uint64_u *)&g_14a9b3da8;
                    v209 = v206 == v208;
                    *(uint64_u *)&g_14a9b3da8 = v209 ? (uint32_t)(v206 + 1) | ((v207 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v207 << 1)) << 48)) : v208;
                    if (v206 != v208) {
                        v206 = v209 ? v206 : v208;
                    } else {
                        v205 = v206 >> 32;
                        break;
                    }
                }
            }
            if ((uint8_t)v205 <= 63) break;
        }
        v210 = (uint8_t)v205;
        v211 = v210 | 0x100;
        v212 = (uint32_t)v197 | 0x100;
        for (;;) {
            v213 = v5->f0x14_16;
            v214 = (uint16_t)v212 == v213;
            v5->f0x14_16 = v214 ? v211 : v213;
            v212 = v214 ? v212 : (v212 & 0xffffffffffff0000) | v213;
            if (v214) break;
            v211 = ((uint32_t)v212 & 0xffffff00) | v210;
        }
        v197 = v205;
    } else {
        for (; v197 == 255; v197 = v5->f0x14_16) {
        }
    }
    v215 = (uint64_t)v197 * 24;
    v216 = v215 + (uint64_t)g_14a9b3708;
    v217 = (void *)g_14a9b3710 + v215;
    v218 = *(uint32_u *)v216;
    for (;;) {
    continue_b140:
        if ((v218 & 0x1ff0000) == 0) {
            v219 = *(uint32_u *)v216;
            v220 = v218 == v219;
            *(uint32_u *)v216 = v220 ? v218 + 1 : v219;
            if (v218 == v219) {
                v221 = *(uint64_u *)&local_70[24] + ((uint64_t)((uint32_t)v197 >> 6) << 3);
                *(uint64_u *)v221 = *(uint64_u *)v221 | ((uint64_t)1 << (v197 & 0x3f));
                break;
            }
            v218 = v220 ? (uint64_t)v218 : (uint64_t)v219;
        } else {
            v222 = v218;
            v223 = *(uint32_u *)v216;
            v224 = v218 == v223;
            *(uint32_u *)v216 = v224 ? v218 + 256 : v223;
            if (v218 != v223) {
                v218 = v224 ? v222 : (uint64_t)v223;
                continue;
            }
            v225 = ((uint32_t)*(uint64_u *)v217 >> 7) & 0xffffff;
            v226 = *(uint64_u *)v217;
            v227 = v225;
            while (v227 != 0) {
                if (v226 < 4294967296) {
                    pause();
                    v226 = *(uint64_u *)v217;
                } else {
                    v228 = *(uint64_u *)v217;
                    v229 = v226 == v228;
                    *(uint64_u *)v217 = v229 ? v226 + -4294967296 : v228;
                    v230 = v229 ? v226 : v228;
                    if (v226 == v230) {
                        v218 = v222;
                        goto continue_b140;
                    }
                    v226 = v230;
                }
                v227 = v227 - 1;
            }
            v231 = *(uint64_u *)v217;
            do {
                *(uint64_u *)local_70 = v231;
                for (; v231 <= 4294967295; v231 = *(uint64_u *)local_70) {
                    if ((uint8_t)sub_140006180(v217, 1, local_70) != 0) {
                        v218 = v222;
                        goto continue_b140;
                    }
                }
                v232 = *(uint64_u *)v217;
                v233 = v231 == v232;
                *(uint64_u *)v217 = v233 ? v231 + -4294967296 : v232;
                v231 = v233 ? v231 : v232;
            } while (*(uint64_u *)local_70 != (uint64_t)v231);
            v218 = v222;
        }
    }
    return;
}
