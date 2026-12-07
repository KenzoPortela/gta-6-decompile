#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fcf790.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cd820.h"

void sub_141fcf790(struct s_141fcf790_0 *a1, float a2, void *a3)
{
    uint128_t v1;
    float v2, v3;

    v1 = sub_1401cd820(a1);
    v2 = f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2);
    v3 = f32_fma(f32_max_x86(0.0f, as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2)))), 1.0f - (as_f32((uint32_t)v1) + as_f32((uint32_t)v1)), as_f32((uint32_t)v1));
    *(float_u *)a3 = v3;
    if ((a1->f0x96_8 & 0x40) == 0) {
        *(float_u *)a3 = 1.0f - v3;
    }
    return;
}
