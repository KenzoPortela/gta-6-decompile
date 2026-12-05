#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406894d0.h"
#include "unsorted/140003c30.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039400.h"
#include "unsorted/140092640.h"
#include "unsorted/1400955c0.h"
#include "unsorted/140115100.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402ac1e0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/143507f80.h"
#include "unsorted/144438c00.h"
#include "unsorted/144f20ec0.h"
#include "unsorted/144fab520.h"
#include "unsorted/145023970.h"
#include "unsorted/145162950.h"
#include "unsorted/14517c090.h"
#include "unsorted/1453c71d0.h"
#include "unsorted/145537e00.h"
#include "unsorted/145599f70.h"

void sub_1406894d0(struct s_1406894d0_0 *a1, uint64_t a2, uint64_t a3, struct class_14651ccc0 *a4, uint64_t a5)
{
    struct class_14651ccc0 *v1;
    uint32_t v2, v8, v17, v25, v28, v49, v118, v125, v127, v137, v149, v158, v207, v208;
    uint64_t v3, v9, v26, v31, v39, v47, v51, v55, v62, v128, v129, v133, v134, v138, v145, v151, v153,
        v154, v155, v156, v157, v159, v171, v172, v189, v190, v200, v201, v203, v204, v210;
    struct s_1406894d0_35 *v4;
    struct s_1406894d0_33 *v5;
    uint16_t v6, v7, v12, v13, v15, v19, v33, v40, v42, v131;
    struct s_1406894d0_39 *v10;
    struct s_1406894d0_37 *v11;
    uint8_t v14, v18, v21, v27, v29, v34, v117, v122, v123, v146, v160, v173, v175, v176, v177, v178;
    bool v16, v20, v22, v41, v174, v219, v220;
    struct s_1406894d0_40 *v23;
    void *v24, *v37, *v45, *v59, *v60, *v64, *v148, *v211;
    struct s_1406894d0_41 *v30;
    float v32, v52, v112, v113, v114, v115, v116, v187, v188, v191, v192, v198, v199;
    struct s_1406894d0_44 *v35;
    struct s_1406894d0_45 *v36;
    int32_t v38, v46, v48, v58, v119, v121, v202, v212;
    struct s_1406894d0_48 *v43;
    struct s_1406894d0_49 *v44;
    struct s_1406894d0_50 *v50;
    struct s_1406894d0_51 *v53;
    struct class_14651ccc0 *v54;
    struct s_144fac420_3 *v56;
    uint128_t v57, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v132, v135, v136, v140, v141,
        v142, v143, v144, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v179, v180, v181,
        v182, v183, v184, v185, v186, v193, v194, v195, v196, v197, v205, v206, v213, v214, v215, v216,
        v217, v218, v223;
    struct s_145023970_3 *v61;
    struct s_1406894d0_53 *v63;
    struct s_1406894d0_54 *v120;
    struct s_1406894d0_55 *v124;
    struct s_1406894d0_56 *v126;
    struct s_1406894d0_57 *v130;
    struct s_1406894d0_60 *v139;
    struct s_1406894d0_61 *v147;
    struct s_1406894d0_58 *v150;
    struct s_1406894d0_59 *v152;
    struct s_1406894d0_62 *v209;
    int64_t v221;
    struct s_1406894d0_63 *v222;
    struct s_1406894d0_65 *v224;
    uint8_t local_7f8[65];
    uint8_t local_7b1[41];
    uint8_t local_788[8];
    uint8_t local_780[40];
    uint128_t local_758;
    uint128_t local_748;
    uint128_t local_738;
    uint8_t local_728[8];
    uint128_t local_718;
    uint128_t local_708;
    uint8_t local_6f8[128];
    uint8_t local_678[10];

    *(uint64_u *)&local_7b1[25] = a3;
    v1 = (struct class_14651ccc0 *)a5;
    sub_144f20ec0(a1, local_728, 0, a4);
    v2 = *(uint32_u *)local_728;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v4 = *(ptr_u *)(v5->f0x8_64 + 32);
            if (v4 != NULL) {
                if (v4->f0x10_8 == 6) {
                    v6 = *(uint16_u *)&local_728[4];
                    if (v6 != 0xfffe) {
                        v7 = (uint16_t)sub_1403dc2f0(v5, v6);
                        if (v7 == 0xffff) {
                            v4 = NULL;
                        } else if (v7 >= v4->f0x9a_16) {
                            v4 = NULL;
                        } else {
                            v4 = *(ptr_u *)(v4->f0x70_64 + ((uint64_t)v7 << 3));
                        }
                    }
                }
            }
        }
    }
    sub_144f20ec0(a1, local_728, 1, v1);
    v8 = *(uint32_u *)local_728;
    v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
    if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) {
        v10 = NULL;
    } else {
        v11 = *(ptr_u *)v9;
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v10 = *(ptr_u *)(v11->f0x8_64 + 32);
            if (v10 != NULL) {
                if (v10->f0x10_8 == 6) {
                    v12 = *(uint16_u *)&local_728[4];
                    if (v12 != 0xfffe) {
                        v13 = (uint16_t)sub_1403dc2f0(v11, v12);
                        if (v13 == 0xffff) {
                            v10 = NULL;
                        } else if (v13 >= v10->f0x9a_16) {
                            v10 = NULL;
                        } else {
                            v10 = *(ptr_u *)(v10->f0x70_64 + ((uint64_t)v13 << 3));
                        }
                    }
                }
            }
        }
    }
    sub_145599f70(a1, v4, v10);
    v14 = a4->f0x19_8 & 4;
    *(uint64_u *)&local_7b1[33] = a2;
    if (v14 == 0 || (v1->f0x19_8 & 4) == 0) {
        v15 = a1->f0x8c_16;
        v16 = ((uint8_t)v15 & 0x10) == 0;
        v17 = v15;
        v18 = v16;
    } else {
        v19 = a1->f0x8c_16;
        if (((uint8_t)v19 & 0x30) == 0) {
            v20 = ((uint8_t)v19 & 0x40) == 0;
            v17 = v19;
            v18 = v20;
        } else {
            v17 = v19;
            v18 = 0;
        }
    }
    a1->f0x8c_16 = (v17 & 0xffffff8f) + ((uint64_t)(v17 & 0x30) << 1);
    v21 = a1->f0x8b_8;
    v22 = v21 == 0;
    if (!v22) {
        v23 = (struct s_1406894d0_40 *)sub_145165400();
        v24 = (void *)v23->f0x8_64;
        v25 = v23->f0x14_32;
        v26 = 0;
        do {
            if (*(float_u *)(v24 + *(uint16_u *)((void *)a1 + (v26 << 1) + 112) * v25 + 12) > 0.0f) goto L_b28;
            v26 = v26 + 1;
        } while (v21 != v26);
    }
    if (v18 != 0) {
        sub_1453c71d0(a1); return;
    }
