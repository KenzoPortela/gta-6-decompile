#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14337c4d0.h"

float sub_14337c4d0(float a1)
{
    float v1, v2, v3;

    if (0.25f > a1) {
        return a1 * 4.0f * *(float_u *)&g_148617fc4;
    }
    if (!(0.5f > a1)) {
        v1 = *(float_u *)&g_148617fcc;
        if (!(0.75f > a1)) {
            return f32_fma(1.0f - v1, f32_fma(a1, 4.0f, -3.0f), v1);
        }
        v2 = *(float_u *)&g_148617fc8;
        v3 = f32_fma(a1, 4.0f, -2.0f);
    } else {
        v1 = *(float_u *)&g_148617fc8;
        v2 = *(float_u *)&g_148617fc4;
        v3 = f32_fma(a1, 4.0f, -1.0f);
    }
    return f32_fma(v1 - v2, v3, v2);
}
