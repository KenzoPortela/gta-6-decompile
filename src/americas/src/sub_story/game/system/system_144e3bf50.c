#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/system/system_144e3bfb0.h"

int32_t sub_144e3bf50(uint128_t a1, void *a2, uint128_t a3)
{
    uint64_t v1, v2;
    uint128_t v3;
    uint128_t local_18;

    v1 = *(uint64_u *)&g_14a94d9f0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a2;
        local_18 = v_shuffle32x4(v_shuffle32x4(insert128(a1, (uint64_t)v3, 64, 64), v3, 0, 2, 5, 7), a3, 0, 1, 2, 4);
        v2 = sub_144e3bfb0(sub_144e3bfa0(v1), &local_18);
    }
    return v2;
}
