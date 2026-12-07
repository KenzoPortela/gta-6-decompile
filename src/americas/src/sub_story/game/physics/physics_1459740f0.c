#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459740f0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/animation/animation_141bb1cf0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86e50.h"
#include "americas/src/sub_story/game/animation/animation_14554f1a0.h"
#include "americas/src/sub_story/game/peds/peds_14589bbd0.h"
#include "americas/src/sub_story/game/physics/physics_145974400.h"
#include "americas/src/sub_story/game/peds/peds_145974420.h"

struct s_1459740f0_0 *sub_1459740f0(struct s_1459740f0_0 *a1)
{
    void *v1;
    uint8_t local_48[48];

    a1->f0x0_64 = 0;
    sub_145974170((void *)a1 + 8);
    v1 = (void *)a1 + 20;
    sub_1459742e0((void *)a1 + 80);
    a1->f0x550_64 = 0;
    *(uint128_t *)((void *)a1 + 1344) = 0;
    a1->f0x558_64 = 0x1ffff;
    a1->f0x5b8_32 = 0;
    sub_1459741b0(a1);
    sub_145974210(local_48, 0);
    sub_145974190(v1, local_48);
    return a1;
}

struct s_145974170_0 *sub_145974170(struct s_145974170_0 *a1)
{
    a1->f0x8_16 = 0;
    a1->f0x0_64 = 0;
    return a1;
}

uint64_t sub_145974190(struct s_141c86e50_0 *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 16) = *(v256_u *)(a2 + 16);
    *(v256_u *)a1 = v1;
    return ((uint64_t (*)(FD_ANYARGS))sub_141c86e50)(a1);
}

uint64_t sub_1459741b0(struct s_1459741b0_0 *a1)
{
    sub_14589bbd0((void *)a1 + 1344, 0);
    sub_14554f1a0((void *)a1 + 1352, 0);
    a1->f0x5be_8 = 1;
    a1->f0x530_64 = 0;
    a1->f0x538_32 = 0;
    a1->f0x5b8_32 = 0;
    a1->f0x560_32 = 0xbf800000;
    return ((uint64_t (*)(FD_ANYARGS))sub_140671070)(a1);
}

void sub_145974210(struct s_145974210_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3, *v5, *v6, *v7;
    uint64_t v4;
    uint32_t v8, v9, v10;
    uint128_t v11, v12, v13, v14, v15, v16;

    if (__builtin_expect(!!(a2 == 1), 0)) {
        v1 = (void *)&g_1499fca24;
        v2 = (void *)&g_1499fca20;
        v3 = (void *)&g_1499fca38;
        v4 = *(uint64_u *)&g_1499fc9e8;
        v5 = (void *)&g_1499fca48;
        v6 = (void *)&g_1499fca4c;
        v7 = (void *)&g_1499fca3c;
    } else {
        v8 = *(uint32_u *)&g_1499fc9e4;
        v1 = (void *)&g_1499fca1c;
        v2 = (void *)&g_1499fca18;
        v3 = (void *)&g_1499fca30;
        v4 = ((uint64_t)v8 << 32) | v8;
        v5 = (void *)&g_1499fca40;
        v6 = (void *)&g_1499fca44;
        v7 = (void *)&g_1499fca34;
    }
    v10 = *(uint32_u *)v2;
    v9 = *(uint32_u *)v1;
    v11 = *(uint32_u *)v3;
    v12 = *(uint32_u *)v5;
    a1->f0x0_64 = v4;
    v13 = *(uint128_u *)&g_1499fca28;
    v14 = *(uint32_u *)v6;
    v15 = v_shuffle32x4(v11, (uint128_t)*(uint32_u *)v7, 0, 4, 2, 3);
    a1->f0x18_32 = v10;
    a1->f0x1c_32 = v9;
    v16 = v_shuffle64x2(v15, *(uint128_u *)&g_1499fca50, 0, 2);
    *(uint128_u *)((void *)a1 + 8) = v_shuffle32x4(v_shuffle32x4(v13, v12, 0, 1, 4, 3), v14, 0, 1, 2, 4);
    *(uint128_u *)((void *)a1 + 32) = v16;
    return;
}

struct s_1459742e0_0 *sub_1459742e0(struct s_1459742e0_0 *a1)
{
    a1->f0x68_64 = 0;
    sub_145974420(a1);
    a1->f0xe8_64 = 0;
    sub_145974420((void *)a1 + 128);
    a1->f0x168_64 = 0;
    sub_145974420((void *)a1 + 256);
    a1->f0x1e8_64 = 0;
    sub_145974420((void *)a1 + 384);
    a1->f0x268_64 = 0;
    sub_145974420((void *)a1 + 512);
    a1->f0x2e8_64 = 0;
    sub_145974420((void *)a1 + 640);
    a1->f0x368_64 = 0;
    sub_145974420((void *)a1 + 768);
    a1->f0x3e8_64 = 0;
    sub_145974420((void *)a1 + 896);
    a1->f0x400_32 = 0;
    sub_145974400((void *)a1 + 1040);
    sub_145974400((void *)a1 + 1056);
    sub_145974400((void *)a1 + 1072);
    sub_145974400((void *)a1 + 1088);
    sub_145974400((void *)a1 + 1104);
    sub_145974400((void *)a1 + 1120);
    sub_145974400((void *)a1 + 1136);
    sub_145974400((void *)a1 + 1152);
    a1->f0x490_32 = 0;
    a1->f0x4d8_32 = 0;
    return a1;
}
