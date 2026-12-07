#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e8f270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/scene/scene_140a78f00.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

float sub_145e8f270(struct s_145e8f270_0 *a1)
{
    uint32_t v1;
    struct s_145e8f270_32 *v2;
    float v3;
    uint128_t v4;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_145e8f270_32 *)sub_144fdf400(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = v2->f0x5f14_f32;
            v4 = sub_140a78f00(a1);
            v1 = as_u32(as_f32((uint32_t)v4) - v3);
        }
    }
    return as_f32(v1);
}
