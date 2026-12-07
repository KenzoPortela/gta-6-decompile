#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14361afe0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t sub_14361afe0(void *a1, void *a2, uint128_t a3)
{
    uint128_t local_48;
    uint8_t local_38[16];

    sub_144fa06a0(a1 + 16, local_38);
    local_48 = *(uint128_t *)a2;
    return VCALL(a1, 5)(a1, &local_48, local_38, a3);
}
