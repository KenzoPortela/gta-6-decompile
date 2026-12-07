#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141401310.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

struct s_141401310_0 *sub_141401310(struct s_141401310_0 *a1)
{
    sub_1414013a0((void *)a1 + 16, 0);
    a1->f0xc0_64 = 0;
    *(uint128_t *)((void *)a1 + 208) = 0;
    *(uint64_u *)((void *)a1 + 224) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 232) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 240) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 248) = 0xff7fffffff7fffff;
    a1->f0x100_64 = 0xfffcffff00000000;
    a1->f0x108_64 = 0;
    a1->f0x110_8 = (a1->f0x110_8 & 0xf0) | 3;
    a1->f0x2c_32 = 0;
    a1->f0x3c_32 = 0;
    a1->f0x0_64 = 0;
    return a1;
}

struct s_1414013a0_0 *sub_1414013a0(struct s_1414013a0_0 *a1, uint8_t a2)
{
    sub_1414013d0(a1);
    a1->f0xa4_8 = (a1->f0xa4_8 & 0xfe) | a2;
    return a1;
}

struct s_1414013d0_0 *sub_1414013d0(struct s_1414013d0_0 *a1)
{
    v256_t v1;

    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 64) = 0;
    *(uint64_u *)((void *)a1 + 72) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 80) = 0;
    *(uint128_u *)((void *)a1 + 92) = 0;
    sub_144e523e0((void *)a1 + 112, 1);
    v1 = *(v256_t *)&g_146176160;
    a1->f0x78_64 = 0xffffffffffffffff;
    *(v256_u *)((void *)a1 + 128) = v1;
    a1->f0xa0_32 = 0;
    a1->f0xa4_8 = 2;
    a1->f0xa5_8 = a1->f0xa5_8 & 0xfe;
    a1->f0x1c_32 = 0;
    a1->f0x2c_32 = 0;
    return a1;
}
