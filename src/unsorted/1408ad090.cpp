#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408ad090.h"
#include "unsorted/140001000.h"
#include "unsorted/140005a50.h"
#include "unsorted/14001a4e0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140049600.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/14040df00.h"
#include "unsorted/1404a2380.h"
#include "unsorted/1404d49a0.h"
#include "unsorted/1404e24f0.h"
#include "unsorted/140549cd0.h"
#include "unsorted/1406b6070.h"
#include "unsorted/1407bd800.h"
#include "unsorted/1407f9430.h"
#include "unsorted/1408ac640.h"
#include "unsorted/1408ac750.h"
#include "unsorted/1408aedb0.h"
#include "unsorted/142e201d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144e523e0.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144f52410.h"
#include "unsorted/1452af620.h"

void sub_1408ad090(struct s_1408ad090_0 *a1, void *a2, uint32_t a3)
{
    struct s_1408ad090_32 *v1;
    void *v2;
    int32_t v3;
    struct s_1408ad200_0 *v4;
    float v5, v6;
    uint32_t v7, v9, v11;
    struct s_1408ad090_33 *v8;
    uint128_t v10;
    bool v12;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
    v2 = ((char *)(a2)) + (uint64_t)a3 * 96;
    v3 = (uint32_t)sub_1452afef0(v1, 2, *(uint32_u *)(((char *)(v2)) + 72));
    if (__builtin_expect(!!(v3 < 0), 1)) {
        return;
    }
    v4 = ((struct s_1404a2380_0 *)(*(ptr_u *)(v1->f0x90_64 + ((uint64_t)(uint32_t)v3 << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(float_u *)(((char *)(v2)) + 12);
    if (v5 == 0.0f) {
        return;
    }
    v6 = *(float_u *)(((char *)(v2)) + 8);
    if (v6 == 0.0f) {
        return;
    }
    if (20.0f > v5 - v6) {
        return;
    }
    if ((uint8_t)sub_1408ad200(v4) == 0) {
        return;
    }
    sub_1408ad2a0(&local_7c, v4);
    v7 = local_7c;
    if ((~v7 & 0x3fffff) == 0) {
        return;
    }
    v8 = (struct s_1408ad090_33 *)sub_144e929d0(v7);
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x1dc_32;
    if (v9 != 1) {
        if (v9 != 5) {
            return;
        }
        if (a1->f0x510_32 == 5) {
            return;
        }
    } else if (a1->f0x280_32 == 5) {
        return;
    }
    if ((uint8_t)sub_1408ad3d0(((struct s_1408ad560_0 *)(a1)), ((uint64_t)(&local_68)), &local_78, ((struct s_1408ad3d0_3 *)(v2)), ((uint64_t)(v8))) != 0) {
        v10 = local_68;
        v11 = local_7c;
        v12 = v8->f0x1dc_32 == 1;
        local_48 = local_78;
        local_58 = v10;
        sub_1408adfc0(((struct s_1408adfc0_0 *)(a1)), &local_58, &local_48, v12, a3, v3, v11);
    }
    return;
}

int8_t sub_1408ad200(struct s_1408ad200_0 *a1)
{
    uint8_t v1, v2, v4;
    uint16_t v3;
    void *v5;
    uint32_t v6, v9;
    struct s_1408ad200_32 *v7;
    uint64_t v8;
    uint8_t local_26;
    uint8_t local_25;
    uint32_t local_24;

    local_25 = 1;
    local_26 = 1;
    sub_1408ac900(&local_25, &local_26);
    v1 = local_25;
    v2 = v1 == local_26;
    if (__builtin_expect(!!(((v2 | v1) & 1) == 0), 0)) {
        v3 = a1->f0x18_16;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v5 = (void *)a1->f0x10_64;
            v6 = 0;
            do {
                sub_144f52410(v5, &local_24, v6);
                v7 = (struct s_1408ad200_32 *)sub_144e929d0(local_24);
                if (v7 == NULL) goto continue_1408ad282;
                v8 = sub_1407bdfb0(v7->f0x414_32);
                if ((uint8_t)v8 != 0) {
                    return 1;
                }
            continue_1408ad282:
                v9 = v6 + 1;
                v6 = v9;
            } while (v3 != v6);
            v4 = 0;
        }
    } else {
        v4 = v2 & v1;
    }
    return v4;
}

void sub_1408ad2a0(void *a1, struct s_1408ad2a0_1 *a2)
{
    uint64_t v1, v3, v4, v5, v7;
    uint16_t v2;
    void *v6;
    uint32_t v8, v9;
    struct s_1408ad2a0_32 *v10;
    uint8_t local_6a;
    uint8_t local_69;
    uint8_t local_68[32];

    local_69 = 1;
    local_6a = 1;
    sub_1408ac900(&local_69, &local_6a);
    if (local_69 != 1) {
        v1 = *(uint64_u *)&g_146df5b88;
        v2 = a2->f0x18_16;
        v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        v4 = ((uint32_t)v3 & 0x7fff) % v2;
        v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v6 = (void *)a2->f0x10_64;
        v7 = 0;
        v8 = v2 + (uint32_t)(v2 == 0);
        for (;;) {
            if (((uint8_t)v5 & 0x10) != 0) {
                v9 = (uint32_t)(v7 + v4) % v2;
            } else {
                v9 = (int32_t)((uint32_t)(v4 + v2) - (uint32_t)v7) % v2;
            }
            sub_144f52410(v6, a1, v9);
            v10 = (struct s_1408ad2a0_32 *)sub_144e929d0(*(uint32_u *)a1);
            if (v10 != NULL) {
                if ((uint8_t)sub_1407bdfb0(v10->f0x414_32) != 0) {
                    return;
                }
            }
            if (v8 == 1) {
                *(uint32_u *)a1 = 0x3fffff;
                return;
            }
            v7 = (uint32_t)v7 + 1;
            v8 = v8 - 1;
        }
    }
    if (__builtin_expect(!!(local_6a == 1), 0)) {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        sub_1406b6070(a2, a1, ((struct s_1414ddc10_2 *)(local_68)), 0);
        return;
    }
    *(uint32_u *)a1 = 0x3fffff;
    return;
}

int8_t sub_1408ad3d0(struct s_1408ad560_0 *a1, uint64_t a2, void *a3, struct s_1408ad3d0_3 *a4, uint64_t a5)
{
    uint64_t v1, v6;
    int32_t v2, v5, v8;
    uint128_t v3, v4, v7;
    void *v9;
    uint8_t v10;
    uint8_t local_ba;
    uint8_t local_b9;
    uint8_t local_b8[16];
    uint8_t local_a8[24];
    uint8_t local_8c[4];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(uint64_u *)&local_a8[16] = a2;
    v1 = a5;
    local_b9 = 0;
    local_ba = 0;
    v2 = 10;
    for (;;) {
        if ((uint8_t)sub_1408ad560(a1, local_b8) == 0) {
            return 0;
        }
        *(uint32_u *)&local_b8[8] = 0;
        v3 = a4->f0x8_32;
        v4 = a4->f0xc_32;
        v5 = *(uint32_u *)&local_b8[12];
        v6 = *(uint64_u *)local_b8;
        *(uint32_u *)&local_a8[8] = *(uint32_u *)&local_b8[8];
        *(uint32_u *)&local_a8[12] = v5;
        *(uint64_u *)local_a8 = v6;
        v7 = sub_1408ae800(a1, local_a8, v3, v4, ((uint64_t)(&local_b9)), ((uint64_t)(&local_ba)), v1 + 48);
        if (__builtin_expect(!!(local_b9 != 0), 1)) {
            return 0;
        }
        if (local_ba != 0) goto continue_b7;
        *(uint32_u *)&local_b8[8] = v7;
        local_68 = *(uint128_t *)local_b8;
        if ((uint8_t)sub_1408adc50(a1, &local_68, a4) == 0) goto continue_b7;
        local_78 = *(uint128_t *)local_b8;
        if (sub_1407f9b80(0, &local_78, local_8c) != 0) goto continue_b7;
        v8 = *(uint32_u *)(a5 + 44);
        local_88 = *(uint128_t *)local_b8;
        if ((uint8_t)sub_1408ad710(((struct s_140005a50_0 *)(&local_88)), v8) != 0) goto continue_b7;
        local_58 = *(uint128_t *)local_b8;
        sub_1408ae280(a1, a3, &local_58, ((void *)(a4->f0x58_64)));
        v9 = *(ptr_u *)&local_a8[16];
        *(uint128_t *)v9 = *(uint128_t *)local_b8;
        v10 = 1;
        break;
    continue_b7:
        if (v2 == 1) {
            return 0;
        }
        v2 = v2 - 1;
    }
    return v10;
}

int8_t sub_1408ad560(struct s_1408ad560_0 *a1, void *a2)
{
    uint64_t r9;
    struct s_1408ad560_32 *v1;
    uint128_t v2, v5, v6, v12, v13, v14;
    uint32_t v3;
    uint8_t v4;
    uint64_t v7, v8, v10;
    float v9, v11;
    uint128_t local_58;

    if (__builtin_expect(!!(a1->f0x5f1_8 != 1), 1)) {
        sub_1408ad6b0(((void *)(*(uint64_u *)(a1->f0x5c0_64 + 24))), ((uint64_t)(&local_58)), __noarg, r9);
        v1 = (struct s_1408ad560_32 *)a1->f0x5c0_64;
        v2 = local_58;
        v3 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)(((char *)((void *)v1)) + 144), v2) & v_fcmp_ole32x4(v2, *(uint128_u *)(((char *)((void *)v1)) + 160)));
        v4 = ~(uint8_t)v3;
        if ((v4 & 3) == 0) {
            v5 = v_fsub32x4(*(uint128_t *)&g_14a15dff0, v2);
            v6 = v_fmul32x4(v5, v5);
            if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 30250000.0f)), 0)) {
                *(uint128_t *)a2 = local_58;
                return 1;
            }
        }
        return 0;
    }
    v7 = *(uint64_u *)&g_146df5b88;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    v9 = (float)(int32_t)((uint32_t)v8 & 0x7fff) * 0.1678518f;
    v10 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_146df5b88 = v10;
    v11 = (float)(int32_t)((uint32_t)v10 & 0x7fff) * 0.00019175345f;
    v12 = cosf(v11);
    v13 = sinf(v11);
    v14 = insert128(v13, as_u32(as_f32((uint32_t)v13) * v9), 0, 32);
    *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v14, insert128(v12, as_u32(as_f32((uint32_t)v12) * v9), 0, 32), 0, 4, -1, -1), v14, 0, 1, -1, 4), *(uint128_u *)&g_14a15dff0);
    return 1;
}

