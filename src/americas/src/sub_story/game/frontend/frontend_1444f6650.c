#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f6650.h"
#include "americas/src/sub_story/game/peds/peds_141ab0690.h"

void sub_1444f6650(uint32_t a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint8_t a6, uint64_t a7, uint32_t a8)
{
    uint32_t v1, v4, v6;
    uint8_t v2;
    uint64_t v3;
    bool v5;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a4 == NULL;
    if (v5) {
        v6 = 0;
    } else {
        v6 = *(uint32_u *)(a4 + 8);
    }
    sub_141ab0880(a1, a2, a3, v5 ? (uint64_t)a4 : (uint64_t)a4 + 40, v6, v1, v2, v3, v4, 0);
    return;
}
