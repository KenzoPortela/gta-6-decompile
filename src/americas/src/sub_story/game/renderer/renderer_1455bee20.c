#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bee20.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"

void sub_1455bee20(struct s_1455bee20_0 *a1, uint128_t a2, float a3)
{
    float v1, v2;

    v1 = as_f32((uint32_t)a2) + 0.05f;
    if (1.001f > v1) {
        v2 = v1;
    } else {
        v2 = 1.001f;
    }
    a1->f0x0_f32 = a3 * as_f32((uint32_t)a2);
    a1->f0x4_f32 = v2 * a3;
    return;
}
