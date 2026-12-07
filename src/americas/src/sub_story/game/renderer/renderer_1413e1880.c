#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e1880.h"

struct s_1413e1880_0 *sub_1413e1880(struct s_1413e1880_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x28_8 = 0;
    *(uint128_u *)((void *)a1 + 24) = 0;
    return a1;
}
