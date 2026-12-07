#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bca800.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_144793bb0.h"
#include "americas/src/sub_story/game/camera/camera_144793bc0.h"

struct s_142bca800_0 *sub_142bca800(struct s_142bca800_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    struct s_142bca800_32 *v2;

    v1 = a5;
    v2 = (struct s_142bca800_32 *)a6;
    a1->f0x0_64 = 0;
    *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)v2;
    a1->f0x18_32 = v2->f0x10_32;
    a1->f0x1c_32 = a2;
    a1->f0x20_32 = 0;
    a1->f0x24_32 = a3;
    a1->f0x28_32 = v1;
    a1->f0x2c_32 = 0;
    a1->f0x30_32 = (uint32_t)sub_144793bb0();
    a1->f0x34_32 = 0;
    a1->f0x38_32 = a4;
    a1->f0x3c_32 = 0xffffffff;
    a1->f0x34_32 = (uint32_t)sub_144793bc0();
    return a1;
}
