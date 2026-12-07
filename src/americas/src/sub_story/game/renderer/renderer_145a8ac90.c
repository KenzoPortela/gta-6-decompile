#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8ac90.h"
#include "americas/src/sub_story/game/task/ai_1408738e0.h"

struct s_145a8ac90_0 *sub_145a8ac90(struct s_145a8ac90_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 176;
    a1->f0x0_64 = 0x420c000000000000;
    a1->f0x8_32 = 0x400c0000;
    a1->f0x20_64 = 0x418000003d2aaaab;
    a1->f0x10_64 = 0;
    a1->f0x30_64 = 0x420c000000000000;
    a1->f0x38_32 = 0x400c0000;
    a1->f0x50_64 = 0x418000003d2aaaab;
    a1->f0x40_64 = 0;
    a1->f0x60_64 = 0x420c000000000000;
    a1->f0x68_32 = 0x400c0000;
    a1->f0x80_64 = 0x418000003d2aaaab;
    a1->f0x70_64 = 0;
    a1->f0x90_8 = 0;
    a1->f0xa4_64 = 0;
    *(uint128_u *)((void *)a1 + 148) = 0;
    sub_140873bf0(v1);
    sub_140873be0((void *)a1 + 240);
    *(v256_u *)((void *)a1 + 256) = v256(0, 0, 0, 0);
    sub_140873b80(v1);
    sub_145a8ad50(a1);
    return a1;
}

void sub_145a8ad50(struct s_145a8ad50_0 *a1)
{
    a1->f0x30_64 = 0x420c000000000000;
    a1->f0x38_32 = 0x400c0000;
    a1->f0x50_64 = 0x418000003d2aaaab;
    a1->f0x40_64 = 0;
    a1->f0x60_64 = 0x420c000000000000;
    a1->f0x68_32 = 0x400c0000;
    a1->f0x80_64 = 0x418000003d2aaaab;
    a1->f0x70_64 = 0;
    sub_140873b80((void *)a1 + 176);
    a1->f0x90_8 = 0;
    a1->f0xa4_64 = 0;
    *(uint128_u *)((void *)a1 + 148) = 0;
    *(uint128_t *)((void *)a1 + 336) = 0;
    a1->f0x15e_64 = 0;
    return;
}
