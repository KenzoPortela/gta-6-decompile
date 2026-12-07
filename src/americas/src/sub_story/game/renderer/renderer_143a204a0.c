#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a204a0.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/streaming/streaming_1458f0df0.h"

float sub_143a204a0(struct s_143a204a0_0 *a1, void *a2)
{
    float v1, v2;

    v1 = a1->f0xa0_f32 - *(float_u *)a2;
    a1->f0xa0_f32 = v1;
    if (__builtin_expect(!!(0.0f >= v1), 0)) {
        sub_1458f0df0(a1);
    }
    v2 = a1->f0xac_f32 - *(float_u *)a2;
    a1->f0xac_f32 = v2;
    if (0.0f >= v2) {
        a1->f0xac_32 = 0;
        a1->f0x100_8 = a1->f0x100_8 & 0xef;
    }
    return v2;
}
