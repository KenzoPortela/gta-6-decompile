#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14207dd20.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/scene/scene_141029b50.h"

void sub_14207dd20(struct s_14207dd20_0 *a1, struct s_14207dd20_1 *a2)
{
    struct s_1401e0070_0 *v1;

    v1 = (struct s_1401e0070_0 *)a1->f0x2158_64;
    if (v1 != NULL && (*(uint8_t *)&g_149e4467f & 1) != 0) {
        if (a2->f0x80_16 == 0xffff) {
            sub_1401e0070(v1, (void *)a2 + 128, 0, 0);
            if (a2->f0x80_16 != 0xffff) {
                sub_141029c30(a1, a2); return;
            }
        }
    }
    return;
}
