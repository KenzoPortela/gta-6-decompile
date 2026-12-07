#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145986610.h"
#include "americas/src/sub_story/game/stats/stats_1418b4cd0.h"

void sub_145986610(uint32_t a1, void *a2, uint8_t a3, uint32_t a4)
{
    uint64_t local_20;
    uint64_t local_18;

    local_20 = a1;
    sub_1418b52a0(0x5da46b68, 0, &local_20, a2);
    if (a3 != 0) {
        local_18 = a4;
        sub_1418b52a0(0xc00ef6ab, 0, &local_20, &local_18);
    }
    return;
}
