#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140177020.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_14502b7d0.h"

void sub_140177020(struct s_140177020_0 *a1)
{
    uint8_t local_24[20];

    sub_14502e4a0(local_24);
    *(uint128_u *)a1 = *(uint128_u *)local_24;
    a1->f0x10_32 = *(uint32_u *)&local_24[16];
    return;
}
