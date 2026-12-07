#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143420c90.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"

int32_t sub_143420c90(uint64_t a1, struct s_143420c90_1 *a2, void *a3)
{
    uint128_t v1, v2, v3;
    float v4;

    v1 = v_fsub32x4(*(uint128_t *)(a2->f0x128_64 + 16), *(uint128_u *)((void *)a2 + 128));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    if (__builtin_expect(!!(1.0f > v4), 0)) {
        return 1;
    }
    *(float_u *)a3 = f32_min_x86(f32_max_x86(f32_fma(v4, 0.000100040015f, -0.00040016006f), 0.0f), 1.0f);
    return 2;
}
