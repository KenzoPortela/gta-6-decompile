#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a88b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8900.h"

struct s_1459a88b0_0 *sub_1459a88b0(struct s_1459a88b0_0 *a1)
{
    sub_1459a8900(a1);
    sub_1459a8900((void *)a1 + 9);
    a1->f0x12_32 = 0x1010101;
    a1->f0x16_8 = 1;
    a1->f0x17_32 = 0;
    a1->f0x1a_32 = 0;
    *(v256_u *)((void *)a1 + 32) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    a1->f0x40_64 = 0xbf800000bf800000;
    return a1;
}
