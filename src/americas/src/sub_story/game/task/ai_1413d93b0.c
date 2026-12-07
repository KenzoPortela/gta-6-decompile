#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1413d93b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"

int8_t sub_1413d93b0(void *a1)
{
    bool v1;
    uint128_t local_68;
    uint32_t local_34;
    uint8_t local_30[8];
    uint128_t local_28;

    local_34 = 0;
    sub_145362750(local_30);
    local_28 = *(uint128_t *)a1;
    local_68 = 0;
    v1 = (uint32_t)sub_144f413e0(&local_28, &local_34, 0, 0, __unset(stack_28), __unset(stack_30), 1, local_30, 0) != 0;
    return v1;
}
