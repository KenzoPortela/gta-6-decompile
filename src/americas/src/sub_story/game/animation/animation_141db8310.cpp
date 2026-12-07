#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db8310.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041f200.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/scene/scene_14591da20.h"
#include "americas/src/sub_story/game/renderer/renderer_145b66070.h"

void sub_141db8310(struct s_141db8310_0 *a1)
{
    uint128_t xmm7;
    struct s_141db8310_32 *v1;
    v256_t v2, v3, v4, v7, v8, v9;
    uint128_t v5;
    struct s_141db8310_33 *v6;
    struct s_144fac3c0_0 *v10;
    struct class_146568d30 *v11;
    uint64_t v12;

    sub_14041f250();
    sub_140004b40(((struct s_140004b40_0 *)(&g_14999a0f8)));
    if (a1->f0x80_64 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999a0f8))); return;
    }
    v1 = (struct s_141db8310_32 *)sub_144f97130(288);
    memset(v1, 0, 288);
    v2 = *(v256_t *)&g_14617a040;
    v3 = *(v256_t *)&g_14617a080;
    v4 = *(v256_t *)&g_14617a0a0;
    v5 = v_eq32x4(xmm7, xmm7);
    v1->f0x10_64 = 16;
    v1->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->f0x30_32 = 0x3e800000;
    *(uint128_u *)(((char *)((void *)v1)) + 52) = v5;
    v1->f0x44_64 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)v1)) + 80) = 0x40000000400;
    *(uint64_u *)(((char *)((void *)v1)) + 88) = 0x3000000001;
    *(uint64_u *)(((char *)((void *)v1)) + 96) = 0x10000000002;
    *(uint64_u *)(((char *)((void *)v1)) + 104) = 0x3f80000000000200;
    v1->f0x70_32 = 500;
    *(uint64_u *)(((char *)((void *)v1)) + 116) = 0x3d3851ec3e800000;
    *(uint64_u *)(((char *)((void *)v1)) + 124) = 0x3f8000003c23d70a;
    v1->f0x84_16 = 257;
    v1->f0x86_8 = 1;
    *(v256_u *)(((char *)((void *)v1)) + 136) = v2;
    v1->f0xa8_64 = 0x200000;
    v1->f0xb0_64 = 0x40000;
    *(uint64_u *)(((char *)((void *)v1)) + 184) = 0x500000018;
    *(uint64_u *)(((char *)((void *)v1)) + 192) = 0x400000002000;
    v1->f0xc8_32 = 6144;
    *(v256_u *)(((char *)((void *)v1)) + 208) = v3;
    *(v256_u *)(((char *)((void *)v1)) + 240) = v4;
    v1->f0x110_64 = 0x3d4ccccd3a83126f;
    v1->f0x118_32 = 12;
    a1->f0x48_64 = (uint64_t)v1;
    VCALL(a1, 3)(a1, 0, v1);
    v6 = (struct s_141db8310_33 *)sub_144f97130(288);
    memset(v6, 0, 288);
    v7 = *(v256_t *)&g_14617a040;
    v8 = *(v256_t *)&g_14617a080;
    v9 = *(v256_t *)&g_14617a0a0;
    v6->f0x10_64 = 16;
    *(uint128_u *)(((char *)((void *)v6)) + 24) = 0;
    v6->f0x28_64 = 0;
    v6->f0x30_32 = 0x3e800000;
    *(uint128_u *)(((char *)((void *)v6)) + 52) = v5;
    v6->f0x44_64 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)v6)) + 80) = 0x40000000400;
    *(uint64_u *)(((char *)((void *)v6)) + 88) = 0x3000000001;
    *(uint64_u *)(((char *)((void *)v6)) + 96) = 0x10000000002;
    *(uint64_u *)(((char *)((void *)v6)) + 104) = 0x3f80000000000200;
    v6->f0x70_32 = 500;
    *(uint64_u *)(((char *)((void *)v6)) + 116) = 0x3d3851ec3e800000;
    *(uint64_u *)(((char *)((void *)v6)) + 124) = 0x3f8000003c23d70a;
    v6->f0x84_16 = 257;
    v6->f0x86_8 = 1;
    *(v256_u *)(((char *)((void *)v6)) + 136) = v7;
    v6->f0xa8_64 = 0x200000;
    v6->f0xb0_64 = 0x40000;
    *(uint64_u *)(((char *)((void *)v6)) + 184) = 0x500000018;
    *(uint64_u *)(((char *)((void *)v6)) + 192) = 0x400000002000;
    v6->f0xc8_32 = 6144;
    *(v256_u *)(((char *)((void *)v6)) + 208) = v8;
    *(v256_u *)(((char *)((void *)v6)) + 240) = v9;
    v6->f0x110_64 = 0x3d4ccccd3a83126f;
    v6->f0x118_32 = 12;
    a1->f0x50_64 = (uint64_t)v6;
    VCALL(a1, 3)(a1, 1, v6);
    v10 = (struct s_144fac3c0_0 *)sub_144fc99c0(0, 5);
    v11 = (struct class_146568d30 *)sub_144f97130(32);
    if (v11 != NULL) {
        ((struct class_146568d30 *)(v11))->ctor(v10, *(uint64_u *)a1->f0x48_64);
    }
    a1->f0x78_64 = (uint64_t)v11;
    v12 = sub_144f97130(1);
    if (v12 != 0) {
        ((struct class_146568d30 *)(v11))->sub_145b66070();
    }
    a1->f0x80_64 = v12;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999a0f8))); return;
}
