#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14021ef50.h"
#include "unsorted/140004550.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eb9380.h"
#include "unsorted/1450517b0.h"
#include "unsorted/1450e7180.h"
#include "unsorted/1450e7220.h"
#include "unsorted/1450e7620.h"
#include "unsorted/1450e7ab0.h"
#include "unsorted/1451a26b0.h"

void sub_14021ef50(struct s_14021ef50_0 *a1, void *a2, void *a3, void *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v19, v21, v22, v23;
    uint8_t v2, v4;
    void *v3;
    float v11, v12, v18, v20, v24, v25;
    uint64_t v26, v28, v29, v30;
    uint32_t v27;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[32];
    uint8_t local_158[12];
    uint8_t local_148[16];
    uint128_t local_138;

    v1 = *(uint128_t *)a3;
    v2 = a9;
    v3 = (void *)a6;
    v4 = a5;
    v5 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v6 = v_fsub32x4(*(uint128_t *)a4, v1);
    v7 = v_fmuladd32x4(v6, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), v1);
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32(rsqrtss((uint32_t)v10));
    v12 = f32_min_x86(25.0f, as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v10, as_u32(f32_fma(f32_fma(v11 * v11 * as_f32((uint32_t)v10), -0.5f, 0.5f), v11, v11) * as_f32((uint32_t)v10)), 0, 32))) + 0.5f);
    if (v4 == 0) {
        *(ptr_u *)&local_148[8] = &local_138;
        local_1a8 = v_shuffle32x4(v7, insert128(0x41c80000, as_u32(v12), 0, 32), 0, 1, 2, 4);
        *(uint64_u *)local_148 = 16;
        sub_1450e7220(a1, &local_1a8, local_148, 0, 1);
    } else {
        VCALL(a2, 71)(a2, local_148, 25.0f, v5);
        v13 = v_fsub32x4(local_138, *(uint128_u *)local_148);
        *(ptr_u *)&local_148[8] = &local_138;
        *(uint64_u *)local_148 = 16;
        v14 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v13);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32(rsqrtss((uint32_t)v17));
        v19 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * as_f32((uint32_t)v17), 0.5f), v18, v18) * as_f32((uint32_t)v17)), 0, 32);
        local_1a8 = v_shuffle32x4(v7, insert128(v19, as_u32(f32_max_x86(as_f32((uint32_t)v19), v12)), 0, 32), 0, 1, 2, 4);
        sub_1450e7220(a1, &local_1a8, local_148, 0, 1);
        v20 = a1->f0xc_f32;
        VCALL(a2, 71)(a2, local_178);
        v21 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(*(uint128_t *)&local_178[16], *(uint128_u *)local_178));
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        v25 = as_f32(rsqrtss(as_u32(v24)));
        a1->f0xc_f32 = f32_max_x86(0.0f, v20 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v24) & as_u32(f32_fma(f32_fma(-0.5f, v25 * v25 * v24, 0.5f), v25, v25) * v24)));
    }
    v26 = *(uint64_u *)&local_148[8];
    v27 = *(uint32_u *)&local_148[4];
    *(uint32_u *)local_178 = *(uint32_u *)v3;
    v28 = a8;
    *(uint64_u *)local_158 = v26;
    *(uint32_u *)&local_158[8] = v27;
    local_188 = *(uint128_t *)a4;
    v29 = a7;
    local_198 = *(uint128_t *)a3;
    sub_14021f2c0(a2, &local_198, &local_188, local_158, local_178, v29, v28, v4, v2);
    *(uint32_u *)v3 = *(uint32_u *)local_178;
    *(uint32_u *)&local_148[4] = 0;
    v30 = *(uint64_u *)&local_148[8];
    if ((uint64_t)&local_138 != v30 && v30 != 0) {
        sub_144d9c130(v30);
    }
    return;
}

