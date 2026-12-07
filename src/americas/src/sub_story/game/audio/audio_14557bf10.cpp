#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14557bf10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464fb2d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14557bf10_32 *v1;
    struct s_14557bf10_33 *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = (struct s_14557bf10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14557bf10_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144e2e1d0(v2->f0x4e4_32);
    v4 = 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    if (this->f0x14_8 == 1) {
        if ((v2->f0x12_8 & 0x20) != 0) {
            return v4;
        }
        return (v2->f0x39_8 & 2) >> 1;
    }
    return 0;
}
