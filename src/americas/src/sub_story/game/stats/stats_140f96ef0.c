#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140f96ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433364d0.h"

void sub_140f96ef0(uint32_t a1, uint128_t a2)
{
    sub_140f96f00(a1, a2); return;
}

void sub_140f96f00(uint32_t a1, float a2)
{
    uint32_t local_8;
    uint32_t local_4;

    local_4 = a1;
    local_8 = as_u32(a2);
    if (a2 >= 0.0f) {
        if (100.0f >= a2) {
            sub_1433364d0(&local_4, &local_8);
        }
    }
    return;
}
