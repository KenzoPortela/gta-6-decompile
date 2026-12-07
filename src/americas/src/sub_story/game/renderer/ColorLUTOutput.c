#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/ColorLUTOutput.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct s_141e37a20_0 *sub_141e37a20(struct s_141e37a20_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint8_t a10, uint8_t a11)
{
    uint64_t v1, v7, v8, v9;
    uint32_t v2;
    uint8_t v3, v4, v5;
    uint128_t v6;

    v1 = a7;
    v2 = a8;
    v3 = a9;
    v4 = a10;
    v5 = a11;
    v6 = ((uint128_t)a6 << 64) | a5;
    a1->f0x0_64 = a2;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = 0xb74ae82e;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "g_BakeLUTData",   &v7);
    a1->f0x10_32 = v7;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ColorLUTOutput",   &v8);
    a1->f0x14_32 = v8;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ColorLUTOutputTexture",   &v9);
    a1->f0x18_32 = v9;
    a1->f0x1c_32 = a4;
    a1->f0x20_64 = 0;
    *(uint128_u *)((void *)a1 + 40) = v6;
    a1->f0x40_32 = v2;
    a1->f0x38_64 = v1;
    a1->f0x45_8 = v4;
    a1->f0x44_8 = v3;
    a1->f0x46_8 = v5;
    return a1;
}
