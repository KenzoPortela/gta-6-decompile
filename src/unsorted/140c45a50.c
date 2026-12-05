#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c45a50.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1402af490.h"
#include "unsorted/140a05ee0.h"
#include "unsorted/140c46310.h"
#include "unsorted/140c463d0.h"
#include "unsorted/140c46860.h"
#include "unsorted/140c46980.h"
#include "unsorted/140c46d30.h"
#include "unsorted/140c46e70.h"
#include "unsorted/14113bc70.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/1454432a0.h"

uint64_t sub_140c45a50(struct s_140c45a50_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    struct s_140c45a50_32 *v1;
    uint32_t v2, v14, v15, v18, v19, v22, v23;
    struct s_140c45a50_33 *v3;
    uint8_t v4, v11, v30;
    float v5, v20, v24, v25;
    uint128_t v6, v7, v9, v12, v26, v28;
    uint64_t v8, v10, v16, v17, v29;
    bool v13;
    void *v21, *v27;
    uint8_t local_168[16];
    uint128_t local_158;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[8];
    uint128_t local_88;

    v1 = (struct s_140c45a50_32 *)sub_140c45dd0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (v1->f0x14_16 == 0xffff) {
        return (uint64_t)v1;
    }
    if (v1->f0x10_16 == 0xffff) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_140c45a50_33 *)sub_144e2a320(v2);
    v4 = ((v3->f0x1e4_8 & 4) >> 2) | a4;
    if (1e-6f > as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (a3 == 0 && v4 == 0) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | v4;
        }
    }
    if (v4 != 0) {
        local_118 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_118, local_148);
        local_128 = *(uint128_t *)((void *)a1 + 80);
        sub_140a06b20(&local_128, v2, &local_88);
        sub_14113c1f0(v3->f0x8_64, (uint8_t)v3->f0x14_32, local_e8);
        v5 = *(float_u *)&local_e8[4];
        v6 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5));
        v7 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), local_88, *(uint128_u *)local_148);
        sub_144dc7960(local_e8);
        v8 = ((int8_t (*)(FD_ANYARGS))sub_140c46980)(v1->f0x10_32, v1->f0x14_32, local_e8, 0,   &v9);
        if ((uint8_t)v8 == 0) {
            *(uint128_t *)&v1->f0x10_16 = v_eq32x4(v9, v9);
            return v8;
        }
        v10 = (uint64_t)local_e8;
        v11 = 0;
        do {
            local_158 = v7;
            sub_140c46860(local_e8, local_168, &local_158);
            v12 = *(uint128_t *)local_168;
            v13 = (v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v12) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            v10 = (v10 & 0xffffffffffffff00) | (uint8_t)v13;
            if (v13) {
                if ((v_fcmp_uge32x4(v12, u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v8 = ((uint64_t (*)(FD_ANYARGS))sub_140c46e70)(local_168, v1->f0x10_32, v1->f0x14_32,   &v9);
                    if (*(uint16_u *)local_168 == 0xffff) {
                        *(uint128_t *)&v1->f0x10_16 = v_eq32x4(v9, v9);
                        return v8;
                    }
                    v14 = v1->f0x14_32;
                    v1->f0x10_32 = v14;
                    v15 = *(uint32_u *)local_168;
                    v1->f0x14_32 = v15;
                    v16 = v14;
                    v17 = v15;
                    goto continue_b16;
                }
            } else if ((v11 & 1) == 0) {
                v8 = ((uint64_t (*)(FD_ANYARGS))sub_140c46d30)(local_168, v1->f0x10_32, v1->f0x14_32,   &v9);
                if (*(uint16_u *)local_168 == 0xffff) {
                    *(uint128_t *)&v1->f0x10_16 = v_eq32x4(v9, v9);
                    return v8;
                }
                v18 = v1->f0x10_32;
                v1->f0x14_32 = v18;
                v19 = *(uint32_u *)local_168;
                v1->f0x10_32 = v19;
                v16 = v19;
                v17 = v18;
                goto continue_b16;
            }
            local_138 = v12;
            sub_1451bccc0(local_e8, local_168, &local_138);
            *(uint128_t *)((void *)v1 + 32) = *(uint128_t *)local_168;
            goto L_b8;
        continue_b16:
            v8 = ((int8_t (*)(FD_ANYARGS))sub_140c46980)(v16, v17, local_e8, 0,   &v9);
            v11 = v10;
        } while ((uint8_t)v8 != 0);
        *(uint128_t *)&v1->f0x10_16 = v_eq32x4(v9, v9);
        return v8;
    }
    v20 = as_f32((uint32_t)a2) * *(float_u *)&g_14abbef4c;
    v21 = (void *)v1 + 32;
    v22 = v1->f0x10_32;
    v23 = v1->f0x14_32;
    local_f8 = *(uint128_t *)v21;
    sub_140c463d0(&local_f8, v22, v23, v20, v21, (void *)v1 + 16, (void *)v1 + 20);
L_b8:
    sub_14113c1f0(v3->f0x8_64, (uint8_t)v3->f0x14_32, local_e8);
    v24 = *(float_u *)&local_e8[4];
    sub_140c45e50(v3->f0x8_64, (uint8_t)v3->f0x14_32, local_148);
    v25 = *(float_u *)&local_148[4];
    v26 = *(uint128_t *)((void *)v1 + 32);
    v27 = (void *)v1 + 48;
    v28 = (uint128_t)as_u32(v25) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)v27 = v26;
    v1->f0x18_64 = v1->f0x10_64;
    local_108 = v26;
    sub_140c45ef0(&local_108, insert128(v28, as_u32(f32_max_x86(as_f32((uint32_t)v28), v25) + f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v24) ^ u128(0x8000000080000000, 0x8000000080000000))), v24)), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), v27, (void *)v1 + 24, (void *)v1 + 28);
    v29 = sub_140c460e0(a1);
    v30 = (uint8_t)v29 << 5;
    v1->f0xc_8 = (v1->f0xc_8 & 0xdf) | v30;
    return (v29 & 0xffffffffffffff00) | v30;
}

