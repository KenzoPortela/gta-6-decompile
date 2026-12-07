#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286f8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa9c0.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"

void sub_14286f8e0(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    v1 = *(uint16_u *)&g_148efe8f0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_148efe8e8;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 464;
        if (*(uint32_u *)(v4 + v6) < a1) {
            v4 = v4 + 464 + v6;
            v3 = ~v3 + v5;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 464 && *(uint32_u *)v4 == a1) {
        sub_14280c950(v4 + 16); return;
    }
    return;
}
