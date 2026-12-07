#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145aab700.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"

struct s_145aab700_0 *sub_145aab700(struct s_145aab700_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_14617b1e0;
    *(uint64_u *)((void *)a1 + 32) = 0x3f19999a3f19999a;
    *(uint64_u *)((void *)a1 + 40) = 0x414000003f19999a;
    a1->f0x30_64 = 0x3e8000003e19999a;
    a1->f0x38_32 = 0x3e4ccccd;
    return a1;
}
