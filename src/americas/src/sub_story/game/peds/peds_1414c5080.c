#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414c5080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_1414c5080(uint64_t a1, struct s_1414c5090_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1414c5090(a2); return;
}

struct s_1414c5090_0 *sub_1414c5090(struct s_1414c5090_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0x100000000;
    return a1;
}
