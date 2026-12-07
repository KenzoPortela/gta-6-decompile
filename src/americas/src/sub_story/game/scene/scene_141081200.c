#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141081200.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"

struct s_141081200_0 *sub_141081200(struct s_141081200_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146166600;
    a1->f0x0_32 = 0x3000000;
    a1->f0x4_8 = 1;
    *(uint128_u *)((void *)a1 + 5) = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    *(v256_u *)((void *)a1 + 32) = v1;
    a1->f0x40_64 = 0x4316000000000000;
    a1->f0x48_64 = 0x40033333;
    sub_14002fc10((void *)a1 + 80);
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    return a1;
}
