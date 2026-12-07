#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1457bd760.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

struct s_1457bd760_0 *sub_1457bd760(struct s_1457bd760_0 *a1)
{
    *(uint128_t *)a1 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 24) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 48) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)a1 + 56) = 0x7fc000007fc00000;
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 92) = v256(0, 0, 0, 0);
    a1->f0x7c_32 = 0xffffffff;
    a1->f0x80_64 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 40);
    *(uint64_u *)((void *)a1 + 136) = 0x19ffffffff;
    *(uint64_u *)((void *)a1 + 144) = 0;
    sub_1450e1440((void *)a1 + 152, 0);
    *(uint128_u *)((void *)a1 + 168) = 0;
    a1->f0xb8_32 = 0;
    a1->f0xbc_64 = 0x3dcccccd;
    a1->f0xc8_64 = 0xffffffff;
    a1->f0xd0_64 = 0xbf800000bf800000;
    a1->f0xd8_32 = 0;
    a1->f0xdc_8 = 128;
    a1->f0xdd_8 = a1->f0xdd_8 & 0xfe;
    a1->f0x3c_32 = 0xffffffff;
    return a1;
}
