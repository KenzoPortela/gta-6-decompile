#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145769ff0.h"

int8_t sub_145769ff0(void *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint128_t v1, v2;
    uint128_t local_28;

    VCALL(a1, 24)(a1, &local_28, a2, a3);
    v1 = v_shuffle32x4(v_fmul32x4(local_28, *(uint128_u *)(a4 + 32)), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
}
