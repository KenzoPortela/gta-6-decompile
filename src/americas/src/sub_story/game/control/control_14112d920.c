#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/control/control_14112d9d0.h"

uint64_t sub_14112d920(uint32_t a1, float a2, uint32_t a3)
{
    float v1, v2;
    uint32_t v3, v4;

    v1 = a2 * *(float_u *)&g_146848190;
    v2 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1)));
    if (__builtin_expect(!!(v2 != 0.0f), 1)) {
        if (__builtin_expect(!!(0.2f > v2), 1)) {
            v3 = 0;
            v4 = f32_to_i64_trunc(f32_fma(v2, 249.0f, 1.0f));
        } else {
            v3 = f32_to_i64_trunc(f32_fma(v2, 160.0f, 40.0f));
            if (v2 > 0.9f) {
                v4 = 250;
            } else {
                v4 = f32_to_i64_trunc(f32_fma(v2, 249.0f, 1.0f));
            }
        }
    } else {
        v4 = 0;
        v3 = 0;
    }
    return sub_14112d9d0(&g_14ab778d0, a1, v3, a1, v4, a3);
}
