#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246ef10.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"

void sub_14246ef10(struct s_14246ef10_0 *a1, struct s_14246ef10_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x340_64;
    if (v1 != 0) {
        a1->f0x28_64 = (uint64_t)a2;
        a1->f0x18_64 = v1;
    }
    return;
}
