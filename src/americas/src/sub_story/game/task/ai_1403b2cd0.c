#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403b2cd0.h"
#include "americas/src/sub_story/game/task/ai_145362690.h"

int8_t sub_1403b2cd0(uint64_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2432);
    if (v1 == 0) {
        local_28 = *(uint128_t *)a2;
        v2 = sub_145362690(&local_28, a3);
    } else {
        local_18 = *(uint128_t *)a2;
        v2 = sub_1453626e0(v1, &local_18, a3);
    }
    return v2;
}
