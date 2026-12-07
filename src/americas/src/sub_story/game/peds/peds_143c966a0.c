#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c966a0.h"

uint64_t sub_143c966a0(uint128_t a1, uint128_t a2)
{
    uint32_t v1;

    v1 = v_fcmp_ole32x4(a2, a1) & v_fcmp_ole32x4(a1, 0x40400000);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
