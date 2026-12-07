#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523b680.h"
#include "americas/src/sub_story/game/renderer/renderer_140031230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_14523b680(struct s_14523b680_0 *a1, struct s_14523b680_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    uint8_t v6;

    if ((void *)a2 != a1) {
        a1->f0xc_32 = 0;
        v1 = a2->f0xc_32;
        if (v1 != 0) {
            v2 = (void *)a2->f0x10_64;
            v3 = (uint64_t)v1 << 7;
            if (a1->f0x8_32 < v1) {
                v4 = a1->f0x10_64;
                if (v4 != 0) {
                    sub_144d9c130(v4);
                }
                a1->f0x10_64 = 0;
                a1->f0x8_32 = 0;
                v5 = sub_144d9c140(8, v3);
                a1->f0x10_64 = v5;
                if (v5 == 0) {
                    __trap("bp");
                }
                a1->f0x8_32 = v1;
            }
            memcpy(a1->f0x10_64, v2, v3);
            a1->f0xc_32 = v1;
        }
    }
    a1->f0x2b8_32 = a2->f0x2b8_32;
    a1->f0x18_64 = a2->f0x18_64;
    a1->f0x20_64 = a2->f0x20_64;
    a1->f0x28_32 = a2->f0x28_32;
    a1->f0x2c_32 = a2->f0x2c_32;
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x34_32 = a2->f0x34_32;
    a1->f0x38_32 = a2->f0x38_32;
    a1->f0x3c_32 = a2->f0x3c_32;
    a1->f0x40_32 = a2->f0x40_32;
    a1->f0x44_32 = a2->f0x44_32;
    a1->f0x48_32 = a2->f0x48_32;
    a1->f0x4c_32 = a2->f0x4c_32;
    a1->f0x50_32 = a2->f0x50_32;
    a1->f0x54_32 = a2->f0x54_32;
    a1->f0x58_32 = a2->f0x58_32;
    a1->f0x5c_32 = a2->f0x5c_32;
    a1->f0x60_32 = a2->f0x60_32;
    a1->f0x64_32 = a2->f0x64_32;
    a1->f0x68_32 = a2->f0x68_32;
    a1->f0x6c_32 = a2->f0x6c_32;
    a1->f0x70_32 = a2->f0x70_32;
    a1->f0x74_32 = a2->f0x74_32;
    a1->f0x78_32 = a2->f0x78_32;
    a1->f0x7c_32 = a2->f0x7c_32;
    a1->f0x80_32 = a2->f0x80_32;
    a1->f0x84_32 = a2->f0x84_32;
    a1->f0x88_32 = a2->f0x88_32;
    a1->f0x8c_32 = a2->f0x8c_32;
    a1->f0x90_32 = a2->f0x90_32;
    a1->f0x94_32 = a2->f0x94_32;
    a1->f0x98_32 = a2->f0x98_32;
    a1->f0x9c_32 = a2->f0x9c_32;
    a1->f0xa0_32 = a2->f0xa0_32;
    a1->f0xa4_32 = a2->f0xa4_32;
    a1->f0xa8_32 = a2->f0xa8_32;
    a1->f0xac_32 = a2->f0xac_32;
    a1->f0xb0_32 = a2->f0xb0_32;
    a1->f0xb4_32 = a2->f0xb4_32;
    a1->f0xb8_32 = a2->f0xb8_32;
    a1->f0xbc_32 = a2->f0xbc_32;
    a1->f0xc0_32 = a2->f0xc0_32;
    a1->f0xc4_32 = a2->f0xc4_32;
    a1->f0xc8_32 = a2->f0xc8_32;
    a1->f0xcc_32 = a2->f0xcc_32;
    a1->f0xd0_32 = a2->f0xd0_32;
    a1->f0xd4_32 = a2->f0xd4_32;
    a1->f0xd8_32 = a2->f0xd8_32;
    a1->f0xdc_32 = a2->f0xdc_32;
    a1->f0xe0_32 = a2->f0xe0_32;
    a1->f0xe4_32 = a2->f0xe4_32;
    a1->f0xe8_32 = a2->f0xe8_32;
    a1->f0xec_32 = a2->f0xec_32;
    a1->f0xf0_32 = a2->f0xf0_32;
    a1->f0xf4_32 = a2->f0xf4_32;
    a1->f0xf8_32 = a2->f0xf8_32;
    a1->f0xfc_32 = a2->f0xfc_32;
    a1->f0x100_32 = a2->f0x100_32;
    a1->f0x104_32 = a2->f0x104_32;
    a1->f0x108_32 = a2->f0x108_32;
    a1->f0x10c_32 = a2->f0x10c_32;
    a1->f0x110_32 = a2->f0x110_32;
    a1->f0x114_32 = a2->f0x114_32;
    a1->f0x118_32 = a2->f0x118_32;
    a1->f0x11c_32 = a2->f0x11c_32;
    a1->f0x120_32 = a2->f0x120_32;
    a1->f0x124_32 = a2->f0x124_32;
    a1->f0x128_32 = a2->f0x128_32;
    a1->f0x12c_32 = a2->f0x12c_32;
    a1->f0x130_32 = a2->f0x130_32;
    a1->f0x134_32 = a2->f0x134_32;
    a1->f0x138_32 = a2->f0x138_32;
    a1->f0x13c_32 = a2->f0x13c_32;
    a1->f0x140_32 = a2->f0x140_32;
    a1->f0x144_32 = a2->f0x144_32;
    a1->f0x148_32 = a2->f0x148_32;
    a1->f0x14c_32 = a2->f0x14c_32;
    a1->f0x150_32 = a2->f0x150_32;
    a1->f0x154_32 = a2->f0x154_32;
    a1->f0x158_32 = a2->f0x158_32;
    a1->f0x15c_32 = a2->f0x15c_32;
    a1->f0x160_32 = a2->f0x160_32;
    a1->f0x164_32 = a2->f0x164_32;
    a1->f0x168_32 = a2->f0x168_32;
    a1->f0x16c_32 = a2->f0x16c_32;
    a1->f0x170_32 = a2->f0x170_32;
    a1->f0x174_32 = a2->f0x174_32;
    a1->f0x178_32 = a2->f0x178_32;
    a1->f0x17c_32 = a2->f0x17c_32;
    a1->f0x180_32 = a2->f0x180_32;
    a1->f0x184_32 = a2->f0x184_32;
    a1->f0x188_32 = a2->f0x188_32;
    a1->f0x18c_32 = a2->f0x18c_32;
    a1->f0x190_32 = a2->f0x190_32;
    a1->f0x194_32 = a2->f0x194_32;
    a1->f0x198_32 = a2->f0x198_32;
    a1->f0x19c_32 = a2->f0x19c_32;
    a1->f0x1a0_32 = a2->f0x1a0_32;
    a1->f0x1a4_32 = a2->f0x1a4_32;
    a1->f0x1a8_32 = a2->f0x1a8_32;
    a1->f0x1ac_32 = a2->f0x1ac_32;
    a1->f0x1b0_32 = a2->f0x1b0_32;
    a1->f0x1b4_32 = a2->f0x1b4_32;
    a1->f0x1b8_32 = a2->f0x1b8_32;
    a1->f0x1bc_32 = a2->f0x1bc_32;
    a1->f0x1c0_32 = a2->f0x1c0_32;
    a1->f0x1c4_32 = a2->f0x1c4_32;
    a1->f0x1c8_32 = a2->f0x1c8_32;
    a1->f0x1cc_32 = a2->f0x1cc_32;
    a1->f0x1d0_32 = a2->f0x1d0_32;
    a1->f0x1d4_32 = a2->f0x1d4_32;
    a1->f0x1d8_32 = a2->f0x1d8_32;
    a1->f0x1dc_32 = a2->f0x1dc_32;
    a1->f0x1e0_32 = a2->f0x1e0_32;
    a1->f0x1e4_32 = a2->f0x1e4_32;
    a1->f0x1e8_32 = a2->f0x1e8_32;
    a1->f0x1ec_32 = a2->f0x1ec_32;
    a1->f0x1f0_32 = a2->f0x1f0_32;
    a1->f0x1f4_32 = a2->f0x1f4_32;
    a1->f0x1f8_32 = a2->f0x1f8_32;
    a1->f0x1fc_32 = a2->f0x1fc_32;
    a1->f0x200_32 = a2->f0x200_32;
    a1->f0x204_32 = a2->f0x204_32;
    a1->f0x208_32 = a2->f0x208_32;
    a1->f0x20c_32 = a2->f0x20c_32;
    a1->f0x210_32 = a2->f0x210_32;
    a1->f0x214_32 = a2->f0x214_32;
    a1->f0x218_32 = a2->f0x218_32;
    a1->f0x21c_32 = a2->f0x21c_32;
    a1->f0x220_32 = a2->f0x220_32;
    a1->f0x224_32 = a2->f0x224_32;
    a1->f0x2bc_8 = a2->f0x2bc_8;
    a1->f0x2a8_64 = a2->f0x2a8_64;
    a1->f0x2b0_64 = a2->f0x2b0_64;
    v6 = a2->f0x2bd_8 & 1;
    a1->f0x2bd_8 = (a1->f0x2bd_8 & 0xfe) | v6;
    return v6;
}
