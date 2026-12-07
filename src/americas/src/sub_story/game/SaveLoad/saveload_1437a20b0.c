#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1437a20b0.h"
#include "americas/src/sub_story/game/script/script_141b6a960.h"
#include "americas/src/sub_story/game/stats/stats_141ca8040.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf03b0.h"

void sub_1437a20b0(uint64_t a1, struct s_1437a20b0_1 *a2)
{
    uint16_t v1;

    sub_145bf03b0(a2);
    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    sub_141b6a960(a2->f0x8_64, v1); return;
}
