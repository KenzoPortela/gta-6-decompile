#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14496e4e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9780.h"

void sub_14496e4e0(void *a1, uint64_t a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_141bdc390(a2, a1, &local_18);
    return;
}

void *sub_14496e510(struct s_14496e510_0 *a1)
{
    void *v1, *v6;
    uint64_t v2, v4, v5;
    struct s_14496e510_32 *v3;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(ptr_u *)v1;
    local_40 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (void *)a1->f0x0_64;
            v3 = (struct s_14496e510_32 *)local_40;
        }
    }
    local_28 = *(uint128_u *)(v1 + 8);
    sub_14496e4e0(v3->f0x10_64, &local_38, &local_28);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_38;
    return v6;
}
