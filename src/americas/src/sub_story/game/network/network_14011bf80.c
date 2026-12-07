#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14011bf80.h"

void sub_14011bf80(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = a2 * 0x19660d;
    v2 = a2 * 0xe951cb0a + 0xf34d9eb4;
    v3 = (v1 + 0xf60c97e5) * v2 + 0x3e7caeb1;
    v4 = (v3 >> 16) ^ v3;
    v5 = v3 * v2 + (uint64_t)v1 + 0xfffffffff60c97e5;
    v6 = (v5 >> 16) ^ v5;
    v7 = v6 * v4 + ((v2 >> 16) ^ v2);
    v8 = v7 * v6 + v4;
    *(uint128_t *)a1 = v_fadd32x4(v_lshr32x4(v_shuffle64x2(v_shuffle32x4((uint128_t)v7, (uint128_t)v8, 0, 4, 1, 5), (uint128_t)(v8 * v7 + v6), 0, 2), 9) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    return;
}
