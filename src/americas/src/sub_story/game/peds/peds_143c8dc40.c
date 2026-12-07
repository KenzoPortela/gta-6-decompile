#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c8dc40.h"

void *sub_143c8dc40(void *a1, void *a2)
{
    uint32_t v1;

    *(uint128_t *)a2 = *(uint128_t *)(a1 + 0x6e30);
    v1 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    return (void *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) == 0));
}
