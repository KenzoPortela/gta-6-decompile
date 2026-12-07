#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141d443a0.h"

struct s_141d443a0_0 *sub_141d443a0(struct s_141d443a0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14617f8e0;
    *(uint64_u *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 24) = 0x3e800000;
    a1->f0x20_8 = 0;
    *(v256_u *)((void *)a1 + 36) = v1;
    a1->f0x44_32 = 0x3f800000;
    a1->f0x0_32 = 0x2b3fa955;
    return a1;
}
