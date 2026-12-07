#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459447e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/renderer/renderer_141648660.h"
#include "americas/src/sub_story/game/physics/physics_141c69ab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_1459447e0(void)
{
    struct s_1459447e0_32 *v1;
    struct s_1459447e0_33 *v2;
    struct s_141c69ab0_0 *v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_1459447e0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_141c69ab0_0 *)v2->f0x1080_64;
            if (v3 != NULL) {
                sub_141c69ab0(v3, 0); return;
            }
        }
    }
    return;
}
