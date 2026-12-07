#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145a60f60.h"

void *sub_145a60f60(void *a1)
{
    *(uint64_u *)a1 = 0xbf800000bf800000;
    *(uint64_u *)(a1 + 8) = 0xbf800000bf800000;
    *(uint64_u *)(a1 + 16) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 24) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 32) = 0x3f800000;
    *(uint64_u *)(a1 + 40) = 0;
    *(uint64_u *)(a1 + 48) = 0x3f80000000000000;
    *(uint64_u *)(a1 + 56) = 0;
    *(uint64_u *)(a1 + 64) = 0;
    *(uint64_u *)(a1 + 72) = 0x3f800000;
    *(uint128_t *)(a1 + 80) = 0;
    return a1;
}
