#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434237e0.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"

int32_t sub_1434237e0(uint64_t a1, struct s_1434237e0_1 *a2, void *a3)
{
    uint128_t v1, v2;
    float v3;
    uint32_t v4;

    v1 = v_fsub32x4(*(uint128_t *)(a2->f0x128_64 + 16), *(uint128_u *)((void *)a2 + 80));
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    if (9.0f > v3) {
        v4 = 1;
    } else {
        *(float_u *)a3 = f32_min_x86(f32_max_x86(f32_fma(v3, 0.0024038462f, -0.060096156f), 0.0f), 1.0f);
        v4 = 2;
    }
    return v4;
}
