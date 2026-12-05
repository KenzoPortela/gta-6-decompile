#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140888690.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140088c70.h"
#include "unsorted/141375c80.h"

void sub_140888690(void *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint8_t a6, uint64_t a7, uint32_t a8)
{
    uint128_t xmm4;
    int32_t v1, v10;
    float v2, v19, v20, v23, v32, v33;
    struct s_140888a90_1 *v3;
    uint8_t v4, v12;
    int32_t v5, v6, v11, v18, v24, v27, v31;
    uint64_t v7, v13, v22;
    void *v8, *v9, *v14, *v15, *v28, *v30, *v34, *v36;
    bool v16;
    struct s_140888a90_1 *v17;
    int64_t v21;
    struct s_140888690_32 *v25;
    uint128_t v26, v29, v35, v38;
    struct s_140888690_33 *v37;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;

    local_d8 = (uint64_t)a1;
    v1 = a8;
    v2 = as_f32(a5);
    v3 = (struct s_140888a90_1 *)a7;
    v4 = a6;
    local_c0 = a2;
    local_bc = a3;
    sub_141379ec0(&local_c0, &local_bc);
    v5 = local_c0;
    v6 = local_bc;
    if (__builtin_expect(!!(v6 == v5), 0)) {
        if (as_f32((uint32_t)(a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_14a01e500) {
            v7 = local_d8 + ((int64_t)v5 << 4);
            v8 = (void *)(v7 + 296);
            sub_140888a80(v8, a4);
            v9 = (void *)(v7 + 300);
            *(uint8_t *)v9 = *(uint8_t *)v9 | v4;
            if ((v4 & 1) != 0) {
                sub_140888a90(v8, v3, v1); return;
            }
        }
    } else {
        local_c8 = (uint64_t)v3;
        v10 = v6 - v5;
        v11 = (v5 + v6) / 2;
        v12 = (uint8_t)v10 & 1;
        if (__builtin_expect(!!(v12 == 0 && as_f32((uint32_t)a4 & 0x7fffffff) > *(float_u *)&g_14a01e500), 1)) {
            v13 = local_d8 + ((int64_t)v11 << 4);
            v14 = (void *)(v13 + 296);
            sub_140888a80(v14, a4);
            v15 = (void *)(v13 + 300);
            *(uint8_t *)v15 = *(uint8_t *)v15 | v4;
            if (__builtin_expect(!!((v4 & 1) != 0), 0)) {
                sub_140888a90(v14, local_c8, v1);
            }
        }
        local_d0 = v11;
        v16 = v12 == 0;
        v17 = (struct s_140888a90_1 *)local_c8;
        v18 = v11 - (uint32_t)v16;
        v19 = 1.0f / (float)((int32_t)(v10 + 1) / 2);
        if (v18 >= v5) {
            v20 = *(float_u *)&g_14a01e500;
            v21 = (int64_t)v18 + 1;
            v22 = (int64_t)v18 << 4;
            v23 = v19 * (as_f32((uint32_t)a4) - v2);
            if ((v4 & 1) != 0) {
                v24 = -(int32_t)v16 + v11 - v5;
                v25 = (struct s_140888690_32 *)(v22 + local_d8 + 296);
                do {
                    v26 = insert128(xmm4, as_u32(f32_fma(v23, (float)v24, v2)), 0, 32);
                    if (as_f32((uint32_t)(v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v20) {
                        sub_140888a80(v25, v26);
                        v25->f0x4_8 = v25->f0x4_8 | v4;
                        sub_140888a90(v25, v17, v1);
                        v20 = *(float_u *)&g_14a01e500;
                    }
                    v21 = v21 - 1;
                    v24 = v24 - 1;
                    v25 = (void *)v25 - 16;
                } while (v21 > v5);
            } else {
                v27 = -(int32_t)v16 + v11 - v5;
                v28 = (void *)(v22 + local_d8 + 296);
                do {
                    v29 = insert128(xmm4, as_u32(f32_fma(v23, (float)v27, v2)), 0, 32);
                    if (as_f32((uint32_t)(v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v20) {
                        sub_140888a80(v28, v29);
                        v30 = v28 + 4;
                        *(uint8_t *)v30 = *(uint8_t *)v30 | v4;
                    }
                    v21 = v21 - 1;
                    v27 = v27 - 1;
                    v28 = v28 - 16;
                } while (v21 > v5);
            }
        }
        if (v11 >= v6) {
            return;
        }
        v31 = ~v11 + v6;
        v32 = v19 * (as_f32((uint32_t)a4) - v2);
        v33 = *(float_u *)&g_14a01e500;
        if ((v4 & 1) == 0) {
            v34 = (void *)((local_d0 << 4) + local_d8 + 312);
            for (;;) {
                v35 = insert128(xmm4, as_u32(f32_fma(v32, (float)v31, v2)), 0, 32);
                if (as_f32((uint32_t)(v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v33) {
                    sub_140888a80(v34, v35);
                    v36 = v34 + 4;
                    *(uint8_t *)v36 = *(uint8_t *)v36 | v4;
                }
                if (v31 == 0) {
                    return;
                }
                v31 = v31 - 1;
                v34 = v34 + 16;
            }
        }
        v37 = (struct s_140888690_33 *)((local_d0 << 4) + local_d8 + 312);
        do {
            v38 = insert128(xmm4, as_u32(f32_fma(v32, (float)v31, v2)), 0, 32);
            if (as_f32((uint32_t)(v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v33) {
                sub_140888a80(v37, v38);
                v37->f0x4_8 = v37->f0x4_8 | v4;
                sub_140888a90(v37, v17, v1);
                v33 = *(float_u *)&g_14a01e500;
            }
            v31 = v31 - 1;
            v37 = (void *)v37 + 16;
        } while (v31 != -1);
    }
    return;
}

float sub_140888a80(void *a1, float a2)
{
    float v1;

    v1 = a2 + *(float_u *)a1;
    *(float_u *)a1 = v1;
    return v1;
}

void sub_140888a90(struct s_140888a90_0 *a1, struct s_140888a90_1 *a2, float a3)
{
    uint8_t v1;
    struct s_140888a90_32 *v2;
    uint32_t v3;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        a1->f0x8_32 = 0x1ffff;
    } else {
        if (!(a3 > a1->f0xc_f32)) {
            return;
        }
        v1 = a2->f0x30_8;
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        a1->f0x8_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    }
    a1->f0xc_f32 = a3;
    return;
}
