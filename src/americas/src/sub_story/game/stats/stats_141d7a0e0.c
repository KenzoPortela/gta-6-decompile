#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d7a0e0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

int8_t sub_141d7a0e0(struct s_141d7a0e0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1450903f0(a1->f0x4_32);
    if ((uint8_t)v1 != 0) {
        return 0;
    }
    if ((a1->f0xf_8 != 1 || a1->f0x30_32 == 16) && (a1->f0x10_8 != 1 || a1->f0x34_32 == 16) && (a1->f0x11_8 != 1 || a1->f0x38_32 == 16) && (a1->f0x12_8 != 1 || a1->f0x3c_32 == 16) && (a1->f0x13_8 != 1 || a1->f0x40_32 == 16) && (a1->f0x14_8 != 1 || a1->f0x44_32 == 16) && (a1->f0x15_8 != 1 || a1->f0x48_32 == 16) && (a1->f0x16_8 != 1 || a1->f0x4c_32 == 16) && (a1->f0x17_8 != 1 || a1->f0x50_32 == 16) && (a1->f0x18_8 != 1 || a1->f0x54_32 == 16) && (a1->f0x19_8 != 1 || a1->f0x58_32 == 16) && (a1->f0x1a_8 != 1 || a1->f0x5c_32 == 16) && (a1->f0x1b_8 != 1 || a1->f0x60_32 == 16) && (a1->f0x1c_8 != 1 || a1->f0x64_32 == 16)) {
        return (a1->f0x68_32 == 16) | (a1->f0x1d_8 ^ 1);
    }
    return 0;
}
