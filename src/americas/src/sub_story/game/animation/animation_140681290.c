#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140681290.h"
#include "americas/src/sub_story/game/task/ai_145361ba0.h"

void sub_140681290(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t local_28;
    uint128_t local_18;
    uint8_t stack_arg_1[8];

    v1 = a5;
    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    sub_145361ba0(a1, &local_28, &local_18, a4, v1, stack_arg_1);
    return;
}
