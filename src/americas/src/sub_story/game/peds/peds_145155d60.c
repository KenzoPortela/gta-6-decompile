#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145155d60.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"

void sub_145155d60(struct s_145155d60_0 *a1)
{
    *(v256_u *)a1 = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(v256_u *)((void *)a1 + 32) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    a1->f0x40_64 = 0xffffffff00000000;
    a1->f0x48_32 = 0;
    a1->f0x53_8 = 0;
    return;
}
