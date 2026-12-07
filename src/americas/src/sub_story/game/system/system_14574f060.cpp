#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14574f060.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/system/system_140515970.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140a763a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/network/network_1412d87c0.h"
#include "americas/src/sub_story/game/network/network_1412d8800.h"
#include "americas/src/sub_story/game/network/network_1412d88b0.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/stats/stats_141ba4860.h"
#include "americas/src/sub_story/game/system/system_141cff1c0.h"
#include "americas/src/sub_story/game/system/system_142141f00.h"
#include "americas/src/sub_story/game/system/system_142219970.h"
#include "americas/src/sub_story/game/physics/physics_144077740.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/physics/physics_144b94c20.h"
#include "americas/src/sub_story/game/physics/bgGlassShard.h"
#include "americas/src/sub_story/game/physics/bgGlassPane.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/audio/audio_1451e1790.h"
#include "americas/src/sub_story/game/system/system_14574f5d0.h"
#include "americas/src/sub_story/game/network/network_145f02910.h"

void sub_14574f060(uint64_t a1)
{
    struct s_14574f120_0 *v1;
    uint64_t local_18;

    local_18 = a1;
    sub_14574f480();
    sub_14574f2a0();
    sub_14574f380();
    v1 = (struct s_14574f120_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 16);
    sub_14574f120(v1);
    *(ptr_u *)&g_14a95dd88 = v1;
    sub_14574f190(v1);
    sub_1412d8ae0(((struct s_1412d8ae0_0 *)(*(uint64_u *)&g_14a95dd88)));
    if (a1 != 0) {
        *(uint64_u *)&g_14a95c7b0 = ((uint64_u)(sub_14574f0d0(&local_18)));
    }
    return;
}

struct class_1466e1e30 *sub_14574f0d0(void *a1)
{
    struct class_1466e1e30 *v1, *v2;
    uint64_t v3;

    v1 = (struct class_1466e1e30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v3 = *(uint64_u *)a1;
        ((struct class_146187c20 *)((struct class_146187c20 *)v1))->ctor();
        v1->vt = ((struct class_1466e1e30_vtbl *)((void *)&g_1466e1e30));
        v1->f0x20_64 = v3;
        v2 = v1;
    }
    sub_141cff250(((struct class_146187d60 *)(v2)));
    return v1;
}

struct s_14574f120_0 *sub_14574f120(struct s_14574f120_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 32)));
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0xa7_8 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb0_32 = 0;
    a1->f0xa0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 184) = 0;
    return a1;
}

void sub_14574f190(void *a1)
{
    struct s_145f02910_0 *v1;
    uint128_t v2;
    struct s_1412d8800_0 *v3;
    struct s_144077740_0 *v4;
    uint8_t local_28[24];

    if (__builtin_expect(!!(*(uint64_u *)&g_14abcd240 == 0), 0)) {
        v1 = (struct s_145f02910_0 *)sub_144f97130(136);
        if (v1 != NULL) {
            sub_145f02910(v1);
        }
        *(ptr_u *)&g_14abcd240 = v1;
    }
    sub_1412d87c0();
    v2 = *(uint128_u *)&g_14a958660;
    v3 = ((struct s_140096f50_193 *)(*(ptr_u *)&g_14abcd240));
    *(ptr_u *)local_28 = (void *)&g_1462feb60;
    *(uint128_u *)&local_28[8] = v2;
    sub_1412d8800(v3, ((struct class_1462feb60 *)(local_28)));
    sub_14574f250(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), ((uint64_t)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_1412d88b0(((struct s_1412d88b0_0 *)(*(uint64_u *)&g_14abcd240))) != 0), 0)) {
        v4 = ((struct s_144077740_0 *)(*(ptr_u *)&g_14abcd240));
        if (v4 != NULL) {
            sub_144077740(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 136);
        }
        *(uint64_u *)&g_14abcd240 = 0;
    }
    return;
}

void sub_14574f250(struct s_144079490_0 *a1, uint64_t a2)
{
    sub_141795170(a1, ((void *)("glassconfig")), ((void *)("xml")), sub_14574f290(), a2);
    return;
}

struct class_14659e650 *sub_14574f290(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd44c8));
}

void sub_14574f2a0(void)
{
    if (*(uint64_u *)&g_14a9583a0 == 0) {
        *(uint64_u *)&g_14a9583a0 = ((uint64_u)(sub_140b5afd0(((struct s_140008d40_0 *)(&g_14a9583c0)), 6, 0, 0)));
    }
    if (*(uint16_u *)&g_14a9583ac == 0) {
        *(uint16_u *)&g_14a9583ac = (uint16_t)sub_1408e8930(0x9516dc8e, 0);
    }
    if (*(uint16_u *)&g_14a9583ae == 0) {
        *(uint16_u *)&g_14a9583ae = (uint16_t)sub_1408e8930(0x1576bc1e, 0);
    }
    if (*(uint16_u *)&g_14a9583b0 == 0) {
        *(uint16_u *)&g_14a9583b0 = (uint16_t)sub_1408e8930(0x87f08a1f, 0);
    }
    if (*(uint16_u *)&g_14a9583b4 == 0) {
        *(uint16_u *)&g_14a9583b4 = (uint16_t)sub_1408e8930(0x7cd82b2c, 0);
    }
    if (*(uint16_u *)&g_14a9583b6 == 0) {
        *(uint16_u *)&g_14a9583b6 = (uint16_t)sub_1408e8930(0x8cee9747, 0);
    }
    if (*(uint16_u *)&g_14a9583b2 == 0) {
        *(uint16_u *)&g_14a9583b2 = (uint16_t)sub_1408e8930(0x51828259, 3);
    }
    return;
}

