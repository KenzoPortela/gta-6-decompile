#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f189d0.h"
#include "americas/src/sub_story/game/audio/audio_144f18a20.h"

struct s_144f189d0_0 *sub_144f189d0(struct s_144f189d0_0 *a1, struct s_144f189d0_1 *a2)
{
    a1->f0x0_64 = a2->f0x0_64;
    *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)&a2->f0x8_64;
    sub_144f18a20((void *)a1 + 24, (void *)a2 + 24);
    a1->f0x28_8 = a2->f0x28_8;
    a1->f0x29_8 = a2->f0x29_8;
    a2->f0x8_64 = 0;
    return a1;
}
