#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14496ad80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"

void sub_14496ad80(struct s_1408c8980_0 *a1, void *a2, uint32_t a3)
{
    sub_1408c8980(a3 == -1 ? 0 : (uint64_t)a1, a3, a2); return;
}

void *sub_14496ada0(struct s_14496ada0_0 *a1)
{
    struct s_14496ada0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14496ada0_33 *v3;
    void *v6;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_14496ada0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14496ada0_33 *)v1->f0x0_64;
    local_40 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14496ada0_32 *)a1->f0x0_64;
            v3 = (struct s_14496ada0_33 *)local_40;
        }
    }
    sub_14496ad80(v3->f0x10_64, local_38, v1->f0x8_32);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_38;
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)(v6 + 16) = *(uint128_t *)&local_38[16];
    return v6;
}
