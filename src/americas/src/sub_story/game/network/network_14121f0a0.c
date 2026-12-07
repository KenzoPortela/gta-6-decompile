#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14121f0a0.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"

void sub_14121f0a0(uint64_t a1, uint8_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;
    uint32_t v6;

    v1 = *(uint128_t *)((a1 & 0xfffffffffffffff0) + 80);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    if ((uint8_t)sub_140a06b70(a1, a2) != 0) {
        v6 = 0xbf800000;
    } else {
        v6 = 0x3f800000;
    }
    *(uint128_t *)a3 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0));
    return;
}
