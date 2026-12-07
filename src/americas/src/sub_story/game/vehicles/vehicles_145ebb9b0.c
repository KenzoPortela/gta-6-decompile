#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ebb9b0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d33520.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ebb9b0(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = *(uint32_u *)&g_1477d8d94;
    if (v1 <= 14) {
        v2 = (uint64_t)v1 << 4;
        for (;;) {
            *(uint128_u *)(g_1477d8d98 + v2) = 0;
            if (v2 == 224) {
                *(uint32_u *)&g_1477d8d94 = 15;
                return;
            }
            v2 = v2 + 16;
        }
    }
    if (v1 == 15) {
        *(uint32_u *)&g_1477d8d94 = 15;
        return;
    }
    v3 = ((uint64_t)v1 << 4) - 240;
    v4 = 0;
    do {
        *(uint32_u *)(g_1477d8e8c + v4) = 0;
        v5 = v4 + (uint64_t)g_1477d8e90;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)(g_1477d8e88 + v4) = 0;
        *(uint64_u *)v5 = 0;
        v4 = v4 + 16;
    } while (v3 != v4);
    *(uint32_u *)&g_1477d8d94 = 15;
    return;
}
