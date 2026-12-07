#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447834c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/stats/stats_14003a6f0.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"

void sub_1447834c0(struct s_1447834c0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1;

    ((uint64_t (*)(FD_ANYARGS))sub_14003a6f0)(a2, a4,   &v1);
    sub_144f9e6d0(a1->f0x10_64, a3, v1); return;
}
