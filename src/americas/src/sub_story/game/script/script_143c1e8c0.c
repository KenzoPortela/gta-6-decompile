#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c1e8c0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

void sub_143c1e8c0(struct s_143c1e8c0_0 *a1, struct s_143c1e8c0_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v7;
    uint128_t v2, v4, v5;
    uint64_t v6;

    v1 = a2->f0x0_32;
    v2 = *(uint128_t *)a2;
    v3 = a2->f0x4_32;
    a1->f0x15c_8 = (uint8_t)v1 & 1;
    a1->f0x1a8_8 = ((uint8_t)v1 >> 2) & 1;
    a1->f0x13f_8 = (uint8_t)v1 >> 7;
    a1->f0x180_8 = (uint8_t)(v1 >> 10) & 1;
    a1->f0x1c0_8 = (uint8_t)(v1 >> 13) & 1;
    a1->f0xb7_8 = !((v1 >> 14) & 1);
    a1->f0xb6_8 = (int16_t)v1 > -1;
    a1->f0xb5_8 = !((v1 >> 16) & 1);
    a1->f0x134_8 = (uint8_t)(v1 >> 17) & 1;
    a1->f0x184_8 = (uint8_t)(v1 >> 29) & 1;
    a1->f0x185_8 = (uint8_t)(v1 >> 30) & 1;
    a1->f0x118_8 = v1 >> 31;
    a1->f0x119_8 = (uint8_t)v3 >> 7;
    a1->f0x182_8 = (uint8_t)(v3 >> 8) & 1;
    a1->f0x181_8 = ((uint8_t)v3 >> 1) & 1;
    a1->f0x162_8 = ((uint8_t)v3 >> 3) & 1;
    a1->f0x163_8 = ((uint8_t)v3 >> 4) & 1;
    a1->f0x164_8 = ((uint8_t)v3 >> 5) & 1;
    a1->f0x135_8 = ((uint8_t)v3 >> 6) & 1;
    a1->f0x110_64 = (uint64_t)insert128(insert128(insert128(insert128(pshufb(v_lshrv32x4(v_shuffle32x4(v2, v2, 0, 0, 1, 1), u128(0x90000000c, 0x160000000b)), 0xc080400), (uint8_t)(v1 >> 23), 32, 8), (uint8_t)(v3 >> 10), 40, 8), (uint8_t)(v1 >> 12), 48, 8), (uint8_t)v3, 56, 8) & 0x101010101010101;
    v4 = insert128(v2, a3, 64, 32);
    a1->f0x13e_8 = (uint8_t)(v3 >> 20) & 1;
    a1->f0xb0_32 = (uint32_t)insert128(insert128(insert128((uint128_t)(v3 >> 21), (uint8_t)v1 >> 1, 8, 8), (uint8_t)v1 >> 3, 16, 8), (uint8_t)(v1 >> 21), 24, 8) & 0x1010101;
    a1->f0xb4_8 = (uint8_t)(v3 >> 22) & 1;
    a1->f0x138_8 = (uint8_t)(v3 >> 26) & 1;
    v5 = a2->f0x4_32;
    a1->f0x158_32 = (uint32_t)pshufb(v_lshrv32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), u128(0xd0000001c, 0x1b00000013)), 0xc080400) & 0x1010101;
    a1->f0x17c_32 = (uint32_t)pshufb(v_lshrv32x4(v_shuffle32x4(v2, v2, 1, 0, 0, 0), u128(0x1b00000008, 0x140000001d)), 0xc080400) & 0x1010101;
    a1->f0x13a_32 = (uint32_t)pshufb(v_lshrv32x4(v_shuffle32x4(v4, v4, 0, 1, 2, 1), u128(0x110000000b, 0x1e00000012)), 0xc080400) & 0x1010101;
    a1->f0x15d_8 = v3 >> 31;
    v6 = a3;
    a1->f0x1c1_8 = (uint8_t)a3 & 1;
    a1->f0x170_64 = (uint64_t)insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)(v3 >> 15), (uint8_t)(v3 >> 16), 8, 8), (uint8_t)(v3 >> 25), 16, 8), (uint8_t)a3 >> 2, 24, 8), (uint8_t)(v1 >> 9), 32, 8), (uint8_t)(v3 >> 18), 40, 8), (uint8_t)v1 >> 5, 48, 8), (uint8_t)(v3 >> 23), 56, 8) & 0x101010101010101;
    a1->f0x1a4_32 = (uint32_t)insert128(insert128(insert128((uint128_t)(uint32_t)((v6 & 0xffffffffffffff00) | ((uint8_t)a3 >> 3)), (uint8_t)(v1 >> 24), 8, 8), (uint8_t)(v1 >> 19), 16, 8), (uint8_t)(v1 >> 28), 24, 8) & 0x1010101;
    v7 = insert128(insert128(insert128((uint128_t)(uint32_t)((v6 & 0xffffffffffffff00) | ((uint8_t)a3 >> 1)), (uint8_t)a3 >> 5, 8, 8), (uint8_t)v1 >> 6, 16, 8), (uint8_t)(v1 >> 25), 24, 8) & u128(0x101010101010101, 0x101010101010101);
    a1->f0x140_8 = ((uint8_t)a3 >> 4) & 1;
    a1->f0x145_8 = (uint8_t)(v7 >> 24);
    a1->f0x141_32 = v7;
    a1->f0x139_8 = (uint8_t)a3 >> 7;
    a1->f0x15e_32 = (uint32_t)insert128(insert128(insert128((uint128_t)(a3 >> 8), (uint8_t)a3 >> 6, 8, 8), (uint8_t)(v3 >> 11), 16, 8), (uint8_t)v3 >> 2, 24, 8) & 0x1010101;
    a1->f0x1bc_32 = insert128(insert128(insert128((uint128_t)(v3 >> 14), (uint8_t)(v3 >> 24), 8, 8), (uint8_t)v1 >> 4, 16, 8), (uint8_t)(a3 >> 9), 24, 8) & u128(0x101010101010101, 0x101010101010101);
    a1->f0x1c2_8 = (uint8_t)(a3 >> 10) & 1;
    a1->f0x1cf_8 = (uint8_t)(a3 >> 12) & 1;
    return;
}
