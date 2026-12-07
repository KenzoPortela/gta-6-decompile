#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a398e0.h"

struct s_145a398e0_0 *sub_145a398e0(struct s_145a398e0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x18_64 = 0x3e800000;
    a1->f0x10_64 = 0x3e4ccccd42c80000;
    a1->f0x20_64 = 0x412000003e4ccccd;
    a1->f0x28_32 = 0x3f800000;
    a1->f0x2c_8 = 1;
    *(uint64_u *)((void *)a1 + 48) = 0x40a000003f800000;
    *(uint64_u *)((void *)a1 + 56) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 64) = 0x4040000040000000;
    *(uint64_u *)((void *)a1 + 72) = 0x4000000040000000;
    a1->f0x50_32 = 0x41c80000;
    return a1;
}
