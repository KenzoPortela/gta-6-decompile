#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144234ca0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/scene/scene_144a25480.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_144234ca0(void *a1, void *a2, struct s_144234ca0_2 *a3)
{
    struct s_144a25480_0 *v1;

    v1 = (struct s_144a25480_0 *)sub_144dd7540(a3->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_144a25480(v1, a3, a1) != 0) {
            return;
        }
    }
    *(uint128_t *)a1 = *(uint128_t *)a2;
    return;
}