L_b28:
    *(ptr_u *)&local_7f8[48] = v4;
    *(ptr_u *)&local_7b1[17] = a4;
    *(ptr_u *)&local_7b1[9] = v1;
    if (v22) {
        v27 = 0;
    } else {
        v28 = 0;
        v29 = v21;
        v27 = 0;
        do {
            v30 = (struct s_1406894d0_41 *)sub_145165400();
            v31 = v30->f0x8_64 + *(uint16_u *)((void *)a1 + ((int64_t)(int32_t)v28 << 1) + 112) * v30->f0x14_32;
            v32 = *(float_u *)(v31 + 228);
            v33 = *(uint16_u *)(v31 + 150);
            if (v33 == 0) {
                v34 = 0;
            } else {
                v35 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_7b1[17] + 8) + 32);
                if (v35->f0x10_8 != 6) {
                    sub_145166ee0(a1, v28);
                    v28 = v28 - 1;
                    v29 = a1->f0x8b_8;
                    goto continue_b46;
                }
                v36 = *(ptr_u *)(v35->f0x70_64 + ((uint64_t)a1->f0x28_16 << 3));
                if (v36->f0x10_8 != 4) {
                    sub_145166ee0(a1, v28);
                    v28 = v28 - 1;
                    v29 = a1->f0x8b_8;
                    goto continue_b46;
                }
                v37 = (void *)v36->f0xf8_64;
                v38 = *(uint32_u *)(v37 != NULL ? (uint64_t)v37 + 4 : (uint64_t)v36 + 208);
                v39 = 0;
                for (;;) {
                    v40 = *(uint16_u *)(v31 + (v39 << 1) + 144);
                    v41 = v38 <= v40;
                    v34 = v41;
                    if (v41) break;
                    if ((uint64_t)v33 - 1 == v39) break;
                    v39 = v39 + 1;
                }
            }
            v42 = *(uint16_u *)(v31 + 158);
            if (v42 != 0) {
                v43 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_7b1[9] + 8) + 32);
                if (v43->f0x10_8 != 6) {
                    sub_145166ee0(a1, v28);
                    v28 = v28 - 1;
                    v29 = a1->f0x8b_8;
                    goto continue_b46;
                }
                v44 = *(ptr_u *)(v43->f0x70_64 + ((uint64_t)a1->f0x2a_16 << 3));
                if (v44->f0x10_8 != 4) {
                    sub_145166ee0(a1, v28);
                    v28 = v28 - 1;
                    v29 = a1->f0x8b_8;
                    goto continue_b46;
                }
                v45 = (void *)v44->f0xf8_64;
                v46 = *(uint32_u *)(v45 != NULL ? (uint64_t)v45 + 4 : (uint64_t)v44 + 208);
                v47 = 0;
                do {
                    if (v46 <= *(uint16_u *)(v31 + (v47 << 1) + 152)) {
                        sub_145166ee0(a1, v28);
                        v28 = v28 - 1;
                        v29 = a1->f0x8b_8;
                        goto continue_b46;
                    }
                    v47 = v47 + 1;
                } while (v42 != v47);
            }
            if (v34 != 0) {
                sub_145166ee0(a1, v28);
                v28 = v28 - 1;
                v29 = a1->f0x8b_8;
            }
        continue_b46:
            v48 = v28 + 1;
            v27 = v27 | (f32_lessgreater(0.0f, v32) | f32_unordered(0.0f, v32));
            v28 = v48;
        } while ((int32_t)v28 < v29);
        if (v29 != 0) {
            v49 = 0;
            do {
                v50 = (struct s_1406894d0_50 *)sub_145165400();
                v51 = v50->f0x8_64 + *(uint16_u *)((void *)a1 + ((int64_t)(int32_t)v49 << 1) + 112) * v50->f0x14_32;
                v52 = *(float_u *)(v51 + 28);
                if (v52 == -1.0f || *(int32_u *)(v51 + 76) < 1) goto continue_b61;
                v53 = *(ptr_u *)&local_7f8[48];
                *(uint64_u *)local_728 = 0xffffffff00000000;
                if (v53->f0x10_8 != 5 || *(uint8_t *)(*(uint64_u *)&local_7f8[48] + 322) == 0) {
                    if (v10->f0x10_8 != 5) {
                        v29 = a1->f0x8b_8;
                        goto continue_b61;
                    }
                    if (v10->f0x142_8 != 1) {
                        v29 = a1->f0x8b_8;
                        goto continue_b61;
                    }
                    v54 = *(ptr_u *)&local_7b1[17];
                    sub_144f20ec0(a1, local_788, 0, v54);
                    v55 = *(uint64_u *)local_788;
                    v56 = *(ptr_u *)&local_7b1[9];
                } else {
                    v54 = *(ptr_u *)&local_7b1[9];
                    sub_144f20ec0(a1, local_788, 1, v54);
                    v55 = *(uint64_u *)local_788;
                    v56 = *(ptr_u *)&local_7b1[17];
                }
                *(uint64_u *)local_728 = v55;
                v57 = sub_144fac420(v54, local_728, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff, v56);
                if (!(as_f32((uint32_t)(insert128(v57, as_u32(as_f32((uint32_t)v57) - v52), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.04f)) {
                    v29 = a1->f0x8b_8;
                } else {
                    sub_145166ee0(a1, v49);
                    v49 = v49 - 1;
                    v29 = a1->f0x8b_8;
                }
            continue_b61:
                v58 = v49 + 1;
                v49 = v58;
            } while ((int32_t)v49 < v29);
            a1->f0x42_8 = 0;
            a1->f0x40_8 = 0;
            *(uint64_u *)((void *)a1 + 48) = 0x3f8000003f800000;
            *(uint64_u *)((void *)a1 + 56) = 0x3f80000000000000;
            if (v29 == 0) {
                v59 = *(ptr_u *)&local_7b1[33];
                v60 = *(ptr_u *)&local_7b1[25];
                v61 = *(ptr_u *)&local_7f8[48];
                goto L_b71;
            }
            v61 = *(ptr_u *)&local_7f8[48];
            v62 = v29;
            for (;;) {
                v63 = (struct s_1406894d0_53 *)sub_145165400();
                v64 = (void *)(v63->f0x8_64 + *(uint16_u *)((void *)a1 + (v62 << 1) + 110) * v63->f0x14_32);
                *(uint16_u *)(v64 + 252) = 1799;
                sub_14517cff0(v64, *(uint64_u *)(v64 + 192), *(uint64_u *)(v64 + 200), v61, v10);
                local_758 = 0;
                sub_145537e00(v64, &local_758);
                if (v62 > 1) {
                    v62 = v62 - 1;
                } else {
                    break;
                }
            }
            v59 = *(ptr_u *)&local_7b1[33];
            v60 = *(ptr_u *)&local_7b1[25];
            goto L_b71;
        }
    }
    a1->f0x42_8 = 0;
    a1->f0x40_8 = 0;
    *(uint64_u *)((void *)a1 + 48) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 56) = 0x3f80000000000000;
    v59 = *(ptr_u *)&local_7b1[33];
    v60 = *(ptr_u *)&local_7b1[25];
    v61 = *(ptr_u *)&local_7f8[48];
L_b71:
    sub_145023970(a1, v59, v60, v61, v10);
    if ((int8_t)a1->f0x8c_8 <= -1) {
        v65 = *(uint128_t *)v60;
        v66 = *(uint128_t *)v59;
        v67 = *(uint128_t *)(v60 + 16);
        v68 = *(uint128_t *)(v60 + 32);
        v69 = *(uint128_t *)(v59 + 16);
        v70 = *(uint128_t *)(v59 + 32);
        v71 = v_shuffle32x4(v_fmul32x4(v68, v66), 0, 0, 1, 2, 7);
        v72 = v_shuffle32x4(v_fmul32x4(v67, v66), 0, 0, 1, 2, 7);
        v73 = v_shuffle32x4(v_fmul32x4(v65, v66), 0, 0, 1, 2, 7);
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = v_shuffle32x4(v_fmul32x4(v69, v65), 0, 0, 1, 2, 7);
        v76 = v_shuffle32x4(v_fmul32x4(v70, v65), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v78 = v_shuffle32x4(v_fmul32x4(v70, v67), 0, 0, 1, 2, 7);
        v79 = v_shuffle32x4(v_fmul32x4(v69, v67), 0, 0, 1, 2, 7);
        v80 = v_shuffle32x4(v_fmul32x4(v69, v68), 0, 0, 1, 2, 7);
        v81 = v_fadd32x4(v_shuffle32x4(v78, v71, 0, 2, 4, 6), v_shuffle32x4(v78, v71, 1, 3, 5, 7));
        v82 = v_fadd32x4(v_shuffle32x4(v73, v72, 0, 2, 4, 6), v_shuffle32x4(v73, v72, 1, 3, 5, 7));
        v83 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v84 = v_fadd32x4(v_shuffle32x4(v80, 0, 0, 2, 4, 6), v_shuffle32x4(v80, 0, 1, 3, 5, 7));
        v85 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v86 = v_shuffle32x4(v_fmul32x4(v70, v68), 0, 0, 1, 2, 7);
        v87 = v_fadd32x4(v_shuffle32x4(v76, v86, 0, 2, 4, 6), v_shuffle32x4(v76, v86, 1, 3, 5, 7));
        v88 = v_fadd32x4(v_shuffle32x4(v73, v79, 0, 2, 4, 6), v_shuffle32x4(v73, v79, 1, 3, 5, 7));
        v89 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v90 = v_fadd32x4(v_shuffle32x4(v81, v77, 0, 2, 4, 6), v_shuffle32x4(v81, v77, 1, 3, 5, 7));
        v91 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v92 = v_fadd32x4(v_shuffle32x4(v88, v87, 0, 2, 4, 6), v_shuffle32x4(v88, v87, 1, 3, 5, 7));
        v93 = v_fadd32x4(v_shuffle32x4(v87, v88, 0, 2, 4, 6), v_shuffle32x4(v87, v88, 1, 3, 5, 7));
        v94 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
        v95 = v_shuffle32x4(v92, v92, 0, 1, 7, 4);
        v96 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v87, v84, 0, 2, 4, 6), v_shuffle32x4(v87, v84, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v82, 0, 0, 2, 4, 6), v_shuffle32x4(v82, 0, 1, 3, 5, 7)), 2, 0, 5, 4);
        v97 = v_fadd32x4(v_shuffle32x4(v93, v93, 1, 2, 7, 5), v_shuffle32x4(v92, v92, 1, 3, 4, 5));
        v98 = v_fadd32x4(v96, v90);
        v99 = v_fsub32x4(v96, v90);
        v100 = v_fadd32x4(v95, v97);
        v101 = v_shuffle32x4(v98, v99, 4, 1, 2, 3);
        v102 = v_shuffle32x4(v98, v99, 0, 5, 2, 3);
        v103 = (uint32_t)v_fcmp_olt32x4(0, v100);
        v104 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v95, v97), v100, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v105 = rsqrtps(v104);
        v106 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v107 = (uint32_t)v106;
        v108 = v_select32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v106, v106, 3, 3, 7, 7), v_shuffle32x4(v99, v104, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v85, v94) & v_fcmp_olt32x4(v91, v94), v_fmul32x4(v_shuffle32x4(v106, v106, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v98, v99, 1, 0, 6, 6), v104, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v85, v91), v_fmul32x4(v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v102, v102, 1, 2), v104, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v101, v101, 0, 2, 5, 4), v104, 4, 1, 2, 3)))));
        v109 = v_fmul32x4(v108, *(uint128_u *)a1);
        v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
        v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
        v112 = as_f32((uint32_t)v111 & 0x7fffffff);
        v113 = as_f32((uint32_t)v111) * as_f32((uint32_t)v111);
        v114 = 1.0f - v112;
        v115 = as_f32(rsqrtss(as_u32(v114)));
        v116 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v114) & as_u32(f32_fma(f32_fma(v115 * v115 * v114, -0.5f, 0.5f), v115, v115) * v114));
        if (as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v112), 0, 32) & insert128(v111, as_u32(f32_fma(f32_fma(v112, f32_fma(v112, f32_fma(v112, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v113 * v113, f32_fma(v112, f32_fma(v112, f32_fma(v112, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v116 + v116)), 0, 32))) > 0.17453292f) {
            *(uint128_t *)a1 = v108;
            v117 = a1->f0x8b_8;
            if (v117 != 0) {
                v118 = 0;
                v119 = v117;
                do {
                    v120 = (struct s_1406894d0_54 *)sub_145165400();
                    if (*(int32_u *)(v120->f0x8_64 + *(uint16_u *)((void *)a1 + ((int64_t)(int32_t)v118 << 1) + 112) * v120->f0x14_32 + 76) >= 2) {
                        sub_145166ee0(a1, v118);
                        v118 = v118 - 1;
                        v119 = v119 - 1;
                    }
                    v121 = v118 + 1;
                    v118 = v121;
                } while ((int32_t)v118 < v119);
            }
        }
    }
    v122 = a1->f0x8b_8;
    if ((((v122 < 6) | v27) & 1) != 0) {
        v123 = v122;
    } else {
        *(uint64_u *)local_728 = 0x100000009;
        v124 = (struct s_1406894d0_55 *)sub_145165400();
        v125 = a1->f0x70_16;
        local_718 = *(uint128_t *)(v124->f0x8_64 + v124->f0x14_32 * v125 + 64);
        v126 = (struct s_1406894d0_56 *)sub_145165400();
        local_708 = *(uint128_t *)(v126->f0x8_64 + v125 * v126->f0x14_32);
        *(uint8_t *)local_678 = 0;
        *(uint8_t *)&local_678[9] = 1;
        v127 = 1;
        v128 = 1;
        do {
            v129 = v127;
            if ((int32_t)v127 >= 1) {
                v130 = (struct s_1406894d0_57 *)sub_145165400();
                v131 = *(uint16_u *)((void *)a1 + (v128 << 1) + 112);
                v132 = *(uint128_t *)(v130->f0x8_64 + v130->f0x14_32 * v131 + 64);
                v133 = (uint64_t)&local_718;
                v134 = 0;
                for (;;) {
                    v135 = v_shuffle32x4(v_fmul32x4(v132, *(uint128_u *)v133), 0, 0, 1, 2, 7);
                    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7))) > 0.985f) break;
                    v134 = v134 + 1;
                    if (v129 == v134) {
                        v137 = v131;
                        goto L_b86;
                    }
                    v133 = v133 + 176;
                }
                v138 = (uint64_t)&local_718 + (uint64_t)(uint32_t)v134 * 176;
                *(uint64_u *)&local_7f8[48] = v138;
                v139 = (struct s_1406894d0_60 *)sub_145165400();
                v140 = v_fadd32x4(*(uint128_t *)v138, *(uint128_u *)(v139->f0x8_64 + v139->f0x14_32 * v131 + 64));
                v141 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7);
                v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                v144 = rsqrtps(v143);
                *(uint128_t *)v138 = v_fcmp_olt32x4(0, v143) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v144, v144), v143), u128(0x3f0000003f000000, 0x3f0000003f000000)), v144, v144), v140);
                v145 = v138 + 169;
                v146 = *(uint8_t *)v145;
                *(uint8_t *)v145 = v146 + 1;
                v147 = (struct s_1406894d0_61 *)sub_145165400();
                v148 = *(ptr_u *)&local_7f8[48];
                *(uint128_t *)(v148 + ((uint32_t)v146 << 4) + 16) = *(uint128_t *)(v147->f0x8_64 + v131 * v147->f0x14_32);
                *(uint8_t *)(v148 + v146 + 160) = v128;
                goto continue_b88;
            }
            v137 = *(uint16_u *)((void *)a1 + (v128 << 1) + 112);
        L_b86:
            v149 = v127 + 1;
            *(uint32_u *)&local_728[4] = v149;
            v150 = (struct s_1406894d0_58 *)sub_145165400();
            v151 = (uint64_t)&local_718 + v129 * 176;
            *(uint128_t *)v151 = *(uint128_t *)(v150->f0x8_64 + v150->f0x14_32 * v137 + 64);
            v152 = (struct s_1406894d0_59 *)sub_145165400();
            *(uint128_t *)(v151 + 16) = *(uint128_t *)(v152->f0x8_64 + v137 * v152->f0x14_32);
            *(uint8_t *)(v151 + 160) = v128;
            *(uint8_t *)(v151 + 169) = 1;
            v127 = v149;
        continue_b88:
            v128 = v128 + 1;
        } while (v128 != v122);
        *(uint64_u *)local_788 = 9;
        if (v127 == 0) {
            v153 = v122;
        } else {
            v154 = (uint64_t)local_7f8 + (uint64_t)v127 * 176 + 224;
            *(uint64_u *)&local_7f8[48] = v154;
            v155 = (uint64_t)&local_718;
            v156 = (uint64_t)&local_708;
            v157 = (uint64_t)local_6f8;
            v153 = (uint64_t)local_678;
            v158 = 0;
            do {
                v159 = v155 + 169;
                v160 = *(uint8_t *)v159;
                if (v160 < 5) goto continue_b110;
                v161 = *(uint128_t *)v155;
                v162 = v161 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v163 = (uint32_t)v162;
                v164 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v_shuffle32x4(v162, v162, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v161, v161, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v161, v161, 2, 1, 4, 5)));
                v165 = v_shuffle32x4(v_fmul32x4(v164, v164), 0, 0, 1, 2, 7);
                v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
                v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                v168 = rsqrtps(v167);
                v169 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v168, v168), v167), u128(0x3f0000003f000000, 0x3f0000003f000000)), v168, v168), v164);
                v170 = 0;
                v171 = v156;
                v172 = 0;
                do {
                    v170 = v_fadd32x4(v170, *(uint128_u *)v171);
                    *(uint8_t *)(local_7f8 + v172 + 71) = v172;
                    v172 = v172 + 1;
                    v171 = v171 + 16;
                } while (v160 != v172);
                *(uint8_t *)&local_7f8[64] = 0;
                *(uint64_u *)&local_7f8[56] = 0;
                sub_1444395a0(local_7b1, local_7f8 + v160 + 71, v160, v155);
                v173 = *(uint8_t *)v159;
                v174 = v173 == 0;
                if (v174) {
                    v175 = 0;
                    v176 = 0;
                    v177 = 0;
                    v178 = 0;
                } else {
                    *(uint8_t *)(local_7f8 + *(uint8_t *)local_7b1 + 56) = 1;
                    if (v173 != 1) {
                        *(uint8_t *)(local_7f8 + *(uint8_t *)&local_7b1[1] + 56) = 1;
                        if (v173 != 2) {
                            *(uint8_t *)(local_7f8 + *(uint8_t *)&local_7b1[2] + 56) = 1;
                            if (v173 != 3) {
                                *(uint8_t *)(local_7f8 + *(uint8_t *)&local_7b1[3] + 56) = 1;
                            }
                        }
                        v179 = v_fmuladd32x4(v_shuffle32x4(v169, v169, 1, 2, 4, 7) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v161, v161, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v169, v169, 2, 0, 5, 7), v_shuffle32x4(v161, v161, 1, 2, 4, 7)));
                        v180 = (uint128_t)as_u32(1.0f / (float)(int32_t)(uint32_t)v160);
                        v181 = v_fmul32x4(v170, v_shuffle32x4(v180, v180, 0, 0, 0, 0));
                        v182 = v_fsub32x4(*(uint128_t *)(v155 + 16), v181);
                        v183 = v_shuffle32x4(v_fmul32x4(v182, v179), 0, 0, 1, 2, 7);
                        v184 = v_shuffle32x4(v_fmul32x4(v169, v182), 0, 0, 1, 2, 7);
                        v185 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
                        v186 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
                        v187 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7)));
                        v188 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7)));
                        v189 = v157;
                        v175 = 0;
                        v178 = 0;
                        v176 = 0;
                        v177 = 0;
                        v190 = 1;
                        v191 = v187;
                        v192 = v188;
                        do {
                            v193 = v_fsub32x4(*(uint128_t *)v189, v181);
                            v194 = v_shuffle32x4(v_fmul32x4(v193, v169), 0, 0, 1, 2, 7);
                            v195 = v_shuffle32x4(v_fmul32x4(v193, v179), 0, 0, 1, 2, 7);
                            v196 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
                            v197 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
                            v198 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7)));
                            v175 = v187 > v198 ? (uint32_t)v190 : (uint32_t)v175;
                            v178 = v198 > v191 ? (uint32_t)v190 : (uint32_t)v178;
                            v199 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7)));
                            v176 = v188 > v199 ? (uint32_t)v190 : (uint32_t)v176;
                            v177 = v199 > v192 ? (uint32_t)v190 : (uint32_t)v177;
                            v190 = v190 + 1;
                            v189 = v189 + 16;
                            v187 = f32_min_x86(v198, v187);
                            v191 = f32_max_x86(v198, v191);
                            v188 = f32_min_x86(v199, v188);
                            v192 = f32_max_x86(v199, v192);
                        } while (v173 != v190);
                    } else {
                        v175 = 0;
                        v176 = 0;
                        v177 = 0;
                        v178 = 0;
                    }
                }
                *(uint8_t *)(local_7f8 + v175 + 56) = 1;
                *(uint8_t *)(local_7f8 + v178 + 56) = 1;
                *(uint8_t *)(local_7f8 + v176 + 56) = 1;
                *(uint8_t *)(local_7f8 + v177 + 56) = 1;
                if (v174) {
                    v154 = *(uint64_u *)&local_7f8[48];
                } else {
                    v154 = *(uint64_u *)&local_7f8[48];
                    v200 = 0;
                    do {
                        if (*(uint8_t *)(local_7f8 + v200 + 56) == 0) {
                            *(uint32_u *)(local_7f8 + ((uint64_t)v158 << 2) + 120) = *(uint8_t *)(v153 + v200);
                            v158 = v158 + 1;
                        }
                        v200 = v200 + 1;
                    } while (v173 != v200);
                }
                *(uint32_u *)&local_788[4] = v158;
            continue_b110:
                v155 = v155 + 176;
                v153 = v153 + 176;
                v156 = v156 + 176;
                v157 = v157 + 176;
            } while (v155 != v154);
            if (v158 != 0) {
                v201 = v158;
                sub_14352db80(local_780, local_780 + (v201 << 2), v201);
                v202 = *(uint32_u *)&local_788[4] - 1;
                if (v202 >= 0) {
                    v203 = (uint64_t)(uint32_t)v202 + 2;
                    do {
                        sub_145166ee0(a1, *(uint32_u *)(local_7f8 + (v203 << 2) + 112));
                        v203 = v203 - 1;
                    } while (v203 != 1);
                }
            }
        }
        v123 = a1->f0x8b_8;
    }
    if (v123 == 0) {
        return;
    }
    v204 = 0;
    v205 = 0;
    v206 = 0;
    v207 = 0xffffffff;
    v208 = 0xffffffff;
    do {
        v209 = (struct s_1406894d0_62 *)sub_145165400();
        v210 = v209->f0x8_64 + *(uint16_u *)((void *)a1 + (v204 << 1) + 112) * v209->f0x14_32;
        v211 = (void *)(v210 + 76);
        v212 = *(uint32_u *)v211;
        *(uint32_u *)v211 = v212 + 1;
        if (((v212 < 1) | ((*(uint8_t *)(v210 + 143) & 4) >> 2)) != 0) goto continue_b124;
        v213 = *(uint32_u *)(v210 + 12);
        v214 = v_shuffle32x4(v213, v213, 0, 0, 0, 0);
        v215 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v214), *(uint128_t *)(v210 + 64), v_fneg32x4(*(uint128_u *)v210)), *(uint128_u *)(v210 + 16));
        v216 = v_shuffle32x4(v_fmul32x4(v215, v215), 0, 0, 1, 2, 7);
        v217 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
        v218 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
        v219 = v_fcmp_olt32x4(v205, v218) != 0;
        if (!v219) {
            v218 = v205;
        }
        v220 = v_fcmp_olt32x4(v214, v206) != 0;
        if (!v220) {
            v214 = v206;
        }
        v205 = v218;
        v206 = v214;
        v207 = v219 ? (uint32_t)v204 : v207;
        v208 = v220 ? (uint32_t)v204 : v208;
    continue_b124:
        v204 = v204 + 1;
    } while (v123 != v204);
    if ((v_fcmp_uge32x4(u128(0x39d1b71739d1b717, 0x39d1b71739d1b717), v205) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v221 = v207;
    } else {
        if (v208 == -1) {
            return;
        }
        v222 = *(ptr_u *)&local_7b1[17];
        if (v222->f0x156_8 != 1) {
            v223 = u128(0x3d23d70a3d23d70a, 0x3d23d70a3d23d70a);
        } else {
            sub_144439d10(&local_738, *(uint64_u *)(v222->f0x8_64 + 32), a1->f0x28_16);
            v223 = v_fmin_x86_32x4(u128(0x3d23d70a3d23d70a, 0x3d23d70a3d23d70a), local_738);
        }
        v224 = *(ptr_u *)&local_7b1[9];
        if (v224->f0x156_8 == 1) {
            sub_144439d10(&local_748, *(uint64_u *)(v224->f0x8_64 + 32), a1->f0x2a_16);
            v223 = v_fmin_x86_32x4(v223, local_748);
        }
        if ((v_fcmp_uge32x4(v206, v223 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
        v221 = v208;
    }
    sub_145166ee0(a1, v221);
    return;
}
