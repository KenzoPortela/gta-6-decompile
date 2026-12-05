#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140106fd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1409b35f0.h"
#include "unsorted/1420fd0a0.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/142d75890.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dd13d0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/14553f3b0.h"
#include "unsorted/1455ad5a0.h"
#include "unsorted/1455db8cc.h"

void sub_140106fd0(struct s_140106fd0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v8, v10, v19, v20, v21, v23, v24, v31, v39, v40, v58, v70, v75, v83, v84, v87, v89, v91,
        v113, v114, v116, v117, v118, v120, v121, v128, v136, v137, v156, v168, v173, v181, v182, v185,
        v187, v189, v197, v201, v203, v205, v206, v207, v208, v210, v211, v214, v215, v216, v221;
    uint64_t v2, v11, v12, v13, v15, v16, v17, v18, v30, v44, v50, v51, v52, v53, v54, v63, v66, v67,
        v68, v71, v72, v73, v77, v80, v81, v86, v98, v99, v103, v106, v110, v111, v112, v127, v141, v148,
        v149, v150, v151, v152, v161, v164, v165, v166, v169, v170, v171, v175, v178, v179, v184, v196,
        v198;
    struct s_1420fd0a0_1 *v3;
    struct s_140106fd0_35 *v4;
    uint8_t v5, v7, v37, v38, v43, v45, v56, v57, v61, v62, v105, v134, v135, v140, v142, v145, v154,
        v155, v159, v160;
    struct s_140106fd0_38 *v6;
    uint16_t v9, v41, v46, v48, v49, v59, v64, v76, v78, v138, v143, v146, v147, v157, v162, v174, v176;
    struct s_140106fd0_37 *v14, *v104;
    bool v22, v28, v32, v33, v36, v42, v47, v55, v60, v65, v69, v74, v79, v85, v88, v93, v97, v115, v119,
        v125, v129, v130, v133, v139, v144, v153, v158, v163, v167, v172, v177, v183, v186, v191, v195;
    void *v25, *v29, *v82, *v100, *v101, *v107, *v108, *v109, *v122, *v126, *v180, *v204, *v212;
    int64_t v26, v27, v34, v35, v90, v92, v94, v95, v96, v123, v124, v131, v132, v188, v190, v192, v193,
        v194;
    struct s_140106fd0_34 *v102;
    struct s_140106fd0_40 *v199;
    struct s_140106fd0_41 *v200;
    struct s_140106fd0_42 *v202;
    uint128_t v209, v213, v217, v218, v219, v220;
    uint8_t local_88[40];
    uint64_t local_60;

    v1 = a1->f0x118_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)v2;
    }
    if ((uint8_t)sub_1455ad5a0(a1->f0x120_64) != 0) {
        sub_1409b35f0(a1->f0x1160_64, 3);
    }
    v4 = (struct s_140106fd0_35 *)a1->f0x110_64;
    if (v4 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v6 = (struct s_140106fd0_38 *)sub_1450f21c0(v4->f0x9c_32);
        v7 = (v6 != NULL) & v5;
        v8 = ((uint64_t)v4 & 0xffffffffffffff00) | v7;
        if (v7 != 1) {
            *(uint32_u *)&local_88[20] = 0;
        } else {
            v9 = v6->f0x58e_16;
            v10 = (rdi & 0xffffffffffffff00) | 1;
            v11 = (uint64_t)v9 & 0xff;
            if (v11 != 255) {
                v12 = (uint64_t)((uint32_t)v11 >> 6) << 3;
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v12 + 5008) >> ((uint64_t)v9 & 0x3f)) & 1) {
                    *(uint32_u *)&local_88[20] = 0;
                    v8 = 0;
                    goto L_b47;
                }
                v13 = (uint64_t)1 << ((uint8_t)v9 & 0x3f);
                v14 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v15 = *(uint64_u *)((void *)v14 + v12 + 5016);
                if ((v15 & v13) != 0) {
                    *(uint32_u *)&local_88[24] = v8;
                    *(ptr_u *)&local_88[8] = v3;
                    *(uint64_u *)((void *)v14 + 5016 + v12) = ~v13 & v15;
                    v16 = (uint8_t)v6->f0x58e_16;
                    v17 = v16 * 24;
                    v18 = v17 + (uint64_t)g_14a9b3708;
                    v19 = *(uint32_u *)v18 - 1;
                    *(uint32_u *)v18 = v19;
                    if ((uint8_t)v19 == 0) {
                        if ((v19 & 0xff0000) == 0) {
                            if ((v19 & 0xff00) != 0) {
                                v20 = *(uint32_u *)v18;
                                for (;;) {
                                    v21 = *(uint32_u *)v18;
                                    v22 = v20 == v21;
                                    *(uint32_u *)v18 = v22 ? v20 & 0xffff00ff : v21;
                                    v23 = v22 ? (uint64_t)v20 : (uint64_t)v21;
                                    if (v20 != v21) {
                                        v20 = v23;
                                    } else {
                                        break;
                                    }
                                }
                                v24 = (v23 >> 8) & 0xff;
                                if (v24 != 0) {
                                    v25 = (void *)g_14a9b3710 + v17;
                                    v26 = *(uint64_u *)v25;
                                    *(uint64_u *)local_88 = v26;
                                    for (;;) {
                                        if (v26 < 0) {
                                            if ((uint8_t)sub_1400062d0(v25, v24, local_88) != 0) break;
                                            v26 = *(uint64_u *)local_88;
                                        } else {
                                            v27 = *(uint64_u *)v25;
                                            v28 = v26 == v27;
                                            *(uint64_u *)v25 = v28 ? v26 + ((uint64_t)v24 << 32) : (uint64_t)v27;
                                            v26 = v28 ? v26 : v27;
                                            if (*(uint64_u *)local_88 == (uint64_t)v26) break;
                                            *(uint64_u *)local_88 = v26;
                                        }
                                    }
                                }
                            }
                        } else {
                            v29 = (void *)g_14a9b3718 + v17;
                            v30 = v19;
                            for (;;) {
                                if (((uint32_t)v30 & 0xff0000) == 0) break;
                                v31 = *(uint32_u *)v18;
                                v32 = (uint32_t)v30 == v31;
                                *(uint32_u *)v18 = v32 ? (uint32_t)(v30 - 0x10000) : v31;
                                v33 = (uint32_t)v30 != v31;
                                if (v33) {
                                    v30 = v32 ? (uint64_t)(uint32_t)v30 : (uint64_t)v31;
                                } else {
                                    v34 = *(uint64_u *)v29;
                                    for (;;) {
                                        *(uint64_u *)local_88 = v34;
                                        for (;;) {
                                            if (v34 > -1) {
                                                v35 = *(uint64_u *)v29;
                                                v36 = v34 == v35;
                                                *(uint64_u *)v29 = v36 ? v34 + 4294967296 : v35;
                                                v34 = v36 ? v34 : v35;
                                                if (*(uint64_u *)local_88 == (uint64_t)v34) goto break_b153;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v29, 1, local_88) != 0) goto break_b153;
                                            v34 = *(uint64_u *)local_88;
                                        }
                                    }
                                }
                            break_b153:
                                if (!v33) break;
                            }
                        }
                    }
                    v37 = v6->f0x58f_8;
                    v38 = v6->f0x58e_8;
                    v39 = (uint64_t)v37 - 1;
                    v40 = ((uint32_t)v37 << 8) | v38;
                    v41 = v6->f0x58e_16;
                    v42 = (uint16_t)v40 == v41;
                    v6->f0x58e_16 = v42 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v39 == 0) | v38) | ((uint32_t)(uint8_t)v39 << 8)) : v41;
                    if (v42) {
                        v43 = v39;
                    } else {
                        v44 = v42 ? (uint64_t)v40 : ((uint64_t)v40 & 0xffffffffffff0000) | v41;
                        for (;;) {
                            v45 = (uint8_t)(v44 >> 8) - 1;
                            v46 = v6->f0x58e_16;
                            v47 = (uint16_t)v44 == v46;
                            v6->f0x58e_16 = v47 ? (uint16_t)(((uint8_t)(v44 >> 8) == 1 ? 255 : (uint32_t)v44 & 0xff) | ((uint32_t)v45 << 8)) : v46;
                            if ((uint16_t)v44 != v46) {
                                v44 = v47 ? v44 : (v44 & 0xffffffffffff0000) | v46;
                            } else {
                                v43 = v45;
                                break;
                            }
                        }
                    }
                    if (v43 == 0) {
                        v3 = *(ptr_u *)&local_88[8];
                        v48 = *(uint16_u *)&g_14a9b3dac;
                        v49 = *(uint16_u *)&g_14a9b3dae;
                        v50 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v51 = v48;
                            *(uint16_u *)(g_14a9b3d20 + (v16 << 1)) = v48;
                            v52 = (uint32_t)v50;
                            v53 = (v51 << 32) | ((uint64_t)v49 << 48) | v52;
                            v54 = *(uint64_u *)&g_14a9b3da8;
                            v55 = v53 == v54;
                            *(uint64_u *)&g_14a9b3da8 = v55 ? (v51 << 48) | (v16 << 32) | v52 : v54;
                            v50 = v55 ? v53 : v54;
                            v48 = v50 >> 32;
                            v49 = v50 >> 48;
                        } while (v53 != v54);
                    } else {
                        v3 = *(ptr_u *)&local_88[8];
                    }
                    v10 = 0;
                    v8 = *(uint32_u *)&local_88[24];
                }
            }
            v56 = v6->f0x58f_8;
            v57 = v6->f0x58e_8;
            v58 = ((uint32_t)v56 << 8) | v57;
            v59 = v6->f0x58e_16;
            v60 = (uint16_t)v58 == v59;
            v6->f0x58e_16 = v60 ? (uint16_t)(((uint32_t)(uint8_t)(v56 + 1) << 8) | v57) : v59;
            if (v60) {
                v61 = v56;
                v62 = v57;
            } else {
                v63 = v60 ? (uint64_t)v58 : ((uint64_t)v58 & 0xffffffffffff0000) | v59;
                for (;;) {
                    v64 = v6->f0x58e_16;
                    v65 = (uint16_t)v63 == v64;
                    v6->f0x58e_16 = v65 ? (uint16_t)((uint32_t)v63 + 256) : v64;
                    if ((uint16_t)v63 != v64) {
                        v63 = v65 ? v63 : (v63 & 0xffffffffffff0000) | v64;
                    } else {
                        break;
                    }
                }
                v61 = (uint32_t)v63 >> 8;
                v62 = v63;
            }
            *(ptr_u *)&local_88[32] = a1;
            *(ptr_u *)&local_88[8] = v3;
            *(uint32_u *)&local_88[20] = v10;
            *(uint32_u *)&local_88[24] = v8;
            if (v61 == 0) {
                for (;;) {
                continue_140107173:
                    v66 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v66 >> 32) == 64) continue;
                    v67 = v66 >> 48;
                    v68 = *(uint64_u *)&g_14a9b3da8;
                    v69 = v66 == v68;
                    *(uint64_u *)&g_14a9b3da8 = v69 ? (uint32_t)(v66 + 1) | ((v67 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v67 << 1)) << 48)) : v68;
                    if (v69) {
                        v70 = v66 >> 32;
                    } else {
                        v71 = v69 ? v66 : v68;
                        for (;;) {
                            if ((uint16_t)(v71 >> 32) == 64) goto continue_140107173;
                            v72 = v71 >> 48;
                            v73 = *(uint64_u *)&g_14a9b3da8;
                            v74 = v71 == v73;
                            *(uint64_u *)&g_14a9b3da8 = v74 ? (uint32_t)(v71 + 1) | ((v72 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v72 << 1)) << 48)) : v73;
                            if (v71 != v73) {
                                v71 = v74 ? v71 : v73;
                            } else {
                                v70 = v71 >> 32;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v70 <= 63) break;
                }
                v75 = (uint8_t)v70;
                v76 = v75 | 0x100;
                v77 = (uint32_t)v62 | 0x100;
                for (;;) {
                    v78 = v6->f0x58e_16;
                    v79 = (uint16_t)v77 == v78;
                    v6->f0x58e_16 = v79 ? v76 : v78;
                    v77 = v79 ? v77 : (v77 & 0xffffffffffff0000) | v78;
                    if (v79) break;
                    v76 = ((uint32_t)v77 & 0xffffff00) | v75;
                }
                v62 = v70;
            } else {
                for (; v62 == 255; v62 = v6->f0x58e_16) {
                }
            }
            v80 = (uint64_t)v62 * 24;
            v81 = v80 + (uint64_t)g_14a9b3708;
            v82 = (void *)g_14a9b3718 + v80;
            v83 = *(uint32_u *)v81;
            for (;;) {
                if ((v83 & 0x10000ff) == 0) {
                    v84 = *(uint32_u *)v81;
                    v85 = v83 == v84;
                    *(uint32_u *)v81 = v85 ? v83 | 0x1000000 : v84;
                    if (v83 == v84) break;
                    v83 = v85 ? (uint64_t)v83 : (uint64_t)v84;
                } else {
                    v86 = v83;
                    v87 = *(uint32_u *)v81;
                    v88 = v83 == v87;
                    *(uint32_u *)v81 = v88 ? v83 + 0x10000 : v87;
                    if (v83 != v87) {
                        v83 = v88 ? v86 : (uint64_t)v87;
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
                        *(uint64_u *)local_88 = v95;
                        for (; v95 <= 4294967295; v95 = *(uint64_u *)local_88) {
                            if ((uint8_t)sub_140006180(v82, 1, local_88) != 0) goto L_b45;
                        }
                        v96 = *(uint64_u *)v82;
                        v97 = v95 == v96;
                        *(uint64_u *)v82 = v97 ? v95 + -4294967296 : v96;
                        v95 = v97 ? v95 : v96;
                    } while (*(uint64_u *)local_88 != (uint64_t)v95);
                L_b45:
                    v83 = v86;
                }
            }
            a1 = *(ptr_u *)&local_88[32];
            v3 = *(ptr_u *)&local_88[8];
            v8 = *(uint32_u *)&local_88[24];
            v98 = (uint64_t)1 << (v62 & 0x3f);
            v99 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v62 >> 6 << 3);
            v100 = (void *)(v99 + 5016);
            *(uint64_u *)v100 = *(uint64_u *)v100 | v98;
            v101 = (void *)(v99 + 5008);
            *(uint64_u *)v101 = *(uint64_u *)v101 | v98;
        }
        if (v6 == NULL) goto L_b122;
    L_b47:
        v102 = (struct s_140106fd0_34 *)a1->f0x1160_64;
        v103 = a1->f0x118_64;
        sub_14553f3b0(v102->f0x9c_32, a1->f0x11ae_16, &local_60);
        sub_142d78dd0(v6, local_60, v102, v103);
        if ((uint8_t)v8 != 0) {
            *(ptr_u *)&local_88[8] = v3;
            v104 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v105 = v6->f0x58e_16;
            v106 = rol64(0xfffffffffffffffe, v105 & 0x3f);
            v107 = (void *)v104 + ((uint32_t)v105 >> 6 << 3);
            v108 = v107 + 5016;
            *(uint64_u *)v108 = *(uint64_u *)v108 & v106;
            v109 = v107 + 5008;
            *(uint64_u *)v109 = *(uint64_u *)v109 & v106;
            *(ptr_u *)&local_88[24] = (void *)v104 + 5016;
            v110 = (uint8_t)v6->f0x58e_16;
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
            *(ptr_u *)&local_88[32] = a1;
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
                        v122 = (void *)g_14a9b3710 + v111;
                        v123 = *(uint64_u *)v122;
                        *(uint64_u *)local_88 = v123;
                        for (;;) {
                            if (v123 < 0) {
                                if ((uint8_t)sub_1400062d0(v122, v121, local_88) != 0) break;
                                v123 = *(uint64_u *)local_88;
                            } else {
                                v124 = *(uint64_u *)v122;
                                v125 = v123 == v124;
                                *(uint64_u *)v122 = v125 ? v123 + ((uint64_t)v121 << 32) : (uint64_t)v124;
                                v123 = v125 ? v123 : v124;
                                if (*(uint64_u *)local_88 == (uint64_t)v123) break;
                                *(uint64_u *)local_88 = v123;
                            }
                        }
                    }
                }
            } else {
                v126 = (void *)g_14a9b3718 + v111;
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
                            *(uint64_u *)local_88 = v131;
                            for (;;) {
                                if (v131 > -1) {
                                    v132 = *(uint64_u *)v126;
                                    v133 = v131 == v132;
                                    *(uint64_u *)v126 = v133 ? v131 + 4294967296 : v132;
                                    v131 = v133 ? v131 : v132;
                                    if (*(uint64_u *)local_88 == (uint64_t)v131) goto break_b62;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v126, 1, local_88) != 0) goto break_b62;
                                v131 = *(uint64_u *)local_88;
                            }
                        }
                    }
                break_b62:
                    if (!v130) break;
                }
            }
            v134 = v6->f0x58f_8;
            v135 = v6->f0x58e_8;
            v136 = (uint64_t)v134 - 1;
            v137 = ((uint32_t)v134 << 8) | v135;
            v138 = v6->f0x58e_16;
            v139 = (uint16_t)v137 == v138;
            v6->f0x58e_16 = v139 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v136 == 0) | v135) | ((uint32_t)(uint8_t)v136 << 8)) : v138;
            a1 = *(ptr_u *)&local_88[32];
            if (v139) {
                v140 = v136;
            } else {
                v141 = v139 ? (uint64_t)v137 : ((uint64_t)v137 & 0xffffffffffff0000) | v138;
                for (;;) {
                    v142 = (uint8_t)(v141 >> 8) - 1;
                    v143 = v6->f0x58e_16;
                    v144 = (uint16_t)v141 == v143;
                    v6->f0x58e_16 = v144 ? (uint16_t)(((uint8_t)(v141 >> 8) == 1 ? 255 : (uint32_t)v141 & 0xff) | ((uint32_t)v142 << 8)) : v143;
                    if ((uint16_t)v141 != v143) {
                        v141 = v144 ? v141 : (v141 & 0xffffffffffff0000) | v143;
                    } else {
                        v140 = v142;
                        break;
                    }
                }
            }
            v145 = *(uint32_u *)&local_88[20];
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
                v3 = *(ptr_u *)&local_88[8];
            } else {
                v154 = v6->f0x58f_8;
                v155 = v6->f0x58e_8;
                v156 = ((uint32_t)v154 << 8) | v155;
                v157 = v6->f0x58e_16;
                v158 = (uint16_t)v156 == v157;
                v6->f0x58e_16 = v158 ? (uint16_t)(((uint32_t)(uint8_t)(v154 + 1) << 8) | v155) : v157;
                if (v158) {
                    v159 = v154;
                    v160 = v155;
                } else {
                    v161 = v158 ? (uint64_t)v156 : ((uint64_t)v156 & 0xffffffffffff0000) | v157;
                    for (;;) {
                        v162 = v6->f0x58e_16;
                        v163 = (uint16_t)v161 == v162;
                        v6->f0x58e_16 = v163 ? (uint16_t)((uint32_t)v161 + 256) : v162;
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
                    for (; v160 == 255; v160 = v6->f0x58e_16) {
                    }
                } else {
                    for (;;) {
                    continue_140107661:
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
                                if ((uint16_t)(v169 >> 32) == 64) goto continue_140107661;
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
                        v176 = v6->f0x58e_16;
                        v177 = (uint16_t)v175 == v176;
                        v6->f0x58e_16 = v177 ? v174 : v176;
                        v175 = v177 ? v175 : (v175 & 0xffffffffffff0000) | v176;
                        if (v177) break;
                        v174 = ((uint32_t)v175 & 0xffffff00) | v173;
                    }
                    v160 = v168;
                }
                v178 = (uint64_t)v160 * 24;
                v179 = v178 + (uint64_t)g_14a9b3708;
                v180 = (void *)g_14a9b3710 + v178;
                v181 = *(uint32_u *)v179;
                for (;;) {
                    if ((v181 & 0x1ff0000) == 0) {
                        v182 = *(uint32_u *)v179;
                        v183 = v181 == v182;
                        *(uint32_u *)v179 = v183 ? v181 + 1 : v182;
                        if (v181 == v182) break;
                        v181 = v183 ? (uint64_t)v181 : (uint64_t)v182;
                    } else {
                        v184 = v181;
                        v185 = *(uint32_u *)v179;
                        v186 = v181 == v185;
                        *(uint32_u *)v179 = v186 ? v181 + 256 : v185;
                        if (v181 != v185) {
                            v181 = v186 ? v184 : (uint64_t)v185;
                            continue;
                        }
                        v187 = ((uint32_t)*(uint64_u *)v180 >> 7) & 0xffffff;
                        v188 = *(uint64_u *)v180;
                        v189 = v187;
                        while (v189 != 0) {
                            if (v188 < 4294967296) {
                                pause();
                                v188 = *(uint64_u *)v180;
                            } else {
                                v190 = *(uint64_u *)v180;
                                v191 = v188 == v190;
                                *(uint64_u *)v180 = v191 ? v188 + -4294967296 : v190;
                                v192 = v191 ? v188 : v190;
                                if (v188 == v192) goto L_b121;
                                v188 = v192;
                            }
                            v189 = v189 - 1;
                        }
                        v193 = *(uint64_u *)v180;
                        do {
                            *(uint64_u *)local_88 = v193;
                            for (; v193 <= 4294967295; v193 = *(uint64_u *)local_88) {
                                if ((uint8_t)sub_140006180(v180, 1, local_88) != 0) goto L_b121;
                            }
                            v194 = *(uint64_u *)v180;
                            v195 = v193 == v194;
                            *(uint64_u *)v180 = v195 ? v193 + -4294967296 : v194;
                            v193 = v195 ? v193 : v194;
                        } while (*(uint64_u *)local_88 != (uint64_t)v193);
                    L_b121:
                        v181 = v184;
                    }
                }
                a1 = *(ptr_u *)&local_88[32];
                v3 = *(ptr_u *)&local_88[8];
                v196 = *(uint64_u *)&local_88[24] + ((uint64_t)((uint32_t)v160 >> 6) << 3);
                *(uint64_u *)v196 = *(uint64_u *)v196 | ((uint64_t)1 << (v160 & 0x3f));
            }
        }
    }
