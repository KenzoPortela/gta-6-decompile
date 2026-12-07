#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1407357e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140735990.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/physics/physics_1453aba30.h"

void sub_1407357e0(struct s_1433530d0_0 *a1, void *a2, struct s_140f809e0_1 *a3, uint32_t a4)
{
    uint64_t v1, v2;

    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    ((void (*)(FD_ANYARGS))sub_140f809e0)(a1, a3, a4, 0,   &v1);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) == 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v2 = sub_1453aba30(a3, a4, 0, 0);
    }
    *(uint8_t *)a2 = v2;
    return;
}
