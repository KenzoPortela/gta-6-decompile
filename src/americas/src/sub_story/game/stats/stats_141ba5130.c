#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ba5130.h"

int8_t sub_141ba5130(struct class_1465b2338 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8;
    uint32_t v7;

    v1 = *(uint128_t *)((void *)a1 + 96);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, u128(0x4880000046a8c000, 0x4880000048800000))) & 7) != 0) {
        v4 = *(uint128_t *)((void *)a1 + 112);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v7 = movemask32x4(v_fcmp_oeq32x4(v6, u128(0x4880000046a8c000, 0x4880000048800000)));
            if (__builtin_expect(!!((~(uint8_t)v7 & 7) != 0), 1)) {
                v8 = a1->f0x80_32;
                return (~v_fcmp_olt32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            }
        }
    }
    return 0;
}
