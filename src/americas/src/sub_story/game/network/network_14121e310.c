#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14121e310.h"
#include "americas/src/sub_story/game/audio/audio_141153080.h"

void sub_14121e310(uint64_t a1, struct s_14121e320_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14121e320(a2); return;
}

struct s_14121e320_0 *sub_14121e320(struct s_14121e320_0 *a1)
{
    a1->f0x0_32 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    *(uint64_u *)((void *)a1 + 24) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 32) = 0;
    a1->f0x28_64 = 0xbf800000bf800000;
    a1->f0x30_32 = 0;
    return a1;
}
