#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b68bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void *sub_145b68bb0(struct s_145b68bb0_0 *a1)
{
    uint64_t r8;
    uint64_t v1, v3, v4;
    struct s_145b68bb0_32 *v2;
    int8_t v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_30 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_30 - v3;
        v5 = (v4 > 0xffffff) | ((uint64_t)&local_30 < v3);
        r8 = (r8 & 0xffffffffffffff00) | v5;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_145b68bb0_32 *)local_30;
        }
    }
    sub_145b68c40(v2->f0x10_64, &local_28, r8);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void sub_145b68c40(void *a1, uint64_t a2, uint64_t a3)
{
    VCALL(a1, 19)(a1, a2, 1); return;
}
