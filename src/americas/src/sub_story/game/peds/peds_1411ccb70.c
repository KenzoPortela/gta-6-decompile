#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1411ccb70.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"

void sub_1411ccb70(struct s_1411ccb70_0 *a1)
{
    struct s_1411ccb70_32 *v1;
    struct s_1411ccb70_33 *v2;

    v1 = (struct s_1411ccb70_32 *)a1->f0x10_64;
    v2 = (struct s_1411ccb70_33 *)a1->f0x18_64;
    if (v1 != NULL) {
        v1->f0x18_64 = (uint64_t)v2;
    }
    if (v2 != NULL) {
        v2->f0x10_64 = (uint64_t)v1;
    }
    *(uint128_u *)&a1->f0x10_64 = 0;
    return;
}
