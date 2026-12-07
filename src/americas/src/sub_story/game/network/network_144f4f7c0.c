#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f4f7c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/physics/physics_144f4f860.h"

void sub_144f4f7c0(void *a1, struct s_144f4f7c0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_144f4f7c0_32 *v3;

    v1 = a2->f0x14_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)((void *)a2 + (v2 << 3) + 24);
        if (v3->f0x6c_16 > a3) break;
        v2 = v2 + 1;
        if ((uint32_t)v1 == v2) {
            return;
        }
    }
    sub_144f4f860(v3->f0x28_64, v3->f0x38_64, a3, a1); return;
}
