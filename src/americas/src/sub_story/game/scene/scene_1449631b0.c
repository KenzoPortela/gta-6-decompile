#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1449631b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"

void sub_1449631b0(void *a1, void *a2)
{
    sub_14069ff90(a1, a2); return;
}

void *sub_1449631c0(struct s_1449631c0_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_1449631c0_32 *v2;
    void *v5;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_40 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_40 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_40 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_1449631c0_32 *)local_40;
        }
    }
    sub_1449631b0(v2->f0x10_64, local_38);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_38;
    v5 = (void *)a1->f0x8_64;
    *(uint128_u *)(v5 + 16) = *(uint128_t *)&local_38[16];
    return v5;
}
