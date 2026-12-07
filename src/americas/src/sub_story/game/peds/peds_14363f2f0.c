#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14363f2f0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"

struct s_14363f2f0_0 *sub_14363f2f0(struct s_14363f2f0_0 *a1, uint32_t a2)
{
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x18_32 = a2;
    a1->f0x1c_32 = 0;
    a1->f0x20_8 = 0;
    a1->f0x38_64 = 0;
    *(uint128_u *)((void *)a1 + 36) = 0;
    return a1;
}
