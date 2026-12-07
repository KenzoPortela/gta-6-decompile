#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f6e4d0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/streaming/streaming_144083880.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_1454067b0.h"

uint64_t class_1461ced80::vf26(uint32_t a2, struct s_140004ce0_1 *a3)
{
    struct s_141f6e4d0_32 *v1;
    uint32_t local_ac;
    uint8_t local_a8[140];

    sub_144d9edb0(this->f0x8_32, &local_ac, a2);
    sub_1454067b0(local_a8, local_ac);
    if (*(uint8_t *)&local_a8[139] == 1) {
        v1 = ((struct s_140788f20_0 *)(*(ptr_u *)&local_a8[8]));
        return sub_144083880(((void *)(v1->f0x38_64)), v1->f0x4c_16, ((void *)(a3->f0x0_64)), a3->f0x8_32);
    }
    return 0;
}
