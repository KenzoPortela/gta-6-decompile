#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5d270.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d5d270(struct s_145d5d270_0 *a1)
{
    uint64_t v1;
    struct s_145d5d270_32 *v2;
    uint16_t v3, v4;
    uint8_t v5;

    v1 = a1->f0x0_64;
    v2 = (struct s_145d5d270_32 *)sub_144d9c140(2, 96);
    if (v2 != NULL) {
        v3 = *(uint16_u *)&g_149c3d7e8;
        v4 = *(uint16_u *)&g_149c3d7e6;
        v5 = *(uint8_t *)&g_149c3d7e4;
        v2->f0x0_16 = v3;
        v2->f0x2_16 = v4;
        v2->f0x4_8 = v5;
        v2->f0x5_8 = 0;
        v2->f0x6_16 = v3;
        v2->f0x8_16 = v4;
        v2->f0xa_8 = v5;
        v2->f0xb_8 = 0;
        v2->f0xc_16 = v3;
        v2->f0xe_16 = v4;
        v2->f0x10_8 = v5;
        v2->f0x11_8 = 0;
        v2->f0x12_16 = v3;
        v2->f0x14_16 = v4;
        v2->f0x16_8 = v5;
        v2->f0x17_8 = 0;
        v2->f0x18_16 = v3;
        v2->f0x1a_16 = v4;
        v2->f0x1c_8 = v5;
        v2->f0x1d_8 = 0;
        v2->f0x1e_16 = v3;
        v2->f0x20_16 = v4;
        v2->f0x22_8 = v5;
        v2->f0x23_8 = 0;
        v2->f0x24_16 = v3;
        v2->f0x26_16 = v4;
        v2->f0x28_8 = v5;
        v2->f0x29_8 = 0;
        v2->f0x2a_16 = v3;
        v2->f0x2c_16 = v4;
        v2->f0x2e_8 = v5;
        v2->f0x2f_8 = 0;
        v2->f0x30_16 = v3;
        v2->f0x32_16 = v4;
        v2->f0x34_8 = v5;
        v2->f0x35_8 = 0;
        v2->f0x36_16 = v3;
        v2->f0x38_16 = v4;
        v2->f0x3a_8 = v5;
        v2->f0x3b_8 = 0;
        v2->f0x3c_16 = v3;
        v2->f0x3e_16 = v4;
        v2->f0x40_8 = v5;
        v2->f0x41_8 = 0;
        v2->f0x42_16 = v3;
        v2->f0x44_16 = v4;
        v2->f0x46_8 = v5;
        v2->f0x47_8 = 0;
        v2->f0x48_16 = v3;
        v2->f0x4a_16 = v4;
        v2->f0x4c_8 = v5;
        v2->f0x4d_8 = 0;
        v2->f0x4e_16 = v3;
        v2->f0x50_16 = v4;
        v2->f0x52_8 = v5;
        v2->f0x53_8 = 0;
        v2->f0x54_16 = v3;
        v2->f0x56_16 = v4;
        v2->f0x58_8 = v5;
        v2->f0x59_8 = 0;
        v2->f0x5a_16 = v3;
        v2->f0x5c_16 = v4;
        v2->f0x5e_8 = v5;
        v2->f0x5f_8 = 0;
    }
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = 16;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
