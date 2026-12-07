#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141292eb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"

void sub_141292eb0(struct s_141292eb0_0 *a1, struct s_141292eb0_1 *a2, uint32_t a3)
{
    struct s_141292eb0_32 *v1;
    uint128_t v2;

    v1 = (struct s_141292eb0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_141292ef0(v1->f0x50_64);
    sub_144f9e6d0(a1->f0x10_64, a3, v2); return;
}

float sub_141292ef0(struct s_141292ef0_0 *a1)
{
    if (a1 == NULL) {
        return 0.0f;
    }
    return as_f32(a1->f0xc8_32);
}
