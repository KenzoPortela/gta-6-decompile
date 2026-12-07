#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143422700.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"

int32_t sub_143422700(uint64_t a1, struct s_143422700_1 *a2, void *a3)
{
    uint128_t v1, v2;
    float v3;
    uint32_t v4;

    v1 = v_fsub32x4(*(uint128_t *)(a2->f0x128_64 + 16), *(uint128_u *)((void *)a2 + 80));
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    if (v3 > 160000.0f) {
        v4 = 1;
    } else {
        *(float_u *)a3 = f32_min_x86(f32_max_x86(f32_fma(f32_sqrt(v3), -0.005f, 1.0f), 0.0f), 1.0f);
        v4 = 2;
    }
    return v4;
}
