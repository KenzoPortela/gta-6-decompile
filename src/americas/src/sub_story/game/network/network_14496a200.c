#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14496a200.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761c60.h"

int32_t sub_14496a200(struct s_14496a200_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_14496a200_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14496a200_32 *)local_10;
        }
    }
    v5 = sub_141761d10(v2->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v5;
    return v5;
}
