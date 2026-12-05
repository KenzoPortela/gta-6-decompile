#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140779280.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140058310.h"
#include "unsorted/140060170.h"
#include "unsorted/14006bd80.h"
#include "unsorted/140070be0.h"
#include "unsorted/1400720b0.h"
#include "unsorted/140073760.h"
#include "unsorted/140075fa0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/140168500.h"
#include "unsorted/140225b60.h"
#include "unsorted/1402969b0.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/140437110.h"
#include "unsorted/140606b60.h"
#include "unsorted/140638690.h"
#include "unsorted/1408be9b0.h"
#include "unsorted/140979bc0.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/140d50010.h"
#include "unsorted/14108ad20.h"
#include "unsorted/1413a15b0.h"
#include "unsorted/1416e7ca0.h"
#include "unsorted/141c716b0.h"
#include "unsorted/141c716f0.h"
#include "unsorted/14210f750.h"
#include "unsorted/142213c90.h"
#include "unsorted/142e7bef0.h"
#include "unsorted/14339c6c0.h"
#include "unsorted/14339c830.h"
#include "unsorted/144768280.h"
#include "unsorted/144769740.h"
#include "unsorted/14476cc30.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e523e0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f680e0.h"
#include "unsorted/144f80f00.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fd2940.h"
#include "unsorted/145030dd0.h"
#include "unsorted/14507cd50.h"
#include "unsorted/14509f620.h"
#include "unsorted/14509fb10.h"
#include "unsorted/145162130.h"
#include "unsorted/145171220.h"
#include "unsorted/14517eba0.h"
#include "unsorted/1451d95b0.h"
#include "unsorted/1451f9a80.h"
#include "unsorted/145230160.h"
#include "unsorted/14534fd20.h"
#include "unsorted/1453c0060.h"
#include "unsorted/145647140.h"
#include "unsorted/145ef7db0.h"

void sub_140779280(uint64_t a1, struct s_140779280_1 *a2)
{
    struct s_140779280_33 *v1;

    v1 = *(ptr_u *)(a2->f0xb0_64 + 72);
    if ((uint8_t)sub_1451d95b0(v1) != 0) {
        return;
    }
    sub_1407792d0(v1->f0x9c_32);
    sub_140779600(a2); return;
}

void sub_1407792d0(uint32_t a1)
{
    if ((uint8_t)sub_144f680e0(a1) == 0) {
        return;
    }
    sub_140779da0(sub_1453c0100(a1)); return;
}

void sub_140779300(struct s_140779300_0 *a1, void *a2, uint128_t a3)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v18, v19;
    float v13;
    uint8_t v14;
    uint64_t v16, v17, v22, v23;
    uint32_t v20, v21, v24, v25;
    uint8_t local_c8[12];
    uint8_t local_b8[12];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_38 = xmm8;
    local_48 = xmm7;
    local_58 = xmm6;
    VCALL(a1, 2)(a1, a3);
    if ((a1->f0x1bc_8 & 0x10) != 0) {
        v1 = (uint32_t)a3;
        local_a8 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
        local_98 = *(uint128_t *)a2;
        sub_14476cc30(a1, &local_98, &local_a8);
        sub_141c716f0(a1);
        v2 = *(uint128_t *)((void *)a1 + 240);
        v3 = *(uint128_t *)((void *)a1 + 256);
        v4 = *(uint128_t *)&g_149e44ed0;
        if ((uint32_t)VCALL(a1, 14)(a1)   != 2) {
            v5 = v_fadd32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v6 = v_fadd32x4(v2, u128(0xbf000000bf000000, 0xbf000000bf000000));
            v7 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v5, v6), v4);
            v8 = v_fmul32x4(v_fsub32x4(v5, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            v14 = (a1->f0x1b8_8 == 0) & a1->f0x1bc_8;
            if ((!(v13 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) | v14) == 0) {
                if (!(9.0f > v13)) {
                    a1->f0x184_32 = 0;
                    v15 = *(uint128_t *)a2;
                    v16 = (uint64_t)local_68;
                    v17 = 0;
                    goto L_b14;
                }
            } else if (v14 == 0) {
                a1->f0x184_32 = 0;
                v15 = *(uint128_t *)a2;
                v16 = (uint64_t)local_68;
                v17 = 0;
                goto L_b14;
            }
        } else {
            if ((a1->f0x1bc_8 & 1) == 0) {
                a1->f0x184_32 = 0;
                v15 = *(uint128_t *)a2;
                v16 = (uint64_t)local_68;
                v17 = 0;
                goto L_b14;
            }
            if (a1->f0x1b8_8 != 0) {
                a1->f0x184_32 = 0;
                v15 = *(uint128_t *)a2;
                v16 = (uint64_t)local_68;
                v17 = 0;
                goto L_b14;
            }
        }
        if (*(uint64_u *)(a1->f0xb0_64 + 256) == 0) {
            a1->f0x184_32 = 0;
            v15 = *(uint128_t *)a2;
            v16 = (uint64_t)local_68;
            v17 = 0;
        } else {
            sub_14517fa40(a1);
            v18 = *(uint128_t *)((void *)a1 + 272);
            v19 = v_fadd32x4(v18, v18);
            if (50.0f >= f32_max_x86(f32_max_x86(as_f32((uint32_t)v19), as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v19, v19, 2, 2, 6, 6))) - a1->f0xa0_f32) {
                sub_144769740(a1);
                v20 = a1->f0x34_32;
                v21 = v20 & 0xff;
                if (v21 == 0) {
                    v22 = (uint64_t)local_c8;
                    v23 = 0;
                } else {
                    __chkstk();
                    v22 = (uint64_t)local_c8 - ((uint32_t)(uint8_t)v20 << 4);
                    v23 = v22;
                }
                v24 = a1->f0x14_32;
                v25 = v24 & 0xff;
                if (v25 != 0) {
                    __chkstk();
                    v22 = v22 - ((uint32_t)(((uint64_t)(uint8_t)v24 << 3) + 15) & 0xfffffff0);
                }
                __chkstk();
                v17 = v22 - 48;
                *(uint64_u *)local_c8 = __clobbered_r10;
                *(uint32_u *)&local_c8[8] = v25;
                *(uint64_u *)local_b8 = v23;
                *(uint32_u *)&local_b8[8] = v21;
                sub_145030dd0(v17, a1, local_b8, local_c8);
                v15 = *(uint128_t *)a2;
                v16 = (uint64_t)local_78;
            } else {
                sub_141c716b0(a1);
                a1->f0x184_32 = 0;
                v15 = *(uint128_t *)a2;
                v16 = (uint64_t)local_68;
                v17 = 0;
            }
        }
    L_b14:
        *(uint128_t *)v16 = v15;
        sub_14507cd50(a1, v16, v17);
        a1->f0x1bd_8 = a1->f0x1bd_8 & 0xfd;
    } else {
        sub_141c716f0(a1);
        sub_14210f750(a1);
    }
    local_88 = *(uint128_t *)a2;
    VCALL(a1, 3)(a1, &local_88);
    sub_144768280(a1);
    VCALL(a1, 11)(a1);
    return;
}

