#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140acc9b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14337d570.h"
#include "unsorted/144d9dab0.h"

void sub_140acc9b0(struct s_140acc9b0_0 *a1)
{
    uint64_t v1, v6, v8, v9, v13, v14, v15, v16, v17, v20, v25;
    int32_t v2, v22, v23, v24;
    int64_t v3, v26;
    void *v4, *v10, *v11, *v12, *v18, *v21, *v27;
    uint32_t v5, v28;
    struct s_140acc9b0_33 *v7;
    struct s_140acc9b0_32 *v19;

    sub_140004b40(&g_14aaeb720);
    v1 = sub_14337d570(a1);
    v2 = *(uint32_u *)&g_14aaeb710;
    if (((v2 < 128) & (uint8_t)v1) != 1) {
        sub_144d9dab0(&g_14aaeb720); return;
    }
    if (v2 < 1) {
        v3 = (uint32_t)v2;
    } else {
        v4 = *(ptr_u *)&g_14aaeb718;
        v5 = a1->f0x74_32;
        v6 = a1->f0x80_64;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)a1)) & 7) != 0) {
            if ((a1->f0xc4_8 & 1) == 0) {
                v7 = v4 + 116;
                v8 = 0;
                do {
                    if (v5 != v7->f0x0_32 || (v6 & 0xffffffffffff) != (v7->f0xc_64 & 0xffffffffffff)) goto continue_140accacf;
                    v9 = v8 * 208;
                    v10 = v4 + v9;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)v10)) & 7) == 0) {
                        sub_144d9dab0(&g_14aaeb720); return;
                    }
                    v11 = v10 + 152;
                    *(float_u *)v11 = f32_fma(a1->f0x98_f32, *(float_u *)&g_14aaec12c, *(float_u *)v11);
                    v12 = v10 + 16;
                    *(uint128_t *)v12 = v_fadd32x4(*(uint128_t *)v12, *(uint128_u *)((void *)a1 + 16));
                    v13 = *(uint64_u *)&g_14aaeb718 + v9;
                    *(uint128_t *)v13 = v_fadd32x4(*(uint128_t *)v13, *(uint128_u *)a1);
                    v14 = *(uint64_u *)&g_14aaeb718 + v9 + 32;
                    *(uint128_t *)v14 = v_fadd32x4(*(uint128_t *)v14, *(uint128_u *)((void *)a1 + 32));
                    v15 = *(uint64_u *)&g_14aaeb718 + v9 + 64;
                    *(uint128_t *)v15 = v_fadd32x4(*(uint128_t *)v15, *(uint128_u *)((void *)a1 + 64));
                    v16 = *(uint64_u *)&g_14aaeb718 + v9 + 200;
                    *(uint8_t *)v16 = *(uint8_t *)v16 + 1;
                    sub_144d9dab0(&g_14aaeb720); return;
                continue_140accacf:
                    v8 = v8 + 1;
                    v7 = (void *)v7 + 208;
                } while ((uint32_t)v2 != v8);
                v3 = (uint32_t)v2;
            } else {
                v17 = 0;
                do {
                    v18 = v4 + v17;
                    if (v5 == *(uint32_u *)(v18 + 116) && (v6 & 0xffffffffffff) == (*(uint64_u *)(v18 + 128) & 0xffffffffffff)) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)v18)) & 7) == 0) {
                            sub_144d9dab0(&g_14aaeb720); return;
                        }
                    }
                    v17 = v17 + 208;
                } while ((uint64_t)(uint32_t)v2 * 208 != v17);
                v3 = (uint32_t)v2;
            }
        } else {
            v19 = v4 + 116;
            v20 = 0;
            while (v5 != v19->f0x0_32 || (v6 & 0xffffffffffff) != (v19->f0xc_64 & 0xffffffffffff)) {
                v20 = v20 + 1;
                if ((uint32_t)v2 == v20) {
                    v3 = (uint32_t)v2;
                    goto L_b19;
                }
                v19 = (void *)v19 + 208;
            }
            v21 = v4 + v20 * 208;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)v21)) & 7) == 0) {
                sub_144d9dab0(&g_14aaeb720); return;
            }
            memcpy(v21, a1, 208);
            v22 = (uint32_t)v20 + 1;
            v3 = *(uint32_u *)&g_14aaeb710;
            for (;;) {
                if (v22 >= (int32_t)v3) break;
                v23 = v22 + 1;
                if (a1->f0x74_32 != *(uint32_u *)(*(uint64_u *)&g_14aaeb718 + (int64_t)v22 * 208 + 116)) {
                    v22 = v23;
                } else {
                    if (v23 < (int32_t)v3) {
                        v24 = v22;
                        v25 = (int64_t)v23 * 208;
                        v26 = v23;
                        do {
                            v27 = *(ptr_u *)&g_14aaeb718;
                            memcpy(v27 + (int64_t)v24 * 208, v27 + v25, 208);
                            v3 = *(int32_u *)&g_14aaeb710;
                            v26 = v26 + 1;
                            v24 = v24 + 1;
                            v25 = v25 + 208;
                        } while (v26 < v3);
                    }
                    v28 = (uint32_t)v3 - 1;
                    *(uint32_u *)&g_14aaeb710 = v28;
                    v3 = v28;
                }
            }
        }
    }
L_b19:
    *(uint32_u *)&g_14aaeb710 = v3 + 1;
    memcpy((int64_t)(int32_t)v3 * 208 + *(uint64_u *)&g_14aaeb718, a1, 208);
    sub_144d9dab0(&g_14aaeb720); return;
}
