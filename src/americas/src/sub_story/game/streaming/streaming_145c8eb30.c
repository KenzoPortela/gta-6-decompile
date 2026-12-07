#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8eb30.h"
#include "americas/src/sub_story/game/stats/stats_1457e22d0.h"

struct s_145c8eb30_0 *sub_145c8eb30(struct s_145c8eb30_0 *a1)
{
    sub_1457e22d0(a1);
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    a1->f0x57_32 = 0;
    a1->f0x5b_8 = a1->f0x5b_8 & 0xf0;
    return a1;
}
