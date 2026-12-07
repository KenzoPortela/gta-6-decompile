#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143c22800.h"
#include "americas/src/sub_story/game/stats/stats_1428bd5e0.h"

int32_t sub_143c22800(uint32_t a1, uint8_t a2)
{
    uint64_t v1, v2;
    uint32_t local_18;

    v1 = sub_1428c0d90(a2);
    sub_1428be660(&local_18, a1, (uint32_t)v1);
    if (local_18 == 0) {
        v2 = 2;
    } else {
        v2 = sub_1428be4b0(&local_18);
    }
    return v2;
}
