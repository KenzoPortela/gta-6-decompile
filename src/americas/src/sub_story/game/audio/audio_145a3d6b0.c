#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3d6b0.h"

struct s_145a3d6b0_0 *sub_145a3d6b0(struct s_145a3d6b0_0 *a1)
{
    a1->f0x8_16 = 256;
    a1->f0x0_64 = 0x3dd70a3d3e99999a;
    a1->f0xc_64 = 0x40400000;
    a1->f0x14_64 = 0x3f000000;
    a1->f0x1c_32 = 0;
    *(uint64_u *)((void *)a1 + 32) = 0x3fc000003fa00000;
    *(uint64_u *)((void *)a1 + 40) = 0x3f8000003f800000;
    a1->f0x30_64 = 0x3f8000003f000000;
    return a1;
}
