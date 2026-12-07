#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404cf840.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14044f330.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1404cf840(uint32_t a1)
{
    uint32_t v1, v2;
    int32_t v3;
    void *v4;
    uint64_t v5;

    sub_140004b40(&g_147c28018);
    v1 = *(uint32_u *)&g_14983c390;
    if (v1 == 0) {
        return sub_144d9dab0(&g_147c28018);
    }
    *(uint32_u *)&g_14983c390 = v1 - 1;
    v2 = *(uint32_u *)&g_14983c38c;
    v3 = v2 != 63 ? v2 + 1 : 0;
    *(uint32_u *)&g_14983c38c = v3;
    v4 = *(ptr_u *)(g_14983c188 + ((int64_t)v3 << 3));
    v5 = ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_147c28018, (uint8_t)v3);
    if (v4 == NULL) {
        return v5;
    }
    return sub_1404cf8e0(v4, g_147c28040 + (uint64_t)a1 * 592);
}

uint64_t sub_1404cf8e0(void *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = VCALL(a1, 10)(a1, a2, 8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return VCALL(a1, 11)(a1, a2);
}
