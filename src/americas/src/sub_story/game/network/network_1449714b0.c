#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1449714b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"

int8_t sub_1449714b0(struct s_144efb860_0 *a1, int32_t a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)(a2 + sub_14139c410(a1) + 74);
    return v1;
}

int32_t sub_1449714d0(struct s_1449714d0_0 *a1)
{
    struct s_1449714d0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_1449714d0_33 *v3;
    uint64_t local_10;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = (struct s_1449714d0_32 *)a1->f0x0_64;
    v3 = (struct s_1449714d0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_1449714d0_33 *)local_10;
            v1 = (struct s_1449714d0_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_1449714b0(*(uint64_u *)(*(uint64_u *)(v3->f0x10_64 + 0x3b30) + 8), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return v6;
}
