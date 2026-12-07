#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58060.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58180.h"

struct s_141c58060_0 *sub_141c58060(struct s_141c58060_0 *a1, uint32_t a2, void *a3)
{
    uint128_t v1;

    a1->f0x0_32 = a2;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a3;
    *(uint128_t *)((void *)a1 + 32) = 0;
    *(uint128_u *)((void *)a1 + 44) = 0;
    a1->f0x3c_64 = 0x3f8000003f800000;
    a1->f0x44_32 = 0;
    a1->f0x48_64 = 0xbf800000bf800000;
    a1->f0x50_64 = 0x100000000;
    *(uint64_u *)((void *)a1 + 96) = 0;
    *(uint64_u *)((void *)a1 + 104) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 112) = 0;
    a1->f0x80_32 = 0;
    a1->f0x84_64 = 0xffffffff;
    ((uint64_t (*)(FD_ANYARGS))sub_141c58180)((void *)a1 + 144,   &v1);
    a1->f0xa8_32 = 0xfffcffff;
    a1->f0xb0_32 = 0;
    *(uint128_u *)((void *)a1 + 180) = v_eq32x4(v1, v1);
    *(v256_u *)((void *)a1 + 252) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 200) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 232) = v256(0, 0, 0, 0);
    a1->f0xc4_32 = 8;
    a1->f0x10c_64 = 0x3f8000003f800000;
    a1->f0x114_32 = 0x3f800000;
    a1->f0x120_64 = 0;
    a1->f0x128_8 = 255;
    *(uint128_u *)((void *)a1 + 298) = 0;
    a1->f0x13c_32 = 0xffffffff;
    return a1;
}