void sub_14574f380(void)
{
    int32_t v1, v5;
    v256_t v2;
    uint32_t v3, v6;
    uint64_t v4, v7, v8, v9, v10, v11;

    v1 = *(uint32_u *)&g_14a95dc34;
    v2 = *(v256_t *)&g_146184ac0;
    v3 = v1 + 6;
    v4 = (int64_t)v1 << 3;
    *(v256_u *)(g_14a95dc38 + v4) = *(v256_t *)&g_146184a80;
    *(uint32_u *)&g_14a95dc34 = v3;
    *(uint64_u *)(g_14a95dc58 + v4) = 0x423c0000420c0000;
    *(uint64_u *)(g_14a95dc58 + v4 + 8) = 0x4224000041800000;
    v5 = *(uint32_u *)&g_14a95dcdc;
    v6 = v5 + 7;
    v7 = (int64_t)v5 << 3;
    *(v256_u *)(g_14a95dce0 + v7) = v2;
    *(uint64_u *)(g_14a95dd00 + v7) = 0x4240000042180000;
    *(uint64_u *)(g_14a95dd00 + v7 + 8) = 0x4240000041900000;
    *(uint32_u *)&g_14a95dcdc = v6;
    *(uint64_u *)(g_14a95dd10 + v7) = 0x4200000041400000;
    if (v1 >= -5) {
        v8 = 0;
        do {
            v9 = (v8 << 3) + (uint64_t)g_14a95dc38;
            *(uint64_u *)v9 = v_fmuladd32x4(u128(0x3aa3d70a3aa3d70a, 0x3aa3d70a3aa3d70a), (uint128_t)*(uint64_u *)v9, u128(0xbd23d70abd23d70a, 0xbd23d70abd23d70a));
            v8 = v8 + 1;
        } while (v3 != v8);
    }
    if (v5 >= -6) {
        v10 = 0;
        do {
            v11 = (v10 << 3) + (uint64_t)g_14a95dce0;
            *(uint64_u *)v11 = v_fmuladd32x4(u128(0x3aa3d70a3aa3d70a, 0x3aa3d70a3aa3d70a), (uint128_t)*(uint64_u *)v11, u128(0xbd23d70abd23d70a, 0xbd23d70abd23d70a));
            v10 = v10 + 1;
        } while (v6 != v10);
    }
    return;
}

void sub_14574f480(void)
{
    struct s_144ba9210_0 *v1;
    struct s_144baae60_0 *v2;
    struct class_1466e1e30 *v3;
    void *v4;
    uint64_t v5, v6;
    struct s_144fb0030_0 *v7;
    struct s_144fb0030_0 *v8;

    sub_14574f5d0();
    v1 = ((struct s_144ba9210_0 *)(*(ptr_u *)&g_14a95dd88));
    if (v1 != NULL) {
        sub_144ba9210(v1);
        v2 = ((struct s_144baae60_0 *)(*(ptr_u *)&g_14a95dd88));
        if (v2 != NULL) {
            sub_144baae60(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 208);
        }
        *(uint64_u *)&g_14a95dd88 = 0;
    }
    v3 = ((struct class_1466e1e30 *)(*(ptr_u *)&g_14a95c7b0));
    if (v3 != NULL) {
        if ((uint8_t)sub_1451e1790(((struct s_142219970_0 *)(v3))) != 0) {
            sub_142219970(((struct s_142219970_0 *)(v3)));
        }
        v3->vt->vf8(v3, 1);
        *(uint64_u *)&g_14a95c7b0 = 0;
    }
    v4 = *(ptr_u *)&g_14a9586e0;
    if (*(uint16_u *)&g_14a9586e8 != 0) {
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = ((struct s_140325270_32 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v7 != NULL) {
                sub_144fb0030(v7);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 64);
                v4 = *(ptr_u *)&g_14a9586e0;
            }
            v8 = ((struct s_140325270_32 *)(*(ptr_u *)(((char *)(v4)) + v5 + 8)));
            if (v8 != NULL) {
                sub_144fb0030(v8);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 64);
                v4 = *(ptr_u *)&g_14a9586e0;
            }
            v6 = v6 + 1;
            v5 = v5 + 16;
            if (v6 >= *(uint16_u *)&g_14a9586e8) break;
        }
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(uint64_u *)&g_14a9586e0 = 0;
    *(uint16_u *)&g_14a9586e8 = 0;
    *(uint8_t *)&g_14a9586f0 = 0;
    *(uint32_u *)&g_14a958730 = 0;
    return;
}
