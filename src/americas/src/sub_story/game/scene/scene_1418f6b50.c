#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f6b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_1418f6b50(void *a1, void *a2)
{
    return sub_1418f6b60(a1 + 368, a2);
}

int32_t sub_1418f6b60(struct s_144fa06b0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = sub_144fa4610(a1);
    if ((uint8_t)v1 != 0) {
        sub_144fa06b0(a1, a2);
    }
    return v1;
}
