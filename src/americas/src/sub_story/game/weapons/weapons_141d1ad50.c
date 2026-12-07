#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1ad50.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"

struct s_141d1ad50_0 *sub_141d1ad50(struct s_141d1ad50_0 *a1, struct s_141d1ad50_1 *a2)
{
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_8 = a2->f0x4_8;
    a1->f0x8_32 = a2->f0x8_32;
    if ((void *)a1 != a2) {
        sub_140872980((void *)a1 + 16, a2->f0x10_64);
    }
    a1->f0x18_32 = a2->f0x18_32;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)((void *)a2 + 32);
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)a2 + 48);
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)((void *)a2 + 64);
    a1->f0x50_32 = a2->f0x50_32;
    a1->f0x58_32 = a2->f0x58_32;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x54_8 = a2->f0x54_8;
    a1->f0x5_8 = a2->f0x5_8;
    a1->f0x55_8 = a2->f0x55_8;
    return a1;
}
