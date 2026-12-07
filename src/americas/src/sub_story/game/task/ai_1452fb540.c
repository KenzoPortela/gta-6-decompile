#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452fb540.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"

int8_t sub_1452fb540(void *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return sub_1452fb560(&local_18);
}

int8_t sub_1452fb560(void *a1)
{
    uint64_t v1;
    bool v2;
    uint128_t local_18;

    local_18 = *(uint64_u *)a1;
    v1 = sub_145104670(&local_18);
    v2 = sub_144f0eb80((uint32_t)v1, 0) != 0;
    return v2;
}
