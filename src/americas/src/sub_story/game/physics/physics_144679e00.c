#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144679e00.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_143c71390.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

struct s_144679e00_16 *sub_144679e00(struct s_144679e00_0 *a1)
{
    struct s_144679e00_16 *v1;
    uint32_t v2;

    v1 = (struct s_144679e00_16 *)sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        v2 = a1->f0x8_32;
        if (v2 <= 5) {
            v1->f0xe40_64 = v1->f0xe40_64 | *(uint64_u *)(g_1466633a0 + ((uint64_t)v2 << 3));
        }
    }
    return v1;
}
