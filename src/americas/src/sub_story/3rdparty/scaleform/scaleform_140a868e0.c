#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a868e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"

struct s_140a868e0_0 *sub_140a868e0(struct s_140a868e0_0 *a1, struct s_140a86920_1 *a2, struct s_140a868e0_2 *a3, uint64_t a4)
{
    uint32_t v1;

    sub_140a86920(a1, a2, a3, a4);
    v1 = a3->f0x10_32 - 1;
    a3->f0x10_32 = v1;
    a1->f0x68_64 = *(uint64_u *)(a3->f0x40_64 + ((uint64_t)v1 << 3));
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return a1;
}

struct s_140a86920_0 *sub_140a86920(struct s_140a86920_0 *a1, struct s_140a86920_1 *a2, struct s_140a869b0_2 *a3, uint32_t a4)
{
    void *v1, *v2;
    uint64_t v3;

    sub_140a869b0(a1, a2->f0x28_64, a3);
    a1->f0x20_64 = (uint64_t)a2;
    v1 = (void *)a1 + 40;
    sub_140a869e0(v1, a2, sub_140a869a0(*(uint64_u *)(a2->f0xa0_64 + 328), a4));
    v2 = (void *)a1 + 88;
    *(uint128_u *)v2 = 0;
    v3 = sub_140a86c50(a1, v1, v2, (void *)a1 + 96);
    a1->f0x10_32 = a1->f0x10_32 + (uint32_t)v3;
    return a1;
}

void *sub_140a869a0(void *a1, uint64_t a2)
{
    return a1 + (a2 << 4);
}

struct s_140a869b0_0 *sub_140a869b0(struct s_140a869b0_0 *a1, uint64_t a2, struct s_140a869b0_2 *a3)
{
    uint32_t v1;

    a1->f0x0_64 = a2;
    a1->f0x8_64 = (uint64_t)a3;
    v1 = a3->f0x10_32 - 1;
    a3->f0x10_32 = v1;
    a1->f0x18_64 = *(uint64_u *)(a3->f0x40_64 + ((uint64_t)v1 << 3));
    a1->f0x10_32 = 1;
    return a1;
}
