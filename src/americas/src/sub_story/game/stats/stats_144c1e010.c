#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144c1e010.h"
#include "americas/src/sub_story/game/network/network_145ab63a0.h"

int32_t sub_144c1e010(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint8_t local_11;

    v1 = sub_145ab63a0(a1, &local_11);
    *(uint32_u *)a2 = (int8_t)local_11;
    return v1;
}
