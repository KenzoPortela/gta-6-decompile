#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145362690.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/task/ai_145362760.h"

int8_t sub_145362690(void *a1, void *a2)
{
    uint128_t local_128;
    uint8_t local_118[256];

    sub_144f414d0(local_118);
    local_128 = *(uint128_t *)a1;
    return sub_1453626e0(local_118, &local_128, a2);
}

int8_t sub_1453626e0(uint64_t a1, void *a2, uint64_t a3)
{
    bool v1;
    uint128_t local_60;
    uint8_t local_40[8];
    uint128_t local_38;

    sub_145362750(local_40);
    local_38 = *(uint128_t *)a2;
    local_60 = 0;
    v1 = (uint32_t)sub_145362760(a1, &local_38, a3, 1, 0, __unset(stack_30), __unset(stack_38), 0, local_40) != 0;
    return v1;
}
