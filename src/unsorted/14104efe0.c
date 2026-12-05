#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14104efe0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/140017050.h"
#include "unsorted/140049600.h"
#include "unsorted/1400580d0.h"
#include "unsorted/14005ae10.h"
#include "unsorted/14006bf90.h"
#include "unsorted/140078fe0.h"
#include "unsorted/140127220.h"
#include "unsorted/14014ca70.h"
#include "unsorted/140152eb0.h"
#include "unsorted/140203990.h"
#include "unsorted/140253860.h"
#include "unsorted/140302fd0.h"
#include "unsorted/1404a4970.h"
#include "unsorted/1404a4b10.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/140e87d20.h"
#include "unsorted/140f57fb0.h"
#include "unsorted/140f585c0.h"
#include "unsorted/14169d2d0.h"
#include "unsorted/14235f6b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144dee9d0.h"
#include "unsorted/144e52950.h"
#include "unsorted/144e52970.h"
#include "unsorted/144e63040.h"
#include "unsorted/144e77710.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/144e929d0.h"
#include "unsorted/14501ae20.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/1450de3c0.h"
#include "unsorted/1451730d0.h"
#include "unsorted/1451e3fc0.h"
#include "unsorted/145213d30.h"
#include "unsorted/145256ba0.h"
#include "unsorted/1452b3070.h"
#include "unsorted/145316360.h"
#include "unsorted/145352350.h"
#include "unsorted/1453f5f90.h"
#include "unsorted/145412a40.h"
#include "unsorted/1455db8cc.h"

void sub_14104efe0(void)
{
    uint128_t v1, v2, v4, v5, v6, v7;
    float v3;
    uint32_t v8, v9, v10, v11;
    uint8_t local_89;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144e52970(&local_89, 0);
    v1 = *(uint128_t *)&g_14a9f4920;
    v2 = v_shuffle32x4(v1, (uint128_t)as_u32(*(float_u *)&g_14a9f4928 + 5.0f), 0, 1, 4, 3);
    v3 = as_f32((uint32_t)sub_1450c39c0(10, 4));
    if (v3 != 0.0f) {
        if (*(uint8_t *)(*(uint64_u *)&g_14a9e88c0 + 0x13175c) == 1) {
            if ((uint8_t)sub_14006bf90() == 0) {
                v4 = v_fsub32x4(v2, *(uint128_u *)&g_14a9f6870);
                v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) >= 400.0f) {
                    local_48 = v2;
                    sub_141050ca0(&local_48);
                    sub_141050d30();
                }
            }
        }
    } else {
        *(uint32_u *)&g_14a9f5f1c = 0;
        *(uint32_u *)&g_14a9f6978 = 0;
    }
    local_58 = v1;
    sub_14104f1f0(&local_58);
    v7 = sub_144d9ff70(&g_14aa57750, *(uint32_u *)&g_14aa57738);
    if (v3 > 0.0f) {
        if (f32_max_x86(0.0f, as_f32((uint32_t)v7)) > 0.0f) {
            v8 = *(uint32_u *)&g_14a9f6980;
            if (__builtin_expect(!!((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v8) > *(float_u *)&g_14a9f6974 * 1000.0f), 0)) {
                if (__builtin_expect(!!(*(uint32_u *)&g_14a9f6978 != 0), 0)) {
                    local_68 = v2;
                    if (__builtin_expect(!!((uint8_t)sub_141050e00(&local_68) != 0), 0)) {
                        v9 = *(uint32_u *)&g_14abbef40;
                        goto L_b11;
                    }
                    v10 = *(uint32_u *)&g_14a9f6980;
                } else {
                    v10 = v8;
                }
                v9 = v10 + 500;
            L_b11:
                *(uint32_u *)&g_14a9f6980 = v9;
            }
        }
    }
    local_78 = v1;
    local_88 = v2;
    sub_1410500d0(&local_88, &local_78);
    v11 = *(uint32_u *)&g_14abbef40;
    sub_1450de3c0(&g_14a9f6838, sub_144d9ff70(&g_14a9f6758, insert128(__clobbered_xmm2, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a9f697c), 0, 32)), v11);
    sub_145213d30(0x6c7b7f2b, *(uint32_u *)&g_14a9f6970, 0);
    sub_144e52950(local_89);
    return;
}

void sub_14104f1f0(uint64_t a1)
{
    uint32_t v1, v7, v12, v16, v20, v37, v41, v62;
    uint128_t v2, v3, v4, v5, v6, v19, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v63;
    void *v8, *v18, *v43;
    uint64_t v9, v11, v13, v38, v60, v61;
    float v10, v21, v56;
    struct s_14104f1f0_32 *v14;
    uint16_t v15, v40;
    uint8_t v17, v42;
    struct s_14104f1f0_33 *v39;
    uint64_t local_1d0;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[64];
    uint8_t local_158[100];

    *(uint64_u *)&g_14a9f4a00 = 0;
    local_1d0 = a1;
    *(v256_u *)g_14a9f49e0 = v256(0, 0, 0, 0);
    v1 = *(uint32_u *)&g_14a9f5f1c;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        v8 = *(ptr_u *)&g_14a9e88c0;
        local_1c8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        v9 = 0;
        v10 = 0.0f;
        do {
            v11 = v9 + (uint64_t)g_14a9f5f20;
            v12 = *(uint32_u *)v11;
            v13 = (uint64_t)v12 & 0xffff;
            if (v13 == 0xffff) goto continue_b18;
            if ((uint32_t)v13 > 4799) goto continue_b18;
            v14 = *(ptr_u *)(v8 + (v13 << 3) + 3120);
            if (v14 == NULL) goto continue_b18;
            v15 = v14->f0x8_16;
            v16 = v12 >> 16;
            v17 = v14->f0x48_16 != 0;
            if (v16 >= v15) goto continue_b18;
            if (((v15 != 0) | v17) == 0) goto continue_b18;
            v18 = (void *)v14->f0x0_64;
            if (v18 == NULL) goto continue_b18;
            v19 = *(uint128_u *)(v18 + (uint64_t)v16 * 52);
            sub_14104f830(local_158);
            v8 = *(ptr_u *)&g_14a9e88c0;
            v20 = *(uint32_u *)v11;
            v21 = as_f32((uint32_t)sub_14104f8d0(v8, v20, 0.0f, 0.0f, 0));
            v22 = (uint128_t)as_u32(v21 * 0.63661975f);
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = v_ftosi_rtz32x4(v_fadd32x4(v23, (v23 & u128(0x8000000080000000, 0x8000000080000000)) | local_1c8));
            v25 = v_sitof32x4(v24);
            v26 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v25, v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0)));
            v27 = v_fmul32x4(v26, v26);
            v28 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v29 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
            v30 = v24 & u128(0x100000001, 0x100000001);
            v31 = v_select32x4(v_eq32x4(v30, 0), v29, v28);
            v32 = v_select32x4(v_sub32x4(0, v30), v29, v28);
            *(uint32_u *)local_158 = v20;
            v33 = v_select32x4(v_eq32x4(v_sub32x4(v24, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
            v34 = v_fmul32x4(v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
            v35 = v_fmul32x4(v_shuffle32x4(v33, v33, 1, 0, 7, 7), 0x3f800000);
            v36 = v_fadd32x4(v34, v35);
            *(uint128_t *)&local_158[16] = v_shuffle32x4(v_shuffle32x4(v36, v36, 0, 0, 6, 5), v_fsub32x4(v35, v34), 5, 1, -1, 3);
            *(uint16_u *)&local_158[56] = 1;
            *(uint8_t *)&local_158[65] = *(uint8_t *)&local_158[65] | 2;
            sub_14104fc30(v8, local_158);
            if (*(uint16_u *)&local_158[96] == 0xffff) goto continue_b18;
            v37 = *(uint32_u *)&local_158[96];
            v38 = (uint64_t)v37 & 0xffff;
            if (v38 == 0xffff || (uint32_t)v38 > 4799) goto continue_b18;
            v39 = *(ptr_u *)(v8 + (v38 << 3) + 3120);
            if (v39 == NULL) goto continue_b18;
            v40 = v39->f0x8_16;
            v41 = v37 >> 16;
            v42 = v39->f0x48_16 != 0;
            if (v41 >= v40 || ((v40 != 0) | v42) == 0) goto continue_b18;
            v43 = (void *)v39->f0x0_64;
            if (v43 == NULL) goto continue_b18;
            v44 = *(uint128_t *)local_1d0;
            v45 = v_fsub32x4(*(uint128_u *)(v43 + (uint64_t)v41 * 52), v19);
            v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v44, v19), v45), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v51 = rcpps(v50);
            v52 = v_fmuladd32x4(v45, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v50) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))), v51, v51), v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19);
            v53 = v_fsub32x4(v52, v44);
            v54 = v_fmul32x4(v53, v53);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = as_f32(rsqrtss((uint32_t)v55));
            v57 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v55)), 0, 32) & insert128(v55, as_u32(f32_fma(f32_fma(v56 * v56 * as_f32((uint32_t)v55), -0.5f, 0.5f), v56, v56) * as_f32((uint32_t)v55)), 0, 32);
            v58 = sub_144d9ff70(&g_14a9f67c8, v57);
            v59 = sub_144d9ff70(&g_14a9f6800, v_shuffle64x2(v53, v53, 1, 2));
            if (!(as_f32((uint32_t)v57) > 25.0f)) {
                v60 = 4;
            } else {
                local_1b8 = v52;
                local_1a8 = v44;
                v60 = sub_144e7ade0(&local_1a8, &local_1b8);
            }
            v61 = ((uint64_t)(uint32_t)v60 << 2) + (uint64_t)g_14a9f49e0;
            *(float_u *)v61 = as_f32((uint32_t)v59) * as_f32((uint32_t)v58) + *(float_u *)v61;
            v62 = *(uint32_u *)&g_14a9f6950;
            *(v256_u *)local_198 = v256(0, 0, 0, 0);
            *(v256_u *)&local_198[16] = v256(0, 0, 0, 0);
            *(uint32_u *)local_198 = 0x3f800000;
            *(uint32_u *)&local_198[20] = 0x3f800000;
            *(uint32_u *)&local_198[40] = 0x3f800000;
            *(uint128_t *)&local_198[48] = v52;
            ((__regs_t (*)(FD_ANYARGS))sub_1453f5f90)(&g_14a9f68f0, local_198, v62,   &v63);
            v10 = f32_max_x86(v10, as_f32(-(int32_t)(0.0f <= as_f32((uint32_t)v63) + 99.0f) & (uint32_t)as_u128(exp2f(as_f32((uint32_t)v63) * 0.1660964f))));
            v8 = *(ptr_u *)&g_14a9e88c0;
        continue_b18:
            v9 = v9 + 4;
        } while ((uint64_t)v1 << 2 != v9);
        v2 = *(uint32_u *)g_14a9f49e0;
        v3 = *(uint32_u *)&g_14a9f49e4;
        v4 = *(uint32_u *)&g_14a9f49e8;
        v5 = *(uint32_u *)&g_14a9f49ec;
        v6 = *(uint32_u *)&g_14a9f49f0;
        v7 = as_u32(v10);
    }
    *(uint32_u *)&g_14a9f49f4 = (uint32_t)sub_144d9ff70(&g_14a9f6790, v2);
    *(uint32_u *)&g_14a9f49f8 = (uint32_t)sub_144d9ff70(&g_14a9f6790, v3);
    *(uint32_u *)&g_14a9f49fc = (uint32_t)sub_144d9ff70(&g_14a9f6790, v4);
    *(uint32_u *)&g_14a9f4a00 = (uint32_t)sub_144d9ff70(&g_14a9f6790, v5);
    *(uint32_u *)&g_14a9f4a04 = (uint32_t)sub_144d9ff70(&g_14a9f6790, v6);
    *(uint32_u *)&g_14a9f6970 = v7;
    return;
}

