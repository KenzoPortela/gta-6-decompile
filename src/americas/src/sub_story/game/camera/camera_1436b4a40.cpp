#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b4a40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_143695ac0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"

int8_t class_1464b08e0::vf55()
{
    struct s_144fbd2b0_0 *v1;
    struct s_1436b4a40_32 *v2;

    v1 = (struct s_144fbd2b0_0 *)this->f0x1f0_64;
    if (v1 != NULL) {
        v2 = (struct s_1436b4a40_32 *)sub_144fbd2b0(v1);
        if (1e-6f > v2->f0x14_f32) {
            return 1;
        }
    }
    return 0;
}
