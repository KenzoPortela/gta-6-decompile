#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b42600.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1400fda80.h"
#include "unsorted/140118050.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140253860.h"
#include "unsorted/140283720.h"
#include "unsorted/1402f0510.h"
#include "unsorted/14031fd40.h"
#include "unsorted/1403534f0.h"
#include "unsorted/1407aebe0.h"
#include "unsorted/140a2a120.h"
#include "unsorted/140aff870.h"
#include "unsorted/14484cfa0.h"
#include "unsorted/144856620.h"
#include "unsorted/144856ab0.h"
#include "unsorted/144856ae0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144dad4b0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144f3cc90.h"
#include "unsorted/144f4a070.h"
#include "unsorted/144f86dc0.h"
#include "unsorted/144f86e10.h"
#include "unsorted/145109ec0.h"
#include "unsorted/14520b510.h"
#include "unsorted/1452ddce0.h"
#include "unsorted/1453d3cd0.h"

void sub_140b42600(uint8_t a1)
{
    uint64_t v1, v3, v4, v14, v16, v17, v45, v52;
    void *v2, *v25;
    uint128_t v5, v8, v13, v21, v22, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v47, v48, v50, v51, v58, v59, v63, v64, v65, v66, v67, v70, v71, v72, v73, v74, v75, v76,
        v77, v79, v80, v81, v83, v84;
    struct s_140b42600_32 *v6;
    uint16_t v7, v61;
    uint8_t v9, v11, v12, v23, v30, v49, v60, v69;
    struct s_144856860_0 *v10;
    struct s_140b42600_34 *v15;
    struct s_144dd3550_0 *v18;
    struct s_140b42600_35 *v19;
    bool v20, v57;
    uint32_t v24, v28, v53, v82, v85;
    v256_t v26, v27, v29, v62, v68;
    float v46, v78;
    struct s_144dd3550_0 *v54;
    struct s_140b42600_37 *v55;
    struct s_140b42600_38 *v56;
    uint8_t local_2e8[104];
    uint32_t local_27c;
    uint8_t local_278[96];
    uint128_t local_218;
    uint8_t local_208[96];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    sub_140004b40(&g_149e53530);
    v1 = (uint64_t)a1 * 4272;
    v2 = (void *)(v1 + 0x14ab73c40);
    v3 = *(uint64_u *)(g_14ab74ce0 + v1);
    v4 = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_140b430c0)(a1,   &v5)).reg[0]);
    *(uint64_u *)&local_2e8[96] = v3;
    if (v3 != 0) {
        v6 = *(ptr_u *)&g_149e58428;
        if (__builtin_expect(!!(*(uint64_u *)&g_14ab43f90 == 0 || *(uint8_t *)&g_14ab75f2d != a1), 1)) {
            *(uint32_u *)(g_14ab74cc0 + v1) = v5;
        } else {
            v7 = *(uint16_u *)&g_14ab43bf0;
            *(uint32_u *)(g_14ab74cc0 + v1) = v5;
            if (v7 != 2) {
                local_218 = 0;
                *(uint32_u *)&local_2e8[80] = (v4 & 0xffffffffffffff00) | 1;
                goto L_140b426ef;
            }
        }
        sub_144daf0b0(v2, &local_218);
        *(uint32_u *)&local_2e8[80] = 0;
    L_140b426ef:
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v8 = sub_1407aebe0(v6);
            v9 = v6->f0x129_8;
            *(uint128_t *)&local_278[64] = v8;
            if (v9 != 1) {
                *(uint32_u *)&local_2e8[88] = 0;
                *(uint32_u *)&local_2e8[84] = 0;
            } else {
                *(uint32_u *)&local_2e8[84] = (uint32_t)sub_144856ab0(v6, a1, &local_158);
                *(uint32_u *)&local_2e8[88] = (uint32_t)sub_144856ae0(v6, a1, &local_148);
            }
            v10 = (struct s_144856860_0 *)v6->f0x120_64;
            v11 = (uint8_t)sub_144856860(v10, a1, &local_178);
            *(uint32_u *)&local_2e8[92] = (uint32_t)sub_1448568a0(v10, a1, &local_168);
        } else {
            *(uint32_u *)&local_2e8[92] = 0;
            *(uint32_u *)&local_2e8[88] = 0;
            *(uint32_u *)&local_2e8[84] = 0;
            *(uint128_t *)&local_278[64] = 0;
            v11 = 0;
        }
        v12 = *(uint8_t *)(*(uint64_u *)&local_2e8[96] + 8);
        *(uint32_u *)(g_14ab73d90 + v1) = v12;
        *(uint64_u *)&local_278[88] = 0xbf800000bf800000;
        if (v12 != 0) {
            v13 = local_178;
            *(uint128_t *)&local_208[80] = local_158;
            *(uint128_t *)&local_208[64] = v13;
            v14 = 0;
            do {
                v15 = (struct s_140b42600_34 *)sub_144db2a60(v2, (uint8_t)v14);
                v16 = v14 << 2;
                v17 = *(uint32_u *)(*(uint64_u *)&local_2e8[96] + v16 + 12);
                v18 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(v17, local_278);
                v19 = (struct s_140b42600_35 *)sub_144dd3550(v18, *(uint32_u *)local_278, 187);
                if (v15 == NULL || v19 == NULL) goto continue_b26;
                v20 = *(uint8_t *)&g_14ab75f2d == a1;
                if ((v20 | (*(uint64_u *)&g_14ab43f90 == 0)) == 1) {
                    if (v19->f0xc_8 != 0) {
                        v21 = 0;
                    } else {
                        v22 = v19->f0x8_32;
                        v21 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                    }
                    v23 = v19->f0x4_8;
                    local_188 = v21;
                    v24 = *(uint32_u *)&g_14ab75da8;
                    v25 = (void *)v15 + 16;
                    v26 = *(v256_u *)v25;
                    *(v256_u *)&local_278[16] = *(v256_u *)((void *)v15 + 32);
                    *(v256_u *)local_278 = v26;
                    v27 = *(v256_u *)v25;
                    *(v256_u *)&local_208[32] = *(v256_u *)((void *)v15 + 48);
                    *(v256_u *)local_208 = v27;
                    if ((v24 >> 11) & 1) {
                        v28 = v24;
                    } else {
                        sub_140b43240(v23, &local_188, v20, (uint8_t)*(uint32_u *)&local_2e8[80], local_208);
                        v28 = *(uint32_u *)&g_14ab75da8;
                    }
                    if ((v28 >> 16) & 1) {
                        *(uint128_t *)&local_278[48] = *(uint128_t *)&local_208[48];
                    } else {
                        v29 = *(v256_u *)local_208;
                        *(v256_u *)&local_278[32] = *(v256_u *)&local_208[32];
                        *(v256_u *)local_278 = v29;
                    }
                    v30 = v19->f0x5_8;
                    if (v30 != 0) {
                        sub_140b43510(local_128, v30);
                        v31 = *(uint128_t *)&local_278[48];
                        v32 = v_fsub32x4(*(uint128_t *)&local_128[48], v31);
                        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                        v36 = rsqrtps(v35);
                        v37 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36);
                        v38 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v35), v_fmul32x4(v37, v32), 0x3f80000000000000);
                        if (v19->f0xc_8 != 0) {
                            v39 = (uint128_t)as_u32(f32_min_x86(100.0f, as_f32(v19->f0x8_32 & 0x7fffffff)) * 0.01f);
                            *(uint128_t *)&local_278[48] = v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v38, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v37, v35)), v31);
                        }
                    } else {
                        v38 = *(uint128_t *)&local_278[16];
                    }
                    if (v11 != 0) {
                        if (__builtin_expect(!!(*(uint8_t *)&local_2e8[84] != 0), 0)) {
                            v40 = *(uint128_t *)&local_208[80];
                        } else {
                            v40 = *(uint128_t *)&local_278[48];
                        }
                        v41 = *(uint32_u *)&local_278[64];
                        *(uint128_t *)&local_278[48] = v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)&local_208[64], v40), v40);
                    }
                    local_198 = v38;
                    sub_140b43050(v15, local_278, &local_198);
                    v42 = cosf(0.017453292f * v19->f0x14_f32);
                    v43 = cosf(0.017453292f * v19->f0x18_f32);
                    v44 = v19->f0x1c_64;
                    v45 = sub_145112880(0);
                    if (v45 != 0) {
                        v44 = v_fadd32x4(v44, (uint128_t)*(uint64_u *)v45);
                    }
                    sub_140b43140(v15, v42, v43, v44, (uint32_t)(v44 >> 32), v19->f0x28_32, v19->f0x2c_32, v19->f0x24_8, v19->f0x30_32);
                }
                v46 = *(float_u *)(local_2e8 + v16 + 200);
                v15->f0x60_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v46), insert128(0x3f800000, as_u32(1.0f / (float)(int32_t)(uint32_t)v12), 0, 32), (uint128_t)as_u32(v46));
                v15->f0x64_32 = v19->f0x10_32;
            continue_b26:
                v14 = v14 + 1;
            } while (v12 != v14);
        }
        if (*(uint8_t *)&local_2e8[80] == 0) {
            v47 = local_218;
            sub_144daf0b0(v2, &local_138);
            v48 = *(uint32_u *)&g_14abbef54;
            *(uint128_t *)(g_14ab73ed0 + v1) = v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fsub32x4(local_138, v47));
        }
        v49 = *(uint8_t *)(*(uint64_u *)&local_2e8[96] + 20);
        *(uint32_u *)(g_14ab73ec0 + v1) = v49;
        if (v49 != 0) {
            v50 = local_148;
            v51 = local_168;
            v52 = 0;
            do {
                v53 = *(uint32_u *)(*(uint64_u *)&local_2e8[96] + (v52 << 2) + 24);
                v54 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(v53, local_278);
                v55 = (struct s_140b42600_37 *)sub_144dd3550(v54, *(uint32_u *)local_278, 188);
                v56 = (struct s_140b42600_38 *)sub_144f3cfc0(v2, (uint8_t)v52);
                if (v55 == NULL || v56 == NULL) goto continue_b46;
                v57 = *(uint8_t *)&g_14ab75f2d == a1;
                if ((v57 | (*(uint64_u *)&g_14ab43f90 == 0)) == 1) {
                    if (__builtin_expect(!!(v55->f0xc_8 != 0), 0)) {
                        v58 = 0;
                    } else {
                        v59 = v55->f0x8_32;
                        v58 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
                    }
                    v60 = v55->f0x4_8;
                    *(uint128_t *)local_128 = v58;
                    v61 = *(uint32_u *)&g_14ab75da8;
                    v62 = *(v256_u *)((void *)v56 + 16);
                    *(v256_u *)&local_278[32] = *(v256_u *)((void *)v56 + 48);
                    *(v256_u *)local_278 = v62;
                    if (__builtin_expect(!!((v61 >> 8) & 1), 0)) {
                        v63 = *(uint128_t *)&g_14ab75eb0;
                        v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                        v67 = rsqrtps(v66);
                        if ((v_fcmp_une32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v66), 0) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v66) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v68 = *(v256_u *)&g_14ab75e80;
                            *(v256_u *)&local_278[32] = *(v256_u *)&g_14ab75ea0;
                            *(v256_u *)local_278 = v68;
                            goto L_b39;
                        }
                    }
                    if (!((v61 >> 11) & 1)) {
                        sub_140b43240(v60, local_128, v57, (uint8_t)*(uint32_u *)&local_2e8[80], local_278);
                    }
                L_b39:
                    v69 = v55->f0x5_8;
                    if (v69 != 0) {
                        sub_140b43510(local_208, v69);
                        v70 = *(uint128_t *)&local_278[48];
                        v71 = v_fsub32x4(*(uint128_t *)&local_208[48], v70);
                        v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                        v75 = rsqrtps(v74);
                        v76 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75);
                        v77 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v74), v_fmul32x4(v76, v71), 0x3f80000000000000);
                        if (v55->f0xc_8 != 0) {
                            v78 = v55->f0x8_f32;
                            v79 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v78 < -100.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x42c80000, as_u32(f32_min_x86(100.0f, v78) * 0.01f), 0, 32));
                            *(uint128_t *)&local_278[48] = v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmul32x4(v77, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v74) & v_fmul32x4(v76, v74)), v70);
                        }
                    } else {
                        v77 = *(uint128_t *)&local_278[16];
                    }
                    if (__builtin_expect(!!(*(uint8_t *)&local_2e8[92] != 0), 0)) {
                        if (*(uint8_t *)&local_2e8[88] != 0) {
                            v80 = v50;
                        } else {
                            v80 = *(uint128_t *)&local_278[48];
                        }
                        v81 = *(uint32_u *)&local_278[64];
                        *(uint128_t *)&local_278[48] = v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fsub32x4(v51, v80), v80);
                    }
                    local_1a8 = v77;
                    sub_140b43050(v56, local_278, &local_1a8);
                    sub_144f86dc0(local_208);
                    sub_144dd3330(v55->f0x20_32, &local_27c);
                    sub_144f86e10(local_208, local_27c);
                    if (*(uint64_u *)&local_208[32] != 0) {
                        v82 = (uint32_t)sub_144d9ff70(local_208, sub_1453d3cd0());
                    } else {
                        v82 = v55->f0x1c_32;
                    }
                    v56->f0x80_32 = v82;
                }
                v56->f0x60_f32 = 1.0f / (float)(int32_t)(uint32_t)v49;
                v56->f0x64_32 = v55->f0x10_32;
                v83 = cosf(0.017453292f * v55->f0x14_f32);
                v84 = cosf(0.017453292f * v55->f0x18_f32);
                v56->f0x6c_32 = v83;
                v56->f0x68_32 = v84;
            continue_b46:
                v52 = v52 + 1;
            } while (v49 != v52);
        }
    }
    v85 = *(uint32_u *)&g_14ab75da8;
    *(uint8_t *)(g_14ab74cc9 + v1) = (uint8_t)(v85 >> 9) & 1;
    *(uint8_t *)(g_14ab74cc8 + v1) = (uint8_t)(v85 >> 10) & 1;
    sub_144d9dab0(&g_149e53530);
    return;
}

