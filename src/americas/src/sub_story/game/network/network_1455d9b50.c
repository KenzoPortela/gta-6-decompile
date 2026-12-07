#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d9b50.h"

uint64_t sub_1455d9b50(uint128_t a1)
{
    uint32_t v1;

    v1 = v_fcmp_uge32x4(0, a1) | v_fcmp_uge32x4(a1, 0x41c80000);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
