#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a280.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_14039a280(void *a1)
{
    uint64_t rsi;
    uint16_t v1;
    uint32_t v2;
    void *v3, *v4;
    uint64_t v5;

    sub_140004b40(&g_1499a7a10);
    v1 = *(uint16_u *)&g_1499a7a02;
    v2 = (rsi & 0xffffffffffff0000) | 0xffff;
    if (v1 == 0) {
        sub_144d9dab0(&g_1499a7a10);
        return v2;
    }
    v3 = *(ptr_u *)&g_1499a7a08;
    v4 = v3;
    v5 = (uint32_t)v1 << 5;
    while (*(uint64_u *)(v4 + 16) != (uint64_t)a1) {
        if (v5 == 32) {
            sub_144d9dab0(&g_1499a7a10);
            return v2;
        }
        v4 = v4 + 32;
        v5 = v5 - 32;
    }
    v2 = ((uint32_t)(uint64_t)v4 - (uint32_t)(uint64_t)v3) >> 5;
    sub_144d9dab0(&g_1499a7a10);
    return v2;
}
