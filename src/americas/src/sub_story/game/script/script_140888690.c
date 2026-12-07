#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140888690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"

void sub_140888690(void *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint8_t a6, uint64_t a7, uint32_t a8)
{
    uint128_t xmm4;
    int32_t v1, v10;
    float v2, v20, v21, v24, v33, v34;
    struct s_140888a90_1 *v3;
    uint8_t v4, v13;
    uint32_t v5, v6, v11, v12, v19, v25, v28, v32;
    uint64_t v7, v14, v23;
    void *v8, *v9, *v15, *v16, *v29, *v31, *v35, *v37;
    bool v17;
    struct s_140888a90_1 *v18;
    int64_t v22;
    struct s_140888690_32 *v26;
    uint128_t v27, v30, v36, v39;
    struct s_140888690_33 *v38;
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
    local_bc = a3;
    local_c0 = a2;
    sub_141379ec0(&local_c0, &local_bc);
    v6 = local_bc;
    v5 = local_c0;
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
        v11 = v10 + 1;
        v12 = (v5 + v6) / 2;
        v13 = (uint8_t)v10 & 1;
        if (__builtin_expect(!!(v13 == 0 && as_f32((uint32_t)a4 & 0x7fffffff) > *(float_u *)&g_14a01e500), 1)) {
            v14 = local_d8 + ((int64_t)v12 << 4);
            v15 = (void *)(v14 + 296);
            sub_140888a80(v15, a4);
            v16 = (void *)(v14 + 300);
            *(uint8_t *)v16 = *(uint8_t *)v16 | v4;
            if (__builtin_expect(!!((v4 & 1) != 0), 0)) {
                sub_140888a90(v15, local_c8, v1);
            }
        }
        local_d0 = v12;
        v17 = v13 == 0;
        v18 = (struct s_140888a90_1 *)local_c8;
        v19 = v12 - (uint32_t)v17;
        v20 = 1.0f / (float)(v11 / 2);
        if (__builtin_expect(!!(v19 >= v5), 1)) {
            v21 = *(float_u *)&g_14a01e500;
            v22 = (int64_t)v19 + 1;
            v23 = (int64_t)v19 << 4;
            v24 = v20 * (as_f32((uint32_t)a4) - v2);
            if ((v4 & 1) != 0) {
                v25 = -(int32_t)v17 + v12 - v5;
                v26 = (struct s_140888690_32 *)(v23 + local_d8 + 296);
                do {
                    v27 = insert128(xmm4, as_u32(f32_fma(v24, (float)v25, v2)), 0, 32);
                    if (as_f32((uint32_t)(v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v21) {
                        sub_140888a80(v26, v27);
                        v26->f0x4_8 = v26->f0x4_8 | v4;
                        sub_140888a90(v26, v18, v1);
                        v21 = *(float_u *)&g_14a01e500;
                    }
                    v22 = v22 - 1;
                    v25 = v25 - 1;
                    v26 = (void *)v26 - 16;
                } while (v22 > v5);
            } else {
                v28 = -(int32_t)v17 + v12 - v5;
                v29 = (void *)(v23 + local_d8 + 296);
                do {
                    v30 = insert128(xmm4, as_u32(f32_fma(v24, (float)v28, v2)), 0, 32);
                    if (as_f32((uint32_t)(v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v21) {
                        sub_140888a80(v29, v30);
                        v31 = v29 + 4;
                        *(uint8_t *)v31 = *(uint8_t *)v31 | v4;
                    }
                    v22 = v22 - 1;
                    v28 = v28 - 1;
                    v29 = v29 - 16;
                } while (v22 > v5);
            }
        }
        if (v12 >= v6) {
            return;
        }
        v32 = ~v12 + v6;
        v33 = v20 * (as_f32((uint32_t)a4) - v2);
        v34 = *(float_u *)&g_14a01e500;
        if ((v4 & 1) == 0) {
            v35 = (void *)((local_d0 << 4) + local_d8 + 312);
            for (;;) {
                v36 = insert128(xmm4, as_u32(f32_fma(v33, (float)v32, v2)), 0, 32);
                if (as_f32((uint32_t)(v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v34) {
                    sub_140888a80(v35, v36);
                    v37 = v35 + 4;
                    *(uint8_t *)v37 = *(uint8_t *)v37 | v4;
                }
                if (v32 == 0) {
                    return;
                }
                v32 = v32 - 1;
                v35 = v35 + 16;
            }
        }
        v38 = (struct s_140888690_33 *)((local_d0 << 4) + local_d8 + 312);
        do {
            v39 = insert128(xmm4, as_u32(f32_fma(v33, (float)v32, v2)), 0, 32);
            if (__builtin_expect(!!(as_f32((uint32_t)(v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v34), 0)) {
                sub_140888a80(v38, v39);
                v38->f0x4_8 = v38->f0x4_8 | v4;
                sub_140888a90(v38, v18, v1);
                v34 = *(float_u *)&g_14a01e500;
            }
            v32 = v32 - 1;
            v38 = (void *)v38 + 16;
        } while (v32 != -1);
    }
    return;
}

void sub_140888a80(void *a1, float a2)
{
    *(float_u *)a1 = a2 + *(float_u *)a1;
    return;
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
