#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142224e30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

void sub_142224e30(struct s_142224e30_0 *a1, void *a2)
{
    uint32_t v1;

    *(uint32_u *)a2 = 0;
    if (a1 != NULL) {
        v1 = a1->f0x24_32;
        if (v1 != 0) {
            *(uint32_u *)a2 = *(uint32_u *)(a1->f0x28_64 + ((uint64_t)(v1 - 1) << 6) + 4);
        }
    }
    return;
}
