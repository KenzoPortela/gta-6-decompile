#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b6fa30.h"
#include "americas/src/sub_story/game/peds/peds_145b6fa90.h"

void *sub_145b6fa30(void *a1)
{
    *(uint128_t *)a1 = 0;
    *(uint64_u *)(a1 + 16) = 0x3f800000;
    *(uint64_u *)(a1 + 24) = 0x3f80000000000000;
    *(uint64_u *)(a1 + 32) = 0x3f80000000000000;
    *(uint64_u *)(a1 + 40) = 0;
    *(uint64_u *)(a1 + 48) = 0;
    *(uint64_u *)(a1 + 56) = 0x3f800000;
    *(uint128_t *)(a1 + 64) = 0;
    sub_145b6fa90(a1 + 80);
    *(v256_u *)(a1 + 672) = v256(0, 0, 0, 0);
    return a1;
}
