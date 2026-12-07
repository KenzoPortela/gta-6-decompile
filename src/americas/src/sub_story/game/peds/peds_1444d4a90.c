#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444d4a90.h"
#include "americas/src/sub_story/game/peds/peds_1444d4b10.h"

void sub_1444d4a90(void *a1, uint64_t a2)
{
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = 0;
    local_28 = 0;
    local_38 = *(uint128_u *)a1;
    sub_1444d4b10(&local_38, a2, 1, -1.0f, 0xbf800000, &local_28, 0x3fc00000, 0x40000000, 0, &local_18);
    return;
}
