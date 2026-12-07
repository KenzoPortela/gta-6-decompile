#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0450.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

struct s_1453d0450_0 *sub_1453d0450(struct s_1453d0450_0 *a1, void *a2)
{
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 16) = 0;
    a1->f0x20_32 = 0x1ffff;
    a1->f0x24_16 = 0;
    a1->f0x28_64 = 0xffffffff00000000;
    return a1;
}
