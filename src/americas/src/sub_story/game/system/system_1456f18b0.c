#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456f18b0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

struct s_1456f18b0_0 *sub_1456f18b0(struct s_1456f18b0_0 *a1)
{
    *(uint128_t *)a1 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 24) = 0x3f800000;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 64) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)a1 + 72) = 0x7fc000007fc00000;
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    a1->f0x70_64 = 0xffffffff00000000;
    a1->f0x78_64 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 40);
    *(uint64_u *)((void *)a1 + 128) = 0x19ffffffff;
    *(uint64_u *)((void *)a1 + 136) = 0;
    sub_1450e1440((void *)a1 + 144, 0);
    *(uint128_t *)((void *)a1 + 160) = 0;
    a1->f0xb0_32 = 0;
    a1->f0xb4_64 = 0x3dcccccd;
    a1->f0xc0_64 = 0xffffffff;
    a1->f0xc8_32 = 0;
    a1->f0xcc_8 = (a1->f0xcc_8 & 0x80) | 0x40;
    a1->f0x4c_32 = 0xffffffff;
    return a1;
}
