#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141152cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"

void sub_141152cb0(struct s_141152cb0_0 *a1, struct s_141152cb0_1 *a2, uint32_t a3)
{
    struct s_141152cb0_32 *v1;
    uint128_t v2;

    v1 = (struct s_141152cb0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_141152cf0(v1->f0x50_64);
    sub_144f9e6d0(a1->f0x10_64, a3, v2); return;
}

float sub_141152cf0(struct s_141152d00_0 *a1)
{
    if (a1 != NULL) {
        return sub_141152d00(a1);
    }
    return 0.0f;
}

float sub_141152d00(struct s_141152d00_0 *a1)
{
    return f32_max_x86(f32_max_x86(a1->f0xb4_f32, a1->f0x1c0_f32), a1->f0x2d0_f32);
}
