#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b62960.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_145b62960(void)
{
    sub_145b62970();
    return 1;
}

void sub_145b62970(void)
{
    struct s_145b629c0_0 *v1;

    if (*(uint64_u *)&g_148fe3c70 == 0) {
        v1 = (struct s_145b629c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(320, 8);
        if (v1 != NULL) {
            memset(v1, 0, 320);
            sub_145b629c0(v1);
        }
        *(ptr_u *)&g_148fe3c70 = v1;
    }
    return;
}

struct s_145b629c0_0 *sub_145b629c0(struct s_145b629c0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x20_8 = 1;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x38_8 = 1;
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    a1->f0x50_8 = 1;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x68_8 = 1;
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    a1->f0x80_8 = 1;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0x98_8 = 1;
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    a1->f0xb0_8 = 1;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xc8_8 = 1;
    a1->f0xe8_64 = 0;
    a1->f0xf0_32 = 0;
    a1->f0xe0_8 = 1;
    a1->f0x100_64 = 0;
    a1->f0x108_32 = 0;
    a1->f0xf8_8 = 1;
    a1->f0x118_64 = 0;
    a1->f0x120_32 = 0;
    a1->f0x110_8 = 1;
    a1->f0x130_64 = 0;
    a1->f0x138_32 = 0;
    a1->f0x128_8 = 1;
    return a1;
}
