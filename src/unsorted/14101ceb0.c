#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14101ceb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1400044d0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070400.h"
#include "unsorted/140341340.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/14088dcf0.h"
#include "unsorted/14089fde0.h"
#include "unsorted/140b29440.h"
#include "unsorted/140be3690.h"
#include "unsorted/142105720.h"
#include "unsorted/14320a1d0.h"
#include "unsorted/14320aa10.h"
#include "unsorted/14461b510.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edc710.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f874e0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fc6390.h"
#include "unsorted/1450021b0.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bc80.h"
#include "unsorted/14501bda0.h"
#include "unsorted/145033df0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/1450976b0.h"
#include "unsorted/1450a1260.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145126410.h"
#include "unsorted/1451e8a50.h"
#include "unsorted/14537e520.h"
#include "unsorted/1453ede80.h"
#include "unsorted/145404590.h"
#include "unsorted/1454045f0.h"
#include "unsorted/145454e50.h"
#include "unsorted/14548c060.h"

struct s_14320a1d0_0 *sub_14101ceb0(struct class_1466503a0 *a1, struct s_14320a1d0_0 *a2, void *a3, uint128_t a4)
{
    uint128_t xmm12;
    struct s_14101ceb0_32 *v1;
    uint32_t v2, v19, v21, v24, v29, v32, v35, v41, v54, v55, v56, v58, v60, v61, v62, v84, v85, v89,
        v91, v110;
    struct s_14101ceb0_33 *v3;
    struct s_14101ceb0_34 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v22, v30, v33, v36, v42, v43,
        v44, v45, v46, v49, v50, v53, v59, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v90, v92, v93, v94, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109;
    uint64_t v18, v27, v38, v86, v111;
    float v20, v37, v47, v48, v51, v63;
    struct s_14101ceb0_35 *v23;
    struct s_14101ceb0_37 *v25;
    int32_t v26;
    struct s_14101ceb0_39 *v28;
    struct s_14101ceb0_40 *v31;
    struct s_14101ceb0_41 *v34;
    struct s_14101ceb0_42 *v39;
    uint8_t v40, v87, v95;
    struct s_144e2d5a0_0 *v52;
    struct s_14101ceb0_43 *v57;
    struct s_14101ceb0_45 *v88;
    void *v96;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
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
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];

    v1 = (struct s_14101ceb0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14101ceb0_33 *)sub_144d9f7c0(v2);
    v4 = (struct s_14101ceb0_34 *)sub_144e63d10(v2);
    sub_145404590(v2, local_d8);
    v5 = *(uint32_u *)local_d8;
    v6 = *(uint32_u *)&local_d8[4];
    v7 = *(uint128_t *)local_d8;
    v8 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(a3 + 16), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)a3));
    *(uint128_t *)a2 = v8;
    if (((v4->f0x220_32 & 0x1000) | (v4->f0x234_32 & 0x10000000)) != 0) {
        v8 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)(a3 + 32), v8);
        *(uint128_t *)a2 = v8;
    }
    v9 = *(uint128_t *)((void *)v4 + 1584);
    v10 = (uint32_t)a4;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) != 0) {
        if ((v4->f0xb79_8 & 8) != 0) {
            if (sub_1450021b0(v4->f0x688_64) != 0) {
                v9 = v_fsub32x4(v9, *(uint128_u *)((void *)v4 + 2112));
            }
        }
        v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff), v14) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v15 = rsqrtps(v14);
            local_128 = v8;
            v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
            v17 = rcpps(v16);
            local_148 = v_fmul32x4(v11, v16);
            local_138 = v_fmul32x4(v9, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17));
            sub_14461bcb0(a2, &local_128, &local_138, &local_148);
        }
    }
    v18 = sub_1450976b0(v1, 0, 1);
    v19 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v19) != 0) {
        if ((uint8_t)sub_14537e520(v3->f0x6e68_64) == 0) {
            v20 = a1->f0x1e0_f32;
            if (v20 != 3.4028235e38f) {
                v21 = v19;
                v22 = (uint128_t)as_u32(v20);
            } else {
                v23 = (struct s_14101ceb0_35 *)sub_144edcb10(v3);
                v24 = v23->f0x10_32;
                local_158 = *(uint128_t *)v23;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v24, 1,   &v22);
                a1->f0x1e0_32 = v22;
                v21 = v1->f0x9c_32;
            }
            if ((uint8_t)v18 != 0) {
                if ((*(uint8_t *)(sub_144fa1860(v21) + 3680) & 1) == 0) {
                    if ((uint8_t)sub_145126e40((void *)v3 + 8144) != 0) {
                        v25 = (struct s_14101ceb0_37 *)sub_144da10f0(v21);
                        if ((v25->f0x3c2_8 & 1) != 0) {
                            v26 = v25->f0x3b8_32;
                            if (v26 >= 1) {
                                v27 = 0;
                                for (;;) {
                                    if ((uint32_t)*(uint16_u *)((void *)v25 + (v27 << 2) + 850) << 16 == 0x100000) break;
                                    v27 = v27 + 1;
                                    if ((uint64_t)v26 == v27) goto L_b17;
                                }
                                if (sub_144f3ea40(v25->f0x650_64, 16) != 0) goto L_b18;
                            }
                        }
                    L_b17:
                        if ((int8_t)v4->f0x224_8 > -1) goto L_b26;
                    L_b18:
                        if (*(int64_u *)(sub_144fa1860(v21) + 3672) >= 0) {
                            v28 = (struct s_14101ceb0_39 *)sub_145033e90(v3);
                            v29 = v28->f0x10_32;
                            local_168 = *(uint128_t *)v28;
                            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_168, v29, 1,   &v30);
                            if ((uint8_t)sub_1450a1410(v3) != 0) {
                                v31 = (struct s_14101ceb0_40 *)sub_144edcb20(v3);
                                v32 = v31->f0x10_32;
                                local_178 = *(uint128_t *)v31;
                                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_178, v32, 1,   &v33);
                                v34 = (struct s_14101ceb0_41 *)sub_144ecfea0(v3);
                                v35 = v34->f0x10_32;
                                local_188 = *(uint128_t *)v34;
                                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_188, v35, 1,   &v36);
                                v37 = as_f32((uint32_t)v36) + as_f32((uint32_t)v33);
                                v30 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v37 + 3.1415927f), insert128(v36, as_u32(v37), 0, 32), insert128(v36, as_u32(v37 + 6.2831855f), 0, 32)), insert128(v36, as_u32(v37 + -6.2831855f), 0, 32));
                            }
                            v38 = sub_14548c060(v1);
                            if ((uint8_t)v38 != 0 || (v4->f0x224_32 & 0x80) != 0) {
                                v39 = (struct s_14101ceb0_42 *)sub_1450718b0(v1, 1);
                                if (v39 == NULL) {
                                    v40 = 0;
                                } else {
                                    sub_14501bda0(v39->f0x308_64, v39->f0x2a45_8, local_1b8, v39->f0x2b58_16, v39->f0x2b5a_8);
                                    v41 = *(uint32_u *)&g_14a9b3f50;
                                    v42 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_1b8), v41) ^ u128(0x8000000080000000, 0x8000000080000000);
                                    sub_14501bda0(v39->f0x308_64, v39->f0x2a45_8, local_1a8, v39->f0x2b54_16, v39->f0x2b56_8);
                                    v43 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_1a8), v41);
                                    v44 = v_shuffle32x4(v_shuffle32x4(v43, v42, 0, 4, 1, 5), v43, 0, 1, -1, 4);
                                    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                    v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
                                    v48 = as_f32(rsqrtss(as_u32(v47)));
                                    if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v47) & as_u32(f32_fma(f32_fma(v48 * v48 * v47, -0.5f, 0.5f), v48, v48) * v47)) > 0.01f)) {
                                        v40 = 0;
                                    } else {
                                        ((uint64_t (*)(FD_ANYARGS))sub_140be3690)(  &v49);
                                        v50 = atan2f(v43 ^ u128(0x8000000080000000, 0x8000000080000000), v42);
                                        v51 = as_f32((uint32_t)v50) + as_f32((uint32_t)v49);
                                        v40 = (uint8_t)v38 ^ 1;
                                        v30 = v_select32x4(insert128(v50, (uint32_t)-(int32_t)(v51 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v51 + 3.1415927f), insert128(v50, as_u32(v51), 0, 32), insert128(v50, as_u32(v51 + 6.2831855f), 0, 32)), insert128(v50, as_u32(v51 + -6.2831855f), 0, 32));
                                    }
                                }
                            } else {
                                v40 = 0;
                            }
                            v52 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v3);
                            v53 = sub_144e2d5a0(v52, v3->f0x8_64 & 0xfffffffffffffff0, local_1b8, 0, 0);
                            v54 = *(uint32_u *)&g_14abbef40;
                            if (v40 != 0 || as_f32((uint32_t)v53) > 0.01f) {
                                v55 = v54 - a1->f0x1e8_32;
                                if (v55 > 999) {
                                    v56 = (uint32_t)sub_145454e50(a1->f0x1e0_32, v30, insert128(a4, as_u32(as_f32((uint32_t)a4) * 200.0f), 0, 32));
                                } else {
                                    v56 = (uint32_t)sub_1453ede80(a1->f0x1e0_32, v30, insert128(xmm12, as_u32((float)(int32_t)v55 * 0.001f), 0, 32));
                                }
                                a1->f0x1e0_32 = v56;
                            }
                            *(uint128_t *)a2 = 0;
                            a1->f0x1e4_32 = v54;
                            goto L_b32;
                        }
                    }
                }
            }
        L_b26:
            v57 = (struct s_14101ceb0_43 *)sub_144ecfea0(v3);
            v58 = v57->f0x10_32;
            local_198 = *(uint128_t *)v57;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_198, v58, 1,   &v59);
            if (*(int8_t *)(sub_144fa1860(v21) + 3672) < 0) {
                v60 = *(uint32_u *)&g_14abbef40;
                v61 = v60 - a1->f0x1e4_32;
                if (v61 > 99) {
                    a1->f0x1e0_32 = v59;
                    v62 = v60;
                    a1->f0x1e8_32 = v62;
                } else {
                    v63 = as_f32((uint32_t)sub_1453ede80(v22, v59, insert128(__clobbered_xmm4, as_u32((float)(int32_t)v61 * 0.01f), 0, 32)));
                    a1->f0x1e0_f32 = v63;
                    v64 = *(uint128_t *)a2;
                    v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                    v68 = rsqrtps(v67);
                    v69 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v67);
                    v70 = (uint128_t)as_u32(v63 * 0.63661975f);
                    v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
                    v72 = (v71 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v73 = v_ftosi_rtz32x4(v_fadd32x4(v71, v72));
                    v74 = v_sitof32x4(v73);
                    v75 = v_fmuladd32x4(v74, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v74, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v63), (uint128_t)as_u32(v63), 0, 0, 0, 0)));
                    v76 = v_fmul32x4(v75, v75);
                    v77 = v_fmuladd32x4(v_fmul32x4(v76, v75), v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v75);
                    v78 = v73 & u128(0x100000001, 0x100000001);
                    v79 = v_fmuladd32x4(v76, v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v80 = v_select32x4(v_eq32x4(v78, 0), v77, v79);
                    v81 = v_select32x4(v_sub32x4(0, v78), v77, v79);
                    v82 = v_select32x4(v_eq32x4(v73 & u128(0x200000002, 0x200000002), 0), v80, v80 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v83 = v_select32x4(v_eq32x4(v_sub32x4(v73, v_eq32x4(v72, v72)) & u128(0x200000002, 0x200000002), 0), v81, v81 ^ u128(0x8000000080000000, 0x8000000080000000));
                    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(0, v82 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v83, 0, 4, 1, 5), v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(0, v83, 4, 1, 2, 3), v82, 0, 4, 1, 5), 0));
                    v84 = v60;
                    a1->f0x1e8_32 = v84;
                }
            } else {
                a1->f0x1e0_32 = v59;
                v85 = *(uint32_u *)&g_14abbef40;
                a1->f0x1e8_32 = v85;
            }
        }
    }
