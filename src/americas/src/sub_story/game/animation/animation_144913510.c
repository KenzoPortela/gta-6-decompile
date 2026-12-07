#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144913510.h"

void sub_144913510(void *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4;

    *(uint128_t *)a2 = *(uint128_t *)a3;
    v1 = VCALL(a1, 22)(a1);
    v2 = *(uint128_t *)a3;
    if ((uint8_t)v1 == 0) {
        v3 = (uint32_t)v2;
        v4 = v_shuffle32x4(v_fsub32x4(v_select32x4(v_fcmp_olt32x4(0, v_shuffle32x4(v3, v3, 0, 0, 0, 0)), 0x40490fdb, 0xc0490fdb), v2), *(uint128_u *)a2, 0, 5, 6, 7);
    } else {
        v4 = v_shuffle32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)a2, 4, 1, 6, 7);
    }
    *(uint128_t *)a2 = v4;
    return;
}
