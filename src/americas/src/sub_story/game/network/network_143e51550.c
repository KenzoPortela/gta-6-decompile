#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e51550.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"

struct s_143e51550_0 *sub_143e51550(struct s_143e51550_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    *(uint64_u *)((void *)a1 + 16) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 24) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 32) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 40) = 0;
    *(uint64_u *)((void *)a1 + 48) = 0;
    *(uint64_u *)((void *)a1 + 56) = 0x3f800000;
    a1->f0x50_8 = 0;
    *(uint128_t *)((void *)a1 + 64) = 0;
    return a1;
}
