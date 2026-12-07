#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546d440.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"

int32_t class_14667b510::vf6(void *a2, uint128_t a3)
{
    uint16_t v1;
    uint32_t v2, v3, v7;
    uint64_t v4;
    uint8_t v5, v6;
    uint128_t v8, v9, v10, v11, v12, v13;

    v1 = this->f0x101_16;
    v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    v3 = movemask64x2(v_sext8to64x2((uint16_t)v_eq8x16((uint128_t)v1, 0) ^ (uint16_t)v_eq32x4(a3, a3)));
    if (__builtin_expect(!!(((uint8_t)v3 & 1) != 0), 0)) {
        v4 = v3;
        v5 = 1;
    } else {
        v4 = ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 >> 1);
        v5 = v4;
    }
    v6 = this->f0x103_8;
    v7 = (v4 & 0xffffffffffffff00) | (uint8_t)(v6 != 0);
    if (v5 == 0) {
        v2 = v7;
    }
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        __unknown("unlifted insertq",   insert128((uint128_t)v1, v6, 16, 8),   &v8);
        v9 = v_sitof32x4(v_sext8to32x4((uint32_t)v8));
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    }
    return v2;
}
