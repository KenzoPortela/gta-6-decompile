#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402e7620.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140065780.h"
#include "unsorted/14010b1d0.h"
#include "unsorted/1401e6b20.h"
#include "unsorted/143560f10.h"
#include "unsorted/143560f20.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144eab380.h"
#include "unsorted/144eab820.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144ff6190.h"
#include "unsorted/14500d680.h"
#include "unsorted/145302f20.h"
#include "unsorted/14546cb20.h"
#include "unsorted/1455bece0.h"
#include "unsorted/1455bed10.h"
#include "unsorted/1455bed70.h"
#include "unsorted/1455bed80.h"
#include "unsorted/1455bed90.h"

void sub_1402e7620(struct s_1402e7620_0 *a1, struct s_1402e7620_1 *a2, void *a3, struct s_1402e7620_3 *a4)
{
    uint128_t v1, v3, v4, v6, v7, v8, v46, v47, v48, v49, v50, v61, v62, v63, v68, v70, v75, v77, v82,
        v83, v84, v86, v90, v91, v93, v94, v95, v96, v97, v98, v99, v100, v101, v103, v104, v105, v106,
        v110, v111, v112, v114, v118, v121, v123, v128, v129, v130, v132, v133, v135, v136, v138, v139,
        v141, v144, v145, v146, v149, v151, v153, v158, v160, v161, v170, v171, v172, v173, v174, v176,
        v179, v181, v182, v184, v185, v186, v187, v188, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213,
        v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229,
        v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245,
        v246, v247, v248, v249, v250, v251, v252, v256, v257, v260, v261, v262, v263, v265, v266, v267,
        v268, v269, v270, v272, v273, v274, v278, v279, v281, v282, v283, v284, v285, v287, v288, v289,
        v291;
    uint8_t v2, v11, v73, v74, v89, v116, v120, v157, v165, v175, v178, v180, v254;
    float v5, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v51, v64, v66, v67, v69, v71,
        v76, v78, v79, v80, v87, v88, v92, v107, v113, v115, v119, v124, v126, v131, v134, v137, v140,
        v143, v154, v177, v189, v255, v264, v271;
    uint32_t v9, v10, v16, v44, v52, v53, v54, v56, v57, v58, v59, v65, v102, v108, v109, v117, v122,
        v125, v127, v142, v147, v148, v152, v155, v156, v162, v163, v164, v166, v167, v168, v169, v183,
        v258, v259, v276, v277, v280, v286;
    bool v45;
    uint64_t v55, v60, v72;
    void *v81, *v290;
    struct s_1402e7620_33 *v85;
    struct s_1402e7620_36 *v150;
    uint16_t v159;
    v256_t v253, v292;
    struct s_1402e7620_39 *v275;
    uint8_t local_324[4];
    uint8_t local_320[4];
    uint32_t local_31c;
    uint64_t local_318;
    uint32_t local_30c;
    uint8_t local_308[76];
    uint8_t local_2bc[116];
    uint8_t local_248[144];
    uint8_t local_1b0[8];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[8];

    memset((void *)a1 + 16, 0, 496);
    v1 = *(uint128_t *)a2;
    v2 = a4->f0x30_8;
    *(ptr_u *)&local_2bc[92] = a3;
    local_318 = (uint64_t)a4;
    v3 = v_fsub32x4(v1, *(uint128_u *)a3);
    *(uint128_t *)&local_248[112] = a2->f0x20_32;
    *(uint128_t *)&local_248[80] = a2->f0x24_32;
    *(uint128_t *)&local_248[96] = a2->f0x28_32;
    *(uint128_t *)&local_2bc[36] = a2->f0x30_32;
    *(uint128_t *)&local_2bc[52] = a2->f0x34_32;
    *(uint128_t *)&local_2bc[68] = a2->f0x38_32;
    if (v2 != 1) {
        v4 = sub_144eab380(a2);
    } else {
        v4 = a2->f0x40_32;
    }
    v5 = f32_max_x86(as_f32((uint32_t)v4), 0.01f);
    v6 = insert128(v4, as_u32(v5), 0, 32);
    a1->f0x0_64 = v3;
    a1->f0x8_32 = (uint32_t)(v3 >> 64);
    *(uint128_t *)&local_248[128] = v6;
    __unknown("unlifted vcvtps2ph",   v6,   &v7);
    __unknown("unlifted vcvtps2ph",   insert128(0x3f800000, as_u32(1.0f / (v5 * v5)), 0, 32),   &v8);
    a1->f0xc_32 = ((uint32_t)v7 << 16) | (uint16_t)v8;
    v9 = a2->f0x80_32;
    v10 = v9 & 0x10;
    v11 = v10 >> 4;
    sub_1455bece0(a2, local_308, 0);
    sub_1455bed10(local_248, local_308, v11);
    v12 = *(float_u *)local_308;
    *(v256_u *)((void *)a1 + 144) = *(v256_u *)local_248;
    if (v12 == 0.0f) {
        v13 = *(float_u *)&local_308[4];
        if (v13 == 0.0f) {
            v14 = *(float_u *)&local_308[8];
            if (v14 == 0.0f) {
                v15 = *(float_u *)&local_308[12];
                if (v15 == 0.0f) {
                    v16 = 0;
                    goto L_b80;
                }
            }
        }
    }
    sub_1455bece0(a2, local_308, 1);
    sub_1455bed10(local_248, local_308, v11);
    v17 = *(float_u *)local_308;
    *(v256_u *)((void *)a1 + 176) = *(v256_u *)local_248;
    if (f32_lessgreater(v17, 0.0f)) {
        v16 = 2;
    } else if (f32_unordered(v17, 0.0f)) {
        v16 = 2;
    } else {
        v18 = *(float_u *)&local_308[4];
        if (f32_lessgreater(v18, 0.0f)) {
            v16 = 2;
        } else if (f32_unordered(v18, 0.0f)) {
            v16 = 2;
        } else {
            v19 = *(float_u *)&local_308[8];
            if (f32_lessgreater(v19, 0.0f)) {
                v16 = 2;
            } else if (f32_unordered(v19, 0.0f)) {
                v16 = 2;
            } else {
                v20 = *(float_u *)&local_308[12];
                v16 = 1 - (int32_t)-(int32_t)(0.0f != v20);
                if (v20 == 0.0f) goto L_b80;
            }
        }
    }
    sub_1455bece0(a2, local_308, 2);
    sub_1455bed10(local_248, local_308, v11);
    v21 = *(float_u *)local_308;
    *(v256_u *)((void *)a1 + 208) = *(v256_u *)local_248;
    if (f32_lessgreater(v21, 0.0f)) {
        v16 = v16 + 1;
    } else if (f32_unordered(v21, 0.0f)) {
        v16 = v16 + 1;
    } else {
        v22 = *(float_u *)&local_308[4];
        if (f32_lessgreater(v22, 0.0f)) {
            v16 = v16 + 1;
        } else if (f32_unordered(v22, 0.0f)) {
            v16 = v16 + 1;
        } else {
            v23 = *(float_u *)&local_308[8];
            if (f32_lessgreater(v23, 0.0f)) {
                v16 = v16 + 1;
            } else if (f32_unordered(v23, 0.0f)) {
                v16 = v16 + 1;
            } else {
                v24 = *(float_u *)&local_308[12];
                v16 = v16 - -(int32_t)(0.0f != v24);
                if (v24 == 0.0f) goto L_b80;
            }
        }
    }
    sub_1455bece0(a2, local_308, 3);
    sub_1455bed10(local_248, local_308, v11);
    v25 = *(float_u *)local_308;
    *(v256_u *)((void *)a1 + 240) = *(v256_u *)local_248;
    if (f32_lessgreater(v25, 0.0f)) {
        v16 = v16 + 1;
    } else if (f32_unordered(v25, 0.0f)) {
        v16 = v16 + 1;
    } else {
        v26 = *(float_u *)&local_308[4];
        if (f32_lessgreater(v26, 0.0f)) {
            v16 = v16 + 1;
        } else if (f32_unordered(v26, 0.0f)) {
            v16 = v16 + 1;
        } else {
            v27 = *(float_u *)&local_308[8];
            if (f32_lessgreater(v27, 0.0f)) {
                v16 = v16 + 1;
            } else if (f32_unordered(v27, 0.0f)) {
                v16 = v16 + 1;
            } else {
                v28 = *(float_u *)&local_308[12];
                v16 = v16 - -(int32_t)(0.0f != v28);
                if (v28 == 0.0f) goto L_b80;
            }
        }
    }
    sub_1455bece0(a2, local_308, 4);
    sub_1455bed10(local_248, local_308, v11);
    v29 = *(float_u *)local_308;
    *(v256_u *)((void *)a1 + 272) = *(v256_u *)local_248;
    if (f32_lessgreater(v29, 0.0f)) {
        v16 = v16 + 1;
    } else if (f32_unordered(v29, 0.0f)) {
        v16 = v16 + 1;
    } else {
        v30 = *(float_u *)&local_308[4];
        if (f32_lessgreater(v30, 0.0f)) {
            v16 = v16 + 1;
        } else if (f32_unordered(v30, 0.0f)) {
            v16 = v16 + 1;
        } else {
            v31 = *(float_u *)&local_308[8];
            if (f32_lessgreater(v31, 0.0f)) {
                v16 = v16 + 1;
            } else if (f32_unordered(v31, 0.0f)) {
                v16 = v16 + 1;
            } else {
                v32 = *(float_u *)&local_308[12];
                v16 = v16 - -(int32_t)(0.0f != v32);
                if (v32 == 0.0f) goto L_b80;
            }
        }
    }
    sub_1455bece0(a2, local_308, 5);
    sub_1455bed10(local_248, local_308, v11);
    v33 = *(float_u *)local_308;
    *(v256_u *)((void *)a1 + 304) = *(v256_u *)local_248;
    if (f32_lessgreater(v33, 0.0f)) {
        v16 = v16 + 1;
    } else if (f32_unordered(v33, 0.0f)) {
        v16 = v16 + 1;
    } else {
        v34 = *(float_u *)&local_308[4];
        if (f32_lessgreater(v34, 0.0f)) {
            v16 = v16 + 1;
        } else if (f32_unordered(v34, 0.0f)) {
            v16 = v16 + 1;
        } else {
            v35 = *(float_u *)&local_308[8];
            if (f32_lessgreater(v35, 0.0f)) {
                v16 = v16 + 1;
            } else if (f32_unordered(v35, 0.0f)) {
                v16 = v16 + 1;
            } else {
                v36 = *(float_u *)&local_308[12];
                v16 = v16 - -(int32_t)(0.0f != v36);
                if (v36 == 0.0f) goto L_b80;
            }
        }
    }
    sub_1455bece0(a2, local_308, 6);
    sub_1455bed10(local_248, local_308, v11);
    v37 = *(float_u *)local_308;
    *(v256_u *)((void *)a1 + 336) = *(v256_u *)local_248;
    if (f32_lessgreater(v37, 0.0f)) {
        v16 = v16 + 1;
    } else if (f32_unordered(v37, 0.0f)) {
        v16 = v16 + 1;
    } else {
        v38 = *(float_u *)&local_308[4];
        if (f32_lessgreater(v38, 0.0f)) {
            v16 = v16 + 1;
        } else if (f32_unordered(v38, 0.0f)) {
            v16 = v16 + 1;
        } else {
            v39 = *(float_u *)&local_308[8];
            if (f32_lessgreater(v39, 0.0f)) {
                v16 = v16 + 1;
            } else if (f32_unordered(v39, 0.0f)) {
                v16 = v16 + 1;
            } else {
                v40 = *(float_u *)&local_308[12];
                v16 = v16 - -(int32_t)(0.0f != v40);
                if (v40 == 0.0f) goto L_b80;
            }
        }
    }
    sub_1455bece0(a2, local_308, 7);
    sub_1455bed10(local_248, local_308, v11);
    v41 = *(float_u *)local_308;
    *(v256_u *)((void *)a1 + 368) = *(v256_u *)local_248;
    if (f32_lessgreater(v41, 0.0f)) {
        v16 = v16 + 1;
    } else if (f32_unordered(v41, 0.0f)) {
        v16 = v16 + 1;
    } else {
        v42 = *(float_u *)&local_308[4];
        if (f32_lessgreater(v42, 0.0f)) {
            v16 = v16 + 1;
        } else if (f32_unordered(v42, 0.0f)) {
            v16 = v16 + 1;
        } else {
            v43 = *(float_u *)&local_308[8];
            if (f32_lessgreater(v43, 0.0f)) {
                v16 = v16 + 1;
            } else if (f32_unordered(v43, 0.0f)) {
                v16 = v16 + 1;
            } else {
                v16 = v16 - -(int32_t)(0.0f != *(float_u *)&local_308[12]);
            }
        }
    }
L_b80:
    v44 = a2->f0x84_32;
    v45 = v44 == 32;
    if (v45) {
        v46 = a2->f0x3b0_32;
        v47 = a2->f0x3a4_32;
        v48 = a2->f0x3a8_32;
        v49 = a2->f0x3ac_32;
        *(uint128_t *)&local_2bc[20] = v46;
    } else if (v44 != 2) {
        v50 = 0;
        v47 = 0;
        v48 = 0;
        v49 = 0;
        *(uint128_t *)&local_2bc[20] = v50;
    } else {
        v51 = a2->f0x54_f32;
        *(uint128_t *)&local_2bc[20] = insert128(0x3f800000, as_u32(f32_sqrt(f32_fma(-v51, v51, 1.0f))), 0, 32);
        sub_145302f20(a2, local_308);
        v52 = *(uint32_u *)&local_308[16];
        v53 = *(uint32_u *)&local_308[20];
        v47 = *(uint32_u *)local_308;
        v48 = *(uint32_u *)&local_308[4];
        *(uint128_t *)&local_248[64] = *(uint32_u *)&local_308[8];
        *(uint32_u *)&local_308[72] = v52;
        *(uint32_u *)&local_308[68] = v53;
        v49 = (uint128_t)as_u32(v51);
    }
    v54 = a2->f0x7c_32;
    v55 = a2->f0x6c_64;
    v56 = ((v54 >> 14) & 0x200) | (((v54 >> 10) & 0x100) | (((v9 >> 17) & 0xc0) | (((v9 & 0x40) << 4) | (uint32_t)(((v9 >> 21) & 1) + ((uint64_t)((v9 >> 10) & 1) << 1))) | ((v54 << 4) & 0x30)));
    v57 = v56 | 0x1000;
    v58 = (v10 << 7) | (((uint8_t)v9 & 8) != 0 ? v57 : (*(uint8_t *)(local_318 + 40) != 0 ? v57 : v56));
    v59 = (uint8_t)sub_1401e6b20(a2) == 0 ? v58 : v58 | 0x2000;
    v60 = ((uint32_t)a2->f0x367_8 << 2) & 8;
    if (v45) {
        v61 = v_fmax_x86_32x4((uint128_t)v55, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v62 = v_shuffle32x4(v61, v61, 1, 1, 3, 3);
        v63 = sub_14546cb20(32, v61, v62);
        v64 = as_f32((uint32_t)v62) * as_f32((uint32_t)v61);
        local_30c = 0xc0000000;
        v65 = (v60 & 0xffffffffffffff00) | 1;
        *(uint32_u *)local_320 = v65;
        *(uint32_u *)local_324 = v65;
        local_31c = as_u32(6.2831855f / v64);
        v66 = as_f32((uint32_t)v61) * 0.5f;
        v67 = as_f32((uint32_t)v62) * 0.5f;
        *(uint128_t *)&local_2bc[4] = insert128(v62, as_u32(v67), 0, 32);
        v68 = insert128(v61, as_u32(v66), 0, 32);
        v69 = as_f32((uint32_t)v63);
        v70 = insert128(v62, as_u32(f32_sqrt(v64 * 0.31830987f)), 0, 32);
        v71 = f32_max_x86(v66, v67);
    } else {
        if (v44 == 4) {
            local_30c = 0x80000000;
            v72 = (v60 & 0xffffffffffffff00) | 1;
            v73 = 0;
            v74 = 1;
            *(uint32_u *)local_324 = v72;
        } else if (v44 != 2) {
            local_30c = 0;
            v72 = (v60 & 0xffffffffffffff00) | 1;
            v73 = 1;
            v74 = 0;
            *(uint32_u *)local_324 = v72;
        } else {
            local_30c = 0x40000000;
            *(uint32_u *)local_324 = 0;
            v73 = 0;
            v72 = v60;
            v74 = 0;
        }
        v75 = v_shuffle32x4((uint128_t)v55, (uint128_t)v55, 1, 1, 3, 3);
        v71 = f32_max_x86(as_f32((uint32_t)v55), 0.001f);
        v68 = insert128((uint128_t)v55, as_u32(v71), 0, 32);
        v76 = f32_max_x86(as_f32((uint32_t)v75), 0.001f);
        *(uint128_t *)&local_2bc[4] = insert128(v75, as_u32(v76), 0, 32);
        v77 = sub_14546cb20(v44, v68, v76);
        v78 = v71 * v71;
        if (v73 == 0) {
            if (*(uint8_t *)local_324 == 0) {
                *(uint32_u *)local_320 = 0;
                *(uint32_u *)local_324 = 0;
                v79 = 1.0f / v78;
                local_31c = as_u32(v79);
                v69 = as_f32((uint32_t)v77);
                v70 = v68;
            } else {
                *(uint32_u *)local_324 = (v72 & 0xffffffffffffff00) | 1;
                if (v74 == 0) {
                    *(uint32_u *)local_320 = 0;
                    local_31c = 0x3f800000;
                    v69 = as_f32((uint32_t)v77);
                    v70 = 0x3f800000;
                } else {
                    *(uint32_u *)local_320 = 0;
                    v80 = 1.0f / v78;
                    local_31c = as_u32(v80);
                    v69 = as_f32((uint32_t)v77);
                    v70 = v68;
                }
            }
        } else {
            *(uint32_u *)local_320 = 0;
            local_31c = as_u32(1.0f / v78);
            v69 = as_f32((uint32_t)v77);
            v70 = v68;
        }
    }
    v81 = *(ptr_u *)&local_2bc[92];
    *(uint128_t *)&local_2bc[100] = v68;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v68, 4, 1, 2, 3),   &v82);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, *(uint128_u *)&local_2bc[4], 4, 1, 2, 3),   &v83);
    local_108 = *(uint128_t *)v81;
    sub_144ff6190(a2, &local_108, local_f8, local_2bc);
    __unknown("unlifted vcvtps2ph",   v47,   &v84);
    v85 = (struct s_1402e7620_33 *)local_318;
    v86 = v_shuffle32x4(0, *(uint128_u *)&local_2bc[20], 4, 1, 2, 3);
    v87 = a2->f0x48_f32;
    v88 = a2->f0x4c_f32;
    v89 = v85->f0x2a_8;
    __unknown("unlifted vcvtps2ph",   *(uint128_t *)&local_248[96],   &v90);
    __unknown("unlifted vcvtps2ph",   v86,   &v91);
    v92 = 1.0f / f32_max_x86(v88 - v87, 0.0001f);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v48, 4, 1, 2, 3),   &v93);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v49, 4, 1, 2, 3),   &v94);
    __unknown("unlifted vcvtps2ph",   *(uint128_t *)&local_248[80],   &v95);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, *(uint128_u *)&local_248[112], 4, 1, 2, 3),   &v96);
    __unknown("unlifted insertq",   v96,   v90,   &v97);
    __unknown("unlifted vcvtps2ph",   *(uint128_t *)&local_2bc[36],   &v98);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, *(uint128_u *)&local_2bc[52], 4, 1, 2, 3),   &v99);
    __unknown("unlifted vcvtps2ph",   *(uint128_t *)&local_2bc[68],   &v100);
    v101 = (uint128_t)as_u32(f32_max_x86(0.0f, *(float_u *)(v89 != 0 ? (uint64_t)a2 + 900 : (uint64_t)a2 + 824)));
    v102 = v85->f0x1c_32;
    *(uint128_t *)&local_2bc[52] = v82;
    *(uint128_t *)&local_2bc[36] = v83;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v101, 4, 1, 2, 3),   &v103);
    v104 = insert128((uint128_t)(uint16_t)v95, local_30c, 32, 32);
    v105 = v_zext8to16x8(a2->f0x308_64);
    v106 = v_shuffle32x4(v_shl32x4(insert128(insert128(v104, (uint32_t)v93, 64, 32), (uint32_t)v99, 96, 32), 16), v104 | insert128(v97, (((uint32_t)(v60 + ((uint64_t)((v54 >> 19) & 1) << 2)) | v59) << 16) & 0x3fff0000, 32, 32), 0, 5, 2, 3) | v_zext16to32x4((uint64_t)insert128(insert128(v97, (uint16_t)v84, 32, 16), (uint16_t)v98, 48, 16));
    v107 = *(float_u *)&local_f8[4];
    a1->f0x10_32 = ((uint32_t)v103 >> 5 << 22) | (((v85->f0x0_32 << 9) & 0x3fe00) | (v85->f0x8_32 & 0x1ff)) | (((v102 << 18) + 0x3c0000) & 0x3c0000);
    v108 = a2->f0x290_32;
    *(uint128_u *)((void *)a1 + 20) = v106;
    a1->f0x24_32 = ((v108 >> 5) & 0x7ff0000) | (uint16_t)v100;
    a1->f0x28_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v94, v82, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v91, v83, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
    v109 = v85->f0xc_32 & 0xffffff;
    v110 = v_fmin_x86_32x4(u128(0x4120000041200000, 0x4120000041200000), (uint128_t)a2->f0x328_64);
    v111 = v_fmul32x4(v110, v110);
    v112 = v_fsub32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
    v113 = f32_min_x86(65504.0f, f32_max_x86(-65504.0f, as_f32((uint32_t)v_select32x4(insert128(v112, (uint32_t)-(int32_t)(as_f32((uint32_t)v112) == 0.0f), 0, 32), u128(0x47c3500047c35000, 0x47c3500047c35000), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v112)), 0, 32)))));
    __unknown("unlifted vcvtps2ph",   insert128(0x477fe000, as_u32(v113), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000),   &v114);
    v115 = a2->f0x324_f32;
    if (v115 > 1.0f) {
        v116 = 255;
    } else if (!(0.0f > v115)) {
        v116 = f32_to_i32_trunc(f32_fma(v115, 255.0f, 0.5f));
    } else {
        v116 = 0;
    }
    v117 = ((*(uint32_u *)(local_318 + 32) << 16) & 0x1ff0000) | (uint16_t)v114;
    __unknown("unlifted vcvtps2ph",   insert128(0x3f800000, as_u32(v92), 0, 32),   &v118);
    v119 = *(float_u *)local_2bc;
    if (v119 > 1.0f) {
        v120 = 255;
    } else if (!(0.0f > v119)) {
        v120 = f32_to_i32_trunc(f32_fma(v119, 255.0f, 0.5f));
    } else {
        v120 = 0;
    }
    a1->f0x30_32 = ((uint32_t)v116 << 24) | v109;
    a1->f0x34_32 = v117 | ((uint32_t)f32_to_i64_trunc(f32_fma(v69, 127.0f, 0.5f)) << 25);
    a1->f0x38_f32 = v92 * as_f32(as_u32(v87) ^ 0x80000000);
    a1->f0x3c_32 = (v16 << 24) | (((uint32_t)v120 << 16) | (uint16_t)v118);
    v121 = a2->f0x74_32;
    if ((a2->f0x83_8 & 0x40) == 0) {
        v122 = 0;
    } else {
        v123 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v105)), u128(0x3b8080813b808081, 0x3b8080813b808081));
        v124 = as_f32((uint32_t)v_shuffle32x4(v123, v123, 1, 1, 3, 3));
        if (v124 > 1.0f) {
            v125 = 0xff00;
        } else {
            v125 = (uint32_t)(uint8_t)f32_to_i32_trunc(f32_fma(255.0f, v124, 0.5f)) << 8;
        }
        v126 = as_f32((uint32_t)v_shuffle64x2(v123, v123, 1, 2));
        if (v126 > 1.0f) {
            v127 = 0xff0000;
        } else {
            v127 = (uint32_t)(uint8_t)f32_to_i32_trunc(f32_fma(v126, 255.0f, 0.5f)) << 16;
        }
        v122 = v125 | (as_f32((uint32_t)v123) > 1.0f ? 255 : f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v123), 255.0f, 0.5f)) & 0xff) | v127;
    }
    __unknown("unlifted vcvtps2ph",   v121,   &v128);
    if (*(uint8_t *)local_320 != 0) {
        v129 = a2->f0x3b4_32;
        v130 = a2->f0x3b8_32;
    } else {
        v129 = 0;
        v130 = 0;
    }
    v131 = a2->f0x3a0_f32;
    if (*(uint8_t *)local_324 != 0) {
        v132 = a2->f0x38c_32;
    } else {
        v132 = *(uint128_t *)&local_248[64];
        v129 = *(uint32_u *)&local_308[72];
        v130 = *(uint32_u *)&local_308[68];
    }
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v70, 4, 1, 2, 3),   &v133);
    v134 = f32_max_x86(v131, f32_min_x86(0.03f, v71));
    v135 = a2->f0x390_32;
    __unknown("unlifted vcvtps2ph",   v132,   &v136);
    v137 = a2->f0x388_f32;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v130, 4, 1, 2, 3),   &v138);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v129, 4, 1, 2, 3),   &v139);
    v140 = a2->f0x350_f32 * 0.5f;
    __unknown("unlifted vcvtps2ph",   v135,   &v141);
    if (v137 > 1.0f) {
        v142 = 0xff000000;
    } else if (0.0f > v137) {
        v142 = 0;
    } else {
        v142 = f32_to_i32_trunc(f32_fma(v137, 255.0f, 0.5f)) << 24;
    }
    v143 = 1.0f / *(float_u *)&local_2bc[100];
    v144 = insert128(0x3f800000, as_u32(v143), 0, 32);
    v145 = insert128(0x3f800000, as_u32(1.0f / *(float_u *)&local_2bc[4]), 0, 32);
    v146 = v_shuffle16x8(v_zext16to32x4((uint64_t)insert128(v139, (uint16_t)(((uint32_t)f32_to_i64_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v140 < 0.0f) & as_u32(f32_min_x86(1.0f, v140) * 63.0f))) << 10) | (((uint32_t)v128 >> 5) & 0x3ff)), 16, 16)), v_shl32x4(v_shuffle32x4(v138, v133, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
    v147 = *(uint32_u *)(local_318 + 16) & 0xffffff;
    if (v134 > 1.0f) {
        v148 = 0xff000000;
    } else if (0.0f > v134) {
        v148 = 0;
    } else {
        v148 = f32_to_i32_trunc(f32_fma(v134, 255.0f, 0.5f)) << 24;
    }
    __unknown("unlifted vcvtps2ph",   v144,   &v149);
    a1->f0x40_32 = v142 + v122;
    a1->f0x44_64 = v146;
    v150 = (struct s_1402e7620_36 *)local_318;
    a1->f0x4c_32 = v148 | v147;
    __unknown("unlifted vcvtps2ph",   v145,   &v151);
    v152 = v150->f0x4_32 & 0x1ff;
    __unknown("unlifted vcvtps2ph",   a2->f0x3c4_32,   &v153);
    v154 = a2->f0x2c4_f32;
    if (v154 > 1.0f) {
        v155 = 0x1fe00;
    } else if (0.0f > v154) {
        v155 = 0;
    } else {
        v155 = (uint32_t)(uint8_t)f32_to_i32_trunc(f32_fma(v154, 255.0f, 0.5f)) << 9;
    }
    v156 = local_31c;
    a1->f0x50_32 = ((uint32_t)v151 << 16) | (uint16_t)v149;
    v157 = *(uint8_t *)&g_148d59c28;
    a1->f0x54_32 = ((uint32_t)v153 << 17) | (v152 | v155);
    a1->f0x58_32 = v156;
    a1->f0x5c_32 = ((uint32_t)v141 << 16) | (uint16_t)v136;
    __unknown("unlifted vcvtps2ph",   a2->f0x374_32,   &v158);
    v159 = (uint32_t)v158;
    if ((v157 != 0 || (*(uint8_t *)&g_148d59c29 & 1) != 0 || (v59 & 0x1000) != 0) && (a2->f0x7c_8 & 8) == 0) {
        __unknown("unlifted vcvtph2ps",   (uint32_t)v158,   &v160);
        __unknown("unlifted vcvtps2ph",   insert128(0x3dcccccd, as_u32(f32_max_x86(0.1f, as_f32((uint32_t)v160))), 0, 32),   &v161);
        v159 = (uint32_t)v161;
    }
    v162 = (uint32_t)sub_144eab820(a2) & 0xffffff;
    if (v107 > 1.0f) {
        v163 = 0xff000000;
    } else if (0.0f > v107) {
        v163 = 0;
    } else {
        v163 = f32_to_i32_trunc(f32_fma(v107, 255.0f, 0.5f)) << 24;
    }
    v164 = a2->f0x7c_32;
    v165 = *(uint8_t *)(local_318 + 47);
    v166 = ((uint32_t)*(uint16_u *)((void *)a2 + ((uint64_t)v165 << 1) + 956) << 16) | v159;
    v167 = ((v164 >> 4) & 0x400000) | (a2->f0x290_32 & 0x1fffff) | ((uint32_t)((uint8_t)((v164 & 0x40) >> 6) | ((int8_t)a2->f0x3c2_8 < 0)) << 21);
    *(uint8_t *)&local_2bc[68] = (a2->f0x368_8 & 2) == 0;
    if (((uint8_t)((v164 >> 10) & 1) & (uint8_t)sub_1455bed70()) == 1) {
        if ((uint8_t)sub_144d9d7a0(a2->f0x348_16, a2->f0x34a_16) != 0) {
            v168 = v167;
            goto L_b145;
        }
        if ((uint8_t)sub_143560f10() == 0) {
            v168 = v167;
            goto L_b145;
        }
    }
    if (((uint8_t)((v164 & 8) >> 3) & (uint8_t)sub_1455bed80()) == 1) {
        v168 = v167;
    } else {
        v168 = v167 | ((uint32_t)(((v164 & 0x4000408) != 0) & *(uint8_t *)&local_2bc[68]) << 24);
    }
L_b145:
    v169 = a2->f0x80_32;
    a1->f0x60_32 = v163 | v162;
    a1->f0x64_f32 = f32_fma(v113, as_f32((uint32_t)v_shuffle32x4(v111, v111, 1, 1, 3, 3)), 1.0f);
    a1->f0x68_32 = v166;
    a1->f0x6c_32 = ((v169 << 11) & 0x800000) | ((v168 & 0x1d7fffff) | ((uint32_t)v165 << 25));
    v170 = v_sitof32x4((uint128_t)*(uint64_u *)(local_318 + 20));
    v171 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v170), as_f32((uint32_t)v_shuffle32x4(v170, v170, 1, 1, 3, 3))) * 0.15f);
    v172 = v_fdiv32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v170);
    v173 = v_fmuladd32x4(v172, u128(0xc0000000c0000000, 0xc0000000c0000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v174 = v_shuffle32x4(v173, v173, 1, 0, 5, 4);
    v175 = movemask32x4(v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x0), v174));
    if ((v175 & 8) != 0) {
        v176 = 0x3f000000;
    } else {
        v176 = insert128(v173, as_u32(as_f32((uint32_t)v173) * 0.5f), 0, 32);
    }
    if ((v175 & 4) != 0) {
        v177 = 1.0f;
    } else {
        v177 = as_f32((uint32_t)v_shuffle32x4(v173, v173, 1, 1, 3, 3));
    }
    v178 = movemask32x4(v_fcmp_olt32x4(v174, u128(0x3f8000003f800000, 0x0)));
    if ((v178 & 1) != 0) {
        v177 = 0.0f;
    }
    v179 = a2->f0x2c8_32;
    v180 = *(uint8_t *)local_324;
    __unknown("unlifted vcvtph2ps",   a2->f0x2ca_16,   &v181);
    if (v180 == 0) {
        v145 = v144;
    }
    __unknown("unlifted vcvtph2ps",   v179,   &v182);
    if ((v178 & 2) != 0) {
        v176 = 0;
    }
    v183 = a2->f0x330_32;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, insert128(0x3f800000, as_u32(v143 * 0.5f * v177 * as_f32((uint32_t)v181)), 0, 32), 4, 1, 2, 3),   &v184);
    __unknown("unlifted vcvtps2ph",   insert128(v176, as_u32(as_f32((uint32_t)v176) + as_f32((uint32_t)v172)), 0, 32),   &v185);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, insert128(v145, as_u32(as_f32((uint32_t)v145) * as_f32((uint32_t)v176) * as_f32((uint32_t)v182)), 0, 32), 4, 1, 2, 3),   &v186);
    v187 = *(uint128_t *)&local_248[128];
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, insert128(0x3f000000, as_u32(f32_fma(v177, 0.5f, as_f32((uint32_t)v_shuffle32x4(v172, v172, 1, 1, 3, 3)))), 0, 32), 4, 1, 2, 3),   &v188);
    v189 = f32_max_x86(as_f32((uint32_t)v187) * a2->f0x33c_f32, 0.01f);
    __unknown("unlifted vcvtps2ph",   insert128(v187, as_u32(v189), 0, 32),   &v190);
    __unknown("unlifted vcvtps2ph",   insert128(0x3f800000, as_u32(1.0f / (v189 * v189)), 0, 32),   &v191);
    sub_144f2b0e0(&local_118);
    v192 = local_118;
    v193 = *(uint128_t *)a2;
    v194 = *(uint128_t *)&a2->f0x30_32;
    local_148 = *(uint128_t *)&a2->f0x20_32;
    local_138 = v193;
    local_158 = v194;
    local_168 = v192;
    sub_1455bed90(local_308, &local_138, &local_148, &local_158, &local_168);
    v195 = *(uint128_t *)local_308;
    v196 = *(uint128_t *)&local_308[16];
    v197 = *(uint128_t *)&local_308[32];
    v198 = *(uint128_t *)&local_308[48];
    v199 = v_shuffle32x4(v195, v196, 0, 2, 4, 6);
    v200 = v_shuffle32x4(v197, v198, 0, 2, 4, 6);
    v201 = v_shuffle32x4(v195, v196, 1, 3, 5, 7);
    v202 = v_shuffle32x4(v197, v198, 1, 3, 5, 7);
    v203 = v_shuffle32x4(v199, v200, 1, 3, 5, 7);
    v204 = v_shuffle32x4(v202, v201, 1, 3, 5, 7);
    v205 = v_shuffle32x4(v199, v200, 0, 2, 4, 6);
    v206 = v_shuffle32x4(v202, v201, 0, 2, 4, 6);
    v207 = v_fmul32x4(v203, v204);
    v208 = v_shuffle32x4(v207, v207, 1, 0, 7, 6);
    v209 = v_shuffle64x2(v208, v208, 1, 2);
    v210 = v_fmuladd32x4(v205, v209, v_fneg32x4(v_fmul32x4(v205, v208)));
    v211 = v_fneg32x4(v206);
    v212 = v_fmul32x4(v203, v206);
    v213 = v_shuffle32x4(v212, v212, 1, 0, 7, 6);
    v214 = v_fneg32x4(v204);
    v215 = v_shuffle64x2(v213, v213, 1, 2);
    v216 = v_fneg32x4(v205);
    v217 = v_fmuladd32x4(v216, v215, v_fmul32x4(v213, v205));
    v218 = v_shuffle64x2(v203, v203, 1, 2);
    v219 = v_fmul32x4(v_shuffle32x4(v202, v201, 3, 1, 7, 5), v_shuffle32x4(v201, v202, 2, 0, 6, 4));
    v220 = v_shuffle64x2(v219, v219, 1, 2);
    v221 = v_fmuladd32x4(v216, v220, v_fmul32x4(v219, v205));
    v222 = v_fmuladd32x4(v_fneg32x4(v220), v218, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v218), v219, v_fmuladd32x4(v215, v204, v_fmuladd32x4(v214, v213, v_fmuladd32x4(v211, v209, v_fmul32x4(v206, v208)))))));
    v223 = v_fmul32x4(v205, v206);
    v224 = v_shuffle32x4(v223, v223, 1, 0, 7, 6);
    v225 = v_shuffle64x2(v224, v224, 1, 2);
    v226 = v_fmul32x4(v205, v204);
    v227 = v_fmul32x4(v222, v205);
    v228 = v_shuffle32x4(v226, v226, 1, 0, 7, 6);
    v229 = v_shuffle64x2(v228, v228, 1, 2);
    v230 = v_fmul32x4(v_shuffle32x4(v200, v199, 3, 1, 7, 5), v_shuffle32x4(v199, v200, 2, 0, 6, 4));
    v231 = v_shuffle64x2(v230, v230, 1, 2);
    v232 = (uint32_t)v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
    v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v227, v227, 3, 3, 7, 7), v_shuffle32x4(v227, v227, 2, 2, 6, 6)));
    v234 = rcpps(v233);
    v235 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v234, v233, u128(0xbf800000bf800000, 0xbf800000bf800000))), v234, v234);
    v236 = v_fmul32x4(v235, v222);
    v237 = v_fmul32x4(v235, v_fmuladd32x4(v_fneg32x4(v231), v204, v_fneg32x4(v_fmuladd32x4(v214, v230, v_fmuladd32x4(v_fneg32x4(v229), v218, v_fmuladd32x4(v228, v218, v_fneg32x4(v_shuffle64x2(v210, v210, 1, 2))))))));
    v238 = v_fmul32x4(v235, v_fmuladd32x4(v211, v229, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v228), v206, v_fmuladd32x4(v214, v225, v_fmuladd32x4(v224, v204, v_fneg32x4(v_shuffle64x2(v221, v221, 1, 2))))))));
    v239 = v_fmul32x4(v235, v_fmuladd32x4(v206, v231, v_fneg32x4(v_fmuladd32x4(v230, v206, v_fmuladd32x4(v218, v225, v_fneg32x4(v_fmuladd32x4(v218, v224, v_shuffle64x2(v217, v217, 1, 2))))))));
    sub_144f2b0e0(&local_128);
    v240 = local_128;
    v241 = *(uint128_t *)((void *)a2 + 144);
    v242 = *(uint128_t *)((void *)a2 + 160);
    v243 = *(uint128_t *)((void *)a2 + 176);
    local_188 = v242;
    local_178 = v241;
    local_198 = v243;
    local_1a8 = v240;
    sub_1455bed90(local_248, &local_178, &local_188, &local_198, &local_1a8);
    v244 = *(uint128_t *)&local_248[16];
    v245 = *(uint128_t *)&local_248[48];
    v246 = *(uint128_t *)local_248;
    v247 = (uint32_t)v236;
    v248 = *(uint128_t *)&local_248[32];
    v249 = (uint32_t)v237;
    v250 = (uint32_t)v238;
    v251 = (uint32_t)v239;
    v252 = v_fmuladd32x4(v248, v_shuffle32x4(v239, v239, 2, 2, 6, 6), v_fmuladd32x4(v246, v_shuffle32x4(v251, v251, 0, 0, 0, 0), v_fmuladd32x4(v245, v_shuffle32x4(v239, v239, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v239, v239, 1, 1, 5, 5), v244))));
    v253 = zext256_128(v_shuffle32x4(v252, v252, 0, 0, 6, 5));
    *(v256_u *)((void *)a1 + 400) = v_shuffle32x8(concat256_128(v_fmuladd32x4(v248, v_shuffle32x4(v237, v237, 2, 2, 6, 6), v_fmuladd32x4(v246, v_shuffle32x4(v249, v249, 0, 0, 0, 0), v_fmuladd32x4(v245, v_shuffle32x4(v237, v237, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v237, v237, 1, 1, 5, 5), v244)))), v_fmuladd32x4(v248, v_shuffle32x4(v236, v236, 2, 2, 6, 6), v_fmuladd32x4(v246, v_shuffle32x4(v247, v247, 0, 0, 0, 0), v_fmuladd32x4(v245, v_shuffle32x4(v236, v236, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v236, v236, 1, 1, 5, 5), v244))))), v_shuffle64x4(v253, v253, 0, 0, 2, 1), 0, 1, 2, 11, 4, 5, 6, 15);
    *(uint128_u *)((void *)a1 + 432) = v_shuffle32x4(v_fmuladd32x4(v248, v_shuffle32x4(v238, v238, 2, 2, 6, 6), v_fmuladd32x4(v246, v_shuffle32x4(v250, v250, 0, 0, 0, 0), v_fmuladd32x4(v245, v_shuffle32x4(v238, v238, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v238, v238, 1, 1, 5, 5), v244)))), v252, 0, 1, 2, 6);
    a1->f0x70_32 = v183;
    a1->f0x74_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v186, v185, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v184, v188, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
    a1->f0x7c_32 = ((uint32_t)v191 << 16) | (uint16_t)v190;
    v254 = a2->f0x3c3_8;
    v255 = 0.01f * a2->f0x378_f32;
    v256 = insert128(0x3c23d70a, as_u32(v255), 0, 32);
    if (((v255 > 0.0f) & (v254 ^ 1)) != 0) {
        __unknown("unlifted vcvtps2ph",   v256,   &v257);
        v258 = v257;
        v259 = v258;
    } else if (!(v255 > f32_max_x86(as_f32((uint32_t)*(uint128_t *)&local_2bc[100]), *(float_u *)&local_2bc[4]))) {
        v258 = *(uint128_t *)&local_2bc[52];
        v259 = *(uint128_t *)&local_2bc[36];
    } else {
        __unknown("unlifted vcvtps2ph",   v256,   &v260);
        v258 = v260;
        v259 = v258;
    }
    if ((v254 & 4) != 0) {
        v261 = 0x447a0000;
    } else {
        v262 = v_shuffle32x4(v_fmul32x4(v242, *(uint128_u *)&a2->f0x20_32), 0, 0, 1, 2, 7);
        v263 = v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7));
        v264 = 1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7)));
        v265 = v_fsub32x4(*(uint128_t *)a2, v241);
        v266 = v_shuffle32x4(v_fmul32x4(v265, v265), 0, 0, 1, 2, 7);
        v267 = v_fadd32x4(v_shuffle32x4(v266, v266, 0, 2, 4, 6), v_shuffle32x4(v266, v266, 1, 3, 5, 7));
        v268 = v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7));
        v269 = rsqrtps(v268);
        v270 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v269, v269), v268), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v269, v269), v268);
        if (((uint32_t)a2->f0x7c_16 & 0x418) == 0) {
            v271 = as_f32(-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v268)) & (uint32_t)v270);
            if (v271 != 0.0f) {
                v261 = 0x447a0000;
            } else if (1e-6 > (double)f32_max_x86(as_f32(as_u32(v264) ^ 0x80000000), v264)) {
                v272 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v268)), 0, 32) & v270;
                v261 = insert128(v272, as_u32(f32_fma(v264, 10.0f, as_f32((uint32_t)v272))), 0, 32);
            } else {
                v261 = 0x447a0000;
            }
        } else {
            v273 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v268)), 0, 32) & v270;
            v261 = insert128(v273, as_u32(f32_fma(v264, 10.0f, as_f32((uint32_t)v273))), 0, 32);
        }
    }
    __unknown("unlifted vcvtps2ph",   v261,   &v274);
    v275 = (struct s_1402e7620_39 *)local_318;
    v276 = v275->f0x2d_8 + ((uint64_t)v275->f0x2c_8 << 2) + ((uint64_t)v275->f0x2e_8 << 1) + ((uint64_t)(a2->f0x294_32 & 0x1fffff) << 3);
    if ((int32_t)v275->f0x0_32 < 0) {
        v277 = 0;
    } else {
        v277 = (uint32_t)(uint8_t)sub_14500d680(a2) << 25;
    }
    sub_143560f20(local_1b0, a2, v187);
    v278 = *(uint32_u *)local_1b0;
    v279 = *(uint32_u *)&local_1b0[4];
    v280 = a2->f0x334_32;
    a1->f0x80_32 = (v259 << 16) | (uint16_t)v258;
    a1->f0x84_32 = (v280 << 16) | (uint16_t)v274;
    __unknown("unlifted vcvtps2ph",   v278,   &v281);
    __unknown("unlifted vcvtps2ph",   v279,   &v282);
    a1->f0x88_32 = ((uint32_t)v282 << 16) | (uint16_t)v281;
    a1->f0x8c_32 = v276 | v277;
    *(uint128_u *)&a1->f0x1f0_64 = 0;
    if ((a2->f0x3c2_8 & 4) != 0) {
        v283 = *(uint128_t *)((void *)a2 + 464);
        v284 = *(uint128_t *)((void *)a2 + 480);
        v285 = *(uint128_t *)((void *)a2 + 528);
        v286 = *(uint32_u *)(local_318 + 36) + 2;
        v287 = v_fmul32x4(v_fadd32x4(v284, v283), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v288 = v_fmul32x4(v_fsub32x4(v284, v283), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v289 = (uint32_t)v287;
        v290 = (void *)a2 + 496;
        v291 = v_fmuladd32x4(v_fneg32x4(v285), v_shuffle32x4(v287, v287, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v287, v287, 1, 1, 5, 5), *(uint128_u *)((void *)a2 + 512), v_fmul32x4(v_shuffle32x4(v289, v289, 0, 0, 0, 0), *(uint128_u *)v290))));
        v292 = zext256_128(v_shuffle32x4(v288, v288, 0, 0, 6, 5));
        *(v256_u *)((void *)a1 + 448) = v_shuffle32x8(v_shuffle64x4(v292, v292, 0, 0, 2, 1), *(v256_u *)v290, 8, 9, 10, 3, 12, 13, 14, 7);
        *(uint128_u *)((void *)a1 + 480) = v_shuffle32x4(v285, v288, 0, 1, 2, 6);
        a1->f0x1f0_64 = v291;
        a1->f0x1f8_32 = (uint32_t)(v291 >> 64);
        a1->f0x1fc_32 = v286;
    }
    return;
}
