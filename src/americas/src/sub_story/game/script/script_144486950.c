#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144486950.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

int32_t sub_144486950(void *a1, void *a2)
{
    uint128_t v1, v2;
    float v3, v4, v5, v6;
    uint128_t local_38;
    uint128_t local_28;

    sub_144f92060(*(uint64_u *)a1, &local_28);
    sub_144f92060(*(uint64_u *)a2, &local_38);
    v1 = local_28;
    v2 = local_38;
    if (as_f32((uint32_t)v1) > as_f32((uint32_t)v2)) {
        return 0xffffffff;
    }
    if (as_f32((uint32_t)v2) > as_f32((uint32_t)v1)) {
        return 1;
    }
    v3 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3));
    v4 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3));
    if (!(v3 > v4)) {
        if (v4 > v3) {
            return 1;
        }
        v5 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
        v6 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
        if (v5 > v6) {
            return 0xffffffff;
        }
        return (uint32_t)(v6 > v5);
    }
    return 0xffffffff;
}
