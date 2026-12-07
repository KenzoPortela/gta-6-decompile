#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458203d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_1458203d0(uint64_t a1, struct s_1458203e0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1458203e0(a2); return;
}

struct s_1458203e0_0 *sub_1458203e0(struct s_1458203e0_0 *a1)
{
    *(uint64_u *)a1 = 0x3f80000040a00000;
    *(uint64_u *)((void *)a1 + 8) = 0x40d0000040a00000;
    a1->f0x10_64 = 0xbb83f000000;
    return a1;
}
