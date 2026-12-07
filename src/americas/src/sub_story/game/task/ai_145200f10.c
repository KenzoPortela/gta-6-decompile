#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145200f10.h"
#include "americas/src/sub_story/game/task/ai_142070830.h"
#include "americas/src/sub_story/game/task/ai_145200f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1452017b0.h"

int8_t sub_145200f10(struct s_145200f60_0 *a1, void *a2, void *a3, float a4)
{
    uint128_t local_48;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    local_48 = 0;
    return sub_145200f60(a1, &local_28, &local_18, sub_1452017b0, __unset(stack_28), __unset(stack_30), 0, a4);
}
