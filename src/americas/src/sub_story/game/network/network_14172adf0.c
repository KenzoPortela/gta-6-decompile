#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14172adf0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_14172aeb0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"

void *sub_14172adf0(struct s_14172adf0_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_14172adf0_32 *v2;
    struct s_14172adf0_34 *v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v2 = *(ptr_u *)a1->f0x0_64;
    v1 = *(uint64_u *)&g_14abce178;
    local_30 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 0)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_30 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_30 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14172adf0_32 *)local_30;
        }
    }
    v5 = *(ptr_u *)(v2->f0x10_64 + 0x3b30);
    sub_14172ae90(v5->f0x8_64, v5->f0x10_64, &local_28);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void sub_14172ae90(struct s_144efb860_0 *a1, void *a2, void *a3)
{
    sub_14172aeb0(a3, a1, a2); return;
}
