#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145be09d0.h"
#include "americas/src/sub_story/game/physics/physics_140340810.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dc7c0.h"

struct s_145be09d0_0 *sub_145be09d0(struct s_145be09d0_0 *a1)
{
    v256_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(v256_t *)&g_14615f540;
    v2 = *(v256_t *)&g_14615f560;
    *(v256_u *)a1 = *(v256_t *)&g_14615f520;
    *(v256_u *)((void *)a1 + 32) = v1;
    *(v256_u *)((void *)a1 + 64) = v2;
    v3 = *(v256_t *)&g_14615f5a0;
    *(v256_u *)((void *)a1 + 96) = v256(0x6400000064, 0x6400000064, 0x6400000064, 0x6400000064);
    v4 = *(v256_t *)&g_14615f660;
    *(v256_u *)((void *)a1 + 128) = v3;
    *(v256_u *)((void *)a1 + 160) = *(v256_t *)&g_14615f5c0;
    *(v256_u *)((void *)a1 + 192) = *(v256_t *)&g_14615f5e0;
    *(v256_u *)((void *)a1 + 224) = *(v256_t *)&g_14615f600;
    *(v256_u *)((void *)a1 + 256) = *(v256_t *)&g_14615f620;
    *(v256_u *)((void *)a1 + 288) = *(v256_t *)&g_14615f640;
    *(v256_u *)((void *)a1 + 320) = v256(0x6400000064, 0x6400000064, 0x6400000064, 0x6400000064);
    *(v256_u *)((void *)a1 + 352) = v4;
    v5 = *(v256_t *)&g_14615f6a0;
    *(v256_u *)((void *)a1 + 384) = *(v256_t *)&g_14615f680;
    *(v256_u *)((void *)a1 + 416) = v5;
    v6 = *(v256_t *)&g_14615f6c0;
    v7 = *(v256_t *)&g_14615f6e0;
    a1->f0x210_32 = 200;
    *(v256_u *)((void *)a1 + 448) = v6;
    *(v256_u *)((void *)a1 + 480) = v7;
    *(uint64_u *)((void *)a1 + 512) = 0x80000000064;
    *(uint64_u *)((void *)a1 + 520) = 0x80000000800;
    return a1;
}
