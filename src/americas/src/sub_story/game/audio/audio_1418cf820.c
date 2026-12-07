#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418cf820.h"

void sub_1418cf820(uint64_t a1, struct s_1418cf830_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1418cf830(a2); return;
}

struct s_1418cf830_0 *sub_1418cf830(struct s_1418cf830_0 *a1)
{
    a1->f0x0_16 = 8194;
    a1->f0x20_32 = 0;
    *(uint128_t *)((void *)a1 + 16) = 0;
    return a1;
}
