#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ece9e0.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"

struct s_145ece9e0_0 *sub_145ece9e0(struct s_145ece9e0_0 *a1)
{
    *(uint64_u *)a1 = 0x4248000000000000;
    *(uint64_u *)((void *)a1 + 8) = 0x4248000042480000;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    *(uint64_u *)((void *)a1 + 32) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x3f80000042480000;
    a1->f0x30_32 = 0;
    return a1;
}