void sub_14021f2c0(void *a1, void *a2, void *a3, struct s_14021f2c0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9)
{
    uint128_t xmm9;
    uint128_t xmm8;
    void *v1;
    uint8_t v2;
    bool v3;
    uint128_t v4, v5, v6;
    uint32_t v7, v9, v11, v13, v14;
    uint64_t v8, v15, v17;
    struct s_14021f2c0_32 *v10;
    struct s_14021f2c0_34 *v12;
    struct s_14021f2c0_36 *v16;
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[32];
    uint8_t local_a8[32];

    v1 = (void *)a6;
    v2 = a8;
    *(uint8_t *)v1 = 0;
    v3 = v2 == 0;
    if (v3) {
        v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    } else {
        VCALL(a1, 71)(a1, local_e8);
        v5 = *(uint128_t *)local_e8;
        v4 = *(uint128_t *)&local_e8[16];
        xmm8 = v_fmul32x4(v_fadd32x4(v4, v5), u128(0x3f0000003f000000, 0x3f0000003f000000));
        xmm9 = v_fmul32x4(v_fsub32x4(v4, v5), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    v6 = *(uint128_t *)a2;
    local_108 = *(uint128_t *)a3;
    local_f8 = v6;
    sub_1450e7180(&local_f8, &local_108, local_a8);
    if (a4->f0x8_32 == 0) {
        return;
    }
    v7 = *(uint32_u *)&g_1468fdc54;
    v8 = 0;
    for (;;) {
        v9 = v7 & 0x3fffff;
        v10 = *(ptr_u *)(a4->f0x0_64 + (v8 << 3));
        v11 = *(uint32_u *)(v10->f0x20_64 + 92) & 0x3fffff;
        if ((uint8_t)(v11 != 0x3fffff ? (uint32_t)((v9 == v11) & (v9 != 0x3fffff)) : (uint32_t)(v9 == 0x3fffff)) == 1) {
            v12 = (struct s_14021f2c0_34 *)v10->f0x110_64;
            v13 = v10->f0x120_32;
            sub_1451a26b0(v12, local_e8, 0, v13);
            v7 = *(uint32_u *)&g_1468fdc54;
            v14 = *(uint32_u *)(*(uint64_u *)(v12->f0x118_64 + 48) + ((uint64_t)v13 << 2));
            v15 = (uint64_t)v14 << 3;
            if ((*(uint8_t *)(v12->f0x168_64 + v15) & 4) == 0) {
                if (a9 != 0) {
                    if (v14 > 255 || (int32_t)v12->f0x134_32 <= (int32_t)v14) goto L_b12;
                    v16 = *(ptr_u *)(v12->f0x138_64 + v15);
                    if (v16 == NULL) goto L_b12;
                    if ((v16->f0x7c_8 & 4) == 0) goto L_b12;
                }
                if (!v3 && *(uint8_t *)v1 == 0) {
                    local_128 = v4;
                    local_118 = v5;
                    local_138 = xmm8;
                    local_148 = xmm9;
                    if ((uint8_t)sub_1450e7ab0(local_e8, &local_118, &local_128, &local_138, &local_148) != 0) {
                        *(uint8_t *)v1 = 1;
                        if (v14 > 255) {
                            v17 = 0;
                        } else if ((int32_t)v12->f0x134_32 <= (int32_t)v14) {
                            v17 = 0;
                        } else {
                            v17 = *(uint64_u *)(v12->f0x138_64 + v15);
                        }
                        *(uint64_u *)a7 = v17;
                    }
                }
                if ((uint8_t)sub_1450e7620(local_e8, local_a8) != 0) {
                    sub_144eba120(v12->f0x118_64, v12->f0x168_64, &local_14c, 0, v13, 0);
                    sub_145051b80(&local_150, v12->f0x188_64, local_14c);
                    *(uint32_u *)a5 = local_150;
                    break;
                }
            }
        L_b12:;
        }
        v8 = v8 + 1;
        if (v8 >= a4->f0x8_32) break;
    }
    return;
}
