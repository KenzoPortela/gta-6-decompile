#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1b180.h"
#include "americas/src/sub_story/game/network/network_1458668e0.h"

struct s_145a1b180_0 *sub_145a1b180(struct s_145a1b180_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14617f620;
    a1->f0x0_8 = 0;
    *(v256_u *)((void *)a1 + 4) = v1;
    a1->f0x24_64 = 0x4170000041a00000;
    return a1;
}
