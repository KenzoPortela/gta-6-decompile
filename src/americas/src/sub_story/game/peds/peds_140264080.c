#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140264080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1455c76f0.h"

void sub_140264080(struct s_140264080_0 *a1, uint64_t a2, struct s_140264080_2 *a3, uint16_t a4)
{
    uint128_t xmm1;
    uint16_t v1, v5, v7, v10, v11, v14;
    uint8_t v2, v17, v19;
    uint64_t v3, v6, v13;
    float v4;
    bool v8, v15;
    uint32_t v9, v12, v16;
    struct s_140264080_33 *v18;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x96_16;
    v2 = ((uint8_t)v1 & 0xf) != 0;
    v3 = (a2 & 0xffffffffffffff00) | v2;
    if (((a3 != NULL) | v2) == 0) {
        a1->f0x96_16 = v1 | 5;
    }
    if (as_f32((uint32_t)xmm1) > 0.0f) {
        v4 = as_f32((uint32_t)xmm1);
    } else {
        v4 = *(float_u *)(a1->f0x20_64 + 60);
    }
    if (a3 == NULL) {
        a1->f0x88_16 = f32_to_i64_trunc(v4);
        return;
    }
    if ((a3->f0x95_8 & 0x10) != 0) {
        v5 = a3->f0x8a_16;
    } else {
        v5 = f32_to_i64_trunc(v4);
    }
    a1->f0x88_16 = v5;
    if ((a3->f0x95_8 & 0x10) == 0) {
        v3 = (a2 & 0xffffffffffff0000) | a3->f0x8a_16;
        for (;;) {
            if ((uint16_t)v3 >= v5) break;
            v6 = (uint32_t)v3;
            v7 = atomic_cas16((uint64_t)&a3->f0x8a_16, (uint16_t)v3, v5);
            v8 = (uint16_t)v3 == v7;
            v9 = v8 ? v6 : (v6 & 0xffffffffffff0000) | v7;
            if ((uint16_t)v3 == (uint16_t)v9) {
                v3 = v9;
                break;
            }
            v3 = v9;
        }
    }
    v10 = atomic_add16((uint64_t)&a3->f0x8e_16, 1);
    v11 = a3->f0x8e_16;
    v12 = (v3 & 0xffffffffffff0000) | a3->f0x8c_16;
    for (;;) {
        if ((uint16_t)v12 >= v11) break;
        v13 = v12;
        v14 = atomic_cas16((uint64_t)&a3->f0x8c_16, (uint16_t)v12, v11);
        v15 = (uint16_t)v12 == v14;
        v16 = v15 ? v13 : (v13 & 0xffffffffffff0000) | v14;
        if ((uint16_t)v12 != (uint16_t)v16) {
            v12 = v16;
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
        v17 = atomic_or8((uint64_t)&a3->f0x94_8, 8);
        v18 = (struct s_140264080_33 *)a3->f0x80_64;
        while (v18 != NULL) {
            v19 = atomic_or8((uint64_t)&v18->f0x94_8, 8);
            v18 = (struct s_140264080_33 *)v18->f0x80_64;
        }
    }
    if (*(uint64_u *)&g_1498e6430 != 0) {
        sub_1455c76f0(a1, a3); return;
    }
    return;
}
