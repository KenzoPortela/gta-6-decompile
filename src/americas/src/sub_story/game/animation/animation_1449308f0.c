#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1449308f0.h"
#include "americas/src/sub_story/game/scene/scene_14212f710.h"

struct s_1449308f0_16 *sub_1449308f0(void *a1, struct s_1449308f0_1 *a2)
{
    struct s_1449308f0_16 *v1;

    v1 = (struct s_1449308f0_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x101c_32 = *(uint32_u *)a1;
    }
    return v1;
}
