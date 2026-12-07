#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457b88e0.h"
#include "americas/src/sub_story/game/network/network_141712360.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"

int8_t sub_1457b88e0(void *a1, void *a2)
{
    uint64_t local_30;
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    sub_145258940(&local_28, &local_30);
    return sub_141712360(local_30, a2);
}