void sub_1408ad6b0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    uint8_t local_20[8];

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    sub_144e523e0(local_20, (uint32_t)v2 & 0x7fff);
    VCALL(a1, 17)(a1, a2, local_20, 1);
    return;
}

int8_t sub_1408ad710(struct s_1408ad710_0 *a1, float a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = a1->f0x8_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a1->f0x4_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (uint128_t)as_u32(a2);
    v6 = a1->f0x0_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    return (v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v7, *(uint128_u *)&g_14a01f160, v_fmuladd32x4(v4, *(uint128_u *)&g_14a01f170, v_fmuladd32x4(v2, *(uint128_t *)&g_14a01f180, *(uint128_u *)&g_14a01f190))), v_fmuladd32x4(v7, *(uint128_u *)&g_14a01f1a0, v_fmuladd32x4(v4, *(uint128_u *)&g_14a01f1b0, v_fmuladd32x4(v2, *(uint128_t *)&g_14a01f1c0, *(uint128_u *)&g_14a01f1d0)))), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void *class_1463249b0::vf17(void *a2, void *a3, uint8_t a4)
{
    uint128_t xmm4;
    uint64_t v1, v2, v5;
    float v3, v4, v14, v17;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;

    if (__builtin_expect(!!(a4 == 0), 0)) {
        v1 = *(uint64_u *)a3;
        do {
            v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
            v1 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
            v3 = f32_fma(2.3841858e-7f, (float)(int32_t)((uint32_t)v2 & 0x7fffff), -1.0f);
            v4 = f32_fma(2.3841858e-7f, (float)(int32_t)((uint32_t)v1 & 0x7fffff), -1.0f);
        } while (f32_fma(v4, v4, v3 * v3) >= 1.0f);
        v5 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        *(uint64_u *)a3 = v5;
        v6 = insert128(xmm4, as_u32((float)(int32_t)((uint32_t)v5 & 0x7fffff) * 1.1920929e-7f), 0, 32);
    } else {
        do {
            v3 = f32_fma(2.0f, as_f32((uint32_t)sub_1408adac0()), -1.0f);
            v4 = f32_fma(2.0f, as_f32((uint32_t)sub_1408adac0()), -1.0f);
        } while (f32_fma(v4, v4, v3 * v3) >= 1.0f);
        v6 = sub_1408adac0();
    }
    v7 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 32), v7);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12);
    v14 = as_f32((uint32_t)v_fmul32x4(v13, v11) & (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11));
    if (!(v14 * v14 > 1.1920929e-7f)) {
        v15 = 0;
    } else {
        v16 = v_fmul32x4(v13, v8);
        v17 = this->f0x30_f32;
        v18 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
        v19 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v20 = v_fcmp_olt32x4(v19, v_shuffle32x4(v19, v19, 1, 2, 4, 7)) & v_fcmp_ole32x4(v19, v_shuffle32x4(v19, v19, 2, 0, 5, 7));
        v21 = v_shuffle32x4(v20, v20, 2, 3, 6, 7);
        v22 = (uint128_t)as_u32((as_f32((uint32_t)v6) + -0.5f) * v14);
        v23 = (v_shuffle32x4(0, (v20 | v_shuffle32x4(v20, v20, 1, 1, 5, 5) | v21) ^ v_eq32x4(v21, v21), 4, 1, 2, 3) | v20) & u128(0x3f8000003f800000, 0x3f8000003f800000);
        v24 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
        v25 = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v24));
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
        v31 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v30, v30, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 1, 2, 4, 7), v18));
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = (uint128_t)as_u32(v17 * v3);
        v37 = (uint128_t)as_u32(v17 * v4);
        v15 = v_fmuladd32x4(v16, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35)), v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v8), u128(0xbf000000bf000000, 0xbf000000bf000000), v7))));
    }
    *(uint128_t *)a2 = v15;
    return a2;
}

