#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144407660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1444075d0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/weapons/weapons_144f9f020.h"

int8_t class_146612590::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    struct s_144407660_32 *v2;
    struct s_144407660_33 *v3;
    struct s_144407660_34 *v4;

    v1 = this->f0x18_64;
    v2 = (struct s_144407660_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144407660_33 *)sub_144de6230(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if (((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144f9f020)(v3->f0x9c_32, 28)   != 0) {
            v4 = (struct s_144407660_34 *)v3->f0x20_64;
            if (v4 != NULL) {
                return v4->f0x60_64 == v1;
            }
        }
    }
    return 0;
}
