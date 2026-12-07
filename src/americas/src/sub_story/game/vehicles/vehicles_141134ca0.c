#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134d50.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"

struct s_141134ca0_0 *sub_141134ca0(struct s_141134ca0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0xffffffff;
    a1->f0x20_16 = 0;
    *(uint128_u *)((void *)a1 + 12) = 0;
    *(uint64_u *)((void *)a1 + 36) = 0xffffffff;
    *(uint64_u *)((void *)a1 + 44) = 0;
    sub_145071840((void *)a1 + 64);
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 1;
    *(uint128_u *)((void *)a1 + 140) = 0;
    a1->f0x9c_64 = 0;
    sub_141134d50((void *)a1 + 164);
    a1->f0xac_64 = 0;
    a1->f0xb4_64 = 0x4120000041200000;
    a1->f0xbc_8 = 1;
    a1->f0xbd_32 = 0;
    a1->f0xc0_32 = 0;
    return a1;
}
