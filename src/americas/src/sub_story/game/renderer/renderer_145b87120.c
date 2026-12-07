#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b87120.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_14181cac0.h"

void *sub_145b87120(struct s_145b87120_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    uint64_t local_30;
    uint128_t local_28;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_30 = v1;
    if (__builtin_expect(!!(v2 <= v1 && v2 + 0x1fffff >= v1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_30 - v3;
        if (__builtin_expect(!!(((v4 > 0xffffff) | ((uint64_t)&local_30 < v3)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_30;
        }
    }
    sub_145b871b0(v1 + 8, &local_28);
    v5 = (void *)a1->f0x8_64;
    *(uint128_u *)v5 = local_28;
    return v5;
}

void sub_145b871b0(struct s_145b871b0_0 *a1, void *a2)
{
    struct s_145b871b0_32 *v1, *v2;

    v1 = (struct s_145b871b0_32 *)a1->f0x8_64;
    VCALL(v1, 1)(v1);
    v2 = (struct s_145b871b0_32 *)a1->f0x8_64;
    *(uint128_t *)a2 = *(uint128_t *)(v2->f0x40_64 + ((int64_t)(int32_t)v2->f0x8_32 << 4));
    return;
}
