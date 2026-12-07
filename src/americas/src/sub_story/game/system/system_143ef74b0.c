#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ef74b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

int32_t sub_143ef74b0(void *a1)
{
    uint32_t v1;
    uint32_t local_c;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        sub_140019da0(*(uint32_u *)a1, &local_c);
        v1 = local_c;
    }
    return v1;
}

int32_t sub_143ef74e0(struct s_143ef74e0_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_143ef74e0_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143ef74e0_32 *)local_10;
        }
    }
    v5 = sub_143ef74b0(v2->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v5;
    return v5;
}
