#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142fcde90.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145966b90.h"

void sub_142fcde90(uint64_t a1, struct s_142fcde90_1 *a2)
{
    uint64_t v1, v2;

    sub_145966b90((void *)a2 + 168);
    v1 = a2->f0xb0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0xb0_64 = 0;
    sub_145966b90((void *)a2 + 152);
    v2 = a2->f0xa0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0xa0_64 = 0;
    return;
}
