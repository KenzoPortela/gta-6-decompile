#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141826000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/control/control_141826050.h"

struct s_141826000_0 *sub_141826000(struct s_141826000_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146182f00;
    *(v256_u *)a1 = *(v256_t *)&g_146182ee0;
    *(v256_u *)((void *)a1 + 32) = v1;
    *(uint64_u *)((void *)a1 + 64) = 0x41f0000000000000;
    *(uint64_u *)((void *)a1 + 72) = 0x3f000000;
    a1->f0x50_32 = 0x40a00000;
    sub_141826050((void *)a1 + 84);
    return a1;
}