float sub_1408adac0(void)
{
    float v1;

    v1 = (float)(int32_t)rand() * 3.051851e-5f;
    return v1;
}

void sub_1408adae0(struct s_1408adae0_0 *a1, uint32_t a2)
{
    int32_t v1, v7, v12;
    uint8_t v2;
    uint32_t v3, v6, v8, v11, v13, v16;
    uint64_t v4, v9, v14, v15;
    void *v5, *v10;

    v1 = a1->f0x280_32;
    if (v1 < 1) {
        v2 = 1;
    } else {
        v3 = a2 & 0x3fffff;
        v4 = 0;
        v2 = 1;
        do {
            v5 = ((char *)((void *)a1)) + v4;
            v6 = *(uint32_u *)(((char *)(v5)) + 64) & 0x3fffff;
            if ((uint8_t)(v6 != 0x3fffff ? (uint32_t)((v3 == v6) & (v3 != 0x3fffff)) : (uint32_t)(v3 == 0x3fffff)) == 1) {
                v2 = *(uint8_t *)(((char *)(v5)) + 12) == 0 ? 0 : (uint32_t)v2;
            }
            v4 = v4 + 128;
        } while ((uint64_t)((int64_t)v1 << 7) != v4);
        if ((v2 & 1) == 0) goto L_b13;
    }
    v7 = a1->f0x510_32;
    if (v7 >= 1) {
        v8 = a2 & 0x3fffff;
        v9 = 0;
        do {
            v10 = ((char *)((void *)a1)) + v9;
            v11 = *(uint32_u *)(((char *)(v10)) + 720) & 0x3fffff;
            if ((uint8_t)(v11 != 0x3fffff ? (uint32_t)((v8 == v11) & (v8 != 0x3fffff)) : (uint32_t)(v8 == 0x3fffff)) == 1) {
                v2 = *(uint8_t *)(((char *)(v10)) + 668) == 0 ? 0 : (uint32_t)v2;
            }
            v9 = v9 + 128;
        } while ((uint64_t)((int64_t)v7 << 7) != v9);
    }
L_b13:
    if ((v2 & 1) == 0) {
        return;
    }
    v12 = a1->f0x5b8_32;
    v13 = a2 & 0x3fffff;
    v14 = (uint64_t)(uint32_t)v12 - 1;
    do {
        if ((int32_t)v14 < 0) {
            return;
        }
        v15 = (uint64_t)a1 + ((uint64_t)((uint32_t)v14 & 0x7fffffff) << 2) + 1444;
        v16 = *(uint32_u *)v15 & 0x3fffff;
        v14 = v14 - 1;
    } while ((uint8_t)(v13 != 0x3fffff ? (uint32_t)((v16 == v13) & (v16 != 0x3fffff)) : (uint32_t)(v16 == 0x3fffff)) != 1);
    a1->f0x5b8_32 = v12 - 1;
    *(uint32_u *)v15 = *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v12 << 2) + 1440);
    return;
}

