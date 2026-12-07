#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144b94b10.h"

int8_t class_1466e1998::vf1()
{
    uint128_t v1, v2, v3, v5;
    uint32_t v4;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 96);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v4 = movemask32x4(v_fcmp_oeq32x4(v3, u128(0x4880000046a8c000, 0x4880000048800000)));
        if (__builtin_expect(!!((~(uint8_t)v4 & 7) != 0), 1)) {
            v5 = this->f0x70_32;
            return (~v_fcmp_olt32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
    }
    return 0;
}
