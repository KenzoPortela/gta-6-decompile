#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458136e0.h"
#include "americas/src/sub_story/game/network/network_141a5e1a0.h"
#include "americas/src/sub_story/game/network/network_141a5e1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b764c0.h"
#include "americas/src/sub_story/game/system/system_141c88fe0.h"

struct s_1458136e0_0 *sub_1458136e0(struct s_1458136e0_0 *a1)
{
    a1->f0x88_64 = 0;
    a1->f0x90_8 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0xa4_8 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    a1->f0x80_32 = 0;
    sub_141c88fe0(((struct class_14639fcd0 *)(((char *)((void *)a1)) + 168)));
    *(uint128_u *)(((char *)((void *)a1)) + 192) = 0;
    ((struct class_146187a80 *)((struct class_146187a80 *)((uint64_t)a1 + 208)))->ctor();
    ((struct class_146187a80 *)((struct class_146187a80 *)((uint64_t)a1 + 256)))->ctor();
    ((struct class_146187a80 *)((struct class_146187a80 *)((uint64_t)a1 + 304)))->ctor();
    ((struct class_146187a80 *)((struct class_146187a80 *)((uint64_t)a1 + 352)))->ctor();
    ((struct class_146187a80 *)((struct class_146187a80 *)((uint64_t)a1 + 400)))->ctor();
    ((struct class_146187a80 *)((struct class_146187a80 *)((uint64_t)a1 + 448)))->ctor();
    ((struct class_146187a80 *)((struct class_146187a80 *)((uint64_t)a1 + 496)))->ctor();
    ((struct class_146187a80 *)((struct class_146187a80 *)((uint64_t)a1 + 544)))->ctor();
    ((struct class_146187a80 *)((struct class_146187a80 *)((uint64_t)a1 + 592)))->ctor();
    *(v256_u *)(((char *)((void *)a1)) + 640) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 653) = v256(0, 0, 0, 0);
    sub_141a5e1c0(((struct s_140003340_34 *)(((char *)((void *)a1)) + 688)));
    memset(((char *)((void *)a1)) + 1056, 0, 972);
    return a1;
}
