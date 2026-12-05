#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401be7e0.h"
#include "unsorted/140003c30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1401c01f0.h"
#include "unsorted/14048ec90.h"
#include "unsorted/142125280.h"
#include "unsorted/145023070.h"
#include "unsorted/145162950.h"
#include "unsorted/1451f6e60.h"
#include "unsorted/145598c90.h"
#include "unsorted/1455cd5a0.h"
#include "unsorted/145647140.h"

uint64_t sub_1401be7e0(void *a1, void *a2, uint32_t a3, struct s_1401be7e0_3 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1401be7e0_32 *v1, *v78;
    struct s_1401be7e0_33 *v2;
    struct s_1401be7e0_34 *v3;
    struct s_1401be7e0_35 *v4, *v51;
    uint64_t v5, v20, v21, v22, v23, v26, v53, v58, v67;
    uint128_t v6, v7, v13, v14, v15, v16, v24, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v59, v61, v70, v71, v72, v73, v74, v75, v76, v77, v80,
        v81, v82, v83, v84, v85, v87, v88, v89, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153;
    uint32_t v8, v19, v49, v52, v60, v62, v65, v155;
    struct s_1401be7e0_36 *v9, *v79;
    void *v10, *v12, *v54, *v55, *v56, *v57, *v66, *v86, *v90, *v106;
    struct s_1401be7e0_37 *v11;
    struct s_1401be7e0_40 *v17;
    bool v18, v28, v158;
    uint8_t v25, v27, v64, v157;
    struct s_1401be7e0_41 *v36;
    struct s_1401be7e0_42 *v50;
    uint16_t v63, v156;
    struct s_1401be7e0_43 *v68;
    struct s_1401be7e0_44 *v69;
    struct s_1401be7e0_45 *v154;
    uint8_t local_338[16];
    uint8_t local_328[80];
    uint8_t local_2b8[17];
    uint8_t local_298[129];
    uint128_t local_208;
    uint8_t local_1f8[32];
    uint8_t local_1d8[80];
    uint8_t local_180[136];
    uint8_t local_f2[10];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_1401be7e0_32 *)a4->f0x0_64;
    v2 = (struct s_1401be7e0_33 *)v1->f0x40_64;
    v3 = (struct s_1401be7e0_34 *)v2->f0x130_64;
    v4 = (struct s_1401be7e0_35 *)v3->f0x50_64;
    if (v4 == NULL) {
        *(uint16_u *)a2 = 0;
    } else {
        v5 = a3;
        v6 = v2->f0x2c_32;
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        *(uint32_u *)&local_180[124] = a3;
        *(ptr_u *)&local_180[64] = a2;
        v8 = 1 - a3;
        v9 = (struct s_1401be7e0_36 *)a4->f0x8_64;
        *(ptr_u *)&local_180[56] = a1 + v5 * 184 + 32;
        v10 = a1 + (uint64_t)v8 * 184;
        v11 = *(ptr_u *)(v10 + 40);
        v12 = *(ptr_u *)(v10 + 48);
        *(ptr_u *)&local_180[48] = v10 + 32;
        *(ptr_u *)local_338 = v11;
        *(ptr_u *)&local_338[8] = v12;
        *(ptr_u *)&local_180[128] = a1;
        sub_1455cd5a0(local_298, local_338, v1, v9);
        v13 = *(uint128_u *)a4;
        *(ptr_u *)&local_180[40] = v11;
        *(uint32_u *)&local_f2[2] = 0;
        *(uint64_u *)&local_180[112] = 0;
        *(ptr_u *)&local_180[96] = v3;
        *(ptr_u *)&local_180[104] = v12;
        *(uint128_t *)&local_180[72] = v7;
        *(uint128_u *)(local_2b8 + (v5 << 4) + 312) = v13;
        *(uint64_u *)&local_1d8[64] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_1d8[72] = 0x7fffffff7fffffff;
        v14 = *(uint128_t *)v12;
        *(uint8_t *)&local_f2[8] = *(uint8_t *)(v11->f0x40_64 + 16);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        *(uint8_t *)&local_f2[9] = *(uint8_t *)(*(uint64_u *)&local_180[128] + 629);
        v17 = *(ptr_u *)&local_180[64];
        v17->f0x0_16 = 0;
        v18 = v4->f0xe_8 != 0;
        v19 = v18 ? 0 : (uint32_t)v4->f0xc_16;
        *(uint128_t *)&local_1f8[16] = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v20 = (uint64_t)local_2b8 + (v8 << 4);
        v21 = v20 + 312;
        *(ptr_u *)&local_180[32] = (void *)v4 + ((v18 | v19) << 4);
        v22 = (uint64_t)local_338;
        v23 = 0;
        do {
            v24 = *(uint128_t *)&local_298[112];
            v25 = *(uint8_t *)&local_298[128];
            *(uint128_t *)local_1f8 = v7;
            local_208 = v24;
            *(uint8_t *)(v22 - 8) = v25;
            *(ptr_u *)(v22 - 16) = local_1f8;
            v26 = sub_145023890(local_1d8, v3, v4, &local_208, __unset(stack_28), __unset(stack_30));
            v27 = v4->f0xe_8;
            v2 = (struct s_1401be7e0_33 *)((v26 & 0xffffffffffffff00) | v27);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)&local_1d8[32], *(uint128_u *)&local_298[96]) & v_fcmp_ole32x4(*(uint128_t *)&local_298[80], *(uint128_u *)&local_1d8[48])) & 7) != 0) {
                v28 = v27 != 0;
                v4 = (void *)v4 + ((v28 | (v28 ? 0 : (uint32_t)v4->f0xc_16)) << 4);
            } else {
                v29 = *(uint128_t *)local_1d8;
                if (v27 == 0) {
                    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), *(uint128_u *)&local_1f8[16]) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v4 = (void *)v4 + 16;
                        continue;
                    }
                }
                v32 = *(uint128_t *)local_298;
                v33 = *(uint128_t *)&local_1d8[64];
                v34 = *(uint128_t *)&local_298[16];
                v35 = *(uint128_t *)&local_298[32];
                v36 = *(ptr_u *)&local_180[128];
                v37 = v_fsub32x4(*(uint128_t *)&local_298[64], *(uint128_u *)&local_1d8[16]);
                v38 = v34 & v33;
                v39 = v35 & v33;
                v40 = v32 & v33;
                v41 = v_zext32to64x2((uint64_t)v38);
                *(uint128_t *)&local_298[48] = v37;
                v42 = v_fadd32x4(u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6), *(uint128_u *)v12);
                v43 = v_shuffle32x4(v40, v39, 0, 4, 1, 5);
                v44 = (uint32_t)v29;
                v45 = (uint32_t)v42;
                v46 = v_shuffle32x4(v32, v35, 0, 4, 1, 5);
                v47 = v_shuffle32x4(v34, 0, 0, 4, 1, 5);
                v48 = (uint32_t)v37;
                v49 = movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v32, v35, 2, 6, 3, 7), v_shuffle32x4(v34, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v46, v47, 2, 6, 3, 7), v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v47, 0, 4, 1, 5), v_shuffle32x4(v48, v48, 0, 0, 0, 0)))) & v33, v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v40, v39, 2, 6, 3, 7), v_shuffle32x4(v38, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v43, v41, 2, 6, 3, 7), v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v43, v41, 0, 4, 1, 5), v_shuffle32x4(v44, v44, 0, 0, 0, 0), v42)))) & v_fcmp_ole32x4(v37 & v33, v_fmuladd32x4(v39, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmuladd32x4(v40, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v29)))));
                if ((~(uint8_t)v49 & 7) != 0) {
                    v7 = *(uint128_t *)&local_180[72];
                } else {
                    if (*(uint64_u *)&local_180[112] == 0) {
                        v50 = *(ptr_u *)&local_180[48];
                        v7 = *(uint128_t *)&local_180[72];
                        if ((v50->f0xb6_8 & 1) == 0) {
                            sub_1401c01f0(v50, v36, *(uint64_u *)&local_180[56], 1);
                            v36 = *(ptr_u *)&local_180[128];
                            v51 = (struct s_1401be7e0_35 *)__clobbered_r8;
                        } else {
                            v51 = v4;
                        }
                        v52 = v50->f0x1c_32;
                        v53 = (uint64_t)v52 << 4;
                        __chkstk();
                        v22 = v22 - v53;
                        *(uint64_u *)&local_180[112] = v22;
                        if (v52 != 0) {
                            v54 = (void *)v50->f0x20_64;
                            v55 = NULL;
                            do {
                                v56 = v54 + (uint64_t)v55;
                                *(uint128_u *)v21 = *(uint128_u *)v56;
                                v57 = (void *)v36->f0x250_64;
                                if (v57 != NULL) {
                                    v58 = VCALL(v57, 0)(v57, local_180, v51, v36);
                                    v36 = *(ptr_u *)&local_180[128];
                                    if ((uint8_t)v58 == 0) {
                                        v51 = (struct s_1401be7e0_35 *)__clobbered_r8;
                                        goto continue_b17;
                                    }
                                    v51 = (struct s_1401be7e0_35 *)__clobbered_r8;
                                } else {
                                    v58 = *(uint64_u *)local_180;
                                    v59 = *(uint128_u *)(v58 + 72);
                                    if ((v_eq64x2(v_shuffle32x4(v59, v59, 2, 3, 0, 1) & *(uint128_u *)(*(uint64_u *)&local_180[16] + 72), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) goto continue_b17;
                                }
                                v60 = *(uint32_u *)&local_f2[2];
                                v61 = *(uint128_u *)v56;
                                v58 = *(uint64_u *)&local_180[112];
                                *(uint32_u *)&local_f2[2] = v60 + 1;
                                *(uint128_u *)(v58 + ((uint64_t)v60 << 4)) = v61;
                            continue_b17:
                                v55 = v55 + 16;
                            } while (v53 != (uint64_t)v55);
                            v53 = v58;
                        }
                        v2 = (struct s_1401be7e0_33 *)((v53 & 0xffffffffffffff00) | *(uint8_t *)&local_f2[8]);
                        if (*(uint32_u *)&local_f2[2] == 0) {
                            return (uint64_t)v2;
                        }
                        v17 = *(ptr_u *)&local_180[64];
                        v12 = *(ptr_u *)&local_180[104];
                        v3 = *(ptr_u *)&local_180[96];
                    } else {
                        v2 = (struct s_1401be7e0_33 *)(((uint64_t)v49 & 0xffffffffffffff00) | *(uint8_t *)&local_f2[8]);
                        v7 = *(uint128_t *)&local_180[72];
                    }
                    if ((uint8_t)(uint64_t)v2 != 6) {
                        *(uint64_u *)v21 = *(uint64_u *)&local_180[40];
                        *(ptr_u *)(v20 + 320) = v12;
                        v62 = *(uint32_u *)&local_180[124];
                        *(ptr_u *)(v22 - 8) = v4;
                        *(uint32_u *)(v22 - 16) = v62;
                        sub_145023070(v36, local_328, local_298, local_180, __unset(stack_28), __unset(stack_30));
                        v63 = *(uint16_u *)local_328;
                        v64 = (uint8_t)v63 & *(uint8_t *)&local_f2[9];
                        v17->f0x0_16 = v63;
                        if ((v64 & 1) != 0) {
                            return ((uint64_t)v63 & 0xffffffffffffff00) | v64;
                        }
                        v65 = (uint32_t)v63 & 0x100;
                        if (v65 != 0) {
                            return v65;
                        }
                        v23 = v63;
                    } else {
                        if (*(uint32_u *)&local_f2[2] != 0) {
                            v66 = *(ptr_u *)&local_180[112];
                            v67 = ((uint64_t)*(uint32_u *)&local_f2[2] << 4) + (uint64_t)v66;
                            for (;;) {
                                v68 = *(ptr_u *)v66;
                                v69 = *(ptr_u *)(v66 + 8);
                                *(ptr_u *)v21 = v68;
                                *(ptr_u *)(v20 + 320) = v69;
                                v70 = *(uint128_t *)v68;
                                v71 = v69->f0x20_32;
                                v72 = *(uint128_t *)((void *)v68 + 16);
                                v73 = v69->f0x24_32;
                                v74 = *(uint128_t *)((void *)v68 + 32);
                                v75 = v69->f0x28_32;
                                v76 = v69->f0x38_32;
                                v77 = v69->f0x48_32;
                                v78 = (struct s_1401be7e0_32 *)a4->f0x0_64;
                                v79 = (struct s_1401be7e0_36 *)a4->f0x8_64;
                                v80 = v69->f0x30_32;
                                v81 = v_fmuladd32x4(v74, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v72, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v70, v_shuffle32x4(v71, v71, 0, 0, 0, 0))));
                                v82 = v69->f0x34_32;
                                v83 = v69->f0x40_32;
                                v84 = v_fmuladd32x4(v74, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v72, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmul32x4(v70, v_shuffle32x4(v80, v80, 0, 0, 0, 0))));
                                v85 = v69->f0x44_32;
                                v86 = (void *)v78 + 32;
                                v87 = *(uint128_t *)v86;
                                v88 = *(uint128_t *)v78;
                                v89 = v_fmuladd32x4(v74, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v72, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmul32x4(v70, v_shuffle32x4(v83, v83, 0, 0, 0, 0))));
                                v90 = (void *)v78 + 16;
                                v91 = *(uint128_t *)v90;
                                v92 = v_shuffle32x4(v88, v87, 0, 4, 1, 5);
                                v93 = v_shuffle32x4(v91, 0, 0, 4, 1, 5);
                                v94 = v_shuffle32x4(v_shuffle32x4(v88, v87, 2, 6, 3, 7), v_shuffle32x4(v91, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                v95 = v_shuffle32x4(v92, v93, 0, 4, 1, 5);
                                v96 = v_shuffle32x4(v92, v93, 2, 6, 3, 7);
                                v97 = (uint32_t)v81;
                                v98 = (uint32_t)v84;
                                v99 = v_fmuladd32x4(v94, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v95)));
                                v100 = (uint32_t)v89;
                                *(uint128_t *)local_328 = v99;
                                v101 = v_fmuladd32x4(v94, v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v95)));
                                *(uint128_t *)&local_328[16] = v101;
                                v102 = v_fmuladd32x4(v94, v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v95)));
                                *(uint128_t *)&local_328[32] = v102;
                                v103 = *(uint128_t *)v90;
                                v104 = *(uint128_t *)v78;
                                v105 = *(uint128_t *)v86;
                                v106 = (void *)v78 + 48;
                                v107 = v_fsub32x4(*(uint128_t *)((void *)v69 + 16), *(uint128_u *)v106);
                                v108 = v_shuffle32x4(v104, v105, 0, 4, 1, 5);
                                v109 = v_shuffle32x4(v103, 0, 0, 4, 1, 5);
                                v110 = (uint32_t)v107;
                                v111 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v104, v105, 2, 6, 3, 7), v_shuffle32x4(v103, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v108, v109, 2, 6, 3, 7), v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_shuffle32x4(v108, v109, 0, 4, 1, 5))));
                                *(uint128_t *)&local_328[64] = v111;
                                v112 = *(uint128_t *)v106;
                                v113 = *(uint128_t *)v78;
                                v114 = *(uint128_t *)v90;
                                v115 = *(uint128_t *)v86;
                                if (v79->f0xc_32 == 0) {
                                    v116 = v112;
                                } else {
                                    v117 = *(uint128_t *)((void *)v79 + 96);
                                    v118 = v79->f0x6c_32;
                                    v119 = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
                                    v120 = v_fadd32x4(v117, v117);
                                    v121 = v_shuffle32x4(v117, v117, 1, 2, 4, 7);
                                    v122 = v_shuffle32x4(v117, v117, 2, 0, 5, 7);
                                    v123 = v_shuffle32x4(v120, v120, 1, 2, 4, 7);
                                    v124 = v_shuffle32x4(v120, v120, 2, 0, 5, 7);
                                    v125 = v79->f0x70_32;
                                    v126 = v_fmuladd32x4(v122, v120, v_fmul32x4(v119, v123));
                                    v127 = v_fmuladd32x4(v_fneg32x4(v119), v124, v_fmul32x4(v121, v120));
                                    v128 = v_fmuladd32x4(v_fneg32x4(v124), v122, v_fneg32x4(v_fmuladd32x4(v121, v123, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                                    v129 = (uint32_t)v126;
                                    v130 = (uint32_t)v128;
                                    v131 = (uint32_t)v127;
                                    v132 = v_fneg32x4(v115);
                                    v133 = v79->f0x78_32;
                                    v134 = v79->f0x74_32;
                                    v116 = v_fmuladd32x4(v_fadd32x4(v115, v_fmuladd32x4(v132, v_shuffle32x4(v128, v128, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v114, v_shuffle32x4(v127, v127, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v113))))), v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v132, v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v114, v_shuffle32x4(v128, v128, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v113)))), v114), v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v132, v_shuffle32x4(v127, v127, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v114, v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v113)))), v113), v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_fsub32x4(v112, *(uint128_u *)((void *)v79 + 80)))));
                                }
                                v135 = v_fsub32x4(v112, v116);
                                v136 = v_shuffle32x4(v113, v115, 0, 4, 1, 5);
                                v137 = v_shuffle32x4(v114, 0, 0, 4, 1, 5);
                                v138 = v_fsub32x4(v111, *(uint128_u *)&local_1d8[16]);
                                v139 = *(uint128_t *)&local_1d8[64];
                                v140 = *(uint32_u *)local_1d8;
                                v141 = (uint32_t)v135;
                                v142 = v139 & v99;
                                v143 = v139 & v102;
                                v144 = v_shuffle32x4(v142, v143, 0, 4, 1, 5);
                                v145 = v139 & v101;
                                v146 = v_zext32to64x2((uint64_t)v145);
                                *(uint128_t *)local_2b8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v113, v115, 2, 6, 3, 7), v_shuffle32x4(v114, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v135, v135, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v136, v137, 2, 6, 3, 7), v_shuffle32x4(v135, v135, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_shuffle32x4(v136, v137, 0, 4, 1, 5))));
                                *(uint8_t *)&local_2b8[16] = v78->f0x2c_8 & 1;
                                *(uint128_t *)&local_328[48] = v138;
                                v147 = v_fadd32x4(u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6), *(uint128_u *)v69);
                                v148 = (uint32_t)v147;
                                v149 = *(uint32_u *)&local_1d8[4];
                                v150 = *(uint32_u *)&local_1d8[8];
                                v151 = v_shuffle32x4(v99, v102, 0, 4, 1, 5);
                                v152 = v_shuffle32x4(v101, 0, 0, 4, 1, 5);
                                v153 = (uint32_t)v138;
                                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v139 & v138, v_fmuladd32x4(v143, v_shuffle32x4(v147, v147, 2, 2, 6, 6), v_fmuladd32x4(v145, v_shuffle32x4(v147, v147, 1, 1, 5, 5), v_fmuladd32x4(v142, v_shuffle32x4(v148, v148, 0, 0, 0, 0), *(uint128_u *)local_1d8)))) & v_fcmp_ole32x4(v139 & v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v99, v102, 2, 6, 3, 7), v_shuffle32x4(v101, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v151, v152, 2, 6, 3, 7), v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v151, v152, 0, 4, 1, 5), v_shuffle32x4(v153, v153, 0, 0, 0, 0)))), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v142, v143, 2, 6, 3, 7), v_shuffle32x4(v145, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v144, v146, 2, 6, 3, 7), v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v144, v146, 0, 4, 1, 5), v_shuffle32x4(v140, v140, 0, 0, 0, 0), v147))))) & 7) != 0) goto continue_b32;
                                v154 = (struct s_1401be7e0_45 *)v68->f0x40_64;
                                if (v154 != NULL && v154->f0x10_8 == 5) goto continue_b32;
                                v155 = *(uint32_u *)&local_180[124];
                                *(ptr_u *)(v22 - 8) = v4;
                                *(uint32_u *)(v22 - 16) = v155;
                                sub_145023070(v36, local_f2, local_328, local_180, __unset(stack_28), __unset(stack_30));
                                v36 = *(ptr_u *)&local_180[128];
                                v156 = *(uint16_u *)local_f2;
                                v17->f0x0_16 = v156;
                                if ((v156 >> 8) & 1 || ((uint8_t)v156 & *(uint8_t *)&local_f2[9] & 1) != 0) {
                                    v23 = v156;
                                    break;
                                }
                                v23 = v156;
                            continue_b32:
                                v66 = v66 + 16;
                                if ((uint64_t)v66 == v67) {
                                    v23 = (v23 & 0xffffffffffffff00) | v17->f0x0_8;
                                    break;
                                }
                            }
                            v7 = *(uint128_t *)&local_180[72];
                            v3 = *(ptr_u *)&local_180[96];
                            v12 = *(ptr_u *)&local_180[104];
                        }
                        v157 = (uint8_t)v23 & *(uint8_t *)&local_f2[9];
                        v2 = (struct s_1401be7e0_33 *)(((uint64_t)(uint32_t)v23 & 0xffffffffffffff00) | v157);
                        if ((v157 & 1) != 0) {
                            return (uint64_t)v2;
                        }
                        if ((v17->f0x1_8 & 1) != 0) {
                            return (uint64_t)v2;
                        }
                    }
                }
                v158 = v4->f0xe_8 != 0;
                v2 = (struct s_1401be7e0_33 *)(uint64_t)((v158 | (v158 ? 0 : (uint32_t)v4->f0xc_16)) << 4);
                v4 = (void *)v4 + (uint64_t)v2;
            }
        } while ((uint64_t)v4 < *(uint64_u *)&local_180[32]);
    }
    return (uint64_t)v2;
}

