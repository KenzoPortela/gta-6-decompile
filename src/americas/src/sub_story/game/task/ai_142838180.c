#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142838180.h"

void sub_142838180(void *a1, float a2, float a3, float a4, uint32_t a5)
{
    float v1, v2, v3, v4;

    v1 = as_f32(a5);
    v2 = *(float_u *)a1;
    if (!(a2 > v2)) {
        if (!(v2 > a2)) {
            return;
        }
        v3 = f32_fma(-v1, a4, v2);
        *(float_u *)a1 = v3;
        v4 = a2;
    } else {
        v4 = f32_fma(v1, a3, v2);
        *(float_u *)a1 = v4;
        v3 = a2;
    }
    if (v4 > v3) {
        *(float_u *)a1 = a2;
        return;
    }
    return;
}
