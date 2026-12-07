#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144bdfaa0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/audio/audio_141ad7a40.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"

void sub_144bdfaa0(uint32_t a1)
{
    struct s_141ad7a40_0 *v1;
    struct s_14284e970_0 *v2;

    v1 = (struct s_141ad7a40_0 *)sub_144fcd1c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_14284e970_0 *)sub_141ad7a40(v1);
        if (v2 != NULL) {
            sub_14284e970(v2, 1); return;
        }
    }
    return;
}
