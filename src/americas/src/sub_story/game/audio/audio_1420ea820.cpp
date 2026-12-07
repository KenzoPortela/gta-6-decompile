#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ea820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1466073d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ea820_32 *v1;
    struct s_1420ea820_33 *v2;
    struct s_1420ea820_34 *v3;

    v1 = (struct s_1420ea820_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420ea820_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1420ea820_34 *)v2->f0x27a0_64;
        if (v3 != NULL && v3->f0x8_32 == this->f0x10_32) {
            return 1;
        }
    }
    return 0;
}
