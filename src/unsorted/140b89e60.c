#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b89e60.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005030.h"
#include "unsorted/1400065c0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140077680.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140253860.h"
#include "unsorted/1403032c0.h"
#include "unsorted/140494cd0.h"
#include "unsorted/1408907d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144ee4df0.h"
#include "unsorted/1450517b0.h"
#include "unsorted/1450864d0.h"
#include "unsorted/1450c1870.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/1450de3c0.h"
#include "unsorted/14520b510.h"
#include "unsorted/1453758b0.h"
#include "unsorted/145404800.h"
#include "unsorted/145448150.h"
#include "unsorted/145484330.h"

int8_t sub_140b89e60(void)
{
    sub_140b89e70();
    return 1;
}

void sub_140b89e70(void)
{
    struct s_140b89e70_32 *v1;
    int32_t v2;
    void *v3, *v5, *v8, *v12, *v13, *v14;
    int64_t v4, v9, v10;
    struct s_140b89e70_33 *v6;
    struct s_140b89e70_34 *v7;
    uint32_t v11;
    uint8_t v15;
    uint8_t local_30[24];

    sub_145448150(local_30);
    v1 = *(ptr_u *)&local_30[16];
    v2 = v1->f0x8_32;
    if (__builtin_expect(!!(v2 < 1), 0)) {
        v3 = *(ptr_u *)&local_30[8];
        if (v3 == NULL) goto L_b4;
        v4 = 0;
    } else {
        v5 = (void *)v1->f0x0_64;
        v4 = 0;
        for (;;) {
            v3 = *(ptr_u *)(v5 + (v4 << 3));
            if (v3 != NULL) {
                *(ptr_u *)&local_30[8] = v3;
                break;
            }
            v4 = v4 + 1;
            if (v2 == v4) goto L_b4;
        }
    }
    v6 = *(ptr_u *)v3;
    for (;;) {
        sub_140b89ff0(v6->f0xc8_64);
        v7 = *(ptr_u *)&local_30[8];
        if (v7 == NULL) break;
        v8 = (void *)v7->f0x10_64;
        *(ptr_u *)&local_30[8] = v8;
        if (v8 != NULL) goto continue_b22;
        v9 = (int32_t)v1->f0x8_32;
        v10 = (int32_t)v4;
        do {
            v4 = v10 + 1;
            if (v4 >= v9) goto L_b4;
            v8 = *(ptr_u *)(v1->f0x0_64 + (v10 << 3) + 8);
            *(ptr_u *)&local_30[8] = v8;
            v10 = v4;
        } while (v8 == NULL);
    continue_b22:
        v6 = *(ptr_u *)v8;
    }
L_b4:
    v11 = *(uint32_u *)&g_14aa57814;
    if (v11 == 0) {
        return;
    }
    v12 = NULL;
    do {
        v13 = (void *)&g_14aa57820 + (uint64_t)v12;
        v14 = (void *)g_14aa5a840 + (uint64_t)v12;
        v15 = *(uint8_t *)v14;
        if (__builtin_expect(!!(v15 == 2), 0)) {
            if ((uint8_t)sub_140b89fb0(v13) != 0) {
                *(uint8_t *)v14 = 3;
            } else {
                *(uint8_t *)v14 = 1;
            }
        } else if (v15 == 3) {
            sub_145484330(v13);
        } else if (v15 == 1) {
            *(uint8_t *)v14 = 0;
        }
        v12 = v12 + 0x3030;
    } while ((uint64_t)v11 * 0x3030 != (uint64_t)v12);
    return;
}

int8_t sub_140b89fb0(struct s_140b89fb0_0 *a1)
{
    sub_140b8a0f0((void *)a1 + 32);
    return *(float_u *)(g_1475a0058 + ((uint64_t)*(uint8_t *)&g_1475a0064 << 2)) > a1->f0xb0_f32;
}