void sub_140779600(struct s_140779600_0 *a1)
{
    uint64_t r15;
    uint64_t r14;
    float v1, v31, v32, v54, v55;
    uint64_t v2, v3, v7, v8, v9;
    uint8_t v4, v5, v10, v11;
    void *v6, *v12, *v13, *v15, *v34, *v35, *v37;
    uint128_t v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v33, v36,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v56, v57;
    uint128_t local_108;
    uint8_t local_f0[8];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    sub_140779a10(sub_1453c0100(*(uint32_u *)(*(uint64_u *)(a1->f0xb0_64 + 72) + 156)));
    v1 = a1->f0xd0_f32;
    if (v1 == 0.0f) {
        return;
    }
    v2 = (r15 & 0xffffffffffffff00) | 255;
    v3 = (r14 & 0xffffffffffffff00) | 255;
    v4 = a1->f0x14_32;
    v5 = v4 - 1;
    if (v4 != 0) {
        v6 = (void *)(a1->f0x18_64 + 72);
        v7 = 0;
        do {
            if ((uint8_t)v2 == 255) {
                if (!(*(float_u *)v6 > 0.0f)) {
                    v2 = (v2 & 0xffffffffffffff00) | 255;
                } else {
                    v2 = (uint32_t)v7;
                }
            }
            if ((uint8_t)v3 != 255) goto continue_b13;
            if (!(*(float_u *)(v6 - 4) > 0.0f)) {
                v3 = (v3 & 0xffffffffffffff00) | 255;
            } else {
                v3 = (uint32_t)v7;
            }
        continue_b13:
            v7 = v7 + 1;
            v6 = v6 + 80;
        } while (v4 != v7);
        if (v5 <= 1) goto L_b6;
    }
    v8 = 80;
    v9 = (uint64_t)v5 - 1;
    do {
        local_108 = *(uint128_t *)(a1->f0x18_64 + v8);
        sub_14534fd20(&local_108, local_f0);
        v8 = v8 + 80;
        v9 = v9 - 1;
    } while (v9 != 0);
L_b6:
    v10 = v2 - 1;
    if (v10 > 253) {
        v11 = v3 - 1;
        if (v11 <= 253) {
            v12 = (void *)a1->f0x18_64;
            v13 = v12 + ((uint32_t)((uint64_t)v11 * 5) << 4);
            v14 = *(uint128_t *)v13;
            v15 = v12 + ((uint32_t)((uint64_t)(uint8_t)v3 * 5) << 4);
            v16 = *(uint128_t *)v15;
            v17 = *(uint32_u *)(v13 + 68);
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v19 = *(uint128_t *)(v15 + 16);
            v20 = v_fsub32x4(v16, v14);
            v21 = (uint128_t)as_u32(*(float_u *)(v15 + 68) - as_f32((uint32_t)v18));
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v23 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = rcpps(v22);
            local_d8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v20), 0x3f800000);
            v28 = v_fsub32x4(v19, v16);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            local_e8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v27, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v27, v_fneg32x4(v27)), v_fmul32x4(v20, v18), v14);
            v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
            v32 = as_f32(rsqrtss(as_u32(v31)));
            v33 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v31), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32) * v31), 0, 32);
            sub_14339c830(&local_e8, &local_d8, insert128(v33, as_u32(as_f32((uint32_t)v33) / *(float_u *)&g_14abbef4c), 0, 32));
        }
    } else {
        v34 = (void *)a1->f0x18_64;
        v35 = v34 + ((uint32_t)((uint64_t)v10 * 5) << 4);
        v36 = *(uint128_t *)v35;
        v37 = v34 + ((uint32_t)((uint64_t)(uint8_t)v2 * 5) << 4);
        v38 = *(uint128_t *)v37;
        v39 = *(uint32_u *)(v35 + 72);
        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        v41 = v_fsub32x4(v38, v36);
        v42 = (uint128_t)as_u32(*(float_u *)(v37 + 72) - as_f32((uint32_t)v40));
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = rsqrtps(v46);
        v48 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v46), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v41), 0x3f800000);
        v49 = v_fsub32x4(*(uint128_t *)(v37 + 16), v38);
        v50 = rcpps(v43);
        v51 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v50, v43, u128(0xbf800000bf800000, 0xbf800000bf800000)), v50, v_fneg32x4(v50)), v_fmul32x4(v41, v40), v36);
        v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
        v55 = as_f32(rsqrtss(as_u32(v54)));
        v56 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v54), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v55 * v55 * v54, -0.5f, 0.5f), v55, v55) * v54), 0, 32);
        v57 = insert128(v56, as_u32(as_f32((uint32_t)v56) / *(float_u *)&g_14abbef4c), 0, 32);
        if ((uint8_t)v3 == 255) {
            local_98 = v48;
            local_a8 = v53;
            sub_14339c6c0(&local_a8, &local_98, v57);
        }
        local_b8 = v48;
        local_c8 = v53;
        sub_14339c9a0(a1, &local_c8, &local_b8, v57);
    }
    return;
}

