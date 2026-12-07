#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14062b890.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

int32_t sub_14062b890(uint32_t a1)
{
    uint64_t v1;
    uint32_t local_4;

    if ((~a1 & 0xfffffff) == 0) {
        v1 = 0;
    } else {
        local_4 = a1;
        v1 = sub_144da2360(&local_4);
    }
    return v1;
}
