#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145924e40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_141c39e50.h"
#include "americas/src/sub_story/game/scene/scene_141dac810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145924e40_0 *sub_145924e40(struct s_145924e40_0 *a1)
{
    uint8_t v1, v2, v3, v4;

    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x14_8 = 255;
    *(uint128_u *)((void *)a1 + 24) = 0;
    sub_145924fb0(sub_145924ee0(a1));
    a1->f0x10_8 = 0;
    v1 = a1->f0x4_8;
    sub_145925010(sub_145924ee0(a1));
    a1->f0x11_8 = v1;
    v2 = a1->f0x4_8;
    sub_145925070(sub_145924ee0(a1));
    a1->f0x12_8 = v2;
    v3 = a1->f0x4_8;
    sub_1459250d0(sub_145924ee0(a1));
    a1->f0x13_8 = v3;
    v4 = a1->f0x4_8;
    sub_145924f50(sub_145924ee0(a1));
    a1->f0x14_8 = v4;
    return a1;
}

void *sub_145924ee0(struct s_145924ee0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_141c39e50(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 40;
    if (v3 != NULL) {
        *(uint64_u *)(v4 + 16) = 0;
        *(uint128_u *)v4 = 0;
        *(uint64_u *)(v4 + 24) = 0xffffffffffffffff;
        *(uint16_u *)(v4 + 32) = 0xffff;
    }
    return v4;
}

void sub_145924f50(struct s_145924f50_0 *a1)
{
    uint64_t v1;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x18_64 = 0xffffffffffffffff;
    a1->f0x20_16 = 0;
    a1->f0x10_64 = 0x400000020;
    return;
}

void sub_145924fb0(struct s_145924fb0_0 *a1)
{
    uint64_t v1;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x18_64 = 0xffffffffffffffff;
    a1->f0x20_16 = 0xffff;
    a1->f0x18_16 = 0;
    a1->f0x10_64 = 0x400000020;
    return;
}

void sub_145925010(struct s_145925010_0 *a1)
{
    uint64_t v1;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x18_64 = 0xffffffffffffffff;
    a1->f0x20_16 = 0xffff;
    a1->f0x1a_16 = 0;
    a1->f0x10_64 = 0x400000020;
    return;
}

void sub_145925070(struct s_145925070_0 *a1)
{
    uint64_t v1;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x18_64 = 0xffffffffffffffff;
    a1->f0x20_16 = 0xffff;
    a1->f0x1c_16 = 0;
    a1->f0x10_64 = 0x400000020;
    return;
}

void sub_1459250d0(struct s_1459250d0_0 *a1)
{
    uint64_t v1;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x18_64 = 0xffffffffffffffff;
    a1->f0x20_16 = 0xffff;
    a1->f0x1e_16 = 0;
    a1->f0x10_64 = 0x400000020;
    return;
}
