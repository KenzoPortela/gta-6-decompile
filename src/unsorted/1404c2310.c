#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404c2310.h"
#include "unsorted/140001000.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400fc330.h"
#include "unsorted/14012c050.h"
#include "unsorted/140165f30.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/14032bdc0.h"
#include "unsorted/1403766b0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1404c0030.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e525d0.h"
#include "unsorted/144ebf810.h"
#include "unsorted/1454e3ba0.h"

void sub_1404c2310(void *a1, struct s_1404c2310_1 *a2, struct s_1404c2310_2 *a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    struct s_144e25940_0 *v1;
    uint64_t v2, v3, v36, v37, v46, v47, v85, v87, v88, v89, v90, v91, v94, v96, v97, v99, v101, v107,
        v142, v144, v145, v146, v148, v164, v165;
    v256_t v4, v5;
    uint128_t v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v109, v110, v111, v112, v113, v114, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161,
        v162, v163;
    void *v9, *v41, *v48, *v51, *v52, *v86, *v106, *v108, *v143;
    struct s_1404c2310_40 *v38;
    struct s_1404c2310_41 *v39;
    uint32_t v40, v95, v98, v147;
    struct s_1404c2310_42 *v42;
    struct s_1404c2310_43 *v43;
    uint16_t v44, v45, v49, v92, v93, v103, v104;
    struct s_1404c2310_45 *v50;
    struct s_1404c2310_34 *v100;
    struct s_1404c2310_36 *v102;
    struct s_1404c2310_38 *v105;
    struct s_1404c2310_39 *v115;
    uint8_t local_129;
    uint8_t local_128[48];
    uint8_t local_f8[48];

    v1 = (struct s_144e25940_0 *)a3->f0x170_64;
    v2 = a3->f0x1a0_64;
    local_129 = a4;
    v3 = sub_144e25940(v1, v2);
    v4 = *(v256_u *)(a1 + 64);
    v5 = *(v256_u *)(a1 + 96);
    *(uint64_u *)&local_f8[24] = v3;
    *(ptr_u *)&local_f8[40] = a1;
    if (eq1_256(or256(or256(v4, *(v256_u *)a1), or256(v5, *(v256_u *)(a1 + 32))), v256(0, 0, 0, 0))) {
        return;
    }
    v6 = *(uint128_t *)a2;
    v7 = *(uint128_t *)((void *)a2 + 16);
    v8 = *(uint128_t *)((void *)a2 + 32);
    v9 = (void *)a6;
    v10 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v16 = v_fmuladd32x4(v_fneg32x4(v13), v12, v_fmul32x4(v10, v11));
    v17 = v_fmuladd32x4(v_fneg32x4(v10), v15, v_fmul32x4(v12, v14));
    v18 = v_fmuladd32x4(v_fneg32x4(v14), v11, v_fmul32x4(v13, v15));
    v19 = v_shuffle32x4(v_fmul32x4(v16, v8), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rcpps(v21);
    v23 = v_shuffle32x4(v18, v16, 0, 4, 1, 5);
    v24 = a2->f0x38_32;
    v25 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22);
    v26 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
    v27 = a2->f0x30_32;
    v28 = v_shuffle32x4(v_shuffle32x4(v18, v16, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v29 = v_shuffle32x4(v23, v26, 0, 4, 1, 5);
    v30 = v_shuffle32x4(v23, v26, 2, 6, 3, 7);
    v31 = a2->f0x34_32;
    v32 = v_fmul32x4(v25, v29);
    v33 = v_fmul32x4(v25, v30);
    v34 = v_fmul32x4(v25, v28);
    v35 = v_fmul32x4(v25, v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v30, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v29, v_shuffle32x4(v27, v27, 0, 0, 0, 0))))));
    v36 = 0;
    for (;;) {
        if (!((*(uint64_u *)(*(uint64_u *)&local_f8[40] + ((uint64_t)((uint32_t)v36 >> 6) << 3)) >> (v36 & 0x3f)) & 1)) goto continue_b34;
        v37 = sub_144e25cf0(a3, (uint32_t)v36);
        if (local_129 == 0) {
            if ((uint16_t)v37 == 0xffff) {
                if ((a3->f0x154_8 & 1) == 0) {
                    v38 = NULL;
                } else {
                    v38 = (struct s_1404c2310_40 *)a3->f0x48_64;
                }
                v39 = (struct s_1404c2310_41 *)sub_144e525d0(v38->f0x9c_32);
                if (v39 != NULL && v39->f0x92_8 == 1) {
                    v40 = v39->f0x1c_32;
                    if (v40 != 0) {
                        v41 = (void *)v39->f0x20_64;
                        *(ptr_u *)&local_f8[32] = v41 + ((uint64_t)v40 << 3);
                        do {
                            v42 = *(ptr_u *)v41;
                            v43 = (struct s_1404c2310_43 *)v42->f0x8_64;
                            if (v43 == NULL) goto continue_b59;
                            v44 = v42->f0x22_16;
                            v45 = v42->f0x20_16;
                            if (v44 == v45) goto continue_b59;
                            v46 = *(uint64_u *)(v42->f0x10_64 + 32) + ((uint32_t)((uint64_t)v45 * 5) << 4) + 68;
                            v47 = 0;
                            do {
                                v48 = (void *)(v46 + v47);
                                if ((uint32_t)v36 != (uint32_t)*(int16_u *)(v48 - 4)) goto continue_b58;
                                v49 = *(uint16_u *)v48;
                                if (v49 == 0xffff) goto continue_b58;
                                v50 = *(ptr_u *)(v43->f0x70_64 + ((uint64_t)v49 << 3));
                                if (v50 == NULL) goto continue_b58;
                                v51 = (void *)v43->f0x78_64;
                                v52 = v51 + ((uint32_t)v49 << 6);
                                v53 = *(uint32_u *)v52;
                                v54 = *(uint32_u *)(v52 + 4);
                                v55 = *(uint32_u *)(v52 + 8);
                                v56 = *(uint32_u *)(v52 + 24);
                                v57 = *(uint32_u *)(v52 + 40);
                                v58 = *(uint32_u *)(v52 + 56);
                                v59 = *(uint32_u *)(v52 + 16);
                                v60 = v_fmuladd32x4(v34, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v32)));
                                v61 = *(uint32_u *)(v52 + 20);
                                v62 = *(uint32_u *)(v52 + 32);
                                v63 = v_fmuladd32x4(v34, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v32)));
                                v64 = *(uint32_u *)(v52 + 36);
                                v65 = *(uint32_u *)(v52 + 48);
                                v66 = v_fmuladd32x4(v34, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v32)));
                                v67 = *(uint32_u *)(v52 + 52);
                                v68 = v_fmuladd32x4(v34, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v35)));
                                if (v50->f0x10_8 == 0) {
                                    v69 = v50->f0x40_32;
                                    v70 = v50->f0x44_32;
                                    v71 = v50->f0x48_32;
                                    v72 = v50->f0x14_32;
                                    v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
                                    v74 = v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v66, v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v63, v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v60, v68)));
                                    v75 = v_fsub32x4(v74, v73);
                                    v76 = v68;
                                    v77 = v_fadd32x4(v74, v73);
                                } else {
                                    v78 = *(uint128_t *)((void *)v50 + 32);
                                    v79 = *(uint128_t *)((void *)v50 + 48);
                                    v80 = v_fmul32x4(v_fadd32x4(v79, v78), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    v81 = (uint32_t)v80;
                                    v76 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v78, v79));
                                    v82 = v_fmuladd32x4(v66, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v63, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmuladd32x4(v60, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v68)));
                                    v74 = v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                    v83 = (uint32_t)v76;
                                    v84 = v_fmuladd32x4(v74, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v60 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                                    v75 = v_fsub32x4(v82, v84);
                                    v77 = v_fadd32x4(v82, v84);
                                }
                                *(uint128_t *)local_128 = v75;
                                v85 = *(uint64_u *)v9;
                                v86 = v9 + 8;
                                v87 = *(uint64_u *)v86;
                                if (v85 == 0) {
                                    ((fn_t)v87)(local_128, v51, v74, v76);
                                } else {
                                    ((fn_t)v87)(v85, local_128, v74, v76);
                                }
                                *(uint128_t *)local_128 = v77;
                                v88 = *(uint64_u *)v9;
                                v89 = *(uint64_u *)v86;
                                if (v88 == 0) {
                                    ((fn_t)v89)(local_128);
                                } else {
                                    ((fn_t)v89)(v88, local_128);
                                }
                            continue_b58:
                                v47 = v47 + 80;
                            } while ((uint64_t)((uint32_t)(uint16_t)(v44 - v45) << 4) * 5 != v47);
                        continue_b59:
                            v41 = v41 + 8;
                        } while ((uint64_t)v41 != *(uint64_u *)&local_f8[32]);
                    }
                }
            } else {
                v90 = (uint32_t)sub_1454e3ba0(a3->f0x170_64, (uint16_t)v37) << 2;
                v91 = (int64_t)(int16_t)v37 * 112 + *(uint64_u *)(a3->f0x1a8_64 + 32);
                v92 = *(uint16_u *)(v91 + ((int64_t)*(int32_u *)(g_1466c7130 + v90) << 1) + 26);
                v93 = *(uint16_u *)(v91 + ((int64_t)*(int32_u *)(g_146161460 + v90) << 1) + 26);
                if (v92 >= v93) {
                    v94 = v92;
                } else {
                    v94 = v92;
                    for (;;) {
                        if ((uint16_t)VCALL(a3, 129)(a3, (uint32_t)v94)   != 0xffff) break;
                        v95 = (uint32_t)v94 + 1;
                        if (v93 == (uint16_t)v95) goto L_b4;
                        v94 = v95;
                    }
                }
                if ((uint16_t)v94 < v93) {
                    for (;;) {
                        v96 = (uint32_t)v94;
                        v97 = VCALL(a3, 129)(a3, v96);
                        sub_14032bdc0(a3->f0x10_32, local_128, (uint16_t)v94);
                        v98 = *(uint32_u *)local_128;
                        v99 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v98 << 4);
                        if (*(uint16_u *)(v99 + 8) == (uint16_t)(v98 >> 16)) {
                            v100 = *(ptr_u *)v99;
                            if (v100 != NULL) {
                                v101 = v100->f0xf8_64;
                                v102 = *(ptr_u *)(v100->f0x8_64 + 32);
                                if (v102->f0x10_8 == 6) {
                                    v103 = *(uint16_u *)&local_128[4];
                                    if (v103 != 0xfffe) {
                                        if (v102->f0x88_64 != 0) {
                                            v104 = (uint16_t)sub_1403dc2f0(v100, v103);
                                            if (v104 == 0xffff) goto L_b21;
                                            v101 = v101 & *(uint64_u *)(v102->f0x88_64 + ((uint32_t)v104 << 4));
                                        }
                                    }
                                }
                                if (((uint8_t)v101 & 0x10) != 0) goto L_b30;
                            }
                        }
                    L_b21:
                        v105 = *(ptr_u *)(a3->f0x8_64 + 32);
                        v106 = (void *)v105->f0x78_64;
                        v107 = VCALL(a3, 129)(a3, v96);
                        v108 = v106 + ((uint32_t)(uint16_t)v97 << 6);
                        v109 = *(uint32_u *)v108;
                        v110 = *(uint32_u *)(v108 + 4);
                        v111 = *(uint32_u *)(v108 + 8);
                        v112 = *(uint32_u *)(v108 + 24);
                        v113 = *(uint32_u *)(v108 + 40);
                        v114 = *(uint32_u *)(v108 + 56);
                        v115 = *(ptr_u *)(v105->f0x70_64 + ((uint64_t)(uint16_t)v107 << 3));
                        v116 = *(uint32_u *)(v108 + 16);
                        v117 = v_fmuladd32x4(v34, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v32)));
                        v118 = *(uint32_u *)(v108 + 20);
                        v119 = *(uint32_u *)(v108 + 32);
                        v120 = v_fmuladd32x4(v34, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v32)));
                        v121 = *(uint32_u *)(v108 + 36);
                        v122 = *(uint32_u *)(v108 + 48);
                        v123 = v_fmuladd32x4(v34, v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v32)));
                        v124 = *(uint32_u *)(v108 + 52);
                        v125 = v_fmuladd32x4(v34, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v35)));
                        if (v115->f0x10_8 == 0) {
                            v126 = v115->f0x40_32;
                            v127 = v115->f0x44_32;
                            v128 = v115->f0x48_32;
                            v129 = v_fmuladd32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v120, v_fmuladd32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v117, v125));
                            v130 = v115->f0x14_32;
                            v131 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
                            v132 = v_fmuladd32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v123, v129);
                            v133 = v_fsub32x4(v132, v131);
                            v134 = v125;
                            v135 = v_fadd32x4(v132, v131);
                        } else {
                            v136 = *(uint128_t *)((void *)v115 + 32);
                            v137 = *(uint128_t *)((void *)v115 + 48);
                            v138 = v_fmul32x4(v_fadd32x4(v137, v136), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v139 = (uint32_t)v138;
                            v134 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v136, v137));
                            v140 = v_fmuladd32x4(v123, v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_fmuladd32x4(v120, v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_fmuladd32x4(v117, v_shuffle32x4(v139, v139, 0, 0, 0, 0), v125)));
                            v132 = v123 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v141 = (uint32_t)v134;
                            v129 = v_fmuladd32x4(v132, v_shuffle32x4(v134, v134, 2, 2, 6, 6), v_fmuladd32x4(v120 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v134, v134, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v117 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                            v133 = v_fsub32x4(v140, v129);
                            v135 = v_fadd32x4(v140, v129);
                        }
                        *(uint128_t *)local_128 = v133;
                        v142 = *(uint64_u *)v9;
                        v143 = v9 + 8;
                        v144 = *(uint64_u *)v143;
                        if (v142 == 0) {
                            ((fn_t)v144)(local_128, v129, v132, v134);
                        } else {
                            ((fn_t)v144)(v142, local_128, v132, v134);
                        }
                        *(uint128_t *)local_128 = v135;
                        v145 = *(uint64_u *)v9;
                        v146 = *(uint64_u *)v143;
                        if (v145 == 0) {
                            ((fn_t)v146)(local_128);
                        } else {
                            ((fn_t)v146)(v145, local_128);
                        }
                        do {
                        L_b30:
                            v147 = v94 + 1;
                            if ((uint16_t)v147 >= v93) goto L_b4;
                            v148 = VCALL(a3, 129)(a3, v147);
                            v94 = (uint32_t)v94 + 1;
                        } while ((uint16_t)v148 == 0xffff);
                    }
                }
            }
        }
    L_b4:
        if (a5 != 0) goto continue_b34;
        sub_144ec0a70(*(uint64_u *)&local_f8[24], (uint32_t)v36, local_128);
        v149 = *(uint32_u *)local_128;
        v150 = *(uint32_u *)&local_128[4];
        v151 = *(uint32_u *)&local_128[8];
        v152 = *(uint32_u *)&local_128[36];
        v153 = *(uint32_u *)&local_128[40];
        v154 = *(uint32_u *)local_f8;
        v155 = *(uint32_u *)&local_128[24];
        v156 = v_shuffle32x4(v155, v155, 0, 0, 0, 0);
        v157 = *(uint32_u *)&local_128[16];
        v158 = *(uint32_u *)&local_128[20];
        v159 = *(uint32_u *)&local_128[32];
        v160 = v_fmuladd32x4(v34, v156, v_fmuladd32x4(v33, v_shuffle32x4(v158, v158, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v157, v157, 0, 0, 0, 0), v32)));
        v161 = *(uint32_u *)&local_f8[8];
        v162 = v_fmuladd32x4(v34, v_shuffle32x4(v153, v153, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v152, v152, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v159, v159, 0, 0, 0, 0), v32)));
        v163 = *(uint32_u *)&local_f8[4];
        *(uint128_t *)local_128 = v_fmuladd32x4(v34, v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0), v32)));
        *(uint128_t *)&local_128[16] = v160;
        *(uint128_t *)&local_128[32] = v162;
        *(uint128_t *)local_f8 = v_fmuladd32x4(v34, v_shuffle32x4(v161, v161, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v163, v163, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v154, v154, 0, 0, 0, 0), v35)));
        v164 = *(uint64_u *)v9;
        v165 = *(uint64_u *)(v9 + 8);
        if (v164 == 0) {
            ((fn_t)v165)(local_f8, v160, v162, v156);
        } else {
            ((fn_t)v165)(v164, local_f8, v162, v156);
        }
    continue_b34:
        if ((uint32_t)v36 != 1023) {
            v36 = (uint32_t)v36 + 1;
        } else {
            break;
        }
    }
    return;
}
