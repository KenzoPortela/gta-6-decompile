#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a397e0.h"

struct s_145a397e0_0 *sub_145a397e0(struct s_145a397e0_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_1461791e0;
    a1->f0x20_8 = 0;
    *(uint64_u *)((void *)a1 + 36) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 44) = 0;
    a1->f0x34_32 = 0x3f800000;
    return a1;
}
