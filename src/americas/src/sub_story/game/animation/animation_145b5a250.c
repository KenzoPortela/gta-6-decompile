#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b5a250.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"

struct s_145b5a250_0 *sub_145b5a250(struct s_145b5a250_0 *a1)
{
    v256_t v1;

    *(v256_u *)a1 = *(v256_t *)&g_14617ed20;
    v1 = *(v256_t *)&g_14617ed40;
    *(v256_u *)((void *)a1 + 32) = v1;
    a1->f0x48_32 = 0x3f0ccccd;
    a1->f0x40_64 = 0x3fb333333e23d70a;
    return a1;
}
