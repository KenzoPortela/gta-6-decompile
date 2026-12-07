#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a79c80.h"
#include "americas/src/sub_story/game/audio/audio_141d02b50.h"
#include "americas/src/sub_story/game/peds/peds_145a79a60.h"

struct s_145a79c80_0 *sub_145a79c80(struct s_145a79c80_0 *a1)
{
    sub_141d02b50(a1);
    memset((void *)a1 + 784, 0, 5442);
    a1->f0x1aa0_64 = 0;
    a1->f0x1aa8_32 = 0;
    a1->f0x1ab0_64 = 0;
    a1->f0x1ab8_32 = 0;
    a1->f0x1b10_32 = 0;
    a1->f0x1b18_64 = 0;
    a1->f0x1b20_32 = 0;
    a1->f0x1b28_32 = 0;
    a1->f0x1b30_32 = 0;
    memset((void *)a1 + 6240, 0, 566);
    *(uint128_t *)((void *)a1 + 6848) = 0;
    a1->f0x1b34_32 = 0xffffffff;
    a1->f0x1b38_8 = 255;
    a1->f0x1b39_8 = 0;
    a1->f0x308_32 = 0;
    return a1;
}
