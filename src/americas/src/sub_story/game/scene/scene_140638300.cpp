#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140638300.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/network/network_140638420.h"

uint64_t sub_140638300(struct s_140638300_0 *a1)
{
    sub_1404b6850(a1);
    a1->f0x15f0_8 = 1;
    return ((uint64_t)(sub_140638330(a1)));
}

struct s_140638330_0 *sub_140638330(struct s_140638330_0 *a1)
{
    a1->f0x30_64 = 0xffffffff00000000;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
    a1->f0x40_32 = 150;
    *(v256_u *)(((char *)((void *)a1)) + 4880) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4896) = v256(0, 0, 0, 0);
    a1->f0x1340_64 = 0xffffffff0001ffff;
    a1->f0x1348_32 = 0;
    a1->f0x134c_8 = 1;
    a1->f0x1350_32 = 0;
    a1->f0x1354_16 = 0;
    a1->f0x1360_32 = 0x1ffff;
    a1->f0x1380_64 = (uint64_t)a1 + 5008;
    a1->f0x1370_64 = 10;
    *(v256_u *)(((char *)((void *)a1)) + 5508) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 5488) = v256(0, 0, 0, 0);
    a1->f0x15a4_64 = 0xffffffff;
    a1->f0x15ac_16 = 0;
    a1->f0x15b0_32 = 0;
    a1->f0x15c0_64 = 0;
    ((struct class_146334660 *)((struct class_146334660 *)((uint64_t)a1 + 5576)))->ctor();
    a1->f0x15e8_16 = 0;
    a1->f0x15ea_8 = a1->f0x15ea_8 & 0xe0;
    return a1;
}
