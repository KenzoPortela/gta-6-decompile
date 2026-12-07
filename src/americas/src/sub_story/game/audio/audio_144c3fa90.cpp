#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3fa90.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/audio/audio_144c3f980.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

void class_146715f90::vf42(struct s_1400525e0_33 *a2, uint32_t a3)
{
    struct s_144885380_0 *v1;

    if (a3 == 0) {
        v1 = (struct s_144885380_0 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v1 != NULL) {
            sub_144885380(v1, ((struct s_144885380_1 *)(this->f0x8_64 + 56)), 1, a2); return;
        }
    }
    return;
}
