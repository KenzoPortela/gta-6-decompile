#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b6fa90.h"

void *sub_145b6fa90(void *a1)
{
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(a1 + 8) = 0x3f80000000000000;
    *(uint64_u *)(a1 + 16) = 0x3f80000000000000;
    *(uint64_u *)(a1 + 24) = 0;
    *(uint64_u *)(a1 + 32) = 0;
    *(uint64_u *)(a1 + 40) = 0x3f800000;
    memset(a1 + 48, 0, 540);
    return a1;
}
