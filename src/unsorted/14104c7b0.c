#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14104c7b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140064010.h"
#include "unsorted/1401272f0.h"
#include "unsorted/14014ca70.h"
#include "unsorted/1402713e0.h"
#include "unsorted/140301860.h"
#include "unsorted/1403766b0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140d03110.h"
#include "unsorted/140f36b30.h"
#include "unsorted/142e2eac0.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f85630.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fe3470.h"
#include "unsorted/1451ae730.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/14546b690.h"

uint64_t sub_14104c7b0(struct s_14104c7b0_0 *a1)
{
    uint32_t v1, v2, v6, v7, v13, v19, v24, v27, v28, v29, v30, v31, v32, v35, v36, v39, v40, v41, v42,
        v43, v44, v54, v55, v56, v60, v61, v65, v66, v67, v70, v72, v79, v81, v83, v84, v88, v89, v90,
        v93, v94, v107, v111, v112, v113, v114, v115, v116, v119, v120, v123, v124, v125, v127, v128,
        v129, v133, v134, v150, v161, v167, v170, v171, v174, v196, v198, v203, v204, v209, v211, v215,
        v216, v217, v223, v224, v225, v228, v229, v234, v240, v241, v242, v245, v246, v251, v257, v258,
        v259, v262, v263, v268, v274, v275, v276, v279, v280;
    void *v3, *v4, *v5, *v33, *v37, *v71, *v82, *v98, *v117, *v121, *v197, *v199, *v206, *v207, *v210,
        *v212, *v222, *v239, *v256, *v273;
    uint64_t v8, v9, v12, v14, v15, v16, v17, v20, v23, v25, v63, v68, v80, v91, v95, v96, v126, v130,
        v169, v201, v205, v208, v213, v220, v233, v237, v250, v254, v267, v271;
    struct s_14104c7b0_33 *v10;
    struct s_14104c7b0_32 *v11;
    struct s_14104c7b0_34 *v18;
    uint128_t v21, v34, v38, v46, v47, v48, v53, v73, v74, v75, v76, v77, v97, v99, v100, v101, v102,
        v103, v104, v106, v118, v122, v135, v136, v137, v138, v139, v141, v142, v143, v144, v145, v146,
        v147, v148, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v163, v164, v165, v173,
        v175, v176, v177, v180, v181, v185, v186, v187, v188, v189, v190, v191, v193;
    struct s_14104c7b0_35 *v22;
    struct s_14104c7b0_36 *v26;
    struct s_1452dfd90_0 *v45;
    float v49, v50, v51, v78, v105, v109, v140, v149, v162, v168, v172, v178, v179, v182, v183, v192,
        v194, v195, v200;
    bool v52, v62, v85, v166;
    struct s_14104c7b0_37 *v57;
    struct s_14104c7b0_38 *v58, *v59;
    struct s_14104c7b0_39 *v64;
    struct s_14104c7b0_40 *v69;
    struct s_14104c7b0_42 *v86;
    struct s_14104c7b0_41 *v87;
    struct s_14104c7b0_43 *v92;
    struct s_14104c7b0_44 *v108;
    struct s_14104c7b0_45 *v110;
    struct s_14104c7b0_46 *v131, *v214;
    uint8_t v132, v184;
    struct s_14104c7b0_47 *v202;
    int32_t v218, v235, v252, v269;
    int64_t v219, v236, v253, v270;
    struct s_14104c7b0_48 *v221;
    struct s_14546b690_1 *v226, *v230, *v231, *v232;
    struct s_14104c7b0_50 *v227;
    struct s_14104c7b0_51 *v238;
    struct s_14546b690_1 *v243, *v247, *v248, *v249;
    struct s_14104c7b0_53 *v244;
    struct s_14104c7b0_54 *v255;
    struct s_14546b690_1 *v260, *v264, *v265, *v266;
    struct s_14104c7b0_56 *v261;
    struct s_14104c7b0_57 *v272;
    struct s_14546b690_1 *v277, *v281, *v282, *v283;
    struct s_14104c7b0_59 *v278;
    uint8_t local_798[96];
    uint8_t local_738[32];
    uint8_t local_718[16];
    uint128_t local_688;
    uint8_t local_678[16];
    uint8_t local_668[64];
    uint128_t local_628;
    uint8_t local_618[24];
    uint8_t local_480[400];
    uint8_t local_2e8[512];

    v1 = *(uint32_u *)&g_14abbef40 - a1->f0x7a4c_32;
    sub_14104de60(a1, local_668, 0);
    if (a1->f0x7a52_8 != 0) {
        a1->f0x7a52_8 = 0;
    } else if (v1 > 1000) {
        a1->f0x7a52_8 = 0;
    } else {
        v2 = a1->f0xb4_32;
        if (__builtin_expect(!!(v2 == 0), 1)) {
            return v2;
        }
        v3 = (void *)a1 + (uint64_t)v2 * 112 + 192;
        v4 = (void *)a1 + 192;
        v5 = (void *)a1 + 232;
        for (;;) {
            v6 = *(uint32_u *)(v4 + 36);
            if (v6 == 0) break;
            v7 = *(uint32_u *)v4;
            v8 = (uint64_t)v6 << 3;
            if (v7 == 0x1ffff) {
                v9 = 0;
                for (;;) {
                    v10 = *(ptr_u *)(v5 + v9);
                    if (v10->f0x30_64 == 0) break;
                    v9 = v9 + 8;
                    if (v8 == v9) goto break_14104c98d;
                }
            } else {
                v11 = *(ptr_u *)&g_14abbe8c8;
                v12 = (uint64_t)v7 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + (v12 << 2));
                if ((~v13 & v11->f0x30_32) != 0) {
                    v14 = 0;
                    for (;;) {
                        v10 = *(ptr_u *)(v5 + v14);
                        if (v10->f0x30_64 == 0) break;
                        v14 = v14 + 8;
                        if (v8 == v14) goto break_14104c98d;
                    }
                } else if ((v13 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                    v15 = 0;
                    for (;;) {
                        v10 = *(ptr_u *)(v5 + v15);
                        if (v10->f0x30_64 == 0) break;
                        v15 = v15 + 8;
                        if (v8 == v15) goto break_14104c98d;
                    }
                } else {
                    v16 = (uint32_t)v12 * v11->f0x8_32 + v11->f0x0_64;
                    v17 = 0;
                    for (;;) {
                        v10 = *(ptr_u *)(v5 + v17);
                        if (v10->f0x30_64 == v16) break;
                        v17 = v17 + 8;
                        if (v8 == v17) goto break_14104c98d;
                    }
                }
            }
            if ((v10->f0x3c_8 & 4) != 0) break;
            v4 = v4 + 112;
            if (__builtin_expect(!!(v4 == v3), 0)) {
                return (uint64_t)v3;
            }
            v5 = v5 + 112;
        }
    }
break_14104c98d:
    a1->f0x7a4c_32 = *(uint32_u *)&g_14abbef40;
    v18 = (struct s_14104c7b0_34 *)sub_14104df20((uint8_t)a1->f0x10_32, a1->f0x28_32);
    *(uint64_u *)&local_618[16] = 48;
    *(uint64_u *)local_480 = 48;
    v19 = a1->f0x7c4_32;
    if (v19 == 0) {
        v20 = 0;
        v3 = (void *)(uint64_t)v19;
    } else {
        v21 = *(uint128_t *)local_668;
        v22 = (void *)a1 + 2000;
        v23 = 0;
        v20 = 0;
        do {
            v24 = v22->f0x3c_32;
            v25 = v22->f0x30_64;
            if (((uint8_t)v24 & 2) != 0) {
                if (v25 == 0) {
                    v3 = (void *)(uint64_t)v24;
                    goto L_b27;
                }
                v26 = *(ptr_u *)&g_14abbe8c8;
                v3 = (void *)((v25 - v26->f0x0_64) / v26->f0x8_32);
                v27 = *(uint32_u *)&g_147c36690;
                if (v27 == 0) goto L_b27;
                v28 = (uint32_t)(uint64_t)v3 & 0x1ffff;
                v29 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
                v30 = ((v29 >> 16) ^ v29) * 0x85ebca6b;
                v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
                v32 = (v31 >> 16) ^ v31;
                v33 = *(ptr_u *)&g_147c36698;
                v34 = (uint8_t)v32 & 0x7f;
                v35 = v32 >> 7;
                for (;;) {
                    v36 = v35 & (v27 - 1);
                    v37 = v33 + (uint64_t)v36 * 272;
                    v38 = *(uint128_t *)v37;
                    v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v39 != 0) {
                        v40 = (uint16_t)v39;
                        do {
                            v41 = ctz32(v40);
                            if (*(uint32_u *)(v37 + 16 + (v41 << 4)) != v29) goto continue_14104dd9b;
                            v42 = v36 << 4;
                            if (__builtin_expect(!!((v41 | v42) == -1), 1)) {
                                v3 = (void *)(uint64_t)v42;
                                goto L_b27;
                            }
                            v43 = v20 + 1;
                            v3 = (void *)(uint64_t)(uint32_t)v20;
                            *(uint32_u *)&local_618[20] = v43;
                            *(uint64_u *)(local_798 + ((uint64_t)v3 << 3) + 408) = v25;
                            v20 = v43;
                            goto L_b27;
                        continue_14104dd9b:
                            v44 = (v40 - 1) & v40;
                            v40 = v44;
                        } while (v40 != 0);
                    }
                    if (__builtin_expect(!!(movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0), 0)) {
                        v3 = (void *)(uint64_t)v36;
                        break;
                    }
                    v35 = v36 + 1;
                }
            } else {
                if (__builtin_expect(!!(v25 != 0), 0)) {
                    sub_140004b40(&g_14abbf350);
                    v45 = (struct s_1452dfd90_0 *)v22->f0x30_64;
                    if (v45 != NULL) {
                        sub_1452dfd90(v45, (void *)v22 + 48);
                    }
                    v22->f0x30_64 = 0;
                    sub_144d9dab0(&g_14abbf350);
                    v3 = (void *)(uint64_t)v22->f0x3c_32;
                } else {
                    v3 = (void *)(uint64_t)v24;
                }
                if (((uint8_t)(uint64_t)v3 & 4) != 0) goto L_b27;
                v46 = v_fsub32x4(v21, *(uint128_u *)v22);
                v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
                v50 = as_f32(rsqrtss(as_u32(v49)));
                v51 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v49) & as_u32(f32_fma(f32_fma(-0.5f, v50 * v50 * v49, 0.5f), v50, v50) * v49));
                v22->f0x4c_f32 = v51;
                v52 = v18 == NULL;
                if (__builtin_expect(!!((!v52 && v18->f0x30_8 == 3) || a1->f0x7a54_8 == 1), 0)) {
                    v53 = ((float (*)(FD_ANYARGS))sub_14104dfc0)(a1,   &v3);
                    if (as_f32((uint32_t)v53) > v51) goto L_b27;
                    v3 = (void *)(uint64_t)v22->f0x3c_32;
                }
                if (__builtin_expect(!!(((uint32_t)(uint64_t)v3 & 0xc00000) != 0), 0)) {
                    if (v52) goto L_b27;
                    v54 = a1->f0x40_32 & 0x40;
                    if (v54 == 0 || v18->f0x30_8 != 2) {
                        v3 = (void *)(uint64_t)v54;
                        goto L_b27;
                    }
                    if ((v18->f0xb1_8 & 4) != 0) {
                        v3 = (void *)(uint64_t)v54;
                        goto L_b27;
                    }
                }
                v55 = v23 + 1;
                v3 = (void *)(uint64_t)(uint32_t)v23;
                *(uint32_u *)&local_480[4] = v55;
                *(ptr_u *)(local_798 + ((uint64_t)v3 << 3) + 800) = v22;
                v23 = v55;
            }
        L_b27:
            v22 = (void *)v22 + 112;
        } while ((uint64_t)v22 != (uint64_t)a1 + (uint64_t)v19 * 112 + 2000);
    }
    v56 = a1->f0xb4_32;
    if (__builtin_expect(!!((uint32_t)v20 == v56), 1)) {
        return (uint64_t)v3;
    }
    *(uint32_u *)&local_480[392] = 16;
    if (__builtin_expect(!!(a1->f0x7a50_8 == 1 && a1->f0x7a21_8 == 1), 0)) {
        v57 = (struct s_14104c7b0_37 *)sub_144f1f810(a1->f0x7a40_32);
        v3 = (void *)v57;
    } else {
        v57 = NULL;
    }
    if (__builtin_expect(!!(v56 == 0), 1)) {
        return (uint64_t)v3;
    }
    v58 = (void *)a1 + 192;
    *(uint128_t *)&local_798[80] = *(uint128_t *)local_668;
    v59 = v58;
    v60 = 0;
    do {
        v61 = v59->f0x0_32;
        v62 = v61 == 0x1ffff;
        if (v62) {
            v63 = 0;
        } else {
            v64 = *(ptr_u *)&g_14abbe8c8;
            v65 = v61 & 0x1ffff;
            v66 = *(uint32_u *)(v64->f0x28_64 + ((uint64_t)v65 << 2));
            if ((~v66 & v64->f0x30_32) != 0) {
                v63 = 0;
            } else if ((v66 & 0x7fe0000) != (v61 & 0xfffe0000)) {
                v63 = 0;
            } else {
                v63 = v65 * v64->f0x8_32 + v64->f0x0_64;
            }
        }
        v67 = *(uint32_u *)&local_618[20];
        if (__builtin_expect(!!(v67 != 0), 0)) {
            v68 = 0;
            for (;;) {
                if (*(uint64_u *)(local_798 + v68 + 408) == v63) goto continue_b59;
                v68 = v68 + 8;
                if ((uint64_t)v67 << 3 == v68) break;
            }
        }
        if (v62 || (v59->f0x5_8 & 1) != 0) goto continue_b59;
        v69 = *(ptr_u *)&g_14abbe8c8;
        v70 = *(uint32_u *)(v69->f0x28_64 + ((uint64_t)(v61 & 0x1ffff) << 2));
        if ((~v70 & v69->f0x30_32) != 0 || (v70 & 0x7fe0000) != (v61 & 0xfffe0000) || v69->f0x0_64 == 0) goto continue_b59;
        VCALL(v63, 138)(v63, local_718, 0);
        if (v57 != NULL) {
            *(uint128_t *)local_618 = *(uint128_t *)local_718;
            v71 = (void *)v57->f0x18_64;
            if (v71 != NULL) {
                if ((uint8_t)VCALL(v71, 8)(v71, local_618)   != 0) {
                    v72 = *(uint32_u *)&local_618[20];
                    if (__builtin_expect(!!(v72 != *(uint32_u *)&local_618[16]), 1)) {
                        *(uint32_u *)&local_618[20] = v72 + 1;
                        *(uint64_u *)(local_798 + ((uint64_t)v72 << 3) + 408) = v63;
                        goto continue_b59;
                    }
                }
            }
        }
        v73 = *(uint128_t *)local_718;
        v74 = v_fsub32x4(*(uint128_t *)&local_798[80], v73);
        v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = as_f32(rsqrtss((uint32_t)v77));
        v79 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v77)), 0, 32) & insert128(v77, as_u32(f32_fma(f32_fma(-0.5f, v78 * v78 * as_f32((uint32_t)v77), 0.5f), v78, v78) * as_f32((uint32_t)v77)), 0, 32);
        v59->f0x64_32 = v79;
        v80 = (uint64_t)local_2e8 + ((uint64_t)v60 << 5);
        *(uint128_t *)v80 = v73;
        *(uint32_u *)(v80 + 16) = v79;
        v60 = v60 + 1;
    continue_b59:
        v59 = (void *)v59 + 112;
    } while ((uint64_t)v59 != (uint64_t)a1 + (uint64_t)v56 * 112 + 192);
    v81 = a1->f0xb4_32;
    *(uint32_u *)&local_480[396] = v60;
    *(uint64_u *)local_718 = 16;
    if (v81 == 0) {
        return v81;
    }
    *(ptr_u *)&local_738[24] = (void *)a1 + (uint64_t)v81 * 112 + 192;
    v82 = (void *)a1 + 232;
    v83 = 0;
    do {
        v84 = v58->f0x0_32;
        v85 = v84 == 0x1ffff;
        if (v85) {
            v86 = NULL;
        } else {
            v87 = *(ptr_u *)&g_14abbe8c8;
            v88 = v84 & 0x1ffff;
            v89 = *(uint32_u *)(v87->f0x28_64 + ((uint64_t)v88 << 2));
            if ((~v89 & v87->f0x30_32) != 0) {
                v86 = NULL;
            } else if ((v89 & 0x7fe0000) != (v84 & 0xfffe0000)) {
                v86 = NULL;
            } else {
                v86 = (struct s_14104c7b0_42 *)(v88 * v87->f0x8_32 + v87->f0x0_64);
            }
        }
        v90 = *(uint32_u *)&local_618[20];
        if (v90 != 0) {
            v91 = 0;
            for (;;) {
                if (*(uint64_u *)(local_798 + v91 + 408) == (uint64_t)v86) {
                    v3 = (void *)(uint64_t)v84;
                    goto continue_b148;
                }
                v91 = v91 + 8;
                if ((uint64_t)v90 << 3 == v91) break;
            }
        }
        if (v85 || (v58->f0x5_8 & 1) != 0) {
            v3 = (void *)(uint64_t)v84;
            goto continue_b148;
        }
        v92 = *(ptr_u *)&g_14abbe8c8;
        v93 = *(uint32_u *)(v92->f0x28_64 + ((uint64_t)(v84 & 0x1ffff) << 2));
        if ((~v93 & v92->f0x30_32) != 0) {
            v3 = (void *)(uint64_t)v84;
            goto continue_b148;
        }
        v94 = v84 & 0xfffe0000;
        if ((v93 & 0x7fe0000) != v94) {
            v3 = (void *)(uint64_t)v94;
            goto continue_b148;
        }
        v95 = v92->f0x0_64;
        *(ptr_u *)&local_798[32] = v82;
        if (v95 == 0) {
            v82 = *(ptr_u *)&local_798[32];
            v3 = (void *)(uint64_t)v94;
        } else {
            v58->f0x20_64 = 4;
            v58->f0x48_64 = 4;
            v96 = (uint64_t)local_2e8 + ((uint64_t)v83 << 5);
            v97 = *(uint128_t *)v96;
            v98 = (void *)v86->f0x0_64;
            *(uint32_u *)&local_798[44] = *(uint32_u *)(v96 + 16);
            VTCALL(v98, 142)(v86, local_678, 0);
            v99 = v_fsub32x4(*(uint128_t *)&local_798[80], v97);
            v100 = v_fmul32x4(v99, *(uint128_u *)local_678);
            *(uint128_t *)&local_668[16] = v99;
            sub_144fe3470(&local_688, v86, 1);
            v101 = local_688;
            v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
            v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
            v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
            v105 = as_f32(rsqrtss((uint32_t)v104));
            ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(v86, 0.0, 1.0f, 0.0,   &v106);
            v107 = a1->f0x70e0_32;
            *(uint32_u *)&local_798[64] = v106;
            v108 = (struct s_14104c7b0_44 *)sub_14104e020(v107);
            if (v108 == NULL) {
                v109 = -1.0f;
            } else {
                v110 = (struct s_14104c7b0_45 *)sub_144f85630(v86->f0x9c_32);
                if (v110 == NULL) {
                    v109 = -1.0f;
                } else {
                    v111 = v110->f0x118_32;
                    v112 = *(uint32_u *)((void *)v110 + ((uint64_t)(uint16_t)((int16_t)v111 < 2 ? 1 : v111) << 3) - 8);
                    if ((uint16_t)v112 == 0xffff) {
                        v109 = -1.0f;
                    } else {
                        v113 = v108->f0x0_32;
                        if (v113 == 0) {
                            v109 = -1.0f;
                        } else {
                            v114 = ((v112 >> 16) ^ v112) * 0x85ebca6b;
                            v115 = ((v114 >> 13) ^ v114) * 0xc2b2ae35;
                            v116 = (v115 >> 16) ^ v115;
                            v117 = (void *)v108->f0x8_64;
                            v118 = (uint8_t)v116 & 0x7f;
                            v119 = v116 >> 7;
                            for (;;) {
                                v120 = v119 & (v113 - 1);
                                v121 = v117 + (uint64_t)v120 * 144;
                                v122 = *(uint128_t *)v121;
                                v123 = movemask8x16(v_eq8x16(v122, v_shuffle8x16(v118, v118, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v123 != 0) {
                                    v124 = (uint16_t)v123;
                                    do {
                                        v125 = ctz32(v124);
                                        v126 = (uint64_t)v121 + ((uint64_t)v125 << 3) + 16;
                                        if (*(uint16_u *)v126 == 0xffff || *(uint32_u *)v126 != v112) goto continue_14104db01;
                                        v127 = (v120 << 4) | v125;
                                        if (v127 == -1) {
                                            v109 = -1.0f;
                                            goto L_b87;
                                        }
                                        v109 = *(float_u *)(v117 + (uint64_t)(v127 >> 4) * 144 + ((uint64_t)(v125 & 0xf) << 3) + 20);
                                        goto L_b87;
                                    continue_14104db01:
                                        v128 = (v124 - 1) & v124;
                                        v124 = v128;
                                    } while (v124 != 0);
                                }
                                if (movemask8x16(v_select8x16(v122, v_neg8x16(v122), v122) & v_ne8x16(v122, 0)) != 0) break;
                                v119 = v120 + 1;
                            }
                            v109 = -1.0f;
                        }
                    }
                }
            }
        L_b87:
            v129 = *(uint32_u *)&local_480[4];
            v82 = *(ptr_u *)&local_798[32];
            *(uint32_u *)&local_798[60] = v83;
            if (v129 == 0) {
                v3 = (void *)(uint64_t)v129;
            } else {
                *(ptr_u *)&local_798[72] = (void *)v58 + 40;
                *(ptr_u *)&local_798[48] = (void *)v58 + 80;
                *(uint128_t *)&local_668[48] = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                *(uint128_t *)&local_668[32] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v104)), 0, 32) & insert128(v104, as_u32(f32_fma(f32_fma(-0.5f, v105 * v105 * as_f32((uint32_t)v104), 0.5f), v105, v105) * as_f32((uint32_t)v104)), 0, 32);
                *(float_u *)&local_798[68] = 1.0f / f32_max_x86(*(float_u *)&local_798[44], 1.0f);
                v130 = (uint64_t)local_480;
                do {
                    v130 = v130 + 8;
                    v131 = *(ptr_u *)v130;
                    v132 = v58->f0x4_8;
                    v133 = v131->f0x3c_32;
                    if (!((v133 >> 17) & 1 && (v132 & 8) != 0)) {
                        if ((uint8_t)((v133 >> 24) & 1) != (v132 & 0x10) >> 4) {
                            v3 = (void *)(uint64_t)v133;
                            continue;
                        }
                        v134 = v131->f0x40_32;
                        if ((v132 & 0x20) >> 5 != (uint8_t)((v134 >> 9) & 1)) {
                            v3 = (void *)(uint64_t)v133;
                            continue;
                        }
                        if (((uint8_t)v134 & 0x88) != 0 && ((v132 & 2) == 0 || (v134 & 8) == 0)) {
                            if ((v132 & 4) == 0) {
                                v3 = (void *)(uint64_t)v133;
                                continue;
                            }
                            if ((v134 & 0x80) == 0) {
                                v3 = (void *)(uint64_t)v133;
                                continue;
                            }
                        }
                        v135 = *(uint128_t *)v131;
                        v136 = v_fsub32x4(v135, v97);
                        v137 = v_fsub32x4(v97, v135);
                        v138 = v_shuffle64x2(v137, v137, 1, 2);
                        v139 = v138 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v140 = f32_max_x86(as_f32((uint32_t)v139), as_f32((uint32_t)v138));
                        if (3.0f > v140 && as_f32((uint32_t)*(uint128_t *)&local_668[48]) > 0.0f) {
                            v141 = *(uint64_u *)local_678;
                            v142 = (uint64_t)v136;
                            v143 = v_fmul32x4(v_shuffle64x2(v141, v141, 0, 0), v_shuffle64x2(v142, v142, 0, 0));
                            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7)))) {
                                v3 = (void *)(uint64_t)v133;
                                continue;
                            }
                        }
                        v144 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
                        v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                        v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                        v147 = rsqrtps(v146);
                        v148 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v147, v147), v146), u128(0x3f0000003f000000, 0x3f0000003f000000)), v147, v147);
                        v149 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v146)), 0, 32) & insert128(v148, as_u32(as_f32((uint32_t)v148) * as_f32((uint32_t)v146)), 0, 32)));
                        if (as_f32((uint32_t)*(uint128_t *)&local_668[32]) > 5.0f) {
                            v150 = v133 & 0xc00000;
                        if (__builtin_expect(!!(as_f32((uint32_t)*(uint128_t *)&local_668[32]) > 5.0f), 0)) {
                                if (v149 > 3.0f) {
                                    if (*(float_u *)&local_798[64] > v149) {
                                        v151 = local_688;
                                        v152 = v_shuffle32x4(v_fmul32x4(v151, v151), 0, 0, 1, 2, 7);
                                        v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                                        v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                                        v155 = rsqrtps(v154);
                                        v156 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v155, v155), v154), u128(0x3f0000003f000000, 0x3f0000003f000000)), v155, v155), v151);
                                        v157 = v_fmul32x4(v_fmul32x4(v148, v136), v156);
                                        if (0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7)))) {
                                            v3 = (void *)(uint64_t)v150;
                                            continue;
                                        }
                                        v158 = v131->f0x20_64;
                                        v159 = (uint64_t)v156;
                                        v160 = v_fmul32x4(v_shuffle64x2(v159, v159, 0, 0), v_shuffle64x2(v158, v158, 0, 0));
                                        if (0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7)))) {
                                            v3 = (void *)(uint64_t)v150;
                                            continue;
                                        }
                                    }
                                }
                            }
                        }
                        v3 = (void *)sub_14104de00(a1);
                        if ((uint8_t)(uint64_t)v3 != 0) {
                            if (v109 >= 0.0f) {
                                v161 = v131->f0x3c_32 & 0xf10000;
                                if (v161 != 0) {
                                    v3 = (void *)(uint64_t)v161;
                                } else {
                                    v162 = v131->f0x50_f32;
                                    if (0.0f > v162) {
                                        v3 = (void *)(uint64_t)v161;
                                        continue;
                                    }
                                    if (-60.0f > v109 - (v149 + v162)) {
                                        v3 = (void *)(uint64_t)v161;
                                        continue;
                                    }
                                    v3 = (void *)(uint64_t)v161;
                                }
                            }
                        }
                        v163 = *(uint128_t *)v131;
                        v164 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_798[80], v163), *(uint128_u *)&local_668[16]);
                        v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
                        v166 = v18 == NULL;
                        if (v166) {
                            if (!(0.0f > as_f32((uint32_t)v165))) {
                                v167 = v131->f0x3c_32;
                            } else {
                                if (a1->f0x87_8 != 0) continue;
                                v167 = v131->f0x3c_32;
                            }
                        } else {
                            local_628 = *(uint128_t *)((void *)v18 + 112);
                            sub_144dc3790(&local_628, local_738);
                            v168 = *(float_u *)&local_738[8];
                            if ((~v18->f0xa4_32 & 0x7ffe) == 0) {
                                v169 = 0;
                            } else {
                                v170 = v18->f0xa0_32;
                                v169 = sub_144d9d7a0((uint16_t)v170, v170 >> 16);
                            }
                            v171 = v131->f0x3c_32;
                            if ((a1->f0x40_8 & 2) != 0) {
                                if ((v171 & 0x900000) != 0) {
                                    v167 = v171;
                                    goto L_b116;
                                }
                            } else if ((v171 >> 23) & 1) {
                                v167 = v171;
                                goto L_b116;
                            }
                            if (!(0.0f > as_f32((uint32_t)v165))) {
                                v167 = v171;
                            } else {
                                v172 = v168 - as_f32((uint32_t)v_shuffle64x2(v163, v163, 1, 2));
                                v173 = (uint128_t)as_u32(v172) ^ u128(0x8000000080000000, 0x8000000080000000);
                                if ((((uint8_t)(v_fcmp_olt32x4(0x40400000, insert128(v139, as_u32(v140), 0, 32)) | v_fcmp_olt32x4(0x40400000, insert128(v173, as_u32(f32_max_x86(as_f32((uint32_t)v173), v172)), 0, 32))) | (uint8_t)v169) & 1) != 0) {
                                    v167 = v171;
                                } else {
                                    v174 = v171 & 0x400000;
                                    if (v174 == 0) {
                                        v3 = (void *)(uint64_t)v174;
                                        continue;
                                    }
                                    v167 = v171;
                                }
                            }
                        }
                    L_b116:
                        v175 = v131->f0x20_64;
                        v176 = (uint64_t)v_fmul32x4(v148, v136);
                        v177 = v_fmul32x4(v_shuffle64x2(v176, v176, 0, 0), v_shuffle64x2(v175, v175, 0, 0));
                        v178 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7)));
                        if ((v167 >> 13) & 1) {
                            v178 = f32_max_x86(as_f32(as_u32(v178) ^ 0x80000000), v178);
                        }
                        v179 = f32_min_x86(f32_max_x86(v149 + -30.0f + v131->f0x4c_f32, *(float_u *)&local_798[44]) * *(float_u *)&local_798[68], 2.0f) + -1.0f;
                        if ((int16_t)v167 < 0 && (v58->f0x4_8 & 1) != 0) {
                            v180 = 0x3f800000;
                        } else {
                            v180 = 0;
                        }
                        if ((v167 >> 23) & 1) {
                            v180 = insert128(v180, as_u32(as_f32((uint32_t)v180) + 0.2f), 0, 32);
                        }
                        if ((v167 >> 22) & 1) {
                            v180 = insert128(v180, as_u32(as_f32((uint32_t)v180) + 0.3f), 0, 32);
                        }
                        v181 = v_select32x4(insert128(v165, (uint32_t)-(int32_t)!(as_f32((uint32_t)v165) < 0.0f), 0, 32), v180, insert128(v180, as_u32(as_f32((uint32_t)v180) + -0.1f), 0, 32));
                        if ((v167 >> 16) & 1) {
                            v181 = insert128(v181, as_u32(as_f32((uint32_t)v181) + 2.0f), 0, 32);
                        }
                        v182 = v179 * a1->f0x60_f32;
                        v183 = (1.0f - v178) * a1->f0x5c_f32;
                        if ((a1->f0x40_8 & 2) != 0) {
                            if (v166 || (v167 & 0x100000) == 0) {
                                v82 = *(ptr_u *)&local_798[32];
                            } else {
                                v184 = v18->f0x30_8;
                                if ((uint8_t)sub_144dd12a0(v184, v18->f0x9c_32, local_738) == 0) {
                                    v185 = 0;
                                } else {
                                    v185 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v184 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_738 << 4));
                                }
                                v186 = v_fmul32x4(v185, v185);
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7))) > 1.0f) {
                                    v181 = insert128(v181, as_u32(as_f32((uint32_t)v181) + 5.0f), 0, 32);
                                }
                                v82 = *(ptr_u *)&local_798[32];
                            }
                        }
                        v187 = *(uint128_t *)((void *)v58 + 16);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v187)) & 7) != 0) {
                            v188 = v_fsub32x4(v187, v163);
                            v189 = v_shuffle32x4(v_fmul32x4(v188, v188), 0, 0, 1, 2, 7);
                            v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
                            v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
                            v192 = as_f32(rsqrtss((uint32_t)v191));
                            v193 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v191)), 0, 32) & insert128(v191, as_u32(f32_fma(f32_fma(-0.5f, v192 * v192 * as_f32((uint32_t)v191), 0.5f), v192, v192) * as_f32((uint32_t)v191)), 0, 32);
                            v194 = as_f32((uint32_t)v_select32x4(insert128(v193, (uint32_t)-(int32_t)(as_f32((uint32_t)v193) < 50.0f), 0, 32), insert128(v181, as_u32(f32_fma(as_f32((uint32_t)v193), -0.1f, as_f32((uint32_t)v181) + 5.0f)), 0, 32), v181));
                        } else {
                            v194 = as_f32((uint32_t)v181);
                        }
                        v195 = v182 + v183 - v194;
                        v131->f0x5c_f32 = v195;
                        v196 = v58->f0x24_32;
                        if (v196 == 0) {
                            v58->f0x24_32 = 1;
                            v58->f0x28_64 = (uint64_t)v131;
                            v197 = *(ptr_u *)&local_798[48];
                            v198 = v58->f0x4c_32;
                            v58->f0x4c_32 = v198 + 1;
                            v199 = v197 + ((uint64_t)v198 << 2);
                            v3 = (void *)(uint64_t)v198;
                        } else {
                            v200 = v195 + v131->f0x54_f32 + v131->f0x58_f32 - v131->f0x60_f32;
                            v201 = 0;
                            for (;;) {
                                v202 = *(ptr_u *)(v82 + (v201 << 3));
                                if (v202->f0x58_f32 + v202->f0x54_f32 + v202->f0x5c_f32 - v202->f0x60_f32 > v200) break;
                                v201 = v201 + 1;
                                if (v196 == v201) {
                                    v201 = v196;
                                    break;
                                }
                            }
                            v203 = v58->f0x20_32;
                            if ((uint32_t)v201 >= v203) {
                                v3 = (void *)(uint64_t)v196;
                                continue;
                            }
                            if (v196 == v203) {
                                v204 = v196 - 1;
                                v58->f0x24_32 = v204;
                                v58->f0x4c_32 = v58->f0x4c_32 - 1;
                                v205 = v204;
                            } else {
                                v205 = v196;
                            }
                            v206 = (void *)(*(uint64_u *)&local_798[72] + (v205 << 3));
                            if ((uint32_t)v205 != (uint32_t)v201) {
                                v207 = (void *)(*(uint64_u *)&local_798[72] + ((uint64_t)(uint32_t)v201 << 3));
                                *(uint64_u *)v206 = *(uint64_u *)((void *)v58 + ((uint64_t)((uint32_t)v205 - 1) << 3) + 40);
                                v208 = (uint64_t)v206 - (uint64_t)v207 - 8;
                                memmove(v206 - v208, v207, v208);
                                v209 = v58->f0x24_32;
                                v206 = v207;
                                v82 = *(ptr_u *)&local_798[32];
                            } else {
                                v209 = v201;
                            }
                            *(ptr_u *)v206 = v131;
                            v210 = *(ptr_u *)&local_798[48];
                            v58->f0x24_32 = v209 + 1;
                            v211 = v58->f0x4c_32;
                            v199 = v210 + ((uint64_t)v211 << 2);
                            if (v211 != (uint32_t)v201) {
                                v212 = (void *)(*(uint64_u *)&local_798[48] + ((uint64_t)(uint32_t)v201 << 2));
                                *(uint32_u *)v199 = *(uint32_u *)((void *)v58 + ((uint64_t)(v211 - 1) << 2) + 80);
                                v213 = (uint64_t)v199 - (uint64_t)v212 - 4;
                                v3 = (void *)memmove(v199 - v213, v212, v213);
                                v58->f0x4c_32 = v58->f0x4c_32 + 1;
                                v199 = v212;
                                v82 = *(ptr_u *)&local_798[32];
                            } else {
                                v58->f0x4c_32 = (uint32_t)v201 + 1;
                                v3 = (void *)(uint64_t)v211;
                            }
                        }
                        *(float_u *)v199 = v149;
                    } else {
                        v3 = (void *)(uint64_t)v133;
                    }
                } while (v130 != (uint64_t)local_798 + ((uint64_t)v129 << 3) + 792);
            }
            if (v58->f0x24_32 == 0) {
                v83 = *(uint32_u *)&local_798[60] + 1;
            } else {
                v214 = (struct s_14104c7b0_46 *)v58->f0x28_64;
                v58->f0x60_f32 = v214->f0x58_f32 + v214->f0x54_f32 + v214->f0x5c_f32;
                v215 = *(uint32_u *)&local_718[4];
                *(uint32_u *)&local_718[4] = v215 + 1;
                *(ptr_u *)(local_798 + ((uint64_t)v215 << 3) + 136) = v58;
                v3 = (void *)(uint64_t)v215;
                v83 = *(uint32_u *)&local_798[60] + 1;
            }
        }
    continue_b148:
        v58 = (void *)v58 + 112;
        v82 = v82 + 112;
    } while ((uint64_t)v58 != *(uint64_u *)&local_738[24]);
    v216 = *(uint32_u *)&local_718[4];
    if (v216 == 0) {
        return (uint64_t)v3;
    }
    sub_14104e080(&local_718[8], &local_718[8] + ((uint64_t)v216 << 3), v216, 0);
    v217 = *(uint32_u *)&local_718[4];
    v218 = v217 - 1;
    if (v218 < 0) {
        v3 = (void *)(uint64_t)v217;
    } else {
        v219 = (uint64_t)(uint32_t)v218 + 1;
        v3 = (void *)(uint64_t)v217;
        for (;;) {
            v220 = (uint64_t)local_798 + (v219 << 3) + 128;
            v221 = *(ptr_u *)v220;
            v222 = (void *)(v221->f0x28_64 + 48);
            if (__builtin_expect(!!(*(uint64_u *)v222 != 0), 0)) {
                if (v221->f0x24_32 != 1) goto continue_b167;
                v223 = v219;
                v224 = (uint32_t)(uint64_t)v3;
                v3 = (void *)(uint64_t)(uint32_t)((uint64_t)v3 - 1);
            } else {
                v225 = v221->f0x0_32;
                if (v225 == 0x1ffff) {
                    v226 = NULL;
                    sub_14546b690(v222, v226);
                    v224 = *(uint32_u *)&local_718[4];
                    v223 = v219;
                    v3 = (void *)(uint64_t)(v224 - 1);
                } else {
                    v227 = *(ptr_u *)&g_14abbe8c8;
                    v228 = v225 & 0x1ffff;
                    v229 = *(uint32_u *)(v227->f0x28_64 + ((uint64_t)v228 << 2));
                    if ((~v229 & v227->f0x30_32) != 0) {
                        v230 = NULL;
                        sub_14546b690(v222, v230);
                        v224 = *(uint32_u *)&local_718[4];
                        v223 = v219;
                        v3 = (void *)(uint64_t)(v224 - 1);
                    } else if ((v229 & 0x7fe0000) != (v225 & 0xfffe0000)) {
                        v231 = NULL;
                        sub_14546b690(v222, v231);
                        v224 = *(uint32_u *)&local_718[4];
                        v223 = v219;
                        v3 = (void *)(uint64_t)(v224 - 1);
                    } else {
                        v232 = (struct s_14546b690_1 *)(v228 * v227->f0x8_32 + v227->f0x0_64);
                        sub_14546b690(v222, v232);
                        v224 = *(uint32_u *)&local_718[4];
                        v223 = v219;
                        v3 = (void *)(uint64_t)(v224 - 1);
                    }
                }
            }
            if (v223 != v224) {
                *(uint64_u *)v220 = *(uint64_u *)(local_798 + ((uint64_t)(uint32_t)(uint64_t)v3 << 3) + 136);
            }
            *(uint32_u *)&local_718[4] = (uint32_t)(uint64_t)v3;
        continue_b167:
            if (__builtin_expect(!!(v219 > 1), 0)) {
                v219 = v219 - 1;
            } else {
                break;
            }
        }
    }
    if ((uint32_t)(uint64_t)v3 == 0) {
        return (uint64_t)v3;
    }
    v233 = (uint32_t)(uint64_t)v3;
    sub_14104e080(&local_718[8], &local_718[8] + (v233 << 3), v233, 1);
    v234 = *(uint32_u *)&local_718[4];
    v235 = v234 - 1;
    if (v235 < 0) {
        v3 = (void *)(uint64_t)v234;
    } else {
        v236 = (uint64_t)(uint32_t)v235 + 1;
        v3 = (void *)(uint64_t)v234;
        for (;;) {
            v237 = (uint64_t)local_798 + (v236 << 3) + 128;
            v238 = *(ptr_u *)v237;
            v239 = (void *)(v238->f0x30_64 + 48);
            if (__builtin_expect(!!(*(uint64_u *)v239 != 0), 0)) {
                if (v238->f0x24_32 != 2) goto continue_b182;
                v240 = v236;
                v241 = (uint32_t)(uint64_t)v3;
                v3 = (void *)(uint64_t)(uint32_t)((uint64_t)v3 - 1);
            } else {
                v242 = v238->f0x0_32;
                if (v242 == 0x1ffff) {
                    v243 = NULL;
                    sub_14546b690(v239, v243);
                    v241 = *(uint32_u *)&local_718[4];
                    v240 = v236;
                    v3 = (void *)(uint64_t)(v241 - 1);
                } else {
                    v244 = *(ptr_u *)&g_14abbe8c8;
                    v245 = v242 & 0x1ffff;
                    v246 = *(uint32_u *)(v244->f0x28_64 + ((uint64_t)v245 << 2));
                    if ((~v246 & v244->f0x30_32) != 0) {
                        v247 = NULL;
                        sub_14546b690(v239, v247);
                        v241 = *(uint32_u *)&local_718[4];
                        v240 = v236;
                        v3 = (void *)(uint64_t)(v241 - 1);
                    } else if ((v246 & 0x7fe0000) != (v242 & 0xfffe0000)) {
                        v248 = NULL;
                        sub_14546b690(v239, v248);
                        v241 = *(uint32_u *)&local_718[4];
                        v240 = v236;
                        v3 = (void *)(uint64_t)(v241 - 1);
                    } else {
                        v249 = (struct s_14546b690_1 *)(v245 * v244->f0x8_32 + v244->f0x0_64);
                        sub_14546b690(v239, v249);
                        v241 = *(uint32_u *)&local_718[4];
                        v240 = v236;
                        v3 = (void *)(uint64_t)(v241 - 1);
                    }
                }
            }
            if (__builtin_expect(!!(v240 != v241), 0)) {
                *(uint64_u *)v237 = *(uint64_u *)(local_798 + ((uint64_t)(uint32_t)(uint64_t)v3 << 3) + 136);
            }
            *(uint32_u *)&local_718[4] = (uint32_t)(uint64_t)v3;
        continue_b182:
            if (v236 > 1) {
                v236 = v236 - 1;
            } else {
                break;
            }
        }
    }
    if ((uint32_t)(uint64_t)v3 == 0) {
        return (uint64_t)v3;
    }
    v250 = (uint32_t)(uint64_t)v3;
    sub_14104e080(&local_718[8], &local_718[8] + (v250 << 3), v250, 2);
    v251 = *(uint32_u *)&local_718[4];
    v252 = v251 - 1;
    if (v252 < 0) {
        v3 = (void *)(uint64_t)v251;
    } else {
        v253 = (uint64_t)(uint32_t)v252 + 1;
        v3 = (void *)(uint64_t)v251;
        for (;;) {
            v254 = (uint64_t)local_798 + (v253 << 3) + 128;
            v255 = *(ptr_u *)v254;
            v256 = (void *)(v255->f0x38_64 + 48);
            if (__builtin_expect(!!(*(uint64_u *)v256 != 0), 0)) {
                if (v255->f0x24_32 != 3) goto continue_b197;
                v257 = v253;
                v258 = (uint32_t)(uint64_t)v3;
                v3 = (void *)(uint64_t)(uint32_t)((uint64_t)v3 - 1);
            } else {
                v259 = v255->f0x0_32;
                if (v259 == 0x1ffff) {
                    v260 = NULL;
                    sub_14546b690(v256, v260);
                    v258 = *(uint32_u *)&local_718[4];
                    v257 = v253;
                    v3 = (void *)(uint64_t)(v258 - 1);
                } else {
                    v261 = *(ptr_u *)&g_14abbe8c8;
                    v262 = v259 & 0x1ffff;
                    v263 = *(uint32_u *)(v261->f0x28_64 + ((uint64_t)v262 << 2));
                    if ((~v263 & v261->f0x30_32) != 0) {
                        v264 = NULL;
                        sub_14546b690(v256, v264);
                        v258 = *(uint32_u *)&local_718[4];
                        v257 = v253;
                        v3 = (void *)(uint64_t)(v258 - 1);
                    } else if ((v263 & 0x7fe0000) != (v259 & 0xfffe0000)) {
                        v265 = NULL;
                        sub_14546b690(v256, v265);
                        v258 = *(uint32_u *)&local_718[4];
                        v257 = v253;
                        v3 = (void *)(uint64_t)(v258 - 1);
                    } else {
                        v266 = (struct s_14546b690_1 *)(v262 * v261->f0x8_32 + v261->f0x0_64);
                        sub_14546b690(v256, v266);
                        v258 = *(uint32_u *)&local_718[4];
                        v257 = v253;
                        v3 = (void *)(uint64_t)(v258 - 1);
                    }
                }
            }
            if (__builtin_expect(!!(v257 != v258), 0)) {
                *(uint64_u *)v254 = *(uint64_u *)(local_798 + ((uint64_t)(uint32_t)(uint64_t)v3 << 3) + 136);
            }
            *(uint32_u *)&local_718[4] = (uint32_t)(uint64_t)v3;
        continue_b197:
            if (v253 > 1) {
                v253 = v253 - 1;
            } else {
                break;
            }
        }
    }
    if ((uint32_t)(uint64_t)v3 == 0) {
        return (uint64_t)v3;
    }
    v267 = (uint32_t)(uint64_t)v3;
    sub_14104e080(&local_718[8], &local_718[8] + (v267 << 3), v267, 3);
    v268 = *(uint32_u *)&local_718[4];
    v269 = v268 - 1;
    if (v269 < 0) {
        return v268;
    }
    v270 = (uint64_t)(uint32_t)v269 + 1;
    v3 = (void *)(uint64_t)v268;
    for (;;) {
        v271 = (uint64_t)local_798 + (v270 << 3) + 128;
        v272 = *(ptr_u *)v271;
        v273 = (void *)(v272->f0x40_64 + 48);
        if (__builtin_expect(!!(*(uint64_u *)v273 != 0), 0)) {
            if (v272->f0x24_32 != 4) goto continue_b212;
            v274 = v270;
            v275 = (uint32_t)(uint64_t)v3;
            v3 = (void *)(uint64_t)(uint32_t)((uint64_t)v3 - 1);
        } else {
            v276 = v272->f0x0_32;
            if (v276 == 0x1ffff) {
                v277 = NULL;
                sub_14546b690(v273, v277);
                v275 = *(uint32_u *)&local_718[4];
                v274 = v270;
                v3 = (void *)(uint64_t)(v275 - 1);
            } else {
                v278 = *(ptr_u *)&g_14abbe8c8;
                v279 = v276 & 0x1ffff;
                v280 = *(uint32_u *)(v278->f0x28_64 + ((uint64_t)v279 << 2));
                if ((~v280 & v278->f0x30_32) != 0) {
                    v281 = NULL;
                    sub_14546b690(v273, v281);
                    v275 = *(uint32_u *)&local_718[4];
                    v274 = v270;
                    v3 = (void *)(uint64_t)(v275 - 1);
                } else if ((v280 & 0x7fe0000) != (v276 & 0xfffe0000)) {
                    v282 = NULL;
                    sub_14546b690(v273, v282);
                    v275 = *(uint32_u *)&local_718[4];
                    v274 = v270;
                    v3 = (void *)(uint64_t)(v275 - 1);
                } else {
                    v283 = (struct s_14546b690_1 *)(v279 * v278->f0x8_32 + v278->f0x0_64);
                    sub_14546b690(v273, v283);
                    v275 = *(uint32_u *)&local_718[4];
                    v274 = v270;
                    v3 = (void *)(uint64_t)(v275 - 1);
                }
            }
        }
        if (__builtin_expect(!!(v274 != v275), 0)) {
            *(uint64_u *)v271 = *(uint64_u *)(local_798 + ((uint64_t)(uint32_t)(uint64_t)v3 << 3) + 136);
        }
        *(uint32_u *)&local_718[4] = (uint32_t)(uint64_t)v3;
    continue_b212:
        if (v270 > 1) {
            v270 = v270 - 1;
        } else {
            break;
        }
    }
    return (uint64_t)v3;
}

