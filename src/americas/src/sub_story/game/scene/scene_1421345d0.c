#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1421345d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/scene/scene_1418f4930.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"

int32_t sub_1421345d0(struct class_1466bf460 *a1)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_1418f49b0(a1);
    if ((uint8_t)v1 != 0) {
        sub_1452fe1d0(a1, &local_28);
        *(uint128_t *)((void *)a1 + 688) = local_28;
        v1 = (uint32_t)v1;
    }
    return v1;
}