int8_t sub_1408adc50(struct s_1408adc50_0 *a1, void *a2, struct s_1408adc50_2 *a3)
{
    float v1, v6, v7, v9, v10, v12, v14, v15, v21, v33, v34, v40;
    void *v2;
    uint128_t v3, v4, v5, v8, v13, v17, v18, v19, v20, v23, v24, v25, v27, v30, v31, v32, v36, v37, v38,
        v39, v45, v46, v47, v48;
    int32_t v11, v26, v41;
    uint64_t v16, v22, v28, v29, v35, v42, v43, v44;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[12];

    if (__builtin_expect(!!(a3->f0x50_8 == 1), 0)) {
        v1 = a3->f0x4c_f32;
    } else {
        v2 = (void *)a1->f0x5c0_64;
        v3 = v_fsub32x4(*(uint128_t *)(((char *)(v2)) + 160), *(uint128_u *)(((char *)(v2)) + 144));
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
        v9 = as_f32((uint32_t)v8) * 0.4f;
        v10 = as_f32((uint32_t)(~insert128(v8, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32) & insert128(0x44fa0000, as_u32(f32_min_x86(2000.0f, v9)), 0, 32)));
        v1 = f32_max_x86(v10, a3->f0x4c_f32);
    }
    v11 = a1->f0x280_32;
    v12 = v1 * v1;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v13 = *(uint128_t *)a2;
        if ((a3->f0x51_8 & 1) != 0) {
            v14 = a3->f0x8_f32;
            v15 = a3->f0xc_f32;
            v16 = 0;
            for (;;) {
                v17 = *(uint128_t *)(((char *)((void *)a1)) + v16 + 32);
                v18 = v_fsub32x4(v17, v13);
                v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                if (v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
                    v21 = as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
                    if (v15 >= v21 && v21 >= v14) {
                        return 0;
                    }
                }
                v16 = v16 + 128;
                if ((uint64_t)((int64_t)v11 << 7) == v16) break;
            }
        } else {
            v22 = 0;
            for (;;) {
                v23 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + v22 + 32), v13);
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                if (v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) {
                    return 0;
                }
                v22 = v22 + 128;
                if ((uint64_t)((int64_t)v11 << 7) == v22) break;
            }
        }
    }
    v26 = a1->f0x510_32;
    if (__builtin_expect(!!(v26 != 0), 0)) {
        v27 = *(uint128_t *)a2;
        v28 = (int64_t)v26 << 7;
        if ((a3->f0x51_8 & 1) == 0) {
            v29 = 0;
            for (;;) {
                v30 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + v29 + 688), v27);
                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                if (v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)))) {
                    return 0;
                }
                v29 = v29 + 128;
                if (v28 == v29) break;
            }
        } else {
            v33 = a3->f0x8_f32;
            v34 = a3->f0xc_f32;
            v35 = 0;
            for (;;) {
                v36 = *(uint128_t *)(((char *)((void *)a1)) + v35 + 688);
                v37 = v_fsub32x4(v36, v27);
                v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                if (v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)))) {
                    v40 = as_f32((uint32_t)v_shuffle64x2(v36, v36, 1, 2));
                    if (v34 >= v40 && v40 >= v33) {
                        return 0;
                    }
                }
                v35 = v35 + 128;
                if (v28 == v35) break;
            }
        }
    } else {
        v28 = v26;
    }
    v41 = *(uint32_u *)&g_14a01f2f4;
    if (v41 == 0) {
        return 1;
    }
    v42 = 0;
    do {
        v28 = sub_144dd0bd0(*(uint32_u *)(g_14a01f1f4 + v42));
        if (v28 == 0) goto continue_b9;
        v43 = VCALL(v28, 144)(v28, 1);
        if (__builtin_expect(!!((uint8_t)v43 == 0), 1)) {
            v28 = v43;
            goto continue_b9;
        }
        v44 = v28 + 112;
        local_98 = *(uint128_t *)v44;
        sub_144dc3790(&local_98, local_c8);
        v45 = v_fsub32x4(*(uint128_t *)local_c8, *(uint128_u *)a2);
        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        if (!(v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))))) {
            v28 = v43;
            goto continue_b9;
        }
        v28 = VCALL(v28, 144)(v28, 1);
        if ((uint8_t)v28 == 0) goto continue_b9;
        if (a3->f0x51_8 != 1) {
            return 0;
        }
        v48 = *(uint128_t *)v44;
        local_a8 = v48;
        sub_144dc3790(&local_a8, local_c8);
        if (a3->f0xc_f32 >= *(float_u *)&local_c8[8]) {
            local_b8 = v48;
            sub_144dc3790(&local_b8, local_88);
            if (__builtin_expect(!!(*(float_u *)&local_88[8] >= a3->f0x8_f32), 1)) {
                return 0;
            }
        }
    continue_b9:
        v42 = v42 + 4;
    } while ((uint64_t)((int64_t)v41 << 2) != v42);
    return 1;
}

