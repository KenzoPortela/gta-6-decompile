#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be7b90.h"
#include "americas/src/sub_story/game/task/ai_145928500.h"

int8_t sub_144be7b90(void *a1)
{
    bool v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = sub_145928500(&local_18) != 0;
    return v1;
}
