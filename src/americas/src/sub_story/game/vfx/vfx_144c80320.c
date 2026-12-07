#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144c80320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_144c80320_16 *sub_144c80320(uint64_t a1)
{
    struct s_144c80320_16 *v1;

    v1 = (struct s_144c80320_16 *)sub_144f97130(48);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->f0x0_64 = (uint64_t)&g_14670ece0;
    v1->f0x18_64 = 0;
    *(uint128_u *)((void *)v1 + 32) = 0;
    return v1;
}

struct s_144c80360_16 *sub_144c80360(uint64_t a1, void *a2)
{
    struct s_144c80360_16 *v1;
    uint8_t v2;

    v1 = *(ptr_u *)a2;
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    v1->f0x18_64 = 0;
    v1->f0x0_64 = (uint64_t)&g_14670ece0;
    *(uint128_u *)((void *)v1 + 32) = 0;
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 48;
    return v1;
}
