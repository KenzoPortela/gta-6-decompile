#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440606c0.h"

uint64_t sub_1440606c0(void *a1, void *a2)
{
    uint128_t v1, v2;
    uint32_t v3;

    v2 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    v3 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v2) & v_fcmp_ole32x4(v2, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd))));
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 3) == 0);
}
