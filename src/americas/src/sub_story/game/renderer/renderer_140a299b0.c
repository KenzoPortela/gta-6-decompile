#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a299b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29a30.h"

struct s_140a299b0_0 *sub_140a299b0(struct s_140a299b0_0 *a1, struct s_140a299b0_1 *a2)
{
    void *v1;

    a1->f0x0_64 = a2->f0x0_64;
    v1 = (void *)a1 + 8;
    *(uint128_u *)v1 = 0;
    sub_140a29a30(v1, (void *)a2 + 8);
    *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)((void *)a2 + 24);
    a1->f0x28_8 = a2->f0x28_8;
    a1->f0x30_64 = a2->f0x30_64;
    a1->f0x38_32 = a2->f0x38_32;
    a2->f0x30_64 = 0;
    a2->f0x38_32 = 0;
    a2->f0x28_8 = 1;
    a1->f0x40_8 = a2->f0x40_8;
    a1->f0x48_64 = a2->f0x48_64;
    a1->f0x50_32 = a2->f0x50_32;
    a2->f0x48_64 = 0;
    a2->f0x50_32 = 0;
    a2->f0x40_8 = 1;
    return a1;
}
