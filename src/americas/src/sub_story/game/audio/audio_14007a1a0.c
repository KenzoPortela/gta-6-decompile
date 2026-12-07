#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14007a1a0.h"

void sub_14007a1a0(void *a1, struct s_14007a1a0_1 *a2, struct s_14007a1a0_2 *a3)
{
    uint16_t v1;
    uint8_t v2, v3, v4, v7, v8, v10, v14, v15, v17, v19, v20;
    uint32_t v5, v6, v9, v11, v16, v18;
    float v12, v13;

    if (*(uint8_t *)&g_149a62eda == 1 && a2->f0x86_8 == 4 && (a2->f0xc8_8 & 1) != 0) {
        if (*(float_u *)&g_149a62ed4 > a2->f0x4c_f32) {
            a2->f0x87_8 = 3;
        }
    }
    v1 = a2->f0xc2_16;
    if ((v1 >> 12) & 1) {
        v2 = a2->f0x85_8;
        v3 = v2;
        v4 = *(uint8_t *)&g_149a62e8a;
        if (v2 >= v4) {
            v5 = a2->f0x78_32;
            v6 = a2->f0x84_32;
            a2->f0x78_8 = (uint8_t)v5 > v4 ? v5 : (uint32_t)v4;
            v7 = *(uint8_t *)&g_149a62e8a;
            v3 = (uint8_t)v6 > v7 ? v6 : (uint32_t)v7;
        } else {
            a2->f0x78_8 = a2->f0x79_8;
        }
        a2->f0x84_8 = v3;
    }
    if (((uint8_t)v1 & 1) != 0) {
        a2->f0xc8_8 = a2->f0xc8_8 | 8;
    }
    if (((uint8_t)v1 & 6) != 0) {
        v8 = a3->f0x7a_8;
        v9 = v8 < 4 ? (uint32_t)v8 : 4;
        if (((uint8_t)v1 & 4) == 0) {
            v10 = v9;
        } else {
            v11 = a2->f0x78_32;
            v10 = (uint8_t)v11 < (uint8_t)v9 ? v11 : v9;
        }
        a2->f0x78_8 = v10;
        v12 = a3->f0x80_f32;
        v13 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v12 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32)));
        a2->f0x80_f32 = v13;
        if (*(uint8_t *)(a1 + 12) == 1) {
            v14 = a2->f0x89_8;
            v10 = v10 >= v14 ? (uint32_t)v14 : (uint32_t)v10;
            v13 = f32_min_x86(v13, a2->f0x8c_f32);
        }
        a2->f0x89_8 = v10;
        a2->f0x8c_f32 = v13;
    }
    if (((uint8_t)v1 & 0x18) != 0) {
        v15 = a3->f0x86_8;
        v16 = v15 < 4 ? (uint32_t)v15 : 4;
        if (((uint8_t)v1 & 0x10) == 0) {
            v17 = v16;
        } else {
            v18 = a2->f0x84_32;
            v17 = (uint8_t)v18 < (uint8_t)v16 ? v18 : v16;
        }
        a2->f0x84_8 = v17;
    }
    if ((a2->f0xcc_8 & 2) != 0 && *(uint8_t *)&g_149a62edb == 1) {
        v19 = a2->f0x85_8;
        a2->f0x78_8 = a2->f0x79_8;
        a2->f0x84_8 = v19;
    }
    if ((~a2->f0xcb_8 & 0xa0) == 0 && a2->f0x0_32 == 1) {
        v20 = a2->f0x78_8;
        if (v20 == *(uint8_t *)(a1 + 11)) {
            a2->f0x78_8 = v20 - 1;
        }
    }
    return;
}
