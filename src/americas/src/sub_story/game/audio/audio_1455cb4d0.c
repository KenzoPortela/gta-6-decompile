#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cb4d0.h"

void sub_1455cb4d0(struct s_1455cb4d0_0 *a1, float a2)
{
    float v1;

    v1 = f32_fma((float)(int32_t)*(int8_t *)(a1->f0x50_64 + 27), -0.00390625f, a2);
    if (__builtin_expect(!!(0.0f > v1), 0)) {
        v1 = 0.0f;
    }
    a1->f0x6a_8 = f32_to_i32_trunc(v1);
    return;
}
