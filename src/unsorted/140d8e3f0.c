#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d8e3f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140005030.h"
#include "unsorted/140006180.h"
#include "unsorted/14000a6e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14003abe0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14005b270.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140388080.h"
#include "unsorted/140450d10.h"
#include "unsorted/1404c8310.h"
#include "unsorted/1406cd1a0.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/14129d140.h"
#include "unsorted/1412e64c0.h"
#include "unsorted/1413c9d70.h"
#include "unsorted/141bf01f0.h"
#include "unsorted/14283ff70.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e737f0.h"
#include "unsorted/144eb1320.h"
#include "unsorted/144ecebe0.h"
#include "unsorted/144eda820.h"
#include "unsorted/144eea5f0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144ef6380.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f47310.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fe0120.h"
#include "unsorted/145007090.h"
#include "unsorted/14504eed0.h"
#include "unsorted/145088850.h"
#include "unsorted/1451181c0.h"
#include "unsorted/145268610.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_140d8e3f0(struct s_140d8e3f0_0 *a1, struct s_140d8e3f0_1 *a2)
{
    struct s_140d8e3f0_33 *v1;
    uint64_t v2, v6, v12, v14, v23, v26, v28, v34, v35, v36, v38, v39, v40, v47, v49, v50, v55, v67, v70,
        v71, v72, v73, v85, v100, v106, v107, v108, v109, v110, v118, v120, v126, v127, v128, v130, v131,
        v132, v139, v141, v142, v147, v160, v161, v163, v164, v165, v166, v178, v193, v199, v200, v201,
        v202, v203, v209, v211, v216;
    uint32_t v3, v8, v11, v15, v17, v22, v29, v42, v43, v44, v52, v53, v56, v58, v60, v74, v75, v76, v78,
        v79, v86, v94, v95, v96, v102, v112, v113, v121, v134, v135, v136, v144, v145, v148, v150, v152,
        v167, v168, v169, v171, v172, v179, v187, v188, v189, v195, v205, v206, v218, v220, v222;
    struct s_140d8e3f0_35 *v4;
    uint16_t v5, v25, v27, v30, v33, v45, v48, v97, v103, v105, v117, v119, v122, v125, v137, v140, v190,
        v196, v198;
    struct s_140d8e3f0_36 *v7;
    struct s_140d8e3f0_37 *v9;
    struct s_140d8e3f0_34 *v10;
    uint8_t v13, v16, v19, v21, v32, v68, v69, v92, v93, v99, v101, v114, v116, v124, v162, v185, v186,
        v192, v194, v210;
    struct s_140d8e3f0_39 *v18, *v159;
    struct s_140d8e3f0_40 *v20;
    int64_t v24, v59, v61, v63, v64, v65, v81, v82, v89, v90, v151, v153, v155, v156, v157, v174, v175,
        v182, v183;
    bool v31, v37, v41, v46, v54, v57, v62, v66, v77, v83, v87, v88, v91, v98, v104, v111, v123, v129,
        v133, v138, v146, v149, v154, v158, v170, v176, v180, v181, v184, v191, v197, v204;
    void *v51, *v80, *v84, *v143, *v173, *v177;
    struct s_140d8e3f0_42 *v115;
    struct s_144f02e30_0 *v207;
    struct s_140d8e3f0_43 *v208;
    struct s_140d8e3f0_44 *v212;
    struct s_140d8e3f0_45 *v213;
    struct s_140d8e3f0_46 *v214;
    struct s_140d8e3f0_47 *v215;
    struct s_144fe0120_1 *v217;
    struct s_140d8e3f0_48 *v219;
    struct s_140d8e3f0_49 *v221;
    uint8_t local_99;
    uint8_t local_98[64];
    uint128_t local_58;

    a1->f0x20_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x28_32 = 0xffff;
    if (a2 == NULL) {
        return (uint64_t)a1;
    }
    local_58 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_58, local_98);
    *(uint128_t *)a1 = *(uint128_t *)local_98;
    v1 = (struct s_140d8e3f0_33 *)sub_144eda820(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        a1->f0x10_64 = v1->f0x338_64;
        if ((v1->f0x14_8 & 2) != 0) {
            a1->f0x20_64 = 8192;
            v2 = 8192;
        } else {
            v2 = 0;
        }
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_140d8e3f0_35 *)sub_144dd7540(v3);
    if (v4 != NULL) {
        v5 = v4->f0x10_32;
        if (((uint8_t)v5 & 0x20) != 0) {
            if (v4->f0x898_64 != 0) {
                v6 = 8;
                goto L_b24;
            }
        }
        if ((v5 >> 11) & 1 && v4->f0x8e8_64 != 0) {
            v6 = 16;
            goto L_b24;
        }
    }
    v7 = (struct s_140d8e3f0_36 *)sub_145007090(v3);
    if (v7 == NULL || v7->f0x66d_8 != 1) {
        v8 = v3;
    } else {
        v2 = v2 | 0x80000;
        a1->f0x20_64 = v2;
        v8 = a2->f0x9c_32;
    }
    v9 = (struct s_140d8e3f0_37 *)sub_144e63d10(v8);
    if (v9 != NULL) {
        if ((v9->f0x234_8 & 0x40) != 0) {
            v6 = 1024;
            goto L_b24;
        }
    }
    v10 = (struct s_140d8e3f0_34 *)sub_144d9f7c0(v8);
    if (v10 != NULL) {
        v11 = v10->f0x14_32;
        v12 = sub_144f14c70(v11, 1);
        v13 = (uint8_t)sub_144f14c70(v11, 2);
        if (((uint8_t)v12 | v13) == 1) {
            v14 = (uint8_t)v12 == 0 ? v2 : v2 | 0x100;
            a1->f0x20_64 = v13 == 0 ? v14 : v14 | 0x4000;
        }
        if ((uint8_t)sub_144eea730(v10, 1, 0) != 0) {
            v6 = 0x40000;
        } else if ((uint8_t)sub_144e637a0(v10, 1) != 0) {
            v6 = 32;
        } else if ((uint8_t)sub_144e637b0(v10, 1) != 0) {
            v6 = 0x4000000;
        } else if ((uint8_t)sub_144e63790(v10, 1) != 0) {
            v6 = 64;
        } else if ((uint8_t)sub_144eea720(v10, 1, 0) != 0) {
            v6 = 128;
        } else {
            if ((uint8_t)sub_140b8eed0(v10, 0) != 0) goto L_b25;
            v6 = 0x40000;
        }
    L_b24:
        a1->f0x20_64 = a1->f0x20_64 | v6;
    }
