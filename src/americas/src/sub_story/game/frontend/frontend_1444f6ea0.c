#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f6ea0.h"
#include "americas/src/sub_story/game/peds/peds_141ab0690.h"

void sub_1444f6ea0(uint32_t a1, void *a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1;
    bool v2;
    uint32_t v3;
    uint128_t local_18;

    v1 = a5;
    local_18 = 0;
    v2 = a2 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(a2 + 8);
    }
    sub_141ab0880(0x31ffe8bb, &local_18, a1, v2 ? (uint64_t)a2 : (uint64_t)a2 + 40, v3, a3, a4, v1, 0, 0);
    return;
}
