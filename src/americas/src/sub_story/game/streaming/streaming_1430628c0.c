#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1430628c0.h"
#include "americas/src/sub_story/game/peds/peds_141900350.h"

void sub_1430628c0(struct s_1430628c0_0 *a1, void *a2)
{
    *(uint128_u *)((void *)a1 + 432) = *(uint128_u *)a2;
    a1->f0x2_8 = a1->f0x2_8 | 0x80;
    return;
}
