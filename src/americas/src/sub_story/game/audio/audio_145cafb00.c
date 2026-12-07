#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cafb00.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

struct s_145cafb00_0 *sub_145cafb00(struct s_145cafb00_0 *a1)
{
    *(uint128_t *)a1 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 24) = 0x3f800000;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 64) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)a1 + 72) = 0x7fc000007fc00000;
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0xffffffff00000000;
    *(uint128_t *)((void *)a1 + 96) = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 40);
    *(uint128_t *)((void *)a1 + 128) = 0;
    a1->f0x90_32 = 25;
    a1->f0x98_64 = 0;
    sub_1450e1440((void *)a1 + 160, 0);
    *(uint64_u *)((void *)a1 + 176) = 0;
    *(uint64_u *)((void *)a1 + 184) = 0xffffffff;
    a1->f0xc0_8 = a1->f0xc0_8 & 0xc0;
    a1->f0xc4_64 = 0xbf800000bf800000;
    a1->f0x4c_32 = 0xffffffff;
    return a1;
}
