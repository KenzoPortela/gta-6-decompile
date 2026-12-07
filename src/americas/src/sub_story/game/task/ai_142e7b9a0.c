#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142e7b9a0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"

int8_t class_14638d570__vf5(uint64_t a1, struct s_142e7b9a0_1 *a2, void *a3)
{
    uint32_t v1;
    uint128_t v2;
    uint128_t local_68;
    uint32_t local_34;
    uint8_t local_30[8];
    uint128_t local_28;

    sub_145362750(local_30);
    local_28 = *(uint128_t *)a2;
    local_68 = 0;
    v1 = (uint32_t)sub_144f413e0(&local_28, &local_34, 1, 0, __unset(stack_28), __unset(stack_30), 1, local_30, 0);
    if (v1 != 0) {
        v2 = (uint128_t)as_u32(as_f32(local_34) - a2->f0x8_f32);
        *(uint128_t *)a3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    }
    return v1 != 0;
}
