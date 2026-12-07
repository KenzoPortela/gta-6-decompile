#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142672fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void sub_142672fb0(struct s_142672fb0_0 *a1, struct s_142672fb0_1 *a2)
{
    struct s_1450caf90_0 *v1;

    if (a1 != NULL) {
        a1->f0x20_64 = a2->f0x20_64;
        *(v256_u *)a1 = *(v256_u *)a2;
        v1 = (struct s_1450caf90_0 *)a2->f0x28_64;
        a1->f0x28_64 = (uint64_t)v1;
        if (v1 != NULL) {
            sub_1450caf90(v1, (void *)a1 + 40);
        }
        *(uint128_u *)((void *)a1 + 63) = *(uint128_u *)((void *)a2 + 63);
        *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)a2 + 48);
    }
    return;
}
