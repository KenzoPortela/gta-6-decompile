#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d1d60.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/text/text_1458d1da0.h"

struct s_1458d1d60_0 *sub_1458d1d60(struct s_1458d1d60_0 *a1)
{
    a1->f0x0_32 = 1000;
    *(uint64_u *)((void *)a1 + 4) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 12) = 0x400000003f000000;
    a1->f0x14_32 = 0;
    sub_1458d1da0((void *)a1 + 24);
    return a1;
}
