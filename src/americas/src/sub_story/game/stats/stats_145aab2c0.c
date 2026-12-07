#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aab2c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1ea70.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"

void sub_145aab2c0(void *a1, uint8_t a2)
{
    uint64_t local_30;
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    sub_145258940(&local_28, &local_30);
    sub_141d1ea70(local_30, a2, 0); return;
}
