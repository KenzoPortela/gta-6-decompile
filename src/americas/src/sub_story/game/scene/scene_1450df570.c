#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450df570.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/physics/physics_1450df5f0.h"

void sub_1450df570(struct s_1450df570_0 *a1)
{
    sub_1450df5f0(a1);
    a1->f0x60_64 = 0;
    *(uint64_u *)((void *)a1 + 112) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 120) = 0x3f8000003f800000;
    a1->f0x80_64 = 0;
    a1->f0x88_8 = 0;
    *(uint128_u *)((void *)a1 + 140) = 0;
    *(uint128_u *)((void *)a1 + 152) = 0;
    a1->f0xa8_32 = 0xffffffff;
    a1->f0xac_64 = 0x3f8000003f000000;
    a1->f0xd5_16 = 0;
    a1->f0xb4_32 = 0x3f800000;
    return;
}
