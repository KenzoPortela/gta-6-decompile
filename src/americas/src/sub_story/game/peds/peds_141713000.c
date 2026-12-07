#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141713000.h"

void *sub_141713000(void *a1)
{
    *(uint64_u *)a1 = 0x3fc00000bf800000;
    *(uint128_u *)(a1 + 8) = 0;
    return a1;
}
