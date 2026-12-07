#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141911540.h"

void *sub_141911540(void *a1)
{
    *(v256_u *)(a1 + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    memset(a1 + 184, 0, 560);
    return a1;
}
