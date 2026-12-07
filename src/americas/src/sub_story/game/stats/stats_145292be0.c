#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145292be0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"

int8_t sub_145292be0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 127), 0)) {
        return 0;
    }
    return (*(uint8_t *)(g_1462fea60 + a1) & 2) >> 1;
}
