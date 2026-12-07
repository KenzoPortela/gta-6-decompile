#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a2a6f0.h"

uint64_t sub_144a2a6f0(void *a1)
{
    uint32_t v1;

    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(a1 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v1 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(a1 + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) == 0);
}
