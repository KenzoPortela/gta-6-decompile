#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141333930.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a868e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/scene/scene_141333a00.h"

struct s_141333930_0 *sub_141333930(struct s_141333930_0 *a1, struct s_141333970_1 *a2, struct s_141333930_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;

    sub_141333970(a1, a2, a3, a4, a5);
    v1 = a3->f0x10_32 - 1;
    a3->f0x10_32 = v1;
    a1->f0xc8_64 = *(uint64_u *)(a3->f0x40_64 + ((uint64_t)v1 << 3));
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return a1;
}

struct s_141333970_0 *sub_141333970(struct s_141333970_0 *a1, struct s_141333970_1 *a2, struct s_141333a00_2 *a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1, v4;
    void *v2, *v3;

    v1 = a5;
    sub_141333a00(a1, a2->f0x28_64, a3, a4);
    a1->f0x80_64 = (uint64_t)a2;
    v2 = (void *)a1 + 136;
    sub_140a869e0(v2, a2, sub_140a869a0(*(uint64_u *)(a2->f0xa0_64 + 328), v1));
    v3 = (void *)a1 + 184;
    *(uint128_u *)v3 = 0;
    v4 = sub_140a86c50(a1, v2, v3, (void *)a1 + 192);
    a1->f0x10_32 = a1->f0x10_32 + (uint32_t)v4;
    return a1;
}
