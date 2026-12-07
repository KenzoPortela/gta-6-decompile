#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b85200.h"
#include "americas/src/sub_story/game/network/network_141b82700.h"
#include "americas/src/sub_story/game/stats/stats_141d971e0.h"

int32_t sub_145b85200(uint32_t a1, void *a2, void *a3)
{
    return sub_145b85210(a1, a2, a3);
}

int32_t sub_145b85210(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    uint64_t local_20;

    local_20 = 0;
    v1 = sub_141d971e0(a1, &local_20, a3);
    if ((uint8_t)v1 != 0) {
        v2 = local_20;
        sub_141b82700(*(uint64_u *)a2);
        *(uint64_u *)a2 = v2;
    }
    return v1;
}
