#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4130.h"
#include "americas/src/sub_story/game/network/network_14190d6c0.h"

uint64_t sub_1458e4130(void *a1, void *a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    v256_t v1;
    uint8_t v2;
    uint128_t v3, v4;
    uint64_t v5;
    uint8_t local_48[64];

    v1 = *(v256_u *)(a1 + 64);
    v2 = a5;
    *(v256_u *)&local_48[16] = *(v256_u *)(a1 + 80);
    *(v256_u *)local_48 = v1;
    v3 = *(uint128_t *)(a1 + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_48[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    ((void (*)(FD_ANYARGS))sub_14190d6c0)(local_48, a2, a3, a4, v2,   &v5);
    return v5;
}
