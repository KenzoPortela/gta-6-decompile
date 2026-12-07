#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141654330.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_1451a31f0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3220.h"
#include "americas/src/sub_story/game/peds/peds_1451a3230.h"
#include "americas/src/sub_story/game/peds/peds_1451a3260.h"

struct s_141654330_0 *sub_141654330(struct s_141654330_0 *a1)
{
    a1->f0x0_32 = 0;
    sub_141654390((void *)a1 + 8);
    sub_141654390((void *)a1 + 48);
    sub_141654400((void *)a1 + 88);
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0x98_8 = 1;
    sub_141654480(a1);
    return a1;
}

struct s_1416543f0_0 *sub_141654390(struct s_1416543f0_0 *a1)
{
    sub_1451a3230(a1);
    sub_1451a31f0((void *)a1 + 24);
    sub_1416543c0(a1);
    return a1;
}

uint64_t sub_1416543c0(struct s_1416543f0_0 *a1)
{
    sub_1451a3260(a1);
    sub_1416543f0(a1);
    return ((uint64_t (*)(FD_ANYARGS))sub_1451a3220)((void *)a1 + 24);
}

void sub_1416543f0(struct s_1416543f0_0 *a1)
{
    a1->f0x21_8 = 2;
    return;
}

struct s_141654400_0 *sub_141654400(struct s_141654400_0 *a1)
{
    sub_1451a31f0(a1);
    a1->f0x2c_32 = 0;
    sub_141654430(a1);
    return a1;
}

uint64_t sub_141654430(struct s_141654430_0 *a1)
{
    a1->f0x30_8 = 0;
    a1->f0x10_32 = 0;
    *(uint64_u *)((void *)a1 + 20) = 0x3f8000003f59999a;
    *(uint64_u *)((void *)a1 + 28) = 0x3f80000040a00000;
    a1->f0x24_64 = 0x3fa000003e800000;
    a1->f0x2c_32 = 0;
    sub_141654470(a1);
    return ((uint64_t (*)(FD_ANYARGS))sub_1451a3220)(a1);
}

void sub_141654470(struct s_141654470_0 *a1)
{
    a1->f0x9_8 = 2;
    return;
}

void sub_141654480(struct s_141654480_0 *a1)
{
    sub_1416543c0((void *)a1 + 8);
    sub_1416543c0((void *)a1 + 48);
    sub_141654430((void *)a1 + 88);
    a1->f0x90_16 = 256;
    return;
}