L_b32:
    *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)((void *)v4 + 2096));
    v86 = sub_144f874e0(v1->f0x9c_32);
    v87 = (uint8_t)sub_144ead8e0(v1, 0);
    if (((uint8_t)v86 | v87) == 1) {
        v4->f0x221_8 = v4->f0x221_8 | 1;
        if (v87 == 0) {
            v4->f0x226_8 = v4->f0x226_8 | 1;
            local_e8 = *(uint128_t *)a2;
            sub_14088e740(a2, v1, &local_e8, a4);
        } else {
            sub_14320a1d0(a2, v1, a4);
            sub_14320ac80(v1, a4);
        }
    }
    if ((v4->f0xb79_8 & 8) != 0) {
        v88 = (struct s_14101ceb0_45 *)sub_1450021b0(v4->f0x688_64);
        if (v88 != NULL) goto L_b41;
    }
    if ((*(uint8_t *)(sub_144fa1860(v1->f0x9c_32) + 3672) & 8) != 0) {
        v88 = (struct s_14101ceb0_45 *)sub_1451e8a50(v4->f0x8_64, 0);
    } else {
        v88 = NULL;
    }
L_b41:
    v89 = v1->f0x9c_32;
    if (((uint8_t)sub_144e238f0(v89) != 0 && (v3->f0x1d14_8 != 0 || (v3->f0x1708_8 & 2) != 0)) || (v3->f0x16f_8 & 4) != 0) {
        if ((*(uint8_t *)(sub_144fa1860(v89) + 3648) & 0x20) == 0) {
            v90 = *(uint128_t *)((void *)v4 + 1696);
            v91 = v4->f0x234_32;
            if ((!((v91 >> 17) & 1) & (0.6428f > v4->f0x6a8_f32) & ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v90, 0)) & 7) != 0)) != 1) {
                if ((v91 >> 18) & 1) {
                    if ((uint8_t)sub_144fc6390(v4) == 0) {
                        *(uint128_t *)((void *)v3 + 7472) = 0;
                    } else {
                        v92 = *(uint128_t *)a2;
                        v93 = v_shuffle32x4(v_fmul32x4(v92, v90), 0, 0, 1, 2, 7);
                        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                        *(uint128_t *)a2 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)), u128(0x80000000bf800000, 0x8000000080000000), v92);
                        *(uint128_t *)((void *)v3 + 7472) = 0;
                    }
                } else {
                    *(uint128_t *)((void *)v3 + 7472) = 0;
                }
            } else {
                if (v88 != NULL && v88->f0x30_8 == 2) {
                    v95 = v88->f0xfa_8;
                    if ((uint32_t)((uint64_t)v95 - 9) < 6) {
                        *(uint128_t *)((void *)v3 + 7472) = 0;
                        goto L_b57;
                    }
                    if (v95 == 1) {
                        *(uint128_t *)((void *)v3 + 7472) = 0;
                        goto L_b57;
                    }
                }
                v96 = (void *)v3 + 7472;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v96)) & 7) != 0) {
                    v97 = v_shuffle32x4(0, *(uint128_u *)((void *)v4 + 1632), 4, 5, 2, 7);
                    v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                    v101 = rsqrtps(v100);
                    v102 = v_fcmp_olt32x4(0, v100) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v97);
                    sub_1406e5a30((void *)v4 + 1600, local_1b8);
                    v103 = v_shuffle32x4(v_fmul32x4(v102, v_fsub32x4(*(uint128_t *)local_1b8, *(uint128_u *)v96)), 0, 0, 1, 2, 7);
                    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                    if (-0.2f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)))) {
                        v105 = *(uint128_t *)a2;
                        v106 = v_shuffle32x4(v_fmul32x4(v105, v102), 0, 0, 1, 2, 7);
                        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v108, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v102), v108, v105);
                        }
                    }
                } else {
                    sub_1406e5a30((void *)v4 + 1600, &local_f8);
                    *(uint128_t *)v96 = local_f8;
                }
            }
        }
    }
L_b57:
    sub_144e40a00(sub_1450bb780(v1->f0x9c_32), local_1b8);
    v109 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)local_1b8);
    if (v88 != NULL && v88->f0x30_8 == 2) {
        if ((uint8_t)sub_140b29550(*(uint32_u *)(v88->f0x20_64 + 1028), v88->f0x9c_32, 0xffffffff00000000) != 0) {
            v110 = v1->f0x9c_32;
            if (*(int8_t *)(sub_144fa1860(v110) + 3672) >= 0) {
                if (((v4->f0x220_32 & 0x1000) | (v4->f0x234_32 & 0x10000000)) == 0) {
                    v109 = v_shuffle32x4(v109, 0, 0, 1, 6, 3);
                }
                v111 = v110;
                goto L_b65;
            }
        }
    }
    local_108 = v11;
    local_118 = v109;
    sub_142105720(local_1a8, v1, &local_118, &local_108, v88);
    v109 = *(uint128_t *)local_1a8;
    v111 = v1->f0x9c_32;
L_b65:
    *(uint128_t *)a2 = v_fadd32x4(v109, *(uint128_u *)local_1b8);
    sub_1454045f0(v1, sub_144e6e9f0(sub_144e6ea40(v111)), a2);
    return a2;
}