void sub_1408adfc0(struct s_1408adfc0_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v11, v13, v18;
    uint64_t v4, v6, v12, v16;
    int32_t v5, v19;
    void *v7, *v8, *v9, *v10, *v17;
    struct s_1408adfc0_33 *v14, *v15;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (__builtin_expect(!!(a1->f0x5b8_32 == 5), 0)) {
        if ((uint8_t)sub_1408ae1d0(a1, v3) == 0) {
            return;
        }
        a4 = (uint32_t)a4;
    }
    v4 = (uint8_t)a4 == 0 ? (uint64_t)a1 + 1296 : (uint64_t)a1 + 640;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 + 1;
    v6 = ((uint8_t)a4 != 0 ? (uint64_t)a1 : (uint64_t)a1 + 656) + ((int64_t)v5 << 7);
    v7 = (void *)(v6 + 72);
    *(uint8_t *)(v6 + 4) = 0;
    *(uint32_u *)(v6 + 8) = 0xffffffff;
    *(uint8_t *)(v6 + 12) = 0;
    *(uint64_u *)(v6 + 16) = 0xffffffffffffffff;
    v8 = (void *)(v6 + 32);
    *(v256_u *)v8 = v256(0, 0, 0, 0);
    v9 = (void *)(v6 + 64);
    *(uint32_u *)v9 = 0x3fffff;
    v10 = (void *)(v6 + 80);
    v11 = *(uint32_u *)v10;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        local_48 = (uint64_t)a2;
        local_50 = (uint64_t)a3;
        v12 = 0;
        v13 = v11;
        for (;;) {
            v14 = ((struct s_1408adfc0_33 *)(*(ptr_u *)(*(uint64_u *)v7 + (v12 << 3))));
            if (v14 != NULL) {
                do {
                    v15 = (struct s_1408adfc0_33 *)v14->f0x8_64;
                    sub_144d9c130(((uint64_t)(v14)));
                    v14 = v15;
                } while (v14 != NULL);
                v13 = *(uint32_u *)v10;
            }
            v12 = v12 + 1;
            if (v12 >= v13) break;
        }
    }
    v16 = *(uint64_u *)v7;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        local_50 = (uint64_t)a3;
        sub_144d9c130(v16);
    }
    *(uint8_t *)(v6 + 95) = 0;
    *(uint32_u *)(v6 + 88) = 0;
    *(uint128_u *)v7 = 0;
    v17 = (void *)(v6 + 96);
    *(uint64_u *)v17 = 0xffffffff00000000;
    *(uint64_u *)(((char *)(v17)) + 8) = 0xffffffff;
    *(uint64_u *)(v6 + 112) = 0xffffffff;
    *(uint128_t *)v8 = *(uint128_t *)a2;
    *(uint128_t *)(v6 + 48) = *(uint128_t *)a3;
    *(uint32_u *)(v6 + 24) = 6;
    v18 = *(uint32_u *)&g_147c73e18;
    *(uint32_u *)&g_147c73e18 = v18 + 1;
    *(uint32_u *)v6 = v18;
    *(uint32_u *)v17 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)(v6 + 100) = v1;
    *(uint32_u *)(v6 + 104) = v2;
    *(uint32_u *)(v6 + 108) = *(uint32_u *)(a1->f0x5c0_64 + 20);
    if ((uint8_t)sub_1408ae1d0(a1, v3) == 0) {
        v19 = a1->f0x5b8_32;
        a1->f0x5b8_32 = v19 + 1;
        *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v19 << 2) + 1444) = v3;
    }
    *(uint32_u *)v9 = v3;
    a1->f0x5c8_32 = 0xffffffff;
    return;
}

