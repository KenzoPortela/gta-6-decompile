#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141ff1d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_141801c90.h"
#include "americas/src/sub_story/game/animation/animation_1418d8bd0.h"

void sub_141ff1d30(struct s_141ff1d30_0 *a1, struct s_141ff1d30_1 *a2)
{
    struct s_141801c90_1 *v1;

    a1->f0xa48_64 = a2->f0x0_64;
    a1->f0xa50_64 = a2->f0x8_64;
    if ((void *)&a1->f0xa48_64 != a2) {
        v1 = (struct s_141801c90_1 *)a2->f0x10_64;
        sub_141801c90((void *)a1 + 2648, v1);
    }
    a1->f0xa60_32 = a2->f0x18_32;
    a1->f0xa64_8 = a2->f0x1c_8;
    return;
}
