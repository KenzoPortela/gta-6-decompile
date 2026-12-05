#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140237250.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14005b720.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140092640.h"
#include "unsorted/140233970.h"
#include "unsorted/140234c80.h"
#include "unsorted/14026e850.h"
#include "unsorted/14026fee0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140735f40.h"
#include "unsorted/14097bc00.h"
#include "unsorted/140db7a80.h"
#include "unsorted/1411771a0.h"
#include "unsorted/144432ff0.h"
#include "unsorted/144ecd210.h"
#include "unsorted/1450f6d40.h"
#include "unsorted/14524e470.h"
#include "unsorted/1453a5190.h"
#include "unsorted/145431f90.h"
#include "unsorted/1454adc70.h"
#include "unsorted/14559b5b0.h"
#include "unsorted/1455db8cc.h"

float sub_140237250(struct s_140237250_0 *a1, void *a2, uint32_t a3)
{
    uint128_t xmm10;
    uint128_t xmm6;
    uint32_t v1, v2, v6, v9, v11, v70;
    struct s_140237250_33 *v3;
    int32_t v4;
    uint64_t v5, v12, v13, v14, v22, v48, v49, v59, v63, v64, v65, v66, v68, v73, v77, v81, v83, v85,
        v87;
    struct class_14651ccc0 *v7, *v67;
    uint16_t v8, v21, v69, v74;
    uint128_t v10, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v50, v51, v91, v92;
    struct s_140237250_34 *v15;
    struct s_140237250_36 *v16;
    void *v52, *v54, *v56, *v72, *v78, *v80, *v84, *v86;
    v256_t v53, v55, v57, v58, v60, v61;
    uint8_t v62, v76, v79, v89;
    struct s_140237250_40 *v71, *v88;
    struct s_140237250_41 *v75;
    struct s_140237250_42 *v82;
    float v90, v93;
    uint32_t local_284;
    uint64_t local_280;
    uint32_t local_278;
    uint32_t local_274;
    uint8_t local_270[8];
    uint8_t local_268[64];
    uint8_t local_208[16];
    uint128_t local_1f8;
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[96];
    uint8_t local_148[112];

    a1->f0x26e_8 = a1->f0x26e_8 & 0xf7;
    v1 = (uint16_t)a3;
    v2 = v1 >> 8;
    *(uint64_u *)local_1a8 = 0x3f800000;
    *(uint64_u *)&local_1a8[8] = 0;
    *(uint64_u *)&local_1a8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_1a8[24] = 0;
    *(uint64_u *)&local_1a8[32] = 0;
    *(uint64_u *)&local_1a8[40] = 0x3f800000;
    *(uint128_t *)&local_1a8[48] = 0;
    *(uint64_u *)local_148 = 0x3f800000;
    *(uint64_u *)&local_148[8] = 0;
    *(uint64_u *)&local_148[16] = 0x3f80000000000000;
    *(uint64_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[32] = 0;
    *(uint64_u *)&local_148[40] = 0x3f800000;
    *(uint128_t *)&local_148[48] = 0;
    v3 = (struct s_140237250_33 *)sub_144ece020(a1);
    v4 = (uint16_t)(v1 >> 8);
    local_274 = v4;
    if (v3 == NULL) {
        v5 = 0;
        v6 = v2;
    } else {
        local_280 = (uint64_t)a2;
        local_284 = v2;
        v7 = (struct class_14651ccc0 *)a1->f0x8_64;
        v8 = v3->f0x4_16;
        v9 = v3->f0x0_32;
        __unknown("unlifted vcvtps2ph",   insert128(__clobbered_xmm1, as_u32((float)(int32_t)(uint32_t)(uint8_t)a3 / (float)v4), 0, 32),   &v10);
        v11 = ((uint32_t)(uint8_t)(((uint8_t)(a3 >> 8) << 4) | ((uint8_t)a3 & 0xf)) << 24) | ((uint32_t)((uint8_t)a3 == 0) << 18) | (uint16_t)v10;
        if ((uint8_t)sub_1411774d0(v9, v8) == 0) {
            v7->vt->vf13(v7, local_268, v3, v11);
            v12 = *(uint64_u *)local_268;
            *(uint64_u *)local_270 = v12;
            if (f32_lessgreater(as_f32((uint32_t)(v12 >> 32)), 0.0f) || f32_unordered(as_f32((uint32_t)(v12 >> 32)), 0.0f)) {
                sub_144433140(v3->f0x0_64, local_270);
                xmm10 = *(uint32_u *)&local_270[4];
                xmm6 = *(uint32_u *)local_270;
            } else {
                xmm10 = (uint32_t)(v12 >> 32);
                xmm6 = (uint32_t)v12;
            }
        } else {
            *(uint64_u *)local_270 = 0;
            xmm10 = 0;
            xmm6 = 0;
        }
        v13 = v3->f0x0_64;
        v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
        if (*(uint16_u *)(v14 + 8) != (uint16_t)(v13 >> 16)) {
            v15 = NULL;
        } else {
            v15 = *(ptr_u *)v14;
        }
        sub_1450f6d40(local_268, v15, v11);
        v16 = *(ptr_u *)(v15->f0x8_64 + 32);
        if (v16 == NULL) {
            v17 = 0;
            v18 = 0x3f800000;
            v19 = 0x3f80000000000000;
            v20 = u128(0x3f800000, 0x0);
        } else if ((uint16_t)(v13 >> 32) == 0xfffe) {
            v17 = 0;
            v18 = 0x3f800000;
            v19 = 0x3f80000000000000;
            v20 = u128(0x3f800000, 0x0);
        } else if (v16->f0x10_8 != 6) {
            v17 = 0;
            v18 = 0x3f800000;
            v19 = 0x3f80000000000000;
            v20 = u128(0x3f800000, 0x0);
        } else {
            v21 = (uint16_t)sub_1403dc2f0(v15, v13 >> 32);
            if (v21 == 0xffff) {
                v17 = 0;
                v18 = 0x3f800000;
                v19 = 0x3f80000000000000;
                v20 = u128(0x3f800000, 0x0);
            } else if (v21 >= v16->f0x9a_16) {
                v17 = 0;
                v18 = 0x3f800000;
                v19 = 0x3f80000000000000;
                v20 = u128(0x3f800000, 0x0);
            } else {
                v22 = v16->f0x78_64 + ((uint32_t)v21 << 6);
                v17 = *(uint128_t *)(v22 + 48);
                v18 = *(uint128_t *)v22;
                v19 = *(uint128_t *)(v22 + 16);
                v20 = *(uint128_t *)(v22 + 32);
            }
        }
        v23 = *(uint128_t *)&local_268[16];
        v24 = *(uint128_t *)&local_268[32];
        v25 = *(uint128_t *)local_268;
        v26 = *(uint128_t *)&local_268[48];
        v27 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v23, v_shuffle32x4(v24, v23, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17);
        v28 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
        v33 = rcpps(v32);
        v34 = v_select32x4(v_fcmp_oeq32x4(v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33));
        v35 = (uint32_t)v27;
        v36 = v_fmul32x4(v34, v18);
        v37 = v_fmul32x4(v34, v19);
        v38 = v_fmul32x4(v34, v20);
        v39 = (uint32_t)v36;
        v40 = (uint32_t)v37;
        v41 = (uint32_t)v38;
        *(uint128_t *)local_268 = v_fmuladd32x4(v24, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v25)));
        v42 = v_fmuladd32x4(v24, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmuladd32x4(v25, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v26)));
        v43 = v_shuffle32x4(v42, v26, 0, 1, 2, 7);
        v44 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v45 = v_fround_rtz32x4(v_fmul32x4(v43, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v44, v44)));
        v46 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
        v47 = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v26), 0, 1, 2, 7);
        *(uint128_t *)&local_268[48] = v47;
        *(uint128_t *)&local_268[16] = v_shuffle32x4(v_fmuladd32x4(v24, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v25))), v23, 0, 1, 2, 7);
        *(uint128_t *)&local_268[32] = v_shuffle32x4(v_fmuladd32x4(v24, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v25))), v24, 0, 1, 2, 7);
        if (f32_lessgreater(as_f32((uint32_t)xmm10), 0.0f) || f32_unordered(as_f32((uint32_t)xmm10), 0.0f)) {
            local_1b8 = *(uint128_t *)((void *)v3 + 96);
            local_1c8 = *(uint128_t *)((void *)v3 + 80);
            v48 = (uint64_t)&local_1c8;
            v49 = (uint64_t)&local_1b8;
        } else {
            v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_1d8 = v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v47);
            sub_14026e850(local_208, v15, v13, &local_1d8, v11);
            sub_14026fee0(local_1e8, v15, v13, v11);
            v48 = (uint64_t)local_208;
            v49 = (uint64_t)local_1e8;
        }
        sub_145431f90(local_148, local_268, v48, v49);
        v51 = (uint32_t)xmm6;
        a2 = (void *)local_280;
        v6 = local_284;
        *(uint128_t *)&local_148[96] = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        v52 = (void *)v3 + 16;
        v53 = *(v256_u *)v52;
        v54 = (void *)v3 + 48;
        v55 = *(v256_u *)v54;
        v56 = (void *)v3 + 80;
        *(v256_u *)&local_1a8[64] = *(v256_u *)v56;
        *(v256_u *)&local_1a8[32] = v55;
        *(v256_u *)local_1a8 = v53;
        v57 = *(v256_u *)&local_148[32];
        v58 = *(v256_u *)&local_148[64];
        *(v256_u *)v52 = *(v256_u *)local_148;
        *(v256_u *)v56 = v58;
        *(v256_u *)v54 = v57;
        v5 = f32_unordered(as_f32((uint32_t)xmm6), 0.0f) ? (uint64_t)local_1a8 : (f32_lessgreater(as_f32((uint32_t)xmm6), 0.0f) ? (uint64_t)local_1a8 : 0);
    }
    local_1f8 = *(uint128_t *)a2;
    VCALL(a1, 35)(a1, &local_1f8, v5);
    v59 = sub_144ece020(a1);
    if (v59 != 0) {
        v60 = *(v256_u *)local_148;
        v61 = *(v256_u *)&local_148[32];
        *(v256_u *)(v59 + 80) = *(v256_u *)&local_148[64];
        *(v256_u *)(v59 + 48) = v61;
        *(v256_u *)(v59 + 16) = v60;
        sub_14097bc00(a1, local_148);
    }
    if ((uint16_t)(uint8_t)a3 == (uint16_t)v6) {
        v62 = a1->f0x26e_8 & 2;
        local_278 = a3;
        if (v62 != 0) {
            if (((uint32_t)a1->f0x524_16 & 0xfffe) != 0) {
                v63 = 32;
                v64 = 1;
                do {
                    v65 = *(uint64_u *)(a1->f0x528_64 + v63) + 56;
                    sub_14524e470(*(uint64_u *)v65, 0, 1);
                    v64 = v64 + 1;
                    v66 = *(uint64_u *)v65 + 207;
                    *(uint8_t *)v66 = *(uint8_t *)v66 & 0xf8;
                    v63 = v63 + 32;
                } while (v64 < a1->f0x524_16);
            }
            sub_1454adc70(a1->f0x8_64, 1);
            sub_140db9190(a1);
        } else {
            sub_140234c80(a1->f0x8_64, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        }
        v67 = (struct class_14651ccc0 *)a1->f0x8_64;
        *(uint32_u *)local_268 = 0xffffffff;
        *(uint8_t *)&local_268[4] = 1;
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
            v68 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v69 = *(uint16_u *)v68;
            if (v69 != 0) {
                v70 = v69;
            } else {
                sub_1400716e0(&g_14a95deb8);
                v70 = *(uint16_u *)v68;
            }
            *(uint16_u *)v68 = v70 + 1;
            v71 = (struct s_140237250_40 *)v67->f0x38_64;
            if (v71 != NULL) {
                v72 = (void *)*(uint64_t __seg_gs *)0x58;
                v73 = *(uint64_u *)v72 + 4842;
                v74 = *(uint16_u *)v73;
                v75 = *(ptr_u *)(v72 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v76 = v75->f0x8_8;
                if (v74 != 0) {
                    local_284 = v6;
                    v77 = v71->f0xa8_64;
                    if (v76 == 0) {
                        v78 = (void *)*(uint64_t __seg_gs *)0x58;
                        local_280 = (uint64_t)a2;
                        v79 = 0;
                        v80 = (void *)(*(uint64_u *)v78 + 4848);
                        v81 = 0;
                        do {
                            if (v79 == 0) {
                                sub_1455db994();
                                v82 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v79 = v82->f0x8_8;
                            }
                            if (*(uint64_u *)v80 == v77) {
                                a2 = (void *)local_280;
                                goto L_b53;
                            }
                            v83 = *(uint16_u *)v73;
                            v81 = v81 + 1;
                            v80 = v80 + 16;
                        } while (v81 < v83);
                        v6 = local_284;
                        a2 = (void *)local_280;
                        goto L_b49;
                    }
                    v84 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v81 = 0;
                    while (*(uint64_u *)v84 != v77) {
                        v81 = v81 + 1;
                        if (v74 == v81) {
                            v6 = local_284;
                            *(uint32_u *)local_268 = v74;
                            *(uint16_u *)v73 = v74 + 1;
                            v83 = v74;
                            goto L_b51;
                        }
                        v84 = v84 + 16;
                    }
                L_b53:
                    v6 = local_284;
                    *(uint32_u *)local_268 = (uint16_t)v81;
                    v85 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v81 << 4) + 4856;
                    *(uint16_u *)v85 = *(uint16_u *)v85 + 1;
                    goto L_b54;
                }
                v83 = 0;
                v79 = v76;
            L_b49:
                *(uint16_u *)v73 = v83 + 1;
                *(uint32_u *)local_268 = (uint16_t)v83;
                if (v79 == 0) {
                    sub_1455db994();
                }
            L_b51:
                v86 = (void *)v71->f0xa8_64;
                v87 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v83 << 4);
                *(ptr_u *)(v87 + 4848) = v86;
                *(uint16_u *)(v87 + 4856) = 1;
                sub_1400716e0(v86 + 8);
            }
        }
    L_b54:
        *(ptr_u *)&local_268[8] = v67;
        v88 = (struct s_140237250_40 *)v67->f0x38_64;
        *(ptr_u *)&local_268[16] = v88;
        do {
            v67->vt->vf69(v67);
            if (v88 == NULL) break;
            v88 = (struct s_140237250_40 *)v88->f0xa0_64;
            if (v88 == NULL) break;
            v67 = (struct class_14651ccc0 *)v88->f0x80_64;
        } while (v67 != NULL);
        sub_140735f40(local_268);
        VCALL(a1, 6)(a1);
        v89 = local_278;
        *(uint64_u *)local_268 = 0x3f800000;
        *(uint64_u *)&local_268[8] = 0;
        *(uint64_u *)&local_268[16] = 0x3f80000000000000;
        *(uint64_u *)&local_268[24] = 0;
        *(uint64_u *)&local_268[32] = 0;
        *(uint64_u *)&local_268[40] = 0x3f800000;
        *(uint128_t *)&local_268[48] = 0;
        v90 = (float)(int32_t)local_274;
        v91 = insert128(xmm6, as_u32(v90 * *(float_u *)a2), 0, 32);
        __unknown("unlifted vcvtps2ph",   insert128(xmm10, as_u32((float)(int32_t)(uint32_t)v89 / v90), 0, 32),   &v92);
        sub_1453a5190((void *)a1 + 16, a1, sub_14559b5b0(a1, local_268, ((uint32_t)(uint8_t)(((uint8_t)v6 << 4) | (v89 & 0xf)) << 24) | ((uint32_t)(v89 == 0) << 18) | (uint16_t)v92), v91);
    }
    a1->f0x26e_8 = a1->f0x26e_8 & 0xef;
    *(v256_u *)((void *)a1 + 688) = v256(0, 0, 0, 0);
    v93 = f32_min_x86(f32_fma(*(float_u *)a2, 0.01f, a1->f0x2fc_f32), 0.05f);
    a1->f0x2fc_f32 = v93;
    return v93;
}
