#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420e80e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140376550.h"
#include "americas/src/sub_story/game/audio/audio_1420e8060.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_14660a8b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e80e0_32 *v1;
    struct s_1420e80e0_33 *v2;
    uint32_t v3;

    v1 = (struct s_1420e80e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420e80e0_33 *)sub_140376550(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = ~v2->f0x5c_32 & this->f0x14_32;
            return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3 == 0);
        }
    }
    return 0;
}
