#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580fac0.h"

void sub_14580fac0(uint64_t a1, struct s_14580fad0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14580fad0(a2); return;
}

struct s_14580fad0_0 *sub_14580fad0(struct s_14580fad0_0 *a1)
{
    a1->f0x0_8 = 0;
    *(uint64_u *)((void *)a1 + 4) = 0x4048f5c300000000;
    *(uint64_u *)((void *)a1 + 12) = 0x3e4ccccd00000000;
    a1->f0x14_64 = 0;
    a1->f0x30_64 = 0x4048f5c300000000;
    *(uint128_t *)((void *)a1 + 32) = 0;
    return a1;
}
