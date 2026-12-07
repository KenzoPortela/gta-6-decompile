#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409611a0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/renderer/renderer_141276650.h"

void sub_1409611a0(struct s_1409611a0_0 *a1)
{
    struct s_1409611a0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1409611a0_32 *)a1->f0x170_64;
    if (v1 != NULL) {
        v2 = v1->f0x510_32;
        if (v2 != -1) {
            sub_141276940(v2); return;
        }
    }
    return;
}