void sub_140b89ff0(struct s_140b8a5d0_1 *a1)
{
    uint32_t v1, v6;
    struct s_144dd3550_0 *v2;
    struct s_140b8a5d0_2 *v3;
    struct s_140b89ff0_32 *v4;
    uint32_t v5;
    uint64_t v7;
    struct s_140b8a5d0_0 *v8;
    uint32_t local_28;
    uint32_t local_24;

    if (a1 == NULL) {
        return;
    }
    sub_1450864d0((void *)a1 + 888, &local_28);
    v1 = local_28;
    v2 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(v1, &local_24);
    v3 = (struct s_140b8a5d0_2 *)sub_144dd3550(v2, local_24, 49);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140b89ff0_32 *)sub_145404960(v3);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = (uint32_t)sub_140b8a570();
        if (v5 < 0) {
            v6 = *(uint32_u *)&g_14aa57814;
            if (v6 == *(uint32_u *)&g_14aa57810) {
                return;
            }
            v7 = (uint64_t)v6 * 0x3030;
            *(uint32_u *)&g_14aa57814 = v6 + 1;
            v8 = (void *)g_14aa57820 + v7;
            *(uint64_u *)v8 = 0;
            *(uint64_u *)(g_14aa57830 + v7) = 64;
            *(uint8_t *)(g_14aa5a840 + v7) = 0;
        } else {
            v8 = (void *)g_14aa57820 + (uint64_t)(uint32_t)v5 * 0x3030;
        }
        sub_140b8a5d0(v8, a1, v3); return;
    }
    if (v4->f0x3020_8 != 3) {
        v4->f0x3020_8 = 2;
    }
    return;
}

void sub_140b8a0f0(struct s_140b8a0f0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    float v10, v11;
    uint8_t local_58[64];

    sub_14520bce0(local_58);
    v1 = v_fmuladd32x4(v_fadd32x4(*(uint128_t *)((void *)a1 + 48), *(uint128_u *)((void *)a1 + 32)), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(*(uint128_u *)&local_58[48]));
    v2 = v_shuffle32x4(v_fmul32x4(v1, 0x3f800000), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(v1, 0x3f80000000000000), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v2, v3, 0, 2, 4, 6), v_shuffle32x4(v2, v3, 1, 3, 5, 7));
    v5 = v_shuffle32x4(v_fmul32x4(v1, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v3, 0, 2, 4, 6), v_shuffle32x4(v5, v3, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v4, v6, 0, 2, 4, 6), v_shuffle32x4(v4, v6, 1, 3, 5, 7));
    *(uint128_t *)((void *)a1 + 128) = v7;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    a1->f0x90_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
    return;
}

