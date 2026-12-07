#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452a2660.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"

struct s_1452a2660_0 *sub_1452a2660(struct s_1452a2660_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_146164880;
    *(uint64_u *)((void *)a1 + 32) = 0x100000002;
    *(uint64_u *)((void *)a1 + 40) = 0x100000001;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    return a1;
}
