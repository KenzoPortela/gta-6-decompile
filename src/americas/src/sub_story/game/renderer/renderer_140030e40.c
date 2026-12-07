#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"

struct s_140030e40_0 *sub_140030e40(struct s_140030e40_0 *a1, struct s_140030e90_1 *a2, struct s_140030e90_2 *a3)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0x3f00000000000000;
    a1->f0x18_8 = 2;
    *(uint64_u *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 40) = 0x3f80000000000000;
    a1->f0x30_32 = 0x1ffff;
    a1->f0x34_8 = 0;
    sub_140030e90(a1, a2, a3);
    return a1;
}
