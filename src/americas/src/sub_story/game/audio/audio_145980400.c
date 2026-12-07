#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145980400.h"

void *sub_145980400(void *a1)
{
    *(uint64_u *)a1 = 0xc800000064;
    *(uint64_u *)(a1 + 8) = 0xdac000003e8;
    *(uint128_u *)(a1 + 16) = 0;
    return a1;
}