void sub_140b43050(void *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6;

    sub_1452ddce0(a1, a2);
    v1 = a1 + 48;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)a3;
    v4 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v5 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v6 = v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v4, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    *(uint128_t *)(a1 + 16) = v6;
    *(uint128_t *)(a1 + 32) = *(uint128_t *)a3;
    *(uint128_t *)v1 = v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4(v6, v6, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), v5));
    return;
}

__regs_t sub_140b430c0(uint8_t a1)
{
    uint64_t rax;
    float v1, v3, v4;
    uint8_t v2;

    if (__builtin_expect(!!(*(uint64_u *)&g_14ab43f90 != 0), 0)) {
        v1 = *(float_u *)&g_14ab75f1c;
        v2 = *(uint8_t *)&g_14ab75f2c;
        rax = (rax & 0xffffffffffffff00) | v2;
        v3 = *(float_u *)&g_14ab75f18;
        v4 = 1.0f - v3;
        if (v1 != 0.0f) {
            if (v2 != a1) {
                v4 = v3;
            }
        } else if (v2 == a1) {
            return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3 + -1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_max_x86(0.0f, v3))));
        }
        v3 = v4;
    } else {
        v3 = 1.0f;
    }
    return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3 + -1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_max_x86(0.0f, v3))));
}

uint128_t sub_140b43140(struct s_140b43140_0 *a1, float a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3, v4;
    uint128_t v5, v6, v7, v8;

    v1 = a8;
    v2 = a6;
    v3 = a7;
    v4 = a9;
    v5 = v_shuffle32x4(a4, (uint128_t)a5, 0, 4, 2, 3);
    a1->f0x6c_32 = as_u32(a2);
    a1->f0x68_32 = as_u32(a3);
    v6 = v_fmul32x4(v5, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
    v7 = exp2f(v6);
    v8 = v_fcmp_ole32x4(0, v_fadd32x4(v5, u128(0x42c6000042c60000, 0x42c6000042c60000))) & v_shuffle32x4(v7, as_u128(exp2f(v_shuffle32x4(v6, v6, 1, 1, 3, 3))), 0, 4, 2, 3);
    a1->f0x80_64 = v8;
    a1->f0x88_32 = v2;
    a1->f0x8c_32 = v3;
    a1->f0x94_32 = v1;
    a1->f0x90_32 = v4;
    return v8;
}

int8_t sub_140b43240(uint32_t a1, void *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    struct s_140b43240_32 *v1;
    int32_t v2;
    v256_t v3, v8, v19, v20;
    uint128_t v4, v5, v9, v10, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23;
    void *v6, *v11, *v25;
    struct s_140b43240_33 *v7;
    uint8_t v24;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[64];

    v1 = (struct s_140b43240_32 *)a5;
    if (__builtin_expect(!!(a1 != 0), 0)) {
        v2 = a1 - 1;
        if (v2 <= 7) {
            switch ((uint64_t)v2) {
            case 0:
                if (a4 == 0) goto L_140b4327b;
                *(v256_u *)&v1->f0x20_64 = *(v256_u *)&g_14ab75de0;
                v3 = *(v256_u *)&g_14ab75dc0;
                v4 = trunc128_256(v3);
                v5 = extract128_256(v3, 128);
                *(v256_u *)v1 = concat256_128(v5, v4);
                goto L_140b4327b;
            case 1:
                v6 = (void *)sub_144f4a070(1);
                if (v6 == NULL) goto L_140b4327b;
                v7 = (struct s_140b43240_33 *)VCALL(v6, 4)(v6);
                if (v7 != NULL) goto L_b10;
                v7 = (struct s_140b43240_33 *)VCALL(v6, 5)(v6);
                break;
            case 2:
                v7 = *(ptr_u *)&g_14ab56e38;
                break;
            case 3:
                goto L_140b43259;
            case 4:
                goto L_140b4327b;
            case 5:
                v7 = *(ptr_u *)&g_14ab760c8;
                break;
            case 6:
                if (a4 == 0) goto L_140b4327b;
                *(v256_u *)&v1->f0x20_64 = *(v256_u *)&g_14ab75e20;
                v8 = *(v256_u *)&g_14ab75e00;
                v9 = trunc128_256(v8);
                v10 = extract128_256(v8, 128);
                *(v256_u *)v1 = concat256_128(v10, v9);
                goto L_140b4327b;
            case 7:
                v7 = *(ptr_u *)&g_14ab56e38;
                if (v7 == NULL) goto L_140b4327b;
                v11 = (void *)v1 + 48;
                v12 = *(uint128_t *)v11;
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = rsqrtps(v15);
                if ((v_fcmp_une32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15), 0) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b10;
                local_78 = *(uint128_t *)((void *)v7 + 112);
                sub_144dc3790(&local_78, &local_68);
                *(uint128_t *)v11 = local_68;
                goto L_140b4327b;
            default:
                __unreachable();
            }
            if (v7 == NULL) goto L_140b4327b;
        L_b10:
            v17 = *(uint128_t *)((void *)v7 + 112);
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v19 = *(v256_u *)((void *)v7 + 64);
            v1->f0x20_64 = v7->f0x60_64;
            v1->f0x28_64 = v7->f0x68_64;
            *(v256_u *)v1 = v19;
            *(uint128_t *)((void *)v1 + 48) = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
            goto L_140b4327b;
        }
    }
L_140b43259:
    sub_140b43440(local_58, a3);
    v20 = *(v256_u *)local_58;
    *(v256_u *)&v1->f0x20_64 = *(v256_u *)&local_58[32];
    v21 = trunc128_256(v20);
    v22 = extract128_256(v20, 128);
    *(v256_u *)v1 = concat256_128(v22, v21);
L_140b4327b:
    v23 = *(uint128_t *)((void *)v1 + 16);
    v24 = ~(uint8_t)movemask32x4(v_fcmp_olt32x4(v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    if (__builtin_expect(!!((v24 & 7) == 0), 0)) {
        v25 = (void *)v1 + 48;
        *(uint128_t *)v25 = v_fmuladd32x4(*(uint128_t *)a2, v23, *(uint128_u *)v25);
    }
    return v24;
}

void sub_140b43440(void *a1, uint8_t a2)
{
    void *v1;
    v256_t v2;

    sub_14520bd90(a1);
    if (a2 != 0 && *(uint8_t *)&g_14ab75f30 == 1) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f800000, *(uint128_u *)&g_14ab75e40)) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)&g_14ab75e50)) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)&g_14ab75e60)) & 7) != 0) {
            v1 = (void *)&g_14ab75e40;
        } else {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&g_14ab75e70)) & 7) == 0) {
                return;
            }
            v1 = (void *)&g_14ab75e40;
        }
    } else {
        if (*(uint8_t *)&g_14ab75f2f != 1) {
            return;
        }
        v1 = (void *)&g_14ab75ec0;
    }
    v2 = *(v256_u *)v1;
    *(v256_u *)(a1 + 32) = *(v256_u *)(v1 + 32);
    *(v256_u *)a1 = v2;
    return;
}

