#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140264080.h"
#include "unsorted/140001000.h"
#include "unsorted/1455c76f0.h"

void sub_140264080(struct s_140264080_0 *a1, uint64_t a2, struct s_140264080_2 *a3, uint16_t a4)
{
    uint128_t xmm1;
    uint16_t v1, v4, v7, v10, v13;
    uint8_t v2;
    float v3;
    uint64_t v5, v6, v12;
    bool v8, v14;
    uint32_t v9, v11, v15;
    struct s_140264080_33 *v16;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x96_16;
    v2 = ((uint8_t)v1 & 0xf) != 0;
    if (__builtin_expect(!!(((a3 != NULL) | v2) == 0), 0)) {
        a1->f0x96_16 = v1 | 5;
    }
    if (as_f32((uint32_t)xmm1) > 0.0f) {
        v3 = as_f32((uint32_t)xmm1);
    } else {
        v3 = *(float_u *)(a1->f0x20_64 + 60);
    }
    if (a3 == NULL) {
        a1->f0x88_16 = f32_to_i64_trunc(v3);
        return;
    }
    if ((a3->f0x95_8 & 0x10) != 0) {
        v4 = a3->f0x8a_16;
    } else {
        v4 = f32_to_i64_trunc(v3);
    }
    a1->f0x88_16 = v4;
    if ((a3->f0x95_8 & 0x10) != 0) {
        v5 = (a2 & 0xffffffffffffff00) | v2;
    } else {
        v5 = (a2 & 0xffffffffffff0000) | a3->f0x8a_16;
        for (;;) {
            if ((uint16_t)v5 >= v4) break;
            v6 = (uint32_t)v5;
            v7 = a3->f0x8a_16;
            v8 = (uint16_t)v5 == v7;
            a3->f0x8a_16 = v8 ? v4 : v7;
            v9 = v8 ? v6 : (v6 & 0xffffffffffff0000) | v7;
            if ((uint16_t)v5 == (uint16_t)v9) {
                v5 = v9;
                break;
            }
            v5 = v9;
        }
    }
    a3->f0x8e_16 = a3->f0x8e_16 + 1;
    v10 = a3->f0x8e_16;
    v11 = (v5 & 0xffffffffffff0000) | a3->f0x8c_16;
    for (;;) {
        if ((uint16_t)v11 >= v10) break;
        v12 = v11;
        v13 = a3->f0x8c_16;
        v14 = (uint16_t)v11 == v13;
        a3->f0x8c_16 = v14 ? v10 : v13;
        v15 = v14 ? v12 : (v12 & 0xffffffffffff0000) | v13;
        if ((uint16_t)v11 != (uint16_t)v15) {
            v11 = v15;
        } else {
            break;
        }
    }
    a1->f0x80_64 = (uint64_t)a3;
    a1->f0x96_16 = ((uint32_t)a1->f0x96_16 & 0xfffff7ff) + ((uint64_t)((uint32_t)a3->f0x96_16 & 0x200) << 2);
    if (a3->f0x30_8 == 12) {
        a1->f0x92_16 = a4;
    }
    if ((a1->f0x94_8 & 0xc) != 0) {
        a3->f0x94_8 = a3->f0x94_8 | 8;
        v16 = (struct s_140264080_33 *)a3->f0x80_64;
        while (v16 != NULL) {
            v16->f0x94_8 = v16->f0x94_8 | 8;
            v16 = (struct s_140264080_33 *)v16->f0x80_64;
        }
    }
    if (*(uint64_u *)&g_1498e6430 != 0) {
        sub_1455c76f0(a1, a3); return;
    }
    return;
}
