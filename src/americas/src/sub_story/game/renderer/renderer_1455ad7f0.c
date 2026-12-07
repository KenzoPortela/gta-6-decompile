#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad7f0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fa70.h"

struct s_1455ad7f0_0 *sub_1455ad7f0(struct s_1455ad7f0_0 *a1, struct s_1455ad7f0_1 *a2, uint32_t a3)
{
    *(v256_u *)((void *)a1 + 176) = v256(0, 0, 0, 0);
    a1->f0xd0_64 = (uint64_t)a1 + 216;
    a1->f0xc8_32 = 4;
    *(uint128_u *)((void *)a1 + 248) = 0;
    *(uint128_u *)((void *)a1 + 258) = 0;
    a1->f0x118_64 = 1;
    a1->f0x128_32 = a2->f0x8_32;
    a1->f0x12c_32 = a3;
    a1->f0x0_64 = (uint64_t)sub_14256fa70;
    a1->f0x8_32 = 0;
    a1->f0xc_8 = 0;
    a1->f0xc_8 = a2->f0x14_8;
    a1->f0xd_8 = a2->f0x10_8;
    a1->f0x18_64 = (uint64_t)a1;
    return a1;
}