uint64_t sub_1401bf290(struct s_1401bf290_0 *a1, struct s_1401bf290_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v2, *v18, *v22, *v26, *v29, *v31, *v32, *v37, *v117, *v123, *v125, *v127;
    struct s_1401bf290_39 *v3;
    uint8_t v4, v9, v12, v115, v119, v121;
    uint32_t v5, v6, v15, v19, v20, v25, v28, v114, v116, v122, v129, v130, v131;
    uint64_t v7, v8, v11, v16, v17, v24, v27, v30, v33, v118, v120, v124, v126;
    struct s_1401bf290_36 *v10;
    struct s_1401bf290_38 *v13;
    struct s_1401bf290_37 *v14, *v23;
    bool v21;
    uint128_t v34, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113;
    struct s_1401bf290_42 *v35;
    struct s_1401bf290_43 *v36;
    struct s_142125280_0 *v128;
    uint8_t local_218[112];
    uint8_t local_1a0[32];
    uint8_t local_180[32];
    uint8_t local_160[24];
    uint8_t local_148[32];
    uint8_t local_128[16];
    uint8_t local_118[48];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (void *)a1 + 32;
    v2 = (void *)a1 + 216;
    v3 = (struct s_1401bf290_39 *)sub_1401c01f0(v1, a1, v2, 0);
    if ((uint8_t)(uint64_t)v3 == 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_1401bf290_39 *)sub_1401c01f0(v2, a1, v1, 0);
    if ((uint8_t)(uint64_t)v3 == 0) {
        return (uint64_t)v3;
    }
    if (*(uint8_t *)(*(uint64_u *)(a1->f0x28_64 + 64) + 16) != 6) {
        v4 = 1;
    } else {
        v4 = *(uint8_t *)(*(uint64_u *)(a1->f0xe0_64 + 64) + 16) != 6;
    }
    v5 = a1->f0xf4_32 * a1->f0x3c_32;
    v6 = v5 < 2048 ? v5 : 2048;
    if (v5 == 0) {
        v7 = 0;
        v8 = (uint64_t)local_218;
    } else {
        __chkstk();
        v7 = (uint64_t)local_218 - (v6 << 5);
        v8 = v7;
    }
    v9 = a1->f0x275_8;
    v10 = (struct s_1401bf290_36 *)((__clobbered_r8 & 0xffffffffffffff00) | v9);
    *(uint32_u *)&local_128[4] = 0;
    *(uint64_u *)&local_128[8] = v7;
    *(uint32_u *)local_128 = v6;
    *(ptr_u *)&local_148[24] = (void *)a1 + 528;
    *(uint8_t *)&local_118[47] = v9;
    *(uint64_u *)&local_1a0[8] = 127;
    *(uint64_u *)local_1a0 = 0xffffffff00000000;
    *(uint32_u *)&local_1a0[16] = 0;
    *(uint32_u *)&local_1a0[28] = 1000;
    *(uint64_u *)&local_180[8] = 127;
    *(uint64_u *)local_180 = 0xffffffff00000000;
    *(uint32_u *)&local_180[16] = 0;
    *(uint32_u *)&local_180[28] = 1000;
    v11 = sub_1451f7160(a2);
    v12 = v11 == 0;
    *(uint64_u *)&local_160[16] = v11;
    if (((v5 < 2) | v12) != 0) {
        v13 = NULL;
        v3 = (struct s_1401bf290_39 *)((v11 & 0xffffffffffffff00) | v12);
    } else {
        v14 = (struct s_1401bf290_37 *)a2->f0x8_64;
        v15 = v14->f0x0_32;
        v16 = v14->f0x4_32;
        for (;;) {
            if ((uint32_t)v16 == v15) {
                v17 = v15;
                v18 = (void *)v14->f0x8_64;
                break;
            }
            v19 = v16 + 1;
            v20 = v14->f0x4_32;
            v21 = (uint32_t)v16 == v20;
            v14->f0x4_32 = v21 ? v19 : v20;
            v17 = v21 ? v16 : (uint64_t)v20;
            if ((uint32_t)v16 == v20) {
                v18 = (void *)v14->f0x8_64;
                if (v18 == NULL) {
                    v10 = (struct s_1401bf290_36 *)(uint64_t)v19;
                    break;
                }
                v22 = v18 + (uint64_t)(uint32_t)v17 * 48;
                *(v256_u *)(v22 + 12) = v256(0, 0, 0, 0);
                *(v256_u *)v22 = v256(0, 0, 0, 0);
                v10 = (struct s_1401bf290_36 *)(uint64_t)v19;
                break;
            }
            v16 = v17;
            v10 = (struct s_1401bf290_36 *)(uint64_t)v19;
        }
        v23 = (struct s_1401bf290_37 *)a2->f0x8_64;
        v3 = (struct s_1401bf290_39 *)(uint64_t)(uint32_t)v17;
        v13 = v18 + (uint64_t)v3 * 48;
        if ((uint64_t)v13 == (uint64_t)v23->f0x0_32 * 48 + v23->f0x8_64) {
            v13 = NULL;
        } else {
            v24 = *(uint64_u *)&local_148[24];
            a1->f0x228_64 = (uint64_t)local_1a0;
            a1->f0x230_64 = (uint64_t)local_180;
            *(uint64_u *)v13 = v24;
            *(uint64_u *)((void *)v13 + 8) = v11;
            *(ptr_u *)((void *)v13 + 16) = local_128;
            a1->f0x27a_8 = 1;
            v3 = (struct s_1401bf290_39 *)local_1a0;
        }
    }
    v25 = a1->f0x3c_32;
    if (v25 != 0) {
        v26 = (void *)a1->f0x40_64;
        v27 = ((uint64_t)v25 << 4) + (uint64_t)v26;
        *(uint64_u *)&local_160[8] = v27;
        *(uint64_u *)&local_218[96] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_218[104] = 0x7fffffff7fffffff;
        for (;;) {
            v3 = *(ptr_u *)(*(uint64_u *)v26 + 64);
            if (v3 == NULL || v3->f0x10_8 != 5) {
                v28 = a1->f0xf4_32;
                if (v28 != 0) {
                    v29 = (void *)a1->f0xf8_64;
                    v30 = 0;
                    do {
                        v31 = v29 + v30;
                        v3 = *(ptr_u *)(*(uint64_u *)v31 + 64);
                        if (v3 != NULL && v3->f0x10_8 == 5) goto continue_b39;
                        *(uint128_t *)local_118 = *(uint128_u *)v26;
                        *(uint128_u *)&local_118[16] = *(uint128_u *)v31;
                        v32 = (void *)a1->f0x250_64;
                        if (v32 != NULL) {
                            v3 = (struct s_1401bf290_39 *)VCALL(v32, 0)(v32, local_118, v10, &local_118[16]);
                            v10 = (struct s_1401bf290_36 *)__clobbered_r8;
                        } else {
                            v33 = *(uint64_u *)local_118;
                            v34 = *(uint128_u *)(v33 + 72);
                            v3 = (struct s_1401bf290_39 *)((v33 & 0xffffffffffffff00) | (uint8_t)((v_eq64x2(v_shuffle32x4(v34, v34, 2, 3, 0, 1) & *(uint128_u *)(*(uint64_u *)&local_118[16] + 72), 0) & u128(0x8000000000000000, 0x8000000000000000)) == 0));
                        }
                        if ((((uint8_t)(uint64_t)v3 ^ 1) | v4) == 0) {
                            v35 = *(ptr_u *)(v26 + 8);
                            v10 = *(ptr_u *)v26;
                            v36 = *(ptr_u *)(v31 + 8);
                            v37 = *(ptr_u *)v31;
                            v38 = *(uint128_t *)v10;
                            v39 = v35->f0x20_32;
                            v40 = *(uint128_t *)((void *)v10 + 16);
                            v41 = v35->f0x24_32;
                            v42 = *(uint128_t *)((void *)v10 + 32);
                            v43 = v35->f0x28_32;
                            v44 = v35->f0x38_32;
                            v45 = v35->f0x48_32;
                            v46 = v36->f0x28_32;
                            v47 = v35->f0x30_32;
                            v48 = v_fmuladd32x4(v42, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
                            v49 = v35->f0x34_32;
                            v50 = v35->f0x40_32;
                            v51 = v_fmuladd32x4(v42, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
                            v52 = v35->f0x44_32;
                            v53 = *(uint128_t *)v37;
                            v54 = v36->f0x20_32;
                            v55 = *(uint128_t *)(v37 + 16);
                            v56 = v_fmuladd32x4(v42, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
                            v57 = v36->f0x24_32;
                            v58 = *(uint128_t *)(v37 + 32);
                            v59 = v36->f0x30_32;
                            v60 = v36->f0x34_32;
                            v61 = v36->f0x48_32;
                            v62 = v_fmuladd32x4(v58, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v53, v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
                            v63 = v36->f0x38_32;
                            v64 = v36->f0x40_32;
                            v65 = v_fmuladd32x4(v58, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v53, v_shuffle32x4(v59, v59, 0, 0, 0, 0))));
                            v66 = v36->f0x44_32;
                            v67 = v_shuffle32x4(v_fmul32x4(v62, v48), 0, 0, 1, 2, 7);
                            *(uint128_t *)&local_218[64] = v67;
                            v68 = v_shuffle32x4(v_fmul32x4(v65, v48), 0, 0, 1, 2, 7);
                            v69 = v_fadd32x4(v_shuffle32x4(v67, v68, 0, 2, 4, 6), v_shuffle32x4(v67, v68, 1, 3, 5, 7));
                            v70 = v_fmuladd32x4(v58, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v53, v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
                            v71 = v_shuffle32x4(v_fmul32x4(v70, v48), 0, 0, 1, 2, 7);
                            *(uint128_t *)&local_218[16] = v71;
                            v72 = v_shuffle32x4(v_fmul32x4(v62, v51), 0, 0, 1, 2, 7);
                            v73 = v_shuffle32x4(v_fmul32x4(v65, v51), 0, 0, 1, 2, 7);
                            v74 = v_fadd32x4(v_shuffle32x4(v72, v73, 0, 2, 4, 6), v_shuffle32x4(v72, v73, 1, 3, 5, 7));
                            v75 = v_shuffle32x4(v_fmul32x4(v70, v51), 0, 0, 1, 2, 7);
                            *(uint128_t *)&local_218[32] = v75;
                            v76 = v_shuffle32x4(v_fmul32x4(v56, v62), 0, 0, 1, 2, 7);
                            *(uint128_t *)&local_218[80] = v76;
                            v77 = v_shuffle32x4(v_fmul32x4(v65, v56), 0, 0, 1, 2, 7);
                            v78 = v_fadd32x4(v_shuffle32x4(v76, v77, 0, 2, 4, 6), v_shuffle32x4(v76, v77, 1, 3, 5, 7));
                            v79 = v_shuffle32x4(v_fmul32x4(v56, v70), 0, 0, 1, 2, 7);
                            v80 = v_fadd32x4(v_shuffle32x4(v71, v68, 0, 2, 4, 6), v_shuffle32x4(v71, v68, 1, 3, 5, 7));
                            *(uint128_t *)&local_218[48] = v79;
                            v81 = v_fadd32x4(v_shuffle32x4(v75, v73, 0, 2, 4, 6), v_shuffle32x4(v75, v73, 1, 3, 5, 7));
                            v82 = v_fadd32x4(v_shuffle32x4(v79, v77, 0, 2, 4, 6), v_shuffle32x4(v79, v77, 1, 3, 5, 7));
                            v83 = *(uint128_t *)&local_218[96];
                            v84 = v_fadd32x4(v_shuffle32x4(v69, v80, 0, 2, 4, 6), v_shuffle32x4(v69, v80, 1, 3, 5, 7)) & v83;
                            v85 = v_fadd32x4(v_shuffle32x4(v74, v81, 0, 2, 4, 6), v_shuffle32x4(v74, v81, 1, 3, 5, 7)) & v83;
                            v86 = v_fadd32x4(u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6), *(uint128_u *)v35);
                            v87 = v_zext32to64x2((uint64_t)v85);
                            v88 = v_fadd32x4(v_shuffle32x4(v78, v82, 0, 2, 4, 6), v_shuffle32x4(v78, v82, 1, 3, 5, 7)) & v83;
                            v89 = v_shuffle32x4(v84, v88, 0, 4, 1, 5);
                            v90 = v36->f0x0_32;
                            v91 = v36->f0x4_32;
                            v92 = (uint32_t)v86;
                            v93 = v_fadd32x4(v_shuffle32x4(v77, 0, 0, 2, 4, 6), v_shuffle32x4(v77, 0, 1, 3, 5, 7));
                            v94 = v36->f0x8_32;
                            v95 = *(uint128_t *)&local_218[64];
                            v96 = v_fsub32x4(*(uint128_t *)((void *)v35 + 16), *(uint128_u *)((void *)v36 + 16));
                            v97 = v_fadd32x4(v_shuffle32x4(v95, v72, 0, 2, 4, 6), v_shuffle32x4(v95, v72, 1, 3, 5, 7));
                            v98 = *(uint128_t *)&local_218[80];
                            v99 = v_shuffle32x4(v_fmul32x4(v62, v96), 0, 0, 1, 2, 7);
                            v100 = v_shuffle32x4(v_fmul32x4(v65, v96), 0, 0, 1, 2, 7);
                            v101 = v_fadd32x4(v_shuffle32x4(v98, 0, 0, 2, 4, 6), v_shuffle32x4(v98, 0, 1, 3, 5, 7));
                            v102 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                            v103 = v_fadd32x4(v_shuffle32x4(v99, v100, 0, 2, 4, 6), v_shuffle32x4(v99, v100, 1, 3, 5, 7));
                            v104 = v_fadd32x4(v_shuffle32x4(v68, v73, 0, 2, 4, 6), v_shuffle32x4(v68, v73, 1, 3, 5, 7));
                            v105 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                            v106 = *(uint128_t *)&local_218[16];
                            v107 = *(uint128_t *)&local_218[48];
                            v108 = *(uint128_u *)&local_218[32];
                            v109 = v_fadd32x4(v_shuffle32x4(v106, v108, 0, 2, 4, 6), v_shuffle32x4(v106, v108, 1, 3, 5, 7));
                            v110 = v_shuffle32x4(v_fmul32x4(v70, v96), 0, 0, 1, 2, 7);
                            v111 = v_fadd32x4(v_shuffle32x4(v107, 0, 0, 2, 4, 6), v_shuffle32x4(v107, 0, 1, 3, 5, 7));
                            v112 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                            v113 = v_fadd32x4(v_shuffle32x4(v110, v100, 0, 2, 4, 6), v_shuffle32x4(v110, v100, 1, 3, 5, 7));
                            v114 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v103, v113, 0, 2, 4, 6), v_shuffle32x4(v103, v113, 1, 3, 5, 7)) & v83, v_fmuladd32x4(v88, v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmuladd32x4(v84, v_shuffle32x4(v92, v92, 0, 0, 0, 0), *(uint128_u *)v36)))) & v_fcmp_ole32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v109, v111, 0, 2, 4, 6), v_shuffle32x4(v109, v111, 1, 3, 5, 7)), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v104, v93, 0, 2, 4, 6), v_shuffle32x4(v104, v93, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v97, v101, 0, 2, 4, 6), v_shuffle32x4(v97, v101, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7))))) & v83, v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v84, v88, 2, 6, 3, 7), v_shuffle32x4(v85, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v89, v87, 2, 6, 3, 7), v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v89, v87, 0, 4, 1, 5), v_shuffle32x4(v90, v90, 0, 0, 0, 0), v86)))));
                            v115 = ~(uint8_t)v114;
                            if ((v115 & 7) != 0) {
                                v3 = (struct s_1401bf290_39 *)(((uint64_t)v114 & 0xffffffffffffff00) | v115);
                                goto continue_b39;
                            }
                        } else if ((uint8_t)(uint64_t)v3 == 0) goto continue_b39;
                        if (v13 != NULL) {
                            v116 = *(uint32_u *)&local_128[4];
                            if (v116 <= 2047) {
                                v117 = *(ptr_u *)&local_128[8];
                                *(uint32_u *)&local_128[4] = v116 + 1;
                                if (v117 == NULL) {
                                    v3 = (struct s_1401bf290_39 *)(uint64_t)v116;
                                    goto continue_b39;
                                }
                                v3 = (struct s_1401bf290_39 *)((uint64_t)v116 << 5);
                                *(v256_u *)(v117 + (uint64_t)v3) = *(v256_u *)local_118;
                                goto continue_b39;
                            }
                        }
                        *(ptr_u *)local_160 = (void *)&g_146622948;
                        v118 = *(uint64_u *)&local_148[24];
                        *(uint64_u *)(v8 - 8) = 0;
                        *(uint32_u *)(v8 - 16) = 0xffffffff;
                        v3 = (struct s_1401bf290_39 *)sub_145162950(v118, local_118, local_118, local_160, __unset(stack_28), __unset(stack_30));
                        if ((uint16_t)(uint64_t)v3 > 255) {
                            return (uint64_t)v3;
                        }
                        v119 = (uint8_t)(uint64_t)v3 & *(uint8_t *)&local_118[47];
                        v3 = (struct s_1401bf290_39 *)(((uint64_t)v3 & 0xffffffffffffff00) | v119);
                        if ((v119 & 1) != 0) {
                            return (uint64_t)v3;
                        }
                        v10 = (struct s_1401bf290_36 *)__clobbered_r8;
                    continue_b39:
                        v30 = v30 + 16;
                    } while ((uint64_t)v28 << 4 != v30);
                }
                v27 = *(uint64_u *)&local_160[8];
                v26 = v26 + 16;
                if ((uint64_t)v26 == v27) break;
            } else {
                *(uint128_t *)local_218 = *(uint128_u *)v26;
                v120 = sub_1401be7e0(a1, local_118, 0, local_218);
                v121 = *(uint8_t *)&local_118[47];
                v3 = (struct s_1401bf290_39 *)((v120 & 0xffffffffffffff00) | v121);
                if ((*(uint8_t *)local_118 & v121) != 0 || *(uint8_t *)&local_118[1] == 1) {
                    return (uint64_t)v3;
                }
                v26 = v26 + 16;
                if ((uint64_t)v26 == v27) break;
                v10 = (struct s_1401bf290_36 *)__clobbered_r8;
            }
        }
    }
    v122 = a1->f0xf4_32;
    if (v122 != 0) {
        v123 = (void *)a1->f0xf8_64;
        if (*(uint8_t *)&local_118[47] == 0) {
            v124 = 0;
            do {
                v125 = v123 + v124;
                v3 = *(ptr_u *)(*(uint64_u *)v125 + 64);
                if (v3 != NULL && v3->f0x10_8 == 5) {
                    *(uint128_t *)local_148 = *(uint128_u *)v125;
                    v3 = (struct s_1401bf290_39 *)sub_1401be7e0(a1, local_118, 1, local_148);
                    if (*(uint8_t *)&local_118[1] != 0) {
                        return (uint64_t)v3;
                    }
                }
                v124 = v124 + 16;
            } while ((uint64_t)v122 << 4 != v124);
        } else {
            v126 = 0;
            do {
                v127 = v123 + v126;
                v3 = *(ptr_u *)(*(uint64_u *)v127 + 64);
                if (v3 == NULL || v3->f0x10_8 != 5) goto continue_b50;
                *(uint128_t *)local_148 = *(uint128_u *)v127;
                v3 = (struct s_1401bf290_39 *)sub_1401be7e0(a1, local_118, 1, local_148);
                if (*(uint8_t *)local_118 == 1 || *(uint8_t *)&local_118[1] == 1) {
                    return (uint64_t)v3;
                }
            continue_b50:
                v126 = v126 + 16;
            } while ((uint64_t)v122 << 4 != v126);
        }
    }
    if (v13 == NULL) {
        return (uint64_t)v3;
    }
    v13->f0x28_32 = 1;
    v128 = *(ptr_u *)&local_160[16];
    v129 = *(uint32_u *)&local_128[4];
    v13->f0x20_32 = v129;
    if (((v129 < 2) | (v128 == NULL)) == 0) {
        sub_142125280(v128, (v129 < 3 ? v129 : 3) - 1);
    }
    sub_145598c90(v13);
    v130 = v13->f0x20_32;
    while (v13->f0x1c_32 != v130) {
    }
    v131 = v13->f0x20_32;
    v13->f0x20_32 = 0;
    *(uint128_u *)&a1->f0x228_64 = 0;
    return v131;
}