int8_t sub_1408ae1d0(void *a1, uint32_t a2)
{
    int32_t v1;
    uint32_t v2, v3, v7;
    bool v4;
    uint8_t v5;
    uint64_t v6;

    v1 = *(uint32_u *)(((char *)(a1)) + 1464);
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = *(uint32_u *)(((char *)(a1)) + 1444) & 0x3fffff;
        v3 = a2 & 0x3fffff;
        v4 = v3 != 0x3fffff;
        if (__builtin_expect(!!((uint8_t)(v4 ? (uint32_t)((v2 == v3) & (v2 != 0x3fffff)) : (uint32_t)(v2 == 0x3fffff)) != 0), 0)) {
            v5 = 1;
        } else {
            v6 = 0;
            for (;;) {
                if ((uint64_t)((int64_t)v1 - 1) == v6) {
                    v6 = v1;
                    break;
                }
                v7 = *(uint32_u *)(((char *)(a1)) + (v6 << 2) + 1448) & 0x3fffff;
                v6 = v6 + 1;
                if ((uint8_t)(v4 ? (uint32_t)((v7 == v3) & (v7 != 0x3fffff)) : (uint32_t)(v7 == 0x3fffff)) == 1) break;
            }
            v5 = v6 < (uint64_t)v1;
        }
    } else {
        v5 = 0;
    }
    return v5;
}

void sub_1408ae280(struct s_1408ae280_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31;
    void *v5;
    uint64_t v8, v9;
    float v15;
    uint128_t local_88;

    v1 = VCALL(a4, 4)(a4);
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v1), -10.0f) || f32_unordered(as_f32((uint32_t)v1), -10.0f)), 0)) {
        v2 = cosf(v1);
        v3 = as_u128(sinf(v1)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v4 = v_shuffle32x4(v_shuffle32x4(v3, v2, 0, 4, -1, -1), v3, 0, 1, -1, 4);
    } else {
        v5 = *(ptr_u *)(a1->f0x5c0_64 + 24);
        if (v5 == NULL) {
            v6 = 0;
        } else {
            VCALL(v5, 4)(v5, &local_88);
            v6 = local_88;
        }
        v7 = v_fsub32x4(v6, *(uint128_u *)a3);
        v8 = *(uint64_u *)&g_146df5b88;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_146df5b88 = v9;
        v10 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v7);
        v15 = f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fff), 3.195891e-5f, -0.5235988f);
        v16 = (uint128_t)as_u32(v15 * 0.63661975f);
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = (v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v19 = v_ftosi_rtz32x4(v_fadd32x4(v17, v18));
        v20 = v_sitof32x4(v19);
        v21 = v_fmuladd32x4(v20, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0)));
        v22 = v_fmul32x4(v21, v21);
        v23 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
        v24 = v19 & u128(0x100000001, 0x100000001);
        v25 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v26 = v_select32x4(v_eq32x4(v24, 0), v23, v25);
        v27 = v_select32x4(v_sub32x4(0, v24), v23, v25);
        v28 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v19, v_eq32x4(v18, v18)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v14);
        v29 = v_fmul32x4(v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), v14);
        v30 = v_shuffle32x4(v28, v28, 1, 0, 7, 7);
        v31 = v_fadd32x4(v29, v30);
        v4 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v30, v29), v31, 0, 4, 1, 5), v_shuffle32x4(v14, v31, 2, 1, 5, 7), 2, 1, 4, 6);
    }
    *(uint128_t *)a2 = v4;
    return;
}

float class_146384ba0__vf4(void)
{
    return -10.0f;
}

void *class_1465368d0::vf17(void *a2, void *a3, uint8_t a4)
{
    float v1, v3, v4, v8, v9, v10;
    uint64_t v2, v5, v6, v7;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37;

    v1 = this->f0x30_f32;
    if (__builtin_expect(!!(a4 == 0), 0)) {
        v2 = *(uint64_u *)a3;
        v3 = this->f0x34_f32;
        v4 = this->f0x38_f32;
        v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)a3 = v7;
        v8 = (float)(int32_t)((uint32_t)v6 & 0x7fffff) * 1.1920929e-7f;
        v9 = (float)(int32_t)((uint32_t)v7 & 0x7fffff) * 1.1920929e-7f;
        v10 = (float)(int32_t)((uint32_t)v5 & 0x7fffff) * 1.1920929e-7f;
    } else {
        v11 = sub_1408adac0();
        v3 = this->f0x34_f32;
        v12 = sub_1408adac0();
        v4 = this->f0x38_f32;
        v9 = as_f32((uint32_t)sub_1408adac0());
        v8 = as_f32((uint32_t)v12);
        v10 = as_f32((uint32_t)v11);
    }
    v13 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)this)) + 32), 4, 5, 6, 3);
    v14 = (uint128_t)as_u32(v1 * f32_fma(2.0f, v10, -1.0f));
    v15 = (uint128_t)as_u32(v3 * f32_fma(2.0f, v8, -1.0f));
    v16 = (uint128_t)as_u32(v4 * f32_fma(2.0f, v9, -1.0f));
    v17 = v_fmul32x4(v13, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v18 = (v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v19 = v_ftosi_rtz32x4(v_fadd32x4(v17, v18));
    v20 = v_sitof32x4(v19);
    v21 = v_fmuladd32x4(v20, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v13));
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
    v24 = v19 & u128(0x100000001, 0x100000001);
    v25 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = v_select32x4(v_eq32x4(v24, 0), v23, v25);
    v27 = v_select32x4(v_sub32x4(0, v24), v23, v25);
    v28 = v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
    v29 = v_select32x4(v_eq32x4(v_sub32x4(v19, v_eq32x4(v18, v18)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
    v30 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    v31 = v_shuffle32x4(v29, v28, 2, 6, 3, 7);
    v32 = v_shuffle32x4(v_shuffle32x4(v30, v29, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v33 = (uint32_t)v28;
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = (uint32_t)v29;
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = v_fmul32x4(v_shuffle32x4(v28, v29, 1, 1, 5, 4), v31);
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v32, v_fneg32x4(v_fmul32x4(v37, v36)))), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v32, v36, v_fmul32x4(v37, v34)), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v29, v30, 1, 1, 5, 4), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v31)))), *(uint128_u *)(((char *)((void *)this)) + 16));
    return a2;
}