void sub_140779a10(struct s_140779a10_0 *a1)
{
    float v1, v4, v6, v12;
    struct s_140779a10_32 *v2;
    void *v3, *v11;
    uint32_t v5, v9;
    uint8_t v7;
    struct s_140779a10_33 *v8;
    struct s_140779a10_34 *v10;
    uint128_t v13, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint64_t v14, v16;
    int32_t v15, v32;
    uint8_t local_119;
    uint8_t local_118[48];
    uint128_t local_e8;
    uint8_t local_d0[24];

    v1 = a1->f0x34_f32;
    v2 = (struct s_140779a10_32 *)a1->f0x18_64;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 > 0.0f) {
        v4 = v1 - *(float_u *)&g_14abbef4c;
        a1->f0x34_f32 = v4;
        if (0.0f >= v4) {
            a1->f0x34_32 = 0;
            class_14633e180__vf79_off1((struct class_1462e6510 *)v3);
        }
    }
    v5 = v2->f0x25c_32;
    if (v5 == 0) {
        return;
    }
    if ((uint8_t)sub_1451f9a80(*(uint32_u *)(v3 + 156)) != 0) {
        return;
    }
    v6 = v2->f0xa0_f32;
    if (v6 == 0.0f) {
        return;
    }
    v7 = *(uint8_t *)(v3 + 48);
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
    v9 = (uint32_t)(((uint64_t)v3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_d0 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_d0[20] = 0;
    *(uint128_u *)&local_d0[4] = 0;
    v10 = (struct s_140779a10_34 *)sub_140058310(local_d0, v5, &local_119, 0, 0, 0);
    if (v10 == NULL) {
        return;
    }
    v10->f0x42b_8 = 1;
    local_e8 = *(uint128_t *)v2->f0x18_64;
    sub_140d507d0(v10, &local_e8);
    v11 = (void *)v10 + 768;
    *(uint128_t *)v11 = v_shuffle32x4(v_fmul32x4(v_sitof32x4(v_zext8to32x4(v2->f0x260_32)), u128(0x3b8080813b808081, 0x3b8080813b808081)), *(uint128_u *)v11, 0, 1, 2, 7);
    v12 = v2->f0x268_f32;
    v10->f0x35c_32 = ~(uint128_t)(uint32_t)-(int32_t)(v12 < 0.0f) & insert128(0x42480000, as_u32(f32_min_x86(50.0f, v12)), 0, 32);
    if (v2->f0x14_8 >= 3) {
        v13 = v2->f0x264_32;
        v14 = 160;
        v15 = 1;
        do {
            v16 = v2->f0x18_64 + v14;
            v17 = *(uint128_t *)(v16 - 80);
            v18 = v_fsub32x4(*(uint128_t *)v16, v17);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
            v24 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v26 = 0x3f800000;
            } else {
                v26 = u128(0x3f800000, 0x0);
            }
            v27 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
            v28 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
            v29 = v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v27));
            v30 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v29, v29, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 1, 2, 4, 7), v28)), v17);
            v31 = v_fmul32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v23);
            *(uint128_t *)local_118 = v_fsub32x4(v30, v31);
            *(uint128_t *)&local_118[16] = v_fadd32x4(v30, v31);
            *(uint128_t *)&local_118[32] = v_fmuladd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v29, v30);
            sub_1408c3170(v10, local_118);
            v32 = v15 + 1;
            v14 = v14 + 80;
            v15 = v32;
        } while ((int32_t)((uint32_t)v2->f0x14_8 - 1) > v15);
    }
    if (local_119 != 0) {
        sub_140b6c9d0(v10);
    }
    return;
}

