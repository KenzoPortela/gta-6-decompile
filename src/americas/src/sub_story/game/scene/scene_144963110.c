#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144963110.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"

uint64_t sub_144963110(void *a1, void *a2)
{
    return sub_141b003e0(a1, a2);
}

uint64_t sub_144963120(void *a1)
{
    void *v1;
    uint64_t v2, v4, v5;
    struct s_144963120_32 *v3;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(ptr_u *)v1;
    local_30 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_144963120_32 *)local_30;
        }
    }
    *(v256_u *)local_28 = *(v256_u *)(v1 + 8);
    return sub_144963110(v3->f0x10_64, local_28);
}
