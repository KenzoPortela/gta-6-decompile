#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422de3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1406699b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1422de3f0(void *a1, struct s_1422de3f0_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_1422de3f0_32 *v3;
    void *v5;
    uint8_t local_38[32];

    *(ptr_u *)local_38 = (void *)&g_1461a5ab0;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    v5 = a1 + 88;
    *(uint32_u *)&local_38[8] = v1;
    *(uint128_t *)&local_38[16] = 0;
    sub_140004b40(v5);
    sub_1406699b0(a1 + 32, local_38, 32);
    sub_144d9dab0(v5);
    return;
}
