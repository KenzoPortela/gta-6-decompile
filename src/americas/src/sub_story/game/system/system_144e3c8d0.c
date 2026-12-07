#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3c8d0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_144e3c970.h"

void *sub_144e3c8d0(struct s_144e3c8d0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_144e3c8d0_32 *v1;
    uint64_t v2, v3, v4, v6, v7;
    uint8_t v5;
    void *v8;
    uint64_t local_20;
    uint128_t local_18;

    v1 = (struct s_144e3c8d0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    v4 = v2 + 0x1fffff;
    local_20 = v3;
    if (v2 <= v3) {
        v5 = v4 >= v3;
    } else {
        v5 = 0;
    }
    if (v5 != 0) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_20 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)&local_20 < v6)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v1 = (struct s_144e3c8d0_32 *)a1->f0x0_64;
            v3 = local_20;
        }
    }
    sub_144e3c970(v3 + 8, &local_18, v1->f0x8_32, a4);
    v8 = (void *)a1->f0x8_64;
    *(uint128_u *)v8 = local_18;
    return v8;
}
