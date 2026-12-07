#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f2bc50.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void sub_145f2bc50(struct s_145f2bc50_0 *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(a1);
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
        a1->f0x14_8 = a1->f0x14_8 | 2;
        a1->f0x24_8 = a1->f0x24_8 | 2;
    }
    return;
}
