#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144970760.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"

int8_t sub_144970760(struct s_144efb860_0 *a1, int32_t a2)
{
    bool v1;

    v1 = *(uint32_u *)(*(uint64_u *)(sub_144f62e80(a1) + 48) + ((int64_t)a2 << 2) + 192) != 0;
    return v1;
}

int8_t sub_144970790(struct s_144970790_0 *a1)
{
    struct s_144970790_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_144970790_33 *v3;
    uint64_t local_10;

    v1 = (struct s_144970790_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144970790_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_144970790_33 *)local_10;
            v1 = (struct s_144970790_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_144970760(*(uint64_u *)(*(uint64_u *)(v3->f0x10_64 + 0x3b30) + 8), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}
