#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140be28f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14000a040.h"
#include "unsorted/140014c20.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14013fb30.h"
#include "unsorted/140315ab0.h"
#include "unsorted/14045f4a0.h"
#include "unsorted/1409622f0.h"
#include "unsorted/140b4c230.h"
#include "unsorted/140be3610.h"
#include "unsorted/140be3710.h"
#include "unsorted/140d67110.h"
#include "unsorted/143aa56c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e74840.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1451fccf0.h"
#include "unsorted/145203a10.h"
#include "unsorted/1452445a0.h"
#include "unsorted/145384e50.h"

void sub_140be28f0(void *a1, struct s_140be28f0_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v2;
    struct s_140be28f0_32 *v3;
    void *v4, *v5;
    uint128_t v6, v7, v8, v9, v10, v11;
    uint128_t local_38;

    if (a2 == NULL) {
        v1 = *(uint32_u *)156;
    } else {
        v2 = a2->f0x9c_32;
        v3 = (struct s_140be28f0_32 *)sub_1450bd950(v2);
        if (v3 == NULL) {
            v1 = v2;
        } else {
            v4 = (void *)v3->f0x2148_64;
            if (v4 == NULL) {
                v1 = v2;
            } else {
                v5 = v4 + 0x30760;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    v6 = *(uint128_t *)v5;
                    *(uint128_t *)a1 = v6;
                    return;
                }
                if (a4 == 0) {
                    v1 = v2;
                } else {
                    v5 = v4 + 0x305a0;
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                        v6 = *(uint128_t *)v5;
                        *(uint128_t *)a1 = v6;
                        return;
                    }
                    v1 = v2;
                }
            }
        }
    }
    sub_140be2a20(&local_38, v1, 0, 1);
    v7 = local_38;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (1.1920929e-7f >= as_f32((uint32_t)v10)) {
        *(uint128_t *)a1 = 0;
        return;
    }
    if (a3 == 0) {
        v6 = local_38;
        *(uint128_t *)a1 = v6;
        return;
    }
    v11 = rsqrtps(v10);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    return;
}

void sub_140be2a20(void *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    sub_140be2a30(a1, a2, a3, a4); return;
}

void sub_140be2a30(void *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_140be2a30_32 *v1;
    struct s_140be2d30_1 *v2;

    v1 = (struct s_140be2a30_32 *)sub_144da10f0(a2);
    if (v1 != NULL) {
        v2 = (struct s_140be2d30_1 *)sub_145203a10(v1->f0x660_64, 14);
        if (v2 != NULL) {
            sub_140be2d30(a1, v2, 0xffffffff, &g_1466ff380, a3, 1, a4);
            return;
        }
    }
    *(uint128_t *)a1 = 0;
    return;
}

void sub_140be2aa0(struct s_140be2aa0_0 *a1, struct s_140be2aa0_1 *a2, uint32_t a3)
{
    struct s_140be2aa0_32 *v1;
    struct s_140be2aa0_33 *v2;
    struct s_140be2aa0_34 *v3;
    float v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26;

    v1 = (struct s_140be2aa0_32 *)sub_140be2d00(a1);
    if (v1 == NULL) {
        sub_1451fccf0(a1);
    } else {
        *(uint128_t *)a1 = *(uint128_t *)(((v1->f0x29c_8 & 2) != 0 ? (uint64_t)v1 + 208 : (uint64_t)v1 + 32) + 16);
    }
    v2 = (struct s_140be2aa0_33 *)sub_1450bd950(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_140be2aa0_34 *)v2->f0x2148_64;
        if (v3 != NULL) {
            v4 = v3->f0x30810_f32 * 0.25f / *(float_u *)&g_14abbef4c;
            v5 = *(uint128_t *)a1;
            v6 = (uint128_t)as_u32(v4 * 0.63661975f);
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
            v10 = v_sitof32x4(v9);
            v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0)));
            v12 = v_fmul32x4(v11, v11);
            v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
            v14 = v9 & u128(0x100000001, 0x100000001);
            v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v16 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
            v17 = v_select32x4(v_sub32x4(0, v14), v13, v15);
            v18 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), v5);
            v19 = v_fmul32x4(v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), v5);
            v20 = v_shuffle32x4(v18, v18, 1, 0, 7, 7);
            v21 = v_fadd32x4(v19, v20);
            *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v20, v19), v21, 0, 4, 1, 5), v_shuffle32x4(v5, v21, 2, 1, 5, 7), 2, 1, 4, 6);
        }
    }
    if ((uint8_t)a3 != 0) {
        a1->f0x8_32 = 0;
        v22 = *(uint128_t *)a1;
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
    }
    return;
}

