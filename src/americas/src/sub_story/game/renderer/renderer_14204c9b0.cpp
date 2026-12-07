#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204c9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"

int8_t class_1465ee5a0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204c9b0_32 *v1;
    struct s_14204c9b0_33 *v2;

    v1 = (struct s_14204c9b0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14204c9b0_33 *)sub_144eb0080(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            return v2->f0x63_8 != 0;
        }
    }
    return 0;
}