int8_t sub_14104de00(struct s_14104de00_0 *a1)
{
    uint128_t v1, v2, v3;
    uint128_t local_28;

    sub_14104de60(a1, &local_28, 0);
    v1 = v_fsub32x4(local_28, *(uint128_u *)((void *)a1 + 0x7990));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))))), 0)) {
        sub_14104e6c0(a1);
    }
    return a1->f0x7a53_8;
}

uint64_t sub_14104de60(struct s_14104de60_0 *a1, void *a2, uint8_t a3)
{
    void *v1;
    uint32_t v2;
    uint8_t v3, v4;
    struct s_140378240_0 *v5;
    uint128_t v6, v8;
    uint64_t v7;
    uint8_t local_38[16];

    if (__builtin_expect(!!(a3 == 0 && a1->f0x7a50_8 == 1), 0)) {
        v1 = (void *)a1 + 0x79e0;
        v2 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1));
        v3 = ~(uint8_t)v2;
        if ((v3 & 7) != 0) {
            *(uint128_t *)a2 = *(uint128_t *)v1;
            return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
        }
    }
    v4 = a1->f0x10_32;
    if (__builtin_expect(!!((v4 & 0x7f) == 0), 1)) {
        v5 = (struct s_140378240_0 *)sub_14104df20(v4, a1->f0x28_32);
        if (__builtin_expect(!!(v5 != NULL), 1)) {
            sub_144fa06a0(a1, local_38);
            v6 = ((float (*)(FD_ANYARGS))sub_140378240)(v5,   &v7);
            v8 = *(uint128_t *)local_38;
            *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v8, (uint128_t)as_u32(*(float_u *)&local_38[8] - as_f32((uint32_t)v6)), 0, 1, 4, 3), v8, 0, 1, 2, 4);
            return v7;
        }
    }
    return sub_144fa06a0(a1, a2);
}