void *sub_140c45dd0(void *a1)
{
    uint32_t v1;
    void *v2;
    struct s_140c45dd0_32 *v3;

    sub_140004b40(&g_148002768);
    v1 = *(uint32_u *)&g_14a4b9938;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)&g_14a4b9930 + ((uint64_t)((uint32_t)(uint64_t)a1 % v1) << 3));
        if (v3 == NULL) {
            v2 = NULL;
            sub_144d9dab0(&g_148002768);
            return v2;
        }
        while (v3->f0x0_64 != (uint64_t)a1) {
            v3 = (struct s_140c45dd0_32 *)v3->f0x10_64;
            if (v3 == NULL) {
                v2 = NULL;
                sub_144d9dab0(&g_148002768);
                return v2;
            }
        }
        v2 = (void *)((uint64_t)v3->f0x8_32 * 704 + 0x14a4acaf0);
    }
    sub_144d9dab0(&g_148002768);
    return v2;
}

void sub_140c45e50(uint64_t a1, uint8_t a2, void *a3)
{
    int32_t v1;
    void *v2;

    v1 = (uint32_t)sub_140c45eb0(a1, a2);
    if (v1 < 0) {
        *(uint128_t *)a3 = 0;
    } else {
        v2 = (void *)(a1 & 0xfffffffffffffff0);
        *(uint128_t *)a3 = *(uint128_t *)(*(uint64_u *)(VCALL(v2, 22)(v2)   + 40) + (uint64_t)(uint32_t)v1 * 80 + 16);
    }
    return;
}

int32_t sub_140c45eb0(uint64_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_140a06b70(a1, a2);
    return (int32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)((a1 & 0xfffffffffffffff0) + 32) + 248) + ((uint64_t)((uint8_t)v1 ^ 1) << 1) + 1194);
}

void sub_140c45ef0(void *a1, uint128_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v4, v8, v9, v10, v12, v15, v16;
    uint64_t v3, v5;
    uint32_t v6, v7, v13, v14;
    float v11, v17, v18;
    uint128_t local_a8;

    *(uint128_t *)a3 = *(uint128_t *)a1;
    if (!(as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.01f)) {
        return;
    }
    v1 = (void *)a5;
    if (!(0.0f > as_f32((uint32_t)a2))) {
        v2 = a2;
        v3 = 0;
    } else {
        v4 = a2;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)v1;
            v7 = *(uint32_u *)a4;
            local_a8 = *(uint128_t *)a3;
            sub_140c463d0(&local_a8, v7, v6, v4, a3, a4, v1);
            v8 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3);
            v9 = v_fmul32x4(v8, v8);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32(rsqrtss((uint32_t)v10));
            v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v10, as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * as_f32((uint32_t)v10), 0.5f), v11, v11) * as_f32((uint32_t)v10)), 0, 32);
            v4 = insert128(v12, as_u32(as_f32((uint32_t)v12) + as_f32((uint32_t)a2)), 0, 32);
            if (((as_f32((uint32_t)(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.01f) & ((uint32_t)v5 < 9)) == 0) {
                return;
            }
            v5 = (uint32_t)(v5 + 1);
        }
    }
    for (;;) {
        v13 = *(uint32_u *)v1;
        v14 = *(uint32_u *)a4;
        local_a8 = *(uint128_t *)a3;
        sub_140c463d0(&local_a8, v14, v13, v2, a3, a4, v1);
        v15 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3);
        v16 = v_fmul32x4(v15, v15);
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v18 = as_f32(rsqrtss(as_u32(v17)));
        v2 = insert128(a2, as_u32(as_f32((uint32_t)a2) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * v17, 0.5f), v18, v18) * v17))), 0, 32);
        if (((as_f32((uint32_t)(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.01f) & ((uint32_t)v3 < 9)) == 0) break;
        v3 = (uint32_t)(v3 + 1);
    }
    return;
}

