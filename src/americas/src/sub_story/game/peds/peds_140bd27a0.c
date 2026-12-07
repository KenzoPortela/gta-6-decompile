#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"

int8_t sub_140bd27a0(struct s_140217560_1 *a1, struct s_140217560_2 *a2, uint32_t a3)
{
    uint8_t local_24[36];

    *(uint64_u *)local_24 = 0x700000007;
    *(uint128_u *)&local_24[12] = 0;
    *(uint64_u *)&local_24[28] = 0;
    *(uint32_u *)&local_24[8] = a3;
    return sub_140bd29f0(a1, a2, local_24);
}