L_b25:
    if (as_f32((uint32_t)sub_1404c8310(a2)) > 0.0f) {
        a1->f0x21_8 = a1->f0x21_8 | 0x10;
    }
    if ((uint8_t)sub_144eb1320(a2->f0x9c_32) != 0) {
        a1->f0x23_8 = a1->f0x23_8 | 2;
    }
    if (as_f32((uint32_t)sub_1403888c0(a2)) > 0.0f) {
        a1->f0x23_8 = a1->f0x23_8 | 8;
    }
    v15 = a2->f0x9c_32;
    v16 = (uint8_t)sub_144e238f0(v15);
    local_99 = v16;
    if (v16 == 0) {
        *(uint32_u *)&local_98[36] = 0;
    } else {
        *(uint32_u *)&local_98[36] = (uint32_t)sub_144da28f0(v15);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v17 = v15;
    } else {
        sub_1455db994();
        v17 = a2->f0x9c_32;
    }
    v18 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v19 = v18->f0x138b_8;
    v20 = (struct s_140d8e3f0_40 *)sub_144da6540(v17);
    *(ptr_u *)&local_98[40] = a2;
    v21 = (v20 != NULL) & v19;
    v22 = (v2 & 0xffffffffffffff00) | v21;
    if (v21 != 1) {
        v23 = __clobbered_r9;
        v24 = __clobbered_r8;
    } else {
        v25 = v20->f0x33ba_16;
        v26 = (uint64_t)v25 & 0xff;
        if (v26 == 255) {
            v24 = __clobbered_r8;
        } else {
            v24 = (uint32_t)v26 >> 6;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v24 << 3) + 5016) >> ((uint64_t)v25 & 0x3f)) & 1) {
                v22 = 0;
                v23 = __clobbered_r9;
                goto L_b74;
            }
        }
        v27 = ((uint32_t)v25 & 0xffffff00) + v26 + 256;
        v28 = v25;
        v29 = v25;
        for (;;) {
            v30 = v20->f0x33ba_16;
            v31 = (uint16_t)v28 == v30;
            v20->f0x33ba_16 = v31 ? v27 : v30;
            v28 = v31 ? v28 : (v28 & 0xffffffffffff0000) | v30;
            if (v31) break;
            v27 = (uint32_t)v28 + 256;
            v29 = v28;
        }
        *(ptr_u *)&local_98[24] = a1;
        *(ptr_u *)&local_98[48] = v18;
        *(uint32_u *)&local_98[60] = v22;
        if ((uint16_t)v29 > 255) {
            if ((uint8_t)v29 != 255) {
                v32 = v29;
                v23 = __clobbered_r9;
            } else {
                do {
                    v33 = v20->f0x33ba_16;
                } while ((uint8_t)v33 == 255);
                v32 = v33;
                v23 = __clobbered_r9;
            }
        } else {
            for (;;) {
            continue_140d8e74b:
                v34 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v34 >> 32) == 64) continue;
                v35 = v34 >> 48;
                v36 = *(uint64_u *)&g_14a9b3da8;
                v37 = v34 == v36;
                *(uint64_u *)&g_14a9b3da8 = v37 ? (uint32_t)(v34 + 1) | ((v35 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v35 << 1)) << 48)) : v36;
                if (v37) {
                    v32 = v34 >> 32;
                } else {
                    v38 = v37 ? v34 : v36;
                    for (;;) {
                        if ((uint16_t)(v38 >> 32) == 64) goto continue_140d8e74b;
                        v39 = v38 >> 48;
                        v40 = *(uint64_u *)&g_14a9b3da8;
                        v41 = v38 == v40;
                        *(uint64_u *)&g_14a9b3da8 = v41 ? (uint32_t)(v38 + 1) | ((v39 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v39 << 1)) << 48)) : v40;
                        if (v38 != v40) {
                            v38 = v41 ? v38 : v40;
                        } else {
                            v32 = v38 >> 32;
                            break;
                        }
                    }
                }
                if (v32 <= 63) break;
            }
            v42 = v32;
            v43 = v29 | 0x100;
            v44 = v42 | 0x100;
            v45 = v20->f0x33ba_16;
            v46 = (uint16_t)v43 == v45;
            v20->f0x33ba_16 = v46 ? (uint16_t)v44 : v45;
            v47 = v46 ? (uint64_t)v43 : ((uint64_t)v43 & 0xffffffffffff0000) | v45;
            while (!v46) {
                v48 = v20->f0x33ba_16;
                v46 = (uint16_t)v47 == v48;
                v20->f0x33ba_16 = v46 ? (uint16_t)(((uint32_t)v47 & 0xffffff00) | v42) : v48;
                v47 = v46 ? v47 : (v47 & 0xffffffffffff0000) | v48;
            }
            v23 = v44;
            v24 = v32;
        }
        v49 = (uint64_t)v32 * 24;
        v50 = v49 + (uint64_t)g_14a9b3708;
        v51 = (void *)g_14a9b3710 + v49;
        v52 = *(uint32_u *)v50;
        for (;;) {
        continue_b56:
            if ((v52 & 0x1ff0000) == 0) {
                v53 = *(uint32_u *)v50;
                v54 = v52 == v53;
                *(uint32_u *)v50 = v54 ? v52 + 1 : v53;
                if (v52 == v53) break;
                v52 = v54 ? (uint64_t)v52 : (uint64_t)v53;
            } else {
                v55 = v52;
                v56 = *(uint32_u *)v50;
                v57 = v52 == v56;
                *(uint32_u *)v50 = v57 ? v52 + 256 : v56;
                if (v52 != v56) {
                    v52 = v57 ? v55 : (uint64_t)v56;
                    continue;
                }
                v58 = ((uint32_t)*(uint64_u *)v51 >> 7) & 0xffffff;
                v59 = *(uint64_u *)v51;
                v60 = v58;
                while (v60 != 0) {
                    if (v59 < 4294967296) {
                        pause();
                        v59 = *(uint64_u *)v51;
                    } else {
                        v24 = v59 + -4294967296;
                        v61 = *(uint64_u *)v51;
                        v62 = v59 == v61;
                        *(uint64_u *)v51 = v62 ? v24 : v61;
                        v63 = v62 ? v59 : v61;
                        if (v59 == v63) {
                            v52 = v55;
                            goto continue_b56;
                        }
                        v59 = v63;
                    }
                    v60 = v60 - 1;
                }
                v64 = *(uint64_u *)v51;
                do {
                    *(uint64_u *)local_98 = v64;
                    for (; v64 <= 4294967295; v64 = *(uint64_u *)local_98, v23 = __clobbered_r9, v24 = __clobbered_r8) {
                        if ((uint8_t)sub_140006180(v51, 1, local_98) != 0) {
                            v23 = __clobbered_r9;
                            v24 = __clobbered_r8;
                            v52 = v55;
                            goto continue_b56;
                        }
                    }
                    v65 = *(uint64_u *)v51;
                    v66 = v64 == v65;
                    *(uint64_u *)v51 = v66 ? v64 + -4294967296 : v65;
                    v64 = v66 ? v64 : v65;
                } while (*(uint64_u *)local_98 != (uint64_t)v64);
                v52 = v55;
            }
        }
        a1 = *(ptr_u *)&local_98[24];
        a2 = *(ptr_u *)&local_98[40];
        v18 = *(ptr_u *)&local_98[48];
        v22 = *(uint32_u *)&local_98[60];
        v67 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v32 >> 6) << 3) + 5016;
        *(uint64_u *)v67 = *(uint64_u *)v67 | ((uint64_t)1 << (v32 & 0x3f));
    }
    if (v20 != NULL) {
    L_b74:
        v68 = v20->f0x230_8;
        if ((uint8_t)sub_14283ff70(v68, 1) != 0) {
            a1->f0x23_8 = a1->f0x23_8 | 0x40;
        }
        if ((uint8_t)sub_14283ff70(v68, 2) != 0) {
            a1->f0x23_8 = a1->f0x23_8 | 0x10;
        }
        if ((uint8_t)sub_14283ff70(v68, 4) != 0) {
            a1->f0x23_8 = a1->f0x23_8 | 0x20;
        }
        if ((uint8_t)v22 != 0) {
            *(ptr_u *)&local_98[48] = v18;
            v69 = v20->f0x33ba_16;
            v70 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v69 >> 6) << 3) + 5016;
            *(uint64_u *)v70 = *(uint64_u *)v70 & rol64(0xfffffffffffffffe, v69 & 0x3f);
            v71 = (uint8_t)v20->f0x33ba_16;
            v72 = v71 * 24;
            v73 = v72 + (uint64_t)g_14a9b3708;
            v74 = *(uint32_u *)v73 - 1;
            *(uint32_u *)v73 = v74;
            if ((uint8_t)v74 == 0) {
                if ((v74 & 0xff0000) == 0) {
                    if ((v74 & 0xff00) != 0) {
                        v75 = *(uint32_u *)v73;
                        for (;;) {
                            v76 = *(uint32_u *)v73;
                            v77 = v75 == v76;
                            *(uint32_u *)v73 = v77 ? v75 & 0xffff00ff : v76;
                            v78 = v77 ? (uint64_t)v75 : (uint64_t)v76;
                            if (v75 != v76) {
                                v75 = v78;
                            } else {
                                break;
                            }
                        }
                        v79 = (v78 >> 8) & 0xff;
                        if (v79 != 0) {
                            v80 = (void *)g_14a9b3710 + v72;
                            v81 = *(uint64_u *)v80;
                            *(uint64_u *)local_98 = v81;
                            for (;;) {
                                if (v81 < 0) {
                                    if ((uint8_t)sub_1400062d0(v80, v79, local_98) != 0) {
                                        v23 = __clobbered_r9;
                                        break;
                                    }
                                    v81 = *(uint64_u *)local_98;
                                    v23 = __clobbered_r9;
                                } else {
                                    v82 = *(uint64_u *)v80;
                                    v83 = v81 == v82;
                                    *(uint64_u *)v80 = v83 ? v81 + ((uint64_t)v79 << 32) : (uint64_t)v82;
                                    v81 = v83 ? v81 : v82;
                                    if (*(uint64_u *)local_98 == (uint64_t)v81) break;
                                    *(uint64_u *)local_98 = v81;
                                }
                            }
                        }
                    }
                } else {
                    v84 = (void *)g_14a9b3718 + v72;
                    v85 = v74;
                    for (;;) {
                        if (((uint32_t)v85 & 0xff0000) == 0) break;
                        v86 = *(uint32_u *)v73;
                        v87 = (uint32_t)v85 == v86;
                        *(uint32_u *)v73 = v87 ? (uint32_t)(v85 - 0x10000) : v86;
                        v88 = (uint32_t)v85 != v86;
                        if (v88) {
                            v85 = v87 ? (uint64_t)(uint32_t)v85 : (uint64_t)v86;
                        } else {
                            v89 = *(uint64_u *)v84;
                            for (;;) {
                                *(uint64_u *)local_98 = v89;
                                for (;;) {
                                    if (v89 > -1) {
                                        v90 = *(uint64_u *)v84;
                                        v91 = v89 == v90;
                                        *(uint64_u *)v84 = v91 ? v89 + 4294967296 : v90;
                                        v89 = v91 ? v89 : v90;
                                        if (*(uint64_u *)local_98 == (uint64_t)v89) goto break_b123;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v84, 1, local_98) != 0) {
                                        v23 = __clobbered_r9;
                                        goto break_b123;
                                    }
                                    v89 = *(uint64_u *)local_98;
                                    v23 = __clobbered_r9;
                                }
                            }
                        }
                    break_b123:
                        if (!v88) break;
                    }
                }
            }
            v92 = v20->f0x33bb_8;
            v93 = v20->f0x33ba_8;
            v94 = (uint64_t)v92 - 1;
            v95 = ((uint32_t)v92 << 8) | v93;
            v96 = (uint8_t)(-(int32_t)((uint8_t)v94 == 0) | v93) | ((uint32_t)(uint8_t)v94 << 8);
            v97 = v20->f0x33ba_16;
            v98 = (uint16_t)v95 == v97;
            v20->f0x33ba_16 = v98 ? (uint16_t)v96 : v97;
            if (v98) {
                v99 = v94;
                v24 = v96;
            } else {
                v100 = v98 ? (uint64_t)v95 : ((uint64_t)v95 & 0xffffffffffff0000) | v97;
                for (;;) {
                    v101 = (uint8_t)(v100 >> 8) - 1;
                    v102 = ((uint8_t)(v100 >> 8) == 1 ? 255 : (uint32_t)v100 & 0xff) | ((uint32_t)v101 << 8);
                    v103 = v20->f0x33ba_16;
                    v104 = (uint16_t)v100 == v103;
                    v20->f0x33ba_16 = v104 ? (uint16_t)v102 : v103;
                    if ((uint16_t)v100 != v103) {
                        v100 = v104 ? v100 : (v100 & 0xffffffffffff0000) | v103;
                    } else {
                        v99 = v101;
                        v23 = v101;
                        v24 = v102;
                        break;
                    }
                }
            }
            a2 = *(ptr_u *)&local_98[40];
            v18 = *(ptr_u *)&local_98[48];
            if (v99 == 0) {
                v105 = *(uint16_u *)&g_14a9b3dac;
                v23 = *(uint16_u *)&g_14a9b3dae;
                v106 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v107 = v105;
                    *(uint16_u *)(g_14a9b3d20 + (v71 << 1)) = v105;
                    v108 = (uint32_t)v106;
                    v109 = (v107 << 32) | ((uint64_t)(uint16_t)v23 << 48) | v108;
                    v110 = *(uint64_u *)&g_14a9b3da8;
                    v111 = v109 == v110;
                    *(uint64_u *)&g_14a9b3da8 = v111 ? (v107 << 48) | (v71 << 32) | v108 : v110;
                    v106 = v111 ? v109 : v110;
                    v23 = v106 >> 48;
                    v105 = v106 >> 32;
                } while (v109 != v110);
                v24 = (uint64_t)g_14a9b3d20;
            }
        }
    }
    v112 = a2->f0x9c_32;
    if ((uint8_t)sub_144ecebe0(v112) == 0) {
        if (local_99 != 0) goto L_b176;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v113 = v112;
        } else {
            sub_1455db994();
            v113 = a2->f0x9c_32;
            v24 = __clobbered_r8;
            v23 = __clobbered_r9;
        }
        v114 = v18->f0x138b_8;
        v115 = (struct s_140d8e3f0_42 *)sub_144fa1860(v113);
        if (v115 == NULL || v114 == 0) {
            v116 = 0;
        } else {
            v117 = v115->f0x20_16;
            v118 = (uint64_t)v117 & 0xff;
            if (v118 != 255) {
                v24 = (uint32_t)v118 >> 6;
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v24 << 3) + 5016) >> ((uint64_t)v117 & 0x3f)) & 1) {
                    v116 = 0;
                    goto L_b145;
                }
            }
            v119 = ((uint32_t)v117 & 0xffffff00) + v118 + 256;
            v120 = v117;
            v121 = v117;
            for (;;) {
                v122 = v115->f0x20_16;
                v123 = (uint16_t)v120 == v122;
                v115->f0x20_16 = v123 ? v119 : v122;
                v120 = v123 ? v120 : (v120 & 0xffffffffffff0000) | v122;
                if (v123) break;
                v119 = (uint32_t)v120 + 256;
                v121 = v120;
            }
            *(ptr_u *)&local_98[24] = a1;
            if ((uint16_t)v121 > 255) {
                if ((uint8_t)v121 != 255) {
                    v124 = v121;
                } else {
                    do {
                        v125 = v115->f0x20_16;
                    } while ((uint8_t)v125 == 255);
                    v124 = v125;
                }
            } else {
                for (;;) {
                continue_140d8ebaf:
                    v126 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v126 >> 32) == 64) continue;
                    v127 = v126 >> 48;
                    v128 = *(uint64_u *)&g_14a9b3da8;
                    v129 = v126 == v128;
                    *(uint64_u *)&g_14a9b3da8 = v129 ? (uint32_t)(v126 + 1) | ((v127 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v127 << 1)) << 48)) : v128;
                    if (v129) {
                        v124 = v126 >> 32;
                    } else {
                        v130 = v129 ? v126 : v128;
                        for (;;) {
                            if ((uint16_t)(v130 >> 32) == 64) goto continue_140d8ebaf;
                            v131 = v130 >> 48;
                            v132 = *(uint64_u *)&g_14a9b3da8;
                            v133 = v130 == v132;
                            *(uint64_u *)&g_14a9b3da8 = v133 ? (uint32_t)(v130 + 1) | ((v131 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v131 << 1)) << 48)) : v132;
                            if (v130 != v132) {
                                v130 = v133 ? v130 : v132;
                            } else {
                                v124 = v130 >> 32;
                                break;
                            }
                        }
                    }
                    if (v124 <= 63) break;
                }
                v134 = v124;
                v135 = v121 | 0x100;
                v136 = v134 | 0x100;
                v137 = v115->f0x20_16;
                v138 = (uint16_t)v135 == v137;
                v115->f0x20_16 = v138 ? (uint16_t)v136 : v137;
                v139 = v138 ? (uint64_t)v135 : ((uint64_t)v135 & 0xffffffffffff0000) | v137;
                while (!v138) {
                    v140 = v115->f0x20_16;
                    v138 = (uint16_t)v139 == v140;
                    v115->f0x20_16 = v138 ? (uint16_t)(((uint32_t)v139 & 0xffffff00) | v134) : v140;
                    v139 = v138 ? v139 : (v139 & 0xffffffffffff0000) | v140;
                }
                v24 = v124;
                v23 = v136;
            }
            v141 = (uint64_t)v124 * 24;
            v142 = v141 + (uint64_t)g_14a9b3708;
            v143 = (void *)g_14a9b3710 + v141;
            v144 = *(uint32_u *)v142;
            for (;;) {
            continue_b128:
                if ((v144 & 0x1ff0000) == 0) {
                    v145 = *(uint32_u *)v142;
                    v146 = v144 == v145;
                    *(uint32_u *)v142 = v146 ? v144 + 1 : v145;
                    if (v144 == v145) break;
                    v144 = v146 ? (uint64_t)v144 : (uint64_t)v145;
                } else {
                    v147 = v144;
                    v148 = *(uint32_u *)v142;
                    v149 = v144 == v148;
                    *(uint32_u *)v142 = v149 ? v144 + 256 : v148;
                    if (v144 != v148) {
                        v144 = v149 ? v147 : (uint64_t)v148;
                        continue;
                    }
                    v150 = ((uint32_t)*(uint64_u *)v143 >> 7) & 0xffffff;
                    v151 = *(uint64_u *)v143;
                    v152 = v150;
                    while (v152 != 0) {
                        if (v151 < 4294967296) {
                            pause();
                            v151 = *(uint64_u *)v143;
                        } else {
                            v24 = v151 + -4294967296;
                            v153 = *(uint64_u *)v143;
                            v154 = v151 == v153;
                            *(uint64_u *)v143 = v154 ? v24 : v153;
                            v155 = v154 ? v151 : v153;
                            if (v151 == v155) {
                                v144 = v147;
                                goto continue_b128;
                            }
                            v151 = v155;
                        }
                        v152 = v152 - 1;
                    }
                    v156 = *(uint64_u *)v143;
                    do {
                        *(uint64_u *)local_98 = v156;
                        for (; v156 <= 4294967295; v156 = *(uint64_u *)local_98, v24 = __clobbered_r8, v23 = __clobbered_r9) {
                            if ((uint8_t)sub_140006180(v143, 1, local_98) != 0) {
                                v24 = __clobbered_r8;
                                v23 = __clobbered_r9;
                                v144 = v147;
                                goto continue_b128;
                            }
                        }
                        v157 = *(uint64_u *)v143;
                        v158 = v156 == v157;
                        *(uint64_u *)v143 = v158 ? v156 + -4294967296 : v157;
                        v156 = v158 ? v156 : v157;
                    } while (*(uint64_u *)local_98 != (uint64_t)v156);
                    v144 = v147;
                }
            }
            a1 = *(ptr_u *)&local_98[24];
            a2 = *(ptr_u *)&local_98[40];
            v159 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v160 = (uint64_t)v159 + ((uint64_t)((uint32_t)v124 >> 6) << 3) + 5016;
            *(uint64_u *)v160 = *(uint64_u *)v160 | ((uint64_t)1 << (v124 & 0x3f));
            v116 = 1;
        }
    L_b145:
        v161 = ((uint32_t)v115->f0xe50_64 & 2) | (uint64_t)((uint32_t)v115->f0xe40_64 & 0x8000);
        if (v116 != 0) {
            *(ptr_u *)&local_98[24] = a1;
            v162 = v115->f0x20_16;
            v163 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v162 >> 6) << 3) + 5016;
            *(uint64_u *)v163 = *(uint64_u *)v163 & rol64(0xfffffffffffffffe, v162 & 0x3f);
            v164 = (uint8_t)v115->f0x20_16;
            v165 = v164 * 24;
            v166 = v165 + (uint64_t)g_14a9b3708;
            v167 = *(uint32_u *)v166 - 1;
            *(uint32_u *)v166 = v167;
            if ((uint8_t)v167 == 0) {
                if ((v167 & 0xff0000) == 0) {
                    if ((v167 & 0xff00) != 0) {
                        v168 = *(uint32_u *)v166;
                        for (;;) {
                            v169 = *(uint32_u *)v166;
                            v170 = v168 == v169;
                            *(uint32_u *)v166 = v170 ? v168 & 0xffff00ff : v169;
                            v171 = v170 ? (uint64_t)v168 : (uint64_t)v169;
                            if (v168 != v169) {
                                v168 = v171;
                            } else {
                                break;
                            }
                        }
                        v172 = (v171 >> 8) & 0xff;
                        if (v172 != 0) {
                            v173 = (void *)g_14a9b3710 + v165;
                            v174 = *(uint64_u *)v173;
                            *(uint64_u *)local_98 = v174;
                            for (;;) {
                                if (v174 < 0) {
                                    if ((uint8_t)sub_1400062d0(v173, v172, local_98) != 0) {
                                        v23 = __clobbered_r9;
                                        break;
                                    }
                                    v174 = *(uint64_u *)local_98;
                                    v23 = __clobbered_r9;
                                } else {
                                    v175 = *(uint64_u *)v173;
                                    v176 = v174 == v175;
                                    *(uint64_u *)v173 = v176 ? v174 + ((uint64_t)v172 << 32) : (uint64_t)v175;
                                    v174 = v176 ? v174 : v175;
                                    if (*(uint64_u *)local_98 == (uint64_t)v174) break;
                                    *(uint64_u *)local_98 = v174;
                                }
                            }
                        }
                    }
                } else {
                    v177 = (void *)g_14a9b3718 + v165;
                    v178 = v167;
                    for (;;) {
                        if (((uint32_t)v178 & 0xff0000) == 0) break;
                        v179 = *(uint32_u *)v166;
                        v180 = (uint32_t)v178 == v179;
                        *(uint32_u *)v166 = v180 ? (uint32_t)(v178 - 0x10000) : v179;
                        v181 = (uint32_t)v178 != v179;
                        if (v181) {
                            v178 = v180 ? (uint64_t)(uint32_t)v178 : (uint64_t)v179;
                        } else {
                            v182 = *(uint64_u *)v177;
                            for (;;) {
                                *(uint64_u *)local_98 = v182;
                                for (;;) {
                                    if (v182 > -1) {
                                        v183 = *(uint64_u *)v177;
                                        v184 = v182 == v183;
                                        *(uint64_u *)v177 = v184 ? v182 + 4294967296 : v183;
                                        v182 = v184 ? v182 : v183;
                                        if (*(uint64_u *)local_98 == (uint64_t)v182) goto break_b201;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v177, 1, local_98) != 0) {
                                        v23 = __clobbered_r9;
                                        goto break_b201;
                                    }
                                    v182 = *(uint64_u *)local_98;
                                    v23 = __clobbered_r9;
                                }
                            }
                        }
                    break_b201:
                        if (!v181) break;
                    }
                }
            }
            v185 = v115->f0x21_8;
            v186 = v115->f0x20_8;
            v187 = (uint64_t)v185 - 1;
            v188 = ((uint32_t)v185 << 8) | v186;
            v189 = (uint8_t)(-(int32_t)((uint8_t)v187 == 0) | v186) | ((uint32_t)(uint8_t)v187 << 8);
            v190 = v115->f0x20_16;
            v191 = (uint16_t)v188 == v190;
            v115->f0x20_16 = v191 ? (uint16_t)v189 : v190;
            if (v191) {
                v192 = v187;
                v24 = v189;
            } else {
                v193 = v191 ? (uint64_t)v188 : ((uint64_t)v188 & 0xffffffffffff0000) | v190;
                for (;;) {
                    v194 = (uint8_t)(v193 >> 8) - 1;
                    v195 = ((uint8_t)(v193 >> 8) == 1 ? 255 : (uint32_t)v193 & 0xff) | ((uint32_t)v194 << 8);
                    v196 = v115->f0x20_16;
                    v197 = (uint16_t)v193 == v196;
                    v115->f0x20_16 = v197 ? (uint16_t)v195 : v196;
                    if ((uint16_t)v193 != v196) {
                        v193 = v197 ? v193 : (v193 & 0xffffffffffff0000) | v196;
                    } else {
                        v192 = v194;
                        v24 = v195;
                        v23 = v194;
                        break;
                    }
                }
            }
            a1 = *(ptr_u *)&local_98[24];
            a2 = *(ptr_u *)&local_98[40];
            if (v192 == 0) {
                v198 = *(uint16_u *)&g_14a9b3dac;
                v23 = *(uint16_u *)&g_14a9b3dae;
                v199 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v200 = v198;
                    *(uint16_u *)(g_14a9b3d20 + (v164 << 1)) = v198;
                    v201 = (uint32_t)v199;
                    v202 = (v200 << 32) | ((uint64_t)(uint16_t)v23 << 48) | v201;
                    v203 = *(uint64_u *)&g_14a9b3da8;
                    v204 = v202 == v203;
                    *(uint64_u *)&g_14a9b3da8 = v204 ? (v200 << 48) | (v164 << 32) | v201 : v203;
                    v199 = v204 ? v202 : v203;
                    v23 = v199 >> 48;
                    v198 = v199 >> 32;
                } while (v202 != v203);
                v24 = (uint64_t)g_14a9b3d20;
            }
        }
        if (v161 != 0) {
            a1->f0x21_8 = a1->f0x21_8 | 2;
        }
        v205 = a2->f0x9c_32;
        if ((uint8_t)sub_144e72540(v205) == 0) {
            v206 = v205;
        } else {
            a1->f0x21_8 = a1->f0x21_8 | 0x80;
            v206 = a2->f0x9c_32;
        }
        if ((uint8_t)sub_144f47310(v206, 1) != 0) {
            a1->f0x21_8 = a1->f0x21_8 | 8;
            v206 = a2->f0x9c_32;
        }
        v207 = (struct s_144f02e30_0 *)sub_144f02de0(v206);
        if (v207 != NULL) {
            v208 = (struct s_140d8e3f0_43 *)sub_144f02e30(v207, 0);
            if (v208 != NULL) {
                a1->f0x28_16 = v208->f0x12e0_8;
                a1->f0x2a_16 = (uint16_t)sub_1412e64c0(v208);
                v24 = __clobbered_r8;
            }
        }
        if (local_99 != 0) {
            v209 = a1->f0x20_64;
            v210 = *(uint8_t *)&local_98[36];
            a1->f0x20_64 = v209 | 1;
            if (v210 == 0) goto L_b176;
            a1->f0x20_64 = v209 | 3;
            v211 = sub_145268610();
            if ((uint32_t)v211 <= 3) {
                v212 = (struct s_140d8e3f0_44 *)sub_1451181c0((uint32_t)v211, __noarg, v24);
                if ((uint8_t)sub_1450903f0(v212->f0x280_32) != 0) {
                    v213 = (struct s_140d8e3f0_45 *)sub_141bf1100(v212);
                    a1->f0x18_32 = v213->f0x0_32;
                    a1->f0x1c_32 = v213->f0x4_32;
                }
            }
            v214 = (struct s_140d8e3f0_46 *)sub_14504fd40(a2);
            if (v214 == NULL) goto L_b176;
            v215 = (struct s_140d8e3f0_47 *)sub_144e737f0(v214->f0x70_64, v214->f0x78_64, 2);
            if (v215 == NULL) goto L_b176;
            if ((v215->f0xa9_8 & 2) != 0) {
                v216 = 0x100000;
            } else {
                if ((uint8_t)sub_14129d140(v215) != 0) goto L_b176;
                v216 = 0x200000;
            }
            a1->f0x20_64 = a1->f0x20_64 | v216;
            goto L_b176;
        }
        v217 = *(ptr_u *)&g_14ab56e38;
        if (v217 != NULL) {
            if ((uint8_t)sub_144fe0120(a2, v217, 1, (v23 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                a1->f0x20_8 = a1->f0x20_8 | 4;
            }
        }
    }
    sub_1413ca1f0(local_98, a2->f0x20_64);
    a1->f0x18_32 = *(uint32_u *)local_98;
L_b176:
    if ((uint8_t)sub_1400825f0(a2) != 0) {
        a1->f0x23_8 = a1->f0x23_8 | 1;
    }
    v218 = a2->f0x9c_32;
    v219 = (struct s_140d8e3f0_48 *)sub_144ef6380(v218);
    if (v219 == NULL || (v219->f0x19_8 & 2) == 0) {
        v220 = v218;
    } else {
        a1->f0x22_8 = a1->f0x22_8 | 0x80;
        v220 = a2->f0x9c_32;
    }
    v221 = (struct s_140d8e3f0_49 *)sub_144ef6280(v220);
    if (v221 == NULL) {
        return (uint64_t)a1;
    }
    v222 = v221->f0x48_32;
    if ((v222 >> 25) & 1 || (v221->f0xd7_8 & 2) != 0) {
        a1->f0x22_8 = a1->f0x22_8 | 2;
    }
    if ((v222 >> 24) & 1 || (v221->f0xd7_8 & 1) != 0) {
        a1->f0x22_8 = a1->f0x22_8 | 1;
    }
    return (uint64_t)a1;
}
