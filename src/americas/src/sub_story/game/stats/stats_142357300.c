#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142357300.h"
#include "americas/src/sub_story/game/peds/peds_141bdca30.h"
#include "americas/src/sub_story/game/streaming/streaming_1423012e0.h"

int8_t class_1461bc3f0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_141bdca30(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142301380(v1);
    }
    return 1;
}
