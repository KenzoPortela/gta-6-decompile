#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451d8260.h"
#include "americas/src/sub_story/game/audio/audio_1404b37b0.h"
#include "americas/src/sub_story/game/audio/audio_1451d82a0.h"

struct s_1451d8260_0 *sub_1451d8260(struct s_1451d8260_0 *a1, struct s_1451d8260_1 *a2)
{
    sub_1451d82a0(a1, a2);
    a1->f0x18_8 = a2->f0x1c_8;
    a1->f0x19_8 = a2->f0x1d_8;
    a1->f0x1c_32 = a2->f0x18_32;
    a1->f0x20_64 = *(uint64_u *)a2->f0x0_64;
    return a1;
}
