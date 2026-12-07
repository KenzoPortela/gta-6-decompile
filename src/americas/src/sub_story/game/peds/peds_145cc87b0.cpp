#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cc87b0.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/network/network_14162d0b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void *class_1462223b0::vf59(void *a2)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = ((uint64_t)(sub_14162d0b0(this)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        *(uint128_t *)a2 = 0;
    } else {
        local_18 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_18, a2);
    }
    return a2;
}
