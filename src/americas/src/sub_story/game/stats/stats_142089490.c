#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142089490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/task/ai_140c48410.h"

void sub_142089490(void *a1, struct s_1406d3650_1 *a2, struct s_1406d3650_2 *a3)
{
    void *v1, *v2, *v3;

    v1 = a1 + 1220;
    v2 = a1 + 1216;
    *(uint8_t *)v2 = 1;
    sub_140c48410(v1);
    sub_1406d3650((*(uint8_t *)v2 != 0 ? (uint64_t)v1 : 0) + 16, a2, a3);
    v3 = a1 + 32;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
    return;
}
