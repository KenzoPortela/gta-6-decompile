#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e22200.h"
#include "americas/src/sub_story/game/streaming/KitMetaDataStore.h"
#include "americas/src/sub_story/game/stats/stats_145efe520.h"

int8_t sub_143e22200(void)
{
    uint64_t v1;
    uint8_t local_c[4];

    do {
        v1 = sub_145efe520(local_c);
    } while ((uint8_t)v1 != 0);
    *(uint64_u *)&g_1498cc670 = 0;
    return v1;
}
