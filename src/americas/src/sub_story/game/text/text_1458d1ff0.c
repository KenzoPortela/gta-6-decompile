#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d1ff0.h"

struct s_1458d1ff0_0 *sub_1458d1ff0(struct s_1458d1ff0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146184ec0;
    a1->f0x0_32 = 6;
    *(v256_u *)((void *)a1 + 4) = v1;
    a1->f0x24_32 = 50;
    a1->f0x28_8 = 0;
    a1->f0x30_64 = 0;
    return a1;
}
