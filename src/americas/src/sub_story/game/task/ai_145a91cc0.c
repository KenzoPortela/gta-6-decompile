#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a91cc0.h"
#include "americas/src/sub_story/game/task/ai_140087e80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_141d10aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_145a91cc0_0 *sub_145a91cc0(struct s_145a91cc0_0 *a1)
{
    struct s_145a91cc0_32 *v1;
    void *v2, *v4, *v6, *v8, *v10, *v12;
    struct s_145a91cc0_33 *v3;
    struct s_145a91cc0_34 *v5;
    struct s_145a91cc0_35 *v7;
    struct s_145a91cc0_36 *v9;
    struct s_145a91cc0_37 *v11;

    a1->f0x20_64 = 0;
    v1 = (struct s_145a91cc0_32 *)sub_144f97130(72);
    v2 = (void *)a1 + 40;
    v1->f0x0_64 = (uint64_t)v1;
    v1->f0x8_64 = (uint64_t)v1;
    a1->f0x18_64 = (uint64_t)v1;
    a1->f0x38_64 = 0;
    *(uint128_u *)v2 = 0;
    a1->f0x40_64 = 7;
    a1->f0x48_64 = 8;
    a1->f0x10_32 = 0x3f800000;
    sub_141d10aa0(v2, v1);
    a1->f0x60_64 = 0;
    v3 = (struct s_145a91cc0_33 *)sub_144f97130(32);
    v4 = (void *)a1 + 104;
    v3->f0x0_64 = (uint64_t)v3;
    v3->f0x8_64 = (uint64_t)v3;
    a1->f0x58_64 = (uint64_t)v3;
    a1->f0x78_64 = 0;
    *(uint128_u *)v4 = 0;
    a1->f0x80_64 = 7;
    a1->f0x88_64 = 8;
    a1->f0x50_32 = 0x3f800000;
    sub_141d10aa0(v4, v3);
    a1->f0xa0_64 = 0;
    v5 = (struct s_145a91cc0_34 *)sub_144f97130(288);
    v6 = (void *)a1 + 168;
    v5->f0x0_64 = (uint64_t)v5;
    v5->f0x8_64 = (uint64_t)v5;
    a1->f0x98_64 = (uint64_t)v5;
    a1->f0xb8_64 = 0;
    *(uint128_u *)v6 = 0;
    a1->f0xc0_64 = 7;
    a1->f0xc8_64 = 8;
    a1->f0x90_32 = 0x3f800000;
    sub_141d10aa0(v6, v5);
    a1->f0xe0_64 = 0;
    v7 = (struct s_145a91cc0_35 *)sub_144f97130(96);
    v8 = (void *)a1 + 232;
    v7->f0x0_64 = (uint64_t)v7;
    v7->f0x8_64 = (uint64_t)v7;
    a1->f0xd8_64 = (uint64_t)v7;
    a1->f0xf8_64 = 0;
    *(uint128_u *)v8 = 0;
    a1->f0x100_64 = 7;
    a1->f0x108_64 = 8;
    a1->f0xd0_32 = 0x3f800000;
    sub_141d10aa0(v8, v7);
    a1->f0x120_64 = 0;
    v9 = (struct s_145a91cc0_36 *)sub_144f97130(328);
    v10 = (void *)a1 + 296;
    v9->f0x0_64 = (uint64_t)v9;
    v9->f0x8_64 = (uint64_t)v9;
    a1->f0x118_64 = (uint64_t)v9;
    a1->f0x138_64 = 0;
    *(uint128_u *)v10 = 0;
    a1->f0x140_64 = 7;
    a1->f0x148_64 = 8;
    a1->f0x110_32 = 0x3f800000;
    sub_145a91f70(v10, 16, v9);
    *(v256_u *)((void *)a1 + 448) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 432) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 400) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 368) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 336) = v256(0, 0, 0, 0);
    a1->f0x1f0_64 = 0;
    v11 = (struct s_145a91cc0_37 *)sub_144f97130(376);
    v12 = (void *)a1 + 504;
    v11->f0x0_64 = (uint64_t)v11;
    v11->f0x8_64 = (uint64_t)v11;
    a1->f0x1e8_64 = (uint64_t)v11;
    a1->f0x208_64 = 0;
    *(uint128_u *)v12 = 0;
    a1->f0x210_64 = 7;
    a1->f0x218_64 = 8;
    a1->f0x1e0_32 = 0x3f800000;
    sub_145a91ef0(v12, v11);
    return a1;
}

__regs_t sub_145a91ef0(struct s_145a91ef0_0 *a1, void *a2)
{
    uint128_t xmm0;
    void *v1, *v2, *v4, *v5;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (uint64_t)v1 - (uint64_t)v2;
    if (v3 > 127) {
        while (v2 != v1) {
            *(ptr_u *)v2 = a2;
            v2 = v2 + 8;
        }
        return __regs(  v3,   xmm0);
    }
    v4 = (void *)sub_144f97130(128);
    if (v1 != v2) {
        sub_144d9c130(v2);
    }
    a1->f0x0_64 = (uint64_t)v4;
    v5 = v4 + 128;
    a1->f0x8_64 = (uint64_t)v5;
    a1->f0x10_64 = (uint64_t)v5;
    return __tailcall(sub_140087e80(v4, v5, a2));
}

__regs_t sub_145a91f70(struct s_145a91f70_0 *a1, uint64_t a2, void *a3)
{
    uint128_t xmm0;
    void *v1, *v2, *v5, *v6;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)v2) >> 3;
    if (v3 >= a2) {
        while (v2 != v1) {
            *(ptr_u *)v2 = a3;
            v2 = v2 + 8;
        }
        return __regs(  v3,   xmm0);
    }
    v4 = a2 << 3;
    v5 = (void *)sub_144f97130(v4);
    if (v1 != v2) {
        sub_144d9c130(v2);
    }
    v6 = v5 + v4;
    a1->f0x0_64 = (uint64_t)v5;
    a1->f0x8_64 = (uint64_t)v6;
    a1->f0x10_64 = (uint64_t)v6;
    return __tailcall(sub_140087e80(v5, v6, a3));
}
