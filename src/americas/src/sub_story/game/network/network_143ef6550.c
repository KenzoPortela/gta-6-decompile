#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ef6550.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"

void *sub_143ef6550(struct s_143ef6550_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_143ef6550_32 *v2;
    struct s_143ef6550_33 *v5;
    uint128_t v6;
    void *v7;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143ef6550_32 *)local_10;
        }
    }
    v5 = (struct s_143ef6550_33 *)v2->f0x10_64;
    v6 = sub_140750f40(v5->f0x8_32, v5->f0xc_32);
    *(uint64_u *)a1->f0x8_64 = 0;
    v7 = (void *)a1->f0x8_64;
    *(uint32_u *)v7 = v6;
    return v7;
}
