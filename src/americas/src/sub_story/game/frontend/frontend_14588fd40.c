#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588fd40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"

void *sub_14588fd40(struct s_14588fd40_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_14588fd40_32 *v2;
    void *v5;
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
            v2 = (struct s_14588fd40_32 *)local_30;
        }
    }
    sub_14588fde0(*(uint64_u *)(*(uint64_u *)(v2->f0x10_64 + 0x3b30) + 8), &local_28);
    v5 = (void *)a1->f0x8_64;
    *(uint128_u *)v5 = local_28;
    return v5;
}

void sub_14588fde0(struct s_144efb860_0 *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(*(uint64_u *)(sub_144f62370(a1) + 144) + 720);
    return;
}