struct s_14104f830_0 *sub_14104f830(struct s_14104f830_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    *(uint128_t *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 40) = 0x7f7fffff7f7fffff;
    a1->f0x30_64 = 0xffffffff;
    a1->f0x38_16 = 1;
    a1->f0x3a_8 = 0;
    *(v256_u *)((void *)a1 + 60) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x5c_32 = *(uint32_u *)&g_14a15e2c0;
    a1->f0x60_32 = 0xffffffff;
    a1->f0x64_64 = 0xbf80000000000000;
    return a1;
}

uint128_t sub_14104f8d0(void *a1, uint32_t a2, float a3, float a4, uint64_t a5)
{
    void *v1, *v7, *v8, *v16, *v22, *v30;
    uint32_t v2, v5, v10, v21, v24, v28;
    struct s_14104f8d0_32 *v3;
    uint16_t v4, v27;
    uint8_t v6, v9, v17, v23, v29;
    uint128_t v11, v12, v14, v18, v20, v31, v32, v33, v34, v35, v36, v37, v38, v40;
    uint64_t v13, v15, v19, v25;
    struct s_14104f8d0_34 *v26;
    float v39;
    uint32_t local_ec;

    v1 = (void *)a5;
    v2 = a2 & 0xffff;
    if (v2 == 0xffff) {
        return 0;
    }
    if (v2 > 4799) {
        return 0;
    }
    v3 = *(ptr_u *)(a1 + ((uint64_t)v2 << 3) + 3120);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return 0;
    }
    v4 = v3->f0x8_16;
    v5 = a2 >> 16;
    v6 = v3->f0x48_16 != 0;
    if (v5 >= v4) {
        return 0;
    }
    if (((v4 != 0) | v6) == 0) {
        return 0;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7 + (uint64_t)v5 * 52;
    v9 = *(uint8_t *)(v8 + 44);
    if (v9 == 0) {
        v10 = 1;
        v11 = 0xc7c34f80;
        v12 = 0;
    } else {
        v13 = *(uint16_u *)(v8 + 20);
        v14 = *(uint128_u *)v8;
        v15 = *(int16_u *)(v8 + 38);
        local_ec = 1;
        v16 = *(ptr_u *)(*(uint64_u *)(a1 + (v13 << 3) + 3120) + 16);
        v11 = 0xc7c34f80;
        v17 = 0;
        v12 = 0;
        v18 = 0xc7c34f80;
        v19 = v9;
        v20 = 0;
        v10 = 1;
        v21 = 1;
        do {
            v22 = v16 + ((uint64_t)(uint32_t)v15 << 5);
            v23 = *(uint8_t *)(v22 + 27);
            if (v23 == 0) goto continue_b18;
            v24 = *(uint32_u *)(v22 + 4);
            v25 = (uint64_t)v24 & 0xffff;
            if (__builtin_expect(!!(v25 == 0xffff || (uint32_t)v25 > 4799), 1)) {
                return 0;
            }
            v26 = *(ptr_u *)(a1 + (v25 << 3) + 3120);
            if (v26 == NULL) {
                return 0;
            }
            v27 = v26->f0x8_16;
            v28 = v24 >> 16;
            v29 = v26->f0x48_16 != 0;
            if (v28 >= v27 || ((v27 != 0) | v29) == 0) {
                return 0;
            }
            v30 = (void *)v26->f0x0_64;
            if (v30 == NULL) {
                return 0;
            }
            v31 = v_fsub32x4(*(uint128_u *)(v30 + (uint64_t)v28 * 52), v14);
            v32 = v_shuffle32x4(v31, 0, 0, 1, 6, 3);
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = v_fcmp_olt32x4(0, v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v31);
            v38 = v_shuffle32x4(v37, v37, 1, 1, 7, 7);
            v39 = f32_fma(a3, as_f32((uint32_t)v37), as_f32((uint32_t)v38) * a4);
            v40 = insert128(v38, as_u32(v39), 0, 32);
            if ((*(uint8_t *)(v22 + 20) & 4) != 0) {
                if ((v17 & 1) == 0 && v39 > as_f32((uint32_t)v18)) {
                    v20 = atan2f(v37 ^ u128(0x8000000080000000, 0x8000000080000000), v38);
                    v21 = *(uint8_t *)(v22 + 26) + (uint32_t)v23;
                    local_ec = v21;
                    v18 = v40;
                }
            } else if (v39 > as_f32((uint32_t)v11)) {
                v12 = atan2f(v37 ^ u128(0x8000000080000000, 0x8000000080000000), v38);
                v11 = v40;
                v17 = 1;
                v10 = *(uint8_t *)(v22 + 26) + (uint32_t)v23;
            }
        continue_b18:
            v15 = v15 + 1;
            v19 = v19 - 1;
        } while (v19 != 0);
        if ((v17 & 1) == 0) {
            v10 = v21;
            v11 = v18;
            v12 = v20;
        }
    }
    if (v1 != NULL) {
        *(uint32_u *)v1 = v10;
    }
    return ~insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < -9999.0f), 0, 32) & v12;
}

