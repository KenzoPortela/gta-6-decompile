#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141cfb240.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141cfb240(void)
{
    struct s_141cfb240_32 *v1;
    uint64_t v2;
    struct s_141cfb240_33 *v3;
    struct s_141cfb240_34 *v4;
    struct s_141cfb240_35 *v5;

    *(uint32_u *)&g_14abcd978 = 13;
    *(uint32_u *)&g_14abcd93c = 312;
    v1 = (struct s_141cfb240_32 *)sub_144d9c140(8, 312);
    *(ptr_u *)&g_14abcd948 = v1;
    *(ptr_u *)&g_14abcd940 = v1;
    v1->f0x0_64 = (uint64_t)&v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)&v1->f0x30_64;
    v1->f0x30_64 = (uint64_t)&v1->f0x48_64;
    v1->f0x48_64 = (uint64_t)&v1->f0x60_64;
    v1->f0x60_64 = (uint64_t)&v1->f0x78_64;
    v1->f0x78_64 = (uint64_t)&v1->f0x90_64;
    v1->f0x90_64 = (uint64_t)&v1->f0xa8_64;
    v1->f0xa8_64 = (uint64_t)&v1->f0xc0_64;
    v1->f0xc0_64 = (uint64_t)&v1->f0xd8_64;
    v1->f0xd8_64 = (uint64_t)&v1->f0xf0_64;
    v1->f0xf0_64 = (uint64_t)&v1->f0x108_64;
    v1->f0x108_64 = (uint64_t)&v1->f0x120_64;
    v1->f0x120_64 = 0;
    *(uint32_u *)&g_14abcd958 = 13;
    v2 = sub_144f97130(104);
    *(uint64_u *)&g_14abcd950 = v2;
    v3 = *(ptr_u *)&g_14abcd950;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v3->f0x20_64 = 0;
    v4 = *(ptr_u *)&g_14abcd950;
    *(uint128_u *)((void *)v4 + 40) = 0;
    v4->f0x38_64 = 0;
    v5 = *(ptr_u *)&g_14abcd950;
    *(uint128_u *)((void *)v5 + 64) = 0;
    v5->f0x50_64 = 0;
    *(uint128_u *)(*(uint64_u *)&g_14abcd950 + 88) = 0;
    *(uint8_t *)&g_14abcd970 = 0;
    return;
}
