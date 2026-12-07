#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bed120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_144bed120(struct s_144bed120_0 *a1)
{
    struct s_144bed120_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144bed120_32 *)sub_1450f21c0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x10_8 = v1->f0x10_8 | 0x10;
        }
    }
    return;
}
