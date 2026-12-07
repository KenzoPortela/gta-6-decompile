#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141515590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_141515590(struct s_141515590_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t v2;
    struct s_141515590_32 *v3;
    uint32_t v4;
    uint128_t local_18;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint8_t *)(v1 + 48);
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
    v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) << 2;
    if (__builtin_expect(!!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v2 << 4)) + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1), 1)) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + ((uint32_t)a3 << 4) + 16);
    } else {
        local_18 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_18, a2);
    }
    return;
}
