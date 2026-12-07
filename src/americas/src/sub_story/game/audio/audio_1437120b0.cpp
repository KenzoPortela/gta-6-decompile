#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437120b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/audio/audio_143712000.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1464fbc30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437120b0_32 *v1;
    struct s_1437120b0_33 *v2;
    struct s_1437120b0_34 *v3;
    uint32_t v4, v5;

    v1 = (struct s_1437120b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1437120b0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1437120b0_34 *)v2->f0x10a0_64;
    if (v3 == NULL) {
        return 0;
    }
    if (this->f0x1c_8 == 1) {
        if ((v3->f0x3b58_32 & this->f0x14_32) != 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v4 = this->f0x18_32;
        return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((v3->f0x3b5c_32 & v4) != 0);
    }
    if ((~v3->f0x3b58_32 & this->f0x14_32) == 0) {
        v5 = ~v3->f0x3b5c_32 & this->f0x18_32;
        return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v5 == 0);
    }
    return 0;
}
