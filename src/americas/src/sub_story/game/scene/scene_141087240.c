#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141087240.h"
#include "americas/src/sub_story/game/scene/scene_140a809d0.h"

struct s_141087240_0 *sub_141087240(struct s_141087240_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    *(uint128_u *)a1 = 0;
    sub_140a80cf0((void *)a1 + 16);
    a1->f0x38_64 = (uint64_t)a3;
    a1->f0x40_32 = a2;
    a1->f0x44_32 = 0;
    a1->f0x48_32 = a4;
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    return a1;
}
