#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1413367a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144557d60.h"

void sub_1413367a0(struct s_1413367a0_0 *a1, uint32_t a2, struct s_1413367a0_2 *a3)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1->f0xa_16;
    if (v1 <= a2) {
        v2 = a2 / v1;
        sub_14455ace0(((a2 % v1) << 5) + a1->f0x10_64, a1->f0x0_32, v2, a3); return;
    }
    v3 = a1->f0x10_64 + ((uint64_t)a2 << 5);
    a3->f0x0_64 = *(uint64_u *)v3;
    *(uint128_u *)((void *)a3 + 8) = *(uint128_u *)(v3 + 8);
    a3->f0x18_64 = *(uint64_u *)(v3 + 24);
    return;
}
