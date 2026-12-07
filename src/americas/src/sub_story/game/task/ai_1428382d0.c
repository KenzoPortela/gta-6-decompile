#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1428382d0.h"
#include "americas/src/sub_story/game/peds/peds_144707660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1428382d0(struct s_1428382d0_0 *a1)
{
    struct s_1447119c0_0 *v1;

    if (a1->f0x258_64 == 0) {
        v1 = (struct s_1447119c0_0 *)sub_144f97130(816);
        if (v1 != NULL) {
            sub_1447119c0(v1, a1->f0x268_64);
        }
        a1->f0x258_64 = (uint64_t)v1;
    }
    return;
}
