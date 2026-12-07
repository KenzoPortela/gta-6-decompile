#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142234860.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/control/control_14112d9d0.h"

void sub_142234860(uint32_t a1, float a2)
{
    float v1, v2;
    bool v3;
    int64_t v4;
    uint32_t v5;

    v1 = a2 * *(float_u *)&g_146848190;
    v2 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1)));
    v3 = f32_unordered(v2, 0.0f);
    if (f32_lessgreater(v2, 0.0f) || v3) {
        if (0.2f > v2) {
            v4 = 0;
            v5 = f32_to_i64_trunc(f32_fma(v2, 249.0f, 1.0f));
        } else {
            v4 = f32_to_i64_trunc(f32_fma(v2, 160.0f, 40.0f));
            if (v2 > 0.9f) {
                v5 = 250;
            } else {
                v5 = f32_to_i64_trunc(f32_fma(v2, 249.0f, 1.0f));
            }
        }
    } else {
        v5 = 0;
        v4 = 0;
    }
    sub_14112d9d0(&g_14ab778d0, a1, v4, a1, v5, 0);
    return;
}
