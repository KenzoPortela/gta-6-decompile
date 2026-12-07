#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4590.h"

int32_t sub_1410c4590(struct s_1410c4590_0 *a1)
{
    void *v1, *v2;
    uint32_t v3;

    a1->f0x8_32 = 0;
    a1->f0xce_8 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 144) = v256(0, 0, 0, 0);
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = 0x1ffff0001ffff;
    a1->f0xd0_32 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc5_64 = 0;
    v1 = (void *)a1 + 2704;
    v2 = (void *)a1 + 5792;
    a1->f0xd4_64 = a1->f0xd4_64 & 0x400000010000100;
    a1->f0x19c_8 = 0;
    a1->f0xdc_32 = (a1->f0xdc_32 & 0xf0000000) | 0x80000;
    a1->f0xe0_32 = 0x1ffff;
    a1->f0x254_32 = 0xffffffff;
    a1->f0xe4_32 = 0;
    a1->f0x1a0_64 = 0;
    *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 272) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 304) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 336) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 368) = v256(0, 0, 0, 0);
    a1->f0x1a8_64 = 0xffffffffffff;
    *(uint128_t *)((void *)a1 + 432) = 0;
    a1->f0x1c0_32 = 0;
    *(v256_u *)((void *)a1 + 528) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 464) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 496) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 552) = v256(0, 0, 0, 0);
    a1->f0x248_32 = 0x3e99999a;
    a1->f0x24c_64 = 0;
    memset((void *)a1 + 608, 0, 2084);
    memset(v1, 0, 3076);
    memset(v2, 0, 0x3f14);
    a1->f0x55b4_32 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 0x55c0) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 0x55c8) = 0;
    *(uint64_u *)((void *)a1 + 0x55d0) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 0x55d8) = 0;
    *(uint64_u *)((void *)a1 + 0x55e0) = 0;
    *(uint64_u *)((void *)a1 + 0x55e8) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 0x55f0) = 0;
    *(uint64_u *)((void *)a1 + 0x5600) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 0x5608) = 0;
    *(uint64_u *)((void *)a1 + 0x5610) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 0x5618) = 0;
    *(uint64_u *)((void *)a1 + 0x5620) = 0;
    *(uint64_u *)((void *)a1 + 0x5628) = 0x3f800000;
    a1->f0x6460_32 = 0;
    a1->f0x64b0_32 = 0;
    a1->f0x6540_32 = 0;
    a1->f0x5650_64 = 0;
    *(v256_u *)((void *)a1 + 0x5630) = v256(0, 0, 0, 0);
    v3 = (a1->f0x6550_32 & 0xfffffc00) + 1;
    a1->f0x6550_32 = v3;
    a1->f0x65d4_32 = 0;
    a1->f0x6e10_32 = 0;
    *(v256_u *)((void *)a1 + 0x6e20) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x6e40) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x6e60) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x6e80) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x6ea0) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x6ec0) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x6ee0) = v256(0, 0, 0, 0);
    a1->f0x6f00_64 = 0;
    a1->f0x6f08_32 = 0x1ffff;
    return v3;
}
