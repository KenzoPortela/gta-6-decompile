#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a1600.h"

void sub_1420a1600(struct s_1420a1600_0 *a1, struct s_1420a1600_1 *a2)
{
    uint128_t local_28;

    a1->f0x0_32 = a2->f0xb260_32;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 0x2ad0);
    *(uint128_t *)((void *)a1 + 32) = 0;
    VCALL(a2, 19)(a2, &local_28);
    *(uint128_t *)((void *)a1 + 48) = local_28;
    a1->f0x40_32 = a2->f0x2b50_32;
    a1->f0x44_32 = a2->f0xb224_32;
    a1->f0x48_32 = a2->f0xb25c_32;
    a1->f0x4c_32 = a2->f0xaca4_32;
    a1->f0x50_32 = a2->f0xb258_32;
    a1->f0x54_32 = a2->f0x2c48_32;
    a1->f0x58_32 = a2->f0xb144_32;
    a1->f0x5c_32 = a2->f0xb268_32;
    a1->f0x60_8 = (a2->f0xb270_8 >> 4) & 1;
    a1->f0x61_8 = (a2->f0xb26e_8 >> 2) & 1;
    a1->f0x62_8 = (a2->f0xaca8_8 >> 2) & 1;
    a1->f0x63_8 = (a2->f0xaca8_8 >> 1) & 1;
    a1->f0x64_8 = (a2->f0xaca8_8 >> 3) & 1;
    a1->f0x65_8 = a2->f0xaca8_8 & 1;
    return;
}
