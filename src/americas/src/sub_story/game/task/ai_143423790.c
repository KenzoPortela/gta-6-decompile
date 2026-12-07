#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143423790.h"
#include "americas/src/sub_story/game/task/ai_143420d00.h"

int32_t sub_143423790(uint64_t a1, struct s_143423790_1 *a2, void *a3)
{
    uint128_t v1;

    v1 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(a2->f0x128_64 + 16), *(uint128_u *)((void *)a2 + 80)), (uint128_t)a2->f0xb0_64);
    *(float_u *)a3 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7))), -0.025f, 0.5f), 0.0f), 1.0f);
    return 2;
}
