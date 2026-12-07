#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420afd60.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"

void sub_1420afd60(uint64_t a1, void *a2)
{
    uint64_t v1;

    *(uint128_t *)a2 = 0;
    if (a1 != 0) {
        return;
    }
    v1 = sub_144fca250(sub_145073c10());
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_140d9b440(sub_145073c10());
        if (v1 == 0) {
            return;
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)(sub_145162240(v1 + 408) + 2672);
    return;
}
