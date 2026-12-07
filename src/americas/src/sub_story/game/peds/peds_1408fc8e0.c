#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408fc8e0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee6190.h"
#include "americas/src/sub_story/game/task/ai_140ee63d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_1408fc8e0(struct s_1408fc8e0_0 *a1)
{
    struct s_140ee63d0_0 *v1;

    if (a1->f0x470_8 == 1) {
        v1 = (struct s_140ee63d0_0 *)sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            sub_140ee63d0(v1);
        }
        a1->f0x470_16 = 0;
    }
    return;
}
