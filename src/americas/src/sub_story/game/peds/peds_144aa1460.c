#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa1460.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/stats/stats_141aac780.h"

int8_t sub_144aa1460(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140b44d50(*(uint64_u *)&g_14a922bd8, a1);
    if (v1 != 0) {
        sub_141aac8d0(v1 + 400, a2);
    }
    return v1 != 0;
}
