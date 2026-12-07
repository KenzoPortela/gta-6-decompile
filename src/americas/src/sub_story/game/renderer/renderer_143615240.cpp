#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143615240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_143615130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int32_t class_146478e60::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143615240_32 *v1;
    struct s_143615240_33 *v2;
    uint32_t v3, v4, v7;
    uint8_t v5;
    uint64_t v6;

    v1 = (struct s_143615240_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143615240_33 *)sub_1450bd950(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = this->f0x10_32;
        v5 = 1;
        if (v4 == 0) {
            v6 = 1;
        } else {
            v6 = (~v2->f0x14_32 & v4) == 0;
        }
        v7 = this->f0x14_32;
        if (v7 != 0) {
            v5 = (~v2->f0x14_32 & v7) == 0;
        }
        v3 = (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & v5);
    }
    return v3;
}
