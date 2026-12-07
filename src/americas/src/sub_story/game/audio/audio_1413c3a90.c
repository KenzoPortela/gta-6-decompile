#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413c3a90.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/network/network_1412e9b20.h"
#include "americas/src/sub_story/game/network/network_1412e9b30.h"
#include "americas/src/sub_story/game/network/network_1412e9b40.h"
#include "americas/src/sub_story/game/audio/audio_144f1f060.h"

void sub_1413c3a90(struct s_144f1f360_0 *a1, struct s_1413c3a90_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1413c3ae0_0 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_1413c3ae0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_1413c3ae0(v1, &local_18);
        }
    }
    return;
}

void sub_1413c3ae0(struct s_1413c3ae0_0 *a1, struct s_1413c3ae0_1 *a2)
{
    void *v1;

    v1 = (void *)a1 + 160;
    sub_1412e9b20(v1, 0.017453292f * a2->f0x0_f32, a1->f0x100_32);
    sub_1412e9b30(v1, 0.017453292f * a2->f0x4_f32, a1->f0x108_32);
    sub_1412e9b40(v1, 0.017453292f * a2->f0x8_f32, a1->f0x120_32); return;
}
