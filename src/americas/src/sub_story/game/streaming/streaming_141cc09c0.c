#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc09c0.h"
#include "americas/src/sub_story/game/audio/audio_142a214a0.h"

struct s_141cc09c0_0 *sub_141cc09c0(struct s_141cc09c0_0 *a1)
{
    *(uint64_u *)a1 = 0x3f99999a3f666666;
    *(uint64_u *)((void *)a1 + 8) = 0x3d0f5c293c23d70a;
    a1->f0x10_64 = 0x3f0000003fc00000;
    a1->f0x18_32 = 0x3ecccccd;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x20_8 = 1;
    sub_142a214a0((void *)a1 + 56);
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    a1->f0x70_8 = 1;
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    a1->f0x1c_32 = 0x22dfb6f8;
    return a1;
}
