#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b79320.h"
#include "americas/src/sub_story/game/stats/stats_143b79110.h"
#include "americas/src/sub_story/game/stats/stats_143b79160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b79320(uint64_t a1, struct s_143b79320_1 *a2)
{
    uint64_t v1;

    sub_143b79160(a2);
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    return;
}
