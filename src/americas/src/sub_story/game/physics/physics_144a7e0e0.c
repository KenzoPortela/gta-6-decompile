#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144a7e0e0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144a7e0e0(void)
{
    void *v1;
    uint32_t v2;
    struct s_140d95680_0 *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_14a4a0278;
    v2 = *(uint32_u *)&g_14a4a0274;
    if (v2 != 0) {
        v3 = v1 + 16;
        v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            sub_140d95680(v3);
            v3 = (void *)v3 + 48;
            v4 = v4 - 48;
        } while (v4 != 0);
        v1 = *(ptr_u *)&g_14a4a0278;
    }
    *(uint32_u *)&g_14a4a0274 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14a4a0270 = 0;
    *(uint64_u *)&g_14a4a0278 = 0;
    return;
}
