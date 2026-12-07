#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a23aa0.h"

void *sub_142a23aa0(void *a1)
{
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(a1 + 8) = 0;
    *(uint64_u *)(a1 + 16) = 0x3f80000000000000;
    *(uint64_u *)(a1 + 24) = 0;
    *(uint64_u *)(a1 + 32) = 0;
    *(uint64_u *)(a1 + 40) = 0x3f800000;
    *(uint64_u *)(a1 + 48) = 0;
    *(uint64_u *)(a1 + 56) = 0x3f80000000000000;
    *(uint128_t *)(a1 + 64) = 0;
    return a1;
}
