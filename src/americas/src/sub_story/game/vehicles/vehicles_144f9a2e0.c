#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f9a2e0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/physics/physics_142bd2460.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"

void sub_144f9a2e0(struct s_144f9a2e0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_144f9a2e0_32 *v1;
    uint64_t v2, v3, v4, v6;
    uint32_t v5, v7, v8;

    a1->f0x18_32 = 0;
    a1->f0x10_8 = 0;
    *(uint128_u *)a1 = 0;
    v1 = (struct s_144f9a2e0_32 *)sub_144e3e2d0(a2);
    if (v1 != NULL) {
        if (v1->f0xa8_8 > a3) {
            v2 = (uint32_t)sub_144f9a3b0(v1, a3);
            v3 = (v2 << 2) + (v2 << 4);
            sub_144f9a3a0(v1, a3, *(uint32_u *)(*(uint64_u *)&g_147be02c8 + v3 + 8));
            v4 = *(uint64_u *)&g_147be0330;
            v5 = *(uint32_u *)((void *)v1 + ((uint64_t)a3 << 2) + 32);
            v6 = *(uint64_u *)&g_147be02c8 + v3;
            v7 = *(uint32_u *)(v6 + 8);
            v8 = *(uint32_u *)(v6 + 12) - v7;
            a1->f0x0_64 = v4 == 0 ? v4 : (v7 << 4) + v4;
            a1->f0x8_32 = v8;
            a1->f0xc_32 = v5;
            a1->f0x18_32 = a2;
            a1->f0x1c_32 = a3;
        }
    }
    return;
}

void sub_144f9a3a0(void *a1, uint32_t a2, uint32_t a3)
{
    *(uint32_u *)(a1 + ((uint64_t)a2 << 2)) = a3;
    return;
}

int32_t sub_144f9a3b0(void *a1, uint32_t a2)
{
    return *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 144);
}
