#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a0ad50.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"

void sub_144a0ad50(struct s_144a0ad50_0 *a1, void *a2)
{
    uint32_t v1, v2;
    void *v3, *v4;

    v1 = a1->f0x4c4_32;
    if (v1 != 4) {
        v2 = v1 + 1;
        a1->f0x4c4_32 = v2;
        v3 = (void *)a1 + (uint64_t)v1 * 80;
        v4 = v3 + 1280;
        *(v256_u *)(v3 + 1240) = v256(0, 0, 0, 0);
        *(uint32_u *)(v3 + 1272) = 0;
        *(ptr_u *)(v3 + 1232) = (void *)&g_1466c7008;
        *(v256_u *)v4 = v256(0, 0, 0, 0);
        ((uint128_t (*)(FD_ANYARGS))sub_1451b9ca0)(v4, a2, (uint8_t)v2);
        a1->f0x2c0_8 = 1;
    }
    return;
}