int32_t sub_140b8a1c0(struct s_140b8a1c0_0 *a1, uint8_t a2)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v27,
        v30, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v50, v51, v52,
        v53;
    uint32_t v3, v21, v22, v23, v28, v31;
    uint8_t v24;
    uint64_t v25, v29, v54;
    bool v26;
    float v32, v48, v49, v55;
    uint8_t local_88[64];

    v1 = *(uint128_t *)((void *)a1 + 128);
    a1->f0xb4_32 = f32_to_i32_trunc(f32_round_floor(as_f32(as_u32(a1->f0x88_f32 / (a1->f0x38_f32 - a1->f0x28_f32)) & 0x7fffffff)));
    sub_14520bce0(local_88);
    v2 = *(uint128_t *)&local_88[48];
    v3 = a1->f0xb4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = *(uint128_t *)((void *)a1 + 48);
        v5 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v1, u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8)), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = *(uint128_t *)((void *)a1 + 32);
        v12 = v_fsub32x4(v4, v11);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = *(uint32_u *)(g_1475a0068 + ((uint64_t)*(uint8_t *)&g_1475a0074 << 2));
        v18 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15), v_shuffle32x4(v17, v17, 0, 0, 0, 0));
        v19 = v_fsub32x4(v11, v18);
        v20 = v_fadd32x4(v18, v4);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 0.0f)), 0)) {
            a1->f0xb0_32 = 1;
            if (v3 == 1) {
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v19, v2) & v_fcmp_ole32x4(v2, v20)) & 3) == 0), 0)) {
                    a1->f0xb0_32 = 3;
                }
            }
            v21 = -v3;
            a1->f0xb4_32 = v21;
            v22 = v21;
        } else {
            a1->f0xb0_32 = 0;
            if (v3 != 1) {
                v22 = v3;
            } else {
                v23 = movemask32x4(v_fcmp_ole32x4(v19, v2) & v_fcmp_ole32x4(v2, v20));
                v24 = ~(uint8_t)v23;
                v22 = ((uint64_t)v23 & 0xffffffffffffff00) | v24;
                if ((v24 & 3) == 0) {
                    a1->f0xb0_32 = 2;
                }
            }
        }
    } else {
        v25 = sub_1450c5b80(0, local_88);
        v26 = a2 != 0;
        if (v26) {
            v27 = 0x3f800000;
        } else {
            v27 = 0;
        }
        v28 = *(uint32_u *)&g_149f13f40;
        *(uint32_u *)local_88 = v27;
        v29 = ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)((void *)a1 + 148, v27, v28,   &v30);
        a1->f0xa8_32 = v30;
        if ((uint8_t)v25 != 0) {
            v31 = (uint32_t)a2 + 5;
            a1->f0xb0_32 = v31;
            v29 = v31;
        }
        if (v26) {
            v22 = (v29 & 0xffffffffffffff00) | (uint8_t)(a1->f0xb0_32 != 6);
            v32 = a1->f0xac_f32;
        } else {
            a1->f0xb0_32 = 4;
            v33 = *(uint128_t *)((void *)a1 + 32);
            v34 = *(uint128_t *)((void *)a1 + 48);
            v35 = v_fmul32x4(v_fsub32x4(v34, v33), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v36 = v_fsub32x4(v_shuffle32x4(v_fmul32x4(v_fadd32x4(v34, v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v2, 0, 1, 6, 3), v2);
            v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v43 = rsqrtps(v41);
            v44 = rsqrtps(v42);
            v45 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44);
            v46 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v41);
            v47 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v42)), 0, 32) & insert128(v45, as_u32(as_f32((uint32_t)v45) * as_f32((uint32_t)v42)), 0, 32);
            v48 = f32_max_x86(as_f32((uint32_t)v47) - as_f32((uint32_t)v_shuffle32x4(v46, v46, 3, 3, 7, 7)), 0.0f);
            v49 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v48 + -5.0f) & v_select32x4(insert128(v47, (uint32_t)-(int32_t)(v48 <= 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0xbe4ccccd, as_u32(f32_fma(v48, -0.2f, 1.0f)), 0, 32))));
            a1->f0xac_f32 = v49;
            v50 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v45, v36), *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = ((uint128_t (*)(FD_ANYARGS))sub_144d9ff70)(&g_1475a0088, insert128(v52, as_u32(as_f32((uint32_t)v52) * as_f32((uint32_t)v52)), 0, 32),   &v54);
            v55 = v49 * as_f32((uint32_t)v53);
            a1->f0xac_f32 = v55;
            v22 = (v54 & 0xffffffffffffff00) | 1;
            v32 = v55;
        }
        if ((uint8_t)v22 != 0) {
            if (v32 == 0.0f) {
                a1->f0xb0_32 = 5;
            }
        }
    }
    return v22;
}

int32_t sub_140b8a570(void)
{
    int32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_14aa57814;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = 0;
    while (*(uint8_t *)(g_14aa5a840 + v2) != 0) {
        v2 = v2 + 0x3030;
        if ((uint64_t)v1 * 0x3030 == v2) {
            return 0xffffffff;
        }
    }
    return (uint32_t)(v2 >> 4) * 0xffaaffab;
}

