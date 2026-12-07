#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145cdeeb0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/audio/audio_1409e44d0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4590.h"
#include "americas/src/sub_story/game/audio/audio_1409e4610.h"

void sub_145cdeeb0(struct s_145cdeeb0_0 *a1, struct s_1409e44d0_0 *a2)
{
    if ((uint8_t)sub_1409e4610(a2, "complete") != 0) {
        sub_1409e44d0(a2, (a1->f0x38_8 & 4) >> 2);
        sub_1409e4590(a2, 0);
    }
    if ((a1->f0x38_8 & 4) == 0) {
        a1->f0x48_32 = 0;
    }
    return;
}