void sub_140779da0(struct s_140779da0_0 *a1)
{
    uint128_t xmm10;
    struct s_140779da0_32 *v1;
    struct s_140779da0_33 *v2;
    struct s_140779da0_34 *v3;
    bool v4, v7, v156, v168;
    uint8_t v5, v19, v25, v51, v52, v128, v161, v162;
    float v6, v20, v34, v54, v55, v62, v63, v98, v131, v137, v144, v172, v178;
    uint128_t v8, v9, v13, v16, v17, v18, v24, v26, v27, v29, v30, v31, v32, v33, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v89, v90,
        v91, v92, v93, v94, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v122, v123, v127, v133, v134, v173, v186;
    uint32_t v10, v12, v53, v56, v59, v95, v130, v138, v139, v143, v150, v154, v155, v166, v167, v170,
        v174, v176, v180, v181, v182, v183, v184, v188, v193, v202;
    uint64_t v11, v15, v22, v28, v57, v60, v61, v96, v97, v141, v146, v149, v159, v171, v175, v179, v191,
        v197, v198;
    struct s_140779da0_35 *v14;
    void *v21, *v23, *v58, *v121, *v124, *v125, *v126, *v135, *v140, *v147, *v158, *v185, *v189, *v194,
        *v199, *v201;
    struct s_140779da0_36 *v88;
    struct s_140779da0_37 *v129;
    struct s_140779da0_38 *v132;
    struct s_140779da0_39 *v136;
    struct s_140779da0_40 *v142;
    struct s_140779da0_42 *v145;
    uint16_t v148, v160;
    struct s_140779da0_43 *v151, *v152, *v153, *v157;
    struct s_140779da0_44 *v163, *v164, *v165, *v169;
    struct s_140779da0_45 *v177;
    struct s_140779da0_47 *v187;
    struct s_140779da0_49 *v190;
    struct s_140779da0_50 *v192;
    struct s_140779da0_51 *v195;
    struct s_140779da0_52 *v196;
    struct s_140779da0_53 *v200;
    uint8_t local_250[8];
    uint32_t local_248;
    uint32_t local_244;
    uint64_t local_240;
    uint8_t local_238[16];
    uint32_t local_224;
    uint8_t local_220[40];
    uint8_t local_1f8[192];
    uint8_t local_138[29];
    uint128_t local_f8;

    v1 = (struct s_140779da0_32 *)a1->f0x18_64;
    if (sub_140060170(v1->f0x25c_32) == 0) {
        return;
    }
    v2 = (struct s_140779da0_33 *)sub_1416e83f0();
    v3 = (struct s_140779da0_34 *)sub_1416e8400(v2->f0x8_64, v2->f0x10_16, v1->f0x270_32);
    v4 = v3 == NULL;
    if (v4) {
        v5 = 0;
    } else {
        v5 = v3->f0x0_8;
    }
    v6 = v1->f0xa0_f32;
    if (v6 != 0.0f) {
        if ((v1->f0x2a2_8 & 0x20) == 0) {
            v7 = v5 == 0;
            if (v7) {
                v8 = 0;
            } else {
                v9 = v3->f0x4_32;
                v8 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            }
            v10 = v1->f0x26c_32;
            if (v10 != -1) {
                v11 = v10;
            } else {
                v11 = v1->f0x14_8 - (uint32_t)v1->f0x44_8;
            }
            if (v4) {
                v12 = 0;
            } else {
                v12 = v3->f0x100_32;
            }
            *(uint32_u *)local_250 = v12;
            v13 = *(uint128_t *)((void *)v1 + 256);
            v14 = (struct s_140779da0_35 *)v1->f0x220_64;
            local_240 = (uint64_t)v3;
            if (v14 == NULL) {
                v15 = 0;
            } else {
                v15 = *(uint32_u *)v14->f0x20_64;
            }
            v16 = v_fadd32x4(v13, *(uint128_u *)((void *)v1 + 240));
            v17 = v1->f0x264_32;
            local_248 = v1->f0x260_32;
            sub_144e523e0(local_220, v15);
            v18 = sinf((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f);
            if ((int32_t)v11 < 1) {
                return;
            }
            v19 = v1->f0x14_8;
            *(uint128_t *)local_238 = v_fmul32x4(v16, u128(0x3f0000003f000000, 0x3f0000003f000000));
            if (v19 < 4) {
                v20 = v6;
            } else {
                v21 = (void *)v1->f0x18_64;
                v22 = 0;
                v20 = v6;
                do {
                    v23 = v21 + v22;
                    if (*(uint8_t *)(v23 + 224) != 0 || *(uint8_t *)(v23 + 144) == 1) {
                        v20 = v20 - *(float_u *)(v23 + 236) + *(float_u *)(v23 + 156);
                    }
                    v22 = v22 + 80;
                } while ((uint64_t)((uint32_t)v19 - 1) * 80 - 160 != v22);
            }
            local_f8 = *(uint128_t *)local_238;
            VCALL(v1, 6)(v1, local_1f8, &local_f8);
            if (v7) {
                v24 = 0;
            } else {
                v24 = *(uint128_t *)(local_240 + 96);
            }
            v25 = v1->f0x14_32;
            if ((v25 & 0xfe) == 0) {
                v26 = 0;
            } else {
                v27 = *(uint128_t *)local_1f8;
                v28 = *(uint64_u *)local_220;
                v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = rsqrtps(v31);
                v33 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32);
                v34 = v20 / (float)(int32_t)(v11 + 1);
                *(uint128_t *)&local_1f8[64] = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31), v_fmul32x4(v33, v27), 0x3f800000);
                v35 = v_shuffle32x4(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v24, 0, 1, 2, 7);
                v36 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
                v37 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
                *(uint128_t *)&local_1f8[96] = v35;
                v38 = v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7));
                v39 = v_fmuladd32x4(v38, v_shuffle32x4(u128(0x8000000080000000, 0x8000000080000000), v36, -1, 4, -1, -1), v_fmul32x4(v37, v_shuffle32x4(0, v36, 4, 1, 2, 3)));
                v40 = v_fadd32x4(v39, v39);
                v41 = v_shuffle32x4(v24, v24, 3, 3, 7, 7);
                v42 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
                *(uint128_t *)&local_1f8[80] = v_fadd32x4(v_fmuladd32x4(v41, v40, v_shuffle32x4(u128(0x8000000080000000, 0x8000000080000000), v36, -1, -1, 4, -1)), v_fmuladd32x4(v38, v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v37)));
                v43 = v_fadd32x4(v24, v24);
                v44 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
                v45 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
                xmm10 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
                v46 = v_fmuladd32x4(v_fneg32x4(v41), xmm10, v_fmul32x4(v42, v43));
                v47 = v_fmuladd32x4(v44, v43, v_fmul32x4(v45, v41));
                v48 = v_fmuladd32x4(v_fneg32x4(v44), xmm10, v_fneg32x4(v_fmuladd32x4(v45, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v49 = (uint32_t)v48;
                local_224 = as_u32(as_f32(as_u32(as_f32((uint32_t)v33) * as_f32((uint32_t)v31)) & (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v31))) * *(float_u *)local_250);
                *(uint128_t *)&local_220[24] = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v8);
                *(uint128_t *)&local_220[8] = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                *(uint128_t *)&local_1f8[176] = v_shuffle32x4(v47, v47, 1, 1, 5, 5);
                v50 = (uint32_t)v47;
                *(uint128_t *)&local_1f8[160] = v_shuffle32x4(v46, v46, 2, 2, 6, 6);
                *(uint128_t *)&local_1f8[144] = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
                *(uint128_t *)&local_1f8[128] = v_shuffle32x4(v46, v46, 1, 1, 5, 5);
                *(uint128_t *)&local_1f8[112] = v_shuffle32x4(v48, v48, 2, 2, 6, 6);
                *(uint128_t *)&local_1f8[16] = v18;
                *(uint64_u *)&local_1f8[48] = 0x8000000080000000;
                *(uint64_u *)&local_1f8[56] = 0x8000000080000000;
                *(uint128_t *)&local_1f8[32] = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
                local_244 = as_u32(v34);
                v51 = 1;
                v52 = v25;
                v53 = 1;
                v54 = 0.0f;
                v55 = v34;
                v26 = 0;
                v56 = 0;
                do {
                    v57 = v51;
                    v58 = (void *)v1->f0x18_64;
                    v59 = v57 - 1;
                    v60 = ((uint32_t)(v57 * 5) << 4) + (uint64_t)v58;
                    v61 = ((uint32_t)((uint64_t)(uint8_t)v59 * 5) << 4) + (uint64_t)v58;
                    if (v51 != 1 && (uint32_t)v52 - 1 != v53) {
                        if (*(uint8_t *)(v60 + 64) != 0 || *(uint8_t *)(v61 + 64) == 1) {
                            v54 = v54 + *(float_u *)(v60 + 76) - *(float_u *)(v61 + 76);
                            goto L_b44;
                        }
                    }
                    v62 = *(float_u *)(v60 + 76);
                    if (v62 - v54 >= v55) {
                        v63 = *(float_u *)(v61 + 76);
                        v64 = *(uint128_t *)v61;
                        v65 = *(uint128_t *)(v61 + 48);
                        v66 = (uint128_t)as_u32((v54 + v55 - v63) / (v62 - v63));
                        v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
                        v68 = v_fmuladd32x4(v67, v_fsub32x4(*(uint128_t *)(v60 + 48), v65), v65);
                        v69 = v_fsub32x4(*(uint128_t *)v60, v64);
                        v70 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                        v73 = rsqrtps(v72);
                        v74 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000))), v73, v_fneg32x4(v73)), v68);
                        v75 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                        v78 = rsqrtps(v77);
                        v79 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v69);
                        v80 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v77);
                        v81 = v_select32x4(v80, v79, 0x3f800000);
                        v82 = v_select32x4(v80, v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x3f800000);
                        v83 = v74 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), v83), v82) & v_fcmp_ole32x4(v82, v_fadd32x4(v83, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                            v81 = v_shuffle32x4(v81, v81, 2, 0, 5, 7);
                        }
                        v84 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
                        v85 = v_shuffle32x4(v81, v81, 2, 0, 5, 7);
                        v86 = v_shuffle32x4(v74, v74, 2, 0, 5, 7);
                        v87 = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
                        xmm10 = v_fmuladd32x4(v_fneg32x4(v87), v86, v_fmul32x4(v85, v84));
                        v88 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)v56 << 3));
                        v89 = v_shuffle32x4(v_fmul32x4(xmm10, xmm10), 0, 0, 1, 2, 7);
                        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                        v92 = rsqrtps(v91);
                        v93 = v_fmul32x4(xmm10, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92));
                        if (!(*(float_u *)local_250 > 0.0f)) {
                            v94 = *(uint128_t *)v88;
                        } else {
                            v94 = *(uint128_t *)v88;
                            if ((v1->f0x1bc_8 & 0x10) != 0) {
                                v95 = *(uint128_t *)&local_1f8[32];
                                v96 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
                                v97 = (uint64_t)(uint32_t)v96 * 0x5cdcfaa7 + (v96 >> 32);
                                v28 = (uint64_t)(uint32_t)v97 * 0x5cdcfaa7 + (v97 >> 32);
                                *(uint64_u *)local_220 = v28;
                                if (((uint8_t)v28 & 1) == 0) {
                                    v98 = as_f32(v95);
                                } else {
                                    v98 = as_f32((uint32_t)*(uint128_t *)&local_1f8[16]);
                                }
                                v99 = v_shuffle32x4(v_fmul32x4(v93, *(uint128_u *)&local_1f8[64]), 0, 0, 1, 2, 7);
                                v100 = (uint128_t)as_u32(f32_fma(v98, f32_fma((float)(int32_t)((uint32_t)v97 & 0x7fffff), 8.34465e-8f, 0.05f), f32_fma((float)(int32_t)((uint32_t)v96 & 0x7fffff), 1.0728836e-7f, 0.1f)) * as_f32(local_224));
                                v101 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                                v102 = v_fmuladd32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)), v93), v_shuffle32x4(v100, v100, 0, 0, 0, 0), v74);
                                v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
                                v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                                v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                                v106 = rsqrtps(v105);
                                v107 = *(uint32_u *)&g_14ab5d01c;
                                v108 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v102), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v94)), v_shuffle32x4(v107, v107, 0, 0, 0, 0), v94);
                                v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
                                v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                                v112 = rsqrtps(v111);
                                v74 = v_fmul32x4(v108, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112));
                                v84 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
                                v86 = v_shuffle32x4(v74, v74, 2, 0, 5, 7);
                                v113 = v_fmuladd32x4(v86, v87 ^ *(uint128_u *)&local_1f8[48], v_fmul32x4(v85, v84));
                                v114 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
                                v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                                v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                                xmm10 = rsqrtps(v116);
                                v93 = v_fmul32x4(v113, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(xmm10, xmm10), v116), u128(0x3f0000003f000000, 0x3f0000003f000000)), xmm10, xmm10));
                            }
                        }
                        v117 = v_fmuladd32x4(v_fneg32x4(v84), v_shuffle32x4(v93, v93, 2, 0, 5, 7), v_fmul32x4(v86, v_shuffle32x4(v93, v93, 1, 2, 4, 7)));
                        v118 = v_fmul32x4(v117, *(uint128_u *)&local_1f8[144]);
                        v119 = v_fmul32x4(v117, *(uint128_u *)&local_220[8]);
                        v120 = v_fsub32x4(v_fmuladd32x4(v74, *(uint128_u *)&local_220[24], v_fmuladd32x4(v69, v67, v64)), *(uint128_u *)local_238);
                        *(uint128_t *)v88 = v_shuffle32x4(v74, v94, 0, 1, 2, 7);
                        v121 = (void *)v88 + 16;
                        v122 = v_fmuladd32x4(v74, *(uint128_u *)&local_1f8[112], v_fmuladd32x4(v93, *(uint128_u *)&local_1f8[128], v118));
                        v123 = v_fmuladd32x4(v74, *(uint128_u *)&local_1f8[160], v_fmuladd32x4(v93, *(uint128_u *)&local_1f8[176], v119));
                        *(uint128_t *)v121 = v_shuffle32x4(v120, *(uint128_u *)v121, 0, 1, 2, 7);
                        v124 = (void *)v88 + 32;
                        *(uint128_t *)v124 = v_shuffle32x4(v122, *(uint128_u *)v124, 0, 1, 2, 7);
                        v125 = (void *)v88 + 48;
                        *(uint128_t *)v125 = v_shuffle32x4(v123, *(uint128_u *)v125, 0, 1, 2, 7);
                        v126 = (void *)v88->f0x48_64;
                        if (v126 != NULL) {
                            v127 = *(uint128_t *)&local_1f8[96];
                            *(uint128_t *)v126 = v_shuffle32x4(*(uint128_t *)&local_1f8[80], *(uint128_u *)v126, 0, 1, 2, 7);
                            *(uint128_t *)(v88->f0x48_64 + 16) = v127;
                        }
                        v51 = v59;
                        v52 = v1->f0x14_8;
                        v56 = v56 + 1;
                        v55 = v55 + as_f32(local_244);
                        v26 = v_fadd32x4(v120, v26);
                    }
                L_b44:
                    v128 = v51 + 1;
                    if (v128 >= v52) break;
                    v51 = v128;
                    v53 = v128;
                } while ((int32_t)v56 < (int32_t)v11);
            }
            v129 = (struct s_140779da0_37 *)local_240;
            if (v129 == NULL) {
                return;
            }
            v130 = a1->f0x24_32;
            if (v130 != 0) {
                if (v129->f0x0_8 == 1 && v129->f0x80_8 == 1) {
                    v131 = (float)(int32_t)v11;
                    v132 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)(v130 - 1) << 3));
                    v133 = (uint128_t)as_u32(1.0f / v131);
                    v134 = v_shuffle32x4(v133, v133, 0, 0, 0, 0);
                    v135 = (void *)v132 + 16;
                    *(uint128_t *)v135 = v_shuffle32x4(v_fmuladd32x4(v26, v134, v_fneg32x4(v_shuffle32x4(v134, (uint128_t)v129->f0x84_32, -1, -1, 4, -1))), *(uint128_u *)v135, 0, 1, 2, 7);
                    v136 = (struct s_140779da0_39 *)sub_145162130(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
                    if (v136 == NULL) {
                        v137 = 0.0f;
                    } else {
                        v138 = v136->f0x2c_32;
                        if (v138 == 0) {
                            v139 = 0;
                        } else {
                            v140 = (void *)v136->f0x30_64;
                            v141 = 0;
                            v139 = 0;
                            do {
                                v142 = *(ptr_u *)(v140 + v141);
                                if ((uint64_t)v132 != v142->f0xe0_64) {
                                    v139 = v139 + ((uint8_t)sub_14509fb10(v142) ^ 1);
                                }
                                v141 = v141 + 8;
                            } while ((uint64_t)v138 << 3 != v141);
                        }
                        v137 = (float)(int64_t)(uint64_t)v139;
                    }
                    v132->f0x2c_f32 = v137 * *(float_u *)(local_240 + 144) / v131;
                }
            }
            v143 = v1->f0x274_32;
            if (v143 == 0) {
                return;
            }
            v144 = v1->f0x278_f32;
            v145 = (struct s_140779da0_42 *)sub_1413a1600(sub_142e7d000(), v143);
            if (v145 == NULL) {
                return;
            }
            v146 = v145->f0x18_64;
            v147 = (void *)v145->f0x20_64;
            v148 = v145->f0x3a_16;
            *(uint32_u *)local_250 = v145->f0x38_16;
            v149 = sub_144fd2940(v146, v147);
            *(uint64_u *)local_238 = v149;
            if (v149 == 0) {
                return;
            }
            if (v145->f0x3f_8 != 28) {
                return;
            }
            v150 = ((uint32_t)v148 << 16) + *(uint32_u *)local_250;
            sub_140004b40(&g_149251600);
            v151 = *(ptr_u *)&g_1492515f0;
            v152 = (struct s_140779da0_43 *)v151->f0x8_64;
            if (v152->f0x19_8 != 0) {
                v153 = v151;
                v154 = 0;
            } else {
                v153 = v151;
                for (;;) {
                    v155 = v152->f0x20_32;
                    v156 = v155 >= v150;
                    v153 = v156 ? v152 : v153;
                    v157 = *(ptr_u *)((void *)v152 + ((uint32_t)(v155 < v150) << 4));
                    if (v157->f0x19_8 == 0) {
                        v152 = v157;
                    } else {
                        break;
                    }
                }
                v154 = v156;
            }
            if (v153->f0x19_8 != 0 || v150 < v153->f0x20_32) {
                if (*(uint64_u *)&g_1492515f8 == 0x555555555555555) {
                    sub_1422158b0();
                    __trap("bp");
                }
                v153 = (struct s_140779da0_43 *)sub_144f97130(48);
                v153->f0x20_32 = v150;
                v153->f0x28_64 = 0;
                v153->f0x0_64 = (uint64_t)v151;
                v153->f0x8_64 = (uint64_t)v151;
                v153->f0x10_64 = (uint64_t)v151;
                v153->f0x18_16 = 0;
                sub_145ef7db0(v152, v154, v153);
            }
            v158 = (void *)v153->f0x28_64;
            if (v158 == NULL) {
                v159 = v145->f0x38_64;
                *(uint64_u *)&local_138[6] = v145->f0x3e_64;
                *(uint64_u *)local_138 = v159;
                *(uint8_t *)&local_138[14] = v145->f0x10_8 & 3;
                *(uint64_u *)&local_138[16] = 0;
                v160 = v145->f0xe_16;
                *(uint32_u *)&local_138[24] = v160;
                v161 = 1;
                v162 = v145->f0x3f_8;
                if ((v162 > 55 || !(((uint64_t)0x80010000100000 >> ((uint64_t)v162 & 0x3f)) & 1)) && v162 != 118) {
                    v161 = (v162 == 20) << 1;
                }
                *(uint8_t *)&local_138[28] = v161;
                v158 = (void *)sub_140979bc0(local_138);
                v163 = *(ptr_u *)&g_1492515f0;
                v164 = (struct s_140779da0_44 *)v163->f0x8_64;
                if (v164->f0x19_8 != 0) {
                    v165 = v163;
                    v166 = 0;
                } else {
                    v165 = v163;
                    for (;;) {
                        v167 = v164->f0x20_32;
                        v168 = v167 >= v150;
                        v165 = v168 ? v164 : v165;
                        v169 = *(ptr_u *)((void *)v164 + ((uint32_t)(v167 < v150) << 4));
                        if (v169->f0x19_8 == 0) {
                            v164 = v169;
                        } else {
                            break;
                        }
                    }
                    v166 = v168;
                }
                if (v165->f0x19_8 != 0 || v150 < v165->f0x20_32) {
                    if (*(uint64_u *)&g_1492515f8 == 0x555555555555555) {
                        sub_1422158b0();
                        __trap("bp");
                    }
                    v165 = (struct s_140779da0_44 *)sub_144f97130(48);
                    v165->f0x20_32 = v150;
                    v165->f0x28_64 = 0;
                    v165->f0x0_64 = (uint64_t)v163;
                    v165->f0x8_64 = (uint64_t)v163;
                    v165->f0x10_64 = (uint64_t)v163;
                    v165->f0x18_16 = 0;
                    sub_145ef7db0(v164, v166, v165);
                }
                v165->f0x28_64 = (uint64_t)v158;
            }
            sub_144d9dab0(&g_149251600);
            v170 = a1->f0x24_32;
            local_244 = f32_to_i32_trunc(v144 * 0.001f * (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40) % v148;
            if (v170 == 0) {
                v171 = 0xffffffff;
                v172 = 0.0f;
                v173 = 0;
            } else {
                v174 = local_248;
                *(uint32_u *)&local_220[24] = v174 >> 24;
                *(uint32_u *)&local_220[8] = (v174 >> 16) & 0xff;
                local_248 = v174 & 0xff;
                v175 = 0;
                v176 = 0;
                v173 = 0;
                do {
                    v177 = *(ptr_u *)(a1->f0x28_64 + (v175 << 3));
                    v178 = as_f32((uint32_t)sub_14509f620(0, 0, v177, 0, *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 188)));
                    if (v178 != 0.0f) {
                        v179 = VCALL(v158, 2)(v158, (uint32_t)v175 % *(uint32_u *)local_250, local_244, 0, 0);
                        v180 = *(uint32_u *)(*(uint64_u *)local_238 + v179);
                        v181 = ((((v180 >> 8) & 0xff) * ((v174 >> 8) & 0xff) + 128) & 0xffff) * 0x8081;
                        v182 = ((((v180 >> 16) & 0xff) * *(uint32_u *)&local_220[8] + 128) & 0xffff) * 0x8081;
                        v183 = ((((v180 & 0xff) * local_248 + 128) & 0xffff) * 0x8081) >> 23;
                        v177->f0x3c_32 = (((((v180 >> 24) * *(uint32_u *)&local_220[24] + 128) & 0xffff) * 0x8081) >> 23 << 24) + (v182 >> 23 << 16) + ((v181 >> 23 << 8) + v183);
                        v176 = v176 + 1;
                        v173 = v_fmuladd32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(pshufb(insert128(insert128((uint128_t)v183, (uint8_t)(v181 >> 23), 8, 8), (uint8_t)(v182 >> 23), 16, 8), u128(0x8080800080808002, 0x8080800180808000))), v173);
                    }
                    v184 = a1->f0x24_32;
                    v175 = v175 + 1;
                } while (v175 < v184);
                v171 = v184 - 1;
                v172 = (float)(int64_t)(uint64_t)v176;
            }
            v185 = (void *)local_240;
            if (*(uint8_t *)v185 == 0 || *(uint8_t *)(v185 + 128) != 1) {
                return;
            }
            v186 = (uint128_t)as_u32(1.0f / v172);
            *(uint32_u *)(*(uint64_u *)(a1->f0x28_64 + (v171 << 3)) + 60) = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v186, v186, 0, 0, 0, 0), v173), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            return;
        }
    }
    v187 = (struct s_140779da0_47 *)sub_145162130(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v187 == NULL) {
        return;
    }
    *(ptr_u *)local_238 = v187;
    v188 = v187->f0x3c_32;
    if (v188 == 0) {
        sub_140298d00(*(uint64_u *)local_238, __clobbered_rdx); return;
    }
    v189 = *(ptr_u *)(*(uint64_u *)local_238 + 64);
    *(ptr_u *)local_250 = v189 + ((uint64_t)v188 << 3);
    do {
        v190 = *(ptr_u *)v189;
        if ((uint32_t)sub_1451716a0(v190) == 0) {
            v191 = __clobbered_rdx;
            goto continue_b112;
        }
        v192 = (struct s_140779da0_50 *)sub_144e8f430(v190->f0x20_64 + 16, *(uint32_u *)&g_1499f775c);
        if (v192 == NULL) {
            v191 = __clobbered_rdx;
            goto continue_b112;
        }
        v193 = v192->f0x14_32;
        if (v193 == 0) {
            v191 = __clobbered_rdx;
            goto continue_b112;
        }
        v194 = (void *)v192->f0x18_64;
        v191 = 0;
        for (;;) {
            v195 = *(ptr_u *)(v194 + (v191 << 3));
            if (v195->f0xc_32 == 4) break;
            v191 = v191 + 1;
            if (v193 == v191) goto continue_b112;
        }
        v196 = (struct s_140779da0_52 *)sub_140606d50(v195->f0x0_32);
        if (v196 == NULL) {
            v191 = __clobbered_rdx;
            goto continue_b112;
        }
        if (v190->f0xf4_32 == 0) {
            v191 = __clobbered_rdx;
            goto continue_b112;
        }
        v197 = 0;
        v198 = 0;
        do {
            v199 = (void *)(v190->f0xf8_64 + v197);
            if ((*(uint8_t *)(v199 + 68) & 1) != 0) goto continue_b111;
            v200 = (struct s_140779da0_53 *)sub_14108d5b0(v196->f0x4_32, 0);
            if (v200 != NULL) {
                sub_144f81250(v199, local_138);
                sub_144e911f0(v200, local_1f8, local_138);
                v200->f0x30c_32 = 0x3f800000;
                v201 = (void *)v200 + 768;
                *(uint128_t *)v201 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v201, 0, 1, 2, 7);
                v200->f0x35c_32 = 0x3f800000;
                sub_144e90390(v200, 0xb05d6c92, 0.5f);
                v202 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 160);
                sub_1452303e0(v200, v202);
                v200->f0x400_8 = 1;
                v200->f0x424_32 = v202;
                sub_140b6c9d0(v200);
            }
        continue_b111:
            v198 = v198 + 1;
            v197 = v197 + 80;
        } while (v198 < v190->f0xf4_32);
        v191 = __clobbered_rdx;
    continue_b112:
        v189 = v189 + 8;
    } while ((uint64_t)v189 != *(uint64_u *)local_250);
    sub_140298d00(*(uint64_u *)local_238, v191); return;
}
