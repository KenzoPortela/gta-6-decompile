#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1438dccd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

uint64_t sub_1438dccd0(struct s_1438dccd0_0 *a1)
{
    struct s_1438dccd0_32 *v1;

    v1 = (struct s_1438dccd0_32 *)a1->f0x48_64;
    if (__builtin_expect(!!(((v1 == NULL) | ((a1->f0x154_8 & 1) == 0)) == 0), 1)) {
        v1 = (struct s_1438dccd0_32 *)sub_1450bb780(v1->f0x9c_32);
        if (v1 != NULL) {
            return VCALL(v1, 29)(v1, a1);
        }
    }
    return (uint64_t)v1;
}
