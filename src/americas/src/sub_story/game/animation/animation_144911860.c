#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144911860.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"

struct s_144911860_16 *sub_144911860(void *a1, struct s_144911860_1 *a2)
{
    struct s_144911860_16 *v1;

    v1 = (struct s_144911860_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x1d0_32 = (*(uint32_u *)a1 & 0x1ff) | (v1->f0x1d0_32 & 0xfffffe00);
    }
    return v1;
}
