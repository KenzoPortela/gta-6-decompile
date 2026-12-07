#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409515e0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void sub_1409515e0(struct s_1409515e0_0 *a1)
{
    struct s_1409519a0_0 *v1;

    *(uint128_u *)((void *)a1 + 16) = 0;
    v1 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 32);
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    a1->f0x28_64 = 0xffffffffffffffff;
    a1->f0x35_8 = 0;
    return;
}
