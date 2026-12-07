#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145e54040.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_145e54040(uint8_t a1, void *a2, void *a3)
{
    uint128_t local_38;
    uint128_t local_28;

    if (a1 == 0) {
        local_38 = *(uint128_t *)(*(uint64_u *)a3 + 112);
        sub_144dc3790(&local_38, &local_28);
        *(uint128_t *)a2 = local_28;
        *(uint64_u *)a3 = 0;
    }
    return;
}
