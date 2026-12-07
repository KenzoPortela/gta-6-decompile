#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420223a0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"

int32_t sub_1420223a0(uint64_t a1, struct s_1420223a0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;
    float v5, v6;

    v1 = v_fsub32x4(*(uint128_t *)(a2->f0x128_64 + 16), *(uint128_u *)((void *)a2 + 80));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if ((a2->f0x395_8 & 8) != 0) {
        if (!(as_f32((uint32_t)v4) > 4.0f)) {
            v5 = as_f32((uint32_t)v4) * 0.25f;
        } else {
            v5 = f32_fma(as_f32((uint32_t)v4), -0.001610306f, 1.0064412f);
        }
    } else {
        v6 = as_f32((uint32_t)sub_1451e9e50(*(uint16_u *)(a2->f0x0_64 + 248), 25.0f, 35.0f, 0x50a70b56));
        if (!(as_f32((uint32_t)v4) > v6 * v6)) {
            v5 = f32_fma(as_f32((uint32_t)v4), 0.011904762f, -0.1904762f);
        } else {
            v5 = f32_fma(as_f32((uint32_t)v4), -0.00053333334f, 1.3333334f);
        }
    }
    *(float_u *)a3 = f32_min_x86(f32_max_x86(v5, 0.0f), 1.0f);
    return 2;
}
