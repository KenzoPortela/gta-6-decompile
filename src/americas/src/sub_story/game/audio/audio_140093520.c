#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140093520.h"

void sub_140093520(float a1, void *a2, void *a3)
{
    float v1;

    v1 = 1.0f / (f32_max_x86(f32_fma(a1, *(float_u *)&g_1469c4e40, -*(float_u *)&g_1469c3f28), 0.0f) + 1.0f);
    *(float_u *)a2 = v1;
    *(float_u *)a3 = v1;
    return;
}
