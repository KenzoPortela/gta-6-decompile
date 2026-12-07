#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe7d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"

uint64_t sub_141fe7d50(struct s_141fe7d50_0 *a1, struct s_1404a7ed0_0 *a2)
{
    struct s_1404a7ed0_0 *v1;

    v1 = (struct s_1404a7ed0_0 *)a1->f0xb0_64;
    if (v1 == a2) {
        return   (uint64_t)v1;
    }
    if (v1 != NULL) {
        sub_1404a7ed0(v1);
    }
    a1->f0xb0_64 = (uint64_t)a2;
    return ((uint64_t (*)(FD_ANYARGS))sub_1404a7ee0)(a2);
}
