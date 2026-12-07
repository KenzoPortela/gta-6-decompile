#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088db0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144088db0(void)
{
    void *v1, *v5, *v6;
    uint16_t v2;
    uint64_t v3, v4, v7;

    v1 = *(ptr_u *)&g_1499a7a08;
    v2 = *(uint16_u *)&g_1499a7a02;
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 5;
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint16_u *)(v5 + 2) = 0;
            v6 = v5 + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint16_u *)v5 = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 32;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_1499a7a08;
    }
    *(uint16_u *)&g_1499a7a02 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_1499a7a00 = 0;
    *(uint64_u *)&g_1499a7a08 = 0;
    return;
}
