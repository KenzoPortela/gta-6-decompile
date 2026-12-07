#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b17d0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"

int8_t class_14667b360__vf6(struct class_14667b360 *self, void *a2, uint64_t a3, uint128_t a4)
{
    uint8_t v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9;
    bool v3;

    v1 = self->f0x9f_8;
    v2 = self->f0x9d_16;
    v3 = ((uint8_t)movemask64x2(v_sext8to64x2((uint16_t)v_eq8x16(v2, 0) ^ (uint16_t)v_eq32x4(a4, a4))) | v1) != 0;
    if (__builtin_expect(!!(v3), 0)) {
        __unknown("unlifted insertq",   insert128(v2, v1, 16, 8),   &v4);
        v5 = v_sitof32x4(v_sext8to32x4((uint32_t)v4));
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    }
    return v3;
}
