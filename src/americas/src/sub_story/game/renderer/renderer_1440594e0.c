#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440594e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"

void sub_1440594e0(struct s_1440594e0_0 *a1, float a2, void *a3)
{
    uint16_t v1, v14;
    void *v2, *v4, *v9, *v15, *v17, *v22;
    uint128_t v3, v5, v6, v11, v12, v13, v16, v18, v19, v24, v25, v26;
    uint64_t v7, v10, v20, v23;
    float v8, v21;

    v1 = a1->f0x50_16;
    if (v1 == 0) {
        v2 = (void *)a1->f0x60_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = *(uint128_t *)v2;
        }
    } else {
        v4 = (void *)a1->f0x48_64;
        v3 = *(uint128_t *)(v4 + ((uint64_t)(uint32_t)((uint64_t)v1 + 0xffffffff) << 5) + 16);
        if (v1 != 1) {
            v5 = *(uint128_t *)(v4 + 32);
            v6 = *(uint128_t *)(v4 + 48);
            if (!(as_f32((uint32_t)v5) > a2)) {
                v7 = (uint64_t)v1 - 1;
                v8 = as_f32((uint32_t)v5);
                v9 = v4 + 80;
                for (;;) {
                    v10 = v7 - 1;
                    if (v7 == 1) goto L_b11;
                    v5 = *(uint128_t *)(v9 - 16);
                    v11 = *(uint128_t *)v9;
                    if (__builtin_expect(!!(!(as_f32((uint32_t)v5) > a2)), 0)) {
                        v7 = v10;
                        v8 = as_f32((uint32_t)v5);
                        v9 = v9 + 32;
                        v6 = v11;
                    } else {
                        v12 = v6;
                        v6 = v11;
                        break;
                    }
                }
            } else {
                v8 = as_f32((uint32_t)*(uint128_t *)v4);
                v12 = *(uint128_t *)(v4 + 16);
            }
            v13 = (uint128_t)as_u32(a2 - v8);
            v3 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_shuffle32x4(v13, v13, 0, 0, 0, 0)), v_fsub32x4(v6, v12), v12);
        }
    }
L_b11:
    *(uint128_t *)(a3 + 16) = v3;
    v14 = a1->f0x70_16;
    if (v14 == 0) {
        v15 = (void *)a1->f0x80_64;
        if (__builtin_expect(!!(v15 == NULL), 1)) {
            v16 = 0;
        } else {
            v16 = *(uint128_t *)v15;
        }
    } else {
        v17 = (void *)a1->f0x68_64;
        v16 = *(uint128_t *)(v17 + ((uint64_t)((uint32_t)v14 - 1) << 5) + 16);
        if (v14 == 1) {
            *(uint128_t *)(a3 + 32) = v16;
            return;
        }
        v18 = *(uint128_t *)(v17 + 32);
        v19 = *(uint128_t *)(v17 + 48);
        if (!(as_f32((uint32_t)v18) > a2)) {
            v20 = (uint64_t)v14 - 1;
            v21 = as_f32((uint32_t)v18);
            v22 = v17 + 80;
            for (;;) {
                v23 = v20 - 1;
                if (__builtin_expect(!!(v20 == 1), 0)) {
                    *(uint128_t *)(a3 + 32) = v16;
                    return;
                }
                v18 = *(uint128_t *)(v22 - 16);
                v24 = *(uint128_t *)v22;
                if (as_f32((uint32_t)v18) > a2) {
                    v25 = v19;
                    v19 = v24;
                    v26 = (uint128_t)as_u32(a2 - v21);
                    v16 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v26, v26, 0, 0, 0, 0)), v_fsub32x4(v19, v25), v25);
                    *(uint128_t *)(a3 + 32) = v16;
                    return;
                }
                v20 = v23;
                v21 = as_f32((uint32_t)v18);
                v22 = v22 + 32;
                v19 = v24;
            }
        }
        v21 = as_f32((uint32_t)*(uint128_t *)v17);
        v25 = *(uint128_t *)(v17 + 16);
        v26 = (uint128_t)as_u32(a2 - v21);
        v16 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v26, v26, 0, 0, 0, 0)), v_fsub32x4(v19, v25), v25);
    }
    *(uint128_t *)(a3 + 32) = v16;
    return;
}
