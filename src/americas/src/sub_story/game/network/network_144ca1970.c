#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144ca1970.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_142966e50.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"

uint64_t sub_144ca1970(struct s_144ca1970_0 *a1)
{
    struct s_142966ed0_0 *v1;

    v1 = (struct s_142966ed0_0 *)sub_144f664d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        sub_142966ed0(v1);
        *(uint32_u *)(a1->f0x0_64 + 4) = 0x1ffff;
        v1 = (struct s_142966ed0_0 *)a1->f0x0_64;
        *(uint32_u *)((void *)v1 + 32) = *(uint32_u *)((void *)v1 + 32) | 0x40;
    }
    return (uint64_t)v1;
}
