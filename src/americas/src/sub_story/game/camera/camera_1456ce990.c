#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456ce990.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1456ce990(void *a1)
{
    void *v1, *v6, *v7;
    uint64_t v2, v3, v8;
    v256_t v4, v5;

    v1 = *(ptr_u *)&g_14a1efcd8;
    v2 = *(uint32_u *)&g_14a1efcd4 - 1;
    v3 = v2 * 112 + (uint64_t)v1;
    if (v3 != (uint64_t)a1) {
        *(uint64_u *)a1 = *(uint64_u *)v3;
        sub_1406411f0(a1 + 8, v3 + 8);
        v4 = *(v256_u *)(v3 + 24);
        v5 = *(v256_u *)(v3 + 56);
        *(v256_u *)(a1 + 73) = *(v256_u *)(v3 + 73);
        *(v256_u *)(a1 + 56) = v5;
        *(v256_u *)(a1 + 24) = v4;
        v2 = *(uint32_u *)&g_14a1efcd4 - 1;
        v1 = *(ptr_u *)&g_14a1efcd8;
    }
    *(uint32_u *)&g_14a1efcd4 = v2;
    v6 = v1 + v2 * 112;
    *(uint32_u *)(v6 + 12) = 0;
    v7 = v6 + 16;
    v8 = *(uint64_u *)v7;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)(v6 + 8) = 0;
    *(uint64_u *)v7 = 0;
    return a1;
}
