#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141ac1cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/renderer/renderer_141754e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1453f8e30.h"

struct class_1466598d0 *sub_141ac1cd0(void *a1, struct s_141754fb0_2 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    uint32_t v1, v5;
    uint8_t v2;
    struct s_141ac1cd0_32 *v3;
    struct class_1466598d0 *v4;
    uint64_t v6;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[24];

    v1 = a8;
    v2 = a9;
    v3 = (struct s_141ac1cd0_32 *)a5;
    v4 = (struct class_1466598d0 *)sub_144f97130(352);
    memset(v4, 0, 352);
    v4->f0x28_64 = (uint64_t)&g_146659790;
    *(uint128_u *)((void *)v4 + 52) = 0;
    v4->f0x44_64 = 0xffffffff00000000;
    v4->f0x50_64 = (uint64_t)&g_146659790;
    *(uint128_u *)((void *)v4 + 92) = 0;
    v4->f0x6c_64 = 0xffffffff00000000;
    v4->f0x78_64 = (uint64_t)&g_146659790;
    *(uint128_u *)((void *)v4 + 132) = 0;
    v4->f0x94_64 = 0xffffffff00000000;
    v4->f0xa0_64 = (uint64_t)&g_146659790;
    v4->f0xbc_64 = 0xffffffff00000000;
    *(uint128_u *)((void *)v4 + 172) = 0;
    v4->f0xf8_16 = 0xffff;
    v4->f0xfa_8 = 255;
    sub_1450e1440((void *)v4 + 272, 0);
    *(uint128_t *)((void *)v4 + 288) = 0;
    v4->f0x130_64 = 0x1ffff;
    v4->vt = (void *)&g_1466598d0;
    sub_1453f8e30(v4);
    v5 = a7;
    *(uint64_u *)&local_78[16] = v3->f0x10_64;
    *(uint128_t *)local_78 = *(uint128_u *)v3;
    local_88 = *(uint128_t *)a4;
    v6 = a6;
    local_98 = *(uint128_t *)a3;
    sub_141754f10(v4, a1, a2, &local_98, &local_88, local_78, v6, v5, v1, v2);
    return v4;
}
