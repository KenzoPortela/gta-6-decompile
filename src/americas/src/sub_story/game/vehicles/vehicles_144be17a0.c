#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144be17a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/physics/physics_143bb5870.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

void sub_144be17a0(struct s_144be17a0_0 *a1, uint32_t a2)
{
    struct s_144be17a0_32 *v1;

    if (a1 == NULL) {
        return;
    }
    if (a2 != 0) {
        if (sub_143bb5870(a2) == 0) {
            return;
        }
    }
    v1 = (struct s_144be17a0_32 *)sub_145049640(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v1 = (struct s_144be17a0_32 *)sub_145049640(a1->f0x9c_32);
    }
    v1->f0x528_32 = a2;
    return;
}
