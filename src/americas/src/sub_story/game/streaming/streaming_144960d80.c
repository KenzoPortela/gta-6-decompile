#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144960d80.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/physics/physics_1413b6dc0.h"

uint64_t sub_144960d80(struct s_144960d80_0 *a1)
{
    uint64_t v1;

    a1->f0x10_64 = 0;
    v1 = sub_1413b6dc0(a1->f0x38_64);
    a1->f0x40_64 = 0;
    return v1;
}

uint64_t sub_144960db0(void *a1)
{
    uint64_t v1, v3, v4;
    struct s_144960db0_32 *v2;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)*(uint64_u *)a1;
    local_8 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_144960db0_32 *)local_8;
        }
    }
    return sub_144960d80(v2->f0x10_64);
}
