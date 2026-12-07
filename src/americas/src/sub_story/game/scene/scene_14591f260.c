#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591f260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/scene/scene_14591f300.h"

void *sub_14591f260(struct s_14591f260_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4;
    struct s_14591f260_32 *v2;
    void *v5;
    struct s_145310bd0_0 *v6;
    uint128_t local_28;

    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_145310bd0_0 *)sub_144fbbe70(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                local_28 = *(uint128_t *)a3;
                sub_14591f300(v6, a2, &local_28);
                return a2;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return a2;
}
