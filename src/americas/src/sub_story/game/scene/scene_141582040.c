#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141582040.h"
#include "americas/src/sub_story/game/peds/peds_1451a31f0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3220.h"
#include "americas/src/sub_story/game/peds/peds_1451a3230.h"
#include "americas/src/sub_story/game/peds/peds_1451a3260.h"

struct s_141582040_0 *sub_141582040(struct s_141582040_0 *a1)
{
    sub_1451a31f0(a1);
    sub_1451a31f0((void *)a1 + 16);
    sub_1451a31f0((void *)a1 + 32);
    *(uint64_u *)((void *)a1 + 48) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 56) = 0x3f8000003f800000;
    *(uint128_t *)((void *)a1 + 64) = 0;
    a1->f0x4e_64 = 0;
    sub_1451a3230((void *)a1 + 96);
    a1->f0x74_32 = 0;
    a1->f0x8c_32 = 0xffffffff;
    sub_1415820b0(a1);
    return a1;
}

void sub_1415820b0(struct s_1415820b0_0 *a1)
{
    sub_1451a3260((void *)a1 + 96);
    *(uint64_u *)((void *)a1 + 48) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 56) = 0x3f8000003f800000;
    *(uint128_t *)((void *)a1 + 64) = 0;
    a1->f0x4e_64 = 0;
    a1->f0x78_32 = 0x3f800000;
    *(uint128_u *)((void *)a1 + 124) = 0;
    a1->f0x8c_32 = 0xff000000;
    *(uint64_u *)((void *)a1 + 144) = 0x3f00000000000000;
    *(uint64_u *)((void *)a1 + 152) = 0;
    a1->f0xa0_64 = 0x3f800000;
    sub_141582150(a1);
    sub_1451a3220(a1);
    sub_1451a3220((void *)a1 + 16);
    sub_1451a3220((void *)a1 + 32);
    a1->f0xa9_32 = 0;
    return;
}

void sub_141582150(void *a1)
{
    *(uint8_t *)(a1 + 9) = 0;
    *(uint8_t *)(a1 + 25) = 3;
    *(uint8_t *)(a1 + 41) = 0;
    return;
}
