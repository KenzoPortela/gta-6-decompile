#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1433f4b30.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"

struct s_1433f4b30_0 *sub_1433f4b30(struct s_1433f4b30_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    v256_t v1;

    a1->f0x0_32 = a4;
    a1->f0x4_32 = 0;
    a1->f0x8_32 = a2;
    a1->f0xc_64 = 0xbf80000000000000;
    v1 = *(v256_u *)(a3 + 16);
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)a3;
    *(v256_u *)((void *)a1 + 48) = v1;
    return a1;
}
