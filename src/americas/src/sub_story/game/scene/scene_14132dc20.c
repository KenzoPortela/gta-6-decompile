#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14132dc20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"

uint64_t sub_14132dc20(struct s_14132dc20_0 *a1)
{
    sub_14132dc40(a1);
    return VCALL(a1, 24)(a1);
}

void sub_14132dc40(struct s_14132dc40_0 *a1)
{
    uint8_t v1;

    v1 = (a1->f0xb0_8 & 0xf0) + 1;
    a1->f0x90_8 = (a1->f0x90_8 & 0x80) | 0x5e;
    a1->f0x88_64 = 0;
    a1->f0x91_8 = a1->f0x91_8 & 0xf8;
    a1->f0xa8_8 = a1->f0xa8_8 | 3;
    *(uint64_u *)((void *)a1 + 148) = 0;
    *(uint64_u *)((void *)a1 + 156) = 0x3f80000000000000;
    a1->f0xa4_32 = 0;
    a1->f0xb0_8 = v1;
    a1->f0xac_32 = 0;
    a1->f0xb8_8 = (a1->f0xb8_8 & 0xf0) + 1;
    a1->f0xb4_32 = 0;
    a1->f0xc8_8 = a1->f0xc8_8 & 0xf8;
    a1->f0xbc_64 = 0x3e4ccccd3e4ccccd;
    a1->f0xc4_32 = 0x3d75c28f;
    a1->f0xd8_8 = a1->f0xd8_8 & 0xf8;
    a1->f0xcc_64 = 0x3e4ccccd3e4ccccd;
    a1->f0xd4_32 = 0x3d75c28f;
    return;
}
