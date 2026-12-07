#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144405bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146613190::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144405bd0_32 *v1;
    uint8_t v2, v4;
    void *v3;

    v1 = (struct s_144405bd0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x20_64;
        if (v3 == NULL) {
            v4 = __clobbered_rcx;
        } else {
            v1 = (struct s_144405bd0_32 *)VCALL(v3, 17)(v3, this->f0x14_32);
            v4 = (uint8_t)(uint64_t)v1;
        }
        v2 = (v3 != NULL) & v4;
    }
    return v2;
}
