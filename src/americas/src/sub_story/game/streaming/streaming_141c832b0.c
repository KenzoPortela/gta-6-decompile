#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c832b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

struct s_141c832b0_0 *sub_141c832b0(struct s_141c832b0_0 *a1)
{
    *(uint64_u *)a1 = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 8) = 0xbf800000bf800000;
    a1->f0x10_64 = 0xbf800000bf800000;
    *(uint128_u *)((void *)a1 + 24) = 0;
    return a1;
}
