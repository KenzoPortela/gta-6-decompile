#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d94720.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"

struct s_141d94720_0 *sub_141d94720(struct s_141d94720_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;

    memset((void *)a1 + 112, 0, 1032);
    v1 = (void *)a1 + 1216;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1248) = v256(0, 0, 0, 0);
    sub_14002fc20(v1);
    v2 = 1288;
    do {
        v3 = (void *)a1 + v2;
        *(uint64_u *)(v3 - 8) = 0;
        *(uint32_u *)v3 = 0;
        v2 = v2 + 16;
    } while (v2 != 3352);
    a1->f0xd10_32 = 0;
    *(uint64_u *)((void *)a1 + 3360) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 3368) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 3376) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 3384) = 0xff7fffffff7fffff;
    a1->f0x0_8 = 0;
    a1->f0x4_32 = 0x7f7fffff;
    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x60_32 = 0x7fffffff;
    a1->f0x170_32 = 0;
    a1->f0x474_32 = 0;
    *(uint64_u *)((void *)a1 + 1152) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 1160) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 1168) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 1176) = 0xff7fffffff7fffff;
    a1->f0x4b0_32 = 0;
    return a1;
}