void sub_140b8a5d0(struct s_140b8a5d0_0 *a1, struct s_140b8a5d0_1 *a2, struct s_140b8a5d0_2 *a3)
{
    uint64_t rsi;
    uint32_t v1, v6, v10, v12, v16, v24, v30, v31, v33, v34, v35, v40, v44, v48, v52, v56, v60, v64, v68,
        v71, v73;
    uint64_t v2, v5, v7, v8, v9, v11, v15, v28, v36, v37, v72;
    void *v3, *v4, *v17, *v18, *v19, *v20, *v21, *v22, *v32, *v42, *v46, *v50, *v54, *v58, *v62, *v66,
        *v70;
    struct s_144dd3550_0 *v13;
    struct s_140b8a5d0_34 *v14;
    struct s_140b8a5d0_36 *v23;
    uint128_t v25, v29;
    struct s_140b8a5d0_37 *v26;
    v256_t v27;
    struct s_140b8a5d0_38 *v38;
    struct s_140b8a5d0_39 *v39;
    struct s_140b8a5d0_48 *v41;
    struct s_140b8a5d0_40 *v43;
    struct s_140b8a5d0_49 *v45;
    struct s_140b8a5d0_41 *v47;
    struct s_140b8a5d0_50 *v49;
    struct s_140b8a5d0_42 *v51;
    struct s_140b8a5d0_51 *v53;
    struct s_140b8a5d0_43 *v55;
    struct s_140b8a5d0_52 *v57;
    struct s_140b8a5d0_44 *v59;
    struct s_140b8a5d0_53 *v61;
    struct s_140b8a5d0_45 *v63;
    struct s_140b8a5d0_54 *v65;
    struct s_140b8a5d0_46 *v67;
    struct s_140b8a5d0_55 *v69;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_bc;
    uint32_t local_b8;
    uint8_t local_b4[28];

    a1->f0x0_64 = (uint64_t)a3;
    local_c8 = (uint64_t)a2;
    local_d8 = a2->f0x114_32;
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        rsi = ((uint64_t)v1 << 6) + ((uint64_t)v1 << 7);
        v2 = 0;
        do {
            v3 = (void *)a1 + v2;
            *(uint32_u *)(v3 + 36) = 0;
            v4 = v3 + 40;
            v5 = *(uint64_u *)v4;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                sub_144d9c130(v5);
            }
            *(uint32_u *)(v3 + 32) = 0;
            *(uint64_u *)v4 = 0;
            v2 = v2 + 192;
        } while (rsi != v2);
    }
    v6 = local_d8;
    local_d0 = (uint64_t)a1;
    a1->f0x14_32 = 0;
    if (v6 == 0) {
        *(uint8_t *)(local_d0 + 0x3020) = 2;
        return;
    }
    v7 = local_d0;
    v8 = local_c8;
    v9 = (rsi & 0xffffffffffffff00) | a3->f0x28_8;
    *(ptr_u *)&local_b4[20] = a3;
    *(uint64_u *)&local_b4[12] = v7 + 32;
    *(uint64_u *)&local_b4[4] = v8 + 64;
    v10 = 0;
    do {
        local_bc = (uint32_t)sub_144ee6940(*(uint64_u *)(*(uint64_u *)(local_c8 + 32) + 216), v10);
        if (__builtin_expect(!!((uint8_t)v9 == 0), 0)) {
            v9 = 0;
        } else {
            local_d4 = v10;
            v11 = 0;
            do {
                v12 = *(uint32_u *)((void *)a3 + (v11 << 2) + 44);
                v13 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(v12, local_b4);
                v14 = (struct s_140b8a5d0_34 *)sub_144dd3550(v13, *(uint32_u *)local_b4, 51);
                if (v14 == NULL) goto continue_b10;
                if (v14->f0x8_32 != local_bc) goto continue_b10;
                v15 = local_d0 + 20;
                v16 = *(uint32_u *)v15;
                *(uint32_u *)v15 = v16 + 1;
                v17 = (void *)(*(uint64_u *)&local_b4[12] + (uint64_t)v16 * 192);
                v18 = v17 + 148;
                v19 = v17 + 32;
                v20 = v17 + 16;
                *(uint64_u *)v20 = 0;
                *(uint128_t *)v17 = 0;
                *(uint64_u *)v19 = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v19 + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v17 + 48) = 0xff7fffffff7fffff;
                *(uint64_u *)(v17 + 56) = 0xff7fffffff7fffff;
                *(uint128_t *)(v17 + 128) = 0;
                *(uint32_u *)(v17 + 144) = 0;
                sub_1450c1870(v18);
                v21 = v17 + 164;
                *(uint32_u *)v21 = 0xfffcffff;
                *(uint64_u *)(v17 + 168) = 0;
                *(uint64_u *)(v17 + 176) = 0xffffffff;
                v22 = v17 + 4;
                *(uint32_u *)v22 = 0;
                sub_1453758b0(v18, 0.001f, 1);
                v23 = (struct s_140b8a5d0_36 *)local_c8;
                v24 = local_d4;
                *(ptr_u *)v20 = v14;
                *(uint32_u *)v22 = 0;
                sub_14520d750(v23, v24, v19);
                v25 = *(uint128_t *)((void *)v23 + 112);
                v26 = *(ptr_u *)&local_b4[4];
                v27 = *(v256_u *)v26;
                *(uint64_u *)(v17 + 96) = v26->f0x20_64;
                v28 = v26->f0x28_64;
                v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(v256_u *)(v17 + 64) = v27;
                *(uint64_u *)(v17 + 104) = v28;
                *(uint128_t *)(v17 + 112) = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v25);
                sub_140b8a0f0(v17);
                sub_145051b80(&local_b8, v23->f0x188_64, v24);
                v30 = local_b8;
                local_e0 = (uint64_t)v17;
                *(uint32_u *)v21 = v30;
                sub_140b8a1c0(v17, *(uint32_u *)&g_149e5813c == v24);
                if (v24 == 0) goto continue_b10;
                v31 = *(uint32_u *)&g_149e50e00;
                v32 = *(ptr_u *)&g_149e50e08;
                v33 = v31 << 4;
                if (v33 == 0) {
                    v34 = 0;
                } else {
                    v34 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v34 >> 4) * 0x13910 + (v34 & 0xf)))) break;
                        v35 = v34 + 1;
                        if (v33 == v35) {
                            v34 = v33;
                            break;
                        }
                        v34 = v35;
                    }
                }
                v36 = (uint64_t)(v31 & 0xfffffff) * 0x13910;
                v37 = (uint64_t)(v34 >> 4) * 0x13910 + (v34 & 0xf) * 5008;
                if (v37 == v36) goto continue_b10;
                v38 = v32 + (v37 + 16);
                do {
                    if (v38->f0x1fc_32 != 0) {
                        if ((uint8_t)sub_144d9d7a0(v38->f0x1e4_16, v38->f0x1e6_16) != 0 && v38->f0x178_64 == (uint64_t)v14) {
                            v39 = (struct s_140b8a5d0_39 *)local_e0;
                            v40 = v39->f0x4_32;
                            if (v40 != v39->f0x0_32) {
                                v41 = (struct s_140b8a5d0_48 *)local_e0;
                                v42 = (void *)v41->f0x8_64;
                                v41->f0x4_32 = v40 + 1;
                                *(ptr_u *)(v42 + ((uint64_t)v40 << 3)) = (void *)v38 + 16;
                            }
                        }
                    }
                    if (v38->f0x46c_32 != 0) {
                        if ((uint8_t)sub_144d9d7a0(v38->f0x454_16, v38->f0x456_16) != 0 && v38->f0x3e8_64 == (uint64_t)v14) {
                            v43 = (struct s_140b8a5d0_40 *)local_e0;
                            v44 = v43->f0x4_32;
                            if (v44 != v43->f0x0_32) {
                                v45 = (struct s_140b8a5d0_49 *)local_e0;
                                v46 = (void *)v45->f0x8_64;
                                v45->f0x4_32 = v44 + 1;
                                *(ptr_u *)(v46 + ((uint64_t)v44 << 3)) = (void *)v38 + 640;
                            }
                        }
                    }
                    if (v38->f0x6dc_32 != 0) {
                        if ((uint8_t)sub_144d9d7a0(v38->f0x6c4_16, v38->f0x6c6_16) != 0 && v38->f0x658_64 == (uint64_t)v14) {
                            v47 = (struct s_140b8a5d0_41 *)local_e0;
                            v48 = v47->f0x4_32;
                            if (v48 != v47->f0x0_32) {
                                v49 = (struct s_140b8a5d0_50 *)local_e0;
                                v50 = (void *)v49->f0x8_64;
                                v49->f0x4_32 = v48 + 1;
                                *(ptr_u *)(v50 + ((uint64_t)v48 << 3)) = (void *)v38 + 1264;
                            }
                        }
                    }
                    if (v38->f0x94c_32 != 0) {
                        if ((uint8_t)sub_144d9d7a0(v38->f0x934_16, v38->f0x936_16) != 0 && v38->f0x8c8_64 == (uint64_t)v14) {
                            v51 = (struct s_140b8a5d0_42 *)local_e0;
                            v52 = v51->f0x4_32;
                            if (v52 != v51->f0x0_32) {
                                v53 = (struct s_140b8a5d0_51 *)local_e0;
                                v54 = (void *)v53->f0x8_64;
                                v53->f0x4_32 = v52 + 1;
                                *(ptr_u *)(v54 + ((uint64_t)v52 << 3)) = (void *)v38 + 1888;
                            }
                        }
                    }
                    if (v38->f0xbbc_32 != 0) {
                        if ((uint8_t)sub_144d9d7a0(v38->f0xba4_16, v38->f0xba6_16) != 0 && v38->f0xb38_64 == (uint64_t)v14) {
                            v55 = (struct s_140b8a5d0_43 *)local_e0;
                            v56 = v55->f0x4_32;
                            if (v56 != v55->f0x0_32) {
                                v57 = (struct s_140b8a5d0_52 *)local_e0;
                                v58 = (void *)v57->f0x8_64;
                                v57->f0x4_32 = v56 + 1;
                                *(ptr_u *)(v58 + ((uint64_t)v56 << 3)) = (void *)v38 + 2512;
                            }
                        }
                    }
                    if (v38->f0xe2c_32 != 0) {
                        if ((uint8_t)sub_144d9d7a0(v38->f0xe14_16, v38->f0xe16_16) != 0 && v38->f0xda8_64 == (uint64_t)v14) {
                            v59 = (struct s_140b8a5d0_44 *)local_e0;
                            v60 = v59->f0x4_32;
                            if (v60 != v59->f0x0_32) {
                                v61 = (struct s_140b8a5d0_53 *)local_e0;
                                v62 = (void *)v61->f0x8_64;
                                v61->f0x4_32 = v60 + 1;
                                *(ptr_u *)(v62 + ((uint64_t)v60 << 3)) = (void *)v38 + 3136;
                            }
                        }
                    }
                    if (v38->f0x109c_32 != 0) {
                        if ((uint8_t)sub_144d9d7a0(v38->f0x1084_16, v38->f0x1086_16) != 0 && v38->f0x1018_64 == (uint64_t)v14) {
                            v63 = (struct s_140b8a5d0_45 *)local_e0;
                            v64 = v63->f0x4_32;
                            if (v64 != v63->f0x0_32) {
                                v65 = (struct s_140b8a5d0_54 *)local_e0;
                                v66 = (void *)v65->f0x8_64;
                                v65->f0x4_32 = v64 + 1;
                                *(ptr_u *)(v66 + ((uint64_t)v64 << 3)) = (void *)v38 + 3760;
                            }
                        }
                    }
                    if (v38->f0x130c_32 != 0) {
                        if ((uint8_t)sub_144d9d7a0(v38->f0x12f4_16, v38->f0x12f6_16) != 0 && v38->f0x1288_64 == (uint64_t)v14) {
                            v67 = (struct s_140b8a5d0_46 *)local_e0;
                            v68 = v67->f0x4_32;
                            if (v68 != v67->f0x0_32) {
                                v69 = (struct s_140b8a5d0_55 *)local_e0;
                                v70 = (void *)v69->f0x8_64;
                                v69->f0x4_32 = v68 + 1;
                                *(ptr_u *)(v70 + ((uint64_t)v68 << 3)) = (void *)v38 + 4384;
                            }
                        }
                    }
                    if (__builtin_expect(!!(v34 == v33), 1)) {
                        v71 = v33;
                        goto continue_b33;
                    }
                    v71 = v34 + 1;
                    for (;;) {
                        if (__builtin_expect(!!(v71 >= v33), 0)) {
                            if (v71 == v33) {
                                v71 = v33;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v71 >> 4) * 0x13910 + (v71 & 0xf)))) break;
                        v71 = v71 + 1;
                    }
                continue_b33:
                    v72 = (uint64_t)(v71 & 0xf) * 5008 + ((uint64_t)(v71 >> 4) * 0x13910 + (uint64_t)v32);
                    v38 = (struct s_140b8a5d0_38 *)(v72 + 16);
                    v34 = v71;
                } while (v72 != *(uint64_u *)&g_149e50e08 + v36);
            continue_b10:
                a3 = *(ptr_u *)&local_b4[20];
                v11 = v11 + 1;
                v9 = a3->f0x28_8;
            } while (v11 < v9);
            v10 = local_d4;
        }
        v73 = v10 + 1;
        v10 = v73;
    } while (v10 != local_d8);
    *(uint8_t *)(local_d0 + 0x3020) = 2;
    return;
}
