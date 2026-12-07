#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e396a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140445530.h"
#include "americas/src/sub_story/game/script/script_140c95450.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_145c40f20.h"

void *sub_141e396a0(void)
{
    struct s_141e396a0_32 *v1;
    struct s_145c40f20_0 *v2;

    sub_140004b40(&g_1477aedb0);
    v1 = *(ptr_u *)&g_1477aedd0;
    if (v1 == NULL) {
        v1 = (struct s_141e396a0_32 *)sub_144f97130(792);
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v1->f0x0_32 = 0;
            v1->f0x8_64 = 127;
            v1->f0x10_64 = 127;
            v1->f0x18_32 = 0;
            v1->f0x20_64 = 127;
            v1->f0x28_64 = 127;
            v1->f0x30_32 = 0;
            v1->f0x38_64 = 127;
            v1->f0x40_64 = 127;
            v1->f0x48_32 = 0;
            v1->f0x50_64 = 127;
            v1->f0x58_64 = 127;
            v1->f0x60_32 = 0;
            v1->f0x68_64 = 127;
            v1->f0x70_64 = 127;
            v1->f0x78_32 = 0;
            v1->f0x80_64 = 127;
            v1->f0x88_64 = 127;
            v1->f0x90_32 = 0;
            v1->f0x98_64 = 127;
            v1->f0xa0_64 = 127;
            v1->f0xa8_32 = 0;
            v1->f0xb0_64 = 127;
            v1->f0xb8_64 = 127;
            v1->f0xc0_32 = 0;
            v1->f0xc8_64 = 127;
            v1->f0xd0_64 = 127;
            v1->f0xd8_32 = 0;
            v1->f0xe0_64 = 127;
            v1->f0xe8_64 = 127;
            v1->f0xf0_32 = 0;
            v1->f0xf8_64 = 127;
            v1->f0x100_64 = 127;
            v1->f0x108_32 = 0;
            v1->f0x110_64 = 127;
            v1->f0x118_64 = 127;
            v1->f0x120_32 = 0;
            v1->f0x128_64 = 127;
            v1->f0x130_64 = 127;
            v1->f0x138_32 = 0;
            v1->f0x140_64 = 127;
            v1->f0x148_64 = 127;
            v1->f0x150_32 = 0;
            v1->f0x158_64 = 127;
            v1->f0x160_64 = 127;
            v1->f0x168_32 = 0;
            v1->f0x170_64 = 127;
            v1->f0x178_64 = 127;
            v1->f0x180_32 = 0;
            v1->f0x188_64 = 127;
            v1->f0x190_64 = 127;
            v1->f0x198_32 = 0;
            v1->f0x1a0_64 = 127;
            v1->f0x1a8_64 = 127;
            v1->f0x1b0_32 = 0;
            v1->f0x1b8_64 = 127;
            v1->f0x1c0_64 = 127;
            v1->f0x1c8_32 = 0;
            v1->f0x1d0_64 = 127;
            v1->f0x1d8_64 = 127;
            v1->f0x1e0_32 = 0;
            v1->f0x1e8_64 = 127;
            v1->f0x1f0_64 = 127;
            v1->f0x1f8_32 = 0;
            v1->f0x200_64 = 127;
            v1->f0x208_64 = 127;
            v1->f0x210_32 = 0;
            v1->f0x218_64 = 127;
            v1->f0x220_64 = 127;
            v1->f0x228_32 = 0;
            v1->f0x230_64 = 127;
            v1->f0x238_64 = 127;
            v1->f0x240_32 = 0;
            v1->f0x248_64 = 127;
            v1->f0x250_64 = 127;
            v1->f0x258_32 = 0;
            v1->f0x260_64 = 127;
            v1->f0x268_64 = 127;
            v1->f0x270_32 = 0;
            v1->f0x278_64 = 127;
            v1->f0x280_64 = 127;
            v1->f0x288_32 = 0;
            v1->f0x290_64 = 127;
            v1->f0x298_64 = 127;
            v1->f0x2a0_32 = 0;
            v1->f0x2a8_64 = 127;
            v1->f0x2b0_64 = 127;
            v1->f0x2b8_32 = 0;
            v1->f0x2c0_64 = 127;
            v1->f0x2c8_64 = 127;
            v1->f0x2d0_32 = 0;
            v1->f0x2d8_64 = 127;
            v1->f0x2e0_64 = 127;
            v1->f0x2e8_32 = 0;
            v1->f0x2f0_64 = 127;
            v1->f0x2f8_64 = 127;
            v1->f0x300_32 = 0xffffffff;
            v2 = *(ptr_u *)&g_1477aedd0;
            *(uint128_u *)((void *)v1 + 776) = 0;
        }
        sub_145c40f20(v2);
        *(ptr_u *)&g_1477aedd0 = v1;
    }
    sub_144d9dab0(&g_1477aedb0);
    return (void *)v1;
}
