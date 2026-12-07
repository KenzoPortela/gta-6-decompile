#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbb180.h"
#include "americas/src/sub_story/game/animation/animation_142bb0180.h"

uint128_t sub_142cbb180(uint128_t a1, struct s_142cbb180_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
        *(uint128_u *)a2 = 0;
        *(uint128_u *)((void *)a2 + 12) = 0;
        a2->f0x20_8 = 1;
        a1 = 0;
    }
    return a1;
}
