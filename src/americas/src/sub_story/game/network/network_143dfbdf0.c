#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfbdf0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138bf00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf1b0.h"

uint64_t sub_143dfbdf0(void *a1, uint32_t a2, struct s_1419cf1b0_1 *a3)
{
    uint32_t v1;

    v1 = a2 != 0 ? a2 : 16;
    return sub_1419cf1b0(a1 + 8, a3, (uint8_t)((v1 & 0x10) >> 4), (uint8_t)((v1 & 0x20) >> 5));
}

uint64_t sub_143dfbe20(struct s_143dfbe20_0 *a1)
{
    struct s_143dfbe20_32 *v1;
    struct s_1419cf1b0_1 *v2;
    uint32_t v3;
    uint64_t v4, v5, v6, v7, v8;
    uint64_t local_10;

    v1 = (struct s_143dfbe20_32 *)a1->f0x0_64;
    v2 = (struct s_1419cf1b0_1 *)v1->f0x18_64;
    v3 = v1->f0x8_32;
    v4 = v1->f0x0_64;
    v5 = *(uint64_u *)&g_14abce178;
    local_10 = v4;
    if (((v5 + 0x1fffff >= v4) & (v5 <= v4)) == 1) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_10 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)&local_10 < v6)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v4 = local_10;
        }
    }
    v8 = sub_143dfbdf0(v4, v3, v2);
    *(uint64_u *)a1->f0x8_64 = v8;
    return v8;
}
