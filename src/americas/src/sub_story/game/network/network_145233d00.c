#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145233d00.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"

struct s_145233d00_0 *sub_145233d00(struct s_145233d00_0 *a1, uint64_t a2, uint8_t a3)
{
    a1->f0x0_64 = a2;
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    a1->f0x50_64 = 0;
    *(uint128_u *)((void *)a1 + 64) = 0;
    *(uint128_u *)((void *)a1 + 112) = 0;
    *(uint128_u *)((void *)a1 + 121) = 0;
    a1->f0x89_8 = a3;
    return a1;
}
