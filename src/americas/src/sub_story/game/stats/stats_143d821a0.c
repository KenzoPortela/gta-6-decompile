#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d821a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793c00.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_143d821a0(void)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1499f7028;
    v2 = *(uint32_u *)&g_1499f7024;
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = 0;
    do {
        v5 = (void *)sub_14518cf10(*(uint32_u *)(*(uint64_u *)(v1 + v4) + 156));
        if (v5 != NULL) {
            sub_140613ad0(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
