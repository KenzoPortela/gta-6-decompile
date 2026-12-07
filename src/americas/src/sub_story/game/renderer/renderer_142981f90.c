#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142981f90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14297ec10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_142981f90(void)
{
    uint64_t v1, v3, v7, v8, v11, v12;
    void *v2, *v4, *v6;
    uint32_t v5, v9, v10;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2152;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        return v2;
    }
    v3 = sub_144de8620();
    sub_140004b40(&g_147bba900);
    v4 = *(ptr_u *)&g_147bba8f8;
    v5 = *(uint32_u *)&g_147bba8f4;
    if (v5 != 0) {
        v6 = v4;
        v7 = (uint64_t)v5 << 4;
        do {
            if (v3 == *(uint64_u *)(v6 + 8)) {
                v2 = *(ptr_u *)v6;
                sub_144d9dab0(&g_147bba900);
                return v2;
            }
            v6 = v6 + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
    }
    if (v5 != *(uint32_u *)&g_147bba8f0) {
        v8 = v5;
    } else {
        v9 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v9 << 4);
        v10 = *(uint32_u *)&g_147bba8f4;
        if (v10 != 0) {
            memcpy(v4, *(uint64_u *)&g_147bba8f8, (uint64_t)v10 << 4);
        }
        v11 = *(uint64_u *)&g_147bba8f8;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(ptr_u *)&g_147bba8f8 = v4;
        *(uint32_u *)&g_147bba8f0 = v9;
        v8 = *(uint32_u *)&g_147bba8f4;
    }
    v12 = (v8 << 4) + (uint64_t)v4;
    *(uint32_u *)&g_147bba8f4 = (uint32_t)v8 + 1;
    v2 = (void *)sub_144f97130(16);
    if (v2 != NULL) {
        *(uint128_u *)v2 = 0;
    }
    *(ptr_u *)v12 = v2;
    *(uint64_u *)(v12 + 8) = v3;
    *(ptr_u *)v1 = v2;
    sub_144d9dab0(&g_147bba900);
    return v2;
}
