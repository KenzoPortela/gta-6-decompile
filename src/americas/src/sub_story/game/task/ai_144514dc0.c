#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144514dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/vfx/vfx_1438be180.h"

void sub_144514dc0(struct s_141248370_0 *a1, uint32_t a2)
{
    struct s_144514dc0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144514dc0_32 *)sub_1438be6a0(a1);
        if (v1 != NULL) {
            v1->f0x110_32 = a2;
        }
    }
    return;
}