int8_t sub_14104fc30(void *a1, struct s_14104fc30_1 *a2)
{
    uint32_t v1, v5, v11, v12, v18, v19, v20, v21, v22, v24, v28, v36, v40;
    uint64_t v2, v25, v30, v34, v37, v54, v55;
    struct s_14104fc30_32 *v3;
    int16_t v4, v10, v39;
    bool v6;
    void *v7, *v8, *v42, *v43;
    uint8_t v9, v16, v17, v23, v26, v27, v35, v41, v57;
    uint128_t v13, v14, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    float v15, v29, v31, v32, v53, v56;
    struct s_14104fc30_33 *v33;
    struct s_14104fc30_34 *v38;

    v1 = a2->f0x0_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff) {
        return 0;
    }
    if (__builtin_expect(!!((uint32_t)v2 > 4799), 0)) {
        return 0;
    }
    v3 = *(ptr_u *)(a1 + (v2 << 3) + 3120);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x8_16;
    v5 = v1 >> 16;
    v6 = v3->f0x48_16 != 0;
    if (v5 >= v4) {
        return 0;
    }
    if (((v4 != 0) | v6) == 0) {
        return 0;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7 + (uint64_t)v5 * 52;
    v9 = *(uint8_t *)(v8 + 44);
    if (v9 == 0) {
        return 0;
    }
    v10 = a2->f0x30_16;
    v11 = a2->f0x3c_32;
    v12 = a2->f0x40_32;
    v13 = *(uint128_t *)((void *)a2 + 32);
    v14 = *(uint128_t *)((void *)a2 + 16);
    v15 = a2->f0x34_f32;
    v16 = a2->f0x38_8;
    v17 = a2->f0x39_8;
    v18 = a2->f0x44_32;
    v19 = a2->f0x48_32;
    v20 = a2->f0x30_32;
    v21 = a2->f0x54_32;
    v22 = a2->f0x58_32;
    v23 = a2->f0x3a_8;
    v24 = a2->f0x50_32;
    v25 = *(int16_u *)(v8 + 38);
    v26 = v16;
    v27 = v17;
    v28 = 0xffffffff;
    v29 = -1.0f;
    v30 = v9;
    v31 = 0.0f;
    v32 = -1.0f;
    do {
        v33 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)(v8 + 20) << 3) + 3120);
        v34 = ((uint64_t)(uint32_t)v25 << 5) + v33->f0x10_64;
        if (__builtin_expect(!!(v26 == 0), 0)) {
            if (v27 == 0) {
                v26 = v16;
                v27 = v17;
                goto continue_b29;
            }
            v33 = NULL;
            v27 = v17;
            v26 = v16;
        } else {
            v35 = *(uint8_t *)(v34 + 27);
            v33 = (struct s_14104fc30_33 *)(((uint64_t)v33 & 0xffffffffffffff00) | (uint8_t)(v35 != 0));
            if (__builtin_expect(!!(v27 == 0), 1)) {
                if (v35 == 0) goto continue_b29;
                goto L_b11;
            }
        }
        if ((((*(uint8_t *)(v34 + 26) != 0) | (uint8_t)(uint64_t)v33) & 1) == 0) goto continue_b29;
    L_b11:
        v36 = *(uint32_u *)(v34 + 4);
        v37 = (uint64_t)v36 & 0xffff;
        if (__builtin_expect(!!(v37 == 0xffff || (uint32_t)v37 > 4799), 0)) {
            v33 = (struct s_14104fc30_33 *)(uint64_t)v36;
            goto continue_b29;
        }
        v38 = *(ptr_u *)(a1 + (v37 << 3) + 3120);
        if (__builtin_expect(!!(v38 == NULL), 0)) {
            v33 = (struct s_14104fc30_33 *)(uint64_t)v36;
            goto continue_b29;
        }
        v39 = v38->f0x8_16;
        v40 = v36 >> 16;
        v41 = v38->f0x48_16 != 0;
        if (v40 >= v39 || ((v39 != 0) | v41) == 0) {
            v33 = (struct s_14104fc30_33 *)(uint64_t)v40;
            goto continue_b29;
        }
        v42 = (void *)v38->f0x0_64;
        if (v42 == NULL) {
            v33 = (struct s_14104fc30_33 *)(uint64_t)v40;
            goto continue_b29;
        }
        v43 = v42 + (uint64_t)v40 * 52;
        if (v10 != 0xffff) {
            if (v20 == *(uint32_u *)(v43 + 20)) {
                v33 = (struct s_14104fc30_33 *)(uint64_t)v20;
                v26 = v16;
                v27 = v17;
                goto continue_b29;
            }
        }
        v33 = (struct s_14104fc30_33 *)sub_14501b560(v43, v11, v12, v18, v19, v21, v22, (void *)a2 + 92);
        if ((uint8_t)(uint64_t)v33 == 0) {
            v26 = v16;
            v27 = v17;
        } else {
            v33 = (struct s_14104fc30_33 *)sub_144def740(*(uint32_u *)(v34 + 20), v24);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v33 != 0), 0)) {
                v26 = v16;
                v27 = v17;
            } else if ((v23 & 1) != 0 || *(uint8_t *)(v43 + 46) == 0) {
                v26 = v16;
                v27 = v17;
                if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) != 7) {
                    v44 = v13;
                } else {
                    v44 = *(uint128_u *)v8;
                }
                v45 = v_fsub32x4(*(uint128_u *)v43, v44);
                v46 = v_fmul32x4(v45, v45);
                if (1e-12f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)))) goto continue_b29;
                v47 = v_shuffle32x4(v46, 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = rsqrtps(v49);
                v51 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v45), v14), 0, 0, 1, 2, 7);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
                if (__builtin_expect(!!(v15 > 0.0f), 0)) {
                    v54 = *(uint64_u *)&g_146df5b88;
                    v33 = (struct s_14104fc30_33 *)(v54 >> 32);
                    v55 = (uint64_t)(uint32_t)v54 * 0x5cdcfaa7 + (uint64_t)v33;
                    *(uint64_u *)&g_146df5b88 = v55;
                    v56 = f32_fma(v15 * 6.103702e-5f, (float)(int32_t)((uint32_t)v55 & 0x7fff), v53 - v15);
                } else {
                    v56 = v53;
                }
                if ((uint16_t)v28 == 0xffff || !(v29 >= v56)) {
                    v57 = *(uint8_t *)(v34 + 28);
                    v28 = *(uint32_u *)(v43 + 20);
                    v29 = v56;
                    v33 = (struct s_14104fc30_33 *)(uint64_t)v57;
                    v31 = (float)(int32_t)(uint32_t)v57;
                    v32 = v53;
                }
            } else {
                v26 = v16;
                v27 = v17;
            }
        }
    continue_b29:
        v25 = v25 + 1;
        v30 = v30 - 1;
    } while (v30 != 0);
    if (__builtin_expect(!!((uint16_t)v28 != 0xffff), 1)) {
        a2->f0x60_32 = v28;
        a2->f0x64_f32 = v31;
        a2->f0x68_f32 = v32;
        return 1;
    }
    return 0;
}

