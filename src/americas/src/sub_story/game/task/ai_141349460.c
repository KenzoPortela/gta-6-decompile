#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141349460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"

int32_t sub_141349460(struct s_14026a8d0_0 *a1, struct s_14026a8d0_0 *a2, uint64_t a3, uint64_t a4)
{
    struct s_141349460_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = (struct s_141349460_32 *)sub_14026a8d0(a1, 0, 0, (a4 & 0xffffffffffffff00) | 1);
    v2 = sub_14026a8d0(a2, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    if (v1 == NULL || (uint64_t)v1 != v2) {
        v3 = 0;
    } else {
        v4 = sub_144ff6c80(v1->f0x30_8, v1->f0x9c_32);
        v3 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
    }
    return v3;
}
