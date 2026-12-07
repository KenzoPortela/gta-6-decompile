#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe3d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14045e7d0.h"

void sub_141fe3d90(void)
{
    struct s_141fe3d90_32 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_147ec8890;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x8_64;
        if (v2 != NULL) {
            if (VCALL(v2, 22)(v2)   != 0) {
                VCALL(v2, 20)(v2); return;
            }
        }
    }
    return;
}
