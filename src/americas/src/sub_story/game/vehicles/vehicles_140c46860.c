#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c46860.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

void sub_140c46860(struct s_140c46860_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    v1 = a1->f0x50_32;
    local_28 = *(uint128_t *)((void *)a1 + 48);
    local_38 = *(uint128_t *)((void *)a1 + 32);
    local_48 = *(uint128_t *)((void *)a1 + 16);
    local_58 = *(uint128_t *)a1;
    sub_1451bd050(a2, &local_58, &local_48, &local_38, &local_28, v1, &local_18, 0);
    return;
}
