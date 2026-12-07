#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a39810.h"

void *sub_145a39810(void *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146179280;
    *(uint16_u *)a1 = 0;
    *(v256_u *)(a1 + 4) = v1;
    *(uint64_u *)(a1 + 36) = 0x3f80000043e10000;
    *(uint64_u *)(a1 + 44) = 0x4000000000000000;
    *(uint128_t *)(a1 + 64) = 0;
    return a1;
}
