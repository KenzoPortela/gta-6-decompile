#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144930810.h"

void sub_144930810(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint32_u *)a2;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v3 = *(uint128_t *)(a1 + 64);
        v4 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(a1 + 128), v3), v2, v3);
        v5 = v_shuffle32x4(insert128(v4, (uint64_t)v_shuffle32x4(v4, v4, 2, 2, 6, 6) ^ 0x8000000080000000, 64, 64), v4 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
    } else {
        v6 = *(uint128_t *)(a1 + 80);
        v5 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(a1 + 144), v6), v2, v6);
    }
    *(uint128_t *)a3 = v5;
    return;
}
