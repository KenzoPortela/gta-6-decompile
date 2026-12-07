#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142b665e0.h"

void sub_142b665e0(struct s_142b665e0_0 *a1, void *a2)
{
    if (*(uint32_u *)a2 != 0) {
        a1->f0x27b_8 = a1->f0x27b_8 | 1;
        a1->f0x594_32 = *(uint32_u *)a2;
    }
    return;
}
