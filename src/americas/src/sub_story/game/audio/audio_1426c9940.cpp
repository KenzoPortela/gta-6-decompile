#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426c9940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/control/control_1426b9110.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

void class_146268fb0::vf120(struct s_140001440_32 *a2)
{
    struct s_1426c9940_32 *v1;

    if (a2 != NULL) {
        v1 = (struct s_1426c9940_32 *)sub_144ef6110(a2->f0x9c_32);
        if (v1 != NULL) {
            if (sub_144f81f90(v1->f0x128_32) != 0) {
                return;
            }
        }
        sub_14060d320(((struct class_14626b050 *)(this))); return;
    }
    return;
}
