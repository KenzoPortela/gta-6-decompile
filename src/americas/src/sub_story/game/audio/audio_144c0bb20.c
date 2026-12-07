#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c0bb20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"

void sub_144c0bb20(uint32_t a1, uint32_t a2)
{
    struct s_142460c80_0 *v1;

    v1 = (struct s_142460c80_0 *)sub_1409c9040(*(uint64_u *)&g_14ab5cdf8, a1);
    if (v1 == NULL) {
        return;
    }
    sub_142460c30(v1, a2); return;
}
