#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3cd00.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/audio/audio_145a3cdb0.h"

struct s_145a3cd00_0 *sub_145a3cd00(struct s_145a3cd00_0 *a1)
{
    a1->f0x0_64 = 0x42a0000041c80000;
    a1->f0x8_32 = 0x43480000;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    a1->f0x20_8 = 1;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x38_8 = 1;
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    a1->f0x50_8 = 1;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x68_8 = 1;
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    a1->f0x80_8 = 1;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0x98_8 = 1;
    sub_145a3cdb0((void *)a1 + 176);
    sub_145a3cdb0((void *)a1 + 188);
    sub_145a3cdb0((void *)a1 + 200);
    return a1;
}
