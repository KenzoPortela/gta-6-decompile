#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14496dfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

float sub_14496dfe0(void *a1)
{
    uint8_t local_48[32];

    VCALL(a1, 17)(a1, local_48);
    return *(float_u *)&local_48[28] + 1.0f;
}

void *sub_14496e010(struct s_14496e010_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_14496e010_32 *v2;
    uint128_t v5;
    void *v6;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14496e010_32 *)local_10;
        }
    }
    v5 = sub_14496dfe0(v2->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = 0;
    v6 = (void *)a1->f0x8_64;
    *(uint32_u *)v6 = v5;
    return v6;
}
