#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409b2ec0.h"
#include "americas/src/sub_story/game/audio/audio_1409b2ef0.h"

struct s_1409b2ec0_0 *sub_1409b2ec0(struct s_1409b2ec0_0 *a1)
{
    sub_1409b2ef0(a1);
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 43) = v256(0, 0, 0, 0);
    a1->f0x8_32 = 1;
    return a1;
}
