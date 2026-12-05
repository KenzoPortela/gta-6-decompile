#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14007a1a0.h"

int8_t sub_14007a1a0(void *a1, struct s_14007a1a0_1 *a2, struct s_14007a1a0_2 *a3)
{
    uint16_t v1;
    uint8_t v2, v3, v6, v7, v8, v10, v14, v16, v18, v20, v21, v22, v23, v24, v25;
    uint32_t v4, v5, v9, v11, v17, v19;
    float v12, v13;
    uint64_t v15;

    if (*(uint8_t *)&g_149a62eda == 1 && a2->f0x86_8 == 4 && (a2->f0xc8_8 & 1) != 0) {
        if (*(float_u *)&g_149a62ed4 > a2->f0x4c_f32) {
            a2->f0x87_8 = 3;
        }
    }
    v1 = a2->f0xc2_16;
    if ((v1 >> 12) & 1) {
        v2 = a2->f0x85_8;
        v3 = *(uint8_t *)&g_149a62e8a;
        if (v2 >= v3) {
            v4 = a2->f0x78_32;
            v5 = a2->f0x84_32;
            a2->f0x78_8 = (uint8_t)v4 > v3 ? v4 : (uint32_t)v3;
            v6 = *(uint8_t *)&g_149a62e8a;
            v7 = (uint8_t)v5 > v6 ? v5 : (uint32_t)v6;
        } else {
            a2->f0x78_8 = a2->f0x79_8;
            v7 = v2;
        }
        a2->f0x84_8 = v7;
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
    if (((uint8_t)v1 & 0x18) == 0) {
        v15 = v1;
    } else {
        v16 = a3->f0x86_8;
        v17 = v16 < 4 ? (uint32_t)v16 : 4;
        if (((uint8_t)v1 & 0x10) == 0) {
            v18 = v17;
            v15 = v1;
        } else {
            v19 = a2->f0x84_32;
            v18 = (uint8_t)v19 < (uint8_t)v17 ? v19 : v17;
            v15 = v19;
        }
        a2->f0x84_8 = v18;
    }
    if ((a2->f0xcc_8 & 2) != 0 && *(uint8_t *)&g_149a62edb == 1) {
        v20 = a2->f0x79_8;
        v21 = a2->f0x85_8;
        a2->f0x78_8 = v20;
        a2->f0x84_8 = v21;
        v15 = (v15 & 0xffffffffffffff00) | v20;
    }
    v22 = ~a2->f0xcb_8;
    v23 = v22;
    if ((v22 & 0xa0) == 0 && a2->f0x0_32 == 1) {
        v24 = a2->f0x78_8;
        if (v24 != *(uint8_t *)(a1 + 11)) {
            v23 = v24;
        } else {
            v25 = v24 - 1;
            a2->f0x78_8 = v25;
            v23 = v25;
        }
    }
    return v23;
}
