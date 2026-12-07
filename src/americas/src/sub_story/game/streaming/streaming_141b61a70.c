#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b61a70.h"
#include "americas/src/sub_story/game/streaming/streaming_141b61ad0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"

struct s_141b61a70_0 *sub_141b61a70(struct s_141b61a70_0 *a1)
{
    a1->f0x10_64 = 0x400000000;
    a1->f0x18_32 = 0;
    a1->f0x0_64 = 0;
    a1->f0x6_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0x1ffff;
    sub_145071840((void *)a1 + 64);
    *(uint128_t *)((void *)a1 + 128) = 0;
    sub_141b61ad0(a1);
    return a1;
}