void sub_1410500d0(struct s_1410500d0_0 *a1, void *a2)
{
    uint64_t v1, v20, v27, v113, v115, v118, v120, v124, v125;
    void *v2, *v3, *v5, *v6, *v8, *v15, *v17, *v18, *v25, *v32, *v44, *v50, *v51, *v53, *v54, *v107, *v108,
        *v109, *v111;
    uint128_t v4, v7, v9, v10, v11, v12, v13, v14, v16, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43,
        v45, v46, v47, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v75, v76, v83, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101, v102, v103;
    uint32_t v19, v23, v26, v30, v74, v116;
    struct s_1410500d0_36 *v21;
    uint16_t v22, v29;
    uint8_t v24, v112;
    struct s_1410500d0_37 *v28;
    bool v31;
    float v39, v48, v58, v77, v78, v79, v80, v81, v82, v85, v86, v87, v89, v90, v100, v104, v105, v106,
        v110, v114, v117, v119, v121;
    struct s_1410500d0_32 *v49;
    struct s_1410500d0_33 *v52;
    struct s_1410500d0_34 *v84;
    struct s_1410500d0_35 *v88;
    struct s_1410500d0_38 *v122;
    struct s_1410500d0_39 *v123;
    uint64_t local_500;
    uint64_t local_4f8;
    uint8_t local_4ec[7];
    uint32_t local_4e4;
    uint8_t local_4e0[7];
    uint8_t local_4d8[64];
    uint128_t local_498;
    uint128_t local_488;
    uint8_t local_478[756];
    uint8_t local_fe[38];

    v1 = 0;
    do {
        v2 = (void *)&g_14a9f4a68 + v1;
        if (sub_144da31b0(v2) == 0) {
            if (sub_144da31b0((void *)&g_14a9f4a70 + v1) == 0) goto continue_b3;
        }
        v3 = (void *)g_14a9f4a10 + v1;
        v4 = *(uint128_t *)v3;
        v5 = (void *)g_14a9f4aa9 + v1;
        if (*(uint8_t *)v5 == 1) {
            v6 = (void *)g_14a9f4a30 + v1;
            v7 = *(uint128_t *)v6;
            v8 = (void *)g_14a9f4a40 + v1;
            v9 = v_fsub32x4(v4, v7);
            v10 = v_fsub32x4(*(uint128_t *)v8, v7);
            v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))), 0)) {
                sub_14104f830(local_478);
                v15 = (void *)g_14a9f4a20 + v1;
                v16 = *(uint128_t *)v15;
                v17 = (void *)g_14a9f4a54 + v1;
                v18 = *(ptr_u *)&g_14a9e88c0;
                *(uint32_u *)local_478 = *(uint32_u *)v17;
                *(uint128_t *)&local_478[16] = v16;
                *(uint8_t *)&local_478[65] = *(uint8_t *)&local_478[65] | 2;
                *(uint16_u *)&local_478[56] = 1;
                sub_14104fc30(v18, local_478);
                if (*(uint16_u *)&local_478[96] == 0xffff) {
                    *(uint8_t *)v5 = 0;
                    v4 = *(uint128_t *)v3;
                } else {
                    *(uint128_t *)v6 = *(uint128_t *)v8;
                    v19 = *(uint32_u *)v17;
                    *(uint32_u *)(g_14a9f4a50 + v1) = v19;
                    v20 = (uint64_t)v19 & 0xffff;
                    if (v20 != 0xffff) {
                        if ((uint32_t)v20 > 4799) {
                            *(uint8_t *)(g_14a9f4aa8 + v1) = 0;
                        } else {
                            v21 = *(ptr_u *)(v18 + (v20 << 3) + 3120);
                            if (v21 == NULL) {
                                *(uint8_t *)(g_14a9f4aa8 + v1) = 0;
                            } else {
                                v22 = v21->f0x8_16;
                                v23 = v19 >> 16;
                                v24 = v21->f0x48_16 != 0;
                                if (v23 >= v22) {
                                    *(uint8_t *)(g_14a9f4aa8 + v1) = 0;
                                } else if (((v22 != 0) | v24) == 0) {
                                    *(uint8_t *)(g_14a9f4aa8 + v1) = 0;
                                } else {
                                    v25 = (void *)v21->f0x0_64;
                                    if (v25 == NULL) {
                                        *(uint8_t *)(g_14a9f4aa8 + v1) = 0;
                                    } else {
                                        *(uint8_t *)(g_14a9f4aa8 + v1) = (uint8_t)(*(uint32_u *)(v25 + (uint64_t)v23 * 52 + 12) >> 17) & 1;
                                    }
                                }
                            }
                        }
                    } else {
                        *(uint8_t *)(g_14a9f4aa8 + v1) = 0;
                    }
                    v26 = *(uint32_u *)&local_478[96];
                    *(uint32_u *)v17 = v26;
                    v27 = (uint64_t)v26 & 0xffff;
                    if (v27 != 0xffff) {
                        if ((uint32_t)v27 > 4799) {
                            *(uint8_t *)v5 = 0;
                            v4 = *(uint128_t *)v3;
                        } else {
                            v28 = *(ptr_u *)(v18 + (v27 << 3) + 3120);
                            if (v28 == NULL) {
                                *(uint8_t *)v5 = 0;
                                v4 = *(uint128_t *)v3;
                            } else {
                                v29 = v28->f0x8_16;
                                v30 = v26 >> 16;
                                v31 = v28->f0x48_16 != 0;
                                if (v30 >= v29) {
                                    *(uint8_t *)v5 = 0;
                                    v4 = *(uint128_t *)v3;
                                } else if (((v29 != 0) | v31) == 0) {
                                    *(uint8_t *)v5 = 0;
                                    v4 = *(uint128_t *)v3;
                                } else {
                                    v32 = (void *)v28->f0x0_64;
                                    if (v32 == NULL) {
                                        *(uint8_t *)v5 = 0;
                                        v4 = *(uint128_t *)v3;
                                    } else {
                                        v33 = *(uint128_u *)(v32 + (uint64_t)v30 * 52);
                                        *(uint128_t *)v8 = v33;
                                        v34 = v_fsub32x4(v33, *(uint128_u *)v3);
                                        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                                        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                                        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                                        v38 = rsqrtps(v37);
                                        *(uint128_t *)v15 = v_fcmp_olt32x4(0, v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34);
                                        v4 = *(uint128_t *)v3;
                                    }
                                }
                            }
                        }
                    } else {
                        *(uint8_t *)v5 = 0;
                        v4 = *(uint128_t *)v3;
                    }
                }
            }
        }
        v39 = *(float_u *)&g_14abbef4c * 10.0f;
        local_4e4 = 0;
        v40 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0), *(uint128_u *)(g_14a9f4a20 + v1));
        v41 = v_fadd32x4(v4, v40);
        v42 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        *(uint128_t *)v3 = v41;
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = (void *)g_14a9f4a94 + v1;
        v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v46 = rsqrtps(v45);
        v47 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v45);
        *(uint64_u *)v44 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), (uint128_t)*(uint64_u *)v44);
        sub_1450c5b80(0, &local_4e4);
        v48 = 1.0f - as_f32(local_4e4);
        v49 = (struct s_1410500d0_32 *)sub_144da31b0(v2);
        if (v49 != NULL) {
            v50 = (void *)(v49->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v49->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_488 = v41;
            sub_145020110(v50, &local_488, 1);
        }
        v51 = (void *)&g_14a9f4a70 + v1;
        v52 = (struct s_1410500d0_33 *)sub_144da31b0(v51);
        if (v52 != NULL) {
            v53 = (void *)(v52->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v52->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_498 = *(uint128_t *)v3;
            sub_145020110(v53, &local_498, 1);
        }
        v54 = (void *)g_14a9f4a9c + v1;
        *(float_u *)v54 = *(float_u *)v54 + *(float_u *)&g_14abbef4c;
        *(v256_u *)local_4d8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_4d8[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_4d8 = 0x3f800000;
        *(uint32_u *)&local_4d8[20] = 0x3f800000;
        *(uint32_u *)&local_4d8[40] = 0x3f800000;
        v55 = *(uint128_t *)(g_14a9f4a30 + v1);
        v56 = *(uint128_t *)(g_14a9f4a40 + v1);
        v57 = *(uint128_t *)a2;
        if (*(uint8_t *)(g_14a9f4aa8 + v1) != 0) {
            v58 = 2.0f;
        } else {
            v58 = 4.0f;
        }
        v59 = v_fmul32x4(v_fsub32x4(v56, v55), u128(0x447a0000447a0000, 0x447a0000447a0000));
        v60 = v_fsub32x4(v55, v59);
        v61 = v_fsub32x4(v_fadd32x4(v59, v55), v60);
        v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
        v63 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v57, v60), v61), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v67 = rcpps(v66);
        v68 = v_fmuladd32x4(v61, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v66) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67), v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v60);
        v69 = v_shuffle32x4(v_fsub32x4(v57, v68), 0, 0, 1, 6, 3);
        v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = rsqrtps(v72);
        v74 = *(uint32_u *)&g_14a9f68e0;
        v75 = (uint128_t)as_u32(f32_min_x86(v58, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v72)) & as_u32(f32_fma(f32_fma(as_f32((uint32_t)v73) * as_f32((uint32_t)v73) * as_f32((uint32_t)v72), -0.5f, 0.5f), as_f32((uint32_t)v73), as_f32((uint32_t)v73)) * as_f32((uint32_t)v72)))));
        *(uint128_t *)&local_4d8[48] = v_fmuladd32x4(v_fcmp_olt32x4(0, v72) & v_fmul32x4(v73, v69), v_shuffle32x4(v75, v75, 0, 0, 0, 0), v68);
        ((__regs_t (*)(FD_ANYARGS))sub_1453f5f90)(&g_14a9f6880, local_4d8, v74,   &v76);
        v77 = *(float_u *)(g_14a9f4a18 + v1) - a1->f0x8_f32;
        if (!(5.0f > v77)) {
            v78 = 1.0f;
        } else {
            v79 = v77 * 0.2f;
            v78 = as_f32((uint32_t)~(int32_t)-(int32_t)(v79 < 0.0f) & as_u32(f32_min_x86(1.0f, v79)));
        }
        v80 = 1.0f + as_f32((uint32_t)v76);
        v81 = v80 * 1.5707964f;
        v82 = v78 * as_f32((uint32_t)as_u128(sinf(1.0f - v81)));
        v83 = sinf(v81);
        v84 = (struct s_1410500d0_34 *)sub_144da31b0(v2);
        if (v84 != NULL) {
            v85 = v82 * v48 * *(float_u *)&g_14a9f683c;
            v86 = as_f32((as_u32(v85) & 0x7fffff) | 0x3f800000);
            sub_144e63040(v84->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v84->f0x7e_8 * 0x8ad0 + 0x8ac0), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v85 + -1e-5f), insert128(v4, as_u32(f32_fma(v86, f32_fma(v86, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v85) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
        }
        v87 = v78 * as_f32((uint32_t)v83);
        v88 = (struct s_1410500d0_35 *)sub_144da31b0(v51);
        if (v88 != NULL) {
            v89 = v48 * v87 * *(float_u *)&g_14a9f683c;
            v90 = as_f32((as_u32(v89) & 0x7fffff) | 0x3f800000);
            sub_144e63040(v88->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v88->f0x7e_8 * 0x8ad0 + 0x8ac0), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v89 + -1e-5f), insert128(v4, as_u32(f32_fma(v90, f32_fma(v90, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v89) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
        }
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)((void *)&g_14a9f4a58 + v1, insert128(0x3f800000, as_u32(v80), 0, 32),   &v91);
        *(uint32_u *)(g_14a9f4aa0 + v1) = v91;
        v92 = *(uint128_t *)a2;
        v93 = *(uint128_t *)v3;
        v94 = v_fsub32x4(v4, v92);
        v95 = v_fsub32x4(v93, v92);
        v96 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
        v97 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
        v98 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        v99 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v100 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)));
        if (__builtin_expect(!!(!(v100 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)))) || !(v100 > 3600.0f)), 0)) {
            if (__builtin_expect(!!(!(a1->f0x8_f32 > as_f32((uint32_t)v_shuffle64x2(v93, v93, 1, 2)))), 0)) {
                v101 = v_fsub32x4(v93, v68);
                v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
                v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                *(uint32_u *)(g_14a9f4aa4 + v1) = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                if (*(uint8_t *)(g_14a9f4aaa + v1) != 1) goto continue_b3;
                v104 = *(float_u *)(g_14a9f4a90 + v1);
                v105 = *(float_u *)v44;
                if (!(v105 > v104)) {
                    v106 = *(float_u *)(g_14a9f4a98 + v1);
                    if (!(v106 > v104)) goto continue_b3;
                    v107 = *(ptr_u *)(g_14a9f4a88 + v1);
                    *(float_u *)(g_14a9f4a98 + v1) = v106 - v104;
                    v108 = v107 + 44;
                    v109 = v107 + 60;
                } else {
                    *(float_u *)v44 = v105 - v104;
                    v110 = *(float_u *)(g_14a9f4a98 + v1);
                    v111 = *(ptr_u *)(g_14a9f4a88 + v1);
                    if (v110 > v104) {
                        *(float_u *)(g_14a9f4a98 + v1) = v110 - v104;
                        v108 = v111 + 44;
                        v109 = v111 + 60;
                    } else {
                        v108 = v111 + 36;
                        v109 = v111 + 52;
                    }
                }
                local_500 = *(uint64_u *)v108;
                local_4f8 = *(uint64_u *)v109;
                *(uint32_u *)local_4e0 = 0;
                *(uint16_u *)&local_4e0[4] = *(uint16_u *)&local_4e0[4] | 0x7ff;
                *(uint32_u *)local_4ec = 0;
                *(uint16_u *)&local_4ec[4] = *(uint16_u *)&local_4ec[4] | 0x7ff;
                v112 = (*(uint8_t *)&local_4ec[6] & 0xe0) | 0xf;
                *(uint8_t *)&local_4e0[6] = (*(uint8_t *)&local_4e0[6] & 0xe0) | 0xf;
                *(uint8_t *)&local_4ec[6] = v112;
                sub_1452b3070(local_478);
                v113 = *(uint64_u *)&g_14ab7ef38;
                *(uint128_t *)local_478 = *(uint128_t *)v3;
                v114 = v48 * v87 * *(float_u *)&g_14a9f683c;
                v115 = (uint64_t)(uint32_t)v113 * 0x5cdcfaa7 + (v113 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v115;
                v116 = (uint32_t)v115 & 0x7fffffff;
                *(uint32_u *)&local_478[752] = v116 - (uint32_t)(((uint64_t)v116 * 0x288df0cb) >> 36) * 101;
                v117 = as_f32((as_u32(v114) & 0x7fffff) | 0x3f800000);
                v118 = local_500;
                *(uint32_u *)&local_478[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v114), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v117, f32_fma(v117, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v114) >> 23) - 127))), 0, 32), 0xc2c80000);
                sub_140203990(&g_14a9ecd60, v118, local_4ec, local_478);
                v119 = v82 * v48 * *(float_u *)&g_14a9f683c;
                v120 = local_4f8;
                v121 = as_f32((as_u32(v119) & 0x7fffff) | 0x3f800000);
                *(uint32_u *)&local_478[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v119), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v121, f32_fma(v121, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v119) >> 23) - 127))), 0, 32), 0xc2c80000);
                sub_140203990(&g_14a9ecd60, v120, local_4e0, local_478);
                v122 = (struct s_1410500d0_38 *)sub_144da31b0(local_4e0);
                if (v122 != NULL) {
                    sub_1451730d0(v122->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v122->f0x7e_8 * 0x8ad0 + 0x8ac0), 1.0f);
                }
                v123 = (struct s_1410500d0_39 *)sub_144da31b0(local_4ec);
                if (v123 != NULL) {
                    sub_1451730d0(v123->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v123->f0x7e_8 * 0x8ad0 + 0x8ac0), 1.0f);
                }
                sub_144de1380(local_fe);
                goto continue_b3;
            }
        }
        v124 = sub_144da31b0(v2);
        v125 = sub_144da31b0(v51);
        *(uint64_u *)local_478 = 0x20000000c;
        *(uint64_u *)&local_478[8] = v124;
        *(uint64_u *)&local_478[16] = v125;
        sub_14169d6d0(local_478, 0x7585d45d);
    continue_b3:
        v1 = v1 + 160;
    } while (v1 != 1280);
    return;
}

