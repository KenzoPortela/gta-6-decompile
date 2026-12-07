#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f95ab0.h"
#include "americas/src/sub_story/game/vfx/vfx_14039db50.h"
#include "americas/src/sub_story/game/peds/peds_1407c8e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f95ab0(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = a1;
    *(uint8_t *)(g_1476d57b0 + v1) = 0;
    v2 = v1 << 4;
    *(uint32_u *)(g_1476d55d4 + v2) = 0;
    v3 = v2 + (uint64_t)g_1476d55d0;
    v4 = v2 + (uint64_t)g_1476d55d8;
    v5 = *(uint64_u *)v4;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint64_u *)v4 = 0;
    *(uint32_u *)(g_1476d56c4 + v2) = 0;
    *(uint32_u *)v3 = 0;
    v6 = v2 + (uint64_t)g_1476d56c0;
    v7 = v2 + (uint64_t)g_1476d56c8;
    v8 = *(uint64_u *)v7;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint64_u *)v7 = 0;
    *(uint32_u *)v6 = 0;
    return;
}
