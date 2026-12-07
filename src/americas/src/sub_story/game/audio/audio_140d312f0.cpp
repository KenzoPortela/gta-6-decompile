#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d312f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/audio/audio_140d314c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_140d312f0_0 *sub_140d312f0(struct s_140d312f0_0 *a1)
{
    a1->f0x0_64 = 0;
    sub_140d31360(((struct s_140d31360_0 *)(((char *)((void *)a1)) + 16)));
    sub_140d31340(((struct s_140d31340_0 *)(((char *)((void *)a1)) + 1200)));
    a1->f0x5b0_64 = 0x8451f94f8451f94f;
    a1->f0x5b8_32 = 0;
    a1->f0x5c8_8 = a1->f0x5c8_8 & 0xfc;
    return a1;
}

struct s_140d31340_0 *sub_140d31340(struct s_140d31340_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    a1->f0xf0_64 = 0;
    return a1;
}

struct s_140d31360_0 *sub_140d31360(struct s_140d31360_0 *a1)
{
    a1->f0x88_32 = 0x1ffff;
    sub_140d31480(a1);
    ((struct class_1465ce930 *)((struct class_1465ce930 *)((uint64_t)a1 + 144)))->ctor();
    a1->f0x410_16 = 0;
    a1->f0x418_32 = 0xffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x41c_32 = 0;
    }
    a1->f0x448_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1056) = v256(0, 0, 0, 0);
    a1->f0x440_32 = 0;
    a1->f0x44c_8 = a1->f0x44c_8 & 0xf0;
    *(uint128_t *)(((char *)((void *)a1)) + 1104) = 0;
    sub_140d31450(((struct s_1400db110_32 *)(((char *)((void *)a1)) + 1120)));
    ((struct class_1465ce990 *)((struct class_1465ce990 *)((uint64_t)a1 + 1160)))->ctor();
    return a1;
}

struct class_1465ce990 *class_1465ce990::ctor()
{
    this->vt = ((struct class_1465ce990_vtbl *)((void *)&g_1465ce990));
    this->f0x8_64 = 0;
    return this;
}

struct s_140d31450_0 *sub_140d31450(struct s_140d31450_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x18_64 = 0x20ffffffff;
    a1->f0x20_32 = 0;
    a1->f0x24_8 = 0;
    return a1;
}

void sub_140d31480(struct s_140d31480_0 *a1)
{
    a1->f0x86_16 = 0;
    a1->f0x80_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    a1->f0x88_32 = 0x1ffff;
    return;
}
