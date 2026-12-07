#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145360810.h"

int64_t sub_145360810(void *a1)
{
    uint128_t v1, v2;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a1, u128(0x43800000, 0x418000003f800000)), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return f32_to_i64_trunc(as_f32((uint32_t)v_fround_rtz32x4(v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)))));
}
