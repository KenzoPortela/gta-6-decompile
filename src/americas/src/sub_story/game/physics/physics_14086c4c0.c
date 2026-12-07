#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14086c4c0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"

void sub_14086c4c0(struct s_14086c4c0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;

    if (a1->f0x34_32 <= a3) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(*(uint64_u *)(a1->f0x38_64 + ((uint64_t)a3 << 6) + 16) + ((uint64_t)a4 << 3));
    }
    *(uint32_u *)a2 = v1;
    return;
}
