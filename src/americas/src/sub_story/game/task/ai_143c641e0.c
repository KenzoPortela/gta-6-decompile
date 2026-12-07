#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c641e0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"

int8_t sub_143c641e0(void *a1, float a2, void *a3)
{
    uint128_t v1, v2, v3, v4;
    uint64_t v5;
    uint8_t v6;
    uint128_t local_18;

    v1 = *(uint128_t *)a3;
    v2 = v_fsub32x4(*(uint128_t *)a1, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (!(a2 * a2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))) {
        local_18 = (uint64_t)(v1 >> 32);
        v5 = sub_144e3bf50((uint32_t)v1, &local_18, 1.0f);
        v6 = (uint8_t)v5 ^ 1;
    } else {
        v6 = 0;
    }
    return v6;
}
