#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14003a990.h"

int32_t sub_14003a990(uint64_t a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (((uint32_t)a1 & 0x7fff) != 1) {
        v1 = 0;
    } else {
        v2 = (a1 >> 40) & 0x7fffff;
        v3 = (a1 >> 16) & 0x7fffff;
        v1 = (uint32_t)clz64((v3 > v2 ? v3 : v2) - 1) - 57;
    }
    return v1;
}
