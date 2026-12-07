#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427a5430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143140.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1427a5430(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_1427a5430_32 *v1;
    uint32_t v2, v3, v6;
    void *v4, *v8;
    uint64_t v5;
    struct s_1427a5430_33 *v7;

    sub_140004b40(&g_147895ab8);
    v1 = (struct s_1427a5430_32 *)sub_142772490(a3);
    if (v1 == NULL) {
        v2 = 0;
        sub_144d9dab0(&g_147895ab8);
        return v2;
    }
    v3 = v1->f0x4c_32;
    if (v3 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_147895ab8);
        return v2;
    }
    v4 = (void *)v1->f0x50_64;
    v5 = (uint64_t)v3 << 3;
    for (;;) {
        v6 = *(uint32_u *)v4;
        v7 = (struct s_1427a5430_33 *)sub_140065fb0(0, v6);
        if (v7 != NULL && v7->f0x18_32 == a1) break;
        if (v5 == 8) {
            v2 = 0;
            sub_144d9dab0(&g_147895ab8);
            return v2;
        }
        v4 = v4 + 8;
        v5 = v5 - 8;
    }
    if ((uint8_t)sub_143e47940(0, v6, a2) == 0) {
        v2 = 0;
        sub_144d9dab0(&g_147895ab8);
        return v2;
    }
    v8 = v4 + 4;
    if (*(uint32_u *)v8 != a2) {
        *(uint32_u *)v8 = a2;
        v2 = 1;
        sub_144d9dab0(&g_147895ab8);
        return v2;
    }
    v2 = 0;
    sub_144d9dab0(&g_147895ab8);
    return v2;
}
