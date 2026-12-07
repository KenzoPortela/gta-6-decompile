#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140626730.h"

uint128_t sub_140626730(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)(a1 + 64) = v1;
    return v1;
}
