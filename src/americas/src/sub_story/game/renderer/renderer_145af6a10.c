#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145af6a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/script/script_141833ea0.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/network/network_145af6b80.h"
#include "americas/src/sub_story/game/renderer/renderer_145af6ba0.h"

struct s_145af6a10_0 *sub_145af6a10(struct s_145af6a10_0 *a1, void *a2)
{
    struct s_145af6a10_34 *v1;
    uint64_t v2;
    uint32_t v3;

    sub_145af6b40(a1, a2);
    a1->f0x7e0_64 = 0;
    a1->f0x7e8_32 = 0;
    *(v256_u *)((void *)a1 + 1888) = v256(0, 0, 0, 0);
    a1->f0x780_32 = 0;
    *(v256_u *)((void *)a1 + 1960) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1928) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1980) = v256(0, 0, 0, 0);
    sub_145af6b80((void *)a1 + 2032);
    *(uint128_u *)((void *)a1 + 2072) = 0;
    *(v256_u *)((void *)a1 + 2160) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 2176) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 2212) = 0x4000000042266666;
    *(uint64_u *)((void *)a1 + 2220) = 0x3fc00000;
    a1->f0x8b4_32 = 0x3f800000;
    a1->f0x8ba_16 = 0;
    a1->f0x8bc_64 = 0x3e800000000;
    a1->f0x8c4_32 = 0;
    a1->f0x8c8_64 = 0x3f8000003f800000;
    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x758_64 + 0x199c0) + 32);
    a1->f0x8d0_8 = v1->f0x0_32 == 0xe252ca8b;
    v2 = v1->f0x4_64;
    v3 = (uint128_t)v1->f0x44_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    a1->f0x890_32 = v1->f0x40_32;
    a1->f0x894_32 = v3;
    a1->f0x898_64 = v2;
    sub_145af6ba0(a1);
    return a1;
}

struct s_145af6b40_0 *sub_145af6b40(struct s_145af6b40_0 *a1, uint64_t a2)
{
    sub_1451d17a0(a1);
    sub_145af6b80((void *)a1 + 1840);
    a1->f0x754_8 = 0;
    a1->f0x758_64 = a2;
    return a1;
}
