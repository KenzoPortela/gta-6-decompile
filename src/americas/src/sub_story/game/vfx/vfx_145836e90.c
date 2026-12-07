#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145836e90.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af39a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fb1eb0.h"

struct s_145836f70_0 *sub_145836e90(struct s_145836f70_0 *a1)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1 + 16;
    sub_141af39a0((void *)a1 + 52);
    sub_141af39a0((void *)a1 + 84);
    sub_145836f30(v1);
    v2 = (void *)a1 + 116;
    sub_141af39a0((void *)a1 + 152);
    sub_141af39a0((void *)a1 + 184);
    sub_145836f30(v2);
    v3 = (void *)a1 + 216;
    sub_141af39a0((void *)a1 + 252);
    sub_141af39a0((void *)a1 + 284);
    sub_145836f30(v3);
    sub_145836f20((void *)a1 + 316);
    sub_145836f70(a1);
    return a1;
}

uint128_t sub_145836f20(void *a1)
{
    *(uint128_u *)(a1 + 12) = 0;
    *(uint128_u *)a1 = 0;
    return 0;
}

void sub_145836f30(struct s_145836f30_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_32 = 0;
    sub_141af39a0((void *)a1 + 36);
    sub_141af39a0((void *)a1 + 68); return;
}

void sub_145836f70(struct s_145836f70_0 *a1)
{
    *(uint64_u *)a1 = 0x3f666666;
    *(uint64_u *)((void *)a1 + 8) = 0;
    sub_145836f30((void *)a1 + 16);
    sub_145836f30((void *)a1 + 116);
    sub_145836f30((void *)a1 + 216);
    sub_145836f20((void *)a1 + 316);
    *(uint64_u *)((void *)a1 + 344) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 352) = 0x4120000000000000;
    a1->f0x168_64 = 0x3f8000003dcccccd;
    return;
}
