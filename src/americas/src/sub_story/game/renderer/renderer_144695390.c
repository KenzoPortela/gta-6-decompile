#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144695390.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

struct s_144695390_0 *sub_144695390(struct s_144695390_0 *a1)
{
    *(uint128_t *)a1 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 24) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 48) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)a1 + 56) = 0x7fc000007fc00000;
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 96) = 0x19ffffffff;
    *(uint64_u *)((void *)a1 + 104) = 0;
    sub_1450e1440((void *)a1 + 112, 0);
    a1->f0x80_64 = 0;
    *(uint64_u *)((void *)a1 + 136) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 144) = 0xffffffff00000000;
    a1->f0x98_32 = 0;
    a1->f0x9c_8 = 4;
    a1->f0x9d_8 = (a1->f0x9d_8 & 0xfc) | 2;
    a1->f0x3c_32 = 0xffffffff;
    return a1;
}
