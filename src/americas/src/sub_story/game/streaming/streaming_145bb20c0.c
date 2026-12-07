#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb20c0.h"
#include "americas/src/sub_story/game/camera/camera_14002d2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412d5360.h"

struct s_145bb20c0_0 *sub_145bb20c0(struct s_145bb20c0_0 *a1)
{
    v256_t v1, v2, v3, v4;

    v1 = *(v256_t *)&g_146171de0;
    v2 = *(v256_t *)&g_14615aee0;
    *(uint64_u *)a1 = 0x40a0000040a00000;
    *(uint64_u *)((void *)a1 + 8) = 0x4100000040e00000;
    a1->f0x10_64 = 0x4130000041300000;
    v3 = *(v256_t *)&g_146171da0;
    a1->f0x18_64 = 0xa0a020041300000;
    a1->f0x20_16 = 5911;
    *(v256_u *)((void *)a1 + 36) = v3;
    *(v256_u *)((void *)a1 + 68) = *(v256_t *)&g_146171dc0;
    a1->f0x64_32 = 0x3f800000;
    *(uint128_u *)((void *)a1 + 104) = 0;
    *(v256_u *)((void *)a1 + 120) = v1;
    *(uint64_u *)((void *)a1 + 152) = 0x3f0000003d4ccccd;
    *(uint64_u *)((void *)a1 + 160) = 0;
    a1->f0xa8_32 = 0x3f000000;
    *(v256_u *)((void *)a1 + 172) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 196) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 228) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(v256_u *)((void *)a1 + 260) = v2;
    *(v256_u *)((void *)a1 + 292) = v256(0x3f8000003f800000, 0x3f80000000000000, 0x3f8000003f800000, 0x3f80000000000000);
    v4 = *(v256_t *)&g_146171e00;
    *(v256_u *)((void *)a1 + 324) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(v256_u *)((void *)a1 + 356) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(v256_u *)((void *)a1 + 388) = v256(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000);
    *(v256_u *)((void *)a1 + 420) = v4;
    *(v256_u *)((void *)a1 + 452) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(v256_u *)((void *)a1 + 484) = *(v256_t *)&g_146171e20;
    *(uint64_u *)((void *)a1 + 516) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 524) = 0;
    a1->f0x214_64 = 0x3f800000;
    a1->f0x21c_8 = 2;
    *(uint64_u *)((void *)a1 + 544) = 0x3f8000003f7d70a4;
    *(uint64_u *)((void *)a1 + 552) = 0x3f8000003f7d70a4;
    a1->f0x230_64 = 0x3f8000003f400000;
    a1->f0x238_32 = 0x3ca3d70a;
    *(uint128_u *)((void *)a1 + 584) = 0;
    *(uint128_u *)((void *)a1 + 572) = 0;
    *(uint64_u *)((void *)a1 + 600) = 0x3f8000003f4ccccd;
    *(uint64_u *)((void *)a1 + 608) = 0x3f80000000000000;
    a1->f0x268_64 = 0;
    return a1;
}
