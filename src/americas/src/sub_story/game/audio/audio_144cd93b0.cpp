#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cd93b0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14214b240.h"
#include "americas/src/sub_story/game/audio/audio_144f1f060.h"

void sub_144cd93b0(struct s_144f1f360_0 *a1, struct s_144cd93b0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct class_14667b850 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct class_14667b850 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            ((struct class_14667b850 *)(v1))->vf26(&local_18);
        }
    }
    return;
}
