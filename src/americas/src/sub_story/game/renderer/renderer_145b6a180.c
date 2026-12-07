#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6a180.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6a200.h"

struct s_145b6a180_0 *sub_145b6a180(struct s_145b6a180_0 *a1)
{
    v256_t v1, v2, v3, v4;

    v1 = *(v256_t *)&g_146173cc0;
    v2 = *(v256_t *)&g_146173ce0;
    v3 = *(v256_t *)&g_146173d00;
    a1->f0x0_64 = 0x101000000000000;
    a1->f0x8_8 = 1;
    *(v256_u *)((void *)a1 + 12) = v1;
    *(v256_u *)((void *)a1 + 44) = v2;
    v4 = *(v256_t *)&g_146173d20;
    *(v256_u *)((void *)a1 + 76) = v3;
    *(v256_u *)((void *)a1 + 108) = v4;
    *(uint64_u *)((void *)a1 + 140) = 0x4396000041c80000;
    *(uint64_u *)((void *)a1 + 148) = 0x3f0000003e800000;
    a1->f0x9c_8 = 1;
    sub_145b6a200((void *)a1 + 160);
    return a1;
}
