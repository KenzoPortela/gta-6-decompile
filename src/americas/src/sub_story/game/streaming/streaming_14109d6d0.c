#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14109d6d0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/audio/audio_144f1f060.h"

void sub_14109d6d0(struct s_144f1f360_0 *a1, struct s_14109d6d0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_14109d720(v1, &local_18);
        }
    }
    return;
}

void sub_14109d720(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_14109d740(a1 + 80, &local_18);
    return;
}

void sub_14109d740(struct s_14109d740_0 *a1, void *a2)
{
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)a2;
    a1->f0x44_8 = a1->f0x44_8 | 1;
    return;
}
