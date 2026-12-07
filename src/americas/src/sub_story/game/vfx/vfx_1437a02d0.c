#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a02d0.h"
#include "americas/src/sub_story/game/audio/audio_14065fe90.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/frontend/frontend_140b86340.h"
#include "americas/src/sub_story/game/audio/audio_14136cee0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"

void sub_1437a02d0(void *a1)
{
    sub_1437a0300(a1 + 16); return;
}

void sub_1437a02e0(struct s_1437a02e0_0 *a1, struct s_1437a02e0_1 *a2)
{
    a1->f0x110_32 = a2->f0x100_32;
    a1->f0x118_32 = a2->f0x108_32;
    return;
}

void sub_1437a0300(struct s_1437a0300_0 *a1)
{
    uint32_t v1;
    uint8_t local_68[48];
    uint8_t local_38[31];

    sub_14065fe90(local_68);
    a1->f0x0_64 = *(uint64_u *)local_68;
    sub_1406d56a0(local_68);
    a1->f0x8_16 = *(uint16_u *)local_68;
    a1->f0x10_16 = 25;
    a1->f0xf4_32 = 0;
    *(uint128_t *)((void *)a1 + 224) = 0;
    *(uint64_u *)((void *)a1 + 252) = 0;
    *(uint64_u *)((void *)a1 + 260) = 0xffffffff0001ffff;
    a1->f0x10c_32 = 0;
    a1->f0x110_64 = 0;
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)&local_68[8] = 0x3f80000000000000;
    *(uint128_t *)&local_68[16] = 0;
    *(uint64_u *)&local_68[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_68[40] = 0x3f8000003f800000;
    *(uint128_t *)local_38 = 0;
    *(uint32_u *)&local_38[16] = 0x1ffff;
    *(uint64_u *)&local_38[20] = 0;
    *(uint16_u *)&local_38[28] = 255;
    *(uint8_t *)&local_38[30] = 0;
    *(v256_u *)((void *)a1 + 304) = *(v256_u *)&local_68[16];
    *(v256_u *)((void *)a1 + 288) = *(v256_u *)local_68;
    sub_144fdafd0((void *)a1 + 336, local_38);
    v1 = *(uint32_u *)&local_38[27];
    a1->f0x168_32 = *(uint32_u *)&local_38[24];
    a1->f0x16b_32 = v1;
    a1->f0x170_8 = a1->f0x170_8 & 0xfc;
    return;
}