uint64_t sub_140b43510(struct s_140b43510_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    v256_t v3;
    uint128_t v4, v5;

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    a1->f0x0_32 = 0x3f800000;
    a1->f0x14_32 = 0x3f800000;
    a1->f0x28_32 = 0x3f800000;
    if (__builtin_expect(!!(a2 != 2), 0)) {
        if (a2 != 4) {
            if (a2 != 3) {
                if (a2 != 1) {
                    return 0x3f800000;
                }
                v1 = (void *)sub_144f4a070(1);
                if (v1 == NULL) {
                    return (uint64_t)v1;
                }
                v2 = (void *)VCALL(v1, 4)(v1);
                if (v2 == NULL) {
                    v2 = (void *)VCALL(v1, 5)(v1);
                    if (v2 == NULL) {
                        return (uint64_t)v2;
                    }
                }
                goto L_b3;
            }
            v2 = *(ptr_u *)&g_14ab56e38;
        } else {
            v2 = *(ptr_u *)&g_14ab760c8;
            if (v2 != NULL) goto L_b3;
            v2 = *(ptr_u *)&g_14ab56e38;
        }
    } else {
        v2 = *(ptr_u *)&g_14ab56e38;
    }
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
L_b3:
    v3 = *(v256_u *)(v2 + 64);
    *(v256_u *)((void *)a1 + 16) = *(v256_u *)(v2 + 80);
    *(v256_u *)a1 = v3;
    v4 = *(uint128_t *)(v2 + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)((void *)a1 + 48) = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    return (uint64_t)v2;
}
