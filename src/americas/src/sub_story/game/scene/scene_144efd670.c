#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144efd670.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"

int8_t sub_144efd670(struct s_144efd670_0 *a1)
{
    struct s_144efd670_32 *v1;
    uint64_t v2, v4, v6, v7, v8;
    struct s_144efd670_33 *v3;
    uint8_t v5;
    uint64_t local_10;

    v1 = (struct s_144efd670_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144efd670_33 *)v1->f0x0_64;
    v4 = v2 + 0x1fffff;
    local_10 = (uint64_t)v3;
    if (v2 <= (uint64_t)v3) {
        v5 = v4 >= (uint64_t)v3;
    } else {
        v5 = 0;
    }
    if (v5 != 0) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_10 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)&local_10 < v6)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v1 = (struct s_144efd670_32 *)a1->f0x0_64;
            v3 = (struct s_144efd670_33 *)local_10;
        }
    }
    v8 = sub_144efd700(v3->f0x10_64, v1->f0x8_64, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v8;
    return v8;
}

int32_t sub_144efd700(void *a1, uint64_t a2, void *a3)
{
    return sub_144efd710(a1 + 168, a2, a3);
}
