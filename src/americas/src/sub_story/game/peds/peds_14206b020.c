#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206b020.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"

struct s_14206b020_0 *sub_14206b020(struct s_14206b020_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0xc_32 = 0x1ffff;
    a1->f0x40_32 = 0;
    a1->f0x43_32 = 0;
    a1->f0x47_8 = 1;
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    a1->f0x70_64 = 0;
    sub_140e067c0((void *)a1 + 128);
    a1->f0xf4_64 = 0;
    a1->f0x100_32 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_16 = 0;
    a1->f0xac_64 = 0;
    a1->f0xb4_16 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc0_16 = 0;
    *(v256_u *)((void *)a1 + 208) = v256(0, 0, 0, 0);
    a1->f0x118_64 = 0;
    a1->f0x120_16 = 0;
    a1->f0x8_32 = 0xffffffff;
    return a1;
}
