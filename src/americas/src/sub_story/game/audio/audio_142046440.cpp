#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142046440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

int8_t class_1464f95f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142046440_32 *v1;
    struct s_142046440_33 *v2;

    v1 = (struct s_142046440_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_142046440_33 *)sub_1450572a0(v1->f0x9c_32);
        if (v2 != NULL) {
            return v2->f0xb4_f32 > 0.0f;
        }
    }
    return 0;
}
