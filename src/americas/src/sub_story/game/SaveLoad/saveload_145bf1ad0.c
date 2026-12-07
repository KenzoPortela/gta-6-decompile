#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf1ad0.h"
#include "americas/src/sub_story/game/task/ai_1419038c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14580f5b0.h"

struct s_145bf1b00_0 *sub_145bf1ad0(void)
{
    struct s_145bf1b00_0 *v1;

    v1 = (struct s_145bf1b00_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(424, 8);
    if (v1 != NULL) {
        sub_145bf1b00(v1);
    }
    return v1;
}

struct s_145bf1b00_0 *sub_145bf1b00(struct s_145bf1b00_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0x1388ffffffff;
    sub_1419038c0((void *)a1 + 24);
    sub_1419038c0((void *)a1 + 44);
    sub_14580f5b0((void *)a1 + 64);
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
    a1->f0xc8_64 = 0;
    a1->f0xd0_32 = 0;
    a1->f0xd8_64 = 0;
    a1->f0xe0_32 = 0;
    a1->f0xf0_64 = 0;
    a1->f0xf8_32 = 0;
    a1->f0xe8_8 = 1;
    a1->f0x100_32 = 0;
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    a1->f0x108_8 = 1;
    a1->f0x128_64 = 0;
    a1->f0x130_32 = 0;
    a1->f0x120_8 = 1;
    a1->f0x140_64 = 0;
    a1->f0x148_32 = 0;
    a1->f0x138_8 = 1;
    a1->f0x158_64 = 0;
    a1->f0x160_32 = 0;
    a1->f0x150_8 = 1;
    a1->f0x168_64 = 0;
    a1->f0x170_32 = 0;
    a1->f0x178_64 = 0;
    a1->f0x180_32 = 0;
    a1->f0x188_64 = 0;
    a1->f0x190_32 = 0;
    a1->f0x198_64 = 0;
    a1->f0x1a0_32 = 0;
    return a1;
}
