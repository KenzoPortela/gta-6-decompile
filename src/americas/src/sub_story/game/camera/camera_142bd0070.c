#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bd0070.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bd0070(uint32_t a1, fn_t a2)
{
    void *v1, *v2, *v4;
    uint32_t v3;
    uint64_t v5, v6;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[128];

    v1 = *(ptr_u *)(*(uint64_u *)&g_14ab73ae8 + 88);
    local_b0 = (uint64_t)local_a8;
    *(uint64_u *)local_b8 = 32;
    v2 = v1 + ((a1 & 0x7fffff) << 4);
    v3 = *(uint32_u *)(v2 + 4);
    if (v3 == 0) {
        *(uint32_u *)&local_b8[4] = 0;
    } else {
        v4 = *(ptr_u *)(v2 + 8);
        v5 = ((uint64_t)v3 << 3) - 8;
        do {
            if ((uint8_t)a2(v4, *(uint32_u *)v4)   == 0) break;
            v4 = v4 + 8;
            v5 = v5 - 8;
        } while (v5 != -8);
        v6 = local_b0;
        *(uint32_u *)&local_b8[4] = 0;
        if (((v6 == 0) | ((uint64_t)local_a8 == v6)) == 0) {
            sub_144d9c130(v6);
        }
    }
    return;
}
