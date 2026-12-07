#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430da3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1452291b0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"

struct s_1430da3c0_0 *sub_1430da3c0(struct s_1430da3c0_0 *a1, void *a2, struct s_1452291b0_1 *a3, uint32_t a4)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 16) = *(v256_u *)(a2 + 16);
    *(v256_u *)a1 = v1;
    *(uint128_t *)((void *)a1 + 48) = 0;
    a1->f0x40_64 = 0x1ffff;
    a1->f0x48_32 = a4;
    a1->f0x4c_16 = 255;
    a1->f0x4e_8 = 0;
    sub_1452291b0(a1, a3);
    sub_1453b2ce0(a1);
    return a1;
}
