#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426b6c40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"

uint64_t sub_1426b6c40(struct s_1426b6c40_0 *a1)
{
    struct s_1426b6c40_33 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t local_18;

    v1 = (struct s_1426b6c40_33 *)sub_1401b01d0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = (void *)v1->f0x10_64;
        if (v2 != NULL) {
            v3 = a1->f0x24_32;
            v4 = a1->f0x20_32;
            local_18 = *(uint128_t *)((void *)a1 + 16);
            v1 = (struct s_1426b6c40_33 *)VCALL(v2, 36)(v2, a1->f0x8_64, &local_18, v4, v3);
        }
    }
    return (uint64_t)v1;
}
