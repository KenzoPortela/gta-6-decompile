#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c05dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/frontend/frontend_144bf9c50.h"

void sub_144c05dc0(uint32_t a1)
{
    struct s_144c05dc0_32 *v1;

    v1 = (struct s_144c05dc0_32 *)sub_1409c9040(*(uint64_u *)&g_14ab5cdf8, a1);
    if (v1 == NULL) {
        return;
    }
    sub_142460ab0(v1->f0x360_64, 1); return;
}
