#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458befb0.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"

void sub_1458befb0(uint64_t a1, struct s_1458befc0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1458befc0(a2); return;
}

struct s_1458befc0_0 *sub_1458befc0(struct s_1458befc0_0 *a1)
{
    a1->f0x0_32 = 0;
    *(uint64_u *)((void *)a1 + 4) = 0x3f0000003f666666;
    *(uint64_u *)((void *)a1 + 12) = 0x3f8000003f000000;
    a1->f0x14_32 = 0x3dcccccd;
    return a1;
}