void sub_141050ca0(void *a1)
{
    uint8_t local_98[17];
    uint8_t local_78[96];

    *(uint128_t *)local_98 = *(uint128_t *)a1;
    *(uint8_t *)&local_98[16] = 1;
    sub_140f58140(local_78);
    *(uint128_t *)local_78 = *(uint128_t *)a1;
    *(uint64_u *)&local_78[16] = 0x20042c80000;
    *(ptr_u *)&local_78[80] = (void *)&g_14a9f4f10;
    *(ptr_u *)&local_78[32] = local_98;
    *(ptr_u *)&local_78[24] = (void *)sub_140f585c0;
    *(uint8_t *)&local_78[45] = *(uint8_t *)&local_78[45] | 2;
    sub_140f580d0(local_78);
    *(uint64_u *)&g_14a9f6978 = *(uint64_u *)&local_78[88];
    *(uint128_t *)&g_14a9f6870 = *(uint128_t *)a1;
    return;
}

void sub_141050d30(void)
{
    uint32_t v1, v3, v4, v5, v7, v11, v14, v15;
    void *v2, *v13;
    uint64_t v6, v8;
    struct s_141050d30_32 *v9;
    uint16_t v10;
    uint8_t v12;

    *(uint32_u *)&g_14a9f5f1c = 0;
    v1 = *(uint32_u *)&g_14a9f6978;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = ((int64_t)(int32_t)v3 << 2) + (uint64_t)g_14a9f4f10;
        v7 = *(uint32_u *)v6;
        v8 = (uint64_t)v7 & 0xffff;
        if (v8 == 0xffff || (uint32_t)v8 > 4799) goto continue_b10;
        v9 = *(ptr_u *)(v2 + (v8 << 3) + 3120);
        if (v9 == NULL) goto continue_b10;
        v10 = v9->f0x8_16;
        v11 = v7 >> 16;
        v12 = v9->f0x48_16 != 0;
        if (v11 >= v10) goto continue_b10;
        if (((v10 != 0) | v12) == 0) goto continue_b10;
        v13 = (void *)v9->f0x0_64;
        if (v13 != NULL && (*(uint8_t *)(v13 + (uint64_t)v11 * 52 + 17) & 2) != 0) {
            v14 = v4 + 1;
            *(uint32_u *)&g_14a9f5f1c = v14;
            *(uint32_u *)(g_14a9f5f20 + ((uint64_t)v4 << 2)) = *(uint32_u *)v6;
            v5 = *(uint32_u *)&g_14a9f6978;
            v4 = v14;
        }
    continue_b10:
        v15 = v3 + 1;
        v3 = v15;
    } while (v3 < v5);
    return;
}

