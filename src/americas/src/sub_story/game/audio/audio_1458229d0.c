#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458229d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/audio/audio_141984950.h"
#include "americas/src/sub_story/game/audio/audio_141aa9490.h"

void sub_1458229d0(uint64_t a1, struct s_1458229e0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1458229e0(a2); return;
}

struct s_1458229e0_0 *sub_1458229e0(struct s_1458229e0_0 *a1)
{
    a1->f0x0_64 = 0xbf8000003f000000;
    sub_1407cc710((void *)a1 + 8);
    a1->f0x10_64 = 0;
    sub_141aa9490((void *)a1 + 24);
    a1->f0x30_32 = 0;
    a1->f0x34_64 = 0x4040000000000000;
    sub_141984950((void *)a1 + 60);
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    return a1;
}
