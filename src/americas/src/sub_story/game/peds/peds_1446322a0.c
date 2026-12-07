#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446322a0.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/vfx/vfx_1418ee790.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1453f8e30.h"
#include "americas/src/sub_story/game/audio/audio_145e69f30.h"

struct class_14665a3f0 *sub_1446322a0(void)
{
    struct class_14665a3f0 *v1;

    v1 = (struct class_14665a3f0 *)sub_144f97130(200);
    v1->f0xc0_64 = 0;
    *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)&v1->f0xa0_64 = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v1->f0x28_64 = (uint64_t)&g_146659790;
    v1->f0x44_64 = 0xffffffff00000000;
    *(uint128_u *)((void *)v1 + 52) = 0;
    v1->f0x50_64 = (uint64_t)&g_146659790;
    *(uint128_u *)((void *)v1 + 92) = 0;
    v1->f0x6c_64 = 0xffffffff00000000;
    v1->f0x78_64 = (uint64_t)&g_146659790;
    v1->f0x94_64 = 0xffffffff00000000;
    *(uint128_u *)((void *)v1 + 132) = 0;
    v1->f0xa0_64 = (uint64_t)&g_146659790;
    *(uint128_u *)((void *)v1 + 172) = 0;
    v1->f0xbc_32 = 0;
    v1->f0xc0_32 = 0xffffffff;
    v1->vt = (void *)&g_14665a3f0;
    sub_1453f8e30(v1);
    sub_145e69f30(v1);
    return v1;
}
