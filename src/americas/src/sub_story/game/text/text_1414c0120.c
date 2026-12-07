#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1414c0120.h"
#include "americas/src/sub_story/game/task/ai_1411e2b60.h"

struct s_1414c0120_0 *sub_1414c0120(struct s_1414c0120_0 *a1, uint32_t a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 4;
    sub_1414c0150(a1, a2);
    return a1;
}

void sub_1414c0150(struct s_1414c0150_0 *a1, uint32_t a2)
{
    sub_1411e2b60(a1);
    a1->f0x8_8 = 0;
    a1->f0x0_32 = a2;
    return;
}