void *sub_140be2d00(uint32_t a1)
{
    uint64_t v1;

    if ((uint8_t)sub_14045f4a0(a1) != 0) {
        v1 = sub_144e74840() + 568;
    } else {
        v1 = sub_145073c10() + 2320;
    }
    return *(ptr_u *)v1;
}

void sub_140be2d30(void *a1, struct s_140be2d30_1 *a2, uint64_t a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint128_t v1, v3, v5, v7, v9, v15, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v59, v61, v65, v66, v67, v68, v69, v70, v71, v73, v74, v75,
        v76, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100;
    uint8_t v2;
    float v4, v6, v8, v10, v11, v12, v13, v14, v16, v18, v57, v58, v60, v72, v77, v78;
    uint64_t v62, v64;
    struct s_140066b50_0 *v63;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[48];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a5;
        if (a7 == 0) {
            if (a6 != 0) {
                if ((uint8_t)sub_140d67740(a2, __noarg, a3)   != 0) {
                    v3 = a2->f0x494_32;
                    v4 = a2->f0x490_f32;
                    ((__regs_t (*)(FD_ANYARGS))sub_140be3610)(a2->f0x10_64, 1,   &v5);
                    v6 = as_f32((uint32_t)v5) + v4;
                    v7 = (uint32_t)-(int32_t)(0.0f <= v6);
                    goto L_b4;
                }
            }
            v8 = a2->f0x368_f32;
            v3 = a2->f0x494_32;
            goto L_b5;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_140be3610)(a2->f0x10_64, 1,   &v9);
        sub_1409628c0(a2, local_138);
        v10 = *(float_u *)local_138;
        v11 = *(float_u *)&local_138[4];
        v12 = f32_min_x86(1.0f, f32_sqrt(f32_fma(v11, v11, v10 * v10)));
        if (v12 > 1.1920929e-7f) {
            v13 = as_f32((uint32_t)as_u128(atan2f((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000), v11)));
        } else {
            v13 = 0.0f;
        }
        v6 = v13 + as_f32((uint32_t)v9);
        v7 = (uint32_t)-(int32_t)(0.0f <= v6);
        v3 = insert128(0x3f800000, as_u32(v12), 0, 32);
    L_b4:
        v14 = as_f32((uint32_t)v_select32x4(v7, 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v15 = fmodf(v14 + v6, 6.2831855f);
        v16 = as_f32((uint32_t)v15) - v14;
        v8 = as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32)));
    L_b5:
        sub_145384e50(local_138, a2->f0x10_64);
        ((__regs_t (*)(FD_ANYARGS))sub_140be3710)(local_138,   &v17);
        v18 = as_f32((uint32_t)v17) + v8;
        v19 = (uint128_t)as_u32(v18 * 0.63661975f);
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = v_ftosi_rtz32x4(v_fadd32x4(v20, (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v22 = v_sitof32x4(v21);
        v23 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v22, v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0)));
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
        v26 = v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0);
        v27 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = v21 & u128(0x100000001, 0x100000001);
        v29 = v_select32x4(v_eq32x4(v28, 0), v25, v27);
        v30 = v_select32x4(v_sub32x4(0, v28), v25, v27);
        v31 = v_select32x4(v_eq32x4(v_sub32x4(v21, v_eq32x4(v26, v26)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
        v32 = v_shuffle32x4(v31, v3, -1, 4, -1, -1);
        v33 = v_fmul32x4(v31, v32);
        v34 = v_fmul32x4(v_select32x4(v26, v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v32);
        v35 = v_shuffle32x4(v33, v33, 1, 0, 7, 7);
        v36 = v_fadd32x4(v34, v35);
        v1 = v_shuffle32x4(v_shuffle32x4(v36, v36, 0, 0, 6, 5), v_fsub32x4(v35, v34), 5, 1, -1, 3);
        if (v2 != 0) {
            v37 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            *(uint128_t *)local_1b8 = v39;
            if (0.040000003f > as_f32((uint32_t)v39)) {
                v1 = 0;
                *(uint128_t *)a1 = v1;
                return;
            }
            v40 = *(uint128_t *)local_1b8;
            v41 = rsqrtps(v40);
            v42 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41);
            v43 = v_fmul32x4(v42, v1);
            v44 = *(uint128_t *)a4;
            local_148 = v42;
            local_178 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if ((uint32_t)a3 > 1 || ((uint8_t)movemask32x4(v_fcmp_olt32x4(v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 7) {
                v45 = (uint32_t)v43;
                local_1a8 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
                local_198 = v_shuffle32x4(v43, v43, 1, 1, 5, 5);
                local_188 = v_shuffle32x4(v43, v43, 2, 2, 6, 6);
            } else {
                local_f8 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
                sub_1452445a0(local_138, &local_f8);
                v46 = *(uint128_t *)local_138;
                v47 = *(uint128_t *)&local_138[32];
                v48 = *(uint128_t *)&local_138[16];
                v49 = v_shuffle32x4(v43, v43, 1, 1, 5, 5);
                local_198 = v49;
                v50 = v_shuffle32x4(v46, v47, 0, 4, 1, 5);
                v51 = v_shuffle32x4(v48, 0, 0, 4, 1, 5);
                v52 = (uint32_t)v43;
                v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
                v54 = v_shuffle32x4(v43, v43, 2, 2, 6, 6);
                local_1a8 = v53;
                local_188 = v54;
                v55 = v_fmuladd32x4(v54, v_shuffle32x4(v_shuffle32x4(v46, v47, 2, 6, 3, 7), v_shuffle32x4(v48, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v49, v_shuffle32x4(v50, v51, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v50, v51, 0, 4, 1, 5), v53)));
                v56 = atan2f(v55 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v55, v55, 1, 1, 3, 3));
                v57 = as_f32((uint32_t)v56) - *(float_u *)(g_146171438 + ((uint64_t)((uint32_t)a3 == 0) << 2));
                v58 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v57), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v59 = fmodf(v58 + v57, 6.2831855f);
                v60 = as_f32((uint32_t)v59) - v58;
                v61 = v_select32x4(insert128(v59, (uint32_t)-(int32_t)(v60 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v59, as_u32(v60 * 57.295776f), 0, 32) & local_178);
                if (0.3025f > *(float_u *)local_1b8 && as_f32((uint32_t)v61) > 75.0f) {
                    v1 = 0;
                    *(uint128_t *)a1 = v1;
                    return;
                }
                v62 = sub_144e6ea40(*(uint32_u *)(a2->f0x10_64 + 156));
                if (v62 != 0) {
                    v63 = (struct s_140066b50_0 *)sub_144e6e9f0(v62);
                    if ((uint8_t)sub_140066b50(v63, 0xbfe2778) == 0) {
                        sub_14013fb30(v63, local_138, 0xa00b0502);
                        if (*(uint32_u *)local_138 != 0x88aa9658) {
                            v64 = sub_140066b50(v63, 0x1826f4f53);
                            if (as_f32((uint32_t)v61) > 115.0f) {
                                if ((uint8_t)v64 != 0) {
                                    v1 = 0;
                                    *(uint128_t *)a1 = v1;
                                    return;
                                }
                            }
                        }
                    }
                }
            }
            sub_143aa56c0(&local_e8);
            local_108 = local_e8;
            sub_1452445a0(local_138, &local_108);
            v65 = *(uint128_t *)local_138;
            v66 = *(uint128_t *)&local_138[32];
            v67 = *(uint128_t *)&local_138[16];
            v68 = v_shuffle32x4(v67, 0, 0, 4, 1, 5);
            v69 = v_shuffle32x4(v65, v66, 0, 4, 1, 5);
            local_158 = v66;
            local_168 = v65;
            v70 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v65, v66, 2, 6, 3, 7), v_shuffle32x4(v67, 0, 2, 6, 3, 7), 0, 4, 1, 5), local_188, v_fmuladd32x4(v_shuffle32x4(v69, v68, 2, 6, 3, 7), local_198, v_fmul32x4(v_shuffle32x4(v69, v68, 0, 4, 1, 5), local_1a8)));
            v71 = atan2f(v70 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v70, v70, 1, 1, 3, 3));
            v72 = as_f32((uint32_t)v71) * 57.295776f;
            v73 = insert128(v71, as_u32(v72), 0, 32) & local_178;
            if (!(15.0f > as_f32((uint32_t)v73))) {
                if (!(25.0f > as_f32((uint32_t)v73))) {
                    v74 = (uint32_t)v70;
                    v75 = *(uint128_t *)local_1b8;
                    v76 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v75) & (uint32_t)v_fmul32x4(v75, local_148);
                    v1 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v70, v70, 2, 2, 6, 6), local_158, v_fmuladd32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5), v67, v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), local_168))), v_shuffle32x4(v76, v76, 0, 0, 0, 0));
                    *(uint128_t *)a1 = v1;
                    return;
                }
                v77 = as_f32((uint32_t)v73) + -15.0f;
                if (v77 != 0.0f) {
                    v78 = v77 * 0.1f;
                    v79 = ~insert128(v73, (uint32_t)-(int32_t)(v78 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v78) * 25.0f), 0, 32);
                } else {
                    v79 = 0;
                }
                v80 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v72), v79, v79 ^ u128(0x8000000080000000, 0x8000000080000000))) * 0.017453292f);
                v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
                v82 = v_fcmp_olt32x4(v81, 0);
                v83 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v81, v_select32x4(v82, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v82, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v81);
                v84 = v_fmul32x4(v83, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v85 = v_ftosi_rtz32x4(v_fadd32x4(v84, (v84 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v86 = v_sitof32x4(v85);
                v87 = v_eq32x4(v85 & u128(0x200000002, 0x200000002), 0);
                v88 = v_fmuladd32x4(v86, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v86, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v83, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                v89 = v_fmul32x4(v88, v88);
                v90 = v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v91 = v_fmuladd32x4(v_fmul32x4(v89, v88), v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v88);
                v92 = v85 & u128(0x100000001, 0x100000001);
                v93 = v_select32x4(v_eq32x4(v92, 0), v91, v90);
                v94 = v_select32x4(v_sub32x4(0, v92), v91, v90);
                v95 = v_select32x4(v87, v93, v93 ^ u128(0x8000000080000000, 0x8000000080000000));
                v96 = v_select32x4(v_eq32x4(v_sub32x4(v85, v_eq32x4(v87, v87)) & u128(0x200000002, 0x200000002), 0), v94, v94 ^ u128(0x8000000080000000, 0x8000000080000000));
                v97 = v_shuffle32x4(v95, v96, -1, 1, -1, 5);
                v98 = v_shuffle32x4(v_shuffle32x4(v95, v96, 0, 4, 1, 5), v95, 5, -1, -1, 3);
                v99 = v_fmuladd32x4(v98, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v97, u128(0x3f800000, 0x0)));
                v100 = v_fadd32x4(v99, v99);
                v70 = v_fadd32x4(v_fmuladd32x4(v100, v_shuffle32x4(v96, v96, 1, 1, 5, 5), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v98), v_shuffle32x4(v100, v100, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 7), v97)));
            } else {
                v70 = 0x3f80000000000000;
            }
            v74 = (uint32_t)v70;
            v75 = *(uint128_t *)local_1b8;
            v76 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v75) & (uint32_t)v_fmul32x4(v75, local_148);
            v1 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v70, v70, 2, 2, 6, 6), local_158, v_fmuladd32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5), v67, v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), local_168))), v_shuffle32x4(v76, v76, 0, 0, 0, 0));
        }
    }
    *(uint128_t *)a1 = v1;
    return;
}
