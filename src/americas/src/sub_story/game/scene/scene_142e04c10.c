#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e04c10.h"
#include "americas/src/sub_story/game/task/ai_142cc52d0.h"

float sub_142e04c10(struct s_142e04c10_0 *a1, uint32_t a2)
{
    float v1;

    if ((int32_t)a2 >= 0 && a1->f0xf4_32 > a2) {
        v1 = *(float_u *)(a1->f0xf8_64 + ((uint64_t)a2 << 5) + 16);
        if (v1 >= 0.0f) {
            return v1;
        }
    }
    return as_f32(a1->f0xc4_32);
}
