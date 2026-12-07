#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428eae00.h"

void sub_1428eae00(struct s_1428eae00_0 *a1, float a2, void *a3, void *a4)
{
    float v1, v2, v3, v4;

    v1 = a1->f0x4_f32;
    v2 = a2 * 1000.0f;
    v3 = v1 * v1 / (a1->f0x24_f32 * 0.028666666f);
    v4 = v3 + v1;
    *(float_u *)a3 = v3 * a2 / (v2 - (v1 + v1) + v4);
    *(float_u *)a4 = (v4 - a1->f0x4_f32) * a2 / (v4 - v2);
    return;
}
