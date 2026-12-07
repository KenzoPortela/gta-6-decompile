#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"

float sub_14001b8c0(struct s_14001b8c0_0 *a1, struct s_14001b8c0_1 *a2, struct s_14001b8c0_2 *a3, void *a4, uint64_t a5)
{
    uint64_t rax;
    void *v1;
    float v2, v3, v4, v5, v6, v7, v12, v13, v14, v15, v16, v19, v24, v25, v26, v27, v28, v29, v30, v33;
    uint32_t v8, v18;
    bool v9, v17, v22, v23, v32;
    uint64_t v10;
    uint32_t v11;
    uint8_t v20, v21, v31;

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
        v9 = !(v2 > 0.0f);
        if (v6 > as_f32(v8)) {
            return as_f32(v8);
        }
        v10 = (rax & 0xffffffffffffff00) | 1;
        v11 = (uint32_t)v9 + 1;
    } else {
        if (as_f32(a1->f0x0_32 & 0x7fffffff) > v3) {
            return v3;
        }
        v10 = 0;
        v6 = -1.0f;
        v11 = 0xffffffff;
        v8 = 0x40000000;
    }
    v12 = a2->f0x4_f32;
    if (v12 != 0.0f) {
        v13 = a1->f0x4_f32;
        v14 = 1.0f / v12;
        v15 = a3->f0x4_f32;
        v16 = (v15 - v13) * v14;
        if (v12 > 0.0f) {
            v17 = ((uint8_t)v10 & !(as_f32(v8) > v16)) != 0;
            if (__builtin_expect(!!(!v17), 0)) {
                v8 = as_u32(v16);
            }
            v18 = v17 ? (uint32_t)(uint8_t)v10 : 1;
            v19 = (v13 + v15) * as_f32(as_u32(v14) ^ 0x80000000);
            if ((uint8_t)v10 == 0 || v19 > v6) {
                v6 = v19;
                v20 = 1;
                v11 = 3;
            } else {
                v20 = v10;
            }
            v10 = v18;
        } else {
            v21 = (uint8_t)v10 & !(v16 > v6);
            v22 = v21 == 0;
            v23 = v21 != 0;
            if (__builtin_expect(!!(!v23), 0)) {
                v6 = v16;
            }
            v20 = v23 ? (uint32_t)(uint8_t)v10 : 1;
            v11 = v22 ? 4 : v11;
            v24 = (v13 + v15) * as_f32(as_u32(v14) ^ 0x80000000);
            if ((uint8_t)v10 == 0 || as_f32(v8) > v24) {
                v8 = as_u32(v24);
                v10 = (v10 & 0xffffffffffffff00) | 1;
            }
        }
    } else {
        if (as_f32(a1->f0x4_32 & 0x7fffffff) > a3->f0x4_f32) {
            return as_f32(v8);
        }
        v20 = v10;
    }
    if (v6 > as_f32(v8)) {
        return as_f32(v8);
    }
    v25 = a2->f0x8_f32;
    if (__builtin_expect(!!(v25 != 0.0f), 1)) {
        v26 = a1->f0x8_f32;
        v27 = 1.0f / v25;
        v28 = a3->f0x8_f32;
        v29 = (v28 - v26) * v27;
        if (v25 > 0.0f) {
            if ((uint8_t)v10 != 0) {
                v8 = as_u32(f32_min_x86(v29, as_f32(v8)));
            } else {
                v8 = as_u32(v29);
            }
            v30 = (v26 + v28) * as_f32(as_u32(v27) ^ 0x80000000);
            if (v20 == 0 || v30 > v6) {
                v6 = v30;
                v11 = 5;
            }
        } else {
            v31 = v20 & !(v29 > v6);
            v32 = v31 == 0;
            if (v31 == 0) {
                v6 = v29;
            }
            v11 = v32 ? 6 : v11;
            v33 = (v26 + v28) * as_f32(as_u32(v27) ^ 0x80000000);
            if ((uint8_t)v10 != 0) {
                v8 = as_u32(f32_min_x86(v33, as_f32(v8)));
            } else {
                v8 = as_u32(v33);
            }
        }
    } else if (as_f32(a1->f0x8_32 & 0x7fffffff) > a3->f0x8_f32) {
        return as_f32(v8);
    }
    if (v6 > as_f32(v8) || v11 < 0) {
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
