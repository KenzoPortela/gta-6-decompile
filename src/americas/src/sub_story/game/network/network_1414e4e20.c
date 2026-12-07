#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414e4e20.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"

struct s_1414e4e20_0 *sub_1414e4e20(struct s_1414e4e20_0 *a1)
{
    a1->f0x8_64 = (uint64_t)a1 + 16;
    a1->f0x0_64 = 1;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    a1->f0x38_32 = 36;
    a1->f0xd0_64 = 0xffffffff;
    return a1;
}
