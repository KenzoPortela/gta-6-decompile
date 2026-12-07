#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145245390.h"

float sub_145245390(float a1, float a2)
{
    bool v1;
    float v2, v3;

    v1 = f32_unordered(a2, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(a2, 0.0f) || v1), 0)) {
        v2 = a2 + a2;
        v3 = as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2) * 0.48000002f));
    } else {
        v3 = 0.0f;
    }
    return f32_fma(v3 + -0.100000024f, a1, 0.6f - v3);
}