L_b122:
    v197 = a1->f0x118_32;
    v198 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v197 << 4);
    if (*(uint16_u *)(v198 + 8) != (uint16_t)(v197 >> 16)) {
        sub_1424f2be0(a1, (void *)a1 + 128, v3, 0); return;
    }
    v199 = *(ptr_u *)v198;
    if (v199 == NULL || (v199->f0x154_8 & 1) == 0) {
        sub_1424f2be0(a1, (void *)a1 + 128, v3, 0); return;
    }
    v200 = (struct s_140106fd0_41 *)v199->f0x48_64;
    v201 = *(uint32_u *)(a1->f0x1160_64 + 156);
    v202 = (struct s_140106fd0_42 *)sub_144fe37f0(v201);
    if (v200 == NULL) {
        sub_1424f2be0(a1, (void *)a1 + 128, v3, 0); return;
    }
    if (v200->f0x30_8 != 2) {
        sub_1424f2be0(a1, (void *)a1 + 128, v3, v200); return;
    }
    v203 = v202->f0x30_32;
    if (v203 == 0) {
        sub_1424f2be0(a1, (void *)a1 + 128, v3, v200); return;
    }
    v204 = (void *)v202->f0x38_64;
    v205 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
    v206 = ((v205 >> 16) ^ v205) * 0x85ebca6b;
    v207 = ((v206 >> 13) ^ v206) * 0xc2b2ae35;
    v208 = (v207 >> 16) ^ v207;
    v209 = (uint8_t)v208 & 0x7f;
    v210 = v208 >> 7;
    for (;;) {
        v211 = v210 & (v203 - 1);
        v212 = v204 + (uint64_t)v211 * 144;
        v213 = *(uint128_t *)v212;
        v214 = movemask8x16(v_eq8x16(v213, v_shuffle8x16(v209, v209, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v214 != 0) {
            v215 = (uint16_t)v214;
            do {
                v216 = ctz32(v215);
                if (*(uint32_u *)(v212 + ((uint64_t)v216 << 3) + 16) != v205) goto continue_140107a09;
                if ((v216 | (v211 << 4)) == -1) {
                    sub_1424f2be0(a1, (void *)a1 + 128, v3, v200); return;
                }
                if (!(a1->f0xf8_f32 > 0.0f)) {
                    sub_1424f2be0(a1, (void *)a1 + 128, v3, v200); return;
                }
                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_144db7a10(v201) + 8),   &v217);
                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v200->f0x9c_32) + 8),   &v218);
                if (!(as_f32((uint32_t)v217) > as_f32((uint32_t)v218))) {
                    sub_1424f2be0(a1, (void *)a1 + 128, v3, v200); return;
                }
                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_144db7a10(*(uint32_u *)(a1->f0x1160_64 + 156)) + 8),   &v219);
                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v200->f0x9c_32) + 8),   &v220);
                a1->f0xacc_f32 = f32_min_x86(as_f32((uint32_t)v219) * 0.1f / as_f32((uint32_t)v220), 0.3f);
                sub_1424f2be0(a1, (void *)a1 + 128, v3, v200); return;
            continue_140107a09:
                v221 = (v215 - 1) & v215;
                v215 = v221;
            } while (v215 != 0);
        }
        if (movemask8x16(v_select8x16(v213, v_neg8x16(v213), v213) & v_ne8x16(v213, 0)) != 0) {
            sub_1424f2be0(a1, (void *)a1 + 128, v3, v200); return;
        }
        v210 = v211 + 1;
    }
}
