#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c7c60.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/physics/physics_14525b700.h"

void *sub_1455c7c60(struct s_1455c7c60_0 *a1)
{
    struct s_1455c7c60_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint8_t local_40[40];

    v1 = (struct s_1455c7c60_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    *(uint64_u *)local_40 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_1455c7c60_32 *)a1->f0x0_64;
            v3 = *(uint64_u *)local_40;
        }
    }
    *(uint128_t *)&local_40[24] = *(uint128_u *)((void *)v1 + 16);
    sub_14525b700(v3 + 8);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = *(uint128_t *)&local_40[8];
    return v6;
}
