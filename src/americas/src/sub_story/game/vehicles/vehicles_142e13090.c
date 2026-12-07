#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e13090.h"

struct s_142e13090_0 *sub_142e13090(struct s_142e13090_0 *a1, uint64_t a2, void *a3, uint8_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3;
    uint8_t v4;
    uint128_t local_28;

    v1 = a5;
    a1->f0x0_64 = a2;
    a1->f0x8_64 = (uint64_t)a3;
    v2 = a8;
    v3 = a6;
    v4 = a7;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    a1->f0x40_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 68) = 0;
    *(uint128_u *)((void *)a1 + 80) = 0;
    a1->f0x60_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 100) = 0;
    *(uint128_u *)((void *)a1 + 112) = 0;
    a1->f0x80_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 132) = 0;
    *(uint128_u *)((void *)a1 + 144) = 0;
    a1->f0xa0_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 164) = 0;
    *(uint128_u *)((void *)a1 + 176) = 0;
    a1->f0xc0_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 208) = 0;
    *(uint128_u *)((void *)a1 + 196) = 0;
    a1->f0xe0_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 228) = 0;
    *(uint128_u *)((void *)a1 + 240) = 0;
    a1->f0x100_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 260) = 0;
    *(uint128_u *)((void *)a1 + 272) = 0;
    a1->f0x120_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 292) = 0;
    *(uint128_u *)((void *)a1 + 312) = 0;
    *(uint128_u *)((void *)a1 + 324) = 0;
    a1->f0x154_32 = v1;
    a1->f0x158_32 = v3;
    a1->f0x15c_64 = 0xbf800000;
    a1->f0x164_32 = 0xbf800000;
    a1->f0x168_8 = 0;
    a1->f0x169_8 = v4;
    a1->f0x16c_32 = 0x3dcccccd;
    a1->f0x170_8 = 0;
    *(uint64_u *)((void *)a1 + 372) = 0;
    *(uint64_u *)((void *)a1 + 380) = 0xffffffff00000000;
    a1->f0x250_32 = 0;
    a1->f0x248_64 = 0;
    a1->f0x258_64 = 24;
    *(uint128_t *)((void *)a1 + 816) = 0;
    a1->f0x340_64 = 0xffffffffffffffff;
    a1->f0x348_8 = 0;
    a1->f0x34c_32 = v2;
    a1->f0x350_16 = 0;
    a1->f0x352_8 = 0;
    a1->f0x378_64 = 0;
    *(v256_u *)((void *)a1 + 856) = v256(0, 0, 0, 0);
    VCALL(a3, 138)(a3, &local_28, 0, v3);
    *(uint128_t *)((void *)a1 + 800) = local_28;
    a1->f0x348_8 = a4;
    return a1;
}
