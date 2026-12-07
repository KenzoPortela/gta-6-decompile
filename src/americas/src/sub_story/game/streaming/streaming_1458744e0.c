#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458744e0.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"
#include "americas/src/sub_story/game/renderer/renderer_141b774b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b77500.h"
#include "americas/src/sub_story/game/renderer/renderer_141b775e0.h"

struct s_1458744e0_0 *sub_1458744e0(struct s_1458744e0_0 *a1, struct s_1458744e0_1 *a2)
{
    v256_t v1, v2, v3, v4, v5, v6;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x10_32 = a2->f0x10_32;
    sub_141a0ca30((void *)a1 + 24, (void *)a2 + 24);
    v1 = *(v256_u *)((void *)a2 + 64);
    *(v256_u *)((void *)a1 + 40) = *(v256_u *)((void *)a2 + 40);
    *(v256_u *)((void *)a1 + 64) = v1;
    sub_141b774b0((void *)a1 + 96, (void *)a2 + 96);
    sub_141b774b0((void *)a1 + 112, (void *)a2 + 112);
    sub_141b774b0((void *)a1 + 128, (void *)a2 + 128);
    v2 = *(v256_u *)((void *)a2 + 176);
    *(v256_u *)((void *)a1 + 144) = *(v256_u *)((void *)a2 + 144);
    *(v256_u *)((void *)a1 + 176) = v2;
    a1->f0xd0_64 = a2->f0xd0_64;
    sub_141b77500((void *)a1 + 216, (void *)a2 + 216);
    v3 = *(v256_u *)((void *)a2 + 252);
    *(v256_u *)((void *)a1 + 232) = *(v256_u *)((void *)a2 + 232);
    *(v256_u *)((void *)a1 + 252) = v3;
    sub_141b775e0((void *)a1 + 288, (void *)a2 + 288);
    a1->f0x130_32 = a2->f0x130_32;
    sub_141a0ca30((void *)a1 + 312, (void *)a2 + 312);
    v4 = *(v256_u *)((void *)a2 + 352);
    *(v256_u *)((void *)a1 + 328) = *(v256_u *)((void *)a2 + 328);
    *(v256_u *)((void *)a1 + 352) = v4;
    sub_141b774b0((void *)a1 + 384, (void *)a2 + 384);
    sub_141b774b0((void *)a1 + 400, (void *)a2 + 400);
    sub_141b774b0((void *)a1 + 416, (void *)a2 + 416);
    v5 = *(v256_u *)((void *)a2 + 464);
    *(v256_u *)((void *)a1 + 432) = *(v256_u *)((void *)a2 + 432);
    *(v256_u *)((void *)a1 + 464) = v5;
    a1->f0x1f0_64 = a2->f0x1f0_64;
    sub_141b77500((void *)a1 + 504, (void *)a2 + 504);
    v6 = *(v256_u *)((void *)a2 + 540);
    *(v256_u *)((void *)a1 + 520) = *(v256_u *)((void *)a2 + 520);
    *(v256_u *)((void *)a1 + 540) = v6;
    sub_141b775e0((void *)a1 + 576, (void *)a2 + 576);
    sub_141a0ca30((void *)a1 + 592, (void *)a2 + 592);
    sub_141a0ca30((void *)a1 + 608, (void *)a2 + 608);
    *(uint128_t *)((void *)a1 + 624) = *(uint128_t *)((void *)a2 + 624);
    a1->f0x280_64 = a2->f0x280_64;
    return a1;
}
