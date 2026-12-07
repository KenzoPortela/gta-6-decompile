#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a942f0.h"
#include "americas/src/sub_story/game/task/ai_143a942b0.h"

uint128_t sub_143a942f0(uint128_t a1, struct s_143a942f0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0xffffffff;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        *(uint128_u *)((void *)a2 + 4) = 0;
        a2->f0x18_8 = 1;
        a1 = 0;
    }
    return a1;
}
