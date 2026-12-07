#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440f1dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int32_t sub_1440f1dc0(uint32_t a1)
{
    struct s_1440f1dc0_32 *v1;
    struct s_1440f1dc0_33 *v2;

    v1 = (struct s_1440f1dc0_32 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        v2 = (struct s_1440f1dc0_33 *)v1->f0x8f8_64;
        if (v2 != NULL) {
            return sub_144e23920(v2->f0x9c_32);
        }
    }
    return 0;
}
