#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be9730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"

float sub_144be9730(struct s_144be9730_0 *a1, int32_t a2)
{
    struct s_144be9730_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be9730_32 *)sub_142b84b60(a1->f0x9c_32, (uint32_t)a2);
        if (v1->f0x10_64 != 0) {
            return as_f32(v1->f0x4_32);
        }
    }
    return -1.0f;
}
