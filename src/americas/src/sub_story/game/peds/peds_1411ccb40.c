#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1411ccb40.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/peds/peds_1411ccb70.h"

void sub_1411ccb40(struct s_1411ccb40_0 *a1, struct s_1411ccb40_1 *a2)
{
    if (a1->f0x0_64 == (uint64_t)a2) {
        a1->f0x0_64 = a2->f0x10_64;
    }
    if (__builtin_expect(!!(a1->f0x8_64 == (uint64_t)a2), 0)) {
        a1->f0x8_64 = a2->f0x18_64;
    }
    sub_1411ccb70(a2); return;
}
