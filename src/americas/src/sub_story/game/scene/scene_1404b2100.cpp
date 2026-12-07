#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404b2100.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_1452bbea0.h"

void *class_146209ce0::vf59(void *a2)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = ((uint64_t)(class_146209ce0__vf57(this)));
    if (v1 != 0) {
        local_18 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_18, a2);
    } else {
        *(uint128_t *)a2 = 0;
    }
    return a2;
}
