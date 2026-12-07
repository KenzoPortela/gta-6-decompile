#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14445c040.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14445c040(void)
{
    struct s_140d95680_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_149dd7bb8;
    v2 = *(uint32_u *)&g_149dd7bb4;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        do {
            sub_140d95680(v1);
            v1 = (void *)v1 + 40;
            v3 = v3 - 40;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_149dd7bb8;
    }
    *(uint32_u *)&g_149dd7bb4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149dd7bb0 = 0;
    *(uint64_u *)&g_149dd7bb8 = 0;
    return;
}
