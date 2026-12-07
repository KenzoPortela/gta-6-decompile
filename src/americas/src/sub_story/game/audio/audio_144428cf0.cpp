#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144428cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_144428c80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"

uint64_t class_146602cf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144428cf0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_144428cf0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | (this->f0x14_8 ^ 1);
    } else {
        if (v1->f0x30_8 != 2) {
            v3 = ((uint64_t)v1 & 0xffffffffffffff00) | ((v1->f0xb1_8 & 4) >> 2);
        } else {
            v3 = sub_14502f040(v1, 0);
        }
        v2 = (v3 & 0xffffffffffffff00) | (uint8_t)(this->f0x14_8 == (uint8_t)v3);
    }
    return v2;
}
