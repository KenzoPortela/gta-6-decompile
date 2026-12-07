#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f50d70.h"
#include "americas/src/sub_story/game/frontend/frontend_1404731b0.h"
#include "americas/src/sub_story/game/stats/stats_144f510e0.h"
#include "americas/src/sub_story/game/stats/stats_144f51140.h"

void sub_144f50d70(struct s_144f50d70_0 *a1, uint128_t a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v2, v3, v4, v6, v7, v8, v10, v11, v13, v15, v16, v18, v19, v20, v22, v23;
    uint32_t v5;
    uint128_t v9, v12, v14, v21, v24;
    void *v17;

    v1 = as_f32(a6);
    v2 = as_f32(a7);
    v3 = as_f32(a8);
    v4 = as_f32(a5);
    if (__builtin_expect(!!(a1->f0xfc_8 == 1), 0)) {
        v5 = *(uint32_u *)(a1->f0x0_64 + 112);
        a1->f0xf4_32 = v5;
        a1->f0xf8_32 = v5;
    } else {
        v6 = f32_fma(v4, 3.2258065f, -2.2258065f);
        v7 = as_f32((uint32_t)sub_144f51140(a1) & 0x7fffffff);
        v8 = f32_fma(a4 * -0.5f, 1.0f - v1, a4);
        v9 = insert128(0x3f800000, as_u32(v8), 0, 32);
        v10 = a1->f0xf4_f32;
        v11 = f32_fma(v7, 0.9090909f, -0.090909086f);
        if (__builtin_expect(!!(v7 * 10.0f > 1.0f || 0.0f > v11), 0)) {
            if (!(v7 >= 0.1f)) {
                v12 = (uint128_t)as_u32(v3 * (v8 - v10) * 0.1f);
            } else {
                v12 = insert128(0x404e739d, as_u32(v6 * v2 * (180.0f - v10) * as_f32((uint32_t)v_select32x4(insert128(0x3f68ba2e, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), insert128(0x3e999999, as_u32(f32_fma(f32_min_x86(1.0f, v11), 0.29999998f, 0.4f)), 0, 32)))), 0, 32);
            }
        } else if (!(v7 >= 0.1f)) {
            v12 = (uint128_t)as_u32(v3 * (v8 - v10) * 0.1f);
        } else {
            v12 = insert128(0x404e739d, as_u32(v6 * v2 * (180.0f - v10) * f32_fma(f32_min_x86(1.0f, v11), 0.29999998f, 0.4f)), 0, 32);
        }
        v13 = f32_fma(as_f32((uint32_t)a2), as_f32((uint32_t)v12), v10);
        if (__builtin_expect(!!(v13 > 180.0f || v8 > v13), 0)) {
            a1->f0xf4_32 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)!(v13 < v8), 0, 32), insert128(0x43340000, as_u32(f32_min_x86(180.0f, v13)), 0, 32), v9);
            v14 = sub_144f510e0(a1);
            v15 = a1->f0xf8_f32;
            v16 = as_f32((uint32_t)v14 & 0x7fffffff);
            if (!(a3 >= 1.0f)) {
                v17 = (void *)a1 + 248;
                v18 = v3 * (v8 - v15);
                v19 = f32_fma(f32_min_x86(1.0f, v16 * 1.6666666f), -0.5f, 1.0f);
                goto L_b10;
            }
            if (!(v16 >= 0.6f)) {
                v17 = (void *)a1 + 248;
                v18 = v3 * (v8 - v15);
                v19 = f32_fma(f32_min_x86(1.0f, v16 * 1.6666666f), -0.5f, 1.0f);
                goto L_b10;
            }
            v20 = 180.0f - v15;
            v17 = (void *)a1 + 248;
        } else {
            a1->f0xf4_f32 = v13;
            v21 = sub_144f510e0(a1);
            v15 = a1->f0xf8_f32;
            v16 = as_f32((uint32_t)v21 & 0x7fffffff);
            if (!(a3 >= 1.0f)) {
                v17 = (void *)a1 + 248;
                v18 = v3 * (v8 - v15);
                v19 = f32_fma(f32_min_x86(1.0f, v16 * 1.6666666f), -0.5f, 1.0f);
                goto L_b10;
            }
            if (__builtin_expect(!!(!(v16 >= 0.6f)), 1)) {
                v17 = (void *)a1 + 248;
                v18 = v3 * (v8 - v15);
                v19 = f32_fma(f32_min_x86(1.0f, v16 * 1.6666666f), -0.5f, 1.0f);
                goto L_b10;
            }
            v20 = 180.0f - v15;
            v17 = (void *)a1 + 248;
        }
        v22 = f32_fma(v16, 1.2500001f, -0.7500001f);
        v18 = v6 * v2 * v20;
        v19 = as_f32((uint32_t)v_select32x4(insert128(0x3fa00001, (uint32_t)-(int32_t)(v22 < 0.0f), 0, 32), u128(0x3f3333333f333333, 0x3f3333333f333333), insert128(0x3f000001, as_u32(f32_fma(f32_min_x86(1.0f, v22), 0.50000006f, 0.7f)), 0, 32)));
    L_b10:
        v23 = f32_fma(v18 * v19, as_f32((uint32_t)a2), v15);
        v24 = insert128(a2, as_u32(v23), 0, 32);
        if (v23 > 180.0f) {
            v24 = 0x43340000;
        }
        *(uint32_u *)v17 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v23 < v8), 0, 32), v9, v24);
    }
    return;
}
