#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ca7450.h"
#include "americas/src/sub_story/game/camera/camera_140a55a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141ca7450(uint32_t a1)
{
    uint64_t v1, v2, v5, v7, v15, v17, v18;
    uint32_t v3;
    void *v4, *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v16;

    v1 = a1;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 5));
    v3 = *(uint32_u *)&g_1499a9fb4;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1499a9fb8;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        v6 = v4 + 24;
        v7 = 0;
        do {
            v8 = (void *)(v2 + v7);
            if (v8 != NULL) {
                *(uint128_u *)v8 = 0;
                v9 = v8 + 16;
                *(uint64_u *)v9 = 0;
                v10 = v6 + v7;
                v11 = v10 - 24;
                *(uint64_u *)v8 = *(uint64_u *)v11;
                *(uint32_u *)(v10 - 20) = 0;
                v12 = v10 - 16;
                *(uint64_u *)(v8 + 8) = *(uint64_u *)v12;
                *(uint64_u *)v12 = 0;
                v13 = v10 - 8;
                *(uint64_u *)v9 = *(uint64_u *)v13;
                *(uint64_u *)v13 = 0;
                *(uint32_u *)v11 = 0;
                *(uint128_u *)(v8 + 24) = *(uint128_u *)v10;
                *(uint128_u *)v10 = v_eq32x4(__clobbered_xmm1, __clobbered_xmm1);
            }
            v7 = v7 + 40;
        } while (v5 != v7);
        v14 = v4 + 8;
        v15 = 0;
        do {
            v16 = v14 + v15;
            *(uint32_u *)(v16 - 4) = 0;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            v15 = v15 + 40;
            *(uint128_u *)(v16 - 8) = 0;
        } while (v5 != v15);
    }
    v18 = *(uint64_u *)&g_1499a9fb8;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint64_u *)&g_1499a9fb8 = v2;
    *(uint32_u *)&g_1499a9fb0 = a1;
    return;
}
