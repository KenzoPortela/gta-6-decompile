#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145af4420.h"

struct s_145af4420_0 *sub_145af4420(struct s_145af4420_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146169300;
    a1->f0x0_64 = 0x10001003e800000;
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 28) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    a1->f0x60_32 = 0;
    *(v256_u *)((void *)a1 + 100) = v1;
    a1->f0x84_64 = 0x3e8000003f000000;
    a1->f0x8c_32 = 0x1010101;
    a1->f0x90_8 = 0;
    a1->f0x94_32 = 0x3f400000;
    return a1;
}
