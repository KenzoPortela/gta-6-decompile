#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420e42d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t class_1466126b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e42d0_32 *v1;
    void *v2;
    struct s_1420e42d0_33 *v3;
    struct s_1420e42d0_34 *v4;

    v1 = (struct s_1420e42d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_144f3a1d0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1420e42d0_33 *)sub_144f3a100(v2, 0, 0);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_1420e42d0_34 *)v3->f0x28_64;
        if (v4 != NULL) {
            return (uint32_t)(v4->f0x4_32 == this->f0x14_32);
        }
    }
    return 0;
}
