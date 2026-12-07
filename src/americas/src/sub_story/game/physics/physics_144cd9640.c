#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144cd9640.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/physics/physics_1416bd7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"

void sub_144cd9640(struct s_144cd9640_0 *a1, struct s_144cd9640_1 *a2, uint32_t a3)
{
    struct s_144cd9640_32 *v1;
    uint128_t v2;

    v1 = (struct s_144cd9640_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1416bd7e0(v1->f0x114_32);
    sub_144f9e6d0(a1->f0x10_64, a3, v2); return;
}
