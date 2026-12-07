#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420706f0.h"
#include "americas/src/sub_story/game/task/ai_140cfe3e0.h"

void sub_1420706f0(void *a1, uint64_t a2, void *a3)
{
    uint32_t v1;
    uint128_t local_28;

    if (a2 >= 2) {
        v1 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(logf((float)(int64_t)a2)))) << 1;
        local_28 = *(uint128_u *)a3;
        sub_140cfe3e0(a1, a2, &local_28, v1);
    }
    return;
}