float sub_1408ae800(struct s_1408ae800_0 *a1, void *a2, float a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v26, *v48, *v49;
    float v2, v7, v12, v13, v21, v22, v33, v35, v43, v45, v62;
    uint32_t v3, v47, v57, v60;
    uint64_t v4, v8, v15, v17, v24, v28, v34, v38, v44, v50, v55, v56, v58, v59;
    bool v5;
    int32_t v6, v14, v16, v23, v27, v36, v37, v46, v61;
    uint128_t v9, v10, v11, v18, v19, v20, v29, v30, v31, v32, v39, v40, v41, v42, v51, v52, v53, v54;
    struct s_1408ae800_33 *v25;
    uint64_t local_218;
    uint64_t local_210;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint8_t local_1b8[256];

    v1 = (void *)a5;
    local_210 = (uint64_t)a1;
    *(uint8_t *)v1 = 0;
    v2 = *(float_u *)(a1->f0x5c0_64 + 136);
    *(ptr_u *)&local_1c8[8] = local_1b8;
    *(uint64_u *)local_1c8 = 256;
    v3 = f32_to_i32_trunc((a4 - a3) * 0.05f);
    if (v3 > 256) {
        sub_142e211e0(((struct s_140003fc0_0 *)(local_1c8)), v3);
        v4 = *(uint64_u *)&local_1c8[8];
    } else {
        v4 = (uint64_t)local_1b8;
    }
    *(uint32_u *)&local_1c8[4] = v3;
    local_218 = v3;
    v5 = (int32_t)v3 < 1;
    if (!v5) {
        memset(((void *)(v4)), 0, v3);
        v4 = *(uint64_u *)&local_1c8[8];
    }
    v6 = *(uint32_u *)&g_14a4a9a5c;
    v7 = v2 * v2;
    if (v6 >= 1) {
        v8 = 0;
        do {
            local_1f8 = *(uint128_t *)(sub_144dd0bd0(*(uint32_u *)(g_14a4a9a60 + (v8 << 2))) + 112);
            sub_144dc3790(&local_1f8, &local_1d8);
            v9 = local_1d8;
            v10 = v_fsub32x4(*(uint128_t *)a2, v9);
            v11 = v_fmul32x4(v10, v10);
            if (!(v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) goto continue_b8;
            v12 = as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2)) - a3;
            if (__builtin_expect(!!(!(0.0f > v12)), 0)) {
                v13 = 0.05f * v12;
                v14 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0x3d4ccccd, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v13);
                if ((int32_t)v3 <= v14) goto continue_b8;
                v15 = (uint32_t)v14 + v4;
            } else {
                if (!(v12 > -20.0f)) goto continue_b8;
                v15 = v4;
            }
            *(uint8_t *)v15 = 1;
        continue_b8:
            v8 = v8 + 1;
        } while ((uint64_t)v6 != v8);
        v4 = *(uint64_u *)&local_1c8[8];
    }
    v16 = *(uint32_u *)&g_14a4a9284;
    if (v16 >= 1) {
        v17 = 0;
        do {
            local_208 = *(uint128_t *)(sub_144dd0bd0(*(uint32_u *)(g_14a4a9288 + (v17 << 2))) + 112);
            sub_144dc3790(&local_208, &local_1e8);
            v18 = local_1e8;
            v19 = v_fsub32x4(*(uint128_t *)a2, v18);
            v20 = v_fmul32x4(v19, v19);
            if (!(v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) goto continue_b18;
            v21 = as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2)) - a3;
            if (__builtin_expect(!!(!(0.0f > v21)), 0)) {
                v22 = 0.05f * v21;
                v23 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0x3d4ccccd, (uint32_t)-(int32_t)(v22 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v22);
                if ((int32_t)v3 <= v23) goto continue_b18;
                v24 = (uint32_t)v23 + v4;
            } else {
                if (!(v21 > -20.0f)) goto continue_b18;
                v24 = v4;
            }
            *(uint8_t *)v24 = 1;
        continue_b18:
            v17 = v17 + 1;
        } while ((uint64_t)v16 != v17);
        v4 = *(uint64_u *)&local_1c8[8];
    }
    v25 = (struct s_1408ae800_33 *)local_210;
    v26 = (void *)a5;
    v27 = v25->f0x280_32;
    if (__builtin_expect(!!(v27 > 0), 0)) {
        v28 = 0;
        do {
            v29 = *(uint128_t *)(((char *)((void *)v25)) + v28 + 32);
            v30 = v_fsub32x4(*(uint128_t *)a2, v29);
            v31 = v_fmul32x4(v30, v30);
            if (!(v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))))) goto continue_1408aec83;
            v32 = v_shuffle64x2(v29, v29, 1, 2);
            v33 = as_f32((uint32_t)v32) - a3;
            if (0.0f > v33) {
                if (!(v33 > -20.0f)) goto continue_1408aec83;
                v34 = v4;
            } else {
                v35 = v33 * 0.05f;
                v36 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v35 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v35);
                if ((int32_t)v3 <= v36) goto continue_1408aec83;
                v34 = (uint32_t)v36 + v4;
            }
            *(uint8_t *)v34 = 1;
        continue_1408aec83:
            v28 = v28 + 128;
        } while ((uint64_t)((int64_t)v27 << 7) != v28);
        v4 = *(uint64_u *)&local_1c8[8];
    }
    v37 = v25->f0x510_32;
    if (__builtin_expect(!!(v37 > 0), 0)) {
        v38 = 0;
        do {
            v39 = *(uint128_t *)(((char *)((void *)v25)) + v38 + 688);
            v40 = v_fsub32x4(*(uint128_t *)a2, v39);
            v41 = v_fmul32x4(v40, v40);
            if (!(v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))))) goto continue_1408aed59;
            v42 = v_shuffle64x2(v39, v39, 1, 2);
            v43 = as_f32((uint32_t)v42) - a3;
            if (0.0f > v43) {
                if (!(v43 > -20.0f)) goto continue_1408aed59;
                v44 = v4;
            } else {
                v45 = v43 * 0.05f;
                v46 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v45 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v45);
                if ((int32_t)v3 <= v46) goto continue_1408aed59;
                v44 = (uint32_t)v46 + v4;
            }
            *(uint8_t *)v44 = 1;
        continue_1408aed59:
            v38 = v38 + 128;
        } while ((uint64_t)((int64_t)v37 << 7) != v38);
        v4 = *(uint64_u *)&local_1c8[8];
    }
    *(uint8_t *)v26 = 1;
    if (v5) {
        v47 = 0x7f7fffff;
    } else {
        v48 = (void *)a7;
        v49 = (void *)a6;
        v50 = 0;
        while (*(uint8_t *)(v4 + v50) != 0) {
            v50 = v50 + 1;
            if (local_218 == v50) {
                v47 = 0x7f7fffff;
                goto L_b31;
            }
        }
        *(uint8_t *)v26 = 0;
        v51 = *(uint128_t *)a2;
        v52 = v_fadd32x4(v_fadd32x4(u128(0xc2480000c2480000, 0xc2480000c2480000), *(uint128_u *)v48), v51);
        v53 = v_fadd32x4(v_fadd32x4(v51, u128(0x4248000042480000, 0x4248000042480000)), *(uint128_u *)(((char *)(v48)) + 16));
        v54 = sub_1408aedb0(v52, v_shuffle32x4(v52, v52, 1, 1, 3, 3), v53, v_shuffle32x4(v53, v53, 1, 1, 3, 3));
        v55 = *(uint64_u *)&g_146df5b88;
        v56 = (uint64_t)(uint32_t)v55 * 0x5cdcfaa7 + (v55 >> 32);
        v57 = ((uint32_t)v56 & 0x7fff) % v3;
        v58 = (uint64_t)(uint32_t)v56 * 0x5cdcfaa7 + (v56 >> 32);
        *(uint64_u *)&g_146df5b88 = v58;
        v59 = 0;
        v60 = v3;
        for (;;) {
            v61 = (int32_t)(((uint8_t)v58 & 0x10) != 0 ? (uint32_t)(v59 + v57) : v57 + v3 - (uint32_t)v59) % (int32_t)v3;
            v62 = f32_fma((float)v61, 20.0f, a3);
            v47 = as_u32(v62);
            if (__builtin_expect(!!(as_f32((uint32_t)v54) > v62), 0)) {
                *(uint8_t *)v49 = 1;
                break;
            }
            if (*(uint8_t *)(v4 + (uint32_t)v61) == 0) break;
            if (__builtin_expect(!!(v60 == 1), 1)) {
                v47 = 0x7f7fffff;
                *(uint8_t *)v26 = 1;
                break;
            }
            v59 = (uint32_t)v59 + 1;
            v60 = v60 - 1;
        }
    }
L_b31:
    *(uint32_u *)&local_1c8[4] = 0;
    if (__builtin_expect(!!((uint64_t)local_1b8 != v4 && v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    return as_f32(v47);
}