void *sub_14104df20(uint8_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_14104df20_32 *v2;
    void *v6, *v7;
    uint8_t v8;
    uint64_t v9;

    if ((a1 & 0x7f) != 0) {
        return NULL;
    }
    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a2 >> 22) {
        return NULL;
    }
    v4 = v2->f0x30_32;
    v5 = v3 & v4;
    if (v5 != v4) {
        return NULL;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return NULL;
    }
    v7 = v6 + v1 * v2->f0x8_32;
    v8 = *(uint8_t *)(v7 + 48);
    if (v8 == 3) {
        v9 = sub_1451ae730(v7, __noarg, __noarg, v5);
        return (void *)(v9 == 0 ? (uint64_t)v7 : v9);
    }
    if (v8 == 2) {
        return v7;
    }
    return NULL;
}

float sub_14104dfc0(struct s_14104dfc0_0 *a1)
{
    float v1;
    struct s_14104dfc0_32 *v2;
    uint32_t v3;
    uint128_t v4;

    v1 = *(float_u *)((void *)a1 + ((uint64_t)((a1->f0x40_8 & 0x10) >> 4) << 2) + 120);
    if (__builtin_expect(!!(a1->f0x7a54_8 != 1), 1)) {
        return v1;
    }
    v2 = (struct s_14104dfc0_32 *)sub_14104df20((uint8_t)a1->f0x10_32, a1->f0x28_32);
    if (v2 == NULL || v2->f0x30_8 != 2) {
        v3 = as_u32(v1);
    } else {
        v4 = sub_142e302d0(v2);
        v3 = as_u32(as_f32((uint32_t)v4) + v1);
    }
    return as_f32(v3);
}

