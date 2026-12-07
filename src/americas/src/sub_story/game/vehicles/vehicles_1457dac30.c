#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dac30.h"
#include "americas/src/sub_story/game/animation/animation_1418f8d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_1457dac30(void)
{
    uint32_t v1, v2, v4, v6;
    uint64_t v3;
    void *v5;

    v1 = *(uint32_u *)&g_14a1e8a00;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(uint32_u *)&g_14a1e8a04;
    if (v1 <= v2) {
        return v1;
    }
    if (v2 == 0) {
        v3 = *(uint64_u *)&g_14a1e8a08;
        v4 = 0;
        v5 = NULL;
        v6 = 0;
    } else {
        v5 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        memcpy(v5, *(uint64_u *)&g_14a1e8a08, (uint64_t)*(uint32_u *)&g_14a1e8a04 << 2);
        v3 = *(uint64_u *)&g_14a1e8a08;
        v4 = v2;
        v6 = v2;
    }
    if (v3 != 0) {
        sub_144d9c130(v3);
        v6 = v4;
    }
    *(ptr_u *)&g_14a1e8a08 = v5;
    *(uint32_u *)&g_14a1e8a00 = v6;
    return v6;
}
