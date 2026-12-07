#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fc2390.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_141fc2390(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v6;
    uint8_t v5;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a2;
    sub_144dc3790(&local_38, &local_28);
    v2 = local_28;
    v3 = v_fsub32x4(v1, v2);
    v4 = v_fmul32x4(v3, v3);
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 324.0f), 0)) {
        v5 = 0;
    } else {
        v6 = v_fsub32x4(v2, v1);
        v5 = !(as_f32((uint32_t)(v_shuffle64x2(v6, v6, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 6.0f);
    }
    return v5;
}
