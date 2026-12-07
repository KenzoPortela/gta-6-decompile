#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14487b020.h"

uint64_t sub_14487b020(void *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t v1, v2, v3;
    uint32_t v4;

    if ((~v_fcmp_olt32x4(*(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_eq32x4(a4, a4) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v1 = *(uint128_t *)(a1 + 16);
        v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v3 = *(uint128_t *)(a1 + 32);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v4 = movemask32x4(v_fcmp_olt32x4(0, v3));
                return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) == 0);
            }
        }
    }
    return 0;
}
