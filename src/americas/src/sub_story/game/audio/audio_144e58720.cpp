#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e58720.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_142046090.h"
#include "americas/src/sub_story/game/audio/audio_1424e2bb0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464f9b90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144e58720_32 *v1;
    struct s_144e58720_33 *v2;
    struct s_144e58720_35 *v3;
    uint32_t v4;

    v1 = (struct s_144e58720_32 *)sub_144e587b0(a2, this->f0x10_32);
    v2 = (struct s_144e58720_33 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v2 != NULL && v1 == NULL && v2->f0x30_8 == 3 && this->f0x19_8 != 0) {
        v3 = (struct s_144e58720_35 *)sub_144dd7540(v2->f0x9c_32);
        if (v3 == NULL) {
            return 0;
        }
        v1 = (struct s_144e58720_32 *)v3->f0x8a8_64;
    }
    if (v1 == NULL || this->f0x14_32 != v1->f0xfa_8) {
        return 0;
    }
    v4 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (this->f0x18_8 != 1) {
        return v4;
    }
    if ((uint8_t)sub_1424e2bb0(*(uint32_u *)(v1->f0x20_64 + 92)) == 0) {
        return 0;
    }
    return v4;
}
