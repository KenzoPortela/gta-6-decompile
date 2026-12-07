#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140013900.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"

struct s_140013900_0 *sub_140013900(struct s_140013900_0 *a1, void *a2, struct s_140013900_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint8_t a11, uint64_t a12)
{
    uint32_t v1, v2, v5, v6, v8, v9, v10, v11;
    uint8_t v3, v12;
    uint64_t v4;
    uint128_t v7;

    v1 = a10;
    v2 = a8;
    v3 = a11;
    v4 = a12;
    v5 = a9;
    v6 = a5;
    v7 = ((uint128_t)a7 << 64) | a6;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x10_64 = 0;
    *(uint128_u *)((void *)a1 + 24) = v7;
    v8 = ((v1 & 3) << 23) | (((v6 & 3) << 20) | ((a4 & 0xf) << 15)) | (v5 << 25);
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 52) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 88) = v256(0, 0, 0, 0);
    a1->f0x78_32 = 0xffffffff;
    a1->f0x80_64 = v4;
    *(uint128_u *)((void *)a1 + 136) = 0;
    a1->f0xa0_32 = v8;
    v9 = a1->f0xa4_32 & 0xfffffff0;
    a1->f0xa4_32 = v9;
    a1->f0x8_64 = (uint64_t)a3 + 708;
    a1->f0x98_32 = a3->f0xc0_32;
    a1->f0x9c_32 = a3->f0x2bc_32;
    v10 = ((uint32_t)a3->f0x14_16 & 0x7fff) | v8;
    a1->f0xa0_32 = v10;
    v11 = (((uint32_t)a3->f0x2d0_8 & 1) << 19) | v10;
    a1->f0xa0_32 = v11;
    a1->f0xa4_32 = v9 + ((uint64_t)((uint32_t)a3->f0x125_8 >> 7) << 1);
    v12 = a3->f0x2d0_8;
    if ((v12 & 8) != 0) {
        a1->f0xa0_32 = v11 & 0xfff87fff;
    }
    sub_1435a3b80(a1, a3, ((v12 & 4) >> 2) & ((v_eq32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0), u128(0x5600000012, 0x5400000015)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), v2, v3);
    a1->f0xa2_8 = a1->f0xa2_8 | 0x40;
    return a1;
}
