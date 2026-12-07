#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14136cee0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/network/network_1412e9b50.h"
#include "americas/src/sub_story/game/network/network_1412e9b80.h"
#include "americas/src/sub_story/game/audio/audio_144f1f060.h"

void sub_14136cee0(struct s_144f1f360_0 *a1, struct s_14136cee0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14136cf30_0 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_14136cf30_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_14136cf30(v1, &local_18);
        }
    }
    return;
}

void sub_14136cf30(struct s_14136cf30_0 *a1, struct s_14136cf30_1 *a2)
{
    void *v1;

    v1 = (void *)a1 + 160;
    sub_1412e9b50(v1, insert128(0x3c8efa35, as_u32(0.017453292f * a2->f0x0_f32), 0, 32), a1->f0x110_32);
    sub_1412e9b80(v1, insert128(0x3c8efa35, as_u32(0.017453292f * a2->f0x4_f32), 0, 32), a1->f0x118_32); return;
}
