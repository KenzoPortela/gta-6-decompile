#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141125500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411255a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"

void *sub_141125500(struct s_141125500_0 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_141125500_32 *v2;
    void *v5, *v6;
    struct s_144fbdf60_0 *v7;
    uint128_t local_28;

    *(uint128_t *)a2 = 0;
    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        return a2;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return a2;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return a2;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = v5 + v3 * v2->f0x8_32;
        v7 = (struct s_144fbdf60_0 *)sub_144fbbe70(*(uint32_u *)(v6 + 156));
        if (v7 == NULL) {
            local_28 = *(uint128_t *)(v6 + 112);
            sub_144dc3790(&local_28, a2);
        } else {
            sub_1411255a0(v7, a2);
        }
    }
    return a2;
}
