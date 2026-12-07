#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9650.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_1403c9650(void *a1, uint64_t a2, void *a3, float a4)
{
    uint128_t v1, v2, v3;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)a1;
    sub_144dc3790(&local_48, &local_38);
    v1 = v_fsub32x4(local_38, *(uint128_u *)a3);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return a4 * a4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
}
