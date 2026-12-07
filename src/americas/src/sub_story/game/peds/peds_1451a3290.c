#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a3290.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1402e3040.h"
#include "americas/src/sub_story/game/peds/peds_1451a3220.h"
#include "americas/src/sub_story/game/peds/peds_1451a3260.h"

void sub_1451a3290(struct s_1451a3290_0 *a1)
{
    a1->f0x68_64 = 0x3f80000000000000;
    a1->f0x60_64 = 0;
    a1->f0x75_8 = 0;
    a1->f0x70_32 = 0xff000000;
    sub_1451a3260(a1);
    a1->f0x76_8 = 0;
    sub_1451a3300(a1);
    sub_1451a3220((void *)a1 + 24);
    *(uint64_u *)((void *)a1 + 48) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 56) = 0x3f8000003f800000;
    *(uint128_t *)((void *)a1 + 64) = 0;
    a1->f0x4e_64 = 0;
    return;
}

void sub_1451a3300(struct s_1451a3300_0 *a1)
{
    a1->f0x21_8 = 0;
    return;
}
