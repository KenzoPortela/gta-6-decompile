#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145515ad0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd52a0.h"

void sub_145515ad0(void *a1)
{
    bool v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;

    v1 = *(uint8_t *)&g_14764b270 == 0;
    v2 = v1 ? (uint32_t)0 : 1407;
    v3 = (v2 + 7) & 0x5f8;
    if (!v1) {
        v4 = (void *)(*(uint64_u *)&g_14ab7ed20 + 8);
        v5 = 0;
        do {
            *(uint32_u *)(a1 + (v5 << 2)) = *(uint32_u *)v4;
            v5 = v5 + 1;
            v4 = v4 + 24;
        } while (v2 != v5);
    }
    if (v2 >= v3) {
        return;
    }
    memset(a1 + ((uint64_t)v2 << 2), 0, ((uint64_t)(v3 + ~v2) << 2) + 4); return;
}
