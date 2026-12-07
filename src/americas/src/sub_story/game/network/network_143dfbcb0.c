#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfbcb0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138bf00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf1b0.h"

uint64_t sub_143dfbcb0(void *a1, struct s_1419cf1b0_1 *a2)
{
    return sub_1419cf1b0(a1 + 8, a2, 1, 0);
}

uint64_t sub_143dfbcc0(struct s_143dfbcc0_0 *a1)
{
    struct s_143dfbcc0_32 *v1;
    struct s_1419cf1b0_1 *v2;
    uint64_t v3, v4, v5, v6, v7;
    uint64_t local_10;

    v1 = (struct s_143dfbcc0_32 *)a1->f0x0_64;
    v2 = (struct s_1419cf1b0_1 *)v1->f0x8_64;
    v3 = v1->f0x0_64;
    v4 = *(uint64_u *)&g_14abce178;
    local_10 = v3;
    if (((v4 + 0x1fffff >= v3) & (v4 <= v3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_10 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_10 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v3 = local_10;
        }
    }
    v7 = sub_143dfbcb0(v3, v2);
    *(uint64_u *)a1->f0x8_64 = v7;
    return v7;
}
