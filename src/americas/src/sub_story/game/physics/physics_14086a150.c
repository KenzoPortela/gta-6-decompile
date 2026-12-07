#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14086a150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14086a150(struct s_14086a150_0 *a1, struct s_14086a150_1 *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if ((~(a1->f0x9c_32 | a1->f0x10_32) & a2->f0x0_32) != 0) {
        return 0;
    }
    if ((~(a1->f0xa0_32 | a1->f0x14_32) & a2->f0x4_32) != 0) {
        return 0;
    }
    if ((~(a1->f0xa4_32 | a1->f0x18_32) & a2->f0x8_32) != 0) {
        return 0;
    }
    if ((~(a1->f0xa8_32 | a1->f0x1c_32) & a2->f0xc_32) != 0) {
        return 0;
    }
    if ((~(a1->f0xac_32 | a1->f0x20_32) & a2->f0x10_32) != 0) {
        return 0;
    }
    if ((~(a1->f0xb0_32 | a1->f0x24_32) & a2->f0x14_32) != 0) {
        return 0;
    }
    if ((~(a1->f0xb4_32 | a1->f0x28_32) & a2->f0x18_32) != 0) {
        return 0;
    }
    if ((~(a1->f0xb8_32 | a1->f0x2c_32) & a2->f0x1c_32) != 0) {
        return 0;
    }
    if ((~(a1->f0xbc_32 | a1->f0x30_32) & a2->f0x20_32) != 0) {
        return 0;
    }
    if ((~(a1->f0xc0_32 | a1->f0x34_32) & a2->f0x24_32) != 0) {
        return 0;
    }
    if ((~(a1->f0xc4_32 | a1->f0x38_32) & a2->f0x28_32) != 0) {
        return 0;
    }
    if ((~(a1->f0xc8_32 | a1->f0x3c_32) & a2->f0x2c_32) != 0) {
        return 0;
    }
    if ((~(a1->f0xcc_32 | a1->f0x40_32) & a2->f0x30_32) != 0) {
        return 0;
    }
    if ((~(a1->f0xd0_32 | a1->f0x44_32) & a2->f0x34_32) != 0) {
        return 0;
    }
    if ((~(a1->f0xd4_32 | a1->f0x48_32) & a2->f0x38_32) != 0) {
        return 0;
    }
    if ((~(a1->f0xd8_32 | a1->f0x4c_32) & a2->f0x3c_32) != 0) {
        return 0;
    }
    if ((~(a1->f0xdc_32 | a1->f0x50_32) & a2->f0x40_32) != 0) {
        return 0;
    }
    if ((~(a1->f0xe0_32 | a1->f0x54_32) & a2->f0x44_32) != 0 || (~(a1->f0xe4_32 | a1->f0x58_32) & a2->f0x48_32) != 0) {
        return 0;
    }
    if ((~(a1->f0xe8_32 | a1->f0x5c_32) & a2->f0x4c_32) != 0) {
        return 0;
    }
    if ((~(a1->f0xec_32 | a1->f0x60_32) & a2->f0x50_32) == 0) {
        if ((~(a1->f0xf0_32 | a1->f0x64_32) & a2->f0x54_32) == 0) {
            if ((~(a1->f0xf4_32 | a1->f0x68_32) & a2->f0x58_32) == 0) {
                if ((~(a1->f0xf8_32 | a1->f0x6c_32) & a2->f0x5c_32) == 0) {
                    if ((~(a1->f0xfc_32 | a1->f0x70_32) & a2->f0x60_32) == 0) {
                        if ((~(a1->f0x100_32 | a1->f0x74_32) & a2->f0x64_32) == 0) {
                            if ((~(a1->f0x104_32 | a1->f0x78_32) & a2->f0x68_32) == 0) {
                                if ((~(a1->f0x108_32 | a1->f0x7c_32) & a2->f0x6c_32) == 0) {
                                    if ((~(a1->f0x10c_32 | a1->f0x80_32) & a2->f0x70_32) == 0) {
                                        if ((~(a1->f0x110_32 | a1->f0x84_32) & a2->f0x74_32) == 0) {
                                            if ((~(a1->f0x114_32 | a1->f0x88_32) & a2->f0x78_32) == 0 && (~(a1->f0x118_32 | a1->f0x8c_32) & a2->f0x7c_32) == 0 && (~(a1->f0x11c_32 | a1->f0x90_32) & a2->f0x80_32) == 0 && (~(a1->f0x120_32 | a1->f0x94_32) & a2->f0x84_32) == 0) {
                                                v1 = ~(a1->f0x124_32 | a1->f0x98_32) & a2->f0x88_32;
                                                return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 == 0);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return 0;
}
