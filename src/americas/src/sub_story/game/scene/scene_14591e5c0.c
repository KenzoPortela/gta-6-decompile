#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591e5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"

void sub_14591e5c0(uint64_t a1, struct s_14591e5d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14591e5d0(a2); return;
}

struct s_14591e5d0_0 *sub_14591e5d0(struct s_14591e5d0_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    *(uint64_u *)((void *)a1 + 16) = 0x41a0000041a00000;
    *(uint64_u *)((void *)a1 + 24) = 0x41a0000041a00000;
    *(uint64_u *)((void *)a1 + 32) = 0x42c8000042c80000;
    *(uint64_u *)((void *)a1 + 40) = 0x42c8000042c80000;
    a1->f0x30_64 = 0x434800003f800000;
    a1->f0x38_8 = 1;
    a1->f0x39_32 = 0;
    a1->f0x3d_8 = 0;
    return a1;
}
