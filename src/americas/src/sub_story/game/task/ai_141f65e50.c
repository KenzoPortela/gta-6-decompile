#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f65e50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint128_t sub_141f65e50(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a1;
    sub_144dc3790(&local_38, &local_28);
    v1 = v_fsub32x4(local_28, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 2500.0f), 0, 32), u128(0x4248000042480000, 0x4248000042480000), v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 10000.0f), 0, 32), u128(0x42c8000042c80000, 0x42c8000042c80000), u128(0x4416000044160000, 0x4416000044160000)));
}
