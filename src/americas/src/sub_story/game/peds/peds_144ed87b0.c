#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ed87b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_144ed87b0(struct s_144ed87b0_0 *a1, struct s_144ed87b0_1 *a2)
{
    uint128_t v1, v4;
    v256_t v2, v5, v6, v7;
    uint32_t v3;

    if (__builtin_expect(!!(a1->f0x60_8 == 1), 0)) {
        v1 = *(uint128_u *)((void *)a1 + 16);
        v2 = zext256_32(a1->f0x20_32);
        v3 = a2->f0x9c_32;
        v4 = *(uint128_u *)a1;
        v5 = zext256_32(a1->f0x28_32);
        v6 = zext256_32(a1->f0x30_32);
        v7 = zext256_32(a1->f0x38_32);
        return (v3 == a1->f0x48_32) | (v3 == a1->f0x40_32) | (v3 == a1->f0x50_32) | (v3 == a1->f0x58_32) | ne1_256(and256(v_eq32x8(v_shuffle32x8(zext256_32(v3), zext256_32(v3), 0, 0, 0, 0, 0, 0, 0, 0), v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(insert128(insert128(v_shuffle32x4(v4, v4, 0, 2, 2, 3), (uint32_t)v1, 64, 32), (uint32_t)(v1 >> 64), 96, 32)), v_shuffle32x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), v_shuffle32x8(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0));
    }
    return 0;
}
