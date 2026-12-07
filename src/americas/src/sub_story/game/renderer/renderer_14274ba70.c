#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14274ba70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"

struct s_14274ba70_0 *sub_14274ba70(struct s_14274ba70_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 8;
    a1->f0x0_64 = 0;
    sub_1401bd1f0(v1, 0, 0);
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0x100000000;
    a1->f0x28_16 = 1;
    *(uint128_u *)((void *)a1 + 48) = 0;
    sub_1403c9020(v1);
    a1->f0x0_64 = 0;
    return a1;
}
