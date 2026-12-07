#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ade240.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"

void sub_141ade240(struct s_141ade240_0 *a1)
{
    a1->f0x7c_64 = 0;
    *(v256_u *)((void *)a1 + 92) = v256(0, 0, 0, 0);
    a1->f0x84_32 = 0xffffffff;
    a1->f0x88_8 = (a1->f0x88_8 & 0xc0) | 2;
    return;
}
