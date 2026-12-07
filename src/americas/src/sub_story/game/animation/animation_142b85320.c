#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b85320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/physics/physics_144bbd7f0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

void sub_142b85320(struct s_142b85320_0 *a1, uint32_t a2)
{
    struct s_142b85320_32 *v1;

    v1 = (struct s_142b85320_32 *)sub_145049640(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_142b85320_32 *)sub_145049640(a1->f0x9c_32);
    }
    sub_144bbd7f0(v1->f0x20_64, a2); return;
}
