#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bfff0.h"

struct s_1411bfff0_0 *sub_1411bfff0(struct s_1411bfff0_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a4;
    a1->f0x18_64 = (uint64_t)a3;
    a1->f0x20_64 = v1;
    a1->f0x10_64 = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    return a1;
}
