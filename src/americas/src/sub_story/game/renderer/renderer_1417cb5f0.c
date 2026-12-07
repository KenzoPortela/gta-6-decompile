#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417cb5f0.h"
#include "americas/src/sub_story/game/network/network_1417cb640.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"

uint64_t sub_1417cb5f0(uint64_t a1, void *a2, void *a3)
{
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a3;
    local_38 = *(uint128_t *)a2;
    sub_144e43940(&local_40, *(uint64_u *)((a1 & 0xfffffffffffffff0) + 56));
    return sub_1417cb640(local_40, &local_38, &local_28);
}
