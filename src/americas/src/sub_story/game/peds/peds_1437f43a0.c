#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437f43a0.h"

int32_t sub_1437f43a0(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v5;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    v3 = 0;
    do {
        v4 = v2 + 8;
        v5 = v3 + *(uint32_u *)(*(uint64_u *)(a2 + v2) + 84);
        v2 = v4;
        v3 = v5;
    } while (v1 != v2);
    return v5;
}
