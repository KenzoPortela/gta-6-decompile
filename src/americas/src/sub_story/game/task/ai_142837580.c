#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142837580.h"

void sub_142837580(struct s_142837580_0 *a1, struct s_142837580_1 *a2)
{
    a2->f0x0_32 = a1->f0x0_32;
    a2->f0xc_32 = a1->f0x8_32;
    a2->f0x24_8 = a1->f0xc_8;
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)((void *)a1 + 16);
    a2->f0x25_8 = a1->f0x21_8;
    a2->f0x26_8 = a1->f0x23_8;
    a2->f0x27_8 = a1->f0x24_8;
    return;
}
