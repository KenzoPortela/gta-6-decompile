#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140860bd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140069300.h"
#include "unsorted/140096e60.h"
#include "unsorted/142094510.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e68150.h"
#include "unsorted/144e98ba0.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144fe4920.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1454943e0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_140860bd0(struct s_140860bd0_0 *a1)
{
    uint64_t rbp;
    uint64_t v1, v2, v11, v12, v16, v21, v23, v29, v30, v31, v33, v34, v35, v41, v43, v48, v60, v71, v73,
        v74, v75, v76, v87, v94, v101, v106, v107, v108, v109, v110, v112, v117, v119, v125, v126, v127,
        v129, v130, v131, v137, v139, v144, v156, v161, v162, v163, v164, v176, v189, v193, v195, v196,
        v197, v198, v199, v201, v206, v209, v215, v216, v217, v219, v220, v221, v227, v229, v230, v231,
        v236, v249, v253, v255, v256, v257, v258, v270, v283, v287, v289, v290, v291, v292, v293, v296,
        v299;
    uint32_t v3, v24, v37, v38, v45, v46, v49, v51, v53, v77, v78, v79, v81, v82, v88, v97, v98, v120,
        v133, v134, v141, v142, v145, v147, v149, v165, v166, v167, v169, v170, v177, v185, v186, v210,
        v223, v224, v233, v234, v237, v239, v241, v248, v250, v259, v260, v261, v263, v264, v271, v279,
        v280;
    struct s_140860bd0_33 *v4;
    struct s_140860bd0_34 *v5;
    uint128_t v6, v7, v8, v61, v62, v63, v64, v66, v67, v68, v158, v159;
    float v9, v10, v65, v69, v70;
    uint8_t v13, v17, v19, v27, v72, v95, v96, v102, v113, v115, v123, v160, v183, v184, v190, v202, v204,
        v213, v254, v277, v278, v284, v295, v297, v298;
    struct s_140860bd0_35 *v14;
    struct s_140860bd0_36 *v15;
    struct s_140860bd0_39 *v18;
    uint16_t v20, v22, v25, v28, v39, v42, v99, v103, v105, v116, v118, v121, v124, v135, v138, v187,
        v191, v194, v205, v208, v211, v214, v225, v228, v281, v285, v288;
    bool v26, v32, v36, v40, v47, v50, v55, v59, v80, v85, v89, v90, v93, v100, v104, v111, v122, v128,
        v132, v136, v143, v146, v151, v155, v157, v168, v174, v178, v179, v182, v188, v192, v200, v212,
        v218, v222, v226, v235, v238, v243, v247, v262, v268, v272, v273, v276, v282, v286, v294;
    void *v44, *v86, *v140, *v171, *v175, *v232, *v251, *v252, *v265, *v269;
    int64_t v52, v54, v56, v57, v58, v83, v84, v91, v92, v148, v150, v152, v153, v154, v172, v173, v180,
        v181, v240, v242, v244, v245, v246, v266, v267, v274, v275;
    struct s_140860bd0_41 *v114;
    struct s_140860bd0_43 *v203;
    struct s_140860bd0_38 *v207;
    uint8_t local_a8[32];
    uint128_t local_88;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_140860bd0_33 *)sub_144e9dbe0(v3);
    if (v4 == NULL || (v4->f0x61_8 & 4) == 0) {
        v5 = (struct s_140860bd0_34 *)sub_144e98ba0(v3);
        if (v5 != NULL) {
            v6 = *(uint128_t *)(v5->f0xa0_64 + 80);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32))) > 0.0f) {
                v11 = *(uint32_u *)&g_14abbef40;
                a1->f0xc8_64 = v11;
                v12 = v11;
                v13 = 0;
                goto L_b11;
            }
        }
        v14 = (struct s_140860bd0_35 *)sub_144e68150(v3);
        if (v14 == NULL || (v14->f0x4e9_8 & 8) == 0) {
            v15 = *(ptr_u *)(v1 + 56);
            if (v15 == NULL) {
                v11 = *(uint32_u *)&g_14abbef40;
                a1->f0xc8_64 = v11;
                v12 = v11;
                v13 = 0;
            } else if (v15->f0x156_8 == 1) {
                v11 = *(uint32_u *)&g_14abbef40;
                a1->f0xc8_64 = v11;
                v12 = v11;
                v13 = 0;
            } else if (v15->f0x13c_16 == 0xffff) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (v1 == 0) {
                    v16 = (rbp & 0xffffffffffffff00) | 1;
                } else {
                    v17 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
                    v18 = (struct s_140860bd0_39 *)sub_1450bb780(*(uint32_u *)v2);
                    if (v18 == NULL || v17 == 0) {
                        v16 = (rbp & 0xffffffffffffff00) | 1;
                        if (v18 == NULL) goto L_b69;
                        v19 = 1;
                    } else {
                        v20 = v18->f0x214_16;
                        v21 = (uint64_t)v20 & 0xff;
                        if (v21 != 255) {
                            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v21 >> 6) << 3) + 5016) >> ((uint64_t)v20 & 0x3f)) & 1) {
                                v16 = (rbp & 0xffffffffffffff00) | v17;
                                v19 = 1;
                                goto L_b57;
                            }
                        }
                        v22 = ((uint32_t)v20 & 0xffffff00) + v21 + 256;
                        v23 = v20;
                        v24 = v20;
                        for (;;) {
                            v25 = v18->f0x214_16;
                            v26 = (uint16_t)v23 == v25;
                            v18->f0x214_16 = v26 ? v22 : v25;
                            v23 = v26 ? v23 : (v23 & 0xffffffffffff0000) | v25;
                            if (v26) break;
                            v22 = (uint32_t)v23 + 256;
                            v24 = v23;
                        }
                        if ((uint16_t)v24 > 255) {
                            if ((uint8_t)v24 != 255) {
                                v27 = v24;
                            } else {
                                do {
                                    v28 = v18->f0x214_16;
                                } while ((uint8_t)v28 == 255);
                                v27 = v28;
                            }
                        } else {
                            for (;;) {
                            continue_140860e1b:
                                v29 = *(uint64_u *)&g_14a9b3da8;
                                if ((uint16_t)(v29 >> 32) == 64) continue;
                                v30 = v29 >> 48;
                                v31 = *(uint64_u *)&g_14a9b3da8;
                                v32 = v29 == v31;
                                *(uint64_u *)&g_14a9b3da8 = v32 ? (uint32_t)(v29 + 1) | ((v30 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v30 << 1)) << 48)) : v31;
                                if (v32) {
                                    v27 = v29 >> 32;
                                } else {
                                    v33 = v32 ? v29 : v31;
                                    for (;;) {
                                        if ((uint16_t)(v33 >> 32) == 64) goto continue_140860e1b;
                                        v34 = v33 >> 48;
                                        v35 = *(uint64_u *)&g_14a9b3da8;
                                        v36 = v33 == v35;
                                        *(uint64_u *)&g_14a9b3da8 = v36 ? (uint32_t)(v33 + 1) | ((v34 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v34 << 1)) << 48)) : v35;
                                        if (v33 != v35) {
                                            v33 = v36 ? v33 : v35;
                                        } else {
                                            v27 = v33 >> 32;
                                            break;
                                        }
                                    }
                                }
                                if (v27 <= 63) break;
                            }
                            v37 = v27;
                            v38 = v24 | 0x100;
                            v39 = v18->f0x214_16;
                            v40 = (uint16_t)v38 == v39;
                            v18->f0x214_16 = v40 ? (uint16_t)(v37 | 0x100) : v39;
                            v41 = v40 ? (uint64_t)v38 : ((uint64_t)v38 & 0xffffffffffff0000) | v39;
                            while (!v40) {
                                v42 = v18->f0x214_16;
                                v40 = (uint16_t)v41 == v42;
                                v18->f0x214_16 = v40 ? (uint16_t)(((uint32_t)v41 & 0xffffff00) | v37) : v42;
                                v41 = v40 ? v41 : (v41 & 0xffffffffffff0000) | v42;
                            }
                        }
                        v43 = (uint64_t)v27 * 24;
                        v16 = v43 + (uint64_t)g_14a9b3708;
                        v44 = (void *)g_14a9b3710 + v43;
                        v45 = *(uint32_u *)v16;
                        for (;;) {
                        continue_b40:
                            if ((v45 & 0x1ff0000) == 0) {
                                v46 = *(uint32_u *)v16;
                                v47 = v45 == v46;
                                *(uint32_u *)v16 = v47 ? v45 + 1 : v46;
                                if (v45 == v46) break;
                                v45 = v47 ? (uint64_t)v45 : (uint64_t)v46;
                            } else {
                                v48 = v45;
                                v49 = *(uint32_u *)v16;
                                v50 = v45 == v49;
                                *(uint32_u *)v16 = v50 ? v45 + 256 : v49;
                                if (v45 != v49) {
                                    v45 = v50 ? v48 : (uint64_t)v49;
                                    continue;
                                }
                                v51 = ((uint32_t)*(uint64_u *)v44 >> 7) & 0xffffff;
                                v52 = *(uint64_u *)v44;
                                v53 = v51;
                                while (v53 != 0) {
                                    if (v52 < 4294967296) {
                                        pause();
                                        v52 = *(uint64_u *)v44;
                                    } else {
                                        v54 = *(uint64_u *)v44;
                                        v55 = v52 == v54;
                                        *(uint64_u *)v44 = v55 ? v52 + -4294967296 : v54;
                                        v56 = v55 ? v52 : v54;
                                        if (v52 == v56) {
                                            v45 = v48;
                                            goto continue_b40;
                                        }
                                        v52 = v56;
                                    }
                                    v53 = v53 - 1;
                                }
                                v57 = *(uint64_u *)v44;
                                do {
                                    *(uint64_u *)local_a8 = v57;
                                    for (; v57 <= 4294967295; v57 = *(uint64_u *)local_a8) {
                                        if ((uint8_t)sub_140006180(v44, 1, local_a8) != 0) {
                                            v45 = v48;
                                            goto continue_b40;
                                        }
                                    }
                                    v58 = *(uint64_u *)v44;
                                    v59 = v57 == v58;
                                    *(uint64_u *)v44 = v59 ? v57 + -4294967296 : v58;
                                    v57 = v59 ? v57 : v58;
                                } while (*(uint64_u *)local_a8 != (uint64_t)v57);
                                v45 = v48;
                            }
                        }
                        v60 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v27 >> 6) << 3) + 5016;
                        *(uint64_u *)v60 = *(uint64_u *)v60 | ((uint64_t)1 << (v27 & 0x3f));
                        v19 = 0;
                    }
                L_b57:
                    sub_144e40a00(v18, local_a8);
                    v61 = *(uint128_t *)local_a8;
                    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                    v65 = as_f32(rsqrtss((uint32_t)v64));
                    if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v64)), 0, 32) & insert128(v64, as_u32(f32_fma(f32_fma(-0.5f, v65 * v65 * as_f32((uint32_t)v64), 0.5f), v65, v65) * as_f32((uint32_t)v64)), 0, 32))) > 0.001f)) {
                        sub_144fe4920(v18, &local_88);
                        v66 = local_88;
                        v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                        v69 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)));
                        v70 = as_f32(rsqrtss(as_u32(v69)));
                        v16 = (v16 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v69), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v70 * v70 * v69, -0.5f, 0.5f), v70, v70) * v69), 0, 32))) > 0.001f);
                        v1 = (uint64_t)&local_88;
                    } else {
                        v16 = 0;
                        v1 = (uint64_t)local_a8;
                    }
                    if (v19 != 0) {
                        v71 = __clobbered_rcx;
                    } else {
                        v72 = v18->f0x214_16;
                        v73 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v72 >> 6) << 3) + 5016;
                        *(uint64_u *)v73 = *(uint64_u *)v73 & rol64(0xfffffffffffffffe, v72 & 0x3f);
                        v74 = (uint8_t)v18->f0x214_16;
                        v75 = v74 * 24;
                        v76 = v75 + (uint64_t)g_14a9b3708;
                        v77 = *(uint32_u *)v76 - 1;
                        *(uint32_u *)v76 = v77;
                        if ((uint8_t)v77 == 0) {
                            if ((v77 & 0xff0000) == 0) {
                                if ((v77 & 0xff00) == 0) {
                                    v1 = v76;
                                } else {
                                    v78 = *(uint32_u *)v76;
                                    for (;;) {
                                        v79 = *(uint32_u *)v76;
                                        v80 = v78 == v79;
                                        *(uint32_u *)v76 = v80 ? v78 & 0xffff00ff : v79;
                                        v81 = v80 ? (uint64_t)v78 : (uint64_t)v79;
                                        if (v78 != v79) {
                                            v78 = v81;
                                        } else {
                                            break;
                                        }
                                    }
                                    v82 = (v81 >> 8) & 0xff;
                                    if (v82 == 0) {
                                        v1 = v76;
                                    } else {
                                        v1 = v75 + (uint64_t)g_14a9b3710;
                                        v83 = *(uint64_u *)v1;
                                        *(uint64_u *)local_a8 = v83;
                                        for (;;) {
                                            if (v83 < 0) {
                                                if ((uint8_t)sub_1400062d0(v1, v82, local_a8) != 0) break;
                                                v83 = *(uint64_u *)local_a8;
                                            } else {
                                                v84 = *(uint64_u *)v1;
                                                v85 = v83 == v84;
                                                *(uint64_u *)v1 = v85 ? v83 + ((uint64_t)v82 << 32) : (uint64_t)v84;
                                                v83 = v85 ? v83 : v84;
                                                if (*(uint64_u *)local_a8 == (uint64_t)v83) break;
                                                *(uint64_u *)local_a8 = v83;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v86 = (void *)g_14a9b3718 + v75;
                                *(uint64_u *)&local_a8[24] = v74;
                                v87 = v77;
                                for (;;) {
                                    if (((uint32_t)v87 & 0xff0000) == 0) {
                                        v1 = v76;
                                        break;
                                    }
                                    v88 = *(uint32_u *)v76;
                                    v89 = (uint32_t)v87 == v88;
                                    *(uint32_u *)v76 = v89 ? (uint32_t)(v87 - 0x10000) : v88;
                                    v90 = (uint32_t)v87 != v88;
                                    if (v90) {
                                        v87 = v89 ? (uint64_t)(uint32_t)v87 : (uint64_t)v88;
                                    } else {
                                        v91 = *(uint64_u *)v86;
                                        for (;;) {
                                            *(uint64_u *)local_a8 = v91;
                                            for (;;) {
                                                if (v91 > -1) {
                                                    v92 = *(uint64_u *)v86;
                                                    v93 = v91 == v92;
                                                    *(uint64_u *)v86 = v93 ? v91 + 4294967296 : v92;
                                                    v91 = v93 ? v91 : v92;
                                                    if (*(uint64_u *)local_a8 == (uint64_t)v91) goto break_b103;
                                                    break;
                                                }
                                                v94 = sub_1400062d0(v86, 1, local_a8);
                                                v74 = *(uint64_u *)&local_a8[24];
                                                if ((uint8_t)v94 != 0) goto break_b103;
                                                v91 = *(uint64_u *)local_a8;
                                            }
                                        }
                                    }
                                break_b103:
                                    if (!v90) {
                                        v1 = v76;
                                        break;
                                    }
                                }
                            }
                        }
                        v95 = v18->f0x215_8;
                        v96 = v18->f0x214_8;
                        v97 = (uint64_t)v95 - 1;
                        v98 = ((uint32_t)v95 << 8) | v96;
                        v99 = v18->f0x214_16;
                        v100 = (uint16_t)v98 == v99;
                        v18->f0x214_16 = v100 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v97 == 0) | v96) | ((uint32_t)(uint8_t)v97 << 8)) : v99;
                        if (v100) {
                            v71 = v97;
                        } else {
                            v101 = v100 ? (uint64_t)v98 : ((uint64_t)v98 & 0xffffffffffff0000) | v99;
                            for (;;) {
                                v102 = (uint8_t)(v101 >> 8) - 1;
                                v103 = v18->f0x214_16;
                                v104 = (uint16_t)v101 == v103;
                                v18->f0x214_16 = v104 ? (uint16_t)(((uint8_t)(v101 >> 8) == 1 ? 255 : (uint32_t)v101 & 0xff) | ((uint32_t)v102 << 8)) : v103;
                                if ((uint16_t)v101 != v103) {
                                    v101 = v104 ? v101 : (v101 & 0xffffffffffff0000) | v103;
                                } else {
                                    v71 = ((uint64_t)((uint32_t)v101 >> 8) & 0xffffffffffffff00) | v102;
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v71 == 0) {
                            v71 = *(uint16_u *)&g_14a9b3dac;
                            v105 = *(uint16_u *)&g_14a9b3dae;
                            v106 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v107 = (uint16_t)v71;
                                *(uint16_u *)(g_14a9b3d20 + (v74 << 1)) = v71;
                                v108 = (uint32_t)v106;
                                v109 = (v107 << 32) | ((uint64_t)v105 << 48) | v108;
                                v110 = *(uint64_u *)&g_14a9b3da8;
                                v111 = v109 == v110;
                                *(uint64_u *)&g_14a9b3da8 = v111 ? (v107 << 48) | (v74 << 32) | v108 : v110;
                                v106 = v111 ? v109 : v110;
                                v71 = v106 >> 32;
                                v105 = v106 >> 48;
                            } while (v109 != v110);
                        }
                    }
                    if ((uint8_t)v16 == 0) goto L_b132;
                }
            L_b69:
                v71 = *(uint64_t __seg_gs *)0x58;
                v112 = a1->f0x8_64 & 0xfffffffffffffff0;
                if (*(uint8_t *)(*(uint64_u *)(v71 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v71 = __clobbered_rcx;
                }
                if (v112 != 0) {
                    v113 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
                    v114 = (struct s_140860bd0_41 *)sub_144ec2d10(*(uint32_u *)(v112 + 156));
                    if (v114 == NULL || v113 == 0) {
                        if (v114 == NULL) {
                            v71 = __clobbered_rcx;
                            goto L_b132;
                        }
                        v115 = 1;
                    } else {
                        v116 = v114->f0x150_16;
                        v117 = (uint64_t)v116 & 0xff;
                        if (v117 != 255) {
                            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v117 >> 6) << 3) + 5016) >> ((uint64_t)v116 & 0x3f)) & 1) {
                                v115 = 1;
                                goto L_b124;
                            }
                        }
                        v118 = ((uint32_t)v116 & 0xffffff00) + v117 + 256;
                        v119 = v116;
                        v120 = v116;
                        for (;;) {
                            v121 = v114->f0x150_16;
                            v122 = (uint16_t)v119 == v121;
                            v114->f0x150_16 = v122 ? v118 : v121;
                            v119 = v122 ? v119 : (v119 & 0xffffffffffff0000) | v121;
                            if (v122) break;
                            v118 = (uint32_t)v119 + 256;
                            v120 = v119;
                        }
                        if ((uint16_t)v120 > 255) {
                            if ((uint8_t)v120 != 255) {
                                v123 = v120;
                            } else {
                                do {
                                    v124 = v114->f0x150_16;
                                } while ((uint8_t)v124 == 255);
                                v123 = v124;
                            }
                        } else {
                            for (;;) {
                            continue_1408612d5:
                                v125 = *(uint64_u *)&g_14a9b3da8;
                                if ((uint16_t)(v125 >> 32) == 64) continue;
                                v126 = v125 >> 48;
                                v127 = *(uint64_u *)&g_14a9b3da8;
                                v128 = v125 == v127;
                                *(uint64_u *)&g_14a9b3da8 = v128 ? (uint32_t)(v125 + 1) | ((v126 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v126 << 1)) << 48)) : v127;
                                if (v128) {
                                    v123 = v125 >> 32;
                                } else {
                                    v129 = v128 ? v125 : v127;
                                    for (;;) {
                                        if ((uint16_t)(v129 >> 32) == 64) goto continue_1408612d5;
                                        v130 = v129 >> 48;
                                        v131 = *(uint64_u *)&g_14a9b3da8;
                                        v132 = v129 == v131;
                                        *(uint64_u *)&g_14a9b3da8 = v132 ? (uint32_t)(v129 + 1) | ((v130 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v130 << 1)) << 48)) : v131;
                                        if (v129 != v131) {
                                            v129 = v132 ? v129 : v131;
                                        } else {
                                            v123 = v129 >> 32;
                                            break;
                                        }
                                    }
                                }
                                if (v123 <= 63) break;
                            }
                            v133 = v123;
                            v134 = v120 | 0x100;
                            v135 = v114->f0x150_16;
                            v136 = (uint16_t)v134 == v135;
                            v114->f0x150_16 = v136 ? (uint16_t)(v133 | 0x100) : v135;
                            v137 = v136 ? (uint64_t)v134 : ((uint64_t)v134 & 0xffffffffffff0000) | v135;
                            while (!v136) {
                                v138 = v114->f0x150_16;
                                v136 = (uint16_t)v137 == v138;
                                v114->f0x150_16 = v136 ? (uint16_t)(((uint32_t)v137 & 0xffffff00) | v133) : v138;
                                v137 = v136 ? v137 : (v137 & 0xffffffffffff0000) | v138;
                            }
                        }
                        v139 = (uint64_t)v123 * 24;
                        v16 = v139 + (uint64_t)g_14a9b3708;
                        v140 = (void *)g_14a9b3710 + v139;
                        v141 = *(uint32_u *)v16;
                        for (;;) {
                        continue_b108:
                            if ((v141 & 0x1ff0000) == 0) {
                                v142 = *(uint32_u *)v16;
                                v143 = v141 == v142;
                                *(uint32_u *)v16 = v143 ? v141 + 1 : v142;
                                if (v141 == v142) break;
                                v141 = v143 ? (uint64_t)v141 : (uint64_t)v142;
                            } else {
                                v144 = v141;
                                v145 = *(uint32_u *)v16;
                                v146 = v141 == v145;
                                *(uint32_u *)v16 = v146 ? v141 + 256 : v145;
                                if (v141 != v145) {
                                    v141 = v146 ? v144 : (uint64_t)v145;
                                    continue;
                                }
                                v147 = ((uint32_t)*(uint64_u *)v140 >> 7) & 0xffffff;
                                v148 = *(uint64_u *)v140;
                                v149 = v147;
                                while (v149 != 0) {
                                    if (v148 < 4294967296) {
                                        pause();
                                        v148 = *(uint64_u *)v140;
                                    } else {
                                        v150 = *(uint64_u *)v140;
                                        v151 = v148 == v150;
                                        *(uint64_u *)v140 = v151 ? v148 + -4294967296 : v150;
                                        v152 = v151 ? v148 : v150;
                                        if (v148 == v152) {
                                            v141 = v144;
                                            goto continue_b108;
                                        }
                                        v148 = v152;
                                    }
                                    v149 = v149 - 1;
                                }
                                v153 = *(uint64_u *)v140;
                                do {
                                    *(uint64_u *)local_a8 = v153;
                                    for (; v153 <= 4294967295; v153 = *(uint64_u *)local_a8) {
                                        if ((uint8_t)sub_140006180(v140, 1, local_a8) != 0) {
                                            v141 = v144;
                                            goto continue_b108;
                                        }
                                    }
                                    v154 = *(uint64_u *)v140;
                                    v155 = v153 == v154;
                                    *(uint64_u *)v140 = v155 ? v153 + -4294967296 : v154;
                                    v153 = v155 ? v153 : v154;
                                } while (*(uint64_u *)local_a8 != (uint64_t)v153);
                                v141 = v144;
                            }
                        }
                        v156 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v123 >> 6) << 3) + 5016;
                        *(uint64_u *)v156 = *(uint64_u *)v156 | ((uint64_t)1 << (v123 & 0x3f));
                        v115 = 0;
                    }
                L_b124:
                    v157 = sub_144eb3750(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0;
                    v158 = sub_1454943e0(v114);
                    v159 = sub_1454943e0(v114);
                    v16 = (v16 & 0xffffffffffffff00) | (!(as_f32((uint32_t)v_select32x4(insert128(v158, (uint32_t)-(int32_t)(as_f32((uint32_t)v158) < 0.0f), 0, 32), v159 ^ u128(0x8000000080000000, 0x8000000080000000), v159)) > 0.001f) | v157);
                    if (v115 != 0) {
                        v71 = __clobbered_rcx;
                    } else {
                        v160 = v114->f0x150_16;
                        v161 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v160 >> 6) << 3) + 5016;
                        *(uint64_u *)v161 = *(uint64_u *)v161 & rol64(0xfffffffffffffffe, v160 & 0x3f);
                        v162 = (uint8_t)v114->f0x150_16;
                        *(uint64_u *)&local_a8[24] = v162;
                        v163 = v162 * 24;
                        v164 = v163 + (uint64_t)g_14a9b3708;
                        v165 = *(uint32_u *)v164 - 1;
                        *(uint32_u *)v164 = v165;
                        if ((uint8_t)v165 == 0) {
                            if ((v165 & 0xff0000) == 0) {
                                if ((v165 & 0xff00) != 0) {
                                    v166 = *(uint32_u *)v164;
                                    for (;;) {
                                        v167 = *(uint32_u *)v164;
                                        v168 = v166 == v167;
                                        *(uint32_u *)v164 = v168 ? v166 & 0xffff00ff : v167;
                                        v169 = v168 ? (uint64_t)v166 : (uint64_t)v167;
                                        if (v166 != v167) {
                                            v166 = v169;
                                        } else {
                                            break;
                                        }
                                    }
                                    v170 = (v169 >> 8) & 0xff;
                                    if (v170 != 0) {
                                        v171 = (void *)g_14a9b3710 + v163;
                                        v172 = *(uint64_u *)v171;
                                        *(uint64_u *)local_a8 = v172;
                                        for (;;) {
                                            if (v172 < 0) {
                                                if ((uint8_t)sub_1400062d0(v171, v170, local_a8) != 0) break;
                                                v172 = *(uint64_u *)local_a8;
                                            } else {
                                                v173 = *(uint64_u *)v171;
                                                v174 = v172 == v173;
                                                *(uint64_u *)v171 = v174 ? v172 + ((uint64_t)v170 << 32) : (uint64_t)v173;
                                                v172 = v174 ? v172 : v173;
                                                if (*(uint64_u *)local_a8 == (uint64_t)v172) break;
                                                *(uint64_u *)local_a8 = v172;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v175 = (void *)g_14a9b3718 + v163;
                                v176 = v165;
                                for (;;) {
                                    if (((uint32_t)v176 & 0xff0000) == 0) break;
                                    v177 = *(uint32_u *)v164;
                                    v178 = (uint32_t)v176 == v177;
                                    *(uint32_u *)v164 = v178 ? (uint32_t)(v176 - 0x10000) : v177;
                                    v179 = (uint32_t)v176 != v177;
                                    if (v179) {
                                        v176 = v178 ? (uint64_t)(uint32_t)v176 : (uint64_t)v177;
                                    } else {
                                        v180 = *(uint64_u *)v175;
                                        for (;;) {
                                            *(uint64_u *)local_a8 = v180;
                                            for (;;) {
                                                if (v180 > -1) {
                                                    v181 = *(uint64_u *)v175;
                                                    v182 = v180 == v181;
                                                    *(uint64_u *)v175 = v182 ? v180 + 4294967296 : v181;
                                                    v180 = v182 ? v180 : v181;
                                                    if (*(uint64_u *)local_a8 == (uint64_t)v180) goto break_b167;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v175, 1, local_a8) != 0) goto break_b167;
                                                v180 = *(uint64_u *)local_a8;
                                            }
                                        }
                                    }
                                break_b167:
                                    if (!v179) break;
                                }
                            }
                        }
                        v183 = v114->f0x151_8;
                        v184 = v114->f0x150_8;
                        v185 = (uint64_t)v183 - 1;
                        v186 = ((uint32_t)v183 << 8) | v184;
                        v187 = v114->f0x150_16;
                        v188 = (uint16_t)v186 == v187;
                        v114->f0x150_16 = v188 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v185 == 0) | v184) | ((uint32_t)(uint8_t)v185 << 8)) : v187;
                        if (v188) {
                            v71 = v185;
                        } else {
                            v189 = v188 ? (uint64_t)v186 : ((uint64_t)v186 & 0xffffffffffff0000) | v187;
                            for (;;) {
                                v190 = (uint8_t)(v189 >> 8) - 1;
                                v191 = v114->f0x150_16;
                                v192 = (uint16_t)v189 == v191;
                                v114->f0x150_16 = v192 ? (uint16_t)(((uint8_t)(v189 >> 8) == 1 ? 255 : (uint32_t)v189 & 0xff) | ((uint32_t)v190 << 8)) : v191;
                                if ((uint16_t)v189 != v191) {
                                    v189 = v192 ? v189 : (v189 & 0xffffffffffff0000) | v191;
                                } else {
                                    v71 = ((uint64_t)((uint32_t)v189 >> 8) & 0xffffffffffffff00) | v190;
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v71 == 0) {
                            v193 = *(uint64_u *)&local_a8[24];
                            v71 = *(uint16_u *)&g_14a9b3dac;
                            v194 = *(uint16_u *)&g_14a9b3dae;
                            v195 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v196 = (uint16_t)v71;
                                *(uint16_u *)(g_14a9b3d20 + (v193 << 1)) = v71;
                                v197 = (uint32_t)v195;
                                v198 = (v196 << 32) | ((uint64_t)v194 << 48) | v197;
                                v199 = *(uint64_u *)&g_14a9b3da8;
                                v200 = v198 == v199;
                                *(uint64_u *)&g_14a9b3da8 = v200 ? (v196 << 48) | (v193 << 32) | v197 : v199;
                                v195 = v200 ? v198 : v199;
                                v71 = v195 >> 32;
                                v194 = v195 >> 48;
                            } while (v198 != v199);
                        }
                    }
                }
            L_b132:
                if ((uint8_t)v16 != 0) {
                    v71 = *(uint64_t __seg_gs *)0x58;
                    v201 = a1->f0x8_64 & 0xfffffffffffffff0;
                    if (*(uint8_t *)(*(uint64_u *)(v71 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v71 = __clobbered_rcx;
                    }
                    if (v201 != 0) {
                        v202 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
                        v203 = (struct s_140860bd0_43 *)sub_144f1bf10(*(uint32_u *)(v201 + 156));
                        if (v203 == NULL || v202 == 0) {
                            if (v203 == NULL) {
                                v71 = __clobbered_rcx;
                                goto L_b203;
                            }
                            v204 = 1;
                        } else {
                            v205 = v203->f0x558_16;
                            v206 = (uint64_t)v205 & 0xff;
                            if (v206 != 255) {
                                v207 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                if ((*(uint64_u *)((void *)v207 + ((uint64_t)((uint32_t)v206 >> 6) << 3) + 5016) >> ((uint64_t)v205 & 0x3f)) & 1) {
                                    v204 = 1;
                                    goto L_b189;
                                }
                            }
                            v208 = ((uint32_t)v205 & 0xffffff00) + v206 + 256;
                            v209 = v205;
                            v210 = v205;
                            for (;;) {
                                v211 = v203->f0x558_16;
                                v212 = (uint16_t)v209 == v211;
                                v203->f0x558_16 = v212 ? v208 : v211;
                                v209 = v212 ? v209 : (v209 & 0xffffffffffff0000) | v211;
                                if (v212) break;
                                v208 = (uint32_t)v209 + 256;
                                v210 = v209;
                            }
                            if ((uint16_t)v210 > 255) {
                                if ((uint8_t)v210 != 255) {
                                    v213 = v210;
                                } else {
                                    do {
                                        v214 = v203->f0x558_16;
                                    } while ((uint8_t)v214 == 255);
                                    v213 = v214;
                                }
                            } else {
                                for (;;) {
                                continue_1408617c8:
                                    v215 = *(uint64_u *)&g_14a9b3da8;
                                    if ((uint16_t)(v215 >> 32) == 64) continue;
                                    v216 = v215 >> 48;
                                    v217 = *(uint64_u *)&g_14a9b3da8;
                                    v218 = v215 == v217;
                                    *(uint64_u *)&g_14a9b3da8 = v218 ? (uint32_t)(v215 + 1) | ((v216 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v216 << 1)) << 48)) : v217;
                                    if (v218) {
                                        v213 = v215 >> 32;
                                    } else {
                                        v219 = v218 ? v215 : v217;
                                        for (;;) {
                                            if ((uint16_t)(v219 >> 32) == 64) goto continue_1408617c8;
                                            v220 = v219 >> 48;
                                            v221 = *(uint64_u *)&g_14a9b3da8;
                                            v222 = v219 == v221;
                                            *(uint64_u *)&g_14a9b3da8 = v222 ? (uint32_t)(v219 + 1) | ((v220 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v220 << 1)) << 48)) : v221;
                                            if (v219 != v221) {
                                                v219 = v222 ? v219 : v221;
                                            } else {
                                                v213 = v219 >> 32;
                                                break;
                                            }
                                        }
                                    }
                                    if (v213 <= 63) break;
                                }
                                v223 = v213;
                                v224 = v210 | 0x100;
                                v225 = v203->f0x558_16;
                                v226 = (uint16_t)v224 == v225;
                                v203->f0x558_16 = v226 ? (uint16_t)(v223 | 0x100) : v225;
                                v227 = v226 ? (uint64_t)v224 : ((uint64_t)v224 & 0xffffffffffff0000) | v225;
                                while (!v226) {
                                    v228 = v203->f0x558_16;
                                    v226 = (uint16_t)v227 == v228;
                                    v203->f0x558_16 = v226 ? (uint16_t)(((uint32_t)v227 & 0xffffff00) | v223) : v228;
                                    v227 = v226 ? v227 : (v227 & 0xffffffffffff0000) | v228;
                                }
                            }
                            v229 = v213;
                            *(uint64_u *)&local_a8[24] = v229;
                            v230 = v229 * 24;
                            v231 = v230 + (uint64_t)g_14a9b3708;
                            v232 = (void *)g_14a9b3710 + v230;
                            v233 = *(uint32_u *)v231;
                            for (;;) {
                            continue_b172:
                                if ((v233 & 0x1ff0000) == 0) {
                                    v234 = *(uint32_u *)v231;
                                    v235 = v233 == v234;
                                    *(uint32_u *)v231 = v235 ? v233 + 1 : v234;
                                    if (v233 == v234) break;
                                    v233 = v235 ? (uint64_t)v233 : (uint64_t)v234;
                                } else {
                                    v236 = v233;
                                    v237 = *(uint32_u *)v231;
                                    v238 = v233 == v237;
                                    *(uint32_u *)v231 = v238 ? v233 + 256 : v237;
                                    if (v233 != v237) {
                                        v233 = v238 ? v236 : (uint64_t)v237;
                                        continue;
                                    }
                                    v239 = ((uint32_t)*(uint64_u *)v232 >> 7) & 0xffffff;
                                    v240 = *(uint64_u *)v232;
                                    v241 = v239;
                                    while (v241 != 0) {
                                        if (v240 < 4294967296) {
                                            pause();
                                            v240 = *(uint64_u *)v232;
                                        } else {
                                            v242 = *(uint64_u *)v232;
                                            v243 = v240 == v242;
                                            *(uint64_u *)v232 = v243 ? v240 + -4294967296 : v242;
                                            v244 = v243 ? v240 : v242;
                                            if (v240 == v244) {
                                                v233 = v236;
                                                goto continue_b172;
                                            }
                                            v240 = v244;
                                        }
                                        v241 = v241 - 1;
                                    }
                                    v245 = *(uint64_u *)v232;
                                    do {
                                        *(uint64_u *)local_a8 = v245;
                                        for (; v245 <= 4294967295; v245 = *(uint64_u *)local_a8) {
                                            if ((uint8_t)sub_140006180(v232, 1, local_a8) != 0) {
                                                v233 = v236;
                                                goto continue_b172;
                                            }
                                        }
                                        v246 = *(uint64_u *)v232;
                                        v247 = v245 == v246;
                                        *(uint64_u *)v232 = v247 ? v245 + -4294967296 : v246;
                                        v245 = v247 ? v245 : v246;
                                    } while (*(uint64_u *)local_a8 != (uint64_t)v245);
                                    v233 = v236;
                                }
                            }
                            v248 = *(uint64_u *)&local_a8[24];
                            v249 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(v248 >> 6) << 3) + 5016;
                            *(uint64_u *)v249 = *(uint64_u *)v249 | ((uint64_t)1 << ((uint8_t)v248 & 0x3f));
                            v204 = 0;
                        }
                    L_b189:
                        v250 = v203->f0x24_32;
                        if (v250 != 0) {
                            v251 = (void *)v203->f0x30_64;
                            v252 = v251 + 92;
                            v253 = 1;
                            do {
                                if (v251 != NULL) {
                                    v16 = (*(uint8_t *)v252 & 8) != 0 ? 0 : (uint32_t)(uint8_t)v16;
                                }
                                if (v253 >= v250) break;
                                v252 = v252 + 192;
                                v253 = v253 + 1;
                            } while (((uint8_t)v16 & 1) != 0);
                        }
                        if (v204 != 0) {
                            v71 = v250;
                        } else {
                            v254 = v203->f0x558_16;
                            v255 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v254 >> 6) << 3) + 5016;
                            *(uint64_u *)v255 = *(uint64_u *)v255 & rol64(0xfffffffffffffffe, v254 & 0x3f);
                            v256 = (uint8_t)v203->f0x558_16;
                            *(uint64_u *)&local_a8[24] = v256;
                            v257 = v256 * 24;
                            v258 = v257 + (uint64_t)g_14a9b3708;
                            v259 = *(uint32_u *)v258 - 1;
                            *(uint32_u *)v258 = v259;
                            if ((uint8_t)v259 == 0) {
                                if ((v259 & 0xff0000) == 0) {
                                    if ((v259 & 0xff00) != 0) {
                                        v260 = *(uint32_u *)v258;
                                        for (;;) {
                                            v261 = *(uint32_u *)v258;
                                            v262 = v260 == v261;
                                            *(uint32_u *)v258 = v262 ? v260 & 0xffff00ff : v261;
                                            v263 = v262 ? (uint64_t)v260 : (uint64_t)v261;
                                            if (v260 != v261) {
                                                v260 = v263;
                                            } else {
                                                break;
                                            }
                                        }
                                        v264 = (v263 >> 8) & 0xff;
                                        if (v264 != 0) {
                                            v265 = (void *)g_14a9b3710 + v257;
                                            v266 = *(uint64_u *)v265;
                                            *(uint64_u *)local_a8 = v266;
                                            for (;;) {
                                                if (v266 < 0) {
                                                    if ((uint8_t)sub_1400062d0(v265, v264, local_a8) != 0) break;
                                                    v266 = *(uint64_u *)local_a8;
                                                } else {
                                                    v267 = *(uint64_u *)v265;
                                                    v268 = v266 == v267;
                                                    *(uint64_u *)v265 = v268 ? v266 + ((uint64_t)v264 << 32) : (uint64_t)v267;
                                                    v266 = v268 ? v266 : v267;
                                                    if (*(uint64_u *)local_a8 == (uint64_t)v266) break;
                                                    *(uint64_u *)local_a8 = v266;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v269 = (void *)g_14a9b3718 + v257;
                                    v270 = v259;
                                    for (;;) {
                                        if (((uint32_t)v270 & 0xff0000) == 0) break;
                                        v271 = *(uint32_u *)v258;
                                        v272 = (uint32_t)v270 == v271;
                                        *(uint32_u *)v258 = v272 ? (uint32_t)(v270 - 0x10000) : v271;
                                        v273 = (uint32_t)v270 != v271;
                                        if (v273) {
                                            v270 = v272 ? (uint64_t)(uint32_t)v270 : (uint64_t)v271;
                                        } else {
                                            v274 = *(uint64_u *)v269;
                                            for (;;) {
                                                *(uint64_u *)local_a8 = v274;
                                                for (;;) {
                                                    if (v274 > -1) {
                                                        v275 = *(uint64_u *)v269;
                                                        v276 = v274 == v275;
                                                        *(uint64_u *)v269 = v276 ? v274 + 4294967296 : v275;
                                                        v274 = v276 ? v274 : v275;
                                                        if (*(uint64_u *)local_a8 == (uint64_t)v274) goto break_b217;
                                                        break;
                                                    }
                                                    if ((uint8_t)sub_1400062d0(v269, 1, local_a8) != 0) goto break_b217;
                                                    v274 = *(uint64_u *)local_a8;
                                                }
                                            }
                                        }
                                    break_b217:
                                        if (!v273) break;
                                    }
                                }
                            }
                            v277 = v203->f0x559_8;
                            v278 = v203->f0x558_8;
                            v279 = (uint64_t)v277 - 1;
                            v280 = ((uint32_t)v277 << 8) | v278;
                            v281 = v203->f0x558_16;
                            v282 = (uint16_t)v280 == v281;
                            v203->f0x558_16 = v282 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v279 == 0) | v278) | ((uint32_t)(uint8_t)v279 << 8)) : v281;
                            if (v282) {
                                v71 = v279;
                            } else {
                                v283 = v282 ? (uint64_t)v280 : ((uint64_t)v280 & 0xffffffffffff0000) | v281;
                                for (;;) {
                                    v284 = (uint8_t)(v283 >> 8) - 1;
                                    v285 = v203->f0x558_16;
                                    v286 = (uint16_t)v283 == v285;
                                    v203->f0x558_16 = v286 ? (uint16_t)(((uint8_t)(v283 >> 8) == 1 ? 255 : (uint32_t)v283 & 0xff) | ((uint32_t)v284 << 8)) : v285;
                                    if ((uint16_t)v283 != v285) {
                                        v283 = v286 ? v283 : (v283 & 0xffffffffffff0000) | v285;
                                    } else {
                                        v71 = ((uint64_t)((uint32_t)v283 >> 8) & 0xffffffffffffff00) | v284;
                                        break;
                                    }
                                }
                            }
                            if ((uint8_t)v71 == 0) {
                                v287 = *(uint64_u *)&local_a8[24];
                                v71 = *(uint16_u *)&g_14a9b3dac;
                                v288 = *(uint16_u *)&g_14a9b3dae;
                                v289 = *(uint32_u *)&g_14a9b3da8;
                                do {
                                    v290 = (uint16_t)v71;
                                    *(uint16_u *)(g_14a9b3d20 + (v287 << 1)) = v71;
                                    v291 = (uint32_t)v289;
                                    v292 = (v290 << 32) | ((uint64_t)v288 << 48) | v291;
                                    v293 = *(uint64_u *)&g_14a9b3da8;
                                    v294 = v292 == v293;
                                    *(uint64_u *)&g_14a9b3da8 = v294 ? (v290 << 48) | (v287 << 32) | v291 : v293;
                                    v289 = v294 ? v292 : v293;
                                    v71 = v289 >> 32;
                                    v288 = v289 >> 48;
                                } while (v292 != v293);
                            }
                        }
                    }
                }
            L_b203:
                v11 = *(uint32_u *)&g_14abbef40;
                if (((uint8_t)v16 & 1) == 0) {
                    a1->f0xc8_64 = v11;
                    v12 = v11;
                    v13 = 0;
                } else {
                    v12 = a1->f0xc8_64;
                    v13 = 1;
                }
            } else {
                v11 = *(uint32_u *)&g_14abbef40;
                a1->f0xc8_64 = v11;
                v12 = v11;
                v13 = 0;
            }
        } else {
            v11 = *(uint32_u *)&g_14abbef40;
            a1->f0xc8_64 = v11;
            v12 = v11;
            v13 = 0;
        }
    } else {
        v11 = *(uint32_u *)&g_14abbef40;
        a1->f0xc8_64 = v11;
        v12 = v11;
        v13 = 0;
    }
L_b11:
    v295 = a1->f0xd5_8;
    v296 = v11 - v12;
    v297 = (v296 > 999) & v13;
    v298 = v297 << 2;
    a1->f0xd5_8 = (v295 & 0xfb) | v298;
    if ((uint8_t)((v295 & 4) == 0) != v297) {
        v299 = (v296 & 0xffffffffffffff00) | v298;
    } else {
        v299 = sub_142094510(a1);
    }
    return v299;
}