int8_t sub_140c460e0(struct s_140c460e0_0 *a1)
{
    uint64_t v1, v9, v17, v22, v28;
    uint8_t v2;
    float v3, v26, v27;
    bool v4, v13, v21;
    uint32_t v5, v6, v12, v16, v20;
    uint128_t v7, v23, v24, v25;
    void *v8, *v14, *v15;
    struct s_140c460e0_33 *v10;
    uint16_t v11, v19;
    struct s_140c460e0_35 *v18;
    uint16_t local_42;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = sub_140c45dd0(a1);
    if (v1 == 0) {
        v2 = 0;
    L_b17:
        return v2;
    }
    v3 = *(float_u *)(sub_144e2a320(a1->f0x9c_32) + 420);
    v4 = 0.0f > v3;
    v5 = *(uint32_u *)(v1 + ((uint64_t)v4 << 2) + 20);
    v6 = *(uint32_u *)(!(0.0f > v3) ? v1 + 16 : v1 + 28);
    v7 = *(uint128_t *)(v1 + ((uint32_t)v4 << 4) + 32);
    v8 = *(ptr_u *)&g_14a9e88c0;
    local_42 = 0xffff;
    if ((uint8_t)sub_140c46310(v8, v5, v6, &local_42) == 0) {
        return 0;
    }
    v9 = (uint64_t)v5 & 0xffff;
    if (v9 == 0xffff) {
        return 0;
    }
    if ((uint32_t)v9 > 4799) {
        return 0;
    }
    v10 = *(ptr_u *)(v8 + (v9 << 3) + 3120);
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10->f0x8_16;
    v12 = v5 >> 16;
    v13 = v10->f0x48_16 != 0;
    if (v12 >= v11 || ((v11 != 0) | v13) == 0) {
        return 0;
    }
    v14 = (void *)v10->f0x0_64;
    if (v14 == NULL) {
        return 0;
    }
    v15 = v14 + (uint64_t)v12 * 52;
    if (*(uint8_t *)(v15 + 44) > 2) {
        return 0;
    }
    local_38 = (uint64_t)v15;
    v16 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v8 + ((uint64_t)*(uint16_u *)(v15 + 20) << 3) + 3120) + 16) + ((uint64_t)(uint32_t)(*(int16_u *)(v15 + 38) + (int32_t)(int16_t)local_42) << 5) + 4);
    v17 = (uint64_t)v16 & 0xffff;
    if (v17 == 0xffff || (uint32_t)v17 > 4799) {
        return 0;
    }
    v18 = *(ptr_u *)(v8 + (v17 << 3) + 3120);
    if (v18 == NULL) {
        return 0;
    }
    v19 = v18->f0x8_16;
    v20 = v16 >> 16;
    v21 = v18->f0x48_16 != 0;
    if (v20 >= v19 || ((v19 != 0) | v21) == 0) {
        v2 = 0;
    } else {
        v22 = v18->f0x0_64;
        local_40 = (uint64_t)v20 * 52 + v22;
        if (v22 != 0) {
            v23 = v_fsub32x4(*(uint128_u *)v15, v7);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
            v27 = as_f32(rsqrtss(as_u32(v26)));
            if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v26), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26), 0, 32))) > 1.0f)) {
                v28 = sub_1454432a0(v8, &local_38, &local_40, local_30, v15);
                v2 = (uint8_t)v28 ^ 1;
                goto L_b17;
            }
        }
        v2 = 0;
    }
    return v2;
}
