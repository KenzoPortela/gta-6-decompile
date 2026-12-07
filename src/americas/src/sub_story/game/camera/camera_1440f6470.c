#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f6470.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/camera/camera_140dd4530.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"
#include "americas/src/sub_story/game/peds/peds_1454c3790.h"

uint64_t sub_1440f6470(struct s_1440f6470_0 *a1)
{
    struct s_140dd4cc0_0 *v1;
    uint128_t v2;
    struct s_1454c3790_3 *v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_140dd4cc0_0 *)a1->f0x0_64;
    v2 = *(uint128_u *)((void *)a1 + 56);
    v3 = (struct s_1454c3790_3 *)a1->f0x30_64;
    local_18 = *(uint128_t *)((void *)a1 + 32);
    local_28 = *(uint128_t *)((void *)a1 + 16);
    local_38 = v2;
    return sub_1454c3790(v1, &local_28, &local_18, v3, __unset(stack_28), __unset(stack_30));
}
