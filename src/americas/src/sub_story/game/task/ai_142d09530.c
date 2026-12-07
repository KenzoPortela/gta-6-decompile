#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d09530.h"

void sub_142d09530(struct s_142d09530_0 *a1, struct s_142d09530_1 *a2)
{
    if (a1 != NULL) {
        *(v256_u *)a1 = *(v256_u *)a2;
        a1->f0x20_32 = a2->f0x20_32;
        a1->f0x24_64 = a2->f0x24_64;
    }
    return;
}
