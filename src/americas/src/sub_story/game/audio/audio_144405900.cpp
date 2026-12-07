#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144405900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/audio/audio_1444058b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146613310::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144405900_32 *v1;
    uint64_t v2;
    uint128_t v3;

    v1 = (struct s_144405900_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = sub_1401ff510(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x4b2c17ec);
            if (as_f32((uint32_t)v3) >= 1.0f) {
                return 1;
            }
        }
    }
    return 0;
}
