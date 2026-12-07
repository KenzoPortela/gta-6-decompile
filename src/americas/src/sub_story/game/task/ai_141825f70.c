#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141825f70.h"

struct s_141825f70_0 *sub_141825f70(struct s_141825f70_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146182f40;
    a1->f0x0_16 = 256;
    *(v256_u *)((void *)a1 + 4) = v1;
    a1->f0x24_64 = 0x404000003fc00000;
    return a1;
}
