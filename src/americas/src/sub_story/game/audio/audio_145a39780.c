#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a39780.h"
#include "americas/src/sub_story/game/network/network_141c8da10.h"

struct s_145a39780_0 *sub_145a39780(struct s_145a39780_0 *a1)
{
    a1->f0x0_8 = 0;
    *(uint64_u *)((void *)a1 + 4) = 0x3f400000;
    *(uint64_u *)((void *)a1 + 12) = 0x3dcccccd3dcccccd;
    a1->f0x14_64 = 0x3f80000000000002;
    return a1;
}
