#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c02ab0.h"
#include "americas/src/sub_story/game/stats/stats_144341c60.h"

void sub_144c02ab0(uint32_t a1, uint32_t a2, uint64_t a3, void *a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    sub_144341c60(a1, a2, a3, &local_18);
    return;
}
