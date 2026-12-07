#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14109c180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/network/network_143df6d20.h"
#include "americas/src/sub_story/game/network/network_143df6d70.h"
#include "americas/src/sub_story/game/network/network_143df6dc0.h"
#include "americas/src/sub_story/game/system/system_1454f41f0.h"

int8_t sub_14109c180(struct s_14109c180_0 *a1)
{
    struct s_14109c180_32 *v1;
    uint64_t v2, v5, v6, v7;
    struct s_14109c210_1 *v3;
    struct s_14109c180_33 *v4;
    uint64_t local_10;

    v1 = (struct s_14109c180_32 *)a1->f0x0_64;
    v3 = (struct s_14109c210_1 *)v1->f0x8_64;
    v2 = *(uint64_u *)&g_14abce178;
    v4 = (struct s_14109c180_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v4;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v4) & (v2 <= (uint64_t)v4)) == 1), 0)) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_10 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_10 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v4 = (struct s_14109c180_33 *)local_10;
        }
    }
    v7 = sub_14109c210(v4->f0x10_64, v3);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v7;
    return v7;
}

int32_t sub_14109c210(uint64_t a1, struct s_14109c210_1 *a2)
{
    void *v1;
    uint16_t v2;

    v1 = (void *)(((uint32_t)a1 & 3) != 1 ? a1 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750);
    v2 = *(uint16_u *)(a2->f0x0_64 + 112);
    if (__builtin_expect(!!(v2 != *(uint16_u *)(v1 + 112)), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(v2 == 4), 1)) {
        return sub_1454f41f0(a2->f0x8_32, v1);
    }
    if (v2 == 2) {
        return sub_143df6d70(a2->f0x8_16, v1);
    }
    if (v2 != 1) {
        return sub_143df6dc0(a2->f0x8_64, v1);
    }
    return sub_143df6d20(a2->f0x8_8, v1);
}
