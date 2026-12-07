#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c195d0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"

float sub_142c195d0(struct s_142c195d0_0 *a1, struct s_140ae51e0_0 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_140ae51e0(a2);
    if ((uint8_t)v1 != 0) {
        v2 = as_u32((float)(int32_t)(uint32_t)a1->f0x9_8 * 3.0f);
    } else {
        v2 = 0;
    }
    return as_f32(v2);
}
