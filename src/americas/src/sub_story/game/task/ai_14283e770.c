#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283e770.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"

void sub_14283e770(struct s_14283e770_0 *a1)
{
    float v1;

    v1 = f32_fma(*(float_u *)&g_14abbef4c, 1.1f, a1->f0x3e4_f32);
    a1->f0x3e4_f32 = v1;
    if (v1 > 20.0f) {
        a1->f0x3e4_64 = 0x4120000000000000;
    }
    return;
}
