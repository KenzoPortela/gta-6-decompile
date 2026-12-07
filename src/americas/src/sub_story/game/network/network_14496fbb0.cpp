#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14496fbb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/animation/animation_141715210.h"

uint64_t sub_14496fbb0(uint64_t a1, uint8_t a2, void *a3, void *a4)
{
    uint128_t v1;
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18[17];

    *(uint64_u *)&local_18[8] = a1;
    *(uint8_t *)&local_18[16] = a2;
    v1 = *(uint128_t *)a3;
    *(ptr_u *)local_18 = (void *)&g_14669b1c0;
    local_38 = *(uint128_t *)a4;
    local_28 = v1;
    return ((struct class_14669b1c0 *)(local_18))->sub_141715c50(&local_28, &local_38);
}

uint64_t sub_14496fc00(void *a1)
{
    struct s_14496fc00_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14496fc00_33 *v3;
    uint64_t local_30;
    uint128_t local_28;
    uint128_t local_18;

    v1 = ((struct s_14496fc00_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14496fc00_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_14496fc00_32 *)(*(ptr_u *)a1));
            v3 = (struct s_14496fc00_33 *)local_30;
        }
    }
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 32);
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    return sub_14496fbb0(v3->f0x10_64, (uint8_t)v1->f0x8_32, &local_28, &local_18);
}
