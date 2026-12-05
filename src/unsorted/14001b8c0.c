#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14001b8c0.h"

float sub_14001b8c0(struct s_14001b8c0_0 *a1, struct s_14001b8c0_1 *a2, struct s_14001b8c0_2 *a3, void *a4, uint64_t a5)
{
    uint64_t rax;
    void *v1;
    float v2, v3, v4, v5, v6, v7, v11, v12, v13, v14, v15, v17, v21, v22, v23, v24, v25, v26, v27, v29;
    uint32_t v8;
    uint64_t v9;
    uint32_t v10;
    bool v16, v20;
    uint8_t v18, v19, v28;

    v1 = (void *)a5;
    v2 = a2->f0x0_f32;
    v3 = a3->f0x0_f32;
    if (__builtin_expect(!!(v2 != 0.0f), 1)) {
        v4 = a1->f0x0_f32;
        v5 = 1.0f / v2;
        v6 = (v3 - v4) * v5;
        v7 = (v4 + v3) * as_f32(as_u32(v5) ^ 0x80000000);
        if (v2 > 0.0f) {
            v8 = as_u32(v6);
            v6 = v7;
        } else {
            v8 = as_u32(v7);
        }
        if (v6 > as_f32(v8)) {
            return as_f32(v8);
        }
        v9 = (rax & 0xffffffffffffff00) | 1;
        v10 = (uint32_t)!(v2 > 0.0f) + 1;
    } else {
        if (as_f32(a1->f0x0_32 & 0x7fffffff) > v3) {
            return v3;
        }
        v9 = 0;
        v6 = -1.0f;
        v10 = 0xffffffff;
        v8 = 0x40000000;
    }
    v11 = a2->f0x4_f32;
    if (!(v11 != 0.0f)) {
        if (as_f32(a1->f0x4_32 & 0x7fffffff) > a3->f0x4_f32) {
            return as_f32(v8);
        }
        v18 = v9;
    } else {
        v12 = a1->f0x4_f32;
        v13 = 1.0f / v11;
        v14 = a3->f0x4_f32;
        v15 = (v14 - v12) * v13;
        if (v11 > 0.0f) {
            v16 = ((uint8_t)v9 & !(as_f32(v8) > v15)) != 0;
            if (!v16) {
                v8 = as_u32(v15);
            }
            v17 = (v12 + v14) * as_f32(as_u32(v13) ^ 0x80000000);
            if ((uint8_t)v9 == 0 || v17 > v6) {
                v6 = v17;
                v18 = 1;
                v10 = 3;
            } else {
                v18 = v9;
            }
            v9 = v16 ? (uint32_t)(uint8_t)v9 : 1;
        } else {
            v19 = (uint8_t)v9 & !(v15 > v6);
            v20 = v19 != 0;
            if (!v20) {
                v6 = v15;
            }
            v18 = v20 ? (uint32_t)(uint8_t)v9 : 1;
            v10 = v19 == 0 ? 4 : v10;
            v21 = (v12 + v14) * as_f32(as_u32(v13) ^ 0x80000000);
            if ((uint8_t)v9 == 0 || as_f32(v8) > v21) {
                v8 = as_u32(v21);
                v9 = (v9 & 0xffffffffffffff00) | 1;
            }
        }
    }
    if (v6 > as_f32(v8)) {
        return as_f32(v8);
    }
    v22 = a2->f0x8_f32;
    if (__builtin_expect(!!(v22 != 0.0f), 1)) {
        v23 = a1->f0x8_f32;
        v24 = 1.0f / v22;
        v25 = a3->f0x8_f32;
        v26 = (v25 - v23) * v24;
        if (v22 > 0.0f) {
            if ((uint8_t)v9 != 0) {
                v8 = as_u32(f32_min_x86(v26, as_f32(v8)));
            } else {
                v8 = as_u32(v26);
            }
            v27 = (v23 + v25) * as_f32(as_u32(v24) ^ 0x80000000);
            if (v18 == 0 || v27 > v6) {
                v6 = v27;
                v10 = 5;
            }
        } else {
            v28 = v18 & !(v26 > v6);
            if (__builtin_expect(!!(v28 == 0), 0)) {
                v6 = v26;
            }
            v10 = v28 == 0 ? 6 : v10;
            v29 = (v23 + v25) * as_f32(as_u32(v24) ^ 0x80000000);
            if ((uint8_t)v9 != 0) {
                v8 = as_u32(f32_min_x86(v29, as_f32(v8)));
            } else {
                v8 = as_u32(v29);
            }
        }
    } else if (as_f32(a1->f0x8_32 & 0x7fffffff) > a3->f0x8_f32) {
        return as_f32(v8);
    }
    if (v6 > as_f32(v8) || v10 < 0) {
        return as_f32(v8);
    }
    if (a4 != NULL) {
        *(float_u *)a4 = v6;
    }
    if (v1 == NULL) {
        return as_f32(v8);
    }
    *(uint32_u *)v1 = v8;
    return as_f32(v8);
}
