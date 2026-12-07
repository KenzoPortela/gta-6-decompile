#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142649180.h"

uint64_t sub_142649180(struct s_142649180_0 *a1, uint32_t a2)
{
    v256_t v1, v2, v3, v4, v5, v6, v7;
    int32_t v8;

    if (__builtin_expect(!!((a1->f0x330_32 >> (a2 & 0x1f)) & 1), 0)) {
        return 0;
    }
    v1 = zext256_32(a1->f0x104_32);
    v2 = zext256_32(a1->f0x120_32);
    v3 = zext256_32(a1->f0x13c_32);
    v4 = zext256_32(a1->f0x158_32);
    v5 = zext256_32(a2);
    v6 = v_shuffle32x8(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = concat256_128(v_truncsats32to16x8(v_eq32x8(concat256_128(insert128(insert128(insert128((uint128_t)a1->f0x1e4_32, a1->f0x200_32, 32, 32), a1->f0x21c_32, 64, 32), a1->f0x238_32, 96, 32), insert128(insert128(insert128((uint128_t)a1->f0x174_32, a1->f0x190_32, 32, 32), a1->f0x1ac_32, 64, 32), a1->f0x1c8_32, 96, 32)), v6)), v_truncsats32to16x8(v_eq32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(insert128(insert128(insert128(*(uint128_u *)((void *)a1 + 148), a1->f0xb0_32, 32, 32), a1->f0xcc_32, 64, 32), a1->f0xe8_32, 96, 32)), v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), v_shuffle32x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), v6)));
    v8 = movemask8x32(v_shuffle64x4(v7, v7, 0, 2, 1, 3));
    return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v8 != 0);
}
