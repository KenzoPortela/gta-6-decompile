#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14053b840.h"
#include "americas/src/sub_story/game/task/ai_144f2a060.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

int32_t sub_14053b840(void *a1, uint32_t a2)
{
    uint8_t local_30[8];
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    sub_145335670(&local_28, local_30);
    return sub_144f2a060(local_30, 8, a2);
}
