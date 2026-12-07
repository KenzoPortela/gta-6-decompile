#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457c6eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_141805110.h"
#include "americas/src/sub_story/game/renderer/renderer_143d633b0.h"
#include "americas/src/sub_story/game/audio/audio_143d633f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/control/control_145285190.h"

void sub_1457c6eb0(struct s_1457c6eb0_0 *a1)
{
    struct s_143d633f0_0 *v1;

    if ((uint8_t)sub_145285190(a1) == 2) {
        sub_141805110(a1->f0x9c_32); return;
    }
    sub_143d633b0(*(uint64_u *)&g_14ab56e30, a1);
    v1 = (struct s_143d633f0_0 *)sub_144e4f2e0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_143d633f0(v1); return;
}
