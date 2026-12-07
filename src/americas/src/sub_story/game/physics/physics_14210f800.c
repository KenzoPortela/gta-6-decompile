#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14210f800.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_1401f4510.h"
#include "americas/src/sub_story/game/network/network_14190f810.h"

void sub_14210f800(struct s_14210f800_0 *a1, struct s_14210f800_1 *a2)
{
    uint16_t v1;
    void *v2, *v3;

    v1 = a2->f0x1ba_16;
    v2 = (void *)a1->f0x8_64;
    v3 = v2 + ((uint64_t)(a1->f0x4_32 - 1) << 3);
    *(uint16_u *)(*(uint64_u *)v3 + 442) = v1;
    sub_1401f4510(v2 + ((uint64_t)v1 << 3), v3);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    a2->f0x1ba_16 = 0xffff;
    return;
}