int32_t sub_141050e00(void *a1)
{
    uint32_t v1, v57;
    uint64_t v2, v3, v4, v8, v33, v47, v52, v53, v55, v58, v59, v63, v110, v111, v112;
    int64_t v5, v6;
    uint32_t v7, v12, v32, v36, v50, v67, v70, v99, v104;
    void *v9, *v14, *v38, *v39, *v40, *v48, *v49, *v60, *v66, *v71, *v72, *v100, *v105;
    struct s_141050e00_32 *v10;
    uint16_t v11, v35;
    bool v13, v37;
    float v15, v108;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v41, v42,
        v43, v44, v45, v46, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v109;
    struct s_141050e00_33 *v34;
    uint8_t v51;
    struct s_141050e00_36 *v54;
    struct s_1451e3ff0_1 *v56;
    struct s_144dd33e0_1 *v61;
    struct s_141050e00_37 *v62, *v65, *v98;
    struct s_141050e00_38 *v64;
    struct s_141050e00_39 *v68;
    struct s_141050e00_40 *v69;
    struct s_141050e00_41 *v97;
    struct s_141050e00_42 *v101;
    struct s_141050e00_43 *v102;
    struct s_141050e00_44 *v103;
    struct s_141050e00_45 *v106;
    struct s_141050e00_46 *v107;
    uint8_t local_b2c[28];
    uint32_t local_b0c;
    uint8_t local_b08[24];
    uint8_t local_af0[20];
    uint128_t local_ad8;
    uint8_t local_ac8[100];
    uint8_t local_a58[16];
    uint8_t local_a48[2400];

    local_ad8 = *(uint128_t *)a1;
    sub_141051b00(&local_ad8);
    v1 = *(uint32_u *)&g_14a9f5714;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = *(uint64_u *)&g_14ab7ef38;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v4;
    v5 = (uint32_t)v4 & 0x7fffffff;
    v6 = v5 / v1;
    if ((int32_t)v6 != v6) __trap("de");
    v7 = *(uint32_u *)(g_14a9f5718 + ((uint64_t)(uint32_t)(v5 % v1) << 2));
    v8 = (uint64_t)v7 & 0xffff;
    if (v8 == 0xffff) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    sub_14104f830(local_ac8);
    if ((uint32_t)v8 > 4799) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v9 = *(ptr_u *)&g_14a9e88c0;
    v10 = *(ptr_u *)(v9 + (v8 << 3) + 3120);
    if (v10 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v11 = v10->f0x8_16;
    v12 = v7 >> 16;
    v13 = v10->f0x48_16 != 0;
    if (v12 >= v11) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (((v11 != 0) | v13) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v14 = (void *)v10->f0x0_64;
    if (v14 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v15 = as_f32((uint32_t)sub_14104f8d0(v9, v7, 0.0f, 0.0f, 0));
    *(uint32_u *)local_ac8 = v7;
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
    v28 = v_select32x4(v_eq32x4(v_sub32x4(v19, v_eq32x4(v18, v18)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
    v29 = v_fmul32x4(v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v30 = v_fmul32x4(v_shuffle32x4(v28, v28, 1, 0, 7, 7), 0x3f800000);
    v31 = v_fadd32x4(v29, v30);
    *(uint128_t *)&local_ac8[16] = v_shuffle32x4(v_shuffle32x4(v31, v31, 0, 0, 6, 5), v_fsub32x4(v30, v29), 5, 1, -1, 3);
    *(uint16_u *)&local_ac8[56] = 1;
    *(uint8_t *)&local_ac8[65] = *(uint8_t *)&local_ac8[65] | 2;
    sub_14104fc30(v9, local_ac8);
    if (*(uint16_u *)&local_ac8[96] == 0xffff) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v32 = *(uint32_u *)&local_ac8[96];
    v33 = (uint64_t)v32 & 0xffff;
    if (v33 == 0xffff || (uint32_t)v33 > 4799) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v34 = *(ptr_u *)(v9 + (v33 << 3) + 3120);
    if (v34 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v35 = v34->f0x8_16;
    v36 = v32 >> 16;
    v37 = v34->f0x48_16 != 0;
    if (v36 >= v35 || ((v35 != 0) | v37) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v38 = (void *)v34->f0x0_64;
    if (v38 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v39 = v14 + (uint64_t)v12 * 52;
    v40 = v38 + (uint64_t)v36 * 52;
    if (v39 == v40) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v41 = *(uint128_u *)v39;
    v42 = *(uint128_u *)v40;
    v43 = v_fsub32x4(v42, v41);
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = 0;
    v2 = 0;
    do {
        v48 = (void *)&g_14a9f4a68 + v47;
        if (sub_144da31b0(v48) != 0) goto continue_b19;
        v49 = (void *)&g_14a9f4a70 + v47;
        *(ptr_u *)&local_b2c[4] = v49;
        if (sub_144da31b0(v49) != 0) goto continue_b19;
        sub_140004b40(&g_149f13f48);
        *(ptr_u *)&local_a58[8] = local_a48;
        *(uint64_u *)local_a58 = 300;
        sub_1452578f0(local_a58, &g_149f13f68);
        sub_144d9dab0(&g_149f13f48);
        sub_1404a4b10(local_a58, 0x1000000);
        sub_14235f6b0(*(uint32_u *)&local_a58[4], *(uint64_u *)&local_a58[8], &local_b0c);
        v50 = local_b0c;
        v51 = 1;
        if (__builtin_expect(!!((~v50 & 0x3fffff) != 0), 0)) {
            v52 = sub_144e929d0(v50);
            *(uint64_u *)&local_b2c[20] = v52;
            if (v52 != 0 && *(uint32_u *)(*(uint64_u *)&local_b2c[20] + 476) <= 6) {
                v53 = *(uint64_u *)(*(uint64_u *)&local_b2c[20] + 96);
                if (v53 != 0) {
                    v54 = (struct s_141050e00_36 *)sub_140258b20(sub_144ddb100(0), v53, 2);
                    if (__builtin_expect(!!(v54 != NULL), 0)) {
                        *(uint64_u *)local_af0 = 0;
                        *(uint64_u *)&local_af0[8] = 0xffffffff00000000;
                        *(uint32_u *)&local_af0[16] = 0;
                        if ((uint8_t)sub_145412a40(local_af0, (uint64_t)v54->f0xc_32 | 0xffffffff00000000) != 0) {
                            *(uint128_t *)local_b08 = 0;
                            v55 = sub_144ddb100(0);
                            v56 = *(ptr_u *)local_af0;
                            *(uint64_u *)&local_b2c[12] = v55;
                            v57 = (uint32_t)sub_145352f00(v56, 0xf0b1445d);
                            if (v57 < 0) {
                                *(uint32_u *)local_b2c = 0xffffffff;
                                v58 = 0xffffffff;
                            } else {
                                sub_1451e3fc0(local_b2c, v56, (uint32_t)v57);
                                v58 = *(uint32_u *)local_b2c;
                            }
                            v59 = sub_144dd3360(*(uint64_u *)&local_b2c[12], v58, local_b08);
                            v51 = 1;
                            if ((uint8_t)v59 != 0) {
                                v60 = *(ptr_u *)local_b08;
                                v61 = *(ptr_u *)&local_b08[8];
                                *(ptr_u *)&local_b2c[12] = v60;
                                *(ptr_u *)&local_b08[16] = v61;
                                if ((uint8_t)sub_144dd33e0(v60, v61, 0xfffffffd, 0) != 0) {
                                    v62 = *(ptr_u *)&local_b2c[12];
                                    v63 = sub_144dd33e0(v62, *(uint64_u *)&local_b08[16], 123, 0);
                                    v64 = *(ptr_u *)&local_b2c[20];
                                    v65 = (uint8_t)v63 == 0 ? NULL : v62;
                                    *(ptr_u *)(g_14a9f4a78 + v47) = v64;
                                    *(ptr_u *)(g_14a9f4a80 + v47) = v54;
                                    *(ptr_u *)(g_14a9f4a88 + v47) = v65;
                                    *(float_u *)(g_14a9f4a94 + v47) = (v64->f0x44_f32 - v64->f0x34_f32) * 0.66f;
                                    *(uint64_u *)(g_14a9f4a98 + v47) = 0;
                                    v66 = v39 + 32;
                                    v67 = *(uint32_u *)v66;
                                    if (v67 == *(uint32_u *)&g_14a9f6984) {
                                        v68 = *(ptr_u *)&g_14a9f6968;
                                        if (v68 != NULL) {
                                            *(uint32_u *)(g_14a9f4a90 + v47) = v68->f0x8_32;
                                            goto L_b45;
                                        }
                                    }
                                    if (__builtin_expect(!!(v67 == 0), 0)) {
                                        v69 = NULL;
                                    } else {
                                        v69 = (struct s_141050e00_40 *)sub_144e7e0f0(sub_144ddb100(0), v67, 85);
                                    }
                                    if (v69 == NULL) {
                                        v69 = *(ptr_u *)&g_14a9f6960;
                                    }
                                    if (v69 == NULL) {
                                        *(uint32_u *)(g_14a9f4a90 + v47) = 0x41400000;
                                    } else {
                                        *(uint32_u *)(g_14a9f4a90 + v47) = v69->f0x8_32;
                                        *(uint32_u *)&g_14a9f6984 = *(uint32_u *)v66;
                                        *(ptr_u *)&g_14a9f6968 = v69;
                                    }
                                L_b45:
                                    v70 = *(uint32_u *)&local_ac8[96];
                                    *(uint128_t *)(g_14a9f4a20 + v47) = v_fcmp_olt32x4(0, v46) & v_fmul32x4(rsqrtps(v46), v43);
                                    *(uint128_t *)(g_14a9f4a10 + v47) = v41;
                                    *(uint32_u *)(g_14a9f4a50 + v47) = v7;
                                    *(uint128_t *)(g_14a9f4a30 + v47) = v41;
                                    *(uint32_u *)(g_14a9f4a54 + v47) = v70;
                                    *(uint128_t *)(g_14a9f4a40 + v47) = v42;
                                    *(uint8_t *)(g_14a9f4aa9 + v47) = 1;
                                    *(uint8_t *)(g_14a9f4aa8 + v47) = (uint8_t)(*(uint32_u *)(v39 + 12) >> 17) & 1;
                                    v71 = (void *)g_14a9f4a64 + v47;
                                    *(uint8_t *)v71 = *(uint8_t *)v71 | 2;
                                    v72 = (void *)g_14a9f4aaa + v47;
                                    *(uint8_t *)v72 = 1;
                                    if (__builtin_expect(!!(v47 != 0), 0)) {
                                        if (*(uint8_t *)g_14a9f4aaa == 1) {
                                            if (sub_144da31b0(&g_14a9f4a68) != 0) {
                                                v73 = v_fsub32x4(*(uint128_t *)g_14a9f4a10, v41);
                                                v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                                                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                                                if (3600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)))) {
                                                    *(uint8_t *)v72 = 0;
                                                    goto L_b54;
                                                }
                                            }
                                        }
                                        if (v47 == 160) goto L_b73;
                                    }
                                    if (__builtin_expect(!!(*(uint8_t *)&g_14a9f4b4a == 1), 0)) {
                                        if (sub_144da31b0(&g_14a9f4b08) != 0) {
                                            v76 = v_fsub32x4(*(uint128_t *)&g_14a9f4ab0, v41);
                                            v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                                            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                                            if (3600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)))) {
                                                *(uint8_t *)v72 = 0;
                                                goto L_b54;
                                            }
                                        }
                                    }
                                    if (__builtin_expect(!!(v47 != 320), 0)) {
                                    L_b73:
                                        if (*(uint8_t *)&g_14a9f4bea == 1) {
                                            if (sub_144da31b0(&g_14a9f4ba8) != 0) {
                                                v79 = v_fsub32x4(*(uint128_t *)&g_14a9f4b50, v41);
                                                v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                                                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                                                if (3600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)))) {
                                                    *(uint8_t *)v72 = 0;
                                                    goto L_b54;
                                                }
                                            }
                                        }
                                        if (v47 == 480) goto L_b77;
                                    }
                                    if (__builtin_expect(!!(*(uint8_t *)&g_14a9f4c8a == 1), 0)) {
                                        if (sub_144da31b0(&g_14a9f4c48) != 0) {
                                            v82 = v_fsub32x4(*(uint128_t *)&g_14a9f4bf0, v41);
                                            v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                                            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                                            if (3600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)))) {
                                                *(uint8_t *)v72 = 0;
                                                goto L_b54;
                                            }
                                        }
                                    }
                                    if (__builtin_expect(!!(v47 != 640), 0)) {
                                    L_b77:
                                        if (*(uint8_t *)&g_14a9f4d2a == 1) {
                                            if (sub_144da31b0(&g_14a9f4ce8) != 0) {
                                                v85 = v_fsub32x4(*(uint128_t *)&g_14a9f4c90, v41);
                                                v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
                                                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                                                if (3600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)))) {
                                                    *(uint8_t *)v72 = 0;
                                                    goto L_b54;
                                                }
                                            }
                                        }
                                        if (v47 == 800) goto L_b81;
                                    }
                                    if (__builtin_expect(!!(*(uint8_t *)&g_14a9f4dca == 1), 0)) {
                                        if (sub_144da31b0(&g_14a9f4d88) != 0) {
                                            v88 = v_fsub32x4(*(uint128_t *)&g_14a9f4d30, v41);
                                            v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                                            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                                            if (3600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)))) {
                                                *(uint8_t *)v72 = 0;
                                                goto L_b54;
                                            }
                                        }
                                    }
                                    if (v47 != 960) {
                                    L_b81:
                                        if (*(uint8_t *)&g_14a9f4e6a == 1) {
                                            if (sub_144da31b0(&g_14a9f4e28) != 0) {
                                                v91 = v_fsub32x4(*(uint128_t *)&g_14a9f4dd0, v41);
                                                v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                                                v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                                                if (3600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)))) {
                                                    *(uint8_t *)v72 = 0;
                                                    goto L_b54;
                                                }
                                            }
                                        }
                                        if (v47 == 1120) goto L_b54;
                                    }
                                    if (*(uint8_t *)&g_14a9f4f0a == 1) {
                                        if (sub_144da31b0(&g_14a9f4ec8) != 0) {
                                            v94 = v_fsub32x4(*(uint128_t *)&g_14a9f4e70, v41);
                                            v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                                            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                                            if (3600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)))) {
                                                *(uint8_t *)v72 = 0;
                                            }
                                        }
                                    }
                                L_b54:
                                    sub_140203990(&g_14a9ecd60, v65->f0x54_64, v48, 0);
                                    sub_140203990(&g_14a9ecd60, v65->f0x4c_64, *(uint64_u *)&local_b2c[4], 0);
                                    v97 = (struct s_141050e00_41 *)sub_144da31b0(v48);
                                    if (v97 == NULL) {
                                        v98 = v65;
                                    } else {
                                        v99 = *(uint32_u *)&g_14ab73a8c;
                                        v100 = *(ptr_u *)&g_14ab73aa0;
                                        sub_1451730d0(v97->f0xd4_16 * v99 + *(uint64_u *)(v100 + (uint64_t)v97->f0x7e_8 * 0x8ad0 + 0x8ac0), 1.0f);
                                        v101 = (struct s_141050e00_42 *)sub_144da31b0(v48);
                                        sub_145316360(v101->f0xd4_16 * v99 + *(uint64_u *)(v100 + (uint64_t)v101->f0x7e_8 * 0x8ad0 + 0x8ac0), 0);
                                        v102 = (struct s_141050e00_43 *)sub_144da31b0(v48);
                                        sub_140e8a420(v102->f0xd4_16 * v99 + *(uint64_u *)(v100 + (uint64_t)v102->f0x7e_8 * 0x8ad0 + 0x8ac0), 1.0f);
                                        v98 = (struct s_141050e00_37 *)(uint64_t)v99;
                                    }
                                    v103 = (struct s_141050e00_44 *)sub_144da31b0(*(uint64_u *)&local_b2c[4]);
                                    if (v103 != NULL) {
                                        v104 = *(uint32_u *)&g_14ab73a8c;
                                        v105 = *(ptr_u *)&g_14ab73aa0;
                                        sub_1451730d0(v103->f0xd4_16 * v104 + *(uint64_u *)(v105 + (uint64_t)v103->f0x7e_8 * 0x8ad0 + 0x8ac0), 1.0f);
                                        v65 = *(ptr_u *)&local_b2c[4];
                                        v106 = (struct s_141050e00_45 *)sub_144da31b0(v65);
                                        sub_145316360(v106->f0xd4_16 * v104 + *(uint64_u *)(v105 + (uint64_t)v106->f0x7e_8 * 0x8ad0 + 0x8ac0), 0);
                                        v107 = (struct s_141050e00_46 *)sub_144da31b0(v65);
                                        sub_140e8a420(v107->f0xd4_16 * v104 + *(uint64_u *)(v105 + (uint64_t)v107->f0x7e_8 * 0x8ad0 + 0x8ac0), 1.0f);
                                        v98 = (struct s_141050e00_37 *)(uint64_t)v104;
                                    }
                                    if (__builtin_expect(!!(sub_144da31b0(v48) == 0), 0)) {
                                        if (sub_144da31b0(*(uint64_u *)&local_b2c[4]) == 0) {
                                            v51 = 1;
                                            v2 = ((uint64_t)v98 & 0xffffffffffffff00) | 1;
                                            goto L_b23;
                                        }
                                    }
                                    v108 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a9f6978 * 0.05f;
                                    v109 = sub_144d9ff70(&g_14a9f6720, insert128(__clobbered_xmm2, as_u32(f32_fma((float)*(int32_u *)&g_14ab5cdd4, 0.016666668f, (float)*(int32_u *)&g_14ab5cdd0)), 0, 32));
                                    v110 = *(uint64_u *)&g_14ab7ef38;
                                    v111 = (uint64_t)(uint32_t)v110 * 0x5cdcfaa7 + (v110 >> 32);
                                    *(uint64_u *)&g_14ab7ef38 = v111;
                                    *(float_u *)&g_14a9f6974 = f32_fma(2.9802322e-7f, (float)(int32_t)((uint32_t)v111 & 0x7fffff), 0.5f) * as_f32((uint32_t)v109) / as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm2, (uint32_t)-(int32_t)(v108 < 0.25f), 0, 32), u128(0x3e8000003e800000, 0x3e8000003e800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v108)), 0, 32)));
                                    v51 = 0;
                                    v2 = ((uint64_t)v98 & 0xffffffffffffff00) | 1;
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b23:
        *(uint32_u *)&local_a58[4] = 0;
        v112 = *(uint64_u *)&local_a58[8];
        if (__builtin_expect(!!((uint64_t)local_a48 != v112 && v112 != 0), 0)) {
            sub_144d9c130(v112);
        }
        if (v51 == 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    continue_b19:
        v47 = v47 + 160;
    } while (v47 != 1280);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_141051b00(void *a1)
{
    uint32_t v1, v3, v5, v7, v11, v45, v46;
    void *v2, *v13, *v14;
    uint64_t v4, v6, v8;
    struct s_141051b00_32 *v9;
    uint16_t v10;
    uint8_t v12;
    uint128_t v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    float v18;

    *(uint32_u *)&g_14a9f5714 = 0;
    v1 = *(uint32_u *)&g_14a9f6978;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = ((int64_t)(int32_t)v3 << 2) + (uint64_t)g_14a9f4f10;
        v7 = *(uint32_u *)v6;
        v8 = (uint64_t)v7 & 0xffff;
        if (v8 == 0xffff || (uint32_t)v8 > 4799) goto continue_b10;
        v9 = *(ptr_u *)(v2 + (v8 << 3) + 3120);
        if (v9 == NULL) goto continue_b10;
        v10 = v9->f0x8_16;
        v11 = v7 >> 16;
        v12 = v9->f0x48_16 != 0;
        if (v11 >= v10) goto continue_b10;
        if (((v10 != 0) | v12) == 0) goto continue_b10;
        v13 = (void *)v9->f0x0_64;
        if (v13 == NULL) goto continue_b10;
        v14 = v13 + (uint64_t)v11 * 52;
        if (*(uint8_t *)(v14 + 43) != 0) goto continue_b10;
        v15 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)v14);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) >= 625.0f) goto continue_b10;
        v18 = as_f32((uint32_t)sub_14104f8d0(v2, *(uint32_u *)(v14 + 20), 0.0f, 0.0f, 0));
        v19 = (uint128_t)as_u32(v18 * 0.63661975f);
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v22 = v_ftosi_rtz32x4(v_fadd32x4(v20, v21));
        v23 = v_sitof32x4(v22);
        v24 = v22 & u128(0x100000001, 0x100000001);
        v25 = v_fmuladd32x4(v23, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0)));
        v26 = v_fmul32x4(v25, v25);
        v27 = v_fmuladd32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v25);
        v28 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v29 = v_select32x4(v_eq32x4(v24, 0), v27, v28);
        v30 = v_select32x4(v_sub32x4(0, v24), v27, v28);
        v31 = v_select32x4(v_eq32x4(v_sub32x4(v22, v_eq32x4(v21, v21)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
        v32 = v_fmul32x4(v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v33 = v_fmul32x4(v_shuffle32x4(v31, v31, 1, 0, 7, 7), 0x3f800000);
        v34 = v_fadd32x4(v32, v33);
        v35 = v_shuffle32x4(v15, 0, 0, 1, 6, 3);
        v36 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v33, v32), v34, 1, 0, 4, 4), v34, 0, 2, 6, 5), 0, 0, 1, 6, 3);
        v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v42) & v_fmul32x4(v36, rsqrtps(v42)), v_fcmp_olt32x4(0, v39) & v_fmul32x4(rsqrtps(v39), v35)), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))))) {
            v45 = v4 + 1;
            *(uint32_u *)&g_14a9f5714 = v45;
            *(uint32_u *)(g_14a9f5718 + ((uint64_t)(uint32_t)v4 << 2)) = *(uint32_u *)v6;
            v5 = *(uint32_u *)&g_14a9f6978;
            v4 = v45;
        }
    continue_b10:
        v46 = v3 + 1;
        v3 = v46;
    } while (v3 < v5);
    return;
}
