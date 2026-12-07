#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14496c020.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_144df0d70.h"

uint64_t sub_14496c020(struct s_144df0d70_0 *a1, uint64_t a2, void *a3)
{
    return sub_144df0d70((uint32_t)a2 == -1 ? 0 : (uint64_t)a1, a2, a3);
}

uint64_t sub_14496c030(void *a1)
{
    struct s_14496c030_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14496c030_33 *v3;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14496c030_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14496c030_33 *)local_30;
        }
    }
    *(v256_u *)local_28 = *(v256_u *)((void *)v1 + 16);
    return sub_14496c020(v3->f0x10_64, v1->f0x8_32, local_28);
}
