#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a45a50.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"

int8_t sub_141a45a50(struct s_141a45a50_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_141a45a50_32 *v2;
    uint64_t local_10;

    v2 = *(ptr_u *)a1->f0x0_64;
    v1 = *(uint64_u *)&g_14abce178;
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 0)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_141a45a50_32 *)local_10;
        }
    }
    v5 = sub_141a45ae0(v2->f0xa0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

int32_t sub_141a45ae0(struct s_141a45ae0_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((~a1->f0xa4_32 & 0x7ffe) == 0), 0)) {
        return 0;
    }
    v1 = a1->f0xa0_32;
    return sub_144d9d7a0((uint16_t)v1, v1 >> 16);
}
