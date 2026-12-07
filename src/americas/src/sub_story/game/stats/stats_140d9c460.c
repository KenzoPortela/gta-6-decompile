#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d9c460.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7ef0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e70.h"

struct s_140d9c460_0 *sub_140d9c460(struct s_140d9c460_0 *a1)
{
    void *v1;

    sub_1412fe370(a1);
    v1 = (void *)a1 + 28;
    sub_1417c82d0(v1);
    sub_1453e9e70(a1, 0.0f);
    sub_1453e9e70(v1, 0.0f);
    a1->f0x48_32 = 0;
    *(uint128_u *)((void *)a1 + 56) = 0;
    a1->f0x4c_8 = a1->f0x4c_8 & 0xf8;
    return a1;
}