void *sub_14104e020(uint32_t a1)
{
    uint64_t v1;
    struct s_14104e020_32 *v2;
    uint32_t v3, v4, v5;

    if (a1 == 0x1ffff) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14a02ceb8;
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((a1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
            v1 = 0;
        } else {
            v1 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    return (void *)(v1 == 0 ? v1 : v1 + 0x29b0);
}

void sub_14104e080(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v5, v7, v12, v13, v19, v25, v26, v28, v36, v43, v45, v48, v49, v51, v56, v65, v82,
        v84, v88, v91, v94, v98, v99, v101, v102, v103, v107;
    void *v3, *v8, *v11, *v16, *v17, *v24, *v30, *v31, *v32, *v34, *v35, *v39, *v41, *v42, *v44, *v46,
        *v47, *v52, *v53, *v55, *v57, *v58, *v60, *v61, *v63, *v64, *v66, *v67, *v68, *v70, *v72, *v73,
        *v74, *v75, *v78, *v80, *v81, *v83, *v85, *v86, *v87, *v92, *v93, *v97, *v100, *v104, *v105, *v106,
        *v109, *v110, *v111;
    uint64_t v4, v6, v9, v10, v15, v18, v20, v21, v22, v23, v29, v33;
    float v14, v27, v37, v38, v40, v50, v54, v59, v62, v69, v71, v76, v77, v79, v89, v90, v95, v96, v108;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a4;
        v3 = a2;
        do {
            v4 = v1 >> 4;
            if (__builtin_expect(!!((int64_t)a3 < 1), 1)) {
                v5 = (v1 >> 3) - 1;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = v4 - 1;
                    v8 = *(ptr_u *)(a1 + (v4 << 3) - 8);
                    if (v4 > v6) {
                        v9 = v7;
                    } else {
                        v10 = v7;
                        do {
                            v11 = a1 + (v10 << 4);
                            v12 = v2 << 2;
                            if (*(float_u *)(*(uint64_u *)(v11 + 16) + v12 + 80) > *(float_u *)(*(uint64_u *)(v11 + 8) + v12 + 80)) {
                                v9 = (v10 << 1) + 1;
                            } else {
                                v9 = (v10 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v10 << 3)) = *(uint64_u *)(a1 + (v9 << 3));
                            v10 = v9;
                        } while (v10 < v6);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v9 == v6) {
                        *(uint64_u *)(a1 + (v6 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v9 = v5;
                    }
                    if (v9 >= v4) {
                        v13 = v2 << 2;
                        v14 = *(float_u *)(v8 + v13 + 80);
                        for (;;) {
                            v15 = (v9 - 1) >> 1;
                            v16 = *(ptr_u *)(a1 + (v15 << 3));
                            if (!(*(float_u *)(v16 + v13 + 80) > v14)) break;
                            *(ptr_u *)(a1 + (v9 << 3)) = v16;
                            if (v15 < v4) {
                                v9 = v15;
                                break;
                            }
                            v9 = v15;
                        }
                    }
                    *(ptr_u *)(a1 + (v9 << 3)) = v8;
                    if (v4 > 1) {
                        v4 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v17 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v18 = (uint64_t)a2 - (uint64_t)a1;
                    v19 = v18 >> 3;
                    v20 = v19 - 1;
                    v21 = v20 >> 1;
                    if (v21 < 1) {
                        v22 = 0;
                    } else {
                        v23 = 0;
                        do {
                            v24 = a1 + (v23 << 4);
                            v25 = v2 << 2;
                            if (*(float_u *)(*(uint64_u *)(v24 + 16) + v25 + 80) > *(float_u *)(*(uint64_u *)(v24 + 8) + v25 + 80)) {
                                v22 = (v23 << 1) + 1;
                            } else {
                                v22 = (v23 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v23 << 3)) = *(uint64_u *)(a1 + (v22 << 3));
                            v23 = v22;
                        } while (v23 < v21);
                    }
                    if (((uint8_t)v18 & 8) == 0 && v22 == v21) {
                        *(uint64_u *)(a1 + (v21 << 3)) = *(uint64_u *)(a1 + (v19 << 3) - 8);
                        v22 = v20;
                    }
                    if (v22 < 1) goto continue_b109;
                    v26 = v2 << 2;
                    v27 = *(float_u *)(v17 + v26 + 80);
                    for (;;) {
                        v28 = v22 - 1;
                        v29 = v28 >> 1;
                        v30 = *(ptr_u *)(a1 + (v29 << 3));
                        if (!(*(float_u *)(v30 + v26 + 80) > v27)) break;
                        *(ptr_u *)(a1 + (v22 << 3)) = v30;
                        if (v28 <= 1) {
                            v22 = 0;
                            break;
                        }
                        v22 = v29;
                    }
                continue_b109:
                    *(ptr_u *)(a1 + (v22 << 3)) = v17;
                    if (v18 <= 8) {
                        return;
                    }
                }
            }
            v31 = a2 - 8;
            v32 = a1 + (v4 << 3);
            v33 = (int64_t)((uint64_t)v31 - (uint64_t)a1) >> 3;
            if (v33 < 41) {
                v34 = *(ptr_u *)v32;
                v35 = *(ptr_u *)a1;
                v36 = v2 << 2;
                v37 = *(float_u *)(v34 + v36 + 80);
                if (!(v37 > *(float_u *)(v35 + v36 + 80))) {
                    v38 = v37;
                } else {
                    *(ptr_u *)v32 = v35;
                    *(ptr_u *)a1 = v34;
                    v34 = *(ptr_u *)v32;
                    v38 = *(float_u *)(v34 + v36 + 80);
                }
                v39 = *(ptr_u *)v31;
                v40 = *(float_u *)(v39 + v36 + 80);
                if (!(v40 > v38)) {
                    v41 = v32;
                } else {
                    *(ptr_u *)v31 = v34;
                    *(ptr_u *)v32 = v39;
                    v42 = *(ptr_u *)a1;
                    if (!(v40 > *(float_u *)(v42 + v36 + 80))) {
                        v41 = v32;
                    } else {
                        *(ptr_u *)v32 = v42;
                        *(ptr_u *)a1 = v39;
                        v41 = v32;
                    }
                }
            } else {
                v43 = v33 + 1;
                v44 = *(ptr_u *)a1;
                v45 = v43 & 0xfffffffffffffff8;
                v46 = a1 + v45;
                v47 = *(ptr_u *)v46;
                v48 = v43 >> 3;
                v49 = v2 << 2;
                v50 = *(float_u *)(v47 + v49 + 80);
                if (v50 > *(float_u *)(v44 + v49 + 80)) {
                    *(ptr_u *)v46 = v44;
                    *(ptr_u *)a1 = v47;
                    v47 = *(ptr_u *)v46;
                    v50 = *(float_u *)(v47 + v49 + 80);
                }
                v51 = v48 << 4;
                v52 = a1 + v51;
                v53 = *(ptr_u *)v52;
                v54 = *(float_u *)(v53 + v49 + 80);
                if (v54 > v50) {
                    *(ptr_u *)v52 = v47;
                    *(ptr_u *)v46 = v53;
                    v55 = *(ptr_u *)a1;
                    if (v54 > *(float_u *)(v55 + v49 + 80)) {
                        *(ptr_u *)v46 = v55;
                        *(ptr_u *)a1 = v53;
                    }
                }
                v56 = -v48;
                v57 = *(ptr_u *)(v32 - v45);
                v58 = *(ptr_u *)v32;
                v59 = *(float_u *)(v58 + v49 + 80);
                if (v59 > *(float_u *)(v57 + v49 + 80)) {
                    *(ptr_u *)v32 = v57;
                    *(ptr_u *)(v32 + (v56 << 3)) = v58;
                    v58 = *(ptr_u *)v32;
                    v59 = *(float_u *)(v58 + v49 + 80);
                }
                v60 = v32 + v45;
                v61 = *(ptr_u *)v60;
                v62 = *(float_u *)(v61 + v49 + 80);
                if (__builtin_expect(!!(v62 > v59), 1)) {
                    *(ptr_u *)v60 = v58;
                    *(ptr_u *)v32 = v61;
                    v63 = v32 + (v56 << 3);
                    v64 = *(ptr_u *)v63;
                    if (v62 > *(float_u *)(v64 + v49 + 80)) {
                        *(ptr_u *)v32 = v64;
                        *(ptr_u *)v63 = v61;
                    }
                }
                v65 = -(v48 << 1);
                v66 = *(ptr_u *)(v31 - v51);
                v67 = v31 + (v56 << 3);
                v68 = *(ptr_u *)v67;
                v69 = *(float_u *)(v68 + v49 + 80);
                if (v69 > *(float_u *)(v66 + v49 + 80)) {
                    *(ptr_u *)v67 = v66;
                    *(ptr_u *)(v31 + (v65 << 3)) = v68;
                    v68 = *(ptr_u *)v67;
                    v69 = *(float_u *)(v68 + v49 + 80);
                }
                v70 = *(ptr_u *)v31;
                v71 = *(float_u *)(v70 + v49 + 80);
                if (v71 > v69) {
                    *(ptr_u *)v31 = v68;
                    *(ptr_u *)v67 = v70;
                    v72 = v31 + (v65 << 3);
                    v73 = *(ptr_u *)v72;
                    if (v71 > *(float_u *)(v73 + v49 + 80)) {
                        *(ptr_u *)v67 = v73;
                        *(ptr_u *)v72 = v70;
                    }
                }
                v74 = *(ptr_u *)v32;
                v75 = *(ptr_u *)v46;
                v76 = *(float_u *)(v74 + v49 + 80);
                if (!(v76 > *(float_u *)(v75 + v49 + 80))) {
                    v77 = v76;
                } else {
                    *(ptr_u *)v32 = v75;
                    *(ptr_u *)v46 = v74;
                    v74 = *(ptr_u *)v32;
                    v77 = *(float_u *)(v74 + v49 + 80);
                }
                v78 = *(ptr_u *)v67;
                v79 = *(float_u *)(v78 + v49 + 80);
                if (!(v79 > v77)) {
                    v41 = v32;
                } else {
                    *(ptr_u *)v67 = v74;
                    *(ptr_u *)v32 = v78;
                    v80 = *(ptr_u *)v46;
                    if (!(v79 > *(float_u *)(v80 + v49 + 80))) {
                        v41 = v32;
                    } else {
                        *(ptr_u *)v32 = v80;
                        *(ptr_u *)v46 = v78;
                        v41 = v32;
                    }
                }
            }
            while ((uint64_t)v41 > (uint64_t)a1) {
                v81 = v41 - 8;
                v82 = v2 << 2;
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v81 + v82 + 80), *(float_u *)(*(uint64_u *)v41 + v82 + 80))) break;
                v41 = v81;
            }
            v83 = v32 + 8;
            while ((uint64_t)v83 < (uint64_t)a2) {
                v84 = v2 << 2;
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v83 + v84 + 80), *(float_u *)(*(uint64_u *)v41 + v84 + 80))) break;
                v83 = v83 + 8;
            }
            v85 = v83;
            v86 = v41;
            for (;;) {
                if (__builtin_expect(!!((uint64_t)v83 < (uint64_t)a2), 1)) {
                    v87 = *(ptr_u *)v83;
                    v88 = v2 << 2;
                    v89 = *(float_u *)(*(uint64_u *)v41 + v88 + 80);
                    v90 = *(float_u *)(v87 + v88 + 80);
                    if (!(v89 > v90)) {
                        if (v90 > v89) goto L_b42;
                        if (v83 != v85) {
                            v91 = *(uint64_u *)v85;
                            *(ptr_u *)v85 = v87;
                            *(uint64_u *)v83 = v91;
                        }
                        v85 = v85 + 8;
                    }
                    v83 = v83 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v86 <= (uint64_t)a1) {
                    v92 = v86;
                } else {
                    do {
                        v92 = v86 - 8;
                        v93 = *(ptr_u *)v92;
                        v94 = v2 << 2;
                        v95 = *(float_u *)(*(uint64_u *)v41 + v94 + 80);
                        v96 = *(float_u *)(v93 + v94 + 80);
                        if (!(v96 > v95)) {
                            if (v95 > v96) {
                                v92 = v86;
                                goto L_b52;
                            }
                            v97 = v41 - 8;
                            if (v86 == v41) {
                                v41 = v97;
                            } else {
                                v98 = *(uint64_u *)v97;
                                *(ptr_u *)v97 = v93;
                                *(uint64_u *)v92 = v98;
                                v41 = v97;
                            }
                        }
                        v86 = v92;
                    } while ((uint64_t)v86 > (uint64_t)a1);
                }
            L_b52:
                if (v83 == a2 && v92 == a1) break;
                if (v92 == a1) {
                    v99 = *(uint64_u *)v41;
                    if (v85 != v83) {
                        *(uint64_u *)v41 = *(uint64_u *)v85;
                        *(uint64_u *)v85 = v99;
                        v99 = *(uint64_u *)v41;
                    }
                    *(uint64_u *)v41 = *(uint64_u *)v83;
                    *(uint64_u *)v83 = v99;
                    v83 = v83 + 8;
                    v41 = v41 + 8;
                    v85 = v85 + 8;
                    v86 = v92;
                } else {
                    v86 = v92 - 8;
                    if (v83 == a2) {
                        v100 = v41 - 8;
                        v101 = *(uint64_u *)v100;
                        if (v92 != v41) {
                            v102 = *(uint64_u *)v86;
                            *(uint64_u *)v86 = v101;
                            *(uint64_u *)v100 = v102;
                            v101 = v102;
                        }
                        v85 = v85 - 8;
                        *(uint64_u *)v100 = *(uint64_u *)v85;
                        *(uint64_u *)v85 = v101;
                        v41 = v100;
                    } else {
                        v103 = *(uint64_u *)v83;
                        *(uint64_u *)v83 = *(uint64_u *)v86;
                        *(uint64_u *)v86 = v103;
                        v83 = v83 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v41 - (uint64_t)a1) >= (int64_t)((uint64_t)v3 - (uint64_t)v85))) {
                sub_14104e080(a1, v41, a3, v2);
                v3 = a2;
                a1 = v85;
            } else {
                sub_14104e080(v85, a2, a3, v2);
                v3 = v41;
                a2 = v41;
                v85 = a1;
            }
            v1 = (uint64_t)v3 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v85;
    }
    if (a1 == a2) {
        return;
    }
    v104 = a1 + 8;
    if (v104 == a2) {
        return;
    }
    v105 = a1;
    do {
        v106 = *(ptr_u *)(v105 + 8);
        v107 = (uint64_t)a4 << 2;
        v108 = *(float_u *)(v106 + v107 + 80);
        if (!(!(v108 > *(float_u *)(*(uint64_u *)a1 + v107 + 80)))) {
            sub_140301860(a1, v104, v105 + 16);
            v110 = a1;
        } else {
            v109 = *(ptr_u *)(v104 - 8);
            v110 = v104;
            while (v108 > *(float_u *)(v109 + v107 + 80)) {
                *(ptr_u *)v110 = v109;
                v109 = *(ptr_u *)(v110 - 16);
                v110 = v110 - 8;
            }
        }
        *(ptr_u *)v110 = v106;
        v111 = v104 + 8;
        v105 = v104;
        v104 = v111;
    } while (v104 != a2);
    return;
}

void sub_14104e6c0(struct s_14104e6c0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[100];

    sub_14104de60(a1, &local_a8, 0);
    *(uint128_t *)((void *)a1 + 0x7990) = local_a8;
    if (__builtin_expect(!!((a1->f0x7a30_8 & 1) == 0), 1)) {
        local_98 = local_a8;
        if (__builtin_expect(!!(sub_140f3a890(&local_98) == 0), 1)) {
            sub_14014cfe0(local_88);
            *(uint128_t *)local_88 = local_a8;
            *(uint32_u *)&local_88[16] = 0x41f00000;
            *(uint32_u *)&local_88[52] = 2047;
            sub_1403fc0d0(local_88, 0);
            v1 = (uint8_t)sub_14014cec0(local_88);
            a1->f0x7a53_8 = v1;
            if (v1 != 0) {
                v2 = *(uint32_u *)&local_88[96];
            } else {
                v2 = 0x7f7fffff;
            }
            a1->f0x7a58_32 = v2;
            return;
        }
    }
    a1->f0x7a53_8 = 0;
    a1->f0x7a58_32 = 0x7f7fffff;
    return;
}
