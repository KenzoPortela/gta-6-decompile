#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141198c00.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a868e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"

struct s_141198c00_0 *sub_141198c00(struct s_141198c00_0 *a1, struct s_141198c40_1 *a2, struct s_141198c00_2 *a3, uint64_t a4)
{
    uint32_t v1;

    sub_141198c40(a1, a2, a3, a4);
    v1 = a3->f0x10_32 - 1;
    a3->f0x10_32 = v1;
    a1->f0x60_64 = *(uint64_u *)(a3->f0x40_64 + ((uint64_t)v1 << 3));
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return a1;
}

struct s_141198c40_0 *sub_141198c40(struct s_141198c40_0 *a1, struct s_141198c40_1 *a2, void *a3, uint32_t a4)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)a1 + 32;
    a1->f0x0_64 = a2->f0x28_64;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = (uint64_t)a2;
    sub_140a869e0(v1, a2, sub_140a869a0(*(uint64_u *)(a2->f0xa0_64 + 328), a4));
    v2 = (void *)a1 + 80;
    *(uint128_u *)v2 = 0;
    v3 = sub_140a86c50(a1, v1, v2, (void *)a1 + 88);
    a1->f0x10_32 = a1->f0x10_32 + (uint32_t)v3;
    return a1;
}
