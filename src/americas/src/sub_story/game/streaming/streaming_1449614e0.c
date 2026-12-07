#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1449614e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_14435f190.h"

int32_t sub_1449614e0(void *a1, struct s_1449614e0_1 *a2, uint32_t a3, void *a4)
{
    if (a2 == NULL) {
        return 0;
    }
    return sub_14435f190(a1, a2->f0x10_64, a3, a4);
}

int8_t sub_144961500(struct s_144961500_0 *a1)
{
    struct s_144961500_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_144961500_33 *v3;
    uint64_t local_10;

    v1 = (struct s_144961500_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144961500_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_144961500_32 *)a1->f0x0_64;
            v3 = (struct s_144961500_33 *)local_10;
        }
    }
    v6 = sub_1449614e0(v3->f0x10_64, v1->f0x8_64, v1->f0x10_32, v1->f0x18_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}
