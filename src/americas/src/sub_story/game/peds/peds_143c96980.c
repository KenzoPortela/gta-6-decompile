#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c96980.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_1408a0210.h"

void sub_143c96980(void *a1, uint32_t a2, float a3)
{
    float v1;
    struct s_143c96980_32 *v2;

    if (!(0.0f > a3)) {
        v1 = a3;
    } else {
        v2 = (struct s_143c96980_32 *)sub_1408a0bb0(a1, a2);
        if (v2 == NULL) {
            return;
        }
        v1 = v2->f0x8_f32;
    }
    *(float_u *)(a1 + (int64_t)(int32_t)a2 * 336 + 28) = v1;
    return;
}
