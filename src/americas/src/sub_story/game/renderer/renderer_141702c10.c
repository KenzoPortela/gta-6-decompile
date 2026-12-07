#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141702c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_141702c60_0 *sub_141702c10(uint64_t a1, uint64_t a2, uint128_t a3)
{
    struct s_141702c60_0 *v1;

    v1 = (struct s_141702c60_0 *)sub_144f97130(584);
    if (v1 != NULL) {
        sub_141702c60(v1, a1, a2, a3);
    }
    return v1;
}

struct s_141702c60_0 *sub_141702c60(struct s_141702c60_0 *a1, uint64_t a2, uint64_t a3, float a4)
{
    a1->f0x0_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x80_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xe0_64 = 0;
    a1->f0x100_64 = 0;
    a1->f0x120_64 = 0;
    a1->f0x140_64 = 0;
    a1->f0x160_64 = 0;
    a1->f0x180_64 = 0;
    a1->f0x1a0_64 = 0;
    a1->f0x1c0_64 = 0;
    a1->f0x1e0_64 = 0;
    a1->f0x200_32 = 0;
    *(v256_u *)((void *)a1 + 520) = v256(0, 0, 0, 0);
    a1->f0x228_64 = a2;
    a1->f0x230_64 = a3;
    a1->f0x238_64 = 0x3f800000ffffffff;
    a1->f0x240_32 = as_u32(a4);
    a1->f0x244_8 = 0;
    return a1;
}
