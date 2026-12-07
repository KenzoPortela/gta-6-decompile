#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c28080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_143c28080(struct s_143c28080_0 *a1)
{
    uint32_t v1;
    struct s_143c28080_32 *v2;
    uint64_t v3;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v1) == 0) {
            v2 = (struct s_143c28080_32 *)sub_144fdf400(v1);
            if (v2 != NULL) {
                v3 = sub_140dfcc20(v2->f0x8_64);
                sub_140dfcf70(v2, (uint32_t)v3); return;
            }
        }
    }
    return;
}
