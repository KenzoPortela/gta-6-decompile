#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145253c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1403e2be0.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_145253c30(void *a1, struct s_145253c30_1 *a2)
{
    struct s_1403e2d30_0 *v1;
    uint128_t local_28;

    if (a2->f0x30_8 == 3) {
        v1 = (struct s_1403e2d30_0 *)sub_144fa1030(a2->f0x9c_32);
        if (v1 != NULL) {
            sub_1403e2d30(v1, 0x34c53e77, a1); return;
        }
    }
    local_28 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_28, a1);
    return;
}
