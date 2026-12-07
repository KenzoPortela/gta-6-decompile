#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145902790.h"
#include "americas/src/sub_story/game/vfx/vfx_1404bfe40.h"

void sub_145902790(uint64_t a1, struct s_1459027a0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1459027a0(a2); return;
}

struct s_1459027a0_0 *sub_1459027a0(struct s_1459027a0_0 *a1)
{
    a1->f0x0_64 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 16) = 0x3f80000000000000;
    a1->f0x18_64 = 0x3f8000003f800000;
    *(uint128_u *)((void *)a1 + 32) = 0;
    return a1;
}
