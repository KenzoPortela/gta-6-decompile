#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142144540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_14121bb50.h"

void sub_142144540(struct s_142144540_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_14121bb50_0 *v2;

    v1 = a2 == 0 ? a2 : a3;
    if (a1 != NULL) {
        v2 = (struct s_14121bb50_0 *)sub_140d12720(a1->f0x9c_32);
        if (v2 == NULL) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x2003b, 1, 1, 1, 1, 5);
            v2 = (struct s_14121bb50_0 *)sub_140d12720(a1->f0x9c_32);
            if (v2 == NULL) {
                return;
            }
        }
        sub_14121bb50(v2, a2, v1, 1); return;
    }
    return;
}
