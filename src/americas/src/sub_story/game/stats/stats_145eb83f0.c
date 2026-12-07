#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb83f0.h"
#include "americas/src/sub_story/game/network/network_1408aedb0.h"
#include "americas/src/sub_story/game/network/network_1419a7950.h"

int32_t sub_145eb83f0(float a1, float a2)
{
    uint128_t v1, v3;
    uint32_t v2;

    v1 = *(uint128_t *)&g_1476d5af0;
    if (!(a1 > as_f32((uint32_t)v1))) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)&g_1476d5b00;
        if (__builtin_expect(!!(!(as_f32((uint32_t)v3) > a1)), 1)) {
            v2 = 0;
        } else if (!(a2 > as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)))) {
            v2 = 0;
        } else {
            v2 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)) > a2;
        }
    }
    return v2;
}
