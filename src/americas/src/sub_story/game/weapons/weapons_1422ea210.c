#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1422ea210.h"
#include "americas/src/sub_story/game/peds/peds_1414c1490.h"
#include "americas/src/sub_story/game/peds/peds_1414c14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6ac20.h"

void sub_1422ea210(struct s_1422ea210_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    sub_1414c1490(a1, a2, a5);
    a1->f0x118_32 = *(uint32_u *)a3;
    a1->f0x120_64 = a4;
    sub_1414c14b0(a1, sub_141f6ac20(a1)); return;
}
