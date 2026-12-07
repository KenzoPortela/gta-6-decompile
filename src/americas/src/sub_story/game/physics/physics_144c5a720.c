#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c5a720.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"

void sub_144c5a720(struct s_144c5a720_0 *a1)
{
    struct s_144c5a720_33 *v1;
    struct s_144c5a720_34 *v2;
    uint8_t v3;
    uint64_t local_20;

    v1 = (struct s_144c5a720_33 *)sub_144fbf8e0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_144c5a720_34 *)a1->f0x0_64;
        sub_14023e460(v2->f0x48_64, &local_20);
        sub_14524c040(g_14ab73240 + (int64_t)*(int8_t *)(local_20 + 3620) * 40);
        v3 = atomic_add8((uint64_t)&v1->f0x40_8, 1);
        v2->f0xa2_8 = v2->f0xa2_8 | 0x20;
        v2->f0x160_32 = 0x1ffff;
        sub_14023e460(v2->f0x48_64, &local_20);
        sub_1452ec1a0(g_14ab73240 + (int64_t)*(int8_t *)(local_20 + 3620) * 40);
    }
    return;
}
