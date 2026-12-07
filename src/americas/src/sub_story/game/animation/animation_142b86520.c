#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b86520.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"

void sub_142b86520(struct s_142b86520_0 *a1, struct s_142b86520_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        *(uint128_u *)((void *)a1 + 4) = *(uint128_u *)((void *)a2 + 4);
        a1->f0x18_64 = a2->f0x18_64;
    }
    return;
}
