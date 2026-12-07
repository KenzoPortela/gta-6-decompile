#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407de060.h"

void sub_1407de060(void *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a2 % 0x451900;
    v2 = v1 / 2128;
    *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v_sitof32x4(pshufb(insert128(insert128((uint128_t)(v2 * 0xf7b0 + v1), v2, 32, 32), a2 / 0x451900, 64, 32), u128(0x8080010080800908, 0x8080050480800100))), u128(0x4200000041800000, 0x4200000042000000), u128(0xc7050000c4d48000, 0xc7050000c7050000)), *(uint128_u *)&g_14a15e2d0);
    return;
}
