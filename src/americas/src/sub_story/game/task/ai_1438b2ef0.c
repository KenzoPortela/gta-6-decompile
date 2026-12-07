#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438b2ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/animation/animation_145d9a440.h"

int32_t sub_1438b2ef0(uint32_t a1)
{
    struct s_1438b2ef0_32 *v1;

    if ((uint8_t)sub_144e23920(a1) == 0) {
        v1 = (struct s_1438b2ef0_32 *)sub_144fab120(a1);
        if (v1 != NULL) {
            return sub_145d9a440(v1->f0x8_64, 0);
        }
    }
    return 0;
}
