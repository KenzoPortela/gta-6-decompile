#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142639360.h"
#include "americas/src/sub_story/game/peds/peds_141ab0690.h"
#include "americas/src/sub_story/game/stats/stats_145ebee50.h"

void sub_142639360(uint8_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_4c;
    uint128_t local_48;
    uint8_t local_30[16];

    local_4c = 0x362e5b2f;
    sub_145ebee50(local_30, a3);
    local_48 = 0;
    sub_141ab0880(a1 != 0 ? (uint32_t)0x2951242f : 0x81794c70, local_30, a2, &local_4c, 1, 2, 1, &local_48, 0, 0);
    return;
}
