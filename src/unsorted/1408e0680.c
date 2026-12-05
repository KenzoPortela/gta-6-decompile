#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408e0680.h"
#include "unsorted/140388080.h"

int8_t sub_1408e0680(struct s_1408e0680_0 *a1, struct s_1408e0680_1 *a2)
{
    uint8_t v1, v2, v5, v6, v7;
    float v3, v4, v8, v9, v10, v11;
    uint128_t v12;
    uint16_t v13;

    v1 = a1->f0x38_8;
    if ((uint8_t)sub_1408e07d0(v1, a1->f0x44_8) == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x18_f32;
        v4 = a2->f0x10_f32;
        if (v3 != v4) {
            a1->f0x40_8 = a1->f0x40_8 | 4;
        }
        if (a1->f0x24_16 != a2->f0x1c_16) {
            a1->f0x40_8 = a1->f0x40_8 | 0x10;
        }
        v5 = a2->f0x30_8;
        if (((v5 ^ v1) & 4) != 0) {
            a1->f0x40_8 = a1->f0x40_8 | 0x80;
            v6 = a2->f0x30_8;
            v7 = v6;
            if ((v6 & 4) != 0) {
                if (a1->f0x48_32 == 0) {
                    a1->f0x48_32 = *(uint32_u *)&g_14a943788 + 200;
                    v7 = a2->f0x30_8;
                }
            }
        } else {
            v7 = v5;
        }
        if ((v7 & 4) == 0) {
            if (a1->f0x28_32 != a2->f0x20_32) {
                a1->f0x40_8 = a1->f0x40_8 | 0x40;
            }
            if (a1->f0x2c_32 != a2->f0x24_32) {
                a1->f0x40_8 = a1->f0x40_8 | 0x20;
            }
            if (a1->f0x14_8 != a2->f0xc_8) {
                a1->f0x40_8 = a1->f0x40_8 | 2;
            }
            if (((v1 ^ a2->f0x30_8) & 2) != 0) {
                a1->f0x40_8 = a1->f0x40_8 | 1;
            }
            v8 = a1->f0x20_f32;
            v9 = a2->f0x18_f32;
            if (f32_lessgreater(v8, v9)) {
                a1->f0x41_8 = a1->f0x41_8 | 1;
            } else if (f32_unordered(v8, v9)) {
                a1->f0x41_8 = a1->f0x41_8 | 1;
            } else {
                v10 = a1->f0x1c_f32;
                v11 = a2->f0x14_f32;
                if (f32_lessgreater(v10, v11)) {
                    a1->f0x41_8 = a1->f0x41_8 | 1;
                } else if (f32_unordered(v10, v11)) {
                    a1->f0x41_8 = a1->f0x41_8 | 1;
                }
            }
        }
        v12 = *(uint128_u *)a2;
        *(uint128_u *)&a1->f0x14_8 = *(uint128_u *)&a2->f0xc_8;
        *(uint128_u *)((void *)a1 + 8) = v12;
        v13 = a2->f0x1c_16;
        a1->f0x24_16 = v13;
        a1->f0x38_8 = a2->f0x30_8;
        *(uint128_u *)&a1->f0x28_32 = *(uint128_u *)&a2->f0x20_32;
        v2 = a1->f0x40_32 != 0;
    }
    return v2;
}

int8_t sub_1408e07d0(uint8_t a1, uint8_t a2)
{
    return (((a1 & 2) == 0) | ~a2) & 1;
}
