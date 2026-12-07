#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438bc4a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_1438bc4a0(void *a1, void *a2)
{
    uint128_t v1, v2, v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a2;
    local_38 = *(uint128_t *)a1;
    sub_144dc3790(&local_38, &local_28);
    v2 = v_fsub32x4(v1, local_28);
    v3 = v_fmul32x4(v2, v2);
    return 4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
}
