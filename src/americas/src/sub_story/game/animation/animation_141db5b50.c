#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db5b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/animation/animation_145bac890.h"

void sub_141db5b50(uint32_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    void *v4;

    v1 = *(uint32_u *)&g_14ab45eb4;
    if (v1 >= a1) {
        *(uint32_u *)&g_14ab45eb4 = a1;
        return;
    }
    if (*(uint32_u *)&g_14ab45eb0 >= a1) {
        v2 = v1;
    } else {
        sub_145bac890(a1);
        v2 = *(uint32_u *)&g_14ab45eb4;
    }
    if (v2 == a1) {
        *(uint32_u *)&g_14ab45eb4 = a1;
        return;
    }
    v3 = (uint64_t)v2 * 56;
    v4 = (void *)(*(uint64_u *)&g_14ab45eb8 + v3);
    v5 = (uint64_t)a1 * 56 - v3;
    do {
        if (v4 != NULL) {
            *(uint32_u *)v4 = 0;
            *(v256_u *)(v4 + 4) = v256(0, 0, 0, 0);
        }
        v4 = v4 + 56;
        v5 = v5 - 56;
    } while (v5 != 0);
    *(uint32_u *)&g_14ab45eb4 = a1;
    return;
}
