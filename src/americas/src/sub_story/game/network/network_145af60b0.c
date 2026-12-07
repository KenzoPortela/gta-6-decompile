#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af60b0.h"
#include "americas/src/sub_story/game/task/ai_1419f1620.h"

struct s_145af60b0_0 *sub_145af60b0(struct s_145af60b0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14617efa0;
    a1->f0x0_64 = 0;
    *(v256_u *)((void *)a1 + 8) = v1;
    a1->f0x28_8 = 1;
    return a1;
}
