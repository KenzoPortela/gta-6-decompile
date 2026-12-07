#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141935540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_141935620.h"

void *sub_141935540(struct s_141935540_0 *a1)
{
    struct s_141935540_32 *v1;
    uint64_t v2, v4, v5;
    struct s_141935540_33 *v3;
    void *v6;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_141935540_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_141935540_33 *)v1->f0x0_64;
    local_40 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_141935540_32 *)a1->f0x0_64;
            v3 = (struct s_141935540_33 *)local_40;
        }
    }
    sub_1419355f0(v3->f0x10_64, local_38, v1->f0x8_32);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_38;
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)(v6 + 16) = *(uint128_t *)&local_38[16];
    return v6;
}

void sub_1419355f0(uint64_t a1, void *a2, uint32_t a3)
{
    uint8_t local_10[12];

    *(uint64_u *)local_10 = a3 != -1 ? a1 : 0;
    *(uint32_u *)&local_10[8] = a3;
    sub_141935620(local_10, a2);
    return;
}
