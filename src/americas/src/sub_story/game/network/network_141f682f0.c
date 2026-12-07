#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f682f0.h"
#include "americas/src/sub_story/game/network/network_140614030.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"

int32_t sub_141f682f0(uint32_t a1)
{
    uint32_t v1, v4, v5, v6;
    bool v2, v7;
    uint64_t v3;
    uint32_t local_c;

    v1 = atomic_cas32((uint64_t)&g_147447d00, 0, 1);
    v2 = v1 == 0;
    v3 = v2 ? 0 : (uint64_t)v1;
    if ((uint32_t)v3 == 1) {
        v4 = 8;
        for (;;) {
            local_c = 0;
            v5 = 0;
            for (;;) {
                if (v5 >= v4) break;
                v5 = v5 + 1;
                local_c = v5;
            }
            v6 = atomic_cas32((uint64_t)&g_147447d00, 0, 1);
            v7 = v6 == 0;
            v3 = v7 ? 0 : (uint64_t)v6;
            v4 = shl32(v4, (uint8_t)(v4 < 1024));
            if ((uint32_t)v3 != 1) break;
        }
    }
    if (*(uint32_u *)&g_147448d18 != a1) {
        v3 = (uint32_t)sub_144e4ba80();
        *(uint64_u *)&g_147448d10 = v3;
        *(uint32_u *)&g_147448d18 = a1;
    }
    *(uint32_u *)&g_147447d00 = 0;
    return v3;
}
