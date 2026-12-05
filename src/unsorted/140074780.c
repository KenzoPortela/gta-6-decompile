#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140074780.h"
#include "unsorted/140032130.h"
#include "unsorted/1400715f0.h"
#include "unsorted/1448aa100.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e6f6f0.h"
#include "unsorted/1450f2b70.h"

void sub_140074780(void *a1, struct s_140074780_1 *a2, float a3, struct s_140074780_3 *a4)
{
    int32_t v1, v2;
    struct s_140074780_33 *v3;
    uint64_t v4, v12, v13;
    uint8_t v5, v6, v10, v11, v14, v15, v16, v17, v18, v19, v20, v22, v24;
    struct s_140074780_32 *v7, *v8, *v9;
    struct s_140074780_34 *v21;
    struct s_140074780_35 *v23;
    uint32_t v25, v26;
    void *v27;
    uint8_t local_58[9];

    v1 = a4->f0x0_32;
    v2 = v1 < 5 ? v1 : 5;
    sub_144e6f6f0(a2->f0x98_64, local_58);
    v3 = *(ptr_u *)local_58;
    v4 = a4->f0x78_64;
    if (v4 != 0) {
        if (a4->f0x80_64 != 0) {
            if (a4->f0x62_8 != 1) {
                v5 = 0;
            } else {
                v6 = a2->f0xd3_8;
                if ((v6 & 1) != 0) {
                    v5 = (v6 >> 4) & 1;
                } else {
                    v5 = 0;
                }
            }
            v3->f0x250_64 = (uint64_t)sub_1448b4530;
            v3->f0x258_32 = 0;
            v3->f0x25c_8 = v2;
            v3->f0x25d_8 = a4->f0x4_8;
            v3->f0x25b_8 = a4->f0x8_8;
            v3->f0x268_64 = v4;
            v3->f0x270_64 = a4->f0x80_64;
            v7 = (struct s_140074780_32 *)a2->f0x98_64;
            v3->f0x278_64 = (uint64_t)v7;
            v3->f0x280_8 = v5;
            v3->f0x288_64 = (uint64_t)a2;
            v8 = (void *)v3 + 592;
            v9 = (void *)v3 + 592;
            v10 = 0;
            goto L_b22;
        }
    }
    if (a4->f0x10_64 == 0 || a4->f0x18_8 != 1) {
        v9 = NULL;
    } else {
        v3->f0x38_64 = (uint64_t)sub_1448b4600;
        v3->f0x40_32 = 0;
        v3->f0x44_8 = v2;
        v3->f0x45_8 = a4->f0x4_8;
        v3->f0x43_8 = a4->f0x8_8;
        v3->f0x50_64 = (uint64_t)a1;
        v3->f0x58_64 = (uint64_t)a2;
        v3->f0x60_64 = a4->f0x58_64;
        v3->f0x68_64 = a4->f0x10_64;
        v9 = (void *)v3 + 56;
    }
    v11 = (a4->f0x20_64 != 0) & a4->f0x28_8;
    v3->f0x90_64 = (uint64_t)sub_1448b4670;
    v3->f0x98_32 = 0;
    v3->f0x9c_8 = v2;
    v3->f0x9d_8 = a4->f0x4_8;
    v3->f0x9b_8 = a4->f0x8_8;
    v3->f0xa8_64 = (uint64_t)a1;
    v3->f0xb0_64 = (uint64_t)a2;
    v3->f0xb8_32 = as_u32(a3);
    v3->f0xc0_8 = a4->f0x60_8;
    v3->f0xc1_8 = v11 ^ 1;
    v3->f0xc8_64 = a4->f0x58_64;
    if (a4->f0x18_8 != 0) {
        v12 = 0;
    } else {
        v12 = a4->f0x10_64;
    }
    v3->f0xd0_64 = v12;
    if (a4->f0x28_8 != 0) {
        v13 = 0;
    } else {
        v13 = a4->f0x20_64;
    }
    v3->f0xd8_64 = v13;
    v3->f0xe0_64 = 0;
    if (v9 == NULL) {
        v9 = (void *)v3 + 144;
    } else {
        v14 = v9->f0xa_8 + 1;
        v9->f0xa_8 = v14;
        *(ptr_u *)((void *)v9 + ((uint64_t)v14 << 3) + 8) = (void *)v3 + 144;
        v3->f0x98_16 = v3->f0x98_16 + 1;
    }
    if (v11 == 0) {
        v7 = (void *)v3 + 144;
    } else {
        v3->f0xe8_64 = (uint64_t)sub_1448b47c0;
        v3->f0xf0_32 = 0;
        v3->f0xf4_8 = v2;
        v3->f0xf5_8 = a4->f0x4_8;
        v3->f0xf3_8 = a4->f0x8_8;
        v3->f0x100_64 = (uint64_t)a1;
        v3->f0x108_64 = (uint64_t)a2;
        v3->f0x110_64 = a4->f0x58_64;
        v3->f0x118_64 = a4->f0x20_64;
        v15 = v3->f0x9a_8 + 1;
        v3->f0x9a_8 = v15;
        *(ptr_u *)((void *)v3 + ((uint64_t)v15 << 3) + 152) = (void *)v3 + 232;
        v3->f0xf0_16 = v3->f0xf0_16 + 1;
        v7 = (void *)v3 + 232;
    }
    if (a4->f0x61_8 == 1) {
        v3->f0x140_64 = (uint64_t)sub_1448b4840;
        v3->f0x148_32 = 0;
        v3->f0x14c_8 = v2;
        v3->f0x14d_8 = a4->f0x4_8;
        v3->f0x14b_8 = a4->f0x8_8;
        v3->f0x158_64 = (uint64_t)a1;
        v3->f0x160_64 = (uint64_t)a2;
        v3->f0x168_32 = as_u32(a3);
        v3->f0x170_8 = a4->f0x62_8;
        v3->f0x171_8 = a4->f0x63_8;
        v3->f0x178_32 = a4->f0x64_8;
        v3->f0x180_8 = a4->f0x40_64 != 0;
        v16 = v7->f0xa_8 + 1;
        v7->f0xa_8 = v16;
        *(ptr_u *)((void *)v7 + ((uint64_t)v16 << 3) + 8) = (void *)v3 + 320;
        v3->f0x148_16 = v3->f0x148_16 + 1;
        v7 = (void *)v3 + 320;
    }
    v3->f0x188_64 = (uint64_t)sub_1448b4960;
    v3->f0x190_32 = 0;
    v3->f0x194_8 = v2;
    v3->f0x195_8 = a4->f0x4_8;
    v3->f0x193_8 = a4->f0x8_8;
    v3->f0x1a0_64 = a4->f0x30_64;
    v3->f0x1a8_64 = a4->f0x58_64;
    v3->f0x1b0_64 = (uint64_t)a1;
    v3->f0x1b8_64 = (uint64_t)a2;
    v3->f0x1c0_64 = 0;
    v17 = v7->f0xa_8 + 1;
    v7->f0xa_8 = v17;
    *(ptr_u *)((void *)v7 + ((uint64_t)v17 << 3) + 8) = (void *)v3 + 392;
    v3->f0x190_16 = v3->f0x190_16 + 1;
    v8 = (void *)v3 + 392;
    v10 = 1;
L_b22:
    if (a4->f0x40_64 == 0) {
        v18 = 0;
    } else if (a4->f0x62_8 != 1) {
        v18 = 0;
    } else {
        v18 = a2->f0xd3_8 & 1;
    }
    v3->f0x1c8_64 = (uint64_t)sub_1448b4a80;
    v3->f0x1d0_32 = 0;
    v3->f0x1d4_8 = (uint8_t)(v1 < 4 ? v1 : 4) + 1;
    v3->f0x1d5_8 = a4->f0x4_8;
    v3->f0x1d3_8 = a4->f0x8_8;
    v3->f0x1e8_64 = (uint64_t)a1;
    v3->f0x1f0_64 = (uint64_t)a2;
    v3->f0x1f8_64 = a4->f0x38_64;
    v3->f0x200_64 = a4->f0x58_64;
    v3->f0x208_8 = v18;
    v19 = v8->f0xa_8 + 1;
    v8->f0xa_8 = v19;
    *(ptr_u *)((void *)v8 + ((uint64_t)v19 << 3) + 8) = (void *)v3 + 456;
    v3->f0x1d0_16 = v3->f0x1d0_16 + 1;
    if (v18 != 0) {
        if (a4->f0x50_8 != 1) {
            v3->f0x210_64 = (uint64_t)sub_1448b4b20;
            v3->f0x218_32 = 0;
            v3->f0x21c_16 = 4097;
            v3->f0x21b_8 = a4->f0x54_8;
            v3->f0x228_64 = (uint64_t)a1;
            v3->f0x230_64 = (uint64_t)a2;
            v3->f0x238_64 = a4->f0x40_64;
            v3->f0x240_64 = a4->f0x58_64;
            v20 = v3->f0x1d2_8 + 1;
            v3->f0x1d2_8 = v20;
            *(ptr_u *)((void *)v3 + ((uint64_t)v20 << 3) + 464) = (void *)v3 + 528;
            v3->f0x218_16 = v3->f0x218_16 + 1;
            v21 = (struct s_140074780_34 *)a4->f0x48_64;
            v22 = v3->f0x21a_8 + 1;
            v3->f0x21a_8 = v22;
            *(ptr_u *)((void *)v3 + ((uint64_t)v22 << 3) + 536) = v21;
            v21->f0x8_16 = v21->f0x8_16 + 1;
        } else {
            ((fn_t)a4->f0x40_64)(a4->f0x58_64, v8, v19, (void *)v3 + 456);
        }
    }
    v23 = (struct s_140074780_35 *)a4->f0x70_64;
    if (v23 != NULL) {
        v24 = v3->f0x1d2_8 + 1;
        v3->f0x1d2_8 = v24;
        *(ptr_u *)((void *)v3 + ((uint64_t)v24 << 3) + 464) = v23;
        v23->f0x8_16 = v23->f0x8_16 + 1;
    }
    v25 = a4->f0x68_32;
    a2->f0xd2_8 = v25;
    a2->f0xd4_8 = 0;
    if (v10 == 0) {
        v26 = v25;
    } else {
        a2->f0xa8_32 = 0;
        a2->f0xc5_8 = 1;
        a2->f0xac_32 = 0;
        a2->f0xc6_8 = 1;
        v26 = a4->f0x68_32;
    }
    v27 = a1 + ((uint64_t)v26 << 2);
    *(uint32_u *)v27 = *(uint32_u *)v27 + 1;
    sub_1450f6bb0(v9);
    if (*(uint8_t *)&local_58[8] != 1) {
        return;
    }
    sub_144d9dab0(*(uint64_u *)local_58); return;
}
