#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df7fe0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_143df75f0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

uint64_t sub_143df7fe0(struct s_1453c7f30_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_8 = a3;
    if (((v1 + 0x1fffff >= a3) & (v1 <= a3)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    return sub_1453c7f30(a1, a2, &local_8);
}

uint64_t sub_143df8050(void *a1)
{
    struct s_143df8050_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143df8050_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143df8050_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_143df8050_33 *)local_8;
        }
    }
    return sub_143df7fe0(v3->f0x10_64, v1->f0x8_32, v1->f0x10_64);
}
