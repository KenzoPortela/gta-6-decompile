#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bb9e0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5e10.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef8590.h"
#include "americas/src/sub_story/game/scene/scene_1452ad0e0.h"

void sub_1420bb9e0(struct s_1420bb9e0_0 *a1, struct s_1452ad180_3 *a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1420bb9e0_32 *v2;

    v1 = a5;
    if (!(1e-6f > as_f32((uint32_t)a3))) {
        if (!(1e-6f > as_f32((uint32_t)a4))) {
            v2 = (struct s_1420bb9e0_32 *)a1->f0x0_64;
            sub_1452ad180(sub_140ef8590(v2->f0x108_64, *(uint64_u *)(v2->f0x2f8_64 + 8), a1->f0x8_32), v2, (void *)a1 + 8, a2, (uint32_t)a3, (uint32_t)a4, v1);
        }
    }
    return;
}
