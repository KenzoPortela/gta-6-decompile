#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27c30.h"

struct s_143e27c30_0 *sub_143e27c30(struct s_143e27c30_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146178f80;
    a1->f0x0_64 = 0;
    *(v256_u *)((void *)a1 + 8) = v1;
    a1->f0x28_64 = 0x3f000000;
    a1->f0x30_64 = 0x100003f800000;
    return a1;
}
