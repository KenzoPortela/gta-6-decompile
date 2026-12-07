#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141125650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/control/control_141125710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

void *sub_141125650(struct s_141125650_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_141125650_32 *v3;
    void *v6, *v7;
    struct s_141125650_33 *v8;
    uint128_t local_28;

    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
        *(uint64_u *)a2 = v2;
        return a2;
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v2 = 0;
        *(uint64_u *)a2 = v2;
        return a2;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = 0;
        *(uint64_u *)a2 = v2;
        return a2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        v2 = 0;
        *(uint64_u *)a2 = v2;
        return a2;
    }
    v7 = v6 + v4 * v3->f0x8_32;
    v8 = (struct s_141125650_33 *)sub_144fbbe70(*(uint32_u *)(v7 + 156));
    if (v8 == NULL) {
        v2 = *(uint128_t *)(v7 + 64);
    } else if ((v8->f0x96_8 & 0x40) != 0) {
        sub_141125710(v8, &local_28);
        v2 = local_28 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        sub_141125710(v8, &local_28);
        v2 = local_28;
    }
    *(uint64_u *)a2 = v2;
    return a2;
}
