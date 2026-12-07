#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140f43840.h"

struct s_140f43840_0 *sub_140f43840(struct s_140f43840_0 *a1)
{
    a1->f0x0_64 = 0xbf490fd800000000;
    a1->f0x8_32 = 0x3f490fd8;
    *(uint64_u *)((void *)a1 + 12) = 1;
    *(uint64_u *)((void *)a1 + 20) = 0;
    a1->f0x1c_8 = 1;
    return a1;
}
