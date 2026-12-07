#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d6ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void *sub_1458d6ac0(struct s_1458d6ac0_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint128_t v5;
    void *v6;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1), 0)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_1458d6b40(v1 + 8);
    v6 = (void *)a1->f0x8_64;
    *(uint64_u *)v6 = v5;
    return v6;
}

double sub_1458d6b40(struct s_1458d6b40_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    a1->f0x8_64 = v2;
    return (double)((float)(int32_t)((uint32_t)v2 & 0x7fffff) * 1.1920929e-7f);
}
