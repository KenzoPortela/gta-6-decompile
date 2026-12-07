#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1408e0680.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"

int8_t sub_1408e0680(struct s_1408e0680_0 *a1, struct s_1408e0680_1 *a2)
{
    uint8_t v1, v2, v6, v7, v8;
    float v3, v4, v10, v11, v13, v14;
    bool v5, v12, v15;
    void *v9;
    uint128_t v16;
    uint16_t v17;

    v1 = a1->f0x38_8;
    if (__builtin_expect(!!((uint8_t)sub_1408e07d0(v1, a1->f0x44_8) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = a1->f0x18_f32;
        v4 = a2->f0x10_f32;
        v5 = f32_unordered(v3, v4);
        if (f32_lessgreater(v3, v4) || v5) {
            a1->f0x40_8 = a1->f0x40_8 | 4;
        }
        if (__builtin_expect(!!(a1->f0x24_16 != a2->f0x1c_16), 0)) {
            a1->f0x40_8 = a1->f0x40_8 | 0x10;
        }
        v6 = a2->f0x30_8;
        if (__builtin_expect(!!(((v6 ^ v1) & 4) != 0), 0)) {
            a1->f0x40_8 = a1->f0x40_8 | 0x80;
            v7 = a2->f0x30_8;
            v8 = v7;
            if ((v7 & 4) != 0) {
                if (a1->f0x48_32 == 0) {
                    a1->f0x48_32 = *(uint32_u *)&g_14a943788 + 200;
                    v8 = a2->f0x30_8;
                }
            }
        } else {
            v8 = v6;
        }
        v9 = (void *)a1 + 8;
        if ((v8 & 4) == 0) {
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
            v10 = a1->f0x20_f32;
            v11 = a2->f0x18_f32;
            v12 = f32_unordered(v10, v11);
            if (f32_lessgreater(v10, v11)) {
                a1->f0x41_8 = a1->f0x41_8 | 1;
            } else if (v12) {
                a1->f0x41_8 = a1->f0x41_8 | 1;
            } else {
                v13 = a1->f0x1c_f32;
                v14 = a2->f0x14_f32;
                v15 = f32_unordered(v13, v14);
                if (f32_lessgreater(v13, v14)) {
                    a1->f0x41_8 = a1->f0x41_8 | 1;
                } else if (v15) {
                    a1->f0x41_8 = a1->f0x41_8 | 1;
                }
            }
        }
        v16 = *(uint128_u *)a2;
        *(uint128_u *)&a1->f0x14_8 = *(uint128_u *)&a2->f0xc_8;
        *(uint128_u *)v9 = v16;
        v17 = a2->f0x1c_16;
        a1->f0x24_16 = v17;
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
