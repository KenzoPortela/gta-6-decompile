#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5ed80.h"
#include "americas/src/sub_story/game/animation/animation_143c8bc20.h"

uint64_t sub_141d5ed80(uint32_t a1, void *a2, uint32_t a3, uint128_t a4)
{
    uint128_t v1;
    uint32_t v2;

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_143c8bc20)(a1, a2, a3);
    v2 = v_fcmp_olt32x4(0, v1) & v_fcmp_ole32x4(v1, a4);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
